#include "jvm_bridge/esp_engine.hpp"
#include <filesystem>
#include <fstream>
#include <iostream>
#include <chrono>
#include <future>
#include <thread>

using namespace jvm_bridge;
namespace jvm_bridge::esp {
struct ProbeTestAccess {
    static void packs(const Probe& p) {
        for (unsigned frame = 0; frame < 10; ++frame) {
            const auto begin = std::chrono::steady_clock::now();
            const auto snapshot = p.capture(false, true);
            std::cout << "frame=" << frame << " packs=" << snapshot.packs.size() << " players=" << snapshot.players.size()
                      << " camera=" << snapshot.camera.valid << " ms="
                      << std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - begin).count() << '\n';
            for (const auto& pack : snapshot.packs)
                std::cout << "pack=" << pack.nick << " xyz=" << *pack.x << ',' << *pack.y << ',' << *pack.z << '\n';
            std::this_thread::sleep_for(std::chrono::milliseconds(100));
        }
    }
    static void objects(const Probe& p) {
        const auto frame = p.capture(false);
        const auto data = p.table_data(frame.table);
        std::unordered_set<Address> seen;
        for (std::size_t slot = 0; slot < data.size() / 4; ++slot) {
            const auto object = p.decode(load_value<std::uint32_t>(data, slot * 4));
            if (!object || !seen.insert(object).second) continue;
            const auto type = p.klass(object);
            if (p.instance_of(type, p.resolved_.at(p.cfg_.player_class))) continue;
            std::cout << "entity slot=" << slot << " object=0x" << std::hex << object << std::dec;
            for (const auto& cls : p.bridge_.hierarchy(type)) std::cout << " class=" << cls.name.value_or("?");
            Player position{slot, object}; p.populate_coordinates(position, &frame.camera);
            if (position.x && position.y && position.z) std::cout << " xyz=" << *position.x << ',' << *position.y << ',' << *position.z;
            std::cout << '\n';
            if (p.instance_of(type, p.resolved_.at(p.cfg_.pack_class))) {
                for (const auto& cls : p.bridge_.hierarchy(type))
                    for (const auto& field : p.bridge_.resolved_fields(cls.address))
                        if (field.owner == cls.address && !field.is_static)
                            std::cout << "pack_field owner=" << cls.name.value_or("?") << " name=" << field.name << " desc=" << field.descriptor << " off=" << field.offset << '\n';
                for (const auto& [offset, child] : p.refs(object)) {
                    const auto child_type = p.klass(child);
                    if (!child_type || child_type == p.resolved_.at(p.cfg_.java_string) ||
                        p.array_kind(child_type, p.cfg_.object_array_vptr_rva) || p.array_kind(child_type, p.cfg_.primitive_array_vptr_rva)) continue;
                    try { for (const auto& [field_offset, value] : p.refs(child)) {
                        if (p.klass(value) != p.resolved_.at(p.cfg_.java_string)) continue;
                        const auto child_info = p.bridge_.get_class(child_type);
                        std::cout << "pack_child path=" << offset << '/' << field_offset << " class=" << child_info.name.value_or("?") << " text=" << p.decode_java_string(value) << '\n';
                        for (const auto& field : p.bridge_.resolved_fields(child_type))
                            if (field.offset == field_offset) std::cout << "pack_child_field name=" << field.name << " desc=" << field.descriptor << " off=" << field.offset << '\n';
                    } } catch (const Error&) {}
                }
            }
            struct Node { Address object; std::string path; unsigned depth; };
            std::vector<Node> queue{{object, "", 0}};
            std::unordered_set<Address> visited{object};
            for (std::size_t i = 0; i < queue.size() && i < 96; ++i) {
                const auto node = queue[i];
                if (node.depth >= 3) continue;
                try { for (const auto& [offset, target] : p.refs(node.object)) {
                    if (!visited.insert(target).second || visited.size() > 192) continue;
                    const auto cls = p.klass(target);
                    const auto path = node.path + "/" + std::to_string(offset);
                    if (cls == p.resolved_.at(p.cfg_.java_string)) {
                        const auto value = p.decode_java_string(target);
                        if (!value.empty()) std::cout << "text path=" << path << " value=" << value << '\n';
                    } else if (cls && !p.instance_of(cls, p.resolved_.at(p.cfg_.entity_class)) &&
                               cls != p.resolved_.at(p.cfg_.world) && cls != p.resolved_.at(p.cfg_.entity_storage) &&
                               !p.array_kind(cls, p.cfg_.object_array_vptr_rva) && !p.array_kind(cls, p.cfg_.primitive_array_vptr_rva)) {
                        queue.push_back({target, path, node.depth + 1});
                    }
                } } catch (const Error&) {}
            }
        }
    }
    static void camera_counters(const Probe& p) {
        std::cout << "camera_searches=" << p.camera_searches_ << " camera_sample_retries=" << p.camera_retries_ << '\n';
    }
    static void camera_binding(const Probe& p) {
        std::cout << "camera_layout=" << p.cam_layout_.ready << " vp_offset=" << p.cam_layout_.camera_matrix_off
                  << " origin_offset=" << p.cam_layout_.camera_origin_off << " subject_offset=" << p.cam_layout_.camera_subject_off << '\n';
        for (const auto& name : {p.cfg_.renderer_class, p.cfg_.manager_class, p.cfg_.camera_class,
                                 p.cfg_.main_camera_class, p.cfg_.matrix_class, p.cfg_.origin_class})
            std::cout << "camera_type " << name << "=0x" << std::hex << p.resolved_.at(name) << std::dec << '\n';
        p.sample_camera();
        auto renderer = p.live_client_root();
        std::cout << "client=0x" << std::hex << renderer << " renderer_path=";
        for (const auto offset : p.cached_renderer_path_) {
            std::cout << std::dec << offset << ',';
            renderer = renderer ? p.decode(p.scalar<std::uint32_t>(renderer + offset)) : 0;
        }
        std::cout << " renderer=0x" << std::hex << renderer << std::dec << '\n';
        if (!renderer || p.klass(renderer) != p.resolved_.at(p.cfg_.renderer_class)) return;
        for (const auto& [offset, manager] : p.refs(renderer)) {
            if (p.klass(manager) != p.resolved_.at(p.cfg_.manager_class)) continue;
            std::cout << "manager offset=" << offset << " object=0x" << std::hex << manager << std::dec << '\n';
            for (const auto& [cam_offset, camera] : p.refs(manager)) {
                const auto type = p.klass(camera);
                if (type != p.resolved_.at(p.cfg_.camera_class) && type != p.resolved_.at(p.cfg_.main_camera_class)) continue;
                std::cout << "camera_candidate offset=" << cam_offset << " object=0x" << std::hex << camera << " type=0x" << type << std::dec << '\n';
                for (const auto& [field_offset, object] : p.refs(camera)) {
                    const auto field_type = p.klass(object);
                    if (field_type != p.resolved_.at(p.cfg_.matrix_class) && field_type != p.resolved_.at(p.cfg_.origin_class)) continue;
                    std::cout << "camera_field offset=" << field_offset << " object=0x" << std::hex << object << " type=0x" << field_type << std::dec << '\n';
                }
            }
        }
    }
    static void coordinates(const Probe& p) {
        const auto roster = p.capture(false);
        const auto& layout = p.coord_layout_;
        std::cout << "ready=" << layout.ready << " verified=" << layout.order_verified << " players=" << roster.players.size() << '\n';
        for (const auto& player : roster.players) {
            if (!player.local) continue;
            const std::array<NumericSourceSpec, 4> specs{layout.key, layout.axes[0], layout.axes[1], layout.axes[2]};
            for (std::size_t i = 0; i < specs.size(); ++i) {
                const auto& s = specs[i];
                const auto holder = s.helper_off ? p.decode(p.scalar<std::uint32_t>(player.object + s.helper_off)) : player.object;
                const auto raw = p.scalar<std::uint64_t>(holder + s.val_off);
                const auto object = s.helper_off ? p.decode(p.scalar<std::uint32_t>(holder + s.dec_off)) : 0;
                const auto type = object ? p.klass(object) : 0;
                const auto decoded = s.helper_off ? p.eval_leaf(type, s.iface, s.itable_slot, i != 0, raw, s.selector, s.program_id) : std::optional<std::uint64_t>(raw);
                std::cout << "source=" << i << " valid=" << s.valid << " helper=" << s.helper_off << " value=" << s.val_off << " decoder=" << s.dec_off << " slot=" << s.itable_slot
                          << " type=" << std::hex << type << " program=" << s.program_id << " raw=" << raw << " decoded=" << (decoded ? *decoded : 0) << std::dec << " ok=" << decoded.has_value() << '\n';
            }
            std::cout << "camera=" << roster.camera.origin_x << ',' << roster.camera.origin_y << ',' << roster.camera.origin_z << '\n';
            std::cout << "matrix=";
            for (const auto x : roster.camera.view_projection) std::cout << x << ',';
            std::cout << '\n';
            break;
        }
    }
    static void names(const Probe& p) {
        for (const auto& name : {p.cfg_.remote, p.cfg_.local, p.cfg_.player_class, p.cfg_.profile_name_class}) {
            const auto owner = p.resolved_.at(name);
            std::cout << "name_type=" << name << " address=0x" << std::hex << owner << std::dec << '\n';
            if (!owner) continue;
            for (const auto& type : p.bridge_.hierarchy(owner)) {
                std::cout << "owner=0x" << std::hex << type.address << std::dec << " size=" << type.instance_size
                          << " class=" << type.name.value_or("?") << '\n';
                for (const auto& f : p.bridge_.resolved_fields(type.address))
                    if (f.owner == type.address && !f.is_static)
                        std::cout << "resolved=" << f.name << " descriptor=" << f.descriptor << " offset=" << f.offset << '\n';
                for (const auto target : {"enum", "static", "do"}) {
                    try {
                        const auto fields = p.bridge_.declared_fields(type.address, target);
                        std::cout << "required=" << target << " declared=" << fields.size() << '\n';
                        for (const auto& f : fields)
                            std::cout << "declared_field=" << f.name << " descriptor=" << f.descriptor << " offset=" << f.offset << " static=" << f.is_static << '\n';
                    } catch (const Error& e) { std::cout << "declared_error=" << e.what() << '\n'; }
                }
            }
        }
        const auto roster = p.capture(false);
        unsigned printed = 0;
        for (const auto& player : roster.players) {
            if (player.local || printed++ >= 2) continue;
            std::unordered_set<std::string> direct_names;
            for (const auto& [offset, target] : p.refs(player.object)) {
                if (p.klass(target) != p.resolved_.at(p.cfg_.java_string)) continue;
                const auto value = p.decode_java_string(target);
                if (!value.empty()) direct_names.insert(value);
                for (const auto& type : p.bridge_.hierarchy(p.klass(player.object))) {
                    for (const auto& field : p.bridge_.resolved_fields(type.address))
                        if (field.offset == offset) std::cout << "field=" << field.name << " descriptor=" << field.descriptor << " offset=" << offset << '\n';
                }
            }
            for (const auto& type : p.bridge_.hierarchy(p.klass(player.object)))
                for (const auto& field : p.bridge_.resolved_fields(type.address))
                    if (field.offset == 308) std::cout << "owner_field=" << field.name << " descriptor=" << field.descriptor << " offset=" << field.offset << '\n';
            std::cout << "direct_distinct=" << direct_names.size() << '\n';
            for (const auto& [offset, target] : p.refs(player.object)) {
                try {
                    const auto klass = p.klass(target);
                    if (!klass || klass == p.resolved_.at(p.cfg_.java_string) ||
                        p.array_kind(klass, p.cfg_.object_array_vptr_rva) || p.array_kind(klass, p.cfg_.primitive_array_vptr_rva)) continue;
                    for (const auto& [child_offset, child] : p.refs(target)) {
                        if (p.klass(child) != p.resolved_.at(p.cfg_.java_string)) continue;
                        const auto value = p.decode_java_string(child);
                        if (value.empty()) continue;
                        const auto info = p.bridge_.get_class(klass);
                        std::cout << "candidate=" << offset << '/' << child_offset << " class=" << info.name.value_or("?") << " length=" << value.size() << " value=" << value << '\n';
                        if (offset == 312) for (const auto& super : p.bridge_.hierarchy(klass))
                            for (const auto& f : p.bridge_.resolved_fields(super.address))
                                if (f.descriptor == "Ljava/lang/String;" && f.offset == child_offset)
                                    std::cout << "candidate_field=" << f.name << " offset=" << f.offset << '\n';
                    }
                } catch (const Error&) {}
            }
            struct Node { Address object; std::string path; unsigned depth; };
            std::vector<Node> queue{{player.object, "", 0}};
            std::unordered_set<Address> seen{player.object};
            for (std::size_t index = 0; index < queue.size() && index < 128; ++index) {
                const auto node = queue[index];
                if (node.depth >= 3) continue;
                for (const auto& [offset, target] : p.refs(node.object)) {
                    if (!seen.insert(target).second || seen.size() > 128) continue;
                    const auto type = p.klass(target);
                    const auto path = node.path + "/" + std::to_string(offset);
                    if (type == p.resolved_.at(p.cfg_.java_string)) {
                        const auto value = p.decode_java_string(target);
                        const bool simple = value.size() >= 3 && value.size() <= 32 &&
                            std::all_of(value.begin(), value.end(), [](unsigned char c) { return std::isalnum(c) || c == '_'; });
                        std::cout << "string_path=" << path << " bytes=" << value.size() << " nickname_shape=" << simple << " matches_direct=" << (direct_names.count(value) != 0) << " value=" << value << '\n';
                    } else if (type && type != p.resolved_.at(p.cfg_.world) && type != p.resolved_.at(p.cfg_.entity_storage) &&
                               type != p.resolved_.at(p.cfg_.client_class) &&
                               !p.array_kind(type, p.cfg_.object_array_vptr_rva) && !p.array_kind(type, p.cfg_.primitive_array_vptr_rva)) {
                        if (path == "/92" || path == "/308") {
                            const auto info = p.bridge_.get_class(type);
                            std::cout << "object_path=" << path << " class=" << info.name.value_or("?") << '\n';
                            for (const auto& item : p.bridge_.hierarchy(type))
                                for (const auto& field : p.bridge_.resolved_fields(item.address))
                                    if (field.descriptor == "Ljava/lang/String;")
                                        std::cout << "string_field=" << field.name << " offset=" << field.offset << '\n';
                        }
                        queue.push_back({target, path, node.depth + 1});
                    }
                }
            }
        }
    }
    static void roster(const Probe& p) {
        const auto frame = p.capture(false);
        std::cout << "world=0x" << std::hex << frame.world << " table=0x" << frame.table << std::dec
                  << " slots=" << frame.slots << " occupied=" << frame.occupied << " players=" << frame.players.size() << '\n';
        std::cout << "nicknames=" << std::count_if(frame.players.begin(), frame.players.end(), [](const auto& player) { return !player.nick.empty(); }) << '\n';
        if (!frame.table) return;
        const auto data = p.table_data(frame.table);
        const auto local = p.resolved_.at(p.cfg_.local);
        const auto remote = p.resolved_.at(p.cfg_.remote);
        const auto base = p.resolved_.at(p.cfg_.player_class);
        std::cout << "nick_offset=" << (p.nickname_offset_ ? std::to_string(*p.nickname_offset_) : "missing")
                  << " profile_offset=" << (p.profile_offset_ ? std::to_string(*p.profile_offset_) : "missing") << '\n';
        unsigned shown = 0;
        for (std::size_t i = 0; i < data.size() / 4 && shown < 12; ++i) {
            const auto object = p.decode(load_value<std::uint32_t>(data, i * 4));
            if (!object) continue;
            const auto type = p.klass(object);
            if (type != local && type != remote && type != base) continue;
            std::cout << "slot=" << i << " local=" << (type == local) << " type=0x" << std::hex << type << std::dec;
            try { const auto name = p.nickname(object); std::cout << " nickname_bytes=" << name.size(); }
            catch (const Error& e) { std::cout << " nickname_error=" << e.what(); }
            std::cout << '\n';
            ++shown;
        }
    }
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
    static void factions(const Probe& p) {
        const auto roster = p.capture(false);
        std::cout << "players=" << roster.players.size() << " value_offset=" << p.vitals_layout_.attribute_value << '\n';
        for (const auto& player : roster.players) {
            if (player.hp && !player.faction.empty()) continue;
            std::cout << "missing slot=" << player.slot << " hp=" << player.hp.has_value() << " faction=" << !player.faction.empty() << '\n';
            struct Node { Address object; unsigned depth; };
            std::vector<Node> nodes{{player.object, 0}};
            std::unordered_set<Address> seen{player.object};
            unsigned maps = 0;
            for (std::size_t n = 0; n < nodes.size() && n < 1024; ++n) {
                if (nodes[n].depth >= 4) continue;
                try {
                    for (const auto& [offset, child] : p.refs(nodes[n].object)) {
                        if (!seen.insert(child).second || seen.size() > 1024) continue;
                        const auto type = p.klass(child);
                        if (!type || type == p.resolved_.at(p.cfg_.world) || type == p.resolved_.at(p.cfg_.client_class) ||
                            p.array_kind(type, p.cfg_.object_array_vptr_rva) || p.array_kind(type, p.cfg_.primitive_array_vptr_rva)) continue;
                        if (type == p.resolved_.at(p.cfg_.attr_map)) {
                            ++maps;
                            const auto keys = p.decode(p.scalar<std::uint32_t>(child + p.vitals_layout_.keys));
                            const auto vals = p.decode(p.scalar<std::uint32_t>(child + p.vitals_layout_.values));
                            std::cout << " map depth=" << nodes[n].depth + 1 << " keys=" << !!keys << " values=" << !!vals;
                            if (keys && vals) {
                                const auto count = p.scalar<std::uint32_t>(keys + p.cfg_.array_length);
                                std::cout << " count=" << count << " ids=";
                                if (count <= 4097) for (unsigned i = 0; i < count; ++i) {
                                    const auto id = p.scalar<std::int16_t>(keys + p.cfg_.array_data + i * 2);
                                    if (id == p.vitals_ids_.health_id || id == p.vitals_ids_.max_health_id || id == p.vitals_ids_.faction_id)
                                        std::cout << id << ',';
                                }
                            }
                            std::cout << '\n';
                        }
                        nodes.push_back({child, nodes[n].depth + 1});
                    }
                } catch (const Error& error) { std::cout << " read_error=" << error.what() << '\n'; }
            }
            std::cout << " searched=" << seen.size() << " maps=" << maps << '\n';
        }
        for (const auto& field : p.bridge_.resolved_fields(p.resolved_.at(p.cfg_.attr_instance)))
            if (field.descriptor == "Ljava/lang/Object;") std::cout << "value_field=" << field.name << " offset=" << field.offset << '\n';
        for (const auto& [type, path] : p.attribute_paths_) {
            std::cout << "path type=" << std::hex << type << std::dec;
            for (const auto& [offset, next] : path) std::cout << ' ' << offset;
            std::cout << '\n';
        }
        for (const auto& player : roster.players) {
            const auto cache = p.entity_cache_.find(player.object);
            if (cache == p.entity_cache_.end() || !cache->second.attr_map) continue;
            const auto map = cache->second.attr_map;
            const auto keys = p.decode(p.scalar<std::uint32_t>(map + p.vitals_layout_.keys));
            const auto values = p.decode(p.scalar<std::uint32_t>(map + p.vitals_layout_.values));
            const auto length = p.scalar<std::uint32_t>(keys + p.cfg_.array_length);
            for (std::size_t i = 0; i < length; ++i) {
                if (p.scalar<std::int16_t>(keys + p.cfg_.array_data + i * 2) != p.vitals_ids_.faction_id) continue;
                const auto attr = p.decode(p.scalar<std::uint32_t>(values + p.cfg_.array_data + i * 4));
                if (!attr) continue;
                std::cout << "local=" << player.local << " map=" << std::hex << map << " attr=" << attr << std::dec << " selected=" << player.faction;
                for (const auto& field : p.bridge_.resolved_fields(p.resolved_.at(p.cfg_.attr_instance))) {
                    if (field.is_static || field.descriptor != "Ljava/lang/Object;") continue;
                    const auto offset = field.offset;
                    const auto value = p.decode(p.scalar<std::uint32_t>(attr + offset));
                    if (value && p.klass(value) == p.resolved_.at(p.cfg_.java_string))
                        std::cout << " offset" << offset << '=' << p.decode_java_string(value);
                }
                std::cout << '\n';
            }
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
        if (argc > 3 && std::string_view(argv[3]) == "camera") {
            esp::ProbeTestAccess::camera_binding(probe);
            const auto seconds = argc > 4 ? std::clamp(std::stoi(argv[4]), 1, 60) : 10;
            const auto until = std::chrono::steady_clock::now() + std::chrono::seconds(seconds);
            unsigned valid = 0, invalid = 0, changes = 0;
            std::map<esp::CameraStatus, unsigned> statuses;
            std::optional<esp::CameraData> previous;
            while (std::chrono::steady_clock::now() < until) {
                const auto camera = probe.sample_camera();
                ++statuses[camera.status];
                if (camera.valid) {
                    ++valid;
                    if (previous && previous->view_projection != camera.view_projection) ++changes;
                    previous = camera;
                } else ++invalid;
                std::this_thread::sleep_for(std::chrono::milliseconds(20));
            }
            std::cout << "camera_valid=" << valid << " camera_invalid=" << invalid << " matrix_changes=" << changes;
            if (previous) std::cout << " camera=0x" << std::hex << previous->camera_object << " matrix=0x" << previous->matrix_object << std::dec;
            std::cout << '\n';
            for (const auto& [status, count] : statuses)
                std::cout << "camera_status=" << esp::camera_status_text(status) << " count=" << count << '\n';
            esp::ProbeTestAccess::camera_counters(probe);
            return valid ? 0 : 1;
        }
        if (argc > 3 && std::string_view(argv[3]) == "packs") { esp::ProbeTestAccess::packs(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "objects") { esp::ProbeTestAccess::objects(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "roster") { esp::ProbeTestAccess::roster(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "names") { esp::ProbeTestAccess::names(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "factions") { esp::ProbeTestAccess::factions(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "coordinates") { esp::ProbeTestAccess::coordinates(probe); return 0; }
        if (argc > 3 && std::string_view(argv[3]) == "bench") {
            using Clock = std::chrono::steady_clock;
            const auto seconds = argc > 4 ? std::clamp(std::stoi(argv[4]), 1, 300) : 15;
            const auto until = Clock::now() + std::chrono::seconds(seconds);
            unsigned success = 0, retries = 0;
            unsigned invalid_camera = 0, missing_xyz = 0, empty = 0;
            unsigned missing_names = 0, missing_vitals = 0;
            std::map<std::string, unsigned> errors;
            double longest = 0;
            unsigned slow_100 = 0, slow_1000 = 0;
            std::size_t players = 0, xyz = 0, hp = 0, faction = 0, names = 0, complete = 0;
            std::size_t packs = 0, pack_frames = 0;
            const auto started = Clock::now();
            const bool rescan = argc > 5 && std::string_view(argv[5]) == "rescan";
            std::future<double> background;
            bool launched = false;
            while (Clock::now() < until) {
                const auto begin = Clock::now();
                if (rescan && !launched && begin - started >= std::chrono::seconds(2)) {
                    launched = true;
                    background = std::async(std::launch::async, [pid, backend]() {
                        const auto start = Clock::now();
                        const auto next_memory = open_process(pid, {}, backend);
                        Bridge next_bridge(next_memory);
                        next_bridge.refresh();
                        esp::Probe next_probe(next_memory, next_bridge);
                        (void)next_probe.capture(false);
                        return std::chrono::duration<double, std::milli>(Clock::now() - start).count();
                    });
                }
                try {
                    const auto roster = probe.capture(false, true);
                    packs = roster.packs.size();
                    if (packs) ++pack_frames;
                    ++success; players = roster.players.size();
                    if (!roster.camera.valid) ++invalid_camera;
                    if (roster.players.empty()) ++empty;
                    xyz = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return p.x && p.y && p.z; });
                    hp = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return p.hp && p.max_hp; });
                    faction = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return !p.faction.empty(); });
                    names = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) { return !p.nick.empty(); });
                    complete = std::count_if(roster.players.begin(), roster.players.end(), [](const auto& p) {
                        return !p.nick.empty() && p.x && p.y && p.z && p.hp && p.max_hp && !p.faction.empty();
                    });
                    if (xyz < players) ++missing_xyz;
                    if (names < players) ++missing_names;
                    if (hp < players || faction < players) ++missing_vitals;
                } catch (const Error& e) { ++retries; ++errors[e.what()]; }
                const auto elapsed = std::chrono::duration<double, std::milli>(Clock::now() - begin).count();
                longest = std::max(longest, elapsed);
                if (elapsed >= 100) ++slow_100;
                if (elapsed >= 1000) ++slow_1000;
            }
            std::cout << "success=" << success << " retries=" << retries << " max_ms=" << longest
                      << " slow_100ms=" << slow_100 << " slow_1000ms=" << slow_1000
                      << " players=" << players << " xyz=" << xyz << " hp=" << hp << " faction=" << faction
                      << " names=" << names << " complete=" << complete << " packs=" << packs << " pack_frames=" << pack_frames << '\n';
            std::cout << "invalid_camera=" << invalid_camera << " missing_xyz=" << missing_xyz << " empty=" << empty
                      << " missing_names=" << missing_names << " missing_vitals=" << missing_vitals << '\n';
            for (const auto& [error, count] : errors) std::cout << count << " " << error << '\n';
            if (background.valid()) std::cout << "background_refresh_ms=" << background.get() << '\n';
            esp::ProbeTestAccess::camera_counters(probe);
            return 0;
        }
        esp::ProbeTestAccess::vitals(probe);
        if (argc > 3 && std::string_view(argv[3]) == "fields") {
            const esp::Config config;
            for (const auto& name : {config.attr_key, config.attr_instance, config.java_float, config.attr_map, config.attr_storage}) {
                const auto type = bridge.find_class(name, {}, NamePolicy::AllowPoolCandidates);
                std::cout << "TYPE " << name << " size=" << type.instance_size << '\n';
                for (const auto& field : bridge.resolved_fields(type.address))
                    std::cout << "resolved owned=" << (field.owner == type.address) << ' ' << field.name << ' ' << field.descriptor << " offset=" << field.offset << " static=" << field.is_static << '\n';
                for (const auto& field : bridge.declared_fields(type.address))
                    std::cout << "declared " << field.name << ' ' << field.descriptor << " offset=" << field.offset << " static=" << field.is_static << '\n';
                for (const auto& field : bridge.declared_fields(type.address, {}, "S"))
                    std::cout << "targeted " << field.name << ' ' << field.descriptor << " offset=" << field.offset << " static=" << field.is_static << '\n';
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
            std::size_t stopped{};
            const bool parsed = esp::NumericCodeReader(*memory, 3, cache).parse_getter_method(entry, value, key, &stopped);
            std::cout << " parsed=" << parsed << " stopped=" << stopped << " helper=" << value.helper_off << " value=" << value.val_off << " key_helper=" << key.helper_off << " key_value=" << key.val_off << '\n';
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
