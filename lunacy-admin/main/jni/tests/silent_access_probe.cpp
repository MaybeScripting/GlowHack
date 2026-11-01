#include "jvm_bridge/silent_runtime.hpp"
#include <charconv>
#include <fstream>

int main(int argc, char** argv) {
    if (argc != 3) return 2;
    const std::string_view arg(argv[1]);
    std::uint32_t pid{};
    const auto parsed = std::from_chars(arg.data(), arg.data() + arg.size(), pid);
    if (parsed.ec != std::errc{} || parsed.ptr != arg.data() + arg.size() || !pid) return 2;
    std::ofstream report(argv[2]);
    if (!report) return 2;
    try {
        auto memory = jvm_bridge::open_hyperv_process(pid);
        report << "READ access: PASS\n" << std::flush;
        jvm_bridge::silent::check_writer_access(memory->identity());
        report << "Hyper-rev write capability + process identity: PASS\nMemory write calls: 0\n";
        return 0;
    } catch (const std::exception& error) { report << "FAIL: " << error.what() << '\n'; return 1; }
}
