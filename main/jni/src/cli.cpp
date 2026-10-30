#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"

#include <charconv>
#include <cstring>
#include <iostream>
#include <limits>
#include <sstream>

namespace {
using namespace jvm_bridge;

void quote(std::string_view value) {
    constexpr char hex[] = "0123456789abcdef";
    std::cout << '"';
    for (unsigned char c : value) {
        if (c == '"' || c == '\\') std::cout << '\\' << char(c);
        else if (c < 0x20) std::cout << "\\u00" << hex[c >> 4] << hex[c & 15];
        else std::cout << char(c);
    }
    std::cout << '"';
}

Address number(std::string_view value) {
    int base = 10;
    if (value.starts_with("0x") || value.starts_with("0X")) { value.remove_prefix(2); base = 16; }
    Address result{};
    const auto parsed = std::from_chars(value.data(), value.data() + value.size(), result, base);
    if (value.empty() || parsed.ec != std::errc{} || parsed.ptr != value.data() + value.size())
        throw Error("Invalid integer argument");
    return result;
}

void address(Address value) {
    std::cout << '"' << "0x" << std::hex << value << std::dec << '"';
}

void class_json(const ClassInfo& info) {
    std::cout << JVM_OBF_STR("{\"address\":"); address(info.address);
    std::cout << JVM_OBF_STR(",\"name\":");
    if (info.name) quote(*info.name); else std::cout << "null";
    std::cout << JVM_OBF_STR(",\"name_source\":"); quote(info.name_source);
    std::cout << JVM_OBF_STR(",\"name_candidates\":[");
    for (std::size_t index = 0; index < info.name_candidates.size(); ++index) {
        if (index) std::cout << ',';
        quote(info.name_candidates[index]);
    }
    std::cout << ']';
    std::cout << JVM_OBF_STR(",\"loader_data\":"); address(info.loader_data);
    std::cout << JVM_OBF_STR(",\"superclass\":"); address(info.superclass);
    std::cout << JVM_OBF_STR(",\"mirror\":"); address(info.mirror);
    std::cout << JVM_OBF_STR(",\"instance_size\":") << info.instance_size;
    std::cout << JVM_OBF_STR(",\"virtual_method_count\":") << info.virtual_method_count;
    std::cout << JVM_OBF_STR(",\"flags\":") << info.flags << JVM_OBF_STR(",\"interfaces\":[");
    for (std::size_t index = 0; index < info.interfaces.size(); ++index) {
        if (index) std::cout << ',';
        address(info.interfaces[index]);
    }
    std::cout << JVM_OBF_STR("],\"constant_pools\":[");
    for (std::size_t index = 0; index < info.constant_pools.size(); ++index) {
        if (index) std::cout << ',';
        address(info.constant_pools[index]);
    }
    std::cout << "]}";
}

void class_list(const std::vector<ClassInfo>& items) {
    std::cout << '[';
    for (std::size_t index = 0; index < items.size(); ++index) {
        if (index) std::cout << ',';
        class_json(items[index]);
    }
    std::cout << ']';
}

}

int main(int argc, char** argv) {
    try {
        auto name_policy = NamePolicy::Verified;
        auto backend = TransportBackend::Auto;
        while (argc > 3) {
            const std::string_view tail(argv[argc - 1]);
            if (tail == JVM_OBF_STR("--allow-name-candidates")) {
                name_policy = NamePolicy::AllowPoolCandidates;
                --argc;
            } else if (tail == JVM_OBF_STR("--hyperv")) {
                backend = TransportBackend::Hyperv;
                --argc;
            } else if (tail == JVM_OBF_STR("--win32")) {
                backend = TransportBackend::Win32;
                --argc;
            } else {
                break;
            }
        }
        if (argc < 3) throw Error(JVM_OBF_STR("Usage: jvm_inspect <pid|auto> info|classes [filter]|class|cp|methods|hierarchy <name> [loader_data]|assignable <source> <parent> [--allow-name-candidates] [--hyperv]"));
        const std::string_view pid_arg(argv[1]);
        const auto pid = (pid_arg == "auto" || pid_arg == "0") ? Address{0} : number(pid_arg);
        if (pid > std::numeric_limits<std::uint32_t>::max()) throw Error(JVM_OBF_STR("PID is outside uint32 range"));
        const std::string command(argv[2]);
        const std::string arg3 = argc >= 4 ? std::string(argv[3]) : std::string{};
        const std::string arg4 = argc >= 5 ? std::string(argv[4]) : std::string{};
        for (int i = 1; i < argc; ++i) {
            if (argv[i]) obf::zero_memory(argv[i], std::strlen(argv[i]));
        }
        scrub_process_identity();
        if ((command == "info" && argc != 3) || (command == "classes" && argc > 4) ||
            ((command == "class" || command == "cp" || command == "fields" || command == "methods" || command == "hierarchy") && (argc < 4 || argc > 5)) ||
            (command == "assignable" && argc != 5)) throw Error(JVM_OBF_STR("Invalid command arguments"));
        if (command != "info" && command != "classes" && command != "class" && command != "cp" &&
            command != "fields" && command != "methods" && command != "hierarchy" && command != "assignable") throw Error(JVM_OBF_STR("Unknown command"));
        Bridge bridge(open_process(static_cast<std::uint32_t>(pid), {}, backend));
        const auto& id = bridge.identity();
        std::ostringstream result;
        auto* previous = std::cout.rdbuf(result.rdbuf());
        try {
            std::cout << JVM_OBF_STR("{\"identity\":{\"pid\":") << id.pid << JVM_OBF_STR(",\"creation_time\":") << id.creation_time;
            std::cout << JVM_OBF_STR(",\"transport\":"); quote(id.transport);
            std::cout << JVM_OBF_STR(",\"target_cr3\":"); address(id.target_cr3);
            std::cout << JVM_OBF_STR(",\"module_base\":"); address(id.module_base);
            std::cout << JVM_OBF_STR(",\"module_size\":") << id.module_size << JVM_OBF_STR(",\"module_timestamp\":") << id.module_timestamp;
            std::cout << JVM_OBF_STR(",\"module_path\":"); quote(id.module_path);
            std::cout << JVM_OBF_STR(",\"sha256\":"); quote(id.sha256); std::cout << '}';
            if (command != "info") {
                const auto stats = bridge.refresh();
                std::cout << JVM_OBF_STR(",\"scan\":{\"generation\":") << stats.generation << JVM_OBF_STR(",\"classes\":") << stats.classes;
                std::cout << JVM_OBF_STR(",\"named\":") << stats.named << JVM_OBF_STR(",\"constant_pools\":") << stats.constant_pools;
                std::cout << JVM_OBF_STR(",\"bytes_scanned\":") << stats.bytes_scanned << JVM_OBF_STR(",\"attempts\":") << stats.attempts << JVM_OBF_STR("},\"result\":");
                if (command == "classes") class_list(bridge.classes(argc == 4 ? arg3 : std::string_view{}));
                else if (command == "assignable") {
                    const auto source = bridge.find_class(arg3, std::nullopt, name_policy);
                    const auto parent = bridge.find_class(arg4, std::nullopt, name_policy);
                    std::cout << (bridge.is_assignable_to(source.address, parent.address) ? "true" : "false");
                } else {
                    const auto loader = argc == 5 ? std::optional<Address>(number(arg4)) : std::nullopt;
                    const auto info = bridge.find_class(arg3, loader, name_policy);
                    if (command == "class") class_json(info);
                    else if (command == "hierarchy") class_list(bridge.hierarchy(info.address));
                    else if (command == "fields") {
                        const auto fields = bridge.resolved_fields(info.address);
                        std::cout << '[';
                        for (std::size_t index = 0; index < fields.size(); ++index) {
                            if (index) std::cout << ',';
                            std::cout << JVM_OBF_STR("{\"owner\":"); address(fields[index].owner);
                            std::cout << JVM_OBF_STR(",\"name\":"); quote(fields[index].name);
                            std::cout << JVM_OBF_STR(",\"descriptor\":"); quote(fields[index].descriptor);
                            std::cout << JVM_OBF_STR(",\"offset\":") << fields[index].offset;
                            std::cout << JVM_OBF_STR(",\"static\":") << (fields[index].is_static ? JVM_OBF_STR("true") : JVM_OBF_STR("false")) << '}';
                        }
                        std::cout << ']';
                    } else if (command == "methods") {
                        const auto methods = bridge.virtual_methods(info.address);
                        std::cout << '[';
                        for (std::size_t index = 0; index < methods.size(); ++index) {
                            if (index) std::cout << ',';
                            std::cout << JVM_OBF_STR("{\"slot\":") << methods[index].slot << JVM_OBF_STR(",\"address\":");
                            address(methods[index].address);
                            std::cout << JVM_OBF_STR(",\"entry_candidate\":"); address(methods[index].entry_candidate);
                            std::cout << '}';
                        }
                        std::cout << ']';
                    } else {
                        const auto pool = bridge.constant_pool(info.address);
                        std::cout << JVM_OBF_STR("{\"address\":"); address(pool.address);
                        std::cout << JVM_OBF_STR(",\"holder\":"); address(pool.holder); std::cout << JVM_OBF_STR(",\"entries\":[");
                        for (std::size_t index = 0; index < pool.entries.size(); ++index) {
                            if (index) std::cout << ',';
                            const auto& entry = pool.entries[index];
                            std::cout << JVM_OBF_STR("{\"index\":") << entry.index << JVM_OBF_STR(",\"tag\":") << unsigned(entry.tag) << JVM_OBF_STR(",\"raw\":");
                            address(entry.value); std::cout << JVM_OBF_STR(",\"utf8\":");
                            if (entry.utf8) quote(*entry.utf8); else std::cout << "null";
                            std::cout << '}';
                        }
                        std::cout << "]}";
                    }
                }
            }
            std::cout << "}\n";
            std::cout.rdbuf(previous);
        } catch (...) { std::cout.rdbuf(previous); throw; }
        std::cout << result.str();
        return 0;
    } catch (const std::exception& error) {
        auto* previous = std::cout.rdbuf(std::cerr.rdbuf());
        std::cout << JVM_OBF_STR("{\"error\":"); quote(error.what()); std::cout << "}\n";
        std::cout.rdbuf(previous);
        return 2;
    }
}
