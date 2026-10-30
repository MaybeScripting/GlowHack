#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"

#include <algorithm>
#include <array>
#include <cstring>
#include <limits>
#include <mutex>
#include <unordered_set>

namespace jvm_bridge {
namespace {

bool pointer(Address address) { return address >= 0x10000 && address <= 0x7FFFFFFFFFFF; }

bool internal_name(std::string_view name) {
    return !name.empty() && std::none_of(name.begin(), name.end(), [](unsigned char c) {
        return c <= 0x20 || c == '.' || c == ';' || c == '[' || c == '(' || c == ')' || c == '<' || c == '>';
    });
}

Address add(Address address, std::size_t offset) {
    if (!pointer(address) || offset > 0x7FFFFFFFFFFF - address) throw Error(JVM_OBF_STR("Invalid address arithmetic"));
    return address + offset;
}

template<class T> T scalar(const Memory& memory, Address address) {
    T value{};
    memory.read(address, std::as_writable_bytes(std::span<T>(&value, 1)));
    return value;
}

std::vector<std::byte> bytes(const Memory& memory, Address address, std::size_t size) {
    if (size) add(address, size - 1);
    std::vector<std::byte> result(size);
    memory.read(address, result);
    return result;
}

template<class T> T at(const std::vector<std::byte>& data, std::size_t offset) {
    if (offset > data.size() || sizeof(T) > data.size() - offset) throw Error(JVM_OBF_STR("Profile field outside header"));
    T value{};
    std::memcpy(&value, data.data() + offset, sizeof(T));
    return value;
}

std::vector<Address> klass_array(const Memory& memory, Address address, std::size_t limit) {
    if (!address) return {};
    const auto count = scalar<std::uint32_t>(memory, address);
    if (count > limit) throw Error(JVM_OBF_STR("Implausible interface array length"));
    const auto raw = bytes(memory, add(address, 8), std::size_t(count) * sizeof(Address));
    if (scalar<std::uint32_t>(memory, address) != count) throw ChangedData(JVM_OBF_STR("Interface array changed during read"));
    std::vector<Address> result(count);
    if (!raw.empty()) std::memcpy(result.data(), raw.data(), raw.size());
    for (const auto entry : result) if (!pointer(entry)) throw Error(JVM_OBF_STR("Invalid interface class pointer"));
    return result;
}

void append_utf8(std::string& output, std::uint32_t code) {
    if (code <= 0x7F) output.push_back(static_cast<char>(code));
    else if (code <= 0x7FF) {
        output.push_back(static_cast<char>(0xC0 | (code >> 6)));
        output.push_back(static_cast<char>(0x80 | (code & 0x3F)));
    } else if (code <= 0xFFFF) {
        output.push_back(static_cast<char>(0xE0 | (code >> 12)));
        output.push_back(static_cast<char>(0x80 | ((code >> 6) & 0x3F)));
        output.push_back(static_cast<char>(0x80 | (code & 0x3F)));
    } else {
        output.push_back(static_cast<char>(0xF0 | (code >> 18)));
        output.push_back(static_cast<char>(0x80 | ((code >> 12) & 0x3F)));
        output.push_back(static_cast<char>(0x80 | ((code >> 6) & 0x3F)));
        output.push_back(static_cast<char>(0x80 | (code & 0x3F)));
    }
}

}

std::string decode_modified_utf8(std::span<const std::byte> input) {
    std::vector<std::uint16_t> units;
    for (std::size_t offset = 0; offset < input.size();) {
        const auto first = std::to_integer<std::uint8_t>(input[offset++]);
        std::uint16_t value{};
        unsigned following{};
        if (first && first <= 0x7F) value = first;
        else if ((first & 0xE0) == 0xC0) { value = first & 0x1F; following = 1; }
        else if ((first & 0xF0) == 0xE0) { value = first & 0x0F; following = 2; }
        else throw Error(JVM_OBF_STR("Invalid modified UTF-8 leading byte"));
        for (unsigned index = 0; index < following; ++index) {
            if (offset == input.size()) throw Error(JVM_OBF_STR("Truncated modified UTF-8 sequence"));
            const auto next = std::to_integer<std::uint8_t>(input[offset++]);
            if ((next & 0xC0) != 0x80) throw Error(JVM_OBF_STR("Invalid modified UTF-8 continuation"));
            value = static_cast<std::uint16_t>((value << 6) | (next & 0x3F));
        }
        if ((following == 1 && value < 0x80 && value != 0) || (following == 2 && value < 0x800))
            throw Error(JVM_OBF_STR("Overlong modified UTF-8 sequence"));
        units.push_back(value);
    }
    std::string result;
    for (std::size_t index = 0; index < units.size(); ++index) {
        std::uint32_t code = units[index];
        if (code >= 0xD800 && code <= 0xDBFF) {
            if (++index == units.size() || units[index] < 0xDC00 || units[index] > 0xDFFF)
                throw Error(JVM_OBF_STR("Unpaired modified UTF-8 surrogate"));
            code = 0x10000 + ((code - 0xD800) << 10) + (units[index] - 0xDC00);
        } else if (code >= 0xDC00 && code <= 0xDFFF) throw Error(JVM_OBF_STR("Unpaired modified UTF-8 surrogate"));
        append_utf8(result, code);
    }
    return result;
}

Bridge::Bridge(std::shared_ptr<const Memory> memory, Profile profile, ScanOptions options)
    : memory_(std::move(memory)), profile_(std::move(profile)), options_(options) {
    if (!memory_) throw Error(JVM_OBF_STR("A memory transport is required"));
    validate_profile();
    require_alive();
}

const Identity& Bridge::identity() const noexcept { return memory_->identity(); }

void Bridge::require_alive() const {
    if (!memory_->alive()) throw Error(JVM_OBF_STR("Target exited; open a new session"));
}

void Bridge::validate_profile() const {
    const auto& id = identity();
    if (profile_.sha256.size() != 64 || !std::all_of(profile_.sha256.begin(), profile_.sha256.end(),
        [](char c) { return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f'); }))
        throw Error(JVM_OBF_STR("A complete lowercase SHA-256 profile binding is required"));
    if (id.sha256 != profile_.sha256 || id.module_size != profile_.image_size)
        throw Error(JVM_OBF_STR("JVM build does not match the layout profile"));
    if (!pointer(id.module_base) || !profile_.image_size ||
        profile_.image_size > 0x7FFFFFFFFFFF - id.module_base)
        throw Error(JVM_OBF_STR("Invalid JVM module range"));
    for (const auto rva : {profile_.klass_vptr_rva, profile_.pool_vptr_rva, profile_.method_vptr_rva})
        if (!rva || rva >= id.module_size) throw Error(JVM_OBF_STR("Profile vtable RVA outside module"));
    if (options_.chunk_bytes < 8 || options_.chunk_bytes % 8 || options_.chunk_bytes > 64 * 1024 * 1024 ||
        !options_.max_pool_entries || options_.max_pool_entries > 1000000 ||
        options_.max_symbol_bytes > 65535 || !options_.max_hierarchy || !options_.max_virtual_methods ||
        !options_.refresh_attempts || options_.refresh_attempts > 10 ||
        profile_.klass_header < 0x100 || profile_.klass_header > 0x10000 ||
        !options_.min_class_region || options_.max_class_region < options_.min_class_region)
        throw Error(JVM_OBF_STR("Invalid scan bounds"));
    const std::array<std::pair<std::size_t, std::size_t>, 9> fields{{
        {profile_.klass_size, 4}, {profile_.klass_vtable_length, 4}, {profile_.klass_flags, 4},
        {profile_.klass_loader, 8}, {profile_.klass_mirror, 8}, {profile_.klass_interfaces, 8},
        {profile_.klass_super, 8}, {profile_.klass_array_name, 8}, {0, 8}}};
    for (const auto [offset, size] : fields)
        if (offset > profile_.klass_header || size > profile_.klass_header - offset)
            throw Error(JVM_OBF_STR("Profile class field outside header"));
    if (profile_.pool_holder > 4096 || profile_.pool_tags > 4096 || profile_.pool_entries > 4096 ||
        profile_.klass_vtable > 65536 || profile_.symbol_body > 256 || profile_.method_entry_candidate > 4096)
        throw Error(JVM_OBF_STR("Implausible profile field offset"));
}

std::string Bridge::read_symbol(Address address) const {
    address &= ~3ull;
    const auto size = scalar<std::uint16_t>(*memory_, address);
    if (size > options_.max_symbol_bytes) throw Error(JVM_OBF_STR("Symbol exceeds configured limit"));
    const auto body = bytes(*memory_, add(address, profile_.symbol_body), size);
    if (scalar<std::uint16_t>(*memory_, address) != size) throw ChangedData(JVM_OBF_STR("Symbol changed during read"));
    return decode_modified_utf8(body);
}

std::string Bridge::read_mirror_name(Address klass, Address mirror) const noexcept {
    if (!pointer(mirror)) return {};
    try {
        if (scalar<Address>(*memory_, add(mirror, 80)) != klass) return {};
        const auto str_oop = static_cast<Address>(scalar<std::uint32_t>(*memory_, add(mirror, 20))) << 3;
        if (!pointer(str_oop)) return {};
        const auto val_oop = static_cast<Address>(scalar<std::uint32_t>(*memory_, add(str_oop, 12))) << 3;
        const auto coder = scalar<std::uint8_t>(*memory_, add(str_oop, 20));
        if (!pointer(val_oop) || coder > 1) return {};
        const auto len = scalar<std::uint32_t>(*memory_, add(val_oop, 12));
        if (!len || len > 2048 || (coder == 1 && (len % 2) != 0)) return {};
        const auto raw = bytes(*memory_, add(val_oop, 16), len);
        std::string name;
        name.reserve(len);
        for (std::size_t i = 0; i < len; i += coder + 1) {
            const auto ch = std::to_integer<unsigned char>(raw[i]);
            if (ch < 33 || ch > 126 || (coder == 1 && std::to_integer<unsigned char>(raw[i + 1]) != 0)) {
                return {};
            }
            name.push_back(ch == '.' ? '/' : static_cast<char>(ch));
        }
        return internal_name(name) ? name : std::string{};
    } catch (const Error&) {
        return {};
    }
}

ClassInfo Bridge::read_class(Address klass) const {
    const auto first = bytes(*memory_, klass, profile_.klass_header);
    if (at<Address>(first, 0) != identity().module_base + profile_.klass_vptr_rva)
        throw ChangedData(JVM_OBF_STR("Class address no longer has an InstanceKlass vptr"));
    ClassInfo output;
    output.address = klass;
    output.instance_size = at<std::int32_t>(first, profile_.klass_size);
    output.virtual_method_count = at<std::int32_t>(first, profile_.klass_vtable_length);
    if (output.instance_size < 0 || output.instance_size > 1024 * 1024 ||
        output.virtual_method_count < 0 || std::size_t(output.virtual_method_count) > options_.max_virtual_methods)
        throw Error(JVM_OBF_STR("Implausible class layout"));
    output.flags = at<std::uint32_t>(first, profile_.klass_flags);
    output.loader_data = at<Address>(first, profile_.klass_loader);
    output.superclass = at<Address>(first, profile_.klass_super);
    output.mirror = at<Address>(first, profile_.klass_mirror);
    try {
        output.interfaces = klass_array(*memory_, at<Address>(first, profile_.klass_interfaces), options_.max_interfaces);
    } catch (const ReadFailure&) {
        output.interfaces.clear();
    }
    const auto array_symbol = at<Address>(first, profile_.klass_array_name);
    if (array_symbol) {
        try {
            const auto array_name = read_symbol(array_symbol);
            if (array_name.starts_with("[L") && array_name.ends_with(';') &&
                internal_name(std::string_view(array_name).substr(2, array_name.size() - 3))) {
                output.name = array_name.substr(2, array_name.size() - 3);
                output.name_source = JVM_OBF_STR("array_symbol");
            }
        } catch (const ReadFailure&) {
        }
    }
    const auto second = bytes(*memory_, klass, profile_.klass_header);
    for (const auto [offset, count] : std::array<std::pair<std::size_t, std::size_t>, 6>{{
        {0, 8}, {profile_.klass_size, 4}, {profile_.klass_vtable_length, 4},
        {profile_.klass_loader, 8}, {profile_.klass_super, 8}, {profile_.klass_interfaces, 8}}})
        if (!std::equal(first.begin() + offset, first.begin() + offset + count, second.begin() + offset))
            throw ChangedData(JVM_OBF_STR("Class changed during read"));
    return output;
}

ConstantPool Bridge::read_pool(Address address, bool decode_strings) const {
    for (unsigned attempt = 0; attempt != 2; ++attempt) {
        if (scalar<Address>(*memory_, address) != identity().module_base + profile_.pool_vptr_rva)
            throw Error(JVM_OBF_STR("ConstantPool vptr does not match profile"));
        const auto tags_address = scalar<Address>(*memory_, add(address, profile_.pool_tags));
        const auto holder = scalar<Address>(*memory_, add(address, profile_.pool_holder));
        const auto count = scalar<std::uint32_t>(*memory_, tags_address);
        if (!count || count > options_.max_pool_entries || !pointer(holder))
            throw Error(JVM_OBF_STR("Implausible ConstantPool header"));
        const auto tags = bytes(*memory_, add(tags_address, 4), count);
        const auto raw = bytes(*memory_, add(address, profile_.pool_entries), std::size_t(count) * 8);
        ConstantPool pool{address, holder, {}};
        pool.entries.reserve(count);
        for (std::uint32_t index = 0; index < count; ++index) {
            Constant constant{index, std::to_integer<std::uint8_t>(tags[index]), at<Address>(raw, std::size_t(index) * 8), {}};
            if (decode_strings && index && constant.tag == profile_.utf8_tag) {
                try {
                    constant.utf8 = read_symbol(constant.value);
                } catch (const Error&) {
                }
            }
            pool.entries.push_back(std::move(constant));
        }
        if (scalar<Address>(*memory_, address) == identity().module_base + profile_.pool_vptr_rva &&
            scalar<Address>(*memory_, add(address, profile_.pool_tags)) == tags_address &&
            scalar<Address>(*memory_, add(address, profile_.pool_holder)) == holder &&
            scalar<std::uint32_t>(*memory_, tags_address) == count &&
            bytes(*memory_, add(tags_address, 4), count) == tags &&
            bytes(*memory_, add(address, profile_.pool_entries), std::size_t(count) * 8) == raw)
            return pool;
    }
    throw ChangedData(JVM_OBF_STR("ConstantPool changed across both read attempts"));
}

ScanStats Bridge::refresh() {
    std::unique_lock lock(mutex_);
    ready_ = false;
    fields_indexed_ = false;
    field_cache_.clear();
    classes_.clear();
    for (unsigned attempt = 1; attempt <= options_.refresh_attempts; ++attempt) {
        try {
            auto stats = scan_once();
            stats.attempts = attempt;
            return stats;
        } catch (const ReadFailure&) {
            if (attempt == options_.refresh_attempts) throw;
        } catch (const ChangedData&) {
            if (attempt == options_.refresh_attempts) throw;
        }
    }
    throw Error(JVM_OBF_STR("Refresh attempt limit exhausted"));
}

ScanStats Bridge::scan_once() {
    require_alive();
    auto regions = memory_->regions();
    std::unordered_map<Address, ClassInfo> next;
    ScanStats stats;
    const auto scan = [&](const Region& region, Address expected, auto&& visit) {
        if (!region.size || region.size > 0x7FFFFFFFFFFF - region.address) throw Error(JVM_OBF_STR("Invalid scan region"));
        for (std::uint64_t offset = 0; offset < region.size;) {
            const auto count = static_cast<std::size_t>(std::min<std::uint64_t>(options_.chunk_bytes, region.size - offset));
            std::vector<std::byte> raw;
            try {
                raw = bytes(*memory_, add(region.address, static_cast<std::size_t>(offset)), count);
            } catch (const ReadFailure&) {
                if (next.empty() && stats.bytes_scanned == 0) throw;
                offset += count;
                continue;
            }
            stats.bytes_scanned += count;
            for (std::size_t pos = 0; pos + 8 <= raw.size(); pos += 8)
                if (at<Address>(raw, pos) == expected) visit(region.address + offset + pos);
            offset += count;
        }
    };
    const auto scan_classes = [&](bool writable, bool oversized) {
      for (const auto& region : regions) {
        if (!region.readable || !region.private_memory || region.address >= options_.class_ceiling ||
            region.size < options_.min_class_region || region.writable != writable ||
            (region.size > options_.max_class_region) != oversized) continue;
        const auto size = std::min(region.size, options_.class_ceiling - region.address);
        for (std::uint64_t offset = 0; offset < size;) {
            const auto length = std::min(options_.max_class_region, size - offset);
            const Region window{region.address + offset, length, true, true, region.writable};
            scan(window, identity().module_base + profile_.klass_vptr_rva, [&](Address address) {
                try {
                    next.emplace(address, read_class(address));
                } catch (const ReadFailure&) {
                }
            });
            offset += length;
        }
      }
    };
    scan_classes(true, false);
    if (next.empty()) scan_classes(false, false);
    if (next.empty()) scan_classes(true, true);
    if (next.empty()) scan_classes(false, true);
    if (next.empty()) throw Error(JVM_OBF_STR("No InstanceKlass objects found with the selected profile and scan bounds"));
    Address heap_low = 0x7C0000000ull;
    constexpr Address heap_high = 0x7C0000000ull;
    for (const auto& [address, info] : next) {
        if (info.mirror >= 0x80000000ull && info.mirror < heap_high) {
            heap_low = std::min(heap_low, info.mirror & ~0xFFFFFFFull);
        }
    }
    std::unordered_map<Address, std::string> symbols;
    std::unordered_map<Address, std::unordered_set<std::string>> own_names;
    std::unordered_map<Address, std::string> unresolved_slot2_names;
    auto register_pool = [&](Address address) {
        Address holder = 0;
        try {
            holder = scalar<Address>(*memory_, add(address, profile_.pool_holder));
        } catch (const Error&) {
            return;
        }
        const auto owner = next.find(holder);
        if (owner == next.end()) return;
        if (std::find(owner->second.constant_pools.begin(), owner->second.constant_pools.end(), address) !=
            owner->second.constant_pools.end()) {
            return;
        }
        try {
            const auto pool = read_pool(address, false);
            owner->second.constant_pools.push_back(address);
            ++stats.constant_pools;
            for (std::size_t index = 1; index < pool.entries.size(); ++index) {
                if (pool.entries[index].tag != profile_.class_tag || pool.entries[index - 1].tag != profile_.utf8_tag)
                    continue;
                const auto target = next.find(pool.entries[index].value);
                if (target == next.end() || target->first != pool.holder || target->second.name) continue;
                const auto symbol = pool.entries[index - 1].value;
                if (!symbols.contains(symbol)) {
                    try {
                        symbols.emplace(symbol, read_symbol(symbol));
                    } catch (const Error&) {
                        continue;
                    }
                }
                const auto& name = symbols.at(symbol);
                if (internal_name(name)) own_names[target->first].insert(name);
            }
            if (!owner->second.name && !own_names.contains(pool.holder)) {
                auto mname = read_mirror_name(pool.holder, owner->second.mirror);
                if (!mname.empty()) {
                    own_names[pool.holder].insert(std::move(mname));
                } else if (pool.entries.size() > 2 &&
                           pool.entries[1].tag == profile_.utf8_tag &&
                           pool.entries[2].tag == 100 &&
                           (pool.entries[2].value & ~3ull) == (pool.entries[1].value & ~3ull)) {
                    try {
                        auto sname = read_symbol(pool.entries[1].value);
                        if (internal_name(sname)) unresolved_slot2_names.emplace(pool.holder, std::move(sname));
                    } catch (const Error&) {
                    }
                }
            }
        } catch (const Error&) {
            owner->second.constant_pools.push_back(address);
            ++stats.constant_pools;
            if (!owner->second.name && !own_names.contains(holder)) {
                auto mname = read_mirror_name(holder, owner->second.mirror);
                if (!mname.empty()) {
                    own_names[holder].insert(std::move(mname));
                }
            }
        }
    };
    for (const auto& region : regions) {
        if (!region.readable || !region.private_memory || region.address < options_.metadata_floor) continue;
        if (region.address >= heap_low && region.address < heap_high) {
            if (region.address + region.size <= heap_high) continue;
        }
        scan(region, identity().module_base + profile_.pool_vptr_rva, [&](Address address) {
            if (address >= heap_low && address < heap_high) return;
            register_pool(address);
        });
    }
    const Address expected_pool_vptr = identity().module_base + profile_.pool_vptr_rva;
    for (auto& [address, info] : next) {
        if (!info.constant_pools.empty()) continue;
        try {
            const auto hdr = bytes(*memory_, address, profile_.klass_header);
            for (std::size_t off = 8; off + 8 <= hdr.size(); off += 8) {
                const Address cand = at<Address>(hdr, off);
                if (!pointer(cand) || (cand >= heap_low && cand < heap_high)) continue;
                try {
                    if (scalar<Address>(*memory_, cand) == expected_pool_vptr &&
                        scalar<Address>(*memory_, add(cand, profile_.pool_holder)) == address) {
                        register_pool(cand);
                        break;
                    }
                } catch (const Error&) {
                }
            }
        } catch (const Error&) {
        }
    }
    for (auto& [address, info] : next) {
        if (!info.name && !own_names.contains(address) && info.mirror) {
            auto mname = read_mirror_name(address, info.mirror);
            if (!mname.empty()) own_names[address].insert(std::move(mname));
        }
    }
    std::unordered_set<std::string> proven_names;
    for (const auto& [address, info] : next) {
        if (info.name) proven_names.insert(*info.name);
    }
    for (const auto& [address, names] : own_names) {
        if (names.size() == 1) proven_names.insert(*names.begin());
    }
    std::unordered_map<std::string, std::size_t> unresolved_counts;
    for (const auto& [address, sname] : unresolved_slot2_names) {
        if (!next.at(address).name && !own_names.contains(address) && !proven_names.contains(sname)) {
            ++unresolved_counts[sname];
        }
    }
    for (const auto& [address, sname] : unresolved_slot2_names) {
        if (!next.at(address).name && !own_names.contains(address) &&
            !proven_names.contains(sname) && unresolved_counts[sname] == 1) {
            own_names[address].insert(sname);
        }
    }
    require_alive();
    const std::string own_pool_src = JVM_OBF_STR("own_pool_candidate");
    for (const auto& [address, names] : own_names) {
        auto& info = next.at(address);
        info.name_candidates.assign(names.begin(), names.end());
        std::sort(info.name_candidates.begin(), info.name_candidates.end());
        if (names.size() == 1) {
            info.name = *names.begin();
            info.name_source = own_pool_src;
        }
    }
    for (auto it = next.begin(); it != next.end();) {
        try {
            const auto current = read_class(it->first);
            if (current.loader_data != it->second.loader_data || current.superclass != it->second.superclass ||
                current.virtual_method_count != it->second.virtual_method_count || current.instance_size != it->second.instance_size)
                throw ChangedData(JVM_OBF_STR("Class catalog changed before commit; refresh again"));
            if (it->second.name) ++stats.named;
            ++it;
        } catch (const ReadFailure&) {
            if (next.size() <= 16) throw;
            it = next.erase(it);
        }
    }
    stats.classes = next.size();
    stats.generation = ++generation_;
    classes_ = std::move(next);
    ready_ = true;
    return stats;
}

ClassInfo Bridge::get_class_locked(Address klass) const {
    require_alive();
    if (!ready_) throw Error(JVM_OBF_STR("No complete catalog; call refresh first"));
    const auto found = classes_.find(klass);
    if (found == classes_.end()) throw Error(JVM_OBF_STR("Class is not present in this catalog"));
    try {
        auto current = read_class(klass);
        if (current.loader_data != found->second.loader_data || current.superclass != found->second.superclass ||
            current.instance_size != found->second.instance_size || current.virtual_method_count != found->second.virtual_method_count)
            throw Error(JVM_OBF_STR("Class catalog entry is stale; refresh required"));
        if (current.name && found->second.name && *current.name != *found->second.name)
            throw Error(JVM_OBF_STR("Class name changed; refresh required"));
        current.name = found->second.name;
        current.name_source = found->second.name_source;
        current.name_candidates = found->second.name_candidates;
        current.constant_pools = found->second.constant_pools;
        return current;
    } catch (const ReadFailure&) {
        if (classes_.size() <= 16) throw;
        return found->second;
    }
}

ClassInfo Bridge::get_class(Address klass) const {
    std::shared_lock lock(mutex_);
    return get_class_locked(klass);
}

std::vector<ClassInfo> Bridge::classes(std::string_view filter) const {
    std::shared_lock lock(mutex_);
    require_alive();
    if (!ready_) throw Error(JVM_OBF_STR("No complete catalog; call refresh first"));
    std::vector<ClassInfo> output;
    output.reserve(classes_.size());
    for (const auto& [address, info] : classes_)
        if (filter.empty() || (info.name && info.name->find(filter) != std::string::npos))
            output.push_back(info);
    std::sort(output.begin(), output.end(), [](const auto& left, const auto& right) { return left.address < right.address; });
    return output;
}

ClassInfo Bridge::find_class(std::string_view name, std::optional<Address> loader, NamePolicy policy) const {
    std::shared_lock lock(mutex_);
    require_alive();
    if (!ready_) throw Error(JVM_OBF_STR("No complete catalog; call refresh first"));
    const std::string array_sym = JVM_OBF_STR("array_symbol");
    std::optional<Address> result;
    for (const auto& [address, info] : classes_) {
        if (!info.name || *info.name != name || (loader && *loader != info.loader_data)) continue;
        if (policy == NamePolicy::Verified && info.name_source != array_sym) continue;
        if (result) throw Error(JVM_OBF_STR("Class name is ambiguous; specify loader_data"));
        result = address;
    }
    if (!result) throw Error(JVM_OBF_STR("Class name not found under the selected name policy"));
    return get_class_locked(*result);
}

std::vector<ClassInfo> Bridge::hierarchy(Address klass) const {
    std::shared_lock lock(mutex_);
    std::vector<ClassInfo> result;
    std::unordered_set<Address> seen;
    while (klass) {
        if (!seen.insert(klass).second || result.size() >= options_.max_hierarchy)
            throw Error(JVM_OBF_STR("Cyclic or excessive superclass chain"));
        result.push_back(get_class_locked(klass));
        klass = result.back().superclass;
    }
    return result;
}

ConstantPool Bridge::constant_pool(Address klass) const {
    std::shared_lock lock(mutex_);
    const auto info = get_class_locked(klass);
    if (info.constant_pools.empty()) throw Error(JVM_OBF_STR("Class has no resolved ConstantPool in this catalog"));
    if (info.constant_pools.size() != 1) throw Error(JVM_OBF_STR("ConstantPool ownership is ambiguous; refresh required"));
    auto result = read_pool(info.constant_pools.front());
    if (result.holder != klass) throw Error(JVM_OBF_STR("ConstantPool holder changed; refresh required"));
    get_class_locked(klass);
    return result;
}

std::vector<ResolvedField> Bridge::resolved_fields(Address klass) const {
    const auto pool = constant_pool(klass);
    const auto cache = scalar<Address>(*memory_, add(pool.address, profile_.pool_cache));
    if (!pointer(cache)) return {};
    if (scalar<Address>(*memory_, add(cache, 8)) != pool.address) return {};
    const auto count = scalar<std::uint32_t>(*memory_, cache);
    if (!count || count > 65536) return {};
    const auto raw = bytes(*memory_, add(cache, 16), std::size_t(count) * 32);

    std::vector<ResolvedField> out;
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::size_t base = std::size_t(i) * 32;
        const auto f1 = at<Address>(raw, base + 8);
        const auto indices = at<Address>(raw, base + 16);
        const auto f2 = at<Address>(raw, base + 24);
        const auto cp_index = static_cast<std::uint32_t>(indices & 0xFFFFu);
        if (!cp_index || cp_index >= pool.entries.size()) continue;
        if (pool.entries[cp_index].tag != profile_.field_tag) continue;
        const auto nat_index = static_cast<std::uint32_t>(pool.entries[cp_index].value >> 16);
        if (!nat_index || nat_index >= pool.entries.size() || pool.entries[nat_index].tag != profile_.nat_tag) continue;
        const auto name_idx = static_cast<std::uint32_t>(pool.entries[nat_index].value & 0xFFFFu);
        const auto desc_idx = static_cast<std::uint32_t>(pool.entries[nat_index].value >> 16);
        if (name_idx >= pool.entries.size() || desc_idx >= pool.entries.size()) continue;
        if (!pool.entries[name_idx].utf8 || !pool.entries[desc_idx].utf8) continue;
        if (!pointer(f1) || f2 < 12 || f2 > 65535) continue;
        const auto op1 = static_cast<std::uint8_t>((indices >> 16) & 0xFFu);
        const auto op2 = static_cast<std::uint8_t>((indices >> 24) & 0xFFu);
        const auto op = op1 ? op1 : op2;
        if (!op) continue;
        const bool is_static = (op == profile_.getstatic_op || op == profile_.putstatic_op);
        out.push_back({f1, *pool.entries[name_idx].utf8, *pool.entries[desc_idx].utf8,
                       static_cast<std::uint32_t>(f2), is_static});
    }
    return out;
}

std::vector<VirtualMethod> Bridge::virtual_methods(Address klass) const {
    std::shared_lock lock(mutex_);
    const auto info = get_class_locked(klass);
    const auto raw = bytes(*memory_, add(klass, profile_.klass_vtable), std::size_t(info.virtual_method_count) * 8);
    std::vector<VirtualMethod> result;
    for (std::int32_t index = 0; index < info.virtual_method_count; ++index) {
        const auto method = at<Address>(raw, std::size_t(index) * 8);
        if (scalar<Address>(*memory_, method) != identity().module_base + profile_.method_vptr_rva)
            throw Error(JVM_OBF_STR("Method vptr does not match profile"));
        result.push_back({static_cast<std::uint32_t>(index), method,
            scalar<Address>(*memory_, add(method, profile_.method_entry_candidate))});
    }
    if (bytes(*memory_, add(klass, profile_.klass_vtable), raw.size()) != raw)
        throw Error(JVM_OBF_STR("Virtual table changed during read"));
    get_class_locked(klass);
    return result;
}

bool Bridge::is_assignable_to(Address klass, Address parent) const {
    std::shared_lock lock(mutex_);
    get_class_locked(parent);
    std::vector<Address> pending{klass};
    std::unordered_set<Address> visited;
    while (!pending.empty()) {
        const auto current = pending.back();
        pending.pop_back();
        if (!visited.insert(current).second) continue;
        if (visited.size() > classes_.size()) throw Error(JVM_OBF_STR("Invalid class hierarchy"));
        const auto info = get_class_locked(current);
        if (current == parent) return true;
        if (info.superclass) pending.push_back(info.superclass);
        pending.insert(pending.end(), info.interfaces.begin(), info.interfaces.end());
    }
    return false;
}

std::optional<std::size_t> Bridge::resolve_field_offset(Address owner_klass,
                                                        std::string_view name,
                                                        std::string_view descriptor) const {
    std::unique_lock lock(mutex_);
    require_alive();
    if (!ready_) throw Error(JVM_OBF_STR("No complete catalog; call refresh first"));

    if (!fields_indexed_) {
        field_cache_.clear();
        for (const auto& [addr, info] : classes_) {
            for (const auto cp : info.constant_pools) {
                try {
                    const auto cache = scalar<Address>(*memory_, add(cp, 64));
                    if (!pointer(cache) || scalar<Address>(*memory_, add(cache, 8)) != cp) continue;
                    const auto count = scalar<std::uint32_t>(*memory_, cache);
                    if (!count || count > 65536) continue;
                    const auto tags_addr = scalar<Address>(*memory_, add(cp, profile_.pool_tags));
                    if (!pointer(tags_addr)) continue;
                    const auto cp_len = scalar<std::uint32_t>(*memory_, tags_addr);
                    if (!cp_len || cp_len > options_.max_pool_entries) continue;

                    std::vector<std::byte> raw;
                    try {
                        raw = bytes(*memory_, add(cache, 16), std::size_t(count) * 32);
                    } catch (const Error&) {
                        continue;
                    }

                    for (std::uint32_t i = 0; i < count; ++i) {
                        try {
                            const std::size_t base = std::size_t(i) * 32;
                            const auto f1 = at<Address>(raw, base + 8);
                            const auto indices = at<Address>(raw, base + 16);
                            const auto f2 = at<Address>(raw, base + 24);
                            const auto cp_idx = static_cast<std::uint32_t>(indices & 0xFFFFu);
                            const auto op1 = static_cast<unsigned>((indices >> 16) & 0xFFu);
                            const auto op2 = static_cast<unsigned>((indices >> 24) & 0xFFu);
                            const auto op = op1 ? op1 : op2;
                            if (!op || !cp_idx || cp_idx >= cp_len || !pointer(f1) || f2 < 12 || f2 > 65535) continue;
                            if (!classes_.contains(f1)) continue;

                            if (scalar<std::uint8_t>(*memory_, add(tags_addr, 4 + cp_idx)) != 4) continue;
                            const auto cp_slot = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(cp_idx) * 8));
                            const auto nat_idx = static_cast<std::uint32_t>(cp_slot >> 16);
                            if (!nat_idx || nat_idx >= cp_len) continue;
                            if (scalar<std::uint8_t>(*memory_, add(tags_addr, 4 + nat_idx)) != 7) continue;

                            const auto nat_slot = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(nat_idx) * 8));
                            const auto name_idx = static_cast<std::uint32_t>(nat_slot & 0xFFFFu);
                            const auto desc_idx = static_cast<std::uint32_t>(nat_slot >> 16);
                            if (!name_idx || !desc_idx || name_idx >= cp_len || desc_idx >= cp_len) continue;

                            const auto name_sym = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(name_idx) * 8));
                            const auto desc_sym = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(desc_idx) * 8));
                            auto fname = read_symbol(name_sym);
                            auto fdesc = read_symbol(desc_sym);
                            const bool is_static = (op == profile_.getstatic_op || op == profile_.putstatic_op);
                            field_cache_[f1].push_back({f1, std::move(fname), std::move(fdesc),
                                                        static_cast<std::uint32_t>(f2), is_static});
                        } catch (const Error&) {
                        }
                    }
                } catch (const Error&) {
                }
            }
        }
        fields_indexed_ = true;
    }

    const auto it = field_cache_.find(owner_klass);
    if (it == field_cache_.end()) return std::nullopt;
    for (const auto& f : it->second) {
        if (f.name == name && (descriptor.empty() || f.descriptor == descriptor)) {
            return static_cast<std::size_t>(f.offset);
        }
    }
    return std::nullopt;
}

std::optional<std::size_t> Bridge::resolve_method_slot(Address owner_klass,
                                                       std::string_view name,
                                                       std::string_view descriptor) const {
    std::shared_lock lock(mutex_);
    require_alive();
    if (!ready_) throw Error(JVM_OBF_STR("No complete catalog; call refresh first"));
    const auto owner_it = classes_.find(owner_klass);
    if (owner_it == classes_.end()) return std::nullopt;

    const auto vt_cnt = static_cast<std::size_t>(std::max<std::int32_t>(0, owner_it->second.virtual_method_count));
    std::vector<Address> vtable_methods;
    if (vt_cnt > 0 && vt_cnt <= 4096) {
        try {
            const auto vraw = bytes(*memory_, add(owner_klass, profile_.klass_vtable), vt_cnt * 8);
            vtable_methods.resize(vt_cnt);
            for (std::size_t s = 0; s < vt_cnt; ++s) {
                vtable_methods[s] = at<Address>(vraw, s * 8);
            }
        } catch (const Error&) {
        }
    }

    auto check_cp = [&](Address cp) -> std::optional<std::size_t> {
        try {
            const auto cache = scalar<Address>(*memory_, add(cp, profile_.pool_cache));
            if (!pointer(cache) || scalar<Address>(*memory_, add(cache, 8)) != cp) return std::nullopt;
            const auto count = scalar<std::uint32_t>(*memory_, cache);
            if (!count || count > 65536) return std::nullopt;
            const auto tags_addr = scalar<Address>(*memory_, add(cp, profile_.pool_tags));
            if (!pointer(tags_addr)) return std::nullopt;
            const auto cp_len = scalar<std::uint32_t>(*memory_, tags_addr);
            if (!cp_len || cp_len > options_.max_pool_entries) return std::nullopt;

            const auto raw = bytes(*memory_, add(cache, 16), std::size_t(count) * 32);
            for (std::uint32_t i = 0; i < count; ++i) {
                try {
                    const std::size_t base = std::size_t(i) * 32;
                    const auto f1 = at<Address>(raw, base + 8);
                    const auto indices = at<Address>(raw, base + 16);
                    const auto f2 = at<Address>(raw, base + 24);
                    const auto cp_idx = static_cast<std::uint32_t>(indices & 0xFFFFu);
                    if (((indices >> 16) & 0xFFFFu) == 0) continue;
                    if (!cp_idx || cp_idx >= cp_len) continue;
                    const auto tag = scalar<std::uint8_t>(*memory_, add(tags_addr, 4 + cp_idx));
                    if (tag != 6 && tag != 3) continue;

                    const auto cp_slot = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(cp_idx) * 8));
                    const auto nat_idx = static_cast<std::uint32_t>(cp_slot >> 16);
                    if (!nat_idx || nat_idx >= cp_len) continue;
                    if (scalar<std::uint8_t>(*memory_, add(tags_addr, 4 + nat_idx)) != profile_.nat_tag) continue;

                    const auto nat_slot = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(nat_idx) * 8));
                    const auto name_idx = static_cast<std::uint32_t>(nat_slot & 0xFFFFu);
                    const auto desc_idx = static_cast<std::uint32_t>(nat_slot >> 16);
                    if (!name_idx || !desc_idx || name_idx >= cp_len || desc_idx >= cp_len) continue;

                    const auto name_sym = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(name_idx) * 8));
                    const auto desc_sym = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(desc_idx) * 8));
                    if (read_symbol(name_sym) != name) continue;
                    if (!descriptor.empty() && read_symbol(desc_sym) != descriptor) continue;

                    for (std::size_t s = 0; s < vtable_methods.size(); ++s) {
                        if (vtable_methods[s] && (vtable_methods[s] == f1 || vtable_methods[s] == f2)) {
                            return s;
                        }
                    }
                    if (f2 < vt_cnt && (f1 == 0 || f1 == owner_klass)) {
                        const auto cls_idx = static_cast<std::uint32_t>(cp_slot & 0xFFFFu);
                        if (cls_idx && cls_idx < cp_len) {
                            const auto ctag = scalar<std::uint8_t>(*memory_, add(tags_addr, 4 + cls_idx));
                            const auto cval = scalar<Address>(*memory_, add(cp, profile_.pool_entries + std::size_t(cls_idx) * 8));
                            if ((ctag == profile_.class_tag && cval == owner_klass) ||
                                (ctag == 100 && owner_it->second.name && read_symbol(cval) == *owner_it->second.name)) {
                                return static_cast<std::size_t>(f2);
                            }
                        }
                    }
                } catch (const Error&) {
                }
            }
        } catch (const Error&) {
        }
        return std::nullopt;
    };

    for (const auto cp : owner_it->second.constant_pools) {
        if (auto slot = check_cp(cp)) return slot;
    }
    for (const auto& [addr, info] : classes_) {
        if (addr == owner_klass) continue;
        for (const auto cp : info.constant_pools) {
            if (auto slot = check_cp(cp)) return slot;
        }
    }
    return std::nullopt;
}

}
