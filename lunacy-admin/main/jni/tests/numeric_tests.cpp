#include "jvm_bridge/numeric_code.hpp"
#include "numeric_fixtures.hpp"
#include "numeric_restart_fixtures.hpp"
#include "numeric_register_fixtures.hpp"
#include "numeric_monomorphic_fixtures.hpp"
#include <iostream>

using namespace jvm_bridge;
using namespace jvm_bridge::esp;

namespace {
void expect(bool value, const char* message) { if (!value) throw std::runtime_error(message); }

std::vector<std::byte> hex(std::string_view text) {
    std::vector<std::byte> bytes;
    int high = -1;
    for (const unsigned char c : text) {
        if (c == ' ' || c == '\n') continue;
        const int v = c <= '9' ? c - '0' : c - 'a' + 10;
        expect(v >= 0 && v < 16, "Invalid fixture hex");
        if (high < 0) high = v;
        else { bytes.push_back(std::byte((high << 4) | v)); high = -1; }
    }
    expect(high < 0, "Incomplete fixture hex");
    return bytes;
}

template<class T> void patch(std::vector<std::byte>& bytes, std::size_t at, T value) {
    expect(at <= bytes.size() && sizeof(T) <= bytes.size() - at, "Invalid fixture patch");
    std::memcpy(bytes.data() + at, &value, sizeof(T));
}

class CodeMemory final : public Memory {
public:
    void put(Address address, std::vector<std::byte> code) {
        code.resize(1024, std::byte{0xCC});
        regions_[address] = std::move(code);
    }
    void read(Address address, std::span<std::byte> destination) const override {
        for (const auto& [base, data] : regions_) {
            if (address >= base && address - base <= data.size() && destination.size() <= data.size() - (address - base)) {
                std::copy_n(data.begin() + (address - base), destination.size(), destination.begin());
                return;
            }
        }
        throw ReadFailure("Fixture code range is unmapped");
    }
    std::vector<Region> regions() const override { return {}; }
    const Identity& identity() const noexcept override { return id_; }
    bool alive() const noexcept override { return true; }
private:
    Identity id_{};
    std::map<Address, std::vector<std::byte>> regions_;
};

std::size_t pattern(const std::vector<std::byte>& bytes, std::string_view sequence) {
    const auto needle = hex(sequence);
    auto found = std::search(bytes.begin(), bytes.end(), needle.begin(), needle.end());
    expect(found != bytes.end(), "Missing fixture instruction");
    return std::size_t(found - bytes.begin());
}

void relocated_getters(Address base) {
    CodeMemory memory;
    NumericCodeReader::CodeCache cache;
    NumericCodeReader reader(memory, 3, cache);
    NumericSourceSpec source{}, key{};
    for (const bool first_axis : {true, false}) {
        auto code = hex(first_axis ? numeric_fixtures::monomorphic_float : numeric_fixtures::monomorphic_native);
        const std::size_t call = first_axis ? 0xC3 : 0x9F;
        const std::size_t join = first_axis ? 0x93 : 0x70;
        patch(code, call + 1, static_cast<std::int32_t>((base + 0x3000) - (base + call + 5)));
        patch(code, call - 8, Address{base + 0x5000});
        memory.put(base + 0x3000, hex("4d 8d 52 20 c3"));
        memory.put(base, code);
        NumericCodeReader::CodeCache programs;
        NumericCodeReader current(memory, 3, programs);
        NumericSourceSpec value{}, decoded_key{};
        expect(current.parse_getter_method(base, value, decoded_key), "Single-class inline coordinate getter was rejected");
        expect(value.helper_off == 96 && value.val_off == (first_axis ? 32 : 40) && value.dec_off == 60 &&
               value.itable_slot == 4 && value.iface == base + 0x5000 && value.program_id == base &&
               value.selector == (first_axis ? 0xF9D87EABu : 0xAB484AE6u) && decoded_key.valid &&
               decoded_key.helper_off == 0 && decoded_key.val_off == 48,
               "Monomorphic coordinate layout or fallback metadata is incorrect");
        for (const auto raw : {0ull, 0xFFFFFFFFFFFFFFFFull, 0x123456789ABCDEF0ull}) {
            const auto expected = first_axis
                ? (((((raw ^ 0x5909B1EEull) + 0x01A88254E22F4869ull) ^ 0x6C7D43767227DC66ull) +
                     0xE79E0DFBC088AD50ull) ^ 0x0EC3B52A42F6B7D2ull) + 0x023869EEDD654BFDull
                : std::rotl(((raw ^ 0x1D58E2F9ull) + 0xBC6734375E58FDB2ull) ^ 0x35BA7298AF128881ull, 42);
            expect(NumericCodeReader::eval_leaf_bytes(programs.at({Address{0xF8150552} << 3, inline_position_slot, base}), true, raw, value.selector) == expected,
                   "Single-class coordinate arithmetic differs from captured JIT code");
        }
        auto invalid_join = code;
        invalid_join[call + 6] = std::byte(static_cast<unsigned char>(join + 1 - (call + 7)));
        memory.put(base, invalid_join);
        NumericCodeReader::CodeCache rejected;
        NumericSourceSpec bad_value{}, bad_key{};
        expect(!NumericCodeReader(memory, 3, rejected).parse_getter_method(base, bad_value, bad_key) && rejected.empty(),
               "Malformed fallback join published a decoder");
    }
    for (const unsigned key_reg : {11u, 9u, 13u}) {
        auto program = hex(numeric_fixtures::register_key_getter);
        patch(program, 0x94, static_cast<std::int32_t>((base + 0x3000) - (base + 0x98)));
        const auto low = key_reg & 7u;
        program[0x32] = std::byte(0x42 | (low << 3));
        program[0x44] = std::byte(0xF0 | low);
        program[0x55] = std::byte(0xC2 | (low << 3));
        program[0x62] = std::byte(0xC2 | (low << 3));
        program[0x65] = std::byte(0xC0 | low);
        program[0x69] = std::byte(0xC5 | (low << 3));
        program[0x6E] = std::byte(0xC0 | low);
        program[0x87] = std::byte(0xC0 | low);
        program[0x9A] = std::byte(0xC0 | (low << 3));
        memory.put(base, program);
        memory.put(base + 0x3000, hex("4d 8d 52 20 c3"));
        NumericCodeReader::CodeCache programs;
        NumericCodeReader current(memory, 3, programs);
        NumericSourceSpec value{}, decoded_key{};
        expect(current.parse_getter_method(base, value, decoded_key), "JIT register allocation hid the inline key decoder");
        expect(value.helper_off == 0 && value.val_off == 40 && decoded_key.helper_off == 96 &&
               decoded_key.val_off == 24 && decoded_key.dec_off == 76 && decoded_key.itable_slot == 4,
               "Register-independent getter layout was incorrect");
        for (const std::uint64_t raw : {0ull, 0xFFFFFFFFFFFFFFFFull, 0x123456789ABCDEF0ull}) {
            const auto expected = std::rotl(((raw ^ 0xFFFFFFFFCB0232A1ull) + 0x94A94A951073D1D4ull) ^ 0x2A08F20921BC1994ull, 20);
            expect(NumericCodeReader::eval_leaf_bytes(programs.at({Address{0xF80C8C05} << 3, inline_key_cache_slot, base}), false, raw, 0) == expected,
                   "Relocated register key disagrees with the captured arithmetic");
        }
    }
    for (const bool inline_position : {false, true}) {
        auto bytes = hex(inline_position ? numeric_fixtures::inline_position_and_key_two_classes : numeric_fixtures::inline_key_two_classes);
        if (!inline_position) {
            patch(bytes, 0x4c, static_cast<std::int32_t>((base + 0x3000) - (base + 0x50)));
            memory.put(base + 0x3000, hex("4d 8d 52 50 c3"));
        }
        memory.put(base, bytes);
        NumericCodeReader::CodeCache programs;
        NumericCodeReader r(memory, 3, programs);
        NumericSourceSpec position{}, key_spec{};
        expect(r.parse_getter_method(base, position, key_spec), "Two-class inline key getter was rejected");
        expect(key_spec.helper_off == 60 && key_spec.val_off == 16 && key_spec.dec_off == 48 &&
               key_spec.itable_slot == inline_position_slot && key_spec.program_id == base,
               "Two-class inline key source was incorrect");
        for (std::uint64_t raw : {0ull, 0x123456789ABCDEF0ull, 0xFFFFFFFFFFFFFFFFull}) {
            auto first = raw ^ 0x3EDE9BDCULL;
            first = std::rotl(((first + 0xB4F9EF74ED5FE654ull) >> 45) |
                ((first << 19) + 0x7BA76AFF32A00000ull), 1);
            auto second = raw ^ 0x4BF7957CULL;
            second = (((second + 0x9F29304519F0F24Aull) >> 32) |
                ((second << 32) + 0x19F0F24A00000000ull)) ^ 0xE9D8F1B90FC3ADDAull;
            expect(NumericCodeReader::eval_leaf_bytes(programs.at({Address{0xF819403E} << 3, inline_key_cache_slot, base}), false, raw, 0) == first,
                   "First inline key branch produced an incorrect value");
            expect(NumericCodeReader::eval_leaf_bytes(programs.at({Address{0xF821C8B6} << 3, inline_key_cache_slot, base}), false, raw, 0) == second,
                   "Second inline key branch produced an incorrect value");
            if (inline_position) {
                auto v = ((raw ^ 0xFFFFFFFFD85B00BEull) + 0x8A38316720F21F44ull) ^ 0x64B4A7DB85EC11CCull;
                v = std::rotl((v + 0x95EED949468F1BC5ull) ^ 0xE8CF21D2D08643DFull, 40) ^ 0xFFDD89DD050357AFull;
                expect(NumericCodeReader::eval_leaf_bytes(programs.at({Address{0xF819403E} << 3, inline_position_slot, base}), true, raw, 0) == v,
                       "Position and key decoders collided in the cache");
            }
        }
    }
    for (const bool both : {false, true}) {
        auto inlined = hex(both ? numeric_fixtures::inline_both_getter : numeric_fixtures::inline_key_getter);
        const auto call = both ? std::size_t{0x1B3} : std::size_t{0xAF};
        patch(inlined, call + 1, static_cast<std::int32_t>((base + 0x3000) - (base + call + 5)));
        memory.put(base, inlined);
        memory.put(base + 0x3000, hex("4d 8d 52 20 c3"));
        NumericCodeReader::CodeCache programs;
        NumericCodeReader inlined_reader(memory, 3, programs);
        NumericSourceSpec value{}, decoded_key{};
        expect(inlined_reader.parse_getter_method(base, value, decoded_key), "Inline key getter was rejected");
        expect(decoded_key.helper_off == 92 && decoded_key.val_off == 24 && decoded_key.dec_off == 68 &&
            decoded_key.selector == 0x29354312 && decoded_key.itable_slot == 4 && decoded_key.program_id == base,
            "Inline key metadata was not recovered");
        constexpr std::uint64_t raw = 0x123456789ABCDEF0ull;
        const auto key_code = programs.find({Address{0xF80A3EA7} << 3, inline_key_cache_slot, base});
        expect(key_code != programs.end(), "Inline key decoder class was not retained");
        const auto initial = raw ^ 0x278A2A70ull;
        const auto expected = (((initial + 0x9F29304519F0F24Aull) >> 30) |
            ((initial << 34) + 0x67C3C92800000000ull)) + 0x1A8736CC3340B702ull;
        expect(NumericCodeReader::eval_leaf_bytes(key_code->second, false, raw, 0x29354312) == expected,
            "Inline key decoder arithmetic is incorrect");
        if (both) {
            expect(value.helper_off == 80 && value.val_off == 40 && value.dec_off == 56 && value.itable_slot == 0xFFFFu,
                "Inline position layout was not recovered");
            const auto position = programs.find({Address{0xF8270EAA} << 3, 0xFFFFu, base});
            expect(position != programs.end(), "Alternate inline position decoder was not retained");
            const auto expected_position = (((raw ^ 0xFFFFFFFFABCC1455ull) + 0x8A38316720F21F44ull) ^
                0x64B4A7DB85EC11CCull) + 0x0C1A6C1A8BA8EAE7ull;
            expect(NumericCodeReader::eval_leaf_bytes(position->second, true, raw, 0) == expected_position,
                "Inline position decoder arithmetic is incorrect");
        }
    }
    for (const auto fixture : {numeric_fixtures::direct_getter, numeric_fixtures::sse_getter}) {
        memory.put(base, hex(fixture));
        expect(reader.parse_getter_method(base, source, key), "Leaf getter without stack bang was rejected");
        expect(source.helper_off == 0 && source.val_off == 24 && key.helper_off == 0 && key.val_off == 40,
               "Wrong direct source offsets");
    }
    for (const bool encoded_key : {false, true}) {
        auto bytes = hex(encoded_key ? numeric_fixtures::encoded_key_getter : numeric_fixtures::helper_getter);
        const auto interface_at = encoded_key ? pattern(bytes, "48 b8") + 2 : numeric_fixtures::helper_interface;
        const auto call_at = encoded_key ? interface_at + 8 : numeric_fixtures::helper_call;
        const auto thunk = base + 0x3000;
        const auto iface = base + 0x5000;
        patch(bytes, interface_at, iface);
        patch(bytes, call_at + 1, static_cast<std::int32_t>(thunk - (base + call_at + 5)));
        memory.put(base, bytes);
        memory.put(thunk, hex(encoded_key ? "4d 8d 52 20 c3" : "4d 8d 52 18 c3"));
        expect(reader.parse_getter_method(base, source, key), "Relocated interface call was rejected");
        if (encoded_key) {
            expect(source.helper_off == 0 && source.val_off == 32 && key.helper_off == 84 &&
                   key.val_off == 16 && key.dec_off == 56 && key.selector == 0x29354312 &&
                   key.iface == iface && key.itable_slot == 4, "Encoded-key layout was not recovered");
        } else {
            expect(source.helper_off == 76 && source.val_off == 32 && source.dec_off == 76 &&
                   source.selector == 0x060BFBA5 && source.iface == iface && source.itable_slot == 3 &&
                   key.helper_off == 0 && key.val_off == 40, "Helper layout was not recovered");
        }
    }

    {
        auto wide = hex(numeric_fixtures::helper_getter);
        const auto decoder_load = pattern(wide, "45 8b 42 4c");
        wide.erase(wide.begin() + decoder_load, wide.begin() + decoder_load + 4);
        const auto wide_decoder = hex("45 8b 82 30 01 00 00");
        wide.insert(wide.begin() + decoder_load, wide_decoder.begin(), wide_decoder.end());
        const auto value_load = pattern(wide, "c4 c1 7b 10 42 20");
        wide.erase(wide.begin() + value_load, wide.begin() + value_load + 6);
        const auto wide_value = hex("c4 c1 7b 10 82 40 01 00 00");
        wide.insert(wide.begin() + value_load, wide_value.begin(), wide_value.end());
        const auto call = pattern(wide, "e8 74 d1 86 f7");
        patch(wide, call + 1, static_cast<std::int32_t>((base + 0x3000) - (base + call + 5)));
        memory.put(base + 0x3000, hex("4d 8d 52 18 c3"));
        memory.put(base, wide);
        NumericSourceSpec position{}, key_spec{};
        expect(reader.parse_getter_method(base, position, key_spec), "Wide helper offsets were rejected");
        expect(position.helper_off == 76 && position.dec_off == 0x130 && position.val_off == 0x140,
               "Wide helper offsets were decoded incorrectly");
    }

    auto alias_bytes = hex(numeric_fixtures::receiver_alias_getter);
    patch(alias_bytes, 0x4C, static_cast<std::int32_t>((base + 0x3000) - (base + 0x50)));
    patch(alias_bytes, 0x90, static_cast<std::int32_t>((base + 0x4000) - (base + 0x94)));
    memory.put(base, alias_bytes);
    memory.put(base + 0x3000, hex("4d 8d 52 18 c3"));
    memory.put(base + 0x4000, hex("4d 8d 52 20 c3"));
    source = {};
    key = {};
    expect(reader.parse_getter_method(base, source, key), "Receiver saved in RBP was rejected");
    expect(source.helper_off == 96 && source.val_off == 32 && source.dec_off == 60 &&
           source.selector == 0x4F8F5ECD && source.itable_slot == 3 &&
           key.helper_off == 104 && key.val_off == 32 && key.dec_off == 52 &&
           key.selector == 0x640EB296 && key.itable_slot == 4, "RBP helper/key layout was not recovered");

    auto bytes = hex(numeric_fixtures::inline_getter);
    {
        auto padding_bytes = hex(numeric_fixtures::prefixed_padding_getter);
        patch(padding_bytes, 0x104, static_cast<std::int32_t>((base + 0x4000) - (base + 0x7108)));
        memory.put(base + 0x7000, padding_bytes);
        NumericSourceSpec padded_source{}, padded_key{};
        NumericCodeReader::CodeCache padding_cache;
        NumericCodeReader padding_reader(memory, 3, padding_cache);
        std::size_t stopped_at = 0;
        if (!padding_reader.parse_getter_method(base + 0x7000, padded_source, padded_key, &stopped_at))
            throw std::runtime_error("Multi-byte JIT padding rejected at " + std::to_string(stopped_at));
        expect(padded_source.helper_off == 72 && padded_source.val_off == 24 && padded_source.dec_off == 64 &&
               padded_source.itable_slot == 0xFFFF && padded_key.helper_off == 64 && padded_key.val_off == 32 &&
               padded_key.dec_off == 72 && padded_key.itable_slot == 4, "Padded getter produced an inconsistent layout");
    }
    const auto first_class = pattern(bytes, "c5 fd 12 f8");
    const auto second_class = pattern(bytes, "2a 57 2b f8");
    const std::uint32_t class1 = 0x00102000, class2 = 0x00104000;
    patch(bytes, first_class, class1);
    patch(bytes, second_class, class2);
    memory.put(base, bytes);
    expect(reader.parse_getter_method(base, source, key), "Polymorphic getter was rejected");
    expect(source.helper_off == 80 && source.val_off == 16 && source.dec_off == 40 &&
           source.program_id == base && source.itable_slot == 0xFFFF && key.val_off == 40,
           "Polymorphic source was not recovered");
    for (std::uint64_t raw : {0ull, 0x0123456789ABCDEFull, 0xFFFFFFFFFFFFFFFFull}) {
        const auto expected1 = ((raw ^ 0x81FA988D6C35A9B1ull) + 0xF5EE9D6266B31C2Eull) ^ 0x8D84B54C63AD7AE7ull;
        auto expected2 = ((raw ^ 0x7E056772AA628329ull) + 0xF5EE9D6266B31C2Eull) ^ 0x179C4E68AEBEFD76ull;
        expected2 = std::rotr(std::rotl(expected2, 38) + 0xCC278B81F3E19620ull, 3) + 0xB903F202714AE61Dull;
        expect(NumericCodeReader::eval_leaf_bytes(cache.at({Address(class1) << 3, 0xFFFF, base}), true, raw, 0) ==
               expected1 + 0xCE3D6DFD85BD544Cull, "First inline decoder is incorrect");
        expect(NumericCodeReader::eval_leaf_bytes(cache.at({Address(class2) << 3, 0xFFFF, base}), true, raw, 0) == expected2,
               "Second inline decoder is incorrect");
    }
    memory.put(base + 0x1000, bytes);
    expect(reader.parse_getter_method(base + 0x1000, source, key) && cache.size() == 4,
           "Two getter programs collided in decoder cache");
    bytes.back() = std::byte{0xCC};
    memory.put(base + 0x2000, bytes);
    expect(!reader.parse_getter_method(base + 0x2000, source, key) && cache.size() == 4,
           "Incomplete getter published partial decoder programs");
}

void numeric_programs() {
    for (const auto fixture : {numeric_fixtures::numeric_leaf, numeric_fixtures::tier1_leaf, numeric_fixtures::sse_leaf}) {
        const auto program = hex(fixture);
        for (std::uint64_t raw : {0ull, 0xFFFFFFFFFFFFFFFFull, 0x0123456789ABCDEFull}) {
            for (std::uint32_t selector : {0u, 0x060BFBA5u, 0xFFFFFFFFu}) {
                const std::uint32_t mixed = (std::rotl(selector + 0xB563EE18u, 18) + 0x0EE1610Eu) ^ 0x02879C88u;
                const auto signed_mixed = NumericCodeReader::sign_extend_32(mixed);
                const auto expected = ((raw ^ signed_mixed) + 0xA5B63F34F6EC44C6ull) ^ 0x0B1E8C71C00D9CF7ull;
                expect(NumericCodeReader::eval_leaf_bytes(program, true, raw, selector) == expected,
                       "CPU/JIT numeric program disagrees with its arithmetic expression");
            }
        }
    }
    expect(!NumericCodeReader::eval_leaf_bytes(hex("e8 00 00 00 00 c3"), true, 1, 2), "Native call was accepted as arithmetic");
    expect(!NumericCodeReader::eval_leaf_bytes(hex("49 b8 12"), true, 1, 2), "Truncated immediate was accepted");
}

void buffer_sizes() {
    std::array<NumericSourceSpec, 4> sources{{{true,0,40}, {true,0,24}, {true,76,32,76}, {true,80,16,40}}};
    expect(numeric_read_size(sources, {}, 4096) == 84, "Entity read size used a previous process layout");
    expect(numeric_read_size(sources, 76, 4096) == 80, "Helper decoder pointer beyond byte 72 was truncated");
    sources[2] = {true,400,200,300};
    expect(numeric_read_size(sources, {}, 4096) == 404 && numeric_read_size(sources, 400, 4096) == 304,
           "Relocated helper fields were not included");
    expect(!numeric_read_size(sources, 400, 256), "Oversized helper read was accepted");
    sources[2].dec_off = std::numeric_limits<std::size_t>::max();
    expect(!numeric_read_size(sources, 400, 4096), "Helper size arithmetic overflow was accepted");
}
}

int main() {
    try {
        for (const auto base : {Address{0x400000}, Address{0x4A000000}, Address{0x1E220000000}}) relocated_getters(base);
        numeric_programs();
        buffer_sizes();
        std::cout << "Numeric relocation, AVX/SSE, JIT and bounds checks passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
