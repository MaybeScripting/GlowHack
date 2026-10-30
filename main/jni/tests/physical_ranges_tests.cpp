#include "jvm_bridge/physical_ranges.hpp"
#include <Windows.h>
#include <iostream>

using namespace jvm_bridge;

namespace {
void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}
template<class T> void set(std::vector<std::byte>& data, std::size_t offset, T value) {
    std::memcpy(data.data() + offset, &value, sizeof(value));
}
std::vector<std::byte> fixture() {
    std::vector<std::byte> data(80);
    set<std::uint32_t>(data, 0, 1);
    set<std::uint32_t>(data, 16, 3);
    const auto descriptor = [&](std::size_t offset, std::uint8_t type, std::uint16_t flags,
                                std::uint64_t start, std::uint32_t length) {
        set(data, offset, type);
        set(data, offset + 2, flags);
        set(data, offset + 4, start);
        set(data, offset + 12, length);
    };
    descriptor(20, 3, 0, 0x100000, 0x70000000);
    descriptor(40, 3, 0, 0x1000, 0xFF000);
    descriptor(60, 7, 0x0200, 0x100000000, 0x02000000);
    return data;
}
void system_ram() {
    HKEY key{};
    expect(RegOpenKeyExW(HKEY_LOCAL_MACHINE,
        L"HARDWARE\\RESOURCEMAP\\System Resources\\Physical Memory", 0, KEY_QUERY_VALUE, &key) == ERROR_SUCCESS,
        "Cannot open installed RAM resource map");
    DWORD size{}, type{};
    auto status = RegQueryValueExW(key, L".Translated", nullptr, &type, nullptr, &size);
    std::vector<std::byte> bytes(size);
    if (status == ERROR_SUCCESS)
        status = RegQueryValueExW(key, L".Translated", nullptr, &type, reinterpret_cast<BYTE*>(bytes.data()), &size);
    RegCloseKey(key);
    expect(status == ERROR_SUCCESS && type == REG_RESOURCE_LIST, "Cannot read installed RAM resource map");
    const auto ranges = PhysicalRanges::from_resource_list(bytes);
    expect(!ranges.empty(), "Installed RAM resource map was rejected");
    expect(!ranges.contains(0xFEE00000, 4096), "APIC MMIO incorrectly included in RAM");
    std::cout << "System RAM map: " << size << " bytes, APIC MMIO excluded\n";
}
}

int main() {
    try {
        auto bytes = fixture();
        const auto ranges = PhysicalRanges::from_resource_list(bytes);
        expect(ranges.contains(0xFF000, 0x2000), "Adjacent RAM descriptors did not merge");
        expect(ranges.contains(0x100000000, 0x200000000), "Large RAM descriptor was truncated");
        expect(!ranges.contains(0, 1) && !ranges.contains(0x80000000, 4096), "MMIO gap accepted as RAM");
        expect(!ranges.contains(0x700FF000, 8192), "Read crossed RAM into an MMIO gap");
        expect(!ranges.contains(UINT64_MAX, 2), "Physical range overflow accepted");
        for (std::size_t size = 0; size < bytes.size(); ++size)
            expect(PhysicalRanges::from_resource_list(std::span(bytes).first(size)).empty(), "Truncated RAM map accepted");
        set<std::uint64_t>(bytes, 24, UINT64_MAX - 100);
        expect(PhysicalRanges::from_resource_list(bytes).empty(), "Descriptor overflow accepted");
        bytes = fixture();
        set<std::uint16_t>(bytes, 62, 0x0600);
        expect(PhysicalRanges::from_resource_list(bytes).empty(), "Ambiguous large-memory flags accepted");
        system_ram();
        std::cout << "Physical RAM boundaries, gaps, large ranges and malformed maps passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
