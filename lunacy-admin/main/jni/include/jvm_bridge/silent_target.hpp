#pragma once

#include "jvm_bridge/esp_engine.hpp"

#include <cmath>
#include <optional>

namespace jvm_bridge::esp {

struct SilentTarget {
    std::size_t slot{};
    Address object{};
    ScreenPoint screen{};
    double x{}, y{}, z{};
    double distance{};
};

inline std::optional<SilentTarget> select_silent_target(const Roster& roster,
                                                       unsigned width, unsigned height,
                                                       float radius, float max_distance,
                                                       float aim_height) noexcept {
    const auto& camera = roster.camera;
    if (!camera.valid || !width || !height || !std::isfinite(radius) || radius <= 0.0f ||
        !std::isfinite(max_distance) || max_distance <= 0.0f || !std::isfinite(aim_height)) return {};
    double best = static_cast<double>(radius) * radius;
    std::optional<SilentTarget> selected;
    for (const auto& player : roster.players) {
        if (player.local || !player.object || !player.x || !player.y || !player.z ||
            (player.hp && *player.hp <= 0.0f)) continue;
        const double x = *player.x, y = *player.y + aim_height, z = *player.z;
        const double dx = x - camera.origin_x, dy = y - camera.origin_y, dz = z - camera.origin_z;
        const double distance = std::hypot(dx, dy, dz);
        if (!std::isfinite(distance) || distance > max_distance) continue;
        const std::array<double, 4> v{dx, dy, dz, 1.0};
        std::array<double, 4> clip{};
        for (unsigned row = 0; row < 4; ++row)
            for (unsigned col = 0; col < 4; ++col)
                clip[row] += static_cast<double>(camera.view_projection[col * 4 + row]) * v[col];
        if (!std::isfinite(clip[0]) || !std::isfinite(clip[1]) || !std::isfinite(clip[3]) || clip[3] <= 1e-5) continue;
        const double sx = width * 0.5 * (1.0 + clip[0] / clip[3]);
        const double sy = height * 0.5 * (1.0 - clip[1] / clip[3]);
        if (!std::isfinite(sx) || !std::isfinite(sy) || sx < 0 || sy < 0 || sx >= width || sy >= height) continue;
        const double distance_sq = (sx - width * 0.5) * (sx - width * 0.5) + (sy - height * 0.5) * (sy - height * 0.5);
        if (distance_sq >= best) continue;
        best = distance_sq;
        selected = SilentTarget{player.slot, player.object,
                                {static_cast<float>(sx), static_cast<float>(sy)}, x, y, z, distance};
    }
    return selected;
}

} // namespace jvm_bridge::esp
