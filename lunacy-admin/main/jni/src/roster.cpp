#include "jvm_bridge/esp_engine.hpp"

#include <algorithm>
#include <charconv>
#include <chrono>
#include <cstring>
#include <iostream>
#include <sstream>

namespace {
using namespace jvm_bridge;
using namespace jvm_bridge::esp;

void quote(std::ostream& stream, std::string_view text) {
    constexpr char hex[] = "0123456789abcdef";
    stream << '"';
    for (unsigned char c : text) {
        if (c == '\\' || c == '"') stream << '\\' << char(c);
        else if (c < 0x20) stream << "\\u00" << hex[c >> 4] << hex[c & 15];
        else stream << char(c);
    }
    stream << '"';
}

void address(std::ostream& stream, Address value) {
    stream << "\"0x" << std::hex << value << std::dec << '"';
}
} // namespace

int main(int argc, char** argv) {
    try {
        auto backend = TransportBackend::Auto;
        if (argc == 3) {
            const std::string_view flag(argv[2]);
            if (flag == JVM_OBF_STR("--hyperv")) { backend = TransportBackend::Hyperv; --argc; }
            else if (flag == JVM_OBF_STR("--win32")) { backend = TransportBackend::Win32; --argc; }
        }
        std::uint32_t pid{};
        if (argc == 2) {
            const std::string_view argument(argv[1]);
            if (argument != "auto" && argument != "0") {
                const auto parsed = std::from_chars(argument.data(), argument.data() + argument.size(), pid);
                if (!pid || parsed.ec != std::errc{} || parsed.ptr != argument.data() + argument.size())
                    throw Error(JVM_OBF_STR("Invalid PID"));
            }
        } else if (argc != 1) {
            throw Error(JVM_OBF_STR("Usage: jvm_players [pid|auto] [--hyperv]"));
        }
        for (int i = 1; i < argc; ++i) {
            if (argv[i]) obf::zero_memory(argv[i], std::strlen(argv[i]));
        }
        scrub_process_identity();
        auto memory = open_process(pid, {}, backend);
        pid = memory->identity().pid;
        Bridge bridge(memory);
        bridge.refresh();
        Probe probe(memory, bridge);
        const auto roster = probe.capture(true);
        const auto local = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return p.local; });
        const auto now = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
        std::ostringstream output;
        output << JVM_OBF_STR("{\"pid\":") << pid << JVM_OBF_STR(",\"creation_time\":") << memory->identity().creation_time << JVM_OBF_STR(",\"captured_at_unix_ms\":") << now;
        output << JVM_OBF_STR(",\"transport\":"); quote(output, memory->identity().transport);
        output << JVM_OBF_STR(",\"target_cr3\":"); address(output, memory->identity().target_cr3);
        output << JVM_OBF_STR(",\"jvm_sha256\":"); quote(output, memory->identity().sha256);
        output << JVM_OBF_STR(",\"scope\":"); quote(output, JVM_OBF_STR("current_world_entity_table"));
        output << JVM_OBF_STR(",\"world\":"); address(output, roster.world);
        output << JVM_OBF_STR(",\"storage\":"); address(output, roster.storage);
        output << JVM_OBF_STR(",\"table\":"); address(output, roster.table);
        output << JVM_OBF_STR(",\"slots\":") << roster.slots << JVM_OBF_STR(",\"occupied\":") << roster.occupied << JVM_OBF_STR(",\"duplicate_slots\":") << roster.duplicate_slots;
        output << JVM_OBF_STR(",\"world_candidates\":") << roster.world_candidates << JVM_OBF_STR(",\"count\":") << roster.players.size();
        output << JVM_OBF_STR(",\"local_count\":") << local << JVM_OBF_STR(",\"remote_count\":") << (roster.players.size() - std::size_t(local)) << JVM_OBF_STR(",\"storage_path\":[");
        for (std::size_t i = 0; i < roster.storage_path.size(); ++i) {
            if (i) output << ',';
            output << JVM_OBF_STR("{\"object\":"); address(output, roster.storage_path[i].first);
            output << JVM_OBF_STR(",\"offset\":") << roster.storage_path[i].second << '}';
        }
        output << JVM_OBF_STR("],\"camera\":");
        if (roster.camera.valid) {
            output << JVM_OBF_STR("{\"object\":"); address(output, roster.camera.camera_object);
            output << JVM_OBF_STR(",\"matrix\":"); address(output, roster.camera.matrix_object);
            output << JVM_OBF_STR(",\"origin\":[") << roster.camera.origin_x << ',' << roster.camera.origin_y << ',' << roster.camera.origin_z << JVM_OBF_STR("],\"view_projection\":[");
            for (std::size_t i = 0; i < 16; ++i) {
                if (i) output << ',';
                output << roster.camera.view_projection[i];
            }
            output << JVM_OBF_STR("]}");
        } else {
            output << JVM_OBF_STR("null");
        }
        const auto layout = probe.coordinate_layout();
        output << ",\"coordinate_layout\":{\"ready\":" << (layout.ready ? "true" : "false")
               << ",\"order_verified\":" << (layout.order_verified ? "true" : "false") << ",\"sources\":[";
        const std::array<NumericSourceSpec, 4> sources{layout.key, layout.axes[0], layout.axes[1], layout.axes[2]};
        for (std::size_t i = 0; i < sources.size(); ++i) {
            if (i) output << ',';
            const auto& source = sources[i];
            output << "{\"helper_offset\":" << source.helper_off << ",\"value_offset\":" << source.val_off
                   << ",\"decoder_offset\":" << source.dec_off << ",\"selector\":" << source.selector
                   << ",\"slot\":" << source.itable_slot << '}';
        }
        output << "]}";
        output << JVM_OBF_STR(",\"players\":[");
        for (std::size_t i = 0; i < roster.players.size(); ++i) {
            if (i) output << ',';
            const auto& player = roster.players[i];
            output << JVM_OBF_STR("{\"slot\":") << player.slot << JVM_OBF_STR(",\"object\":"); address(output, player.object);
            output << JVM_OBF_STR(",\"local\":") << (player.local ? JVM_OBF_STR("true") : JVM_OBF_STR("false")) << JVM_OBF_STR(",\"nick\":"); quote(output, player.nick);
            output << JVM_OBF_STR(",\"faction\":");
            if (!player.faction.empty()) quote(output, player.faction); else output << JVM_OBF_STR("null");
            output << JVM_OBF_STR(",\"hp\":");
            if (player.hp) output << *player.hp; else output << JVM_OBF_STR("null");
            output << JVM_OBF_STR(",\"max_hp\":");
            if (player.max_hp) output << *player.max_hp; else output << JVM_OBF_STR("null");
            output << JVM_OBF_STR(",\"x\":");
            if (player.x) output << *player.x; else output << JVM_OBF_STR("null");
            output << JVM_OBF_STR(",\"y\":");
            if (player.y) output << *player.y; else output << JVM_OBF_STR("null");
            output << JVM_OBF_STR(",\"z\":");
            if (player.z) output << *player.z; else output << JVM_OBF_STR("null");
            output << '}';
        }
        output << "]}\n";
        std::cout << output.str();
        return 0;
    } catch (const std::exception& error) {
        std::cerr << JVM_OBF_STR("{\"error\":"); quote(std::cerr, error.what()); std::cerr << "}\n";
        return 2;
    }
}
