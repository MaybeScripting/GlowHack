#include "jvm_bridge/esp_engine.hpp"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <chrono>

using namespace jvm_bridge;
namespace jvm_bridge::esp {
struct ProbeTestAccess {
    static void vitals(const Probe& p) {
        std::cout << "vitals_ready=" << p.vitals_layout_.ready << " ids=" << p.vitals_ids_.health_id << ','
                  << p.vitals_ids_.max_health_id << ',' << p.vitals_ids_.faction_id << '\n';
        for (const auto& [name, descriptor] : std::vector<std::pair<std::string, std::string>>{
            {p.cfg_.attr_key,"S"},{p.cfg_.attr_instance,"S"},{p.cfg_.attr_instance,"Ljava/lang/Object;"},
            {p.cfg_.java_float,"F"},{p.cfg_.attr_map,"[S"},{p.cfg_.attr_map,"[Ljava/lang/Object;"}}) {
            const auto off = p.unique_instance_field(p.resolved_.at(name),descriptor);
            std::cout << name << ':' << descriptor << '=' << (off ? std::to_string(*off) : "ambiguous") << '\n';
        }
    }
};
}

int main(int argc, char** argv) {
    try {
        if (argc < 3) throw Error("Expected PID and win32/hyperv");
        const auto pid = static_cast<std::uint32_t>(std::stoul(argv[1]));
        const auto backend = std::string_view(argv[2]) == "win32" ? TransportBackend::Win32 : TransportBackend::Hyperv;
        const auto memory = open_process(pid, {}, backend);
        const auto& identity = memory->identity();
        std::cout << "pid=" << identity.pid << " base=0x" << std::hex << identity.module_base
                  << " cr3=0x" << identity.target_cr3 << std::dec << " sha256=" << identity.sha256 << '\n';
        const auto regions = memory->regions();
        std::cout << "regions=" << regions.size() << '\n';
        for (const auto& region : regions) {
            if (region.address >= 0x2000000000ull) continue;
            std::cout << "region 0x" << std::hex << region.address << " size=0x" << region.size << std::dec
                      << " writable=" << region.writable << " private=" << region.private_memory << '\n';
        }
        ScanOptions options;
        if (argc > 3 && std::string_view(argv[3]) == "wide") options.max_class_region = UINT64_MAX;
        Bridge bridge(memory, {}, options);
        const auto stats = bridge.refresh();
        std::cout << "classes=" << stats.classes << " named=" << stats.named << " scanned=" << stats.bytes_scanned << '\n';
        esp::Probe probe(memory, bridge);
        std::cout << "coordinates_ready=" << probe.coordinate_layout().ready << '\n';
        if (argc > 3 && std::string_view(argv[3]) == "bench") {
            using Clock = std::chrono::steady_clock;
            const auto until = Clock::now() + std::chrono::seconds(15);
            unsigned success = 0, retries = 0;
            unsigned invalid_camera = 0, missing_xyz = 0, empty = 0;
            std::map<std::string, unsigned> errors;
            double longest = 0;
            std::size_t players = 0, xyz = 0, hp = 0, faction = 0;
            while (Clock::now() < until) {
                const auto begin = Clock::now();
                try {
                    const auto roster = probe.capture(false);
                    ++success; players = roster.players.size();
                    if (!roster.camera.valid) ++invalid_camera;
                    if (roster.players.empty()) ++empty;
                    xyz = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return p.x && p.y && p.z; });
                    hp = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return p.hp.has_value(); });
                    faction = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return !p.faction.empty(); });
                    if (xyz < players) ++missing_xyz;
                } catch (const Error& e) { ++retries; ++errors[e.what()]; }
                longest = std::max(longest, std::chrono::duration<double, std::milli>(Clock::now() - begin).count());
            }
            std::cout << "success=" << success << " retries=" << retries << " max_ms=" << longest
                      << " players=" << players << " xyz=" << xyz << " hp=" << hp << " faction=" << faction << '\n';
            std::cout << "invalid_camera=" << invalid_camera << " missing_xyz=" << missing_xyz << " empty=" << empty << '\n';
            for (const auto& [error, count] : errors) std::cout << count << " " << error << '\n';
            return 0;
        }
        esp::ProbeTestAccess::vitals(probe);
        if (argc > 3 && std::string_view(argv[3]) == "fields") {
            const esp::Config config;
            for (const auto& name : {config.attr_key, config.attr_instance, config.java_float, config.attr_map, config.attr_storage}) {
                const auto type = bridge.find_class(name, {}, NamePolicy::AllowPoolCandidates);
                std::cout << "TYPE " << name << " size=" << type.instance_size << '\n';
                for (const auto& field : bridge.resolved_fields(type.address))
                    std::cout << field.name << ' ' << field.descriptor << " offset=" << field.offset << " static=" << field.is_static << '\n';
            }
            return 0;
        }
        const auto owner = bridge.find_class(esp::Config{}.entity_class, {}, NamePolicy::AllowPoolCandidates);
        esp::NumericCodeReader::CodeCache cache;
        for (const std::string name : {"float", "native", "extends"}) {
            const auto slot = bridge.resolve_method_slot(owner.address, name, "()D");
            if (!slot) { std::cout << name << " unresolved\n"; continue; }
            const auto methods = bridge.virtual_methods(owner.address);
            if (*slot >= methods.size()) continue;
            Address entry{};
            memory->read(methods[*slot].address + 56, std::as_writable_bytes(std::span(&entry, 1)));
            std::cout << name << " slot=" << *slot << " entry=0x" << std::hex << entry << std::dec;
            esp::NumericSourceSpec value{}, key{};
            const bool parsed = esp::NumericCodeReader(*memory, 3, cache).parse_getter_method(entry, value, key);
            std::cout << " parsed=" << parsed << " helper=" << value.helper_off << " value=" << value.val_off << '\n';
            if (entry) {
                std::vector<std::byte> code(1024);
                memory->read(entry, code);
                const auto path = std::filesystem::path("runtime-" + name + ".bin");
                std::ofstream file(path, std::ios::binary);
                file.write(reinterpret_cast<const char*>(code.data()), static_cast<std::streamsize>(code.size()));
            }
        }
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
