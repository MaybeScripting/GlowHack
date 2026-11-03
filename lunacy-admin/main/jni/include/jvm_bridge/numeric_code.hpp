#pragma once
#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"
#include <algorithm>
#include <array>
#include <bit>
#include <cstring>
#include <map>
#include <tuple>

namespace jvm_bridge::esp {
inline constexpr unsigned inline_position_slot = 0xFFFFu;
inline constexpr unsigned inline_key_cache_slot = 0xFFFEu;
struct NumericSourceSpec {
    bool valid{};
    std::size_t helper_off{};
    std::size_t val_off{};
    std::size_t dec_off{};
    std::uint32_t selector{};
    Address iface{};
    unsigned itable_slot{};
    Address program_id{};
    bool operator==(const NumericSourceSpec&) const = default;
};

inline std::optional<std::size_t> numeric_read_size(std::span<const NumericSourceSpec> sources,
                                                  std::optional<std::size_t> helper,
                                                  std::size_t limit) noexcept {
    std::size_t required = 0;
    for (const auto& source : sources) {
        if (!source.valid) return std::nullopt;
        if (helper) {
            if (source.helper_off != *helper) continue;
            if (source.val_off > limit || limit - source.val_off < 8 ||
                source.dec_off > limit || limit - source.dec_off < 4) return std::nullopt;
            required = std::max({required, source.val_off + 8, source.dec_off + 4});
        } else {
            const auto offset = source.helper_off ? source.helper_off : source.val_off;
            const std::size_t size = source.helper_off ? 4 : 8;
            if (offset > limit || limit - offset < size) return std::nullopt;
            required = std::max(required, offset + size);
        }
    }
    return required ? std::optional(required) : std::nullopt;
}

template<class T>
T load_value(std::span<const std::byte> bytes, std::size_t offset) {
    if (offset > bytes.size() || sizeof(T) > bytes.size() - offset) {
        throw Error(JVM_OBF_STR("Read outside captured buffer"));
    }
    T value{};
    std::memcpy(&value, bytes.data() + offset, sizeof(value));
    return value;
}

class NumericCodeReader {
public:
    using CodeCache = std::map<std::tuple<Address, unsigned, Address>, std::vector<std::byte>>;
    NumericCodeReader(const Memory& memory, unsigned shift, CodeCache& cache)
        : memory_(&memory), klass_shift_(shift), leaf_code_cache_(cache) {}
    static std::uint64_t sign_extend_32(std::uint32_t value) noexcept {
        return static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(value)));
    }
    bool parse_thunk_slot(Address thunk_va, unsigned& out_slot) const noexcept {
        try {
            std::array<std::byte, 32> raw{};
            memory_->read(thunk_va, raw);
            const auto u8 = [&](std::size_t idx) noexcept {
                return std::to_integer<std::uint8_t>(raw[idx]);
            };
            for (std::size_t i = 0; i + 4 <= raw.size(); ++i) {
                if (u8(i) == 0x4D && u8(i + 1) == 0x8D) {
                    if (u8(i + 2) == 0x12) {
                        out_slot = 0;
                        return true;
                    }
                    if (u8(i + 2) == 0x52 && (u8(i + 3) % 8) == 0) {
                        out_slot = static_cast<unsigned>(u8(i + 3) / 8);
                        return true;
                    }
                    if (u8(i + 2) == 0x92 && i + 7 <= raw.size()) {
                        const auto disp = load_value<std::uint32_t>(raw, i + 3);
                        if (disp <= 2040 && (disp % 8) == 0) {
                            out_slot = disp / 8;
                            return true;
                        }
                    }
                }
            }
        } catch (const Error&) {
        }
        return false;
    }

    bool parse_getter_method(Address entry, NumericSourceSpec& val_out, NumericSourceSpec& key_out,
                             std::size_t* stopped_at = nullptr) const noexcept {
        try {
            std::array<std::byte, 1024> buf{};
            memory_->read(entry, buf);
            const auto u8 = [&](std::size_t idx) noexcept {
                return std::to_integer<std::uint8_t>(buf[idx]);
            };
            const bool stack_bang = u8(0) == 0x89 && u8(1) == 0x84 && u8(2) == 0x24;
            const bool leaf_frame = u8(0) == 0x48 && (u8(1) == 0x81 || u8(1) == 0x83) && u8(2) == 0xEC;
            if (!stack_bang && !leaf_frame) {
                return false;
            }
            for (std::size_t k : {std::size_t{11}, std::size_t{12}}) {
                if (u8(k) == 0xC5 && u8(k + 1) == 0xFB && u8(k + 2) == 0x11 &&
                    u8(k + 3) == 0x04 && u8(k + 4) == 0x24) {
                    return false;
                }
            }

            auto find_vmovq_to_xmm0 = [&](std::size_t start, std::size_t limit) noexcept -> std::size_t {
                const std::size_t cap = std::min(limit, buf.size());
                for (std::size_t p = start; p + 5 <= cap; ++p) {
                    if (u8(p) == 0xC4 && (u8(p + 1) == 0xC1 || u8(p + 1) == 0xE1) &&
                        u8(p + 2) == 0xF9 && u8(p + 3) == 0x6E) {
                        return p + 5;
                    }
                    if (u8(p) == 0x66 && (u8(p + 1) == 0x48 || u8(p + 1) == 0x49) &&
                        u8(p + 2) == 0x0F && u8(p + 3) == 0x6E) return p + 5;
                }
                return 0;
            };

            std::size_t cur_helper = 0;
            std::size_t cur_dec = 0;
            unsigned key_inline_register = 16;
            unsigned coordinate_register = 16;
            std::array<bool, 16> receiver_aliases{};
            receiver_aliases[2] = true;
            std::array<std::size_t, 16> helper_aliases{};
            Address cur_iface = 0;
            std::vector<std::byte> inline_prefix;
            bool returned = false;
            CodeCache pending_programs;

            for (std::size_t pc = 0; pc + 1 <= buf.size();) {
                if (stopped_at) *stopped_at = pc;
                const auto b0 = u8(pc);
                std::size_t padding = pc;
                while (padding < buf.size() && u8(padding) == 0x66) ++padding;
                if (padding < buf.size() && u8(padding) == 0x90 && padding + 1 - pc <= 15) {
                    pc = padding + 1;
                    continue;
                }
                if (padding + 3 <= buf.size() && u8(padding) == 0x0F && u8(padding + 1) == 0x1F) {
                    const auto modrm = u8(padding + 2);
                    const auto mode = modrm >> 6;
                    const auto base = modrm & 7u;
                    if (((modrm >> 3) & 7u) != 0u || mode == 3u) return false;
                    std::size_t length = 3;
                    if (base == 4u) {
                        if (padding + length >= buf.size()) return false;
                        const auto sib_base = u8(padding + length++) & 7u;
                        if (mode == 0u && sib_base == 5u) length += 4;
                    } else if (mode == 0u && base == 5u) {
                        length += 4;
                    }
                    if (mode == 1u) ++length;
                    if (mode == 2u) length += 4;
                    if (length > buf.size() - padding || padding + length - pc > 15) return false;
                    pc = padding + length;
                    continue;
                }
                const bool rex = b0 >= 0x40 && b0 <= 0x4F;
                const auto opcode_at = pc + (rex ? 1u : 0u);
                if (opcode_at + 2 <= buf.size() &&
                    (u8(opcode_at) == 0x8B || u8(opcode_at) == 0x89)) {
                    const auto modrm = u8(opcode_at + 1);
                    const unsigned reg = ((modrm >> 3) & 7u) + ((rex && (b0 & 4u)) ? 8u : 0u);
                    const unsigned base = (modrm & 7u) + ((rex && (b0 & 1u)) ? 8u : 0u);
                    if ((modrm & 0xC0u) == 0xC0u && rex && (b0 & 8u)) {
                        const auto destination = u8(opcode_at) == 0x8B ? reg : base;
                        const auto source = u8(opcode_at) == 0x8B ? base : reg;
                        receiver_aliases[destination] = receiver_aliases[source];
                        helper_aliases[destination] = helper_aliases[source];
                        pc = opcode_at + 2;
                        continue;
                    }
                    const auto mode = modrm & 0xC0u;
                    const auto disp_size = mode == 0x40u ? 1u : (mode == 0x80u ? 4u : 0u);
                    if (disp_size && opcode_at + 2 + disp_size <= buf.size() && u8(opcode_at) == 0x8B &&
                        (modrm & 7u) != 4u && helper_aliases[base]) {
                        const auto displacement = disp_size == 1 ? std::int32_t(static_cast<std::int8_t>(u8(opcode_at + 2))) : load_value<std::int32_t>(buf, opcode_at + 2);
                        if (displacement < 12 || displacement > 4096) return false;
                        const auto offset = static_cast<std::size_t>(displacement);
                        if (rex && (b0 & 8u)) {
                            key_out.helper_off = helper_aliases[base];
                            key_out.val_off = offset;
                            key_out.dec_off = cur_dec;
                            key_out.valid = false;
                            key_inline_register = reg;
                        } else {
                            cur_helper = helper_aliases[base];
                            cur_dec = offset;
                        }
                        pc = opcode_at + 2 + disp_size;
                        continue;
                    }
                    if (u8(opcode_at) == 0x8B && (!rex || !(b0 & 8u)) &&
                        (modrm & 0xC0u) != 0xC0u) {
                        const bool from_receiver = receiver_aliases[base];
                        receiver_aliases[reg] = false;
                        const auto displacement_size = mode == 0x40u ? 1u : mode == 0x80u ? 4u : 0u;
                        if (from_receiver && (modrm & 7u) != 4u && displacement_size &&
                            opcode_at + 2 + displacement_size <= buf.size()) {
                            const auto displacement = displacement_size == 1
                                ? std::int32_t(static_cast<std::int8_t>(u8(opcode_at + 2)))
                                : load_value<std::int32_t>(buf, opcode_at + 2);
                            if (displacement < 12 || displacement > 4096) return false;
                            cur_helper = static_cast<std::size_t>(displacement);
                            pc = opcode_at + 2 + displacement_size;
                            continue;
                        }
                    }
                }
                if (b0 == 0xC3) { returned = true; break; }
                if (b0 == 0x90 || (b0 >= 0x50 && b0 <= 0x5F)) {
                    pc += 1;
                    continue;
                }
                if (b0 == 0x66 && pc + 2 <= buf.size() && u8(pc + 1) == 0x90) { pc += 2; continue; }
                if (b0 == 0x89 && pc + 7 <= buf.size() && u8(pc + 1) == 0x84 && u8(pc + 2) == 0x24) {
                    pc += 7;
                    continue;
                }
                if (b0 == 0x48 && pc + 4 <= buf.size() && u8(pc + 1) == 0x83 &&
                    (u8(pc + 2) == 0xEC || u8(pc + 2) == 0xC4)) {
                    pc += 4;
                    continue;
                }
                if (b0 == 0x48 && pc + 7 <= buf.size() && u8(pc + 1) == 0x81 && u8(pc + 2) == 0xEC) {
                    pc += 7;
                    continue;
                }
                if (b0 == 0x48 && pc + 5 <= buf.size() && u8(pc + 1) == 0x89 &&
                    u8(pc + 2) == 0x6C && u8(pc + 3) == 0x24) {
                    pc += 5;
                    continue;
                }
                if ((b0 == 0x48 || b0 == 0x4C) && pc + 3 <= buf.size() && u8(pc + 1) == 0x8B &&
                    (u8(pc + 2) & 0xC7u) == 0xC2u) {
                    pc += 3;
                    continue;
                }
                if (b0 == 0x44 && pc + 4 <= buf.size() && u8(pc + 1) == 0x8B &&
                    ((u8(pc + 2) & 0xC7u) == 0x42u ||
                     (receiver_aliases[5] && (u8(pc + 2) & 0xC7u) == 0x45u))) {
                    cur_helper = u8(pc + 3);
                    pc += 4;
                    continue;
                }
                if (b0 == 0x8B && pc + 3 <= buf.size() &&
                    ((u8(pc + 1) & 0xC7u) == 0x42u ||
                     (receiver_aliases[5] && (u8(pc + 1) & 0xC7u) == 0x45u))) {
                    cur_helper = u8(pc + 2);
                    if (((u8(pc + 1) >> 3) & 7u) == 5u) receiver_aliases[5] = false;
                    pc += 3;
                    continue;
                }
                if ((b0 == 0x41 || b0 == 0x43 || b0 == 0x45 || b0 == 0x47) && pc + 5 <= buf.size() &&
                    u8(pc + 1) == 0x8B && (u8(pc + 2) & 0xC7u) == 0x44u && u8(pc + 4) == 0x08) {
                    pc += 5;
                    continue;
                }
                if (((b0 == 0x41 && pc + 7 <= buf.size() && u8(pc + 1) == 0x81 && (u8(pc + 2) & 0xF8u) == 0xF8u) ||
                     (b0 == 0x81 && pc + 6 <= buf.size() && (u8(pc + 1) & 0xF8u) == 0xF8u))) {
                    const std::size_t cmp1_len = (b0 == 0x41) ? 7u : 6u;
                    const auto imm1 = load_value<std::uint32_t>(buf, pc + cmp1_len - 4u);
                    pc += cmp1_len;
                    if (pc + 2 <= buf.size() && (u8(pc) == 0x75 ||
                        (u8(pc) == 0x0F && pc + 6 <= buf.size() && u8(pc + 1) == 0x85))) {
                        const auto jump_len = u8(pc) == 0x75 ? 2u : 6u;
                        const auto displacement = jump_len == 2 ? std::int32_t(static_cast<std::int8_t>(u8(pc + 1))) : load_value<std::int32_t>(buf, pc + 2);
                        const auto branch = static_cast<std::ptrdiff_t>(pc + jump_len) + displacement;
                        const auto first = pc + jump_len;
                        if (branch > static_cast<std::ptrdiff_t>(first) && static_cast<std::size_t>(branch) < buf.size()) {
                            const auto second = static_cast<std::size_t>(branch);
                            // A monomorphic JIT guard has one inline decoder and an interface-call
                            // fallback. Both paths must rejoin before the entity-key XOR.
                            if (!val_out.valid && val_out.helper_off) {
                                const auto end = find_vmovq_to_xmm0(first, second);
                                if (end && end <= second) {
                                    std::vector<std::byte> program = inline_prefix;
                                    program.insert(program.end(), buf.begin() + first, buf.begin() + end);
                                    std::uint32_t selector = 0;
                                    for (std::size_t i = second; i + 17 <= buf.size() && i < second + 96; ++i) {
                                        if (u8(i) == 0x41 && u8(i + 1) == 0xB8)
                                            selector = load_value<std::uint32_t>(buf, i + 2);
                                        if (u8(i) != 0x48 || u8(i + 1) != 0xB8 || u8(i + 10) != 0xE8) continue;
                                        const auto jump = i + 15;
                                        std::ptrdiff_t join = -1;
                                        if (u8(jump) == 0xEB)
                                            join = static_cast<std::ptrdiff_t>(jump + 2) + static_cast<std::int8_t>(u8(jump + 1));
                                        else if (u8(jump) == 0xE9 && jump + 5 <= buf.size())
                                            join = static_cast<std::ptrdiff_t>(jump + 5) + load_value<std::int32_t>(buf, jump + 1);
                                        if (join != static_cast<std::ptrdiff_t>(end)) continue;
                                        const auto relative = load_value<std::int32_t>(buf, i + 11);
                                        const auto thunk = static_cast<Address>(static_cast<std::int64_t>(entry + i + 15) + relative);
                                        unsigned slot = 0;
                                        if (!parse_thunk_slot(thunk, slot) ||
                                            !eval_leaf_bytes(program, true, 0, selector) ||
                                            !eval_leaf_bytes(program, true, 0xFEDCBA9876543210ull, selector)) continue;
                                        pending_programs[{Address(imm1) << klass_shift_, inline_position_slot, entry}] = std::move(program);
                                        val_out.iface = load_value<Address>(buf, i + 2);
                                        val_out.itable_slot = slot; val_out.selector = selector;
                                        val_out.program_id = entry; val_out.valid = true;
                                        pc = end;
                                        break;
                                    }
                                    if (val_out.valid) continue;
                                }
                            }
                            if (!val_out.valid && val_out.helper_off && second + 7 < buf.size() &&
                                u8(second) == 0x41 && u8(second + 1) == 0x81 && (u8(second + 2) & 0xF8u) == 0xF8u) {
                                const auto imm2 = load_value<std::uint32_t>(buf, second + 3);
                                auto body2 = second + 7;
                                if (u8(body2) == 0x75) body2 += 2;
                                else if (body2 + 6 <= buf.size() && u8(body2) == 0x0F && u8(body2 + 1) == 0x85) body2 += 6;
                                else body2 = buf.size();
                                const auto end1 = find_vmovq_to_xmm0(first, second);
                                const auto end2 = find_vmovq_to_xmm0(body2, body2 + 192);
                                if (end1 && end2) {
                                    auto code1 = inline_prefix, code2 = inline_prefix;
                                    code1.insert(code1.end(), buf.begin() + first, buf.begin() + end1);
                                    code2.insert(code2.end(), buf.begin() + body2, buf.begin() + end2);
                                    pending_programs[{Address(imm1) << klass_shift_, 0xFFFFu, entry}] = std::move(code1);
                                    pending_programs[{Address(imm2) << klass_shift_, 0xFFFFu, entry}] = std::move(code2);
                                    val_out.itable_slot = 0xFFFFu; val_out.program_id = entry; val_out.iface = 0;
                                    val_out.selector = 0; val_out.valid = true; pc = end1; continue;
                                }
                            }
                            if (!key_out.valid && key_out.helper_off && key_inline_register < 16) {
                                std::size_t mix = 0;
                                for (std::size_t i = first; i + 4 <= second; ++i) {
                                    if (u8(i) == 0x4C && u8(i+1) == 0x8B && u8(i+2) == 0x14 && u8(i+3) == 0x24) { mix = i; break; }
                                    if (u8(i) == 0x48 && u8(i+1) == 0x33 && u8(i+2) == 0xCD && key_inline_register == 1) { mix = i; break; }
                                    const auto prefix = u8(i), modrm = u8(i + 2);
                                    if (prefix >= 0x48 && prefix <= 0x4F && (modrm & 0xC0u) == 0xC0u &&
                                        (u8(i + 1) == 0x33 || u8(i + 1) == 0x31)) {
                                        const unsigned reg = ((modrm >> 3) & 7u) + ((prefix & 4u) ? 8u : 0u);
                                        const unsigned other = (modrm & 7u) + ((prefix & 1u) ? 8u : 0u);
                                        if ((reg == key_inline_register && other == coordinate_register) ||
                                            (other == key_inline_register && reg == coordinate_register)) { mix = i; break; }
                                    }
                                }
                                Address iface = 0; unsigned slot = 0; std::uint32_t selector = 0; bool found_call = false;
                                for (std::size_t i = second; i + 15 <= buf.size() && i < second + 160; ++i) {
                                    if (u8(i) == 0x41 && u8(i+1) == 0xB9) selector = load_value<std::uint32_t>(buf, i+2);
                                    if (u8(i) == 0x48 && u8(i+1) == 0xB8 && u8(i+10) == 0xE8) {
                                        iface = load_value<Address>(buf, i+2);
                                        const auto relative = load_value<std::int32_t>(buf, i+11);
                                        const auto thunk = static_cast<Address>(static_cast<std::int64_t>(entry + i + 15) + relative);
                                        if (parse_thunk_slot(thunk, slot)) { found_call = true; break; }
                                    }
                                }
                                if (mix && found_call) {
                                    std::vector<std::byte> program{std::byte(0x4C | (key_inline_register >= 8 ? 1 : 0)), std::byte{0x89}, std::byte(0xC0 | (key_inline_register & 7))};
                                    program.insert(program.end(), buf.begin() + first, buf.begin() + mix);
                                    program.push_back(std::byte(0x48 | (key_inline_register >= 8 ? 4 : 0)));
                                    program.push_back(std::byte{0x89}); program.push_back(std::byte(0xC0 | ((key_inline_register & 7) << 3)));
                                    program.push_back(std::byte{0xC3});
                                    if (eval_leaf_bytes(program, false, 123, selector)) {
                                        pending_programs[{Address(imm1) << klass_shift_, inline_key_cache_slot, entry}] = std::move(program);
                                        key_out.iface = iface; key_out.selector = selector; key_out.itable_slot = slot;
                                        key_out.program_id = entry; key_out.valid = true; pc = mix; continue;
                                    }
                                }
                            }
                        }
                    }
                    if (!val_out.valid && val_out.helper_off != 0 && pc + 2 <= buf.size() &&
                        (u8(pc) == 0x74 || (u8(pc) == 0x0F && pc + 6 <= buf.size() && u8(pc + 1) == 0x84))) {
                        std::size_t t1 = 0;
                        if (u8(pc) == 0x74) {
                            t1 = static_cast<std::size_t>(static_cast<std::ptrdiff_t>(pc + 2) + static_cast<std::int8_t>(u8(pc + 1)));
                            pc += 2;
                        } else {
                            t1 = static_cast<std::size_t>(static_cast<std::ptrdiff_t>(pc + 6) + load_value<std::int32_t>(buf, pc + 2));
                            pc += 6;
                        }
                        if ((pc + 7 <= buf.size() && u8(pc) == 0x41 && u8(pc + 1) == 0x81 && (u8(pc + 2) & 0xF8u) == 0xF8u) ||
                            (pc + 6 <= buf.size() && u8(pc) == 0x81 && (u8(pc + 1) & 0xF8u) == 0xF8u)) {
                            const std::size_t cmp2_len = (u8(pc) == 0x41) ? 7u : 6u;
                            const auto imm2 = load_value<std::uint32_t>(buf, pc + cmp2_len - 4u);
                            pc += cmp2_len;
                            if (pc + 6 <= buf.size() && u8(pc) == 0x0F && u8(pc + 1) == 0x85) pc += 6;
                            else if (pc + 2 <= buf.size() && u8(pc) == 0x75) pc += 2;
                            const std::size_t b2_start = pc;
                            const std::size_t b2_end = find_vmovq_to_xmm0(b2_start, t1);
                            const std::size_t b1_end = (t1 < buf.size()) ? find_vmovq_to_xmm0(t1, t1 + 160) : 0;
                            if (b2_end && b1_end) {
                                std::vector<std::byte> code2 = inline_prefix;
                                code2.insert(code2.end(), buf.begin() + b2_start, buf.begin() + b2_end);
                                std::vector<std::byte> code1 = inline_prefix;
                                code1.insert(code1.end(), buf.begin() + t1, buf.begin() + b1_end);
                                pending_programs[{Address(imm2) << klass_shift_, 0xFFFFu, entry}] = std::move(code2);
                                pending_programs[{Address(imm1) << klass_shift_, 0xFFFFu, entry}] = std::move(code1);
                                val_out.itable_slot = 0xFFFFu;
                                val_out.program_id = entry;
                                val_out.iface = 0;
                                val_out.selector = 0;
                                val_out.valid = true;
                                pc = b1_end;
                                continue;
                            }
                        }
                    }
                    if (!key_out.valid && key_out.helper_off && key_inline_register < 16 && pc + 2 <= buf.size() &&
                        (u8(pc) == 0x74 || (u8(pc) == 0x0F && pc + 6 <= buf.size() && u8(pc + 1) == 0x84))) {
                        const auto jump_len = u8(pc) == 0x74 ? 2u : 6u;
                        const auto displacement = jump_len == 2 ? std::int32_t(static_cast<std::int8_t>(u8(pc + 1))) : load_value<std::int32_t>(buf, pc + 2);
                        const auto target = static_cast<std::ptrdiff_t>(pc + jump_len) + displacement;
                        const auto cmp2 = pc + jump_len;
                        if (target > static_cast<std::ptrdiff_t>(cmp2) && static_cast<std::size_t>(target) < buf.size() &&
                            cmp2 + 7 <= buf.size() && u8(cmp2) == 0x41 && u8(cmp2 + 1) == 0x81 &&
                            (u8(cmp2 + 2) & 0xF8u) == 0xF8u) {
                            const auto imm2 = load_value<std::uint32_t>(buf, cmp2 + 3);
                            auto body2 = cmp2 + 7;
                            if (u8(body2) == 0x75) body2 += 2;
                            else if (body2 + 6 <= buf.size() && u8(body2) == 0x0F && u8(body2 + 1) == 0x85) body2 += 6;
                            else body2 = buf.size();
                            const auto body1 = static_cast<std::size_t>(target);
                            if (body1 >= 2 && body2 < body1 - 2 && u8(body1 - 2) == 0xEB) {
                                const auto join = static_cast<std::ptrdiff_t>(body1) + static_cast<std::int8_t>(u8(body1 - 1));
                                if (join > target && static_cast<std::size_t>(join) < buf.size()) {
                                    const auto mix = static_cast<std::size_t>(join);
                                    if (mix + 8 > buf.size() || u8(mix) != 0xC4 || u8(mix + 2) != 0xF9 ||
                                        u8(mix + 3) != 0x7E || (u8(mix + 5) & 0xF8u) != 0x48u ||
                                        u8(mix + 6) != 0x33 || (u8(mix + 7) & 0xC0u) != 0xC0u) return false;
                                    const unsigned output_register = ((u8(mix + 7) >> 3) & 7u) | ((u8(mix + 5) & 4u) ? 8u : 0u);
                                    auto program = [&](std::size_t start, std::size_t end) {
                                        std::vector<std::byte> code{std::byte(0x4C | (key_inline_register >= 8 ? 1 : 0)), std::byte{0x89}, std::byte(0xC0 | (key_inline_register & 7))};
                                        code.insert(code.end(), buf.begin() + start, buf.begin() + end);
                                        code.push_back(std::byte(0x48 | (output_register >= 8 ? 4 : 0)));
                                        code.push_back(std::byte{0x89}); code.push_back(std::byte(0xC0 | ((output_register & 7) << 3)));
                                        code.push_back(std::byte{0xC3});
                                        return code;
                                    };
                                    auto code1 = program(body1, static_cast<std::size_t>(join));
                                    auto code2 = program(body2, body1 - 2);
                                    if (eval_leaf_bytes(code1, false, 123, 0) && eval_leaf_bytes(code2, false, 123, 0)) {
                                        pending_programs[{Address(imm1) << klass_shift_, inline_key_cache_slot, entry}] = std::move(code1);
                                        pending_programs[{Address(imm2) << klass_shift_, inline_key_cache_slot, entry}] = std::move(code2);
                                        key_out.itable_slot = 0xFFFFu; key_out.program_id = entry;
                                        key_out.iface = 0; key_out.selector = 0; key_out.valid = true;
                                        pc = static_cast<std::size_t>(join); continue;
                                    }
                                }
                            }
                        }
                    }
                    continue;
                }
                if (b0 == 0x0F && pc + 6 <= buf.size() && u8(pc + 1) == 0x85) {
                    pc += 6;
                    continue;
                }
                if (b0 == 0x75 && pc + 2 <= buf.size()) {
                    pc += 2;
                    continue;
                }
                if ((b0 == 0x48 || b0 == 0x49) && pc + 4 <= buf.size() && u8(pc + 1) == 0xC1 &&
                    (u8(pc + 2) >= 0xE0 && u8(pc + 2) <= 0xE7)) {
                    pc += 4;
                    continue;
                }
                if ((b0 == 0x49 || b0 == 0x4B || b0 == 0x4D || b0 == 0x4F) && pc + 4 <= buf.size() &&
                    u8(pc + 1) == 0x8D && (u8(pc + 2) & 0xC7u) == 0x04u && (u8(pc + 3) & 0xC7u) == 0xC4u) {
                    const unsigned destination = ((u8(pc + 2) >> 3) & 7u) | ((b0 & 4u) ? 8u : 0u);
                    helper_aliases[destination] = cur_helper;
                    pc += 4;
                    continue;
                }
                if ((b0 == 0x41 || b0 == 0x45) && pc + 4 <= buf.size() && u8(pc + 1) == 0x8B &&
                    (u8(pc + 2) & 0xC0u) == 0x40u && (u8(pc + 2) & 7u) != 4u) {
                    cur_dec = u8(pc + 3);
                    pc += 4;
                    continue;
                }
                if (b0 == 0xC4 && pc + 6 <= buf.size() && (u8(pc + 1) == 0xC1 || u8(pc + 1) == 0xE1) &&
                    u8(pc + 2) == 0x7B && u8(pc + 3) == 0x10 &&
                    ((u8(pc + 4) & 0xC0u) == 0x40u || (u8(pc + 4) & 0xC0u) == 0x80u) && (u8(pc + 4) & 7u) != 4u) {
                    const auto disp_size = (u8(pc + 4) & 0xC0u) == 0x40u ? 1u : 4u;
                    if (pc + 5 + disp_size > buf.size()) return false;
                    const auto displacement = disp_size == 1 ? std::int32_t(static_cast<std::int8_t>(u8(pc + 5))) : load_value<std::int32_t>(buf, pc + 5);
                    if (displacement < 12 || displacement > 4096) return false;
                    val_out.helper_off = cur_helper;
                    val_out.val_off = static_cast<std::size_t>(displacement);
                    val_out.dec_off = cur_dec;
                    val_out.valid = false;
                    pc += 5 + disp_size;
                    if (pc + 5 <= buf.size() &&
                        (u8(pc) == 0x41 || u8(pc) == 0x43 || u8(pc) == 0x45 || u8(pc) == 0x47) &&
                        u8(pc + 1) == 0x8B && u8(pc + 4) == 0x08) {
                        pc += 5;
                        const std::size_t p_start = pc;
                        while (pc < buf.size()) {
                            if (pc + 5 <= buf.size() && u8(pc) == 0xC4 &&
                                (u8(pc + 1) == 0xC1 || u8(pc + 1) == 0xE1) &&
                                u8(pc + 2) == 0xF9 && u8(pc + 3) == 0x7E) {
                                pc += 5;
                            } else if (pc + 4 <= buf.size() && u8(pc) == 0xC5 &&
                                       u8(pc + 1) == 0xF9 && u8(pc + 2) == 0x7E) {
                                pc += 4;
                            } else if (pc + 5 <= buf.size() && u8(pc) == 0x66 &&
                                       (u8(pc + 1) == 0x48 || u8(pc + 1) == 0x49) &&
                                       u8(pc + 2) == 0x0F && u8(pc + 3) == 0x7E) {
                                pc += 5;
                            } else if (pc + 10 <= buf.size() && (u8(pc) == 0x48 || u8(pc) == 0x49) &&
                                       (u8(pc + 1) >= 0xB8 && u8(pc + 1) <= 0xBF)) {
                                pc += 10;
                            } else {
                                break;
                            }
                        }
                        inline_prefix.assign(buf.begin() + p_start, buf.begin() + pc);
                    }
                    continue;
                }
                if (b0 == 0xC5 && pc + 5 <= buf.size() && u8(pc + 1) == 0xFB &&
                    u8(pc + 2) == 0x10 && u8(pc + 3) == 0x42) {
                    val_out.helper_off = 0;
                    val_out.val_off = u8(pc + 4);
                    val_out.dec_off = 0;
                    val_out.selector = 0;
                    val_out.iface = 0;
                    val_out.itable_slot = 0;
                    val_out.valid = true;
                    pc += 5;
                    continue;
                }
                if (b0 == 0xF2 && pc + 5 <= buf.size() && u8(pc + 1) == 0x0F &&
                    u8(pc + 2) == 0x10 && u8(pc + 3) == 0x42) {
                    val_out = {true, 0, u8(pc + 4), 0, 0, 0, 0};
                    pc += 5;
                    continue;
                }
                if ((b0 == 0x4C || b0 == 0x4D || b0 == 0x49) && pc + 4 <= buf.size() && u8(pc + 1) == 0x8B &&
                    (u8(pc + 2) & 0xC0u) == 0x40u && (u8(pc + 2) & 7u) != 4u) {
                    key_out.helper_off = cur_helper;
                    key_out.val_off = u8(pc + 3);
                    key_out.dec_off = cur_dec;
                    key_out.valid = false;
                    key_inline_register = ((u8(pc + 2) >> 3) & 7u) | ((b0 & 4u) ? 8u : 0u);
                    pc += 4;
                    continue;
                }
                if ((b0 == 0x48 || b0 == 0x49) && pc + 3 <= buf.size() && u8(pc + 1) == 0x8B &&
                    (u8(pc + 2) & 0xF8u) == 0xD0u) {
                    pc += 3;
                    continue;
                }
                if (b0 == 0x41 && pc + 6 <= buf.size() && u8(pc + 1) == 0xB8) {
                    val_out.selector = load_value<std::uint32_t>(buf, pc + 2);
                    pc += 6;
                    continue;
                }
                if (b0 == 0x41 && pc + 6 <= buf.size() && u8(pc + 1) == 0xB9) {
                    key_out.selector = load_value<std::uint32_t>(buf, pc + 2);
                    pc += 6;
                    continue;
                }
                if (b0 == 0x48 && pc + 10 <= buf.size() && u8(pc + 1) == 0xB8) {
                    cur_iface = load_value<Address>(buf, pc + 2);
                    pc += 10;
                    continue;
                }
                if (b0 == 0xE8 && pc + 5 <= buf.size()) {
                    const auto rel = load_value<std::int32_t>(buf, pc + 1);
                    const Address thunk = static_cast<Address>(static_cast<std::int64_t>(entry + pc + 5) + rel);
                    unsigned slot = 0;
                    if (parse_thunk_slot(thunk, slot)) {
                        if (!val_out.valid && val_out.helper_off != 0) {
                            val_out.iface = cur_iface;
                            val_out.itable_slot = slot;
                            val_out.valid = true;
                        } else if (!key_out.valid && key_out.helper_off != 0) {
                            key_out.iface = cur_iface;
                            key_out.itable_slot = slot;
                            key_out.valid = true;
                        }
                    }
                    pc += 5;
                    continue;
                }
                if (b0 == 0xC5 && pc + 5 <= buf.size() && u8(pc + 1) == 0xFB &&
                    u8(pc + 2) == 0x11 && u8(pc + 3) == 0x04 && u8(pc + 4) == 0x24) {
                    pc += 5;
                    continue;
                }
                if (b0 == 0xC4 && pc + 5 <= buf.size() && (u8(pc + 1) == 0xC1 || u8(pc + 1) == 0xE1) &&
                    u8(pc + 2) == 0xF9 && (u8(pc + 3) == 0x7E || u8(pc + 3) == 0x6E)) {
                    if (val_out.valid && u8(pc + 3) == 0x7E && (u8(pc + 4) & 0xF8u) == 0xC0u)
                        coordinate_register = (u8(pc + 4) & 7u) + (u8(pc + 1) == 0xC1 ? 8u : 0u);
                    pc += 5;
                    continue;
                }
                if (b0 == 0x66 && pc + 5 <= buf.size() && (u8(pc + 1) == 0x48 || u8(pc + 1) == 0x49) &&
                    u8(pc + 2) == 0x0F && (u8(pc + 3) == 0x7E || u8(pc + 3) == 0x6E)) {
                    if (val_out.valid && u8(pc + 3) == 0x7E && (u8(pc + 4) & 0xF8u) == 0xC0u)
                        coordinate_register = (u8(pc + 4) & 7u) + ((u8(pc + 1) & 1u) ? 8u : 0u);
                    pc += 5;
                    continue;
                }
                if (b0 == 0x4C && pc + 4 <= buf.size() && u8(pc + 1) == 0x8B &&
                    u8(pc + 2) == 0x14 && u8(pc + 3) == 0x24) {
                    pc += 4;
                    continue;
                }
                if ((b0 == 0x48 || b0 == 0x4C) && pc + 3 <= buf.size() && u8(pc + 1) == 0x33) {
                    const auto modrm = u8(pc + 2);
                    if ((modrm & 0xC0u) == 0x40u && pc + 4 <= buf.size()) {
                        const unsigned base_r = modrm & 7u;
                        if (base_r == 2u || base_r == 5u) {
                            key_out.helper_off = 0;
                            key_out.val_off = u8(pc + 3);
                            key_out.dec_off = 0;
                            key_out.selector = 0;
                            key_out.iface = 0;
                            key_out.itable_slot = 0;
                            key_out.valid = true;
                        }
                        pc += 4;
                        continue;
                    }
                    if ((modrm & 0xC0u) == 0xC0u) {
                        pc += 3;
                        continue;
                    }
                }
                if ((b0 == 0x49 || b0 == 0x4D) && pc + 3 <= buf.size() && u8(pc + 1) == 0x33 &&
                    (u8(pc + 2) & 0xC0u) == 0xC0u) {
                    pc += 3;
                    continue;
                }
                if (b0 == 0x85 && pc + 6 <= buf.size() && u8(pc + 1) == 0x05) {
                    pc += 6;
                    continue;
                }
                break;
            }
            if (!returned || !val_out.valid || !key_out.valid) return false;
            for (auto& [key, program] : pending_programs) leaf_code_cache_[key] = std::move(program);
            return true;
        } catch (const Error&) {
            return false;
        }
    }

    static std::optional<std::uint64_t> eval_leaf_bytes(std::span<const std::byte> code,
                                                        bool is_double,
                                                        std::uint64_t val64,
                                                        std::uint32_t sel32) noexcept {
        std::array<std::uint64_t, 17> regs{};
        std::array<std::uint64_t, 64> stack_slots{};
        if (is_double) {
            regs[16] = val64;
            regs[8] = sel32;
        } else {
            regs[8] = val64;
            regs[9] = sel32;
        }
        bool started = false;
        bool output_written = false;
        const auto u8 = [&](std::size_t idx) noexcept {
            return std::to_integer<std::uint8_t>(code[idx]);
        };
        auto check_start_reg = [&](unsigned r) noexcept {
            if (!started) {
                if (is_double ? (r == 8) : (r == 8 || r == 9)) {
                    started = true;
                }
            }
        };

        auto apply_alu = [&](unsigned subop, unsigned dst, std::uint64_t rhs, bool w64) noexcept {
            if (!w64) {
                const std::uint32_t a = static_cast<std::uint32_t>(regs[dst]);
                const std::uint32_t b = static_cast<std::uint32_t>(rhs);
                std::uint32_t r = a;
                switch (subop) {
                case 0: r = a + b; break;
                case 1: r = a | b; break;
                case 4: r = a & b; break;
                case 5: r = a - b; break;
                case 6: r = a ^ b; break;
                default: break;
                }
                regs[dst] = r;
            } else {
                const std::uint64_t a = regs[dst];
                std::uint64_t r = a;
                switch (subop) {
                case 0: r = a + rhs; break;
                case 1: r = a | rhs; break;
                case 4: r = a & rhs; break;
                case 5: r = a - rhs; break;
                case 6: r = a ^ rhs; break;
                default: break;
                }
                regs[dst] = r;
            }
        };

        auto apply_shift = [&](unsigned subop, unsigned dst, unsigned cnt, bool w64) noexcept {
            if (!w64) {
                const std::uint32_t a = static_cast<std::uint32_t>(regs[dst]);
                const unsigned c = cnt & 31u;
                std::uint32_t r = a;
                switch (subop) {
                case 0: r = std::rotl(a, static_cast<int>(c)); break;
                case 1: r = std::rotr(a, static_cast<int>(c)); break;
                case 4: r = c ? (a << c) : a; break;
                case 5: r = c ? (a >> c) : a; break;
                case 7: r = c ? static_cast<std::uint32_t>(static_cast<std::int32_t>(a) >> c) : a; break;
                default: break;
                }
                regs[dst] = r;
            } else {
                const std::uint64_t a = regs[dst];
                const unsigned c = cnt & 63u;
                std::uint64_t r = a;
                switch (subop) {
                case 0: r = std::rotl(a, static_cast<int>(c)); break;
                case 1: r = std::rotr(a, static_cast<int>(c)); break;
                case 4: r = c ? (a << c) : a; break;
                case 5: r = c ? (a >> c) : a; break;
                case 7: r = c ? static_cast<std::uint64_t>(static_cast<std::int64_t>(a) >> c) : a; break;
                default: break;
                }
                regs[dst] = r;
            }
        };

        for (std::size_t pc = 0; pc < code.size();) {
            const auto b0 = u8(pc);
            if (b0 == 0xC3) {
                if (!started || (is_double && !output_written)) return std::nullopt;
                return is_double ? regs[16] : regs[0];
            }
            if (b0 == 0x90 || (b0 >= 0x50 && b0 <= 0x5F)) {
                pc += 1;
                continue;
            }
            // Skip C1 stack-bang (89 84 24 00 90 FF FF)
            if (b0 == 0x89 && pc + 7 <= code.size() && u8(pc + 1) == 0x84 && u8(pc + 2) == 0x24) {
                pc += 7;
                continue;
            }
            // Skip safepoint poll test (85 05 disp32)
            if (b0 == 0x85 && pc + 6 <= code.size() && u8(pc + 1) == 0x05) {
                pc += 6;
                continue;
            }
            // Skip C1 entry counter conditional jump (0F 84 disp32) before start
            if (!started && b0 == 0x0F && pc + 6 <= code.size() && u8(pc + 1) == 0x84) {
                pc += 6;
                continue;
            }
            if (b0 == 0x66 && pc + 5 <= code.size() && (u8(pc + 1) == 0x48 || u8(pc + 1) == 0x49) &&
                u8(pc + 2) == 0x0F && (u8(pc + 4) & 0xC0u) == 0xC0u) {
                const unsigned reg = (u8(pc + 4) & 7u) | ((u8(pc + 1) & 1u) ? 8u : 0u);
                if (u8(pc + 3) == 0x7E) { regs[reg] = regs[16]; started = true; }
                else if (u8(pc + 3) == 0x6E) { regs[16] = regs[reg]; output_written = true; }
                else return std::nullopt;
                pc += 5;
                continue;
            }
            if (b0 == 0xF2 && pc + 6 <= code.size() && u8(pc + 1) == 0x0F &&
                (u8(pc + 2) == 0x10 || u8(pc + 2) == 0x11) && u8(pc + 3) == 0x44 && u8(pc + 4) == 0x24) {
                const auto slot = (u8(pc + 5) / 8u) & 63u;
                if (u8(pc + 2) == 0x11) { stack_slots[slot] = regs[16]; started = true; }
                else { regs[16] = stack_slots[slot]; output_written = true; }
                pc += 6;
                continue;
            }
            if (b0 == 0xC4 && pc + 5 <= code.size()) {
                const auto b1 = u8(pc + 1);
                const auto op = u8(pc + 3);
                const auto modrm = u8(pc + 4);
                const unsigned rm_reg = ((~b1 & 0x20u) ? 8u : 0u) | (modrm & 7u);
                if (op == 0x7E) {
                    regs[rm_reg] = regs[16];
                    started = true;
                    pc += 5;
                    continue;
                }
                if (op == 0x6E) {
                    regs[16] = regs[rm_reg];
                    output_written = true;
                    pc += 5;
                    continue;
                }
                return std::nullopt;
            }
            if (b0 == 0xC5 && pc + 4 <= code.size()) {
                const auto b1 = u8(pc + 1);
                const auto op = u8(pc + 2);
                const auto modrm = u8(pc + 3);
                // C1 stack spill/reload: vmovsd [rsp+disp8], xmm0 (C5 FB 11 44 24 disp8) or vmovsd xmm0, [rsp+disp8] (C5 FB 10 44 24 disp8)
                if ((op == 0x11 || op == 0x10) && modrm == 0x44 && pc + 6 <= code.size() && u8(pc + 4) == 0x24) {
                    const unsigned slot_idx = (u8(pc + 5) / 8u) & 63u;
                    if (op == 0x11) {
                        stack_slots[slot_idx] = regs[16];
                        started = true;
                        pc += 6;
                        continue;
                    } else {
                        regs[16] = stack_slots[slot_idx];
                        output_written = true;
                        pc += 6;
                        continue;
                    }
                }
                const unsigned rm_reg = ((~b1 & 0x80u) ? 8u : 0u) | (modrm & 7u);
                if (op == 0x7E) {
                    regs[rm_reg] = regs[16];
                    started = true;
                    pc += 4;
                    continue;
                }
                if (op == 0x6E) {
                    regs[16] = regs[rm_reg];
                    output_written = true;
                    pc += 4;
                    continue;
                }
                return std::nullopt;
            }

            std::uint8_t rex = 0;
            if (b0 >= 0x40 && b0 <= 0x4F) {
                rex = b0;
                pc += 1;
                if (pc >= code.size()) return std::nullopt;
            }
            const bool w64 = (rex & 0x08u) != 0;
            const unsigned rex_r = (rex & 0x04u) ? 8u : 0u;
            const unsigned rex_b = (rex & 0x01u) ? 8u : 0u;
            const auto op = u8(pc++);

            if (op >= 0xB8 && op <= 0xBF) {
                const unsigned dst = (op - 0xB8u) | rex_b;
                if (w64) {
                    if (pc + 8 > code.size()) return std::nullopt;
                    const auto imm = load_value<std::uint64_t>(code, pc);
                    pc += 8;
                    // Check for C1 MethodData counter increment: movabs reg, MethodData; add qword ptr [reg+disp32], 1
                    if (pc + 8 <= code.size() && (u8(pc) == 0x48 || u8(pc) == 0x49) &&
                        u8(pc + 1) == 0x83 && (u8(pc + 2) & 0xF8u) == 0x80u && u8(pc + 7) == 0x01) {
                        pc += 8;
                        continue;
                    }
                    if (dst < 16) regs[dst] = imm;
                } else {
                    if (pc + 4 > code.size()) return std::nullopt;
                    const auto imm = load_value<std::uint32_t>(code, pc);
                    pc += 4;
                    if (dst < 16) regs[dst] = imm;
                }
                continue;
            }
            if (op == 0x81 || op == 0x83) {
                if (pc >= code.size()) return std::nullopt;
                const auto modrm = u8(pc++);
                if ((modrm & 0xC0u) != 0xC0u) {
                    // Memory destination (e.g. C1 MethodData counter add [reg+disp32], 1)
                    if ((modrm & 7u) == 4u) pc += 1;
                    if ((modrm & 0xC0u) == 0x40u) pc += 1;
                    else if ((modrm & 0xC0u) == 0x80u) pc += 4;
                    pc += (op == 0x81) ? 4 : 1;
                    continue;
                }
                const unsigned subop = (modrm >> 3) & 7u;
                const unsigned dst = (modrm & 7u) | rex_b;
                std::uint64_t imm = 0;
                if (op == 0x81) {
                    if (pc + 4 > code.size()) return std::nullopt;
                    const auto v32 = load_value<std::uint32_t>(code, pc);
                    pc += 4;
                    imm = w64 ? sign_extend_32(v32) : v32;
                } else {
                    if (pc + 1 > code.size()) return std::nullopt;
                    const auto v8 = static_cast<std::int8_t>(u8(pc++));
                    imm = static_cast<std::uint64_t>(static_cast<std::int64_t>(v8));
                }
                if (dst != 4 && dst < 16) {
                    check_start_reg(dst);
                    if (started && subop != 7u) {
                        apply_alu(subop, dst, imm, w64);
                    }
                }
                continue;
            }
            if (op == 0xC1 || op == 0xD1 || op == 0xD3) {
                if (pc >= code.size()) return std::nullopt;
                const auto modrm = u8(pc++);
                const unsigned subop = (modrm >> 3) & 7u;
                const unsigned dst = (modrm & 7u) | rex_b;
                unsigned cnt = 1;
                if (op == 0xC1) {
                    if (pc >= code.size()) return std::nullopt;
                    cnt = u8(pc++);
                } else if (op == 0xD3) {
                    cnt = static_cast<unsigned>(regs[1]);
                }
                check_start_reg(dst);
                if (started && dst < 16) {
                    apply_shift(subop, dst, cnt, w64);
                }
                continue;
            }
            if (op == 0x63) {
                if (pc >= code.size()) return std::nullopt;
                const auto modrm = u8(pc++);
                const unsigned dst = ((modrm >> 3) & 7u) | rex_r;
                const unsigned src = (modrm & 7u) | rex_b;
                check_start_reg(src);
                check_start_reg(dst);
                if (started && dst < 16 && src < 16) {
                    regs[dst] = sign_extend_32(static_cast<std::uint32_t>(regs[src]));
                }
                continue;
            }
            if (op == 0x89 || op == 0x8B) {
                if (pc >= code.size()) return std::nullopt;
                const auto modrm = u8(pc++);
                if ((modrm & 0xC0u) != 0xC0u) {
                    const unsigned r_reg = ((modrm >> 3) & 7u) | rex_r;
                    bool has_sib = (modrm & 7u) == 4u;
                    std::uint8_t sib = has_sib && pc < code.size() ? u8(pc++) : 0;
                    std::int32_t disp = 0;
                    if ((modrm & 0xC0u) == 0x40u && pc < code.size()) {
                        disp = static_cast<std::int8_t>(u8(pc++));
                    } else if ((modrm & 0xC0u) == 0x80u && pc + 4 <= code.size()) {
                        disp = load_value<std::int32_t>(code, pc);
                        pc += 4;
                    }
                    if (has_sib && sib == 0x24 && disp >= 0 && disp < 512 && r_reg < 16) {
                        const unsigned slot_idx = (static_cast<unsigned>(disp) / 8u) & 63u;
                        if (op == 0x8B) {
                            regs[r_reg] = stack_slots[slot_idx];
                        } else {
                            stack_slots[slot_idx] = regs[r_reg];
                        }
                    }
                    continue;
                }
                const unsigned r_reg = ((modrm >> 3) & 7u) | rex_r;
                const unsigned rm_reg = (modrm & 7u) | rex_b;
                const unsigned dst = (op == 0x8B) ? r_reg : rm_reg;
                const unsigned src = (op == 0x8B) ? rm_reg : r_reg;
                check_start_reg(src);
                check_start_reg(dst);
                if (started && dst < 16 && src < 16) {
                    regs[dst] = w64 ? regs[src] : static_cast<std::uint32_t>(regs[src]);
                }
                continue;
            }
            if (op == 0x01 || op == 0x03 || op == 0x09 || op == 0x0B ||
                op == 0x21 || op == 0x23 || op == 0x29 || op == 0x2B ||
                op == 0x31 || op == 0x33) {
                if (pc >= code.size()) return std::nullopt;
                const auto modrm = u8(pc++);
                if ((modrm & 0xC0u) != 0xC0u) return std::nullopt;
                const unsigned r_reg = ((modrm >> 3) & 7u) | rex_r;
                const unsigned rm_reg = (modrm & 7u) | rex_b;
                const bool rm_is_src = (op & 2u) != 0;
                const unsigned dst = rm_is_src ? r_reg : rm_reg;
                const unsigned src = rm_is_src ? rm_reg : r_reg;
                const unsigned subop = (op >> 3) & 7u;
                check_start_reg(src);
                check_start_reg(dst);
                if (started && dst < 16 && src < 16) {
                    apply_alu(subop, dst, regs[src], w64);
                }
                continue;
            }
            return std::nullopt;
        }
        if (is_double && started && output_written) return regs[16];
        return std::nullopt;
    }


private:
    const Memory* memory_;
    unsigned klass_shift_;
    CodeCache& leaf_code_cache_;
};
} // namespace jvm_bridge::esp
