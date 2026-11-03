#pragma once

#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"
#include "jvm_bridge/numeric_code.hpp"

#include <algorithm>
#include <array>
#include <bit>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <limits>
#include <map>
#include <optional>
#include <set>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace jvm_bridge::esp {

struct Config {
    Address heap_base = 0x700000000;
    std::uint64_t heap_size = 0xC0000000;
    Address klass_base = 0x7C0000000;
    unsigned shift = 3;
    std::size_t klass_word = 8;
    std::size_t object_fields = 12;
    std::size_t array_length = 12;
    std::size_t array_data = 16;
    std::size_t string_value = 12;
    std::size_t string_coder = 20;
    std::size_t component_string = 16;
    std::size_t scan_chunk = 32 * 1024 * 1024;
    std::size_t max_array = 100000;
    std::size_t max_string_bytes = 1024;
    std::size_t max_instance = 4096;
    unsigned attempts = 3;
    Address object_array_vptr_rva = 0x3521450;
    Address primitive_array_vptr_rva = 0x3607F70;
    std::string world = JVM_OBF_STR("1800109224");
    std::string entity_storage = JVM_OBF_STR("956074032");
    std::string remote = JVM_OBF_STR("1308066962");
    std::string local = JVM_OBF_STR("398820191");
    std::string player_class = JVM_OBF_STR("329565576");
    std::string key_decoder_interface = JVM_OBF_STR("276419");
    std::string coordinate_decoder_interface = JVM_OBF_STR("59370");
    std::string coordinate_decoder_complex = JVM_OBF_STR("161730");
    std::string coordinate_decoder_simple = JVM_OBF_STR("21077");
    std::string key_dec_54323 = JVM_OBF_STR("54323");
    std::string key_dec_23667 = JVM_OBF_STR("23667");
    std::string key_dec_231776 = JVM_OBF_STR("231776");
    std::string key_dec_18140 = JVM_OBF_STR("18140");
    std::string name_component = JVM_OBF_STR("371373899");
    std::string profile_name_class = JVM_OBF_STR("253566");
    std::string profile_name_field = JVM_OBF_STR("do");
    std::string attr_registry = JVM_OBF_STR("1253772716");
    std::string attr_key = JVM_OBF_STR("1235938554");
    std::string attr_storage = JVM_OBF_STR("1853718816");
    std::string attr_map = JVM_OBF_STR("1438913161");
    std::string attr_instance = JVM_OBF_STR("1256701690");
    std::string dec_137601 = JVM_OBF_STR("137601");
    std::string dec_275990 = JVM_OBF_STR("275990");
    std::string dec_34327 = JVM_OBF_STR("34327");
    std::string dec_151051 = JVM_OBF_STR("151051");
    std::string entity_class = JVM_OBF_STR("1052492090");
    std::string pack_class = JVM_OBF_STR("943218197");
    std::string pack_owner_class = JVM_OBF_STR("1709671348");
    std::string client_class = JVM_OBF_STR("1917770396");
    std::string renderer_class = JVM_OBF_STR("58313065");
    std::string manager_class = JVM_OBF_STR("504013085");
    std::string camera_class = JVM_OBF_STR("586036925");
    std::string main_camera_class = JVM_OBF_STR("36314094");
    std::string matrix_class = JVM_OBF_STR("1192071157");
    std::string origin_class = JVM_OBF_STR("626570613");
    std::string java_float = JVM_OBF_STR("java/lang/Float");
    std::string java_string = JVM_OBF_STR("java/lang/String");
    std::string label_health = JVM_OBF_STR("EntityLivingBase_Health");
    std::string label_max_health = JVM_OBF_STR("EntityLivingBase_MaxHealth");
    std::string label_faction = JVM_OBF_STR("alliance_id");
};

struct VitalsIds {
    std::int16_t health_id{};
    std::int16_t max_health_id{};
    std::int16_t faction_id{};
};

struct VitalsLayout {
    bool ready{};
    std::size_t key_id{};
    std::size_t attribute_id{};
    std::size_t attribute_value{};
    std::size_t float_value{};
    std::size_t keys{};
    std::size_t values{};
};

struct CameraLayout {
    bool ready{};
    Address client_root{};
    std::size_t camera_matrix_off{};
    std::size_t camera_origin_off{};
    std::size_t camera_subject_off{};
    std::size_t camera_proj_off{};
    std::size_t camera_basis_off{};
    std::array<std::size_t, 16> matrix_fields{};
    std::array<std::size_t, 3> origin_fields{};
};


struct CoordLayout {
    bool ready{};
    bool order_verified{};
    std::array<NumericSourceSpec, 3> axes{};
    NumericSourceSpec key{};
    std::array<Address, 3> methods{};
    std::array<Address, 3> entries{};
};

inline std::uint64_t decode_coordinate_x_bits(std::uint64_t raw, bool complex) noexcept {
    auto value = raw ^ (complex ? 0x21241D03ull : 0xFFFFFFFFABCC1455ull);
    value += 0x8A38316720F21F44ull;
    value ^= 0x64B4A7DB85EC11CCull;
    if (!complex) return value + 0x0C1A6C1A8BA8EAE7ull;
    value = std::rotl(value + 0x95EED949468F1BC5ull, 13);
    value ^= 0x51238C30FB1B5DB3ull;
    return std::rotl(value + 0x2845D845A7791FA1ull, 24) + 0x8DDA666B0412055Cull;
}

inline std::uint64_t decode_coordinate_key_bits(std::uint64_t raw_key,
                                                unsigned kind,
                                                std::uint32_t sel = 0x29354312u) noexcept {
    auto sx32 = [](std::uint32_t v) noexcept -> std::uint64_t {
        return static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(v)));
    };
    switch (kind) {
    case 0: { // 54323
        const std::uint32_t r9d = (std::rotl(sel, 15) + 0x3385BB03u) ^ 0x016133EFu;
        std::uint64_t r8 = raw_key ^ sx32(r9d);
        r8 += 0x9F29304519F0F24Aull;
        r8 ^= 0x0AEE090F82AF4ADAull;
        r8 += 0xA911F9700369701Dull;
        return r8 ^ 0xD8F2D848D0CBE612ull;
    }
    case 1: { // 23667
        const std::uint32_t r10d = std::rotl(sel + 0x6166C6D0u, 18);
        std::uint64_t r8 = raw_key ^ sx32(r10d);
        r8 = std::rotl(r8 + 0x9F29304519F0F24Aull, 34);
        return r8 + 0x1A8736CC3340B702ull;
    }
    case 2: { // 231776
        const std::uint32_t r9d = ((sel + 0xF3ED82FAu) ^ 0xFF66DC76u) + 0xEB5B90F7u;
        std::uint64_t r8 = raw_key ^ sx32(r9d);
        std::uint64_t rax = std::rotl(r8 + 0x9F29304519F0F24Aull, 12);
        rax ^= 0xAC28E8D021FD0BC3ull;
        return std::rotl(rax, 18) + 0x970DAA7498E07180ull;
    }
    default: { // 18140
        const std::uint32_t r9d = ((sel + 0x384EC97Bu) ^ 0x63FAAB6Du) + 0x2EED3706u;
        std::uint64_t r8 = raw_key ^ sx32(r9d);
        return std::rotl(r8 + 0x5DB3460B06B0BED9ull, 54);
    }
    }
}

struct Player {
    std::size_t slot{};
    Address object{};
    bool local{};
    std::string nick;
    std::string faction;
    std::optional<float> hp;
    std::optional<float> max_hp;
    std::optional<double> x;
    std::optional<double> y;
    std::optional<double> z;
};

enum class CameraStatus { LayoutUnavailable, WorldUnavailable, ClientUnavailable, NoMatchingCamera, OriginMismatch,
                          AmbiguousCamera, InvalidMatrix, ChangedBinding, ReadFailed, ChangedFrame, Ready };

inline std::string camera_status_text(CameraStatus status) {
    switch (status) {
    case CameraStatus::LayoutUnavailable: return JVM_OBF_STR("Camera metadata unavailable");
    case CameraStatus::WorldUnavailable: return JVM_OBF_STR("Waiting for current world and local player");
    case CameraStatus::ClientUnavailable: return JVM_OBF_STR("Client root unavailable");
    case CameraStatus::NoMatchingCamera: return JVM_OBF_STR("No camera bound to the current local player");
    case CameraStatus::OriginMismatch: return JVM_OBF_STR("Waiting for camera position to catch up with local player");
    case CameraStatus::AmbiguousCamera: return JVM_OBF_STR("Multiple cameras bound to the current local player");
    case CameraStatus::InvalidMatrix: return JVM_OBF_STR("Camera VP matrix is invalid");
    case CameraStatus::ChangedBinding: return JVM_OBF_STR("Camera links changed during capture");
    case CameraStatus::ReadFailed: return JVM_OBF_STR("Camera memory read failed");
    case CameraStatus::ChangedFrame: return JVM_OBF_STR("Camera frame changed during capture");
    case CameraStatus::Ready: return JVM_OBF_STR("Camera ready");
    }
    return {};
}

inline bool valid_view_projection(const std::array<float, 16>& matrix) {
    if (!std::all_of(matrix.begin(), matrix.end(), [](float v) { return std::isfinite(v) && std::abs(v) < 1e7f; })) return false;
    const double perspective = std::hypot(matrix[3], matrix[7], matrix[11]);
    if (perspective < .5 || perspective > 2.0 || std::abs(matrix[15]) > .01f) return false;
    double rows[4][4]{};
    for (unsigned row = 0; row < 4; ++row)
        for (unsigned col = 0; col < 4; ++col) rows[row][col] = matrix[col * 4 + row];
    for (unsigned col = 0; col < 4; ++col) {
        unsigned pivot = col;
        for (unsigned row = col + 1; row < 4; ++row)
            if (std::abs(rows[row][col]) > std::abs(rows[pivot][col])) pivot = row;
        if (std::abs(rows[pivot][col]) < 1e-10) return false;
        if (pivot != col) for (unsigned i = col; i < 4; ++i) std::swap(rows[col][i], rows[pivot][i]);
        for (unsigned row = col + 1; row < 4; ++row) {
            const auto factor = rows[row][col] / rows[col][col];
            for (unsigned i = col + 1; i < 4; ++i) rows[row][i] -= factor * rows[col][i];
        }
    }
    return true;
}

struct CameraData {
    bool valid{};
    Address camera_object{};
    Address matrix_object{};
    Address origin_object{};
    double origin_x{};
    double origin_y{};
    double origin_z{};
    std::array<float, 16> view_projection{};
    CameraStatus status{CameraStatus::LayoutUnavailable};
    Address subject_object{};
};

struct Roster {
    Address world{}, storage{}, table{};
    std::size_t slots{}, occupied{}, duplicate_slots{}, world_candidates{};
    CameraData camera{};
    std::vector<Player> players;
    std::vector<std::pair<Address, std::size_t>> storage_path;
    // Separate from players: these objects must never enter player targeting.
    std::vector<Player> packs;
};

inline unsigned roster_quality(const Roster& roster) {
    if (roster.players.empty()) return 0;
    const auto enough = [&](auto predicate) {
        return static_cast<std::size_t>(std::count_if(roster.players.begin(), roster.players.end(), predicate)) >=
            (roster.players.size() + 1) / 2;
    };
    unsigned flags = roster.camera.valid ? 1u : 0u;
    if (enough([](const Player& p) { return p.x && p.y && p.z; })) flags |= 2u;
    if (enough([](const Player& p) { return !p.nick.empty(); })) flags |= 4u;
    if (enough([](const Player& p) { return p.hp && p.max_hp; })) flags |= 8u;
    if (enough([](const Player& p) { return !p.faction.empty(); })) flags |= 16u;
    return flags;
}

inline bool accept_rediscovery(const Roster& sample, unsigned last_quality,
                               Address last_world, bool recovering_world) {
    const auto quality = roster_quality(sample);
    return (quality & 3u) == 3u && (quality & last_quality) == last_quality &&
        (!last_world || sample.world == last_world || recovering_world);
}

struct ScreenBox {
    float left{};
    float top{};
    float right{};
    float bottom{};
};

struct ScreenPoint { float x{}, y{}; };

inline std::optional<ScreenPoint> project_snapline_target(const CameraData& camera,
                                                           double x, double y, double z,
                                                           unsigned width, unsigned height) noexcept {
    if (!camera.valid || !width || !height) return {};
    const std::array<double, 4> v{x - camera.origin_x, y - camera.origin_y, z - camera.origin_z, 1.0};
    std::array<double, 4> clip{};
    for (unsigned row = 0; row < 4; ++row)
        for (unsigned col = 0; col < 4; ++col)
            clip[row] += static_cast<double>(camera.view_projection[col * 4 + row]) * v[col];
    for (const auto value : clip) if (!std::isfinite(value)) return {};
    const double hw = width * 0.5, hh = height * 0.5;
    const double depth = std::max(std::abs(clip[3]), 1e-5);
    double dx = clip[0] / depth * hw, dy = -clip[1] / depth * hh;
    if (clip[3] <= 1e-5 && std::abs(dx) < 1e-6 && std::abs(dy) < 1e-6) dy = hh;
    const double edge_x = std::max(1.0, hw - 8.0), edge_y = std::max(1.0, hh - 8.0);
    const double scale = std::max(std::abs(dx) / edge_x, std::abs(dy) / edge_y);
    if (scale > 1.0 || (clip[3] <= 1e-5 && scale > 0.0)) { dx /= scale; dy /= scale; }
    return ScreenPoint{static_cast<float>(hw + dx), static_cast<float>(hh + dy)};
}

inline std::optional<ScreenBox> project_box(const CameraData& camera,
                                            double feet_x,
                                            double feet_y,
                                            double feet_z,
                                            double radius,
                                            double height,
                                            unsigned width,
                                            unsigned viewport_height) noexcept {
    if (!camera.valid || !width || !viewport_height ||
        !std::isfinite(radius) || !std::isfinite(height) || radius <= 0.0 || height <= 0.0) {
        return std::nullopt;
    }

    using Clip = std::array<double, 4>;
    auto transform = [&](double px, double py, double pz) noexcept -> Clip {
        const std::array<double, 4> v{px - camera.origin_x, py - camera.origin_y, pz - camera.origin_z, 1.0};
        Clip out{};
        for (unsigned row = 0; row < 4; ++row) {
            for (unsigned col = 0; col < 4; ++col) {
                out[row] += static_cast<double>(camera.view_projection[col * 4 + row]) * v[col];
            }
        }
        return out;
    };

    auto plane = [](const Clip& p, unsigned i) noexcept -> double {
        switch (i) {
        case 0: return p[3] - 1e-5;
        case 1: return p[2] + p[3];
        case 2: return p[3] - p[2];
        default: return 0.0;
        }
    };

    auto clip_edge = [&](Clip& a, Clip& b) noexcept -> bool {
        for (unsigned p = 0; p < 3; ++p) {
            const double da = plane(a, p);
            const double db = plane(b, p);
            if (da < 0.0 && db < 0.0) return false;
            if ((da < 0.0) != (db < 0.0)) {
                const double t = da / (da - db);
                Clip intersection{};
                for (unsigned i = 0; i < 4; ++i) {
                    intersection[i] = a[i] + t * (b[i] - a[i]);
                }
                if (da < 0.0) a = intersection;
                else b = intersection;
            }
        }
        return true;
    };

    std::array<Clip, 8> points{};
    for (unsigned i = 0; i < 8; ++i) {
        points[i] = transform(feet_x + ((i & 1) ? radius : -radius),
                              feet_y + ((i & 2) ? height : 0.0),
                              feet_z + ((i & 4) ? radius : -radius));
        for (double v : points[i]) {
            if (!std::isfinite(v)) return std::nullopt;
        }
    }

    double left = std::numeric_limits<double>::infinity();
    double top = left;
    double right = -left;
    double bottom = -left;
    bool any = false;

    for (unsigned i = 0; i < 8; ++i) {
        for (unsigned axis = 1; axis <= 4; axis *= 2) {
            if (i & axis) continue;
            Clip a = points[i];
            Clip b = points[i | axis];
            if (!clip_edge(a, b)) continue;
            for (const auto& p : {a, b}) {
                if (p[3] < 1e-6) continue;
                const double sx = (p[0] / p[3] * 0.5 + 0.5) * static_cast<double>(width);
                const double sy = (0.5 - p[1] / p[3] * 0.5) * static_cast<double>(viewport_height);
                left = std::min(left, sx);
                right = std::max(right, sx);
                top = std::min(top, sy);
                bottom = std::max(bottom, sy);
                any = true;
            }
        }
    }

    if (!any || right < 0.0 || bottom < 0.0 ||
        left > static_cast<double>(width) || top > static_cast<double>(viewport_height)) {
        return std::nullopt;
    }

    return ScreenBox{
        static_cast<float>(std::clamp(left, 0.0, static_cast<double>(width))),
        static_cast<float>(std::clamp(top, 0.0, static_cast<double>(viewport_height))),
        static_cast<float>(std::clamp(right, 0.0, static_cast<double>(width))),
        static_cast<float>(std::clamp(bottom, 0.0, static_cast<double>(viewport_height)))
    };
}


class Probe {
public:
    Probe(std::shared_ptr<const Memory> memory, Bridge& bridge)
        : memory_(std::move(memory)), bridge_(bridge) {
        Address min_klass = std::numeric_limits<Address>::max();
        Address min_mirror = std::numeric_limits<Address>::max();
        for (auto info : bridge_.classes()) {
            if (info.address < min_klass) min_klass = info.address;
            if (info.mirror >= 0x80000000ull && info.mirror < 0x7C0000000ull) {
                min_mirror = std::min(min_mirror, info.mirror);
            }
            types_.emplace(info.address, std::move(info));
        }
        if (min_klass != std::numeric_limits<Address>::max()) {
            cfg_.klass_base = min_klass & ~0xFFFFFFFull;
        }
        cfg_.heap_base = 0x80000000ull;
        if (cfg_.klass_base > cfg_.heap_base) {
            cfg_.heap_size = cfg_.klass_base - cfg_.heap_base;
        }
        for (const auto& r : memory_->regions()) {
            if (r.readable && r.private_memory &&
                r.address >= cfg_.heap_base && r.address < cfg_.klass_base) {
                const Address end = std::min<Address>(cfg_.klass_base,
                    r.address + r.size < r.address ? cfg_.klass_base : r.address + r.size);
                if (end > r.address) {
                    heap_regions_.push_back({r.address, end - r.address, true, true, true});
                }
            }
        }
        for (const auto& name : {cfg_.world, cfg_.entity_storage, cfg_.remote, cfg_.local, cfg_.player_class, cfg_.name_component, cfg_.profile_name_class,
                                 cfg_.key_decoder_interface, cfg_.coordinate_decoder_interface,
                                 cfg_.coordinate_decoder_complex, cfg_.coordinate_decoder_simple,
                                 cfg_.key_dec_54323, cfg_.key_dec_23667, cfg_.key_dec_231776, cfg_.key_dec_18140,
                                 cfg_.attr_registry, cfg_.attr_key, cfg_.attr_storage,
                                 cfg_.attr_map, cfg_.attr_instance,
                                 cfg_.dec_137601, cfg_.dec_275990, cfg_.dec_34327, cfg_.dec_151051,
                                 cfg_.entity_class, cfg_.pack_class, cfg_.client_class, cfg_.renderer_class, cfg_.manager_class,
                                 cfg_.camera_class, cfg_.main_camera_class, cfg_.matrix_class, cfg_.origin_class,
                                 cfg_.java_float, cfg_.java_string}) {
            try {
                resolved_[name] = bridge_.find_class(name, {}, NamePolicy::AllowPoolCandidates).address;
            } catch (const Error&) {
                resolved_[name] = 0;
            }
        }
        auto register_super_chain = [&](Address start_k) {
            if (!start_k) return;
            Address cur = start_k;
            for (unsigned step = 0; step < 12 && cur >= cfg_.klass_base && cur < cfg_.klass_base + 0x40000000ull; ++step) {
                try {
                    const auto sz = any_scalar<std::int32_t>(cur + 0x08);
                    const auto vt = any_scalar<std::int32_t>(cur + 0x0C);
                    if (sz > 0 && sz <= 65536 && vt >= 0 && vt <= 16384) {
                        if (!types_.contains(cur)) {
                            ClassInfo ci{};
                            ci.address = cur;
                            ci.instance_size = sz;
                            ci.virtual_method_count = vt;
                            ci.superclass = any_scalar<Address>(cur + 0xC0);
                            ci.mirror = any_scalar<Address>(cur + 0x98);
                            types_.emplace(cur, std::move(ci));
                        }
                        if (!resolved_[cfg_.player_class] && sz == 361 && vt == 388) {
                            resolved_[cfg_.player_class] = cur;
                        }
                        if (!resolved_[cfg_.entity_class] && sz == 104 && vt == 84) {
                            resolved_[cfg_.entity_class] = cur;
                        }
                    }
                    cur = any_scalar<Address>(cur + 0xC0);
                } catch (const Error&) {
                    break;
                }
            }
        };
        register_super_chain(resolved_.at(cfg_.local));
        register_super_chain(resolved_.at(cfg_.remote));
        if (const auto base_k = resolved_.at(cfg_.local) ? resolved_.at(cfg_.local) : resolved_.at(cfg_.remote)) {
            if (!resolved_[cfg_.player_class]) {
                try {
                    const Address pk = any_scalar<Address>(base_k + 0x78);
                    if (pk >= cfg_.klass_base && pk < cfg_.klass_base + 0x40000000ull) {
                        resolved_[cfg_.player_class] = pk;
                        register_super_chain(pk);
                    }
                } catch (const Error&) {
                }
            }
            if (!resolved_[cfg_.entity_class]) {
                try {
                    const Address ek = any_scalar<Address>(base_k + 0x60);
                    if (ek >= cfg_.klass_base && ek < cfg_.klass_base + 0x40000000ull) {
                        resolved_[cfg_.entity_class] = ek;
                        register_super_chain(ek);
                    }
                } catch (const Error&) {
                }
            }
        }
        if (const auto player = resolved_.at(cfg_.player_class)) {
            nickname_offset_ = bridge_.resolve_field_offset(player, JVM_OBF_STR("enum"), JVM_OBF_STR("Ljava/lang/String;"));
            const auto hierarchy = bridge_.hierarchy(player);
            for (const auto& type : hierarchy) {
                std::vector<ResolvedField> fields;
                try { fields = bridge_.resolved_fields(type.address); } catch (const Error&) {}
                try {
                    const auto declared = bridge_.declared_fields(type.address, JVM_OBF_STR("static"));
                    fields.insert(fields.end(), declared.begin(), declared.end());
                } catch (const Error&) {}
                if (std::none_of(fields.begin(), fields.end(), [&](const auto& field) {
                    return is_profile_field(type.address, field);
                })) continue;
                profile_offset_ = profile_field(type.address, fields);
                break;
            }
        }
        if (const auto name_type = resolved_.at(cfg_.profile_name_class))
            profile_name_offset_ = bridge_.resolve_field_offset(name_type, cfg_.profile_name_field, JVM_OBF_STR("Ljava/lang/String;"));
        resolve_vitals_ids();
        resolve_camera_layout();
        resolve_coord_layout();
    }

    Roster capture(bool allow_full_heap_scan = true, bool include_packs = false) const {
        for (unsigned attempt = 0; attempt < cfg_.attempts; ++attempt) {
            try { return once(allow_full_heap_scan, include_packs); }
            catch (const ReadFailure&) { if (attempt + 1 == cfg_.attempts) throw; }
            catch (const ChangedData&) { if (attempt + 1 == cfg_.attempts) throw; }
        }
        throw Error(JVM_OBF_STR("Roster retry limit exhausted"));
    }

    CameraData sample_camera() const {
        try { return capture(false).camera; }
        catch (const Error&) { CameraData out; out.status = CameraStatus::ReadFailed; return out; }
    }

    CoordLayout coordinate_layout() const noexcept { return coord_layout_; }

    void merge_name_layout(const Probe& source) {
        const auto& current_id = memory_->identity();
        const auto& source_id = source.memory_->identity();
        if (current_id.pid != source_id.pid || current_id.creation_time != source_id.creation_time ||
            current_id.module_base != source_id.module_base || current_id.sha256 != source_id.sha256) return;
        const auto same_type = [&](const std::string& name) {
            const auto current = resolved_.find(name);
            const auto previous = source.resolved_.find(name);
            return current != resolved_.end() && previous != source.resolved_.end() &&
                current->second && current->second == previous->second;
        };
        if (!same_type(cfg_.player_class) || !same_type(cfg_.java_string)) return;
        bool changed = false;
        const auto fill = [&](auto& target, const auto& candidate) {
            if (!target && candidate) { target = candidate; changed = true; }
        };
        fill(nickname_offset_, source.nickname_offset_);
        fill(profile_offset_, source.profile_offset_);
        if (same_type(cfg_.profile_name_class)) fill(profile_name_offset_, source.profile_name_offset_);
        // Re-read live strings after merging metadata; never transfer player values or object pointers.
        if (changed) for (auto& [object, entry] : entity_cache_) entry.klass_addr = 0;
    }

    bool ready() const noexcept {
        const auto has = [&](const std::string& key) noexcept {
            const auto it = resolved_.find(key);
            return it != resolved_.end() && it->second != 0;
        };
        return has(cfg_.world) && has(cfg_.local) &&
               (has(cfg_.remote) || has(cfg_.player_class)) &&
               has(cfg_.java_string) && cam_layout_.ready;
    }

private:
    friend struct ProbeTestAccess;

    void reset_world_state(bool preserve_camera = false) const noexcept {
        cached_world_ = 0;
        cached_storage_ = 0;
        cached_storage_type_ = 0;
        cached_table_ = 0;
        cached_table_offset_ = 0;
        cached_path_.clear();
        cached_world_path_.clear();
        if (!preserve_camera) {
            cached_renderer_path_.clear();
            cached_manager_off_ = 0;
            cached_cam_off_ = 0;
        }
        slot_klass_cache_.clear();
        entity_cache_.clear();
        decoder_klass_cache_.clear();
        attribute_paths_.clear();
        leaf_code_cache_.clear();
        leaf_code_guards_.clear();
        coord_code_guards_ = {};
        coord_last_attempt_.reset();
        coord_layout_ = {};
    }

    bool in_heap(Address address, std::size_t size = 1) const {
        return address >= cfg_.heap_base && address - cfg_.heap_base <= cfg_.heap_size &&
               size <= cfg_.heap_size - (address - cfg_.heap_base);
    }
    std::vector<std::byte> read(Address address, std::size_t size) const {
        if (!in_heap(address, size)) throw Error(JVM_OBF_STR("Object read outside measured heap"));
        std::vector<std::byte> data(size);
        memory_->read_exact(address, data);
        return data;
    }
    template<class T> T scalar(Address address) const { return load_value<T>(read(address, sizeof(T)), 0); }
    template<class T> T any_scalar(Address address) const {
        T value{};
        memory_->read(address, std::as_writable_bytes(std::span<T>(&value, 1)));
        return value;
    }
    Address decode(std::uint32_t encoded) const {
        if (!encoded || encoded == 0xFFFFFFFF) return 0;
        const auto address = std::uint64_t(encoded) << cfg_.shift;
        return in_heap(address, cfg_.object_fields) ? address : 0;
    }
    Address klass(Address object) const noexcept {
        if (!in_heap(object, cfg_.object_fields) || object % 8) return 0;
        try {
            const auto word = scalar<std::uint32_t>(object + cfg_.klass_word);
            if (!word) return 0;
            const auto k = std::uint64_t(word) << cfg_.shift;
            return (k >= cfg_.klass_base && k < cfg_.klass_base + 0x40000000ull) ? k : 0;
        } catch (const Error&) {
            return 0;
        }
    }
    bool array_kind(Address k, Address vptr_rva) const noexcept {
        try {
            return k && any_scalar<Address>(k) == memory_->identity().module_base + vptr_rva;
        } catch (const Error&) {
            return false;
        }
    }
    std::vector<std::pair<std::size_t, Address>> refs(Address object) const {
        const auto k = klass(object);
        if (!k) return {};
        std::int32_t size = 0;
        const auto found = types_.find(k);
        if (found != types_.end()) {
            size = found->second.instance_size;
        } else {
            try {
                size = any_scalar<std::int32_t>(k + 0x08);
            } catch (const Error&) {
                return {};
            }
        }
        if (size < static_cast<std::int32_t>(cfg_.object_fields) || std::size_t(size) > cfg_.max_instance)
            return {};
        std::vector<std::byte> data;
        try {
            data = read(object, std::size_t(size));
        } catch (const ReadFailure&) {
            return {};
        }
        std::vector<std::pair<std::size_t, Address>> output;
        for (std::size_t offset = cfg_.object_fields; offset + 4 <= data.size(); offset += 4) {
            const auto address = decode(load_value<std::uint32_t>(data, offset));
            if (address) output.emplace_back(offset, address);
        }
        if (klass(object) != k) throw ChangedData(JVM_OBF_STR("Object class changed during reference read"));
        return output;
    }

    Address live_client_root() const noexcept {
        try {
            const auto it = resolved_.find(cfg_.client_class);
            if (it == resolved_.end() || !it->second) return 0;
            const Address client_k = it->second;
            Address mirror = any_scalar<Address>(client_k + 0x98);
            if (!in_heap(mirror, 64)) {
                const auto tit = types_.find(client_k);
                if (tit != types_.end()) mirror = tit->second.mirror;
            }
            if (!in_heap(mirror, 64)) return 0;

            if (client_root_offset_ != 0) {
                const Address candidate = decode(scalar<std::uint32_t>(mirror + client_root_offset_));
                if (candidate && klass(candidate) == client_k) {
                    cam_layout_.client_root = candidate;
                    return candidate;
                }
            }
            for (const auto& [off, target] : scan_object_refs(mirror, 512)) {
                if (klass(target) == client_k) {
                    client_root_offset_ = off;
                    cam_layout_.client_root = target;
                    return target;
                }
            }
        } catch (const Error&) {
        }
        return 0;
    }

    std::vector<Address> worlds(bool allow_full_heap_scan) const {
        const auto k = resolved_.at(cfg_.world);
        if (!k) throw Error(JVM_OBF_STR("World class not resolved"));
        std::vector<Address> result;
        const Address root = live_client_root();
        if (root) {
            if (!cached_world_path_.empty()) {
                try {
                    Address cur = root;
                    for (const std::size_t off : cached_world_path_) {
                        cur = cur ? decode(scalar<std::uint32_t>(cur + off)) : 0;
                    }
                    if (cur && klass(cur) == k) {
                        result.push_back(cur);
                        return result;
                    }
                } catch (const Error&) {
                }
                cached_world_path_.clear();
            }

            struct WorldNode {
                Address obj{};
                std::vector<std::size_t> path;
            };
            std::unordered_set<Address> seen{root};
            std::vector<WorldNode> frontier{{root, {}}};
            for (unsigned depth = 0; depth < 4 && !frontier.empty(); ++depth) {
                std::vector<WorldNode> next;
                for (const auto& node : frontier) {
                    for (const auto& [off, target] : refs(node.obj)) {
                        if (!seen.insert(target).second) continue;
                        const auto tk = klass(target);
                        if (!tk) continue;
                        auto next_path = node.path;
                        next_path.push_back(off);
                        if (tk == k) {
                            if (result.empty()) cached_world_path_ = next_path;
                            result.push_back(target);
                            continue;
                        }
                        if (!array_kind(tk, cfg_.object_array_vptr_rva) &&
                            !array_kind(tk, cfg_.primitive_array_vptr_rva)) {
                            next.push_back({target, std::move(next_path)});
                        }
                    }
                }
                frontier = std::move(next);
            }
            return result;
        }
        if (resolved_.at(cfg_.client_class)) return result;
        if (!allow_full_heap_scan) {
            if (cached_world_ && klass(cached_world_) == k) {
                result.push_back(cached_world_);
            }
            return result;
        }

        const auto expected = static_cast<std::uint32_t>(k >> cfg_.shift);
        const auto scan_range = [&](Address base, std::uint64_t total_size) {
            for (std::uint64_t offset = 0; offset < total_size; offset += cfg_.scan_chunk) {
                const auto count = std::size_t(std::min<std::uint64_t>(cfg_.scan_chunk, total_size - offset));
                try {
                    const auto data = read(base + offset, count);
                    for (std::size_t pos = cfg_.klass_word; pos + 4 <= data.size(); pos += 8)
                        if (load_value<std::uint32_t>(data, pos) == expected)
                            result.push_back(base + offset + pos - cfg_.klass_word);
                } catch (const ReadFailure&) {
                }
            }
        };
        if (!heap_regions_.empty()) {
            for (const auto& r : heap_regions_) scan_range(r.address, r.size);
        } else {
            scan_range(cfg_.heap_base, cfg_.heap_size);
        }
        return result;
    }

    std::vector<std::byte> table_data(Address table) const {
        if (!array_kind(klass(table), cfg_.object_array_vptr_rva)) throw Error(JVM_OBF_STR("Entity table is not Object[]"));
        const auto count = scalar<std::uint32_t>(table + cfg_.array_length);
        if (!count || count > cfg_.max_array) throw Error(JVM_OBF_STR("Implausible entity table length"));
        auto output = read(table + cfg_.array_data, std::size_t(count) * 4);
        if (scalar<std::uint32_t>(table + cfg_.array_length) != count) throw ChangedData(JVM_OBF_STR("Entity array length changed"));
        return output;
    }

    std::vector<Address> find_name_components(Address entity) const {
        const Address target_k = resolved_.at(cfg_.name_component);
        if (!target_k) return {};
        const Address world_k = resolved_.at(cfg_.world);
        const Address storage_k = resolved_.at(cfg_.entity_storage);
        const Address client_k = resolved_.at(cfg_.client_class);
        std::unordered_set<Address> seen{entity};
        std::vector<Address> frontier{entity};
        std::vector<Address> found;
        for (unsigned depth = 0; depth < 3 && !frontier.empty(); ++depth) {
            std::vector<Address> next;
            for (const auto obj : frontier) {
                for (const auto& [off, target] : refs(obj)) {
                    if (!seen.insert(target).second) continue;
                    const auto k = klass(target);
                    if (!k || k == world_k || k == storage_k || k == client_k) continue;
                    if (k == target_k) {
                        found.push_back(target);
                    } else if (!array_kind(k, cfg_.object_array_vptr_rva) &&
                               !array_kind(k, cfg_.primitive_array_vptr_rva)) {
                        next.push_back(target);
                    }
                }
            }
            frontier = std::move(next);
        }
        return found;
    }

    std::string decode_java_string(Address string_obj) const {
        if (!string_obj || klass(string_obj) != resolved_.at(cfg_.java_string)) return {};
        try {
            const auto value = decode(scalar<std::uint32_t>(string_obj + cfg_.string_value));
            const auto coder = scalar<std::uint8_t>(string_obj + cfg_.string_coder);
            if (!value || !array_kind(klass(value), cfg_.primitive_array_vptr_rva) || coder > 1) return {};
            const auto length = scalar<std::uint32_t>(value + cfg_.array_length);
            if (!length || length > cfg_.max_string_bytes || (coder == 1 && length % 2)) return {};
            const auto raw = read(value + cfg_.array_data, length);
            std::vector<std::uint16_t> units;
            if (coder == 0) {
                for (auto b : raw) units.push_back(std::to_integer<std::uint8_t>(b));
            } else {
                for (std::size_t i = 0; i < raw.size(); i += 2) units.push_back(load_value<std::uint16_t>(raw, i));
            }
            std::string utf8;
            for (std::size_t i = 0; i < units.size(); ++i) {
                std::uint32_t cp = units[i];
                if (cp >= 0xD800 && cp <= 0xDBFF) {
                    if (i + 1 >= units.size() || units[i + 1] < 0xDC00 || units[i + 1] > 0xDFFF) return {};
                    cp = 0x10000 + (((cp - 0xD800) << 10) | (units[++i] - 0xDC00));
                } else if (cp >= 0xDC00 && cp <= 0xDFFF) {
                    return {};
                }
                if (cp < 0x20 || cp == 0x7F) return {};
                if (cp <= 0x7F) utf8.push_back(static_cast<char>(cp));
                else if (cp <= 0x7FF) {
                    utf8.push_back(static_cast<char>(0xC0 | (cp >> 6)));
                    utf8.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
                } else if (cp <= 0xFFFF) {
                    utf8.push_back(static_cast<char>(0xE0 | (cp >> 12)));
                    utf8.push_back(static_cast<char>(0x80 | ((cp >> 6) & 0x3F)));
                    utf8.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
                } else {
                    utf8.push_back(static_cast<char>(0xF0 | (cp >> 18)));
                    utf8.push_back(static_cast<char>(0x80 | ((cp >> 12) & 0x3F)));
                    utf8.push_back(static_cast<char>(0x80 | ((cp >> 6) & 0x3F)));
                    utf8.push_back(static_cast<char>(0x80 | (cp & 0x3F)));
                }
            }
            return utf8;
        } catch (const Error&) {
            return {};
        }
    }

    std::string nickname(Address entity) const {
        if (nickname_offset_) {
            const auto target = decode(scalar<std::uint32_t>(entity + *nickname_offset_));
            if (target && klass(target) == resolved_.at(cfg_.java_string)) {
                auto result = decode_java_string(target);
                if (!result.empty() && scalar<std::uint32_t>(entity + *nickname_offset_) == (target >> cfg_.shift))
                    return result;
            }
        }
        if (profile_offset_) {
            const auto prof = decode(scalar<std::uint32_t>(entity + *profile_offset_));
            if (prof) {
                const auto profile_type = resolved_.find(cfg_.profile_name_class);
                if (profile_name_offset_ && profile_type != resolved_.end() && profile_type->second && klass(prof) == profile_type->second) {
                    const auto ref = scalar<std::uint32_t>(prof + *profile_name_offset_);
                    const auto target = decode(ref);
                    auto name = decode_java_string(target);
                    if (!name.empty() && scalar<std::uint32_t>(prof + *profile_name_offset_) == ref &&
                        scalar<std::uint32_t>(entity + *profile_offset_) == (prof >> cfg_.shift)) return name;
                }
                std::string name;
                bool ambiguous = false;
                for (const auto& [off, target] : refs(prof)) {
                    if (klass(target) == resolved_.at(cfg_.java_string)) {
                        auto str = decode_java_string(target);
                        if (str.empty()) continue;
                        if (!name.empty() && name != str) { ambiguous = true; break; }
                        name = std::move(str);
                    }
                }
                if (!ambiguous && !name.empty() &&
                    scalar<std::uint32_t>(entity + *profile_offset_) == (prof >> cfg_.shift)) return name;
            }
        }
        for (const auto comp : find_name_components(entity)) {
            for (const auto& [off, target] : refs(comp)) {
                if (klass(target) == resolved_.at(cfg_.java_string)) {
                    auto str = decode_java_string(target);
                    if (!str.empty()) return str;
                }
            }
        }
        throw Error(JVM_OBF_STR("Nickname is not a live String"));
    }

    std::vector<std::pair<std::size_t, Address>> scan_object_refs(Address object, std::size_t size) const {
        if (!in_heap(object, 16)) return {};
        std::vector<std::byte> data;
        try {
            data = read(object, size);
        } catch (const Error&) {
            const std::size_t page_rem = static_cast<std::size_t>(0x1000ull - (object & 0xFFFull));
            const std::size_t clamped = std::min(size, page_rem);
            if (clamped < 16) return {};
            try {
                data = read(object, clamped);
            } catch (const Error&) {
                return {};
            }
        }
        std::vector<std::pair<std::size_t, Address>> output;
        for (std::size_t offset = cfg_.object_fields; offset + 4 <= data.size(); offset += 4) {
            const auto address = decode(load_value<std::uint32_t>(data, offset));
            if (address) output.emplace_back(offset, address);
        }
        return output;
    }

    static std::vector<ResolvedField> merge_owned_fields(Address owner, const std::vector<ResolvedField>& resolved,
                                                         const std::vector<ResolvedField>& declared) {
        std::vector<ResolvedField> fields;
        auto append = [&](const std::vector<ResolvedField>& candidates) {
            for (const auto& field : candidates) {
                if (field.owner != owner || field.is_static || field.descriptor.empty()) continue;
                if (std::none_of(fields.begin(), fields.end(), [&](const auto& previous) {
                    return previous.name == field.name && previous.descriptor == field.descriptor && previous.offset == field.offset;
                })) fields.push_back(field);
            }
        };
        append(resolved);
        const bool consistent = std::none_of(declared.begin(), declared.end(), [&](const auto& candidate) {
            if (candidate.owner != owner || candidate.is_static || candidate.descriptor.empty()) return false;
            return std::any_of(fields.begin(), fields.end(), [&](const auto& known) {
                const bool same_field = known.name == candidate.name && known.descriptor == candidate.descriptor;
                return (same_field && known.offset != candidate.offset) || (!same_field && known.offset == candidate.offset);
            });
        });
        if (consistent) append(declared);
        return fields;
    }

    static bool is_profile_field(Address owner, const ResolvedField& field) {
        return field.owner == owner && !field.is_static && field.name == JVM_OBF_STR("static") &&
            field.descriptor.starts_with('L');
    }

    static std::optional<std::size_t> profile_field(Address owner, const std::vector<ResolvedField>& fields) {
        std::optional<std::size_t> offset;
        for (const auto& field : fields) {
            if (!is_profile_field(owner, field)) continue;
            if (offset && *offset != field.offset) return {};
            offset = field.offset;
        }
        return offset;
    }

    std::vector<ResolvedField> owned_fields(Address owner) const {
        std::vector<ResolvedField> resolved, declared;
        try { resolved = bridge_.resolved_fields(owner); } catch (const Error&) {}
        try { declared = bridge_.declared_fields(owner); } catch (const Error&) {}
        return merge_owned_fields(owner, resolved, declared);
    }

    std::optional<std::size_t> unique_instance_field(Address owner, std::string_view descriptor) const {
        std::optional<std::size_t> offset;
        auto fields = owned_fields(owner);
        if (std::none_of(fields.begin(), fields.end(), [&](const auto& field) { return field.descriptor == descriptor; })) {
            try { fields = merge_owned_fields(owner, fields, bridge_.declared_fields(owner, {}, descriptor)); }
            catch (const Error&) {}
        }
        for (const auto& field : fields) {
            if (field.is_static || field.descriptor != descriptor) continue;
            if (offset && *offset != field.offset) return {};
            offset = field.offset;
        }
        return offset;
    }

    static std::optional<std::size_t> attribute_value_field(const std::vector<ResolvedField>& fields) {
        std::set<std::size_t> candidates, current;
        for (const auto& field : fields) {
            if (field.is_static || field.descriptor != JVM_OBF_STR("Ljava/lang/Object;")) continue;
            candidates.insert(field.offset);
            if (field.name == JVM_OBF_STR("byte")) current.insert(field.offset);
        }
        if (current.size() == 1) return *current.begin();
        if (current.empty() && candidates.size() == 1) return *candidates.begin();
        return {};
    }

    bool instance_of(Address type, Address expected) const {
        for (unsigned depth = 0; type && depth < 16; ++depth) {
            if (type == expected) return true;
            const auto known = types_.find(type);
            type = known != types_.end() ? known->second.superclass : any_scalar<Address>(type + 0xC0);
        }
        return false;
    }

    void resolve_vitals_ids() const {
        try {
            const auto reg_klass = resolved_.at(cfg_.attr_registry);
            const auto key_klass = resolved_.at(cfg_.attr_key);
            const auto str_klass = resolved_.at(cfg_.java_string);
            const auto reg_info = types_.find(reg_klass);
            const auto key_info = types_.find(key_klass);
            if (reg_info == types_.end() || key_info == types_.end() || !reg_info->second.mirror) return;

            Address reg_instance = 0;
            for (const auto& [off, target] : scan_object_refs(reg_info->second.mirror, 512)) {
                if (klass(target) == reg_klass) {
                    reg_instance = target;
                    break;
                }
            }
            if (!reg_instance) return;

            VitalsLayout layout{};
            const auto key_id = unique_instance_field(key_klass, JVM_OBF_STR("S"));
            const auto attribute_id = unique_instance_field(resolved_.at(cfg_.attr_instance), JVM_OBF_STR("S"));
            const auto attribute_value = attribute_value_field(owned_fields(resolved_.at(cfg_.attr_instance)));
            const auto float_value = unique_instance_field(resolved_.at(cfg_.java_float), JVM_OBF_STR("F"));
            const auto keys = unique_instance_field(resolved_.at(cfg_.attr_map), JVM_OBF_STR("[S"));
            const auto values = unique_instance_field(resolved_.at(cfg_.attr_map), JVM_OBF_STR("[Ljava/lang/Object;"));
            if (!key_id || !attribute_id || !attribute_value || !float_value || !keys || !values) return;
            layout = {true, *key_id, *attribute_id, *attribute_value, *float_value, *keys, *values};
            VitalsIds ids{};
            for (const auto& [off, target] : refs(reg_instance)) {
                if (klass(target) != key_klass) continue;
                try {
                    std::string label;
                    for (const auto& [koff, ktarget] : refs(target)) {
                        if (klass(ktarget) == str_klass) {
                            label = decode_java_string(ktarget);
                            if (!label.empty()) break;
                        }
                    }
                    if (label != cfg_.label_health && label != cfg_.label_max_health && label != cfg_.label_faction) {
                        continue;
                    }
                    const auto id_val = scalar<std::int16_t>(target + layout.key_id);
                    if (id_val <= 0) continue;
                    if (label == cfg_.label_health) ids.health_id = id_val;
                    else if (label == cfg_.label_max_health) ids.max_health_id = id_val;
                    else if (label == cfg_.label_faction) ids.faction_id = id_val;
                } catch (const Error&) {
                }
            }
            if (ids.health_id && ids.max_health_id && ids.faction_id &&
                ids.health_id != ids.max_health_id && ids.health_id != ids.faction_id && ids.max_health_id != ids.faction_id) {
                vitals_ids_ = ids;
                vitals_layout_ = layout;
            }
        } catch (const Error&) {
        }
    }

    void resolve_camera_layout() {
        cam_layout_ = {};
        try {
            const Address client_k = resolved_.at(cfg_.client_class);
            const Address cam_k    = resolved_.at(cfg_.camera_class);
            const Address main_k   = resolved_.at(cfg_.main_camera_class);
            const Address mat_k    = resolved_.at(cfg_.matrix_class);
            const Address orig_k   = resolved_.at(cfg_.origin_class);
            if (!client_k || !cam_k || !main_k || !mat_k || !orig_k) return;

            const auto client_it = types_.find(client_k);
            if (client_it != types_.end() && client_it->second.mirror) {
                for (const auto& [off, target] : scan_object_refs(client_it->second.mirror, 512)) {
                    if (klass(target) == client_k) {
                        client_root_offset_ = off;
                        cam_layout_.client_root = target;
                        break;
                    }
                }
            }
            if (!cam_layout_.client_root) {
                cam_layout_.client_root = live_client_root();
            }

            const auto matrix_desc = JVM_OBF_STR("L") + cfg_.matrix_class + JVM_OBF_STR(";");
            const auto origin_desc = JVM_OBF_STR("L") + cfg_.origin_class + JVM_OBF_STR(";");
            const auto matrix_off = bridge_.resolve_field_offset(cam_k, JVM_OBF_STR("this"), matrix_desc);
            const auto origin_off = bridge_.resolve_field_offset(cam_k, JVM_OBF_STR("if"), origin_desc);
            const auto subject_off = bridge_.resolve_field_offset(main_k, JVM_OBF_STR("strictfp"),
                JVM_OBF_STR("L") + cfg_.player_class + JVM_OBF_STR(";"));
            if (!matrix_off || !origin_off || !subject_off) return;
            cam_layout_.camera_matrix_off = *matrix_off;
            cam_layout_.camera_origin_off = *origin_off;
            cam_layout_.camera_subject_off = *subject_off;

            const std::array<std::string, 16> mnames{{
                JVM_OBF_STR("extends"), JVM_OBF_STR("transient"), JVM_OBF_STR("do"), JVM_OBF_STR("interface"),
                JVM_OBF_STR("return"), JVM_OBF_STR("if"), JVM_OBF_STR("final"), JVM_OBF_STR("enum"),
                JVM_OBF_STR("public"), JVM_OBF_STR("implements"), JVM_OBF_STR("default"), JVM_OBF_STR("catch"),
                JVM_OBF_STR("static"), JVM_OBF_STR("protected"), JVM_OBF_STR("short"), JVM_OBF_STR("finally")
            }};
            bool all_matrix = true;
            for (std::size_t i = 0; i < 16; ++i) {
                if (auto off = bridge_.resolve_field_offset(mat_k, mnames[i], JVM_OBF_STR("F"))) {
                    cam_layout_.matrix_fields[i] = *off;
                } else {
                    all_matrix = false;
                }
            }
            if (!all_matrix) return;

            const std::array<std::string, 3> onames{{
                JVM_OBF_STR("final"), JVM_OBF_STR("else"), JVM_OBF_STR("public")
            }};
            bool all_origin = true;
            for (std::size_t i = 0; i < 3; ++i) {
                if (auto off = bridge_.resolve_field_offset(orig_k, onames[i], JVM_OBF_STR("D"))) {
                    cam_layout_.origin_fields[i] = *off;
                } else {
                    all_origin = false;
                }
            }
            if (!all_origin) return;
            cam_layout_.ready = (client_k != 0);
        } catch (const Error&) {
        }
    }

    CameraData read_camera(Address camera, Address local_player) const {
        CameraData out{};
        out.status = CameraStatus::NoMatchingCamera;
        try {
            const auto main_k = resolved_.at(cfg_.main_camera_class);
            const auto mat_k = resolved_.at(cfg_.matrix_class);
            const auto orig_k = resolved_.at(cfg_.origin_class);
            if (!camera || klass(camera) != main_k) return out;
            out.camera_object = camera;
            out.subject_object = decode(scalar<std::uint32_t>(camera + cam_layout_.camera_subject_off));
            if (!local_player || out.subject_object != local_player) return out;
            out.matrix_object = decode(scalar<std::uint32_t>(camera + cam_layout_.camera_matrix_off));
            out.origin_object = decode(scalar<std::uint32_t>(camera + cam_layout_.camera_origin_off));
            out.status = CameraStatus::InvalidMatrix;
            if (!out.matrix_object || klass(out.matrix_object) != mat_k ||
                !out.origin_object || klass(out.origin_object) != orig_k) return out;
            const auto matrix_size = *std::max_element(cam_layout_.matrix_fields.begin(), cam_layout_.matrix_fields.end()) + sizeof(float);
            const auto origin_size = *std::max_element(cam_layout_.origin_fields.begin(), cam_layout_.origin_fields.end()) + sizeof(double);
            if (matrix_size > cfg_.max_instance || origin_size > cfg_.max_instance) return out;
            const auto matrix = read(out.matrix_object, matrix_size);
            const auto origin = read(out.origin_object, origin_size);
            for (std::size_t i = 0; i < 16; ++i)
                out.view_projection[i] = load_value<float>(matrix, cam_layout_.matrix_fields[i]);
            out.origin_x = load_value<double>(origin, cam_layout_.origin_fields[0]);
            out.origin_y = load_value<double>(origin, cam_layout_.origin_fields[1]);
            out.origin_z = load_value<double>(origin, cam_layout_.origin_fields[2]);
            if (!valid_view_projection(out.view_projection) ||
                !std::isfinite(out.origin_x) || !std::isfinite(out.origin_y) || !std::isfinite(out.origin_z)) return out;
            out.status = CameraStatus::ChangedFrame;
            const auto checked_matrix = read(out.matrix_object, matrix_size);
            const auto checked_origin = read(out.origin_object, origin_size);
            for (const auto offset : cam_layout_.matrix_fields)
                if (load_value<std::uint32_t>(matrix, offset) != load_value<std::uint32_t>(checked_matrix, offset)) return out;
            for (const auto offset : cam_layout_.origin_fields)
                if (load_value<std::uint64_t>(origin, offset) != load_value<std::uint64_t>(checked_origin, offset)) return out;
            out.valid = true;
            Player subject{}; subject.object = local_player; subject.local = true;
            populate_coordinates(subject, &out);
            if (subject.x && subject.y && subject.z &&
                (std::abs(*subject.x - out.origin_x) > 15.0 || std::abs(*subject.y - out.origin_y) > 15.0 ||
                 std::abs(*subject.z - out.origin_z) > 15.0)) {
                out.valid = false;
                out.status = CameraStatus::OriginMismatch;
                return out;
            }
            out.valid = false;
            out.status = CameraStatus::ChangedBinding;
            if (klass(camera) != main_k || klass(out.matrix_object) != mat_k || klass(out.origin_object) != orig_k ||
                decode(scalar<std::uint32_t>(camera + cam_layout_.camera_subject_off)) != local_player ||
                decode(scalar<std::uint32_t>(camera + cam_layout_.camera_matrix_off)) != out.matrix_object ||
                decode(scalar<std::uint32_t>(camera + cam_layout_.camera_origin_off)) != out.origin_object) return out;
            out.valid = true;
            out.status = CameraStatus::Ready;
        } catch (const Error&) { out.valid = false; out.status = CameraStatus::ReadFailed; }
        return out;
    }

    CameraData capture_camera(Address local_player) const {
        CameraData out{};
        if (!cam_layout_.ready) return out;
        out.status = CameraStatus::WorldUnavailable;
        if (!local_player) return out;
        try {
            const auto root = live_client_root();
            out.status = CameraStatus::ClientUnavailable;
            if (!root) return out;
            const auto renderer_k = resolved_.at(cfg_.renderer_class);
            const auto manager_k = resolved_.at(cfg_.manager_class);
            const auto main_k = resolved_.at(cfg_.main_camera_class);
            if (!renderer_k || !manager_k || !main_k) { out.status = CameraStatus::LayoutUnavailable; return out; }
            auto renderer_at = [&](const std::vector<std::size_t>& path) {
                Address object = root;
                for (const auto offset : path)
                    object = object ? decode(scalar<std::uint32_t>(object + offset)) : 0;
                return object && klass(object) == renderer_k ? object : Address{0};
            };
            auto sample_once = [&](const std::vector<std::size_t>& path, std::size_t manager_off, std::size_t camera_off) {
                CameraData data;
                data.status = CameraStatus::NoMatchingCamera;
                try {
                    const auto renderer = renderer_at(path);
                    if (!renderer) return data;
                    const auto manager = decode(scalar<std::uint32_t>(renderer + manager_off));
                    if (!manager || klass(manager) != manager_k) return data;
                    const auto camera = decode(scalar<std::uint32_t>(manager + camera_off));
                    data = read_camera(camera, local_player);
                    if (data.valid && (live_client_root() != root || renderer_at(path) != renderer ||
                        klass(manager) != manager_k ||
                        decode(scalar<std::uint32_t>(renderer + manager_off)) != manager ||
                        decode(scalar<std::uint32_t>(manager + camera_off)) != camera)) {
                        data.valid = false;
                        data.status = CameraStatus::ChangedBinding;
                    }
                } catch (const Error&) { data.valid = false; data.status = CameraStatus::ReadFailed; }
                return data;
            };
            auto sample = [&](const std::vector<std::size_t>& path, std::size_t manager_off, std::size_t camera_off) {
                CameraData data;
                for (unsigned attempt = 0; attempt < 3; ++attempt) {
                    if (attempt) ++camera_retries_;
                    data = sample_once(path, manager_off, camera_off);
                    if (data.valid) break;
                }
                return data;
            };
            if (!cached_renderer_path_.empty() && cached_manager_off_ && cached_cam_off_) {
                auto current = sample(cached_renderer_path_, cached_manager_off_, cached_cam_off_);
                if (current.valid) return current;
                // Unreadable or changing frame data does not invalidate the typed camera route.
                if (current.status != CameraStatus::NoMatchingCamera && current.status != CameraStatus::ChangedBinding)
                    return current;
                out = current;
            }
            cached_renderer_path_.clear();
            cached_manager_off_ = cached_cam_off_ = 0;
            if (out.status == CameraStatus::ClientUnavailable) out.status = CameraStatus::NoMatchingCamera;
            ++camera_searches_;
            struct Node { Address object; std::vector<std::size_t> path; };
            std::vector<Node> frontier{{root, {}}};
            std::unordered_set<Address> visited{root};
            CameraData selected;
            std::vector<std::size_t> selected_path;
            std::size_t selected_manager = 0, selected_camera = 0;
            for (unsigned depth = 0; depth < 4 && !frontier.empty(); ++depth) {
                std::vector<Node> next;
                for (const auto& node : frontier) {
                    std::vector<std::pair<std::size_t, Address>> children;
                    try { children = refs(node.object); } catch (const Error&) { continue; }
                    for (const auto& [offset, target] : children) {
                        const auto type = klass(target);
                        if (!type) continue;
                        if (!visited.insert(target).second) continue;
                        if (visited.size() > 4096) { out.status = CameraStatus::ReadFailed; return out; }
                        auto path = node.path;
                        path.push_back(offset);
                        if (type != renderer_k) {
                            if (type == resolved_.at(cfg_.world) || type == resolved_.at(cfg_.local) ||
                                type == resolved_.at(cfg_.remote)) continue;
                            if (!array_kind(type, cfg_.object_array_vptr_rva) && !array_kind(type, cfg_.primitive_array_vptr_rva))
                                next.push_back({target, std::move(path)});
                            continue;
                        }
                        try {
                            for (const auto& [manager_off, manager] : refs(target)) {
                                if (klass(manager) != manager_k) continue;
                                for (const auto& [camera_off, camera] : refs(manager)) {
                                    if (klass(camera) != main_k) continue;
                                    auto current = sample(path, manager_off, camera_off);
                                    if (!current.valid) {
                                        if (current.status != CameraStatus::NoMatchingCamera) out = current;
                                        continue;
                                    }
                                    if (selected.valid && selected.camera_object != current.camera_object) {
                                        // A later candidate can establish coordinate order after a world reset.
                                        const auto previous = sample(selected_path, selected_manager, selected_camera);
                                        if (previous.valid) {
                                            out.valid = false;
                                            out.status = CameraStatus::AmbiguousCamera;
                                            return out;
                                        }
                                    }
                                    selected = current;
                                    selected_path = path;
                                    selected_manager = manager_off;
                                    selected_camera = camera_off;
                                }
                            }
                        } catch (const Error&) { continue; }
                    }
                }
                frontier = std::move(next);
            }
            if (selected.valid) {
                // Check the selected branch again after examining the other renderers.
                out = sample(selected_path, selected_manager, selected_camera);
                if (out.valid) {
                    cached_renderer_path_ = std::move(selected_path);
                    cached_manager_off_ = selected_manager;
                    cached_cam_off_ = selected_camera;
                }
            }
        } catch (const Error&) { out.valid = false; out.status = CameraStatus::ReadFailed; }
        return out;
    }

    void inspect_attr_instance(Address object, std::int16_t id, Player& player) const {
        const auto expected = resolved_.at(cfg_.attr_instance);
        const auto type = klass(object);
        if (!object || !type || !instance_of(type, expected) ||
            scalar<std::int16_t>(object + vitals_layout_.attribute_id) != id)
            throw ChangedData(JVM_OBF_STR("Attribute identity changed"));
        const std::size_t value_offset = vitals_layout_.attribute_value;
        if (!value_offset) return;
        const auto reference = scalar<std::uint32_t>(object + value_offset);
        const auto value = decode(reference);
        const auto value_type = klass(value);
        if (!value) return;
        if (id == vitals_ids_.health_id || id == vitals_ids_.max_health_id) {
            if (value_type != resolved_.at(cfg_.java_float)) throw ChangedData(JVM_OBF_STR("Attribute value type changed"));
            const auto hp = scalar<float>(value + vitals_layout_.float_value);
            if (!std::isfinite(hp) || hp < 0 || hp > 1000000) throw ChangedData(JVM_OBF_STR("Invalid health value"));
            if (id == vitals_ids_.health_id) player.hp = hp;
            else player.max_hp = hp;
        } else if (id == vitals_ids_.faction_id) {
            if (value_type != resolved_.at(cfg_.java_string)) throw ChangedData(JVM_OBF_STR("Faction value type changed"));
            player.faction = decode_java_string(value);
            if (player.faction.size() > 96) throw ChangedData(JVM_OBF_STR("Invalid faction value"));
        }
        if (klass(object) != type || scalar<std::uint32_t>(object + value_offset) != reference ||
            scalar<std::int16_t>(object + vitals_layout_.attribute_id) != id)
            throw ChangedData(JVM_OBF_STR("Attribute changed during read"));
    }

    void populate_vitals(Player& player, Address& cached_map) const {
        player.hp.reset();
        player.max_hp.reset();
        player.faction.clear();
        cached_map = 0;
        if (!vitals_layout_.ready) return;
        try {
            const auto map_type = resolved_.at(cfg_.attr_map);
            const auto player_type = klass(player.object);
            if (!map_type || !player_type) return;
            const std::array<std::int16_t, 3> wanted{vitals_ids_.health_id, vitals_ids_.max_health_id, vitals_ids_.faction_id};
            auto valid_map = [&](Address map) {
              try {
                if (klass(map) != map_type) return false;
                const auto keys = decode(scalar<std::uint32_t>(map + vitals_layout_.keys));
                const auto values = decode(scalar<std::uint32_t>(map + vitals_layout_.values));
                if (!keys || !values || !array_kind(klass(keys), cfg_.primitive_array_vptr_rva) ||
                    !array_kind(klass(values), cfg_.object_array_vptr_rva)) return false;
                const auto length = scalar<std::uint32_t>(keys + cfg_.array_length);
                if (!length || length > 4097 || scalar<std::uint32_t>(values + cfg_.array_length) != length) return false;
                const auto ids = read(keys + cfg_.array_data, std::size_t(length) * 2);
                for (std::size_t i = 0; i < length; ++i)
                    if (std::find(wanted.begin(), wanted.end(), load_value<std::int16_t>(ids, i * 2)) != wanted.end()) return true;
                return false;
              } catch (const Error&) { return false; }
            };
            using Path = std::vector<std::pair<std::size_t, Address>>;
            auto follow = [&](const Path& path) {
                Address current = player.object;
                for (const auto& [offset, expected] : path) {
                    current = decode(scalar<std::uint32_t>(current + offset));
                    if (!current || klass(current) != expected) return Address{0};
                }
                return current;
            };
            Path selected_path;
            Address map = 0;
            if (const auto found = attribute_paths_.find(player_type); found != attribute_paths_.end()) {
                try {
                    const auto candidate = follow(found->second);
                    if (candidate && valid_map(candidate)) { map = candidate; selected_path = found->second; }
                } catch (const Error&) {}
            }
            if (!map) {
                struct Node { Address object; Path path; };
                std::vector<Node> frontier{{player.object, {}}};
                std::unordered_set<Address> seen{player.object};
                for (unsigned depth = 0; depth < 3 && !frontier.empty() && !map && seen.size() <= 256; ++depth) {
                    std::vector<Node> next;
                    for (const auto& node : frontier) {
                        std::vector<std::pair<std::size_t, Address>> children;
                        try { children = refs(node.object); } catch (const Error&) { continue; }
                        for (const auto& [offset, target] : children) {
                            if (!seen.insert(target).second || seen.size() > 256) continue;
                            const auto type = klass(target);
                            if (!type || type == resolved_.at(cfg_.world) || type == resolved_.at(cfg_.entity_storage) ||
                                type == resolved_.at(cfg_.client_class)) continue;
                            auto path = node.path;
                            path.emplace_back(offset, type);
                            if (type == map_type && valid_map(target)) { map = target; selected_path = std::move(path); break; }
                            if (!array_kind(type, cfg_.object_array_vptr_rva) && !array_kind(type, cfg_.primitive_array_vptr_rva))
                                next.push_back({target, std::move(path)});
                        }
                        if (map) break;
                    }
                    frontier = std::move(next);
                }
                if (!map) return;
                if (attribute_paths_.size() >= 64) attribute_paths_.clear();
                attribute_paths_[player_type] = selected_path;
            }
            const auto keys_ref = scalar<std::uint32_t>(map + vitals_layout_.keys);
            const auto values_ref = scalar<std::uint32_t>(map + vitals_layout_.values);
            const auto keys = decode(keys_ref), values = decode(values_ref);
            const auto length = scalar<std::uint32_t>(keys + cfg_.array_length);
            if (!length || length > 4097 || scalar<std::uint32_t>(values + cfg_.array_length) != length)
                throw ChangedData(JVM_OBF_STR("Attribute map resized"));
            const auto ids = read(keys + cfg_.array_data, std::size_t(length) * 2);
            const auto objects = read(values + cfg_.array_data, std::size_t(length) * 4);
            std::array<bool, 3> found{};
            for (std::size_t i = 0; i < length; ++i) {
                const auto id = load_value<std::int16_t>(ids, i * 2);
                const auto slot = std::find(wanted.begin(), wanted.end(), id);
                if (slot == wanted.end()) continue;
                const auto index = static_cast<std::size_t>(slot - wanted.begin());
                if (found[index]) throw ChangedData(JVM_OBF_STR("Duplicate attribute identity"));
                found[index] = true;
                const auto object = decode(load_value<std::uint32_t>(objects, i * 4));
                if (object) {
                    try { inspect_attr_instance(object, id, player); }
                    catch (const Error&) {
                        if (index == 0) player.hp.reset();
                        else if (index == 1) player.max_hp.reset();
                        else player.faction.clear();
                    }
                }
            }
            if (player.hp && player.max_hp && (*player.max_hp <= 0 || *player.hp > *player.max_hp * 1.01f))
                throw ChangedData(JVM_OBF_STR("Health attributes disagree"));
            if (follow(selected_path) != map || scalar<std::uint32_t>(map + vitals_layout_.keys) != keys_ref ||
                scalar<std::uint32_t>(map + vitals_layout_.values) != values_ref ||
                scalar<std::uint32_t>(keys + cfg_.array_length) != length ||
                scalar<std::uint32_t>(values + cfg_.array_length) != length ||
                read(keys + cfg_.array_data, ids.size()) != ids || read(values + cfg_.array_data, objects.size()) != objects)
                throw ChangedData(JVM_OBF_STR("Attribute map changed during read"));
            cached_map = map;
        } catch (const Error&) {
            player.hp.reset(); player.max_hp.reset(); player.faction.clear();
        }
    }
    static std::uint64_t sign_extend_32(std::uint32_t v) noexcept {
        return static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(v)));
    }

    std::optional<std::uint64_t> decode_x_helper(std::uint64_t raw_x, Address dec_klass) const noexcept {
        constexpr std::uint32_t sel = 0xBD07D33Bu;
        if (dec_klass == resolved_.at(cfg_.dec_137601)) {
            std::uint64_t r10 = raw_x ^ 0xFFFFFFFFEF41F4CEull;
            r10 += 0x883BE743765BE517ull;
            r10 ^= 0x0F28FCADB7A5FDB5ull;
            const std::uint64_t r8 = (r10 << 58) + 0x5000000000000000ull;
            r10 += 0xFB482A2444DD2E94ull;
            r10 = (r10 >> 6) | r8;
            return r10;
        }
        if (dec_klass == resolved_.at(cfg_.dec_275990)) {
            const std::uint32_t r8d = std::rotl((sel ^ 0x8D5D0135u) + 0x76014B92u, 31);
            std::uint64_t r10 = raw_x ^ sign_extend_32(r8d);
            r10 += 0x883BE743765BE517ull;
            r10 ^= 0x0F28FCADB7A5FDB5ull;
            r10 += 0x7F2098B63C86E49Aull;
            r10 ^= 0x1EF2169C2E873BEBull;
            r10 += 0x4BAE1FAC0FD930BEull;
            return r10;
        }
        if (dec_klass == resolved_.at(cfg_.dec_34327)) {
            const std::uint32_t r8d = ((sel + 0xE982E17Du) ^ 0xC7E830BFu) + 0x2466B9F0u;
            std::uint64_t r10 = raw_x ^ sign_extend_32(r8d);
            r10 += 0x883BE743765BE517ull;
            r10 ^= 0x0F28FCADB7A5FDB5ull;
            r10 = std::rotl(r10, 63);
            r10 ^= 0x47036811FBB8D37Eull;
            r10 += 0xDB62BD8D7640711Cull;
            return r10;
        }
        if (dec_klass == resolved_.at(cfg_.dec_151051)) {
            const std::uint32_t r8d = sel + 0x96732E1Au;
            std::uint64_t r10 = raw_x ^ sign_extend_32(r8d);
            r10 += 0x883BE743765BE517ull;
            r10 ^= 0x59678703814BA155ull;
            r10 = std::rotl(std::rotl(r10, 0xCD & 63), 0x14);
            r10 += 0x0B771F378944CC22ull;
            return r10;
        }
        return std::nullopt;
    }

    bool parse_getter_method(Address entry, NumericSourceSpec& value, NumericSourceSpec& key) const noexcept {
        return NumericCodeReader(*memory_, cfg_.shift, leaf_code_cache_).parse_getter_method(entry, value, key);
    }

    bool parse_stable_getter(Address method, Address entry, NumericSourceSpec& value,
                             NumericSourceSpec& key, std::vector<std::byte>& guard) const {
        if (!method || !entry || any_scalar<Address>(method + 56) != entry) return false;
        std::vector<std::byte> before(1024), after(1024);
        memory_->read(entry, before);
        if (!parse_getter_method(entry, value, key)) return false;
        memory_->read(entry, after);
        if (before != after || any_scalar<Address>(method + 56) != entry) return false;
        guard = std::move(before);
        return true;
    }

    void resolve_coord_layout() const noexcept {
        if (coord_layout_.ready) return;
        if (coord_last_attempt_ && *coord_last_attempt_ == capture_tick_) return;
        coord_last_attempt_ = capture_tick_;
        try {
            const auto it = resolved_.find(cfg_.entity_class);
            if (it != resolved_.end() && it->second) {
                const Address entity_k = it->second;
                const auto vt_cnt = std::min<std::uint32_t>(any_scalar<std::uint32_t>(entity_k + 0x0C), 256u);

                const std::array<std::string, 3> getter_names{{
                    JVM_OBF_STR("float"),
                    JVM_OBF_STR("native"),
                    JVM_OBF_STR("extends")
                }};
                const std::string desc_d = JVM_OBF_STR("()D");

                CoordLayout candidate{};
                std::array<std::vector<std::byte>, 3> candidate_guards;
                bool all_named_resolved = true;
                for (std::size_t axis = 0; axis < 3; ++axis) {
                    const auto slot = bridge_.resolve_method_slot(entity_k, getter_names[axis], desc_d);
                    if (!slot || *slot >= vt_cnt) {
                        all_named_resolved = false;
                        break;
                    }
                    const Address m_ptr = any_scalar<Address>(entity_k + 0x1D8 + (*slot) * 8);
                    const Address entry = m_ptr ? any_scalar<Address>(m_ptr + 56) : 0;
                    NumericSourceSpec v_spec{};
                    NumericSourceSpec k_spec{};
                    if (!parse_stable_getter(m_ptr, entry, v_spec, k_spec, candidate_guards[axis])) {
                        all_named_resolved = false;
                        break;
                    }
                    candidate.axes[axis] = v_spec;
                    candidate.methods[axis] = m_ptr;
                    candidate.entries[axis] = entry;
                    if (!candidate.key.valid) candidate.key = k_spec;
                    else {
                        auto existing = candidate.key, current = k_spec;
                        existing.program_id = 0; current.program_id = 0;
                        if (!(existing == current)) { all_named_resolved = false; break; }
                    }
                }
                if (all_named_resolved && candidate.key.valid) {
                    candidate.ready = true;
                    candidate.order_verified = true;
                    coord_code_guards_ = std::move(candidate_guards);
                    coord_layout_ = candidate;
                    return;
                }

                std::vector<NumericSourceSpec> found_axes;
                std::vector<std::pair<Address, Address>> found_methods;
                std::vector<std::vector<std::byte>> found_guards;
                NumericSourceSpec found_key{};
                bool compatible_keys = true;
                for (std::uint32_t slot = 0; slot < vt_cnt; ++slot) {
                    const Address m_ptr = any_scalar<Address>(entity_k + 0x1D8 + std::size_t(slot) * 8);
                    if (!m_ptr) continue;
                    const Address entry = any_scalar<Address>(m_ptr + 56);
                    if (!entry) continue;

                    NumericSourceSpec v_spec{};
                    NumericSourceSpec k_spec{};
                    std::vector<std::byte> guard;
                    if (parse_stable_getter(m_ptr, entry, v_spec, k_spec, guard)) {
                        if (k_spec.valid && !found_key.valid) found_key = k_spec;
                        else if (k_spec.valid) {
                            auto existing = found_key, current = k_spec;
                            existing.program_id = 0; current.program_id = 0;
                            if (!(existing == current)) compatible_keys = false;
                        }
                        bool dup = false;
                        for (const auto& ex : found_axes) {
                            if (ex.helper_off == v_spec.helper_off && ex.val_off == v_spec.val_off &&
                                ex.itable_slot == v_spec.itable_slot && ex.selector == v_spec.selector) {
                                dup = true;
                                break;
                            }
                        }
                        if (!dup) { found_axes.push_back(v_spec); found_methods.emplace_back(m_ptr, entry); found_guards.push_back(std::move(guard)); }
                    }
                }

                if (found_axes.size() == 3 && found_key.valid && compatible_keys) {
                    CoordLayout scanned{};
                    scanned.axes = {found_axes[0], found_axes[1], found_axes[2]};
                    scanned.key = found_key;
                    for (std::size_t i = 0; i < 3; ++i) {
                        scanned.methods[i] = found_methods[i].first;
                        scanned.entries[i] = found_methods[i].second;
                        coord_code_guards_[i] = std::move(found_guards[i]);
                    }
                    scanned.ready = true;
                    scanned.order_verified = false;
                    coord_layout_ = scanned;
                    return;
                }
            }

        } catch (const Error&) {
        }
    }

    static std::optional<std::uint64_t> eval_leaf_bytes(std::span<const std::byte> code,
        bool is_double, std::uint64_t value, std::uint32_t selector) noexcept {
        return NumericCodeReader::eval_leaf_bytes(code, is_double, value, selector);
    }

    std::optional<std::uint64_t> eval_leaf(Address dec_k,
                                           Address iface,
                                           unsigned slot,
                                           bool is_double,
                                           std::uint64_t val64,
                                           std::uint32_t sel32,
                                           Address program_id = 0) const noexcept {
        if (!dec_k) return std::nullopt;
        try {
            if (program_id && slot != 0xFFFFu) {
                const auto inlined = leaf_code_cache_.find(std::tuple{dec_k, is_double ? inline_position_slot : inline_key_cache_slot, program_id});
                if (inlined != leaf_code_cache_.end())
                    return eval_leaf_bytes(inlined->second, is_double, val64, sel32);
            }
            const auto cache_slot = slot == inline_position_slot && !is_double ? inline_key_cache_slot : slot;
            const auto key = std::tuple{dec_k, cache_slot, slot == inline_position_slot ? program_id : iface};
            auto it = leaf_code_cache_.find(key);
            if (it == leaf_code_cache_.end() && slot == 0xFFFFu) {
                coord_layout_.ready = false;
                return std::nullopt;
            }
            if (it != leaf_code_cache_.end()) {
                if (auto res = eval_leaf_bytes(it->second, is_double, val64, sel32)) {
                    return res;
                }
                leaf_code_cache_.erase(it);
            }
            if (slot == 0xFFFFu) return std::nullopt;

            const auto vt_cnt = any_scalar<std::uint32_t>(dec_k + 0x0C);
            if (vt_cnt > 4096) return std::nullopt;
            const Address table = dec_k + 0x1D8 + std::size_t(vt_cnt) * 8;
            std::uint32_t itable_off = 0;
            for (unsigned i = 0; i < 16; ++i) {
                const Address face = any_scalar<Address>(table + i * 16);
                if (!face) break;
                if (!iface || face == iface) {
                    itable_off = any_scalar<std::uint32_t>(table + i * 16 + 8);
                    break;
                }
            }
            if (itable_off < 0x1D8 || itable_off > 65536) return std::nullopt;
            const Address m_ptr = any_scalar<Address>(dec_k + itable_off + std::size_t(slot) * 8);
            if (!m_ptr) return std::nullopt;
            const Address entry = any_scalar<Address>(m_ptr + 56);
            if (!entry) return std::nullopt;
            std::vector<std::byte> code(1024);
            memory_->read(entry, code);
            auto res = eval_leaf_bytes(code, is_double, val64, sel32);
            if (res) {
                std::vector<std::byte> check(code.size());
                memory_->read(entry, check);
                if (check != code || any_scalar<Address>(m_ptr + 56) != entry) return std::nullopt;
                leaf_code_guards_[key] = {m_ptr, entry};
                leaf_code_cache_.emplace(key, std::move(code));
            }
            return res;
        } catch (const Error&) {
            return std::nullopt;
        }
    }

    Address cached_decoder_klass(Address dec_obj) const noexcept {
        if (!dec_obj) return 0;
        const auto it = decoder_klass_cache_.find(dec_obj);
        if (it != decoder_klass_cache_.end()) return it->second;
        const Address k = klass(dec_obj);
        if (k) decoder_klass_cache_.emplace(dec_obj, k);
        return k;
    }

    void populate_coordinates(Player& p, const CameraData* cam = nullptr) const {
        if (!coord_layout_.ready) {
            resolve_coord_layout();
        }
        if (!coord_layout_.ready) return;
        const auto layout = coord_layout_;
        const std::array<NumericSourceSpec, 4> sources{layout.key, layout.axes[0], layout.axes[1], layout.axes[2]};
        auto decode_post = [](std::uint64_t xx, std::uint64_t xy, std::uint64_t xz) noexcept -> std::array<double, 3> {
            const auto bx = ((xx ^ 0xCE9C1ED891FCFE9Dull) + 0x21F50B148AC467ACull);
            const auto by = (xy + 0xBD061B8C017F1CD3ull);
            const auto bz = (((xz + 0x01A88254E22F4869ull) ^ 0x6C7D43767227DC66ull) + 0x2B6710C720C62F9Bull);
            return {std::bit_cast<double>(bx), std::bit_cast<double>(by), std::bit_cast<double>(bz)};
        };

        for (unsigned attempt = 0; attempt < 2; ++attempt) {
            try {
                const auto entity_bytes = numeric_read_size(sources, {}, cfg_.max_instance);
                if (!entity_bytes) return;
                const auto raw = read(p.object, *entity_bytes);
                if (coord_layout_.ready) {
                    std::unordered_map<std::size_t, std::pair<Address, std::vector<std::byte>>> helper_cache;
                    auto read_helper_bytes = [&](std::size_t hoff) -> const std::pair<Address, std::vector<std::byte>>& {
                        auto it = helper_cache.find(hoff);
                        if (it != helper_cache.end()) return it->second;
                        const Address h = decode(load_value<std::uint32_t>(raw, hoff));
                        if (!h) return helper_cache.emplace(hoff, std::pair<Address, std::vector<std::byte>>{0, {}}).first->second;
                        const auto helper_bytes = numeric_read_size(sources, hoff, cfg_.max_instance);
                        if (!helper_bytes) throw Error(JVM_OBF_STR("Invalid numeric helper bounds"));
                        return helper_cache.emplace(hoff, std::pair<Address, std::vector<std::byte>>{h, read(h, *helper_bytes)}).first->second;
                    };

                    const auto& kspec = layout.key;
                    std::uint64_t raw_key = 0;
                    std::uint64_t key = 0;
                    if (kspec.helper_off == 0) {
                        raw_key = load_value<std::uint64_t>(raw, kspec.val_off);
                        key = raw_key;
                    } else {
                        const auto& [kh, kh_bytes] = read_helper_bytes(kspec.helper_off);
                        if (!kh) continue;
                        raw_key = load_value<std::uint64_t>(kh_bytes, kspec.val_off);
                        const Address dec_obj = decode(load_value<std::uint32_t>(kh_bytes, kspec.dec_off));
                        if (!dec_obj) continue;
                        const Address key_dec_k = cached_decoder_klass(dec_obj);
                        std::optional<std::uint64_t> decoded_k =
                            eval_leaf(key_dec_k, kspec.iface, kspec.itable_slot, false, raw_key, kspec.selector, kspec.program_id);
                        if (!decoded_k) { if (!coord_layout_.ready) return; continue; }
                        key = *decoded_k;
                    }

                    std::array<std::uint64_t, 3> xored{};
                    bool retry_axes = false;
                    for (std::size_t axis = 0; axis < 3; ++axis) {
                        const auto& aspec = layout.axes[axis];
                        std::uint64_t axis_bits = 0;
                        if (aspec.helper_off == 0) {
                            axis_bits = load_value<std::uint64_t>(raw, aspec.val_off);
                        } else {
                            const auto& [ah, ah_bytes] = read_helper_bytes(aspec.helper_off);
                            if (!ah) { retry_axes = true; break; }
                            const auto raw_val = load_value<std::uint64_t>(ah_bytes, aspec.val_off);
                            const Address dec_obj = decode(load_value<std::uint32_t>(ah_bytes, aspec.dec_off));
                            if (!dec_obj) { retry_axes = true; break; }
                            const auto decoder = cached_decoder_klass(dec_obj);
                            const auto decoded_v = eval_leaf(decoder, aspec.iface, aspec.itable_slot,
                                                             true, raw_val, aspec.selector, aspec.program_id);
                            if (!decoded_v) { retry_axes = true; break; }
                            axis_bits = *decoded_v;
                        }
                        xored[axis] = axis_bits ^ key;
                    }
                    if (retry_axes) { if (!coord_layout_.ready) return; continue; }

                    if (!coord_layout_.order_verified && p.local && cam && cam->valid) {
                        constexpr std::array<std::array<std::size_t, 3>, 6> perms{{
                            {0, 1, 2}, {0, 2, 1}, {1, 0, 2}, {1, 2, 0}, {2, 0, 1}, {2, 1, 0}
                        }};
                        for (const auto& perm : perms) {
                            const auto [tx, ty, tz] = decode_post(xored[perm[0]], xored[perm[1]], xored[perm[2]]);
                            if (std::isfinite(tx) && std::isfinite(ty) && std::isfinite(tz) &&
                                std::abs(tx - cam->origin_x) < 15.0 &&
                                std::abs(ty - cam->origin_y) < 15.0 &&
                                std::abs(tz - cam->origin_z) < 15.0) {
                                const auto orig_axes = coord_layout_.axes;
                                coord_layout_.axes = {orig_axes[perm[0]], orig_axes[perm[1]], orig_axes[perm[2]]};
                                coord_layout_.order_verified = true;
                                p.x = tx;
                                p.y = ty;
                                p.z = tz;
                                return;
                            }
                        }
                    }

                    const auto [dx, dy, dz] = decode_post(xored[0], xored[1], xored[2]);
                    if (std::isfinite(dx) && std::isfinite(dy) && std::isfinite(dz) &&
                        std::abs(dx) < 1e6 && std::abs(dy) < 1e6 && std::abs(dz) < 1e6) {
                        p.x = dx;
                        p.y = dy;
                        p.z = dz;
                        return;
                    }
                    continue;
                }
            } catch (const Error&) {
            }
        }
    }

    struct PackOwnerLayout {
        std::optional<std::size_t> owner_offset, name_offset;
        Address owner_type{};
        std::optional<std::uint64_t> last_attempt;
        bool ready() const { return owner_offset && name_offset && owner_type; }
    };

    void resolve_pack_owner_layout() const {
        if (pack_owner_layout_.ready()) return;
        if (pack_owner_layout_.last_attempt && capture_tick_ - *pack_owner_layout_.last_attempt < 256) return;
        pack_owner_layout_.last_attempt = capture_tick_;
        try {
            const auto pack_type = resolved_.at(cfg_.pack_class);
            if (!pack_type) return;
            const auto owner_type = bridge_.find_class(cfg_.pack_owner_class, {}, NamePolicy::AllowPoolCandidates).address;
            const auto owner = bridge_.resolve_field_offset(pack_type, JVM_OBF_STR("continue"), JVM_OBF_STR("L593375640;"));
            const auto name = bridge_.resolve_field_offset(owner_type, JVM_OBF_STR("const"), JVM_OBF_STR("Ljava/lang/String;"));
            if (owner && name) {
                pack_owner_layout_.owner_offset = owner;
                pack_owner_layout_.name_offset = name;
                pack_owner_layout_.owner_type = owner_type;
            }
        } catch (const Error&) {}
    }

    std::string pack_label(Address entity) const {
        // Classification comes from the live entity class. A lazy render label or
        // temporarily missing owner must not remove the object from the roster.
        const auto fallback = JVM_OBF_STR("Remains");
        resolve_pack_owner_layout();
        if (!pack_owner_layout_.ready()) return fallback;
        try {
            const auto owner_ref = scalar<std::uint32_t>(entity + *pack_owner_layout_.owner_offset);
            const auto owner = decode(owner_ref);
            if (!owner || !instance_of(klass(owner), pack_owner_layout_.owner_type)) return fallback;
            const auto name_ref = scalar<std::uint32_t>(owner + *pack_owner_layout_.name_offset);
            const auto name = decode_java_string(decode(name_ref));
            if (name.empty() || scalar<std::uint32_t>(owner + *pack_owner_layout_.name_offset) != name_ref ||
                scalar<std::uint32_t>(entity + *pack_owner_layout_.owner_offset) != owner_ref ||
                !instance_of(klass(owner), pack_owner_layout_.owner_type)) return fallback;
            return JVM_OBF_STR("Remains ") + name;
        } catch (const Error&) { return fallback; }
    }

    Roster from_world(Address world, bool include_packs = false) const {
        Roster output{world, 0, 0, 0, 0, 0, 0, {}, {}, {}};

        if (cached_world_ != 0 && cached_world_ != world) {
            reset_world_state();
        }

        struct Candidate {
            Address storage{};
            Address table{};
            std::size_t table_off{};
            std::vector<std::byte> data;
            std::vector<std::pair<Address, std::size_t>> path;
        };
        std::vector<Candidate> candidates;

        const Address storage_k = resolved_.at(cfg_.entity_storage);
        const Address local_k   = resolved_.at(cfg_.local);
        const Address remote_k  = resolved_.at(cfg_.remote);

        if (cached_world_ == world && cached_table_offset_ != 0) {
            try {
                Address cur = world;
                std::vector<std::pair<Address, std::size_t>> live_path;
                live_path.reserve(cached_path_.size());
                for (const auto& [prev_obj, off] : cached_path_) {
                    (void)prev_obj;
                    if (!cur) break;
                    live_path.emplace_back(cur, off);
                    cur = decode(scalar<std::uint32_t>(cur + off));
                }
                if (cur && klass(cur) == cached_storage_type_) {
                    const Address live_table = decode(scalar<std::uint32_t>(cur + cached_table_offset_));
                    if (live_table) {
                        auto data = table_data(live_table);
                        const auto slots = data.size() / 4;
                        if (slots > 0 && slots <= 65536) {
                            candidates.push_back({cur, live_table, cached_table_offset_, std::move(data), std::move(live_path)});
                        }
                    }
                }
            } catch (const ReadFailure&) { throw; }
              catch (const ChangedData&) { throw; }
              catch (const Error&) {}
            if (candidates.empty()) {
                reset_world_state();
            }
        }

        if (candidates.empty()) {
            struct Node {
                Address obj{};
                std::vector<std::pair<Address, std::size_t>> path;
            };
            std::unordered_set<Address> seen{world};
            std::unordered_set<Address> seen_tables;
            std::vector<Node> frontier{{world, {}}};
            std::vector<Candidate> fallback_candidates;
            const Address player_k = resolved_.at(cfg_.player_class);

            for (unsigned depth = 0; depth < 6 && !frontier.empty() && seen.size() <= 4096; ++depth) {
                std::vector<Node> next;
                for (const auto& node : frontier) {
                    for (const auto& [off, target] : refs(node.obj)) {
                        const auto k = klass(target);
                        if (!k) continue;
                        if (array_kind(k, cfg_.object_array_vptr_rva)) {
                            if (!seen_tables.insert(target).second) continue;
                            try {
                                auto data = table_data(target);
                                const auto slots = data.size() / 4;
                                if (!slots || slots > 65536) continue;
                                const bool storage = storage_k && (klass(node.obj) == storage_k);
                                std::size_t local = 0;
                                for (std::size_t i = 0; i < slots; ++i) {
                                    const auto elem = decode(load_value<std::uint32_t>(data, i * 4));
                                    if (!elem) continue;
                                    const auto ek = klass(elem);
                                    if (local_k && instance_of(ek, local_k)) {
                                        ++local;
                                    } else if (!local_k && player_k && ek && ek != remote_k &&
                                               (any_scalar<Address>(ek + 0x78) == player_k ||
                                                any_scalar<Address>(ek + 0x70) == player_k)) {
                                        ++local;
                                    }
                                }
                                if (local == 1) {
                                    if (storage) {
                                        candidates.push_back({node.obj, target, off, std::move(data), node.path});
                                    } else {
                                        fallback_candidates.push_back({node.obj, target, off, std::move(data), node.path});
                                    }
                                }
                            } catch (const Error&) {
                            }
                            continue;
                        }
                        if (!array_kind(k, cfg_.primitive_array_vptr_rva) && seen.insert(target).second) {
                            auto next_path = node.path;
                            next_path.emplace_back(node.obj, off);
                            next.push_back({target, std::move(next_path)});
                        }
                    }
                }
                frontier = std::move(next);
            }
            if (candidates.empty() && fallback_candidates.size() == 1) {
                candidates = std::move(fallback_candidates);
            }
        }

        if (candidates.size() != 1) throw Error(JVM_OBF_STR("Active entity table is missing or ambiguous"));
        if (cached_world_ && (cached_storage_ != candidates.front().storage ||
                              cached_table_ != candidates.front().table)) {
            reset_world_state(true);
        }
        cached_world_ = world;
        cached_storage_ = candidates.front().storage;
        cached_storage_type_ = klass(candidates.front().storage);
        cached_table_ = candidates.front().table;
        cached_table_offset_ = candidates.front().table_off;
        cached_path_ = candidates.front().path;

        output.storage = candidates.front().storage;
        output.table = candidates.front().table;
        output.storage_path = std::move(candidates.front().path);
        const auto& data = candidates.front().data;
        output.slots = data.size() / 4;
        Address camera_subject = 0;
        for (std::size_t index = 0; index < output.slots; ++index) {
            const auto entity = decode(load_value<std::uint32_t>(data, index * 4));
            const auto type = klass(entity);
            if (!entity || !type || !local_k || (type != local_k && !instance_of(type, local_k))) continue;
            if (camera_subject && camera_subject != entity) throw ChangedData(JVM_OBF_STR("Current local player is ambiguous"));
            camera_subject = entity;
        }
        output.camera = capture_camera(camera_subject);
        if (slot_klass_cache_.size() != output.slots) {
            slot_klass_cache_.assign(output.slots, {0, 0});
        }
        ++capture_tick_;
        if (!vitals_layout_.ready && (capture_tick_ == 1 || (capture_tick_ & 63u) == 0u)) resolve_vitals_ids();
        if ((capture_tick_ & 63u) == 0u) {
            if (coord_layout_.ready) {
                try {
                    for (std::size_t i = 0; i < coord_layout_.methods.size(); ++i) {
                        if (coord_layout_.methods[i] &&
                            (any_scalar<Address>(coord_layout_.methods[i] + 56) != coord_layout_.entries[i] ||
                             (!coord_code_guards_[i].empty() && [&] {
                                 std::vector<std::byte> current(coord_code_guards_[i].size());
                                 memory_->read(coord_layout_.entries[i], current);
                                 return current != coord_code_guards_[i];
                             }()))) {
                            coord_layout_ = {};
                            leaf_code_cache_.clear();
                            leaf_code_guards_.clear();
                            coord_code_guards_ = {};
                            break;
                        }
                    }
                } catch (const Error&) {
                    coord_layout_ = {};
                    leaf_code_cache_.clear();
                    leaf_code_guards_.clear();
                    coord_code_guards_ = {};
                }
            }
            for (auto it = leaf_code_guards_.begin(); it != leaf_code_guards_.end();) {
                bool changed = true;
                try {
                    const auto code = leaf_code_cache_.find(it->first);
                    if (code != leaf_code_cache_.end() && any_scalar<Address>(it->second.first + 56) == it->second.second) {
                        std::vector<std::byte> current(code->second.size());
                        memory_->read(it->second.second, current);
                        changed = current != code->second;
                    }
                } catch (const Error&) {}
                if (changed) { leaf_code_cache_.erase(it->first); it = leaf_code_guards_.erase(it); }
                else ++it;
            }
        }
        decoder_klass_cache_.clear();

        const Address player_k = resolved_.at(cfg_.player_class);
        if (!coord_layout_.order_verified && output.camera.valid && local_k) {
            for (std::size_t index = 0; index < output.slots; ++index) {
                const auto entity = decode(load_value<std::uint32_t>(data, index * 4));
                if (entity && klass(entity) == local_k) {
                    Player probe_local{index, entity, true, {}};
                    populate_coordinates(probe_local, &output.camera);
                    break;
                }
            }
        }
        std::unordered_set<Address> seen_entities;
        seen_entities.reserve(output.slots);
        std::size_t local_found = 0;
        for (std::size_t index = 0; index < output.slots; ++index) {
            const auto entity = decode(load_value<std::uint32_t>(data, index * 4));
            if (!entity) {
                slot_klass_cache_[index] = {0, 0};
                continue;
            }
            ++output.occupied;
            if (!seen_entities.insert(entity).second) { ++output.duplicate_slots; continue; }

            Address k = 0;
            {
                k = klass(entity);
                if (k && local_k && k != local_k && instance_of(k, local_k)) k = local_k;
                if (k && k != local_k && k != remote_k && player_k) {
                    try {
                        if (instance_of(k, player_k)) {
                            k = local_k ? (remote_k ? remote_k : player_k) : local_k;
                        }
                    } catch (const Error&) {
                    }
                }
                slot_klass_cache_[index] = {entity, k};
            }
            if (k != remote_k && k != local_k && (!player_k || k != player_k)) {
                const auto pack_k = resolved_.at(cfg_.pack_class);
                if (include_packs && pack_k) {
                    try {
                        if (!instance_of(k, pack_k)) continue;
                        Player pack{index, entity, false, pack_label(entity)};
                        populate_coordinates(pack, &output.camera);
                        if (pack.x && pack.y && pack.z && klass(entity) == k)
                            output.packs.push_back(std::move(pack));
                    } catch (const Error&) {}
                }
                continue;
            }
            if (k == local_k) ++local_found;

            try {
                auto& ce = entity_cache_[entity];
                const bool refresh_meta = ce.last_vitals_tick == 0 ||
                    ((capture_tick_ + index * 7) % 16 == 0 && capture_tick_ > ce.last_vitals_tick);
                if (ce.klass_addr != k || refresh_meta) {
                    try { ce.nick = nickname(entity); }
                    catch (const Error&) { ce.nick.clear(); }
                    ce.klass_addr = k;
                }
                Player player{index, entity, k == local_k, ce.nick};
                player.faction = ce.faction;
                player.hp = ce.hp;
                player.max_hp = ce.max_hp;

                if (refresh_meta) {
                    populate_vitals(player, ce.attr_map);
                    ce.faction = player.faction;
                    ce.hp = player.hp;
                    ce.max_hp = player.max_hp;
                    ce.last_vitals_tick = capture_tick_;
                }

                populate_coordinates(player, &output.camera);
                output.players.push_back(std::move(player));
            } catch (const ChangedData&) {
                if (k == local_k) throw;
                entity_cache_.erase(entity);
                slot_klass_cache_[index] = {0, 0};
                continue;
            } catch (const Error&) {
                slot_klass_cache_[index] = {0, 0};
                continue;
            }
        }
        if (local_found != 1) {
            reset_world_state();
            throw ChangedData(JVM_OBF_STR("Local player missing or ambiguous in active entity table"));
        }
        if (output.camera.valid) {
            for (const auto& player : output.players) {
                if (!player.local || !player.x || !player.y || !player.z) continue;
                if (std::abs(*player.x - output.camera.origin_x) > 15.0 ||
                    std::abs(*player.y - output.camera.origin_y) > 15.0 ||
                    std::abs(*player.z - output.camera.origin_z) > 15.0) {
                    // A delayed camera frame is not evidence that the coordinate getters changed.
                    output.camera.valid = false;
                    output.camera.status = CameraStatus::OriginMismatch;
                }
            }
        }
        Address current_storage = world;
        for (const auto& [previous, off] : output.storage_path) {
            (void)previous;
            current_storage = current_storage ? decode(scalar<std::uint32_t>(current_storage + off)) : 0;
        }
        if (current_storage != output.storage ||
            decode(scalar<std::uint32_t>(current_storage + cached_table_offset_)) != output.table) {
            throw ChangedData(JVM_OBF_STR("Entity table changed during roster capture"));
        }
        const auto current_data = table_data(output.table);
        if (current_data.size() != data.size()) throw ChangedData(JVM_OBF_STR("Entity table resized during roster capture"));
        std::erase_if(output.players, [&](const Player& player) {
            const auto current = decode(load_value<std::uint32_t>(current_data, player.slot * 4));
            if (current == player.object) return false;
            if (player.local) throw ChangedData(JVM_OBF_STR("Local player changed during roster capture"));
            entity_cache_.erase(player.object);
            slot_klass_cache_[player.slot] = {0, 0};
            return true;
        });
        std::erase_if(output.packs, [&](const Player& pack) {
            try {
                return decode(load_value<std::uint32_t>(current_data, pack.slot * 4)) != pack.object ||
                    !instance_of(klass(pack.object), resolved_.at(cfg_.pack_class));
            } catch (const Error&) { return true; }
        });
        const auto active_worlds = worlds(false);
        if (active_worlds.size() != 1 || active_worlds.front() != world) {
            throw ChangedData(JVM_OBF_STR("World changed during roster capture"));
        }
        std::erase_if(entity_cache_, [&](const auto& kv) {
            return !seen_entities.contains(kv.first);
        });
        return output;
    }

    Roster once(bool allow_full_heap_scan, bool include_packs) const {
        const auto roots = worlds(allow_full_heap_scan);
        std::vector<Roster> matches;
        std::string rejected;
        for (const auto world : roots) {
            try { matches.push_back(from_world(world, include_packs)); }
            catch (const ReadFailure&) { if (roots.size() == 1) throw; }
            catch (const ChangedData&) { if (roots.size() == 1) throw; }
            catch (const Error& error) { rejected = error.what(); }
        }
        if (matches.size() != 1) {
            reset_world_state();
            if (roots.empty() && resolved_.at(cfg_.client_class) != 0) {
                Roster empty;
                empty.camera.status = CameraStatus::WorldUnavailable;
                return empty;
            }
            throw Error(JVM_OBF_STR("World selection failed: ") + std::to_string(roots.size()) +
                JVM_OBF_STR(" candidates, ") + std::to_string(matches.size()) + JVM_OBF_STR(" validated; ") + rejected);
        }
        if (!memory_->alive()) throw Error(JVM_OBF_STR("Target exited during roster capture"));
        matches.front().world_candidates = roots.size();
        return matches.front();
    }

    struct CachedEntityInfo {
        Address klass_addr{};
        std::string nick;
        std::string faction;
        Address attr_map{};
        std::optional<float> hp;
        std::optional<float> max_hp;
        std::uint64_t last_vitals_tick{};
    };

    Config cfg_;
    std::optional<std::size_t> nickname_offset_;
    std::optional<std::size_t> profile_offset_;
    std::optional<std::size_t> profile_name_offset_;
    mutable VitalsIds vitals_ids_{};
    mutable VitalsLayout vitals_layout_{};
    mutable std::map<Address, std::vector<std::pair<std::size_t, Address>>> attribute_paths_;
    mutable CameraLayout cam_layout_{};
    mutable std::size_t client_root_offset_{};
    mutable std::vector<std::size_t> cached_world_path_;
    mutable std::vector<std::size_t> cached_renderer_path_;
    mutable std::size_t cached_manager_off_{};
    mutable std::size_t cached_cam_off_{};
    mutable std::uint64_t camera_searches_{};
    mutable std::uint64_t camera_retries_{};
    mutable PackOwnerLayout pack_owner_layout_;
    mutable CoordLayout coord_layout_{};
    mutable NumericCodeReader::CodeCache leaf_code_cache_;
    mutable std::map<std::tuple<Address, unsigned, Address>, std::pair<Address, Address>> leaf_code_guards_;
    mutable std::array<std::vector<std::byte>, 3> coord_code_guards_;
    mutable std::optional<std::uint64_t> coord_last_attempt_;
    mutable std::unordered_map<Address, Address> decoder_klass_cache_;
    mutable std::unordered_map<Address, CachedEntityInfo> entity_cache_;
    mutable std::vector<std::pair<Address, Address>> slot_klass_cache_;
    mutable std::uint64_t capture_tick_{};
    std::vector<Region> heap_regions_;
    std::shared_ptr<const Memory> memory_;
    Bridge& bridge_;
    std::map<Address, ClassInfo> types_;
    std::map<std::string, Address> resolved_;
    mutable Address cached_world_{};
    mutable Address cached_storage_{};
    mutable Address cached_storage_type_{};
    mutable Address cached_table_{};
    mutable std::size_t cached_table_offset_{};
    mutable std::vector<std::pair<Address, std::size_t>> cached_path_;
};

} // namespace jvm_bridge::esp
