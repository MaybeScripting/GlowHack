#include "jvm_bridge/numeric_code.hpp"
#include "numeric_fixtures.hpp"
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
