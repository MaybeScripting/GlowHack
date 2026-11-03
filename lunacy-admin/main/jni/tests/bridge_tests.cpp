#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"
#include <hypercall/hypercall_def.h>

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

#include <algorithm>
#include <array>
#include <cstring>
#include <functional>
#include <iostream>
#include <map>

using namespace jvm_bridge;

namespace {
constexpr Address klass_region = 0x10000000;
constexpr Address metadata = 0x10000000000;
constexpr Address object_class = klass_region + 0x100;
constexpr Address child_class = klass_region + 0x500;
constexpr Address duplicate_class = klass_region + 0x900;

void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}

void rejects(const std::function<void()>& action, const char* message) {
    try { action(); } catch (const Error&) { return; }
    throw std::runtime_error(message);
}

class FixtureMemory final : public Memory {
public:
    FixtureMemory() {
        id.pid = 42;
        id.creation_time = 1234;
        id.module_base = 0x50000000;
        id.module_size = 0x10000;
        id.sha256 = std::string(64, 'a');
        storage.emplace(klass_region, std::vector<std::byte>(0x2000));
        storage.emplace(metadata, std::vector<std::byte>(0x10000));
    }
    void read(Address address, std::span<std::byte> destination) const override {
        if (transient_reads) { --transient_reads; throw ReadFailure("Transient fixture read"); }
        if (!running || (fault && address <= fault && destination.size() > fault - address))
            throw Error("Incomplete fixture read");
        const auto [data, offset] = locate(address, destination.size());
        std::copy_n(data->begin() + offset, destination.size(), destination.begin());
    }
    std::vector<Region> regions() const override {
        std::vector<Region> output;
        for (const auto& [base, data] : storage) {
            if (mixed_class_regions && base == klass_region) {
                output.push_back({base, 0x1000, true, true, true});
                output.push_back({base + 0x1000, data.size() - 0x1000, true, true, false});
            } else output.push_back({base, data.size(), true, true, writable_regions});
        }
        return output;
    }
    const Identity& identity() const noexcept override { return id; }
    bool alive() const noexcept override { return running; }
    template<class T> void set(Address address, T value) {
        const auto [data, offset] = locate(address, sizeof(T));
        std::memcpy(const_cast<std::byte*>(data->data()) + offset, &value, sizeof(T));
    }
    void symbol(Address address, std::string_view text) {
        set<std::uint16_t>(address, static_cast<std::uint16_t>(text.size()));
        const auto [data, offset] = locate(address + 6, text.size());
        std::memcpy(const_cast<std::byte*>(data->data()) + offset, text.data(), text.size());
    }
    Identity id;
    bool running = true;
    bool writable_regions = true;
    bool mixed_class_regions = false;
    Address fault{};
    mutable unsigned transient_reads{};
    void map_region(Address address, std::size_t size) { storage.emplace(address, std::vector<std::byte>(size)); }
private:
    std::pair<const std::vector<std::byte>*, std::size_t> locate(Address address, std::size_t size) const {
        for (const auto& [base, data] : storage)
            if (address >= base && address - base <= data.size() && size <= data.size() - (address - base))
                return {&data, static_cast<std::size_t>(address - base)};
        throw Error("Fixture address outside mapped memory");
    }
    std::map<Address, std::vector<std::byte>> storage;
};

struct Fixture {
    std::shared_ptr<FixtureMemory> memory = std::make_shared<FixtureMemory>();
    Profile profile;
    ScanOptions options;
    Fixture() {
        profile.sha256 = memory->id.sha256;
        profile.image_size = memory->id.module_size;
        profile.klass_vptr_rva = 0x100;
        profile.pool_vptr_rva = 0x200;
        profile.method_vptr_rva = 0x300;
        options.min_class_region = 0x1000;
        options.max_class_region = 0x10000;
        options.chunk_bytes = 0x1000;
        klass(object_class, 0, 0x70000);
        klass(child_class, object_class, 0x80000);
        klass(duplicate_class, object_class, 0x90000);
        memory->symbol(metadata + 0x2000, "java/lang/Object");
        memory->symbol(metadata + 0x2100, "sample/Thing");
        memory->symbol(metadata + 0x2200, "[Ljava/lang/Object;");
        memory->set<Address>(object_class + profile.klass_array_name, metadata + 0x2200);
        pool(metadata + 0x100, object_class, metadata + 0x1000, metadata + 0x2000);
        pool(metadata + 0x400, child_class, metadata + 0x1100, metadata + 0x2100);
        pool(metadata + 0x700, duplicate_class, metadata + 0x1200, metadata + 0x2100);
        memory->symbol(metadata + 0x2400, "wrong/ForeignName");
        memory->set<std::uint32_t>(metadata + 0x1000, 5);
        memory->set<std::uint8_t>(metadata + 0x1007, profile.utf8_tag);
        memory->set<std::uint8_t>(metadata + 0x1008, profile.class_tag);
        memory->set<Address>(metadata + 0x100 + profile.pool_entries + 24, metadata + 0x2400);
        memory->set<Address>(metadata + 0x100 + profile.pool_entries + 32, child_class);
        memory->set<Address>(metadata + 0x5000, memory->id.module_base + profile.method_vptr_rva);
        memory->set<Address>(metadata + 0x5008, 0x50007000);
    }
    void klass(Address address, Address parent, Address loader) {
        memory->set<Address>(address, memory->id.module_base + profile.klass_vptr_rva);
        memory->set<std::int32_t>(address + profile.klass_size, 16);
        memory->set<std::int32_t>(address + profile.klass_vtable_length, 1);
        memory->set<Address>(address + profile.klass_super, parent);
        memory->set<Address>(address + profile.klass_loader, loader);
        memory->set<Address>(address + profile.klass_vtable, metadata + 0x5000);
    }
    void pool(Address address, Address owner, Address tags, Address name) {
        memory->set<Address>(address, memory->id.module_base + profile.pool_vptr_rva);
        memory->set<Address>(address + profile.pool_tags, tags);
        memory->set<Address>(address + profile.pool_holder, owner);
        memory->set<std::uint32_t>(tags, 3);
        memory->set<std::uint8_t>(tags + 5, profile.utf8_tag);
        memory->set<std::uint8_t>(tags + 6, profile.class_tag);
        memory->set<Address>(address + profile.pool_entries + 8, name);
        memory->set<Address>(address + profile.pool_entries + 16, owner);
    }
};

}

int main(int argc, char** argv) {
    try {
        Fixture fixture;
        Bridge bridge(fixture.memory, fixture.profile, fixture.options);
        rejects([&] { bridge.classes(); }, "Uninitialized catalog accepted");
        const auto stats = bridge.refresh();
        expect(stats.classes == 3 && stats.named == 3 && stats.constant_pools == 3, "Catalog discovery failed");
        expect(bridge.resolved_field_catalog().empty(), "Unresolved fields appeared in catalog");
        Fixture field_fixture;
        const Address field_pool = metadata + 0x400, field_cache = metadata + 0x6000;
        field_fixture.memory->set<std::uint32_t>(metadata + 0x1100, 7);
        for (const auto [index, tag] : std::array<std::pair<unsigned, unsigned>, 4>{{{3, 4}, {4, 7}, {5, 10}, {6, 10}}})
            field_fixture.memory->set<std::uint8_t>(metadata + 0x1104 + index, static_cast<std::uint8_t>(tag));
        field_fixture.memory->symbol(metadata + 0x2600, "coordinate");
        field_fixture.memory->symbol(metadata + 0x2700, "D");
        field_fixture.memory->set<Address>(field_pool + 80 + 3 * 8, (4ull << 16) | 2);
        field_fixture.memory->set<Address>(field_pool + 80 + 4 * 8, (6ull << 16) | 5);
        field_fixture.memory->set<Address>(field_pool + 80 + 5 * 8, metadata + 0x2600);
        field_fixture.memory->set<Address>(field_pool + 80 + 6 * 8, metadata + 0x2700);
        field_fixture.memory->set<Address>(field_pool + 64, field_cache);
        field_fixture.memory->set<std::uint32_t>(field_cache, 1);
        field_fixture.memory->set<Address>(field_cache + 8, field_pool);
        field_fixture.memory->set<Address>(field_cache + 24, child_class);
        field_fixture.memory->set<Address>(field_cache + 32, (9ull << 16) | 3);
        field_fixture.memory->set<Address>(field_cache + 40, 24);
        Bridge field_bridge(field_fixture.memory, field_fixture.profile, field_fixture.options);
        field_bridge.refresh();
        const auto catalog = field_bridge.resolved_field_catalog();
        expect(catalog.size() == 1 && catalog[0].owner == child_class && catalog[0].name == "coordinate" &&
               catalog[0].descriptor == "D" && catalog[0].offset == 24 && !catalog[0].is_static,
               "Resolved field catalog lost owner, name or layout");
        expect(field_bridge.resolve_field_offset(child_class, "coordinate", "D") == 24,
               "Catalog and individual field resolution diverged");
        {
            auto& m = *field_fixture.memory;
            m.set<std::int32_t>(child_class + field_fixture.profile.klass_size, 40);
            m.set<std::uint32_t>(metadata + 0x1100, 13);
            for (const auto [index, tag] : std::array<std::pair<unsigned, unsigned>, 6>{{{7,4},{8,7},{9,10},{10,10},{11,10},{12,10}}})
                m.set<std::uint8_t>(metadata + 0x1104 + index, static_cast<std::uint8_t>(tag));
            m.set<Address>(field_pool + 80 + 7 * 8, (8ull << 16) | 2);
            m.set<Address>(field_pool + 80 + 8 * 8, (10ull << 16) | 9);
            const std::array<std::string_view, 4> extra_symbols{"label", "Ljava/lang/String;", "decoy", "S"};
            for (unsigned i = 0; i < extra_symbols.size(); ++i) {
                const auto address = metadata + 0x3000 + i * 0x100;
                m.symbol(address, extra_symbols[i]);
                m.set<Address>(field_pool + 80 + (9 + i) * 8, address);
            }
            m.set<std::uint32_t>(field_cache, 2);
            m.set<Address>(field_cache + 56, child_class);
            m.set<Address>(field_cache + 64, (9ull << 16) | 7);
            m.set<Address>(field_cache + 72, 16);
            const auto record = [&](Address address, unsigned name, unsigned descriptor, unsigned offset) {
                m.set<std::uint16_t>(address + 4, static_cast<std::uint16_t>((offset << 2) | 1));
                m.set<std::uint16_t>(address + 6, static_cast<std::uint16_t>(name));
                m.set<std::uint16_t>(address + 8, 2);
                m.set<std::uint16_t>(address + 10, static_cast<std::uint16_t>(descriptor));
            };
            for (const auto table_address : {metadata + 0x800, metadata + 0xA00}) {
                m.set<std::uint32_t>(table_address, 26);
                record(table_address + 4, 5, 6, 24);
            }
            record(metadata + 0x800 + 30, 11, 12, 16);
            record(metadata + 0xA00 + 30, 9, 10, 16);
            field_bridge.refresh();
            (void)field_bridge.resolved_field_catalog();
            const auto fields = field_bridge.declared_fields(child_class);
            expect(fields.size() == 2 && fields[1].name == "label" && fields[1].descriptor == "Ljava/lang/String;",
                   "One matching field anchored a decoy table that contradicted another known slot");
        }
        Fixture declared_fixture;
        const auto declared_pool = metadata + 0x400;
        const auto table = declared_pool + declared_fixture.profile.pool_entries + 6 * 8 + 0x120;
        auto& declared_memory = *declared_fixture.memory;
        declared_memory.set<std::int32_t>(child_class + declared_fixture.profile.klass_size, 32);
        declared_memory.set<std::uint32_t>(metadata + 0x1100, 6);
        for (unsigned index : {3u, 4u, 5u})
            declared_memory.set<std::uint8_t>(metadata + 0x1104 + index, declared_fixture.profile.utf8_tag);
        declared_memory.symbol(metadata + 0x2800, "int");
        declared_memory.symbol(metadata + 0x2900, "[L1791479574;");
        declared_memory.symbol(metadata + 0x2A00, "[L1791479574;");
        for (const auto [index, address] : std::array<std::pair<unsigned, Address>, 3>{{{3, metadata + 0x2800}, {4, metadata + 0x2900}, {5, metadata + 0x2A00}}})
            declared_memory.set<Address>(declared_pool + declared_fixture.profile.pool_entries + index * 8, address | (index & 3));
        declared_memory.set<std::uint32_t>(table, 14);
        declared_memory.set<std::uint16_t>(table + 4 + 2 * 2, (20 << 2) | 1);
        declared_memory.set<std::uint16_t>(table + 4 + 3 * 2, 3);
        declared_memory.set<std::uint16_t>(table + 4 + 4 * 2, 0x0802);
        declared_memory.set<std::uint16_t>(table + 4 + 5 * 2, 4);
        declared_memory.set<std::uint16_t>(table + 4 + 13 * 2, 5);
        const Address short_prefix = declared_pool + 0x100;
        declared_memory.set<std::uint32_t>(short_prefix, 13);
        declared_memory.set<std::uint16_t>(short_prefix + 8, (24 << 2) | 1);
        declared_memory.set<std::uint16_t>(short_prefix + 10, 3);
        declared_memory.set<std::uint16_t>(short_prefix + 12, 2);
        declared_memory.set<std::uint16_t>(short_prefix + 14, 4);
        Bridge declared_bridge(declared_fixture.memory, declared_fixture.profile, declared_fixture.options);
        declared_bridge.refresh();
        expect(declared_bridge.resolved_field_catalog().empty(), "Fixture unexpectedly resolved a CP-cache field");
        auto declared = declared_bridge.declared_fields(child_class);
        expect(declared.size() == 1 && declared[0].owner == child_class && declared[0].name == "int" &&
               declared[0].descriptor == "[L1791479574;" && declared[0].offset == 20 && !declared[0].is_static,
               "Declared channel field with a generic tail was lost without a CP-cache entry");
        declared_memory.set<std::uint32_t>(short_prefix, 0);
        declared_memory.set<std::uint16_t>(table + 4 + 2 * 2, (28 << 2) | 1);
        declared = declared_bridge.declared_fields(child_class);
        expect(declared.size() == 1 && declared[0].offset == 28, "Declared fields reused a stale offset");
        declared_memory.set<std::uint16_t>(table + 4 + 2 * 2, (64 << 2) | 1);
        expect(declared_bridge.declared_fields(child_class).empty(), "Out-of-bounds declared field accepted");
        declared_memory.set<std::uint16_t>(table + 4 + 2 * 2, (120 << 2) | 1);
        declared_memory.set<std::uint16_t>(table + 4 + 4 * 2, 0x080A);
        declared = declared_bridge.declared_fields(child_class);
        expect(declared.size() == 1 && declared[0].offset == 120 && declared[0].is_static,
               "Static mirror field incorrectly used instance bounds");
        declared_memory.set<std::uint8_t>(metadata + 0x1108, 0);
        expect(declared_bridge.declared_fields(child_class).empty(), "Non-UTF8 field descriptor accepted");
        declared_memory.set<std::uint8_t>(metadata + 0x1108, declared_fixture.profile.utf8_tag);
        declared_memory.set<std::uint32_t>(metadata + 0x1100, 7);
        declared_memory.symbol(metadata + 0x2A00, "unreadable");
        declared_memory.set<std::uint8_t>(metadata + 0x110A, declared_fixture.profile.utf8_tag);
        declared_memory.set<Address>(declared_pool + declared_fixture.profile.pool_entries + 6 * 8, metadata + 0x20000);
        declared_memory.set<std::uint32_t>(table, 26);
        for (unsigned i = 0; i < 26; ++i) declared_memory.set<std::uint16_t>(table + 4 + i * 2, 0);
        declared_memory.set<std::uint16_t>(table + 8, (20 << 2) | 1);
        declared_memory.set<std::uint16_t>(table + 10, 3);
        declared_memory.set<std::uint16_t>(table + 12, 2);
        declared_memory.set<std::uint16_t>(table + 14, 4);
        const auto cold_record = table + 4 + 13 * 2;
        declared_memory.set<std::uint16_t>(cold_record + 4, (112 << 2) | 1);
        declared_memory.set<std::uint16_t>(cold_record + 6, 5);
        declared_memory.set<std::uint16_t>(cold_record + 8, 8);
        declared_memory.set<std::uint16_t>(cold_record + 10, 6);
        declared = declared_bridge.declared_fields(child_class);
        expect(declared.size() == 2 && declared[0].name == "int" && declared[0].offset == 20 &&
               declared[1].name == "unreadable" && declared[1].descriptor.empty() && declared[1].is_static,
               "A cold unrelated Symbol hid a readable field or accepted the shorter prefix table");
        Fixture permuted_fixture;
        auto& permuted = *permuted_fixture.memory;
        permuted.symbol(metadata + 0x2300, "[Ljava/lang/Boolean;");
        permuted.set<Address>(child_class + permuted_fixture.profile.klass_array_name, metadata + 0x2300);
        permuted.set<std::uint32_t>(metadata + 0x1100, 13);
        const std::array<std::string_view, 10> boolean_symbols{
            "TRUE", "FALSE", "TYPE", "value", "serialVersionUID", "Ljava/lang/Boolean;", "Ljava/lang/Class;", "Z", "J",
            "Ljava/lang/Class<Ljava/lang/Boolean;>;"};
        for (unsigned i = 0; i < boolean_symbols.size(); ++i) {
            const auto address = metadata + 0x3000 + i * 0x100;
            permuted.symbol(address, boolean_symbols[i]);
            permuted.set<std::uint8_t>(metadata + 0x1104 + 3 + i, permuted_fixture.profile.utf8_tag);
            permuted.set<Address>(field_pool + permuted_fixture.profile.pool_entries + (3 + i) * 8, address | (i & 3));
        }
        const Address boolean_table = metadata + 0x600;
        permuted.set<std::uint32_t>(boolean_table, 46);
        const std::array<unsigned, 5> field_flags{0x19, 0x19, 0x819, 0x12, 0x1A};
        const std::array<unsigned, 5> field_descriptors{8, 8, 9, 10, 11};
        const std::array<unsigned, 5> field_offsets{112, 116, 120, 12, 128};
        for (unsigned r = 0; r < 5; ++r) {
            const auto base = boolean_table + 4 + r * 9 * 2;
            permuted.set<std::uint16_t>(base, static_cast<std::uint16_t>(field_flags[r]));
            permuted.set<std::uint16_t>(base + 2, static_cast<std::uint16_t>(field_descriptors[r]));
            permuted.set<std::uint16_t>(base + 4, r == 4 ? 20 : 0);
            permuted.set<std::uint16_t>(base + 8, static_cast<std::uint16_t>(3 + r));
            permuted.set<std::uint16_t>(base + 10, static_cast<std::uint16_t>((field_offsets[r] << 2) | 1));
            for (unsigned padding = 6; padding < 9; ++padding) permuted.set<std::uint16_t>(base + padding * 2, 0xDEAD);
        }
        permuted.set<std::uint16_t>(boolean_table + 4 + 45 * 2, 12);
        permuted.set<std::int32_t>(object_class + permuted_fixture.profile.klass_size, 32);
        permuted.set<std::uint32_t>(metadata + 0x1000, 7);
        permuted.symbol(metadata + 0x4000, "int"); permuted.symbol(metadata + 0x4100, "[L1791479574;");
        for (unsigned i = 5; i <= 6; ++i) {
            permuted.set<std::uint8_t>(metadata + 0x1004 + i, permuted_fixture.profile.utf8_tag);
            permuted.set<Address>(metadata + 0x100 + permuted_fixture.profile.pool_entries + i * 8, (metadata + 0x4000 + (i - 5) * 0x100) | 2);
        }
        const Address one_field = metadata + 0x1800;
        permuted.set<std::uint32_t>(one_field, 9);
        permuted.set<std::uint16_t>(one_field + 4, 2);
        permuted.set<std::uint16_t>(one_field + 6, 6);
        permuted.set<std::uint16_t>(one_field + 12, 5);
        permuted.set<std::uint16_t>(one_field + 14, (20 << 2) | 1);
        Bridge permuted_bridge(permuted_fixture.memory, permuted_fixture.profile, permuted_fixture.options);
        permuted_bridge.refresh();
        declared = permuted_bridge.declared_fields(object_class);
        expect(declared.size() == 1 && declared[0].name == "int" && declared[0].offset == 20 && !declared[0].is_static,
               "Runtime-calibrated 9-word layout or a single-field table was rejected");
        const Address distant_fields = metadata + 0x6000;
        std::array<std::byte, 18> field_record{};
        permuted.read(one_field + 4, field_record);
        permuted.set<std::uint32_t>(distant_fields, 18);
        for (unsigned record = 0; record < 2; ++record)
            for (std::size_t i = 0; i < field_record.size(); ++i)
                permuted.set<std::byte>(distant_fields + 4 + record * field_record.size() + i, field_record[i]);
        permuted.symbol(metadata + 0x4200, "class");
        permuted.set<std::uint32_t>(metadata + 0x1000, 8);
        permuted.set<std::uint8_t>(metadata + 0x1004 + 7, permuted_fixture.profile.utf8_tag);
        permuted.set<Address>(metadata + 0x100 + permuted_fixture.profile.pool_entries + 7 * 8, metadata + 0x4200);
        permuted.set<std::uint16_t>(distant_fields + 4 + 18 + 8, 7);
        permuted.set<std::uint16_t>(distant_fields + 4 + 18 + 10, (24 << 2) | 1);
        declared = permuted_bridge.declared_fields(object_class);
        expect(declared.size() == 2 && declared[1].name == "class" && declared[1].offset == 24,
               "Nearby partial table hid a complete field table beyond the old 16 KiB window");
        std::array<std::byte, 40> complete_table{};
        permuted.read(distant_fields, complete_table);
        const Address separated_fields = metadata + 0x1DD000;
        permuted.map_region(separated_fields, 0x1000);
        for (std::size_t i = 0; i < complete_table.size(); ++i)
            permuted.set<std::byte>(separated_fields + i, complete_table[i]);
        permuted.set<std::uint32_t>(distant_fields, 0);
        expect(permuted_bridge.declared_fields(object_class).size() == 1,
               "Ordinary field discovery unexpectedly scanned the distant allocation");
        declared = permuted_bridge.declared_fields(object_class, "class", "[L1791479574;");
        expect(declared.size() == 2 && declared[1].name == "class" && declared[1].offset == 24,
               "Required-field lookup did not reach a separate metaspace allocation");
        expect(permuted_bridge.declared_fields(object_class, {}, "[L1791479574;").size() == 2,
               "Descriptor-only lookup did not reach the complete declaration table");
        expect(permuted_bridge.declared_fields(object_class, "class", "D").empty(),
               "Required-field lookup accepted an incompatible descriptor");
        expect(permuted_bridge.resolve_field_offset(object_class, "class", "[L1791479574;") == 24,
               "Field offset lookup depended on a populated JVM resolution cache");
        expect(!permuted_bridge.resolve_field_offset(object_class, "class", "D"),
               "Field offset fallback accepted an incompatible descriptor");
        permuted.set<std::uint32_t>(separated_fields, 0);
        expect(!permuted_bridge.resolve_field_offset(object_class, "class", "[L1791479574;"),
               "Field offset lookup reused stale declared metadata");
        permuted.set<std::uint32_t>(separated_fields, 18);
        expect(permuted_bridge.resolve_field_offset(object_class, "class", "[L1791479574;") == 24,
               "A failed field lookup poisoned a later successful lookup");
        Fixture mixed_fixture;
        mixed_fixture.memory->mixed_class_regions = true;
        mixed_fixture.klass(klass_region + 0x1500, object_class, 0x80000);
        mixed_fixture.memory->symbol(metadata + 0x2C00, "[Lsample/ReadOnly;");
        mixed_fixture.memory->set<Address>(klass_region + 0x1500 + mixed_fixture.profile.klass_array_name, metadata + 0x2C00);
        Bridge mixed_bridge(mixed_fixture.memory, mixed_fixture.profile, mixed_fixture.options);
        expect(mixed_bridge.refresh().classes == 4 && mixed_bridge.find_class("sample/ReadOnly").address == klass_region + 0x1500,
               "Read-only classes were skipped after finding writable classes");
        Fixture protected_metadata;
        {
            Fixture mixed_sizes;
            constexpr Address large_region = klass_region + 0x100000;
            mixed_sizes.memory->map_region(large_region, 0x20000);
            mixed_sizes.klass(large_region + 0x18000, object_class, 0x80000);
            Bridge complete(mixed_sizes.memory, mixed_sizes.profile, mixed_sizes.options);
            expect(complete.refresh().classes == 4,
                   "Finding small-region classes suppressed a larger class allocation");
            mixed_sizes.memory->writable_regions = false;
            expect(complete.refresh().classes == 4,
                   "Read-only large-region classes disappeared after a region permission change");
        }
        protected_metadata.memory->writable_regions = false;
        protected_metadata.options.max_class_region = 0x1000;
        Bridge protected_bridge(protected_metadata.memory, protected_metadata.profile, protected_metadata.options);
        expect(protected_bridge.refresh().classes == 3,
               "Read-only metadata in a coalesced region larger than the scan window was skipped");
        expect(bridge.find_class("java/lang/Object").address == object_class, "Class lookup failed");
        rejects([&] { bridge.find_class("sample/Thing", 0x80000); }, "Candidate name accepted as verified");
        rejects([&] { bridge.find_class("sample/Thing", {}, NamePolicy::AllowPoolCandidates); }, "Ambiguous class silently selected");
        expect(bridge.find_class("sample/Thing", 0x80000, NamePolicy::AllowPoolCandidates).address == child_class, "Loader-qualified lookup failed");
        expect(bridge.is_assignable_to(child_class, object_class), "Superclass relation lost");
        expect(!bridge.is_assignable_to(object_class, child_class), "Reverse assignment accepted");
        expect(bridge.hierarchy(child_class).size() == 2, "Superclass chain failed");
        const auto pool = bridge.constant_pool(child_class);
        expect(pool.holder == child_class && pool.entries[1].utf8 == "sample/Thing", "ConstantPool decode failed");
        const auto methods = bridge.virtual_methods(object_class);
        expect(methods.size() == 1 && methods[0].entry_candidate == 0x50007000, "Virtual method read failed");
        fixture.memory->set<Address>(metadata + 0x5000, 0);
        rejects([&] { bridge.virtual_methods(object_class); }, "Stale Method object accepted");
        fixture.memory->set<Address>(metadata + 0x5000, fixture.memory->id.module_base + fixture.profile.method_vptr_rva);

        fixture.memory->set<Address>(child_class + fixture.profile.klass_super, duplicate_class);
        rejects([&] { bridge.get_class(child_class); }, "Stale superclass accepted");
        fixture.memory->set<Address>(child_class + fixture.profile.klass_super, object_class);
        fixture.memory->set<std::uint32_t>(metadata + 0x1100, 0xFFFFFFFF);
        rejects([&] { bridge.constant_pool(child_class); }, "Corrupt CP length accepted");
        fixture.memory->set<std::uint32_t>(metadata + 0x1100, 3);
        fixture.memory->fault = metadata + 0x100;
        rejects([&] { bridge.refresh(); }, "Incomplete scan committed");
        rejects([&] { bridge.classes(); }, "Old catalog reused after failed refresh");
        fixture.memory->fault = 0;
        bridge.refresh();
        fixture.pool(metadata + 0xA00, object_class, metadata + 0x1300, metadata + 0x2000);
        bridge.refresh();
        rejects([&] { bridge.constant_pool(object_class); }, "Ambiguous ConstantPool silently selected");
        fixture.memory->running = false;
        rejects([&] { bridge.find_class("java/lang/Object"); }, "Exited process accepted");

        Fixture wrong;
        wrong.profile.sha256[0] = 'b';
        rejects([&] { Bridge rejected(wrong.memory, wrong.profile, wrong.options); }, "Wrong build accepted");
        Fixture method_fixture;
        const Address method_pool = metadata + 0x100;
        const Address method_cache = metadata + 0x6000;
        method_fixture.memory->set<std::int32_t>(object_class + method_fixture.profile.klass_vtable_length, 2);
        method_fixture.memory->set<Address>(object_class + method_fixture.profile.klass_vtable + 8, metadata + 0x5100);
        method_fixture.memory->set<std::uint32_t>(metadata + 0x1000, 9);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 5, 6);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 6, 7);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 7, 10);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 8, 10);
        method_fixture.memory->symbol(metadata + 0x2700, "float");
        method_fixture.memory->symbol(metadata + 0x2800, "()D");
        method_fixture.memory->set<Address>(method_pool + 80 + 5 * 8, (6ull << 16) | 2);
        method_fixture.memory->set<Address>(method_pool + 80 + 6 * 8, (8ull << 16) | 7);
        method_fixture.memory->set<Address>(method_pool + 80 + 7 * 8, metadata + 0x2700);
        method_fixture.memory->set<Address>(method_pool + 80 + 8 * 8, metadata + 0x2800);
        method_fixture.memory->set<Address>(method_pool + method_fixture.profile.pool_cache, method_cache);
        method_fixture.memory->set<std::uint32_t>(method_cache, 2);
        method_fixture.memory->set<Address>(method_cache + 8, method_pool);
        method_fixture.memory->set<Address>(method_cache + 16 + 16, 5);
        Bridge methods_bridge(method_fixture.memory, method_fixture.profile, method_fixture.options);
        methods_bridge.refresh();
        expect(!methods_bridge.resolve_method_slot(object_class, "float", "()D"), "Unresolved method cache entry became slot zero");
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 8, object_class);
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 16, 5ull | (0x86ull << 24));
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 24, 1);
        expect(methods_bridge.resolve_method_slot(object_class, "float", "()D") == 1, "Unresolved cache masked resolved method slot");
        Fixture transient;
        Bridge retrying(transient.memory, transient.profile, transient.options);
        transient.memory->transient_reads = 1;
        expect(retrying.refresh().attempts == 2, "Transient snapshot did not restart from scratch");
        transient.memory->transient_reads = 100;
        rejects([&] { retrying.refresh(); }, "Retry limit ignored");
        expect(transient.memory->transient_reads == 97, "Refresh attempts were not bounded");
        const std::array<std::byte, 8> modified{
            std::byte{0xC0}, std::byte{0x80}, std::byte{0xED}, std::byte{0xA0},
            std::byte{0xBD}, std::byte{0xED}, std::byte{0xB8}, std::byte{0x80}};
        expect(decode_modified_utf8(modified) == std::string("\0\xF0\x9F\x98\x80", 5), "Modified UTF-8 conversion failed");
        const std::array<std::byte, 2> invalid{std::byte{0xC1}, std::byte{0x81}};
        rejects([&] { decode_modified_utf8(invalid); }, "Overlong modified UTF-8 accepted");
        if (argc == 2 && std::string_view(argv[1]) == "--metadata-only") {
            std::cout << "Metadata, declared fields, missing CP-cache entries and field bounds passed\n";
            return 0;
        }

        expect(hypercall_primary_key == 0xC85B && hypercall_secondary_key == 0x5D,
               "Updated hyper-reV keys mismatch");
        expect(hypercall_protocol_identity == 0x9F3A7C5E81D42001ull &&
               hypercall_session_secret == 0xD64F8A23E91C7B55ull,
               "Updated hyper-reV session constants mismatch");
        virt_memory_op_hypercall_info_t vm_op{};
        vm_op.primary_key = hypercall_primary_key;
        vm_op.secondary_key = hypercall_secondary_key;
        vm_op.call_type = hypercall_type_t::guest_virtual_memory_operation;
        vm_op.memory_operation = memory_operation_t::read_operation;
        vm_op.address_of_page_directory = 0x1A2B3C000ull >> 12;
        const hypercall_info_t packed{.value = vm_op.value};
        expect(packed.primary_key == 0xC85B && packed.secondary_key == 0x5D &&
               packed.call_type == hypercall_type_t::guest_virtual_memory_operation,
               "Hypercall bitfield packing failed");
        expect(default_profile_sha256().size() == 64 &&
               JVM_OBF_STR("jvm.dll") == "jvm.dll" &&
               obf::hash_ci("NTOSKRNL.EXE") == obf::hash_ci("ntoskrnl.exe"),
               "Compile-time obfuscation/hash contract failed");
        rejects([&] { open_process(4, L"jvm.dll", TransportBackend::Win32); }, "Invalid Win32 JVM target accepted");
        const auto native = open_win32_process(GetCurrentProcessId(), L"ntdll.dll");
        expect(native->alive() && native->identity().transport == "win32" &&
               native->identity().sha256.size() == 64 &&
               native->identity().sha256 != default_profile_sha256(),
               "Win32 transport did not verify the actual module identity");
        std::array<std::byte, 2> native_mz{};
        native->read(native->identity().module_base, native_mz);
        expect(native_mz[0] == std::byte{'M'} && native_mz[1] == std::byte{'Z'}, "Win32 module read failed");
        const auto native_regions = native->regions();
        expect(!native_regions.empty() && std::all_of(native_regions.begin(), native_regions.end(),
            [](const Region& r) { return r.readable && r.size != 0; }), "Win32 memory region enumeration failed");
        rejects([&] { native->read(0, native_mz); }, "Invalid Win32 address accepted");
        set_runtime_unlock_key(0);
        expect(!hyperv_available(), "Locked hyper-reV transport must not respond without runtime unlock key");
        set_runtime_unlock_key(0x8F4E2B91C73A6D55ull);
        if (!hyperv_available()) {
            rejects([&] { open_hyperv_process(4, L"jvm.dll"); }, "Inactive hyper-reV accepted");
        } else {
            const auto exp_pid = find_process_id(L"explorer.exe");
            expect(exp_pid > 4, "Live EPROCESS discovery of explorer.exe failed");
            const auto live_mem = open_hyperv_process(exp_pid, L"ntdll.dll");
            expect(live_mem->identity().pid == exp_pid &&
                   live_mem->identity().target_cr3 != 0 &&
                   live_mem->identity().module_base != 0 &&
                   live_mem->alive(),
                   "Live hyper-reV memory transport verification failed");
            std::array<std::byte, 2> mz{};
            live_mem->read(live_mem->identity().module_base, mz);
            expect(mz[0] == std::byte{'M'} && mz[1] == std::byte{'Z'},
                   "Live hyper-reV virtual memory read of remote ntdll.dll failed");
            std::cout << "live hyper-reV active: explorer_pid=" << exp_pid
                      << " target_cr3=0x" << std::hex << live_mem->identity().target_cr3
                      << " ntdll_base=0x" << live_mem->identity().module_base << std::dec << '\n';
            auto self = open_hyperv_process(GetCurrentProcessId(), L"ntdll.dll");
            expect(self->identity().sha256 == native->identity().sha256, "Hyper-rev module file hash differs from Win32");
            std::array<std::byte, 24> local{};
            std::array<std::byte, 24> replacement{}; replacement.fill(std::byte{0x5a});
            const auto address = reinterpret_cast<Address>(local.data());
            expect(self->writable() && self->write(0, replacement) == 0 &&
                   self->write(0xffff800000000000ull, replacement) == 0,
                   "Hyper-rev write admitted null or kernel range");
            expect(self->write(address, replacement) == replacement.size() && local == replacement,
                   "Hyper-rev self-process write/readback failed");
        }
        std::cout << "bridge contract passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
