#include "jvm_bridge/silent_runtime.hpp"
#include <charconv>
#include <fstream>
#include <iostream>
#include <filesystem>

namespace {
template<class T> T scalar(const jvm_bridge::Memory& memory, jvm_bridge::Address address) {
    T value{}; memory.read_exact(address, std::as_writable_bytes(std::span(&value, 1))); return value;
}
void dump_fields(const jvm_bridge::Memory& memory, const jvm_bridge::Bridge& bridge,
                 const std::string& prefix, std::ostream& report) {
    const jvm_bridge::Profile profile;
    unsigned number = 0;
    for (const auto name : {"682784997", "1150755399", "java/lang/Boolean", "1666489336", "1127637732"}) {
        const auto owner = bridge.find_class(name, {}, jvm_bridge::NamePolicy::AllowPoolCandidates);
        report << "DUMP " << number << ' ' << name << " size=" << owner.instance_size << " pools=" << owner.constant_pools.size() << '\n';
        if (owner.constant_pools.size() != 1) { ++number; continue; }
        const auto pool = owner.constant_pools.front();
        const auto tags = scalar<jvm_bridge::Address>(memory, pool + profile.pool_tags);
        const auto count = scalar<std::uint32_t>(memory, tags);
        if (!count || count > 70000) throw jvm_bridge::Error("Invalid dump pool length");
        std::ofstream symbols(prefix + "." + std::to_string(number) + ".symbols.tsv");
        for (unsigned index = 1; index < count; ++index) {
            if (scalar<std::uint8_t>(memory, tags + 4 + index) != profile.utf8_tag) continue;
            try {
                const auto address = scalar<jvm_bridge::Address>(memory, pool + profile.pool_entries + index * 8) & ~3ull;
                const auto length = scalar<std::uint16_t>(memory, address);
                if (!length || length > 512) continue;
                std::vector<std::byte> bytes(length); memory.read_exact(address + profile.symbol_body, bytes);
                symbols << std::dec << index << '\t';
                for (const auto byte : bytes) {
                    const auto value = std::to_integer<unsigned>(byte);
                    symbols << "0123456789abcdef"[value >> 4] << "0123456789abcdef"[value & 15];
                }
                symbols << '\n';
            } catch (const jvm_bridge::Error&) {}
        }
        const auto radius = number == 3 ? 0x400000ull : 0x4000ull;
        const auto start = (pool & ~jvm_bridge::Address{0xFFF}) - radius;
        const auto end = (pool + profile.pool_entries + count * 8 + radius + 0xFFF) & ~jvm_bridge::Address{0xFFF};
        report << "pool=0x" << std::hex << pool << " window=0x" << start << " count=" << std::dec << count << '\n' << std::flush;
        std::ofstream binary(prefix + "." + std::to_string(number) + ".bin", std::ios::binary);
        for (auto page = start; page < end; page += 4096) {
            std::array<std::byte, 4096> bytes{};
            try { memory.read_exact(page, bytes); } catch (const jvm_bridge::Error&) {}
            binary.write(reinterpret_cast<const char*>(bytes.data()), bytes.size());
        }
        ++number;
    }
}
}

int main(int argc, char** argv) {
    if (argc != 3 && argc != 4) { std::cerr << "Usage: jvm_silent_probe PID REPORT_PATH [--dump-field-tables] (read only)\n"; return 2; }
    std::uint32_t pid{};
    const std::string_view arg = argv[1];
    const auto parsed = std::from_chars(arg.data(), arg.data() + arg.size(), pid);
    if (parsed.ec != std::errc{} || parsed.ptr != arg.data() + arg.size() || !pid) return 2;
    std::ofstream report(argv[2]);
    if (!report) return 2;
    try {
        auto memory = jvm_bridge::open_hyperv_process(pid);
        jvm_bridge::Bridge bridge(memory);
        report << "READ ONLY pid=" << pid << "\nmetadata scan\n" << std::flush;
        bridge.refresh();
        if (argc == 4 && std::string_view(argv[3]) == "--dump-field-tables") {
            dump_fields(*memory, bridge, argv[2], report);
            return 0;
        }
        report << "network discovery\n" << std::flush;
        for (const auto& type : bridge.classes()) {
            for (const auto& candidate : type.name_candidates) {
                if (candidate.find("WriteTask") == std::string::npos) continue;
                report << "task_candidate class=" << std::hex << type.address << std::dec << " name=" << type.name.value_or("<none>")
                       << " candidate=" << candidate << " count=" << type.name_candidates.size() << '\n';
            }
        }
        const auto boolean = bridge.find_class("java/lang/Boolean", {}, jvm_bridge::NamePolicy::AllowPoolCandidates);
        report << "Boolean declared_fields=" << bridge.declared_fields(boolean.address).size() << '\n' << std::flush;
        const auto binding = jvm_bridge::silent::discover(memory, bridge, [&](std::string_view line) {
            report << line << '\n' << std::flush;
        });
        const auto& layout = binding.layout;
        report << "ctx=" << layout.task_context << " msg=" << layout.task_message
               << " packet_payload=" << layout.packet_payload << " first=" << layout.payload_first
               << " second=" << layout.payload_second << " vector=" << layout.vector_axes[0] << ','
               << layout.vector_axes[1] << ',' << layout.vector_axes[2] << '\n';
        report << "queue=0x" << std::hex << binding.queue << std::dec << " encoders=" << binding.encoders.size()
               << " validated_edges=" << binding.edges.size() << '\n';
        jvm_bridge::silent::Engine engine(memory, binding, [](auto, auto) -> std::size_t {
            throw jvm_bridge::Error("Read-only probe unexpectedly requested a write");
        });
        for (unsigned i = 0; i < 20; ++i) {
            engine.tick({}, jvm_bridge::silent::Clock::now());
            std::this_thread::sleep_for(std::chrono::milliseconds(10));
        }
        report << "PASS read-only binding and active-buffer sampling; write_calls=" << engine.stats().attempted << '\n';
        return 0;
    } catch (const std::exception& error) { report << "FAIL " << error.what() << '\n'; return 1; }
}
