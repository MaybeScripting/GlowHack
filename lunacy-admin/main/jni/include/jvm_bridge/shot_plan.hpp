#pragma once

#include <algorithm>
#include <array>
#include <bit>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <optional>
#include <span>

namespace jvm_bridge::silent {

using Signature = std::array<std::byte, 56>;
using Point = std::array<double, 3>;

inline double wire_double(const std::byte* data) noexcept {
    std::uint64_t bits{};
    for (unsigned i = 0; i < 8; ++i) bits = (bits << 8) | std::to_integer<unsigned>(data[i]);
    return std::bit_cast<double>(bits);
}

inline void put_wire_double(std::byte* data, double value) noexcept {
    const auto bits = std::bit_cast<std::uint64_t>(value);
    for (unsigned i = 0; i < 8; ++i) data[i] = std::byte((bits >> (56 - i * 8)) & 255);
}

struct Plan {
    Signature original{}, expected{};
    std::array<std::byte, 24> memory{};
    Point endpoint{};
    double length{};
};

inline bool valid_point(const Point& point) noexcept {
    return std::all_of(point.begin(), point.end(), [](double v) { return std::isfinite(v) && std::abs(v) < 1e7; });
}

inline std::optional<Plan> plan_redirect(const Signature& original, const Point& target) noexcept {
    Point start{}, end{}, delta{};
    for (unsigned i = 0; i < 3; ++i) {
        start[i] = wire_double(original.data() + i * 8);
        end[i] = wire_double(original.data() + 24 + i * 8);
        delta[i] = target[i] - start[i];
    }
    if (!valid_point(start) || !valid_point(end) || !valid_point(target)) return {};
    const double length = std::hypot(end[0] - start[0], end[1] - start[1], end[2] - start[2]);
    const double distance = std::hypot(delta[0], delta[1], delta[2]);
    if (length <= 1e-8 || distance <= 1e-8 || length > 1e6) return {};
    Plan plan{original, original, {}, {}, length};
    for (unsigned i = 0; i < 3; ++i) {
        plan.endpoint[i] = start[i] + delta[i] / distance * length;
        put_wire_double(plan.expected.data() + 24 + i * 8, plan.endpoint[i]);
    }
    if (!valid_point(plan.endpoint) || plan.original == plan.expected) return {};
    // The JVM stores x,z,y contiguously; the serializer emits x,y,z.
    const Point storage{plan.endpoint[0], plan.endpoint[2], plan.endpoint[1]};
    static_assert(std::endian::native == std::endian::little);
    std::memcpy(plan.memory.data(), storage.data(), plan.memory.size());
    return plan;
}

enum class Match { Unrelated, Original, Changed, Mixed };

inline Match classify(const Plan& plan, std::span<const std::byte> bytes) noexcept {
    if (bytes.size() != 56 || !std::equal(bytes.begin(), bytes.begin() + 24, plan.original.begin()) ||
        !std::equal(bytes.begin() + 48, bytes.end(), plan.original.begin() + 48)) return Match::Unrelated;
    bool old_seen = false, new_seen = false;
    for (unsigned offset : {24u, 32u, 40u}) {
        const bool old_value = std::equal(bytes.begin() + offset, bytes.begin() + offset + 8, plan.original.begin() + offset);
        const bool new_value = std::equal(bytes.begin() + offset, bytes.begin() + offset + 8, plan.expected.begin() + offset);
        if (!old_value && !new_value) return Match::Unrelated;
        if (old_value && new_value) continue;
        old_seen |= old_value;
        new_seen |= new_value;
    }
    return old_seen ? (new_seen ? Match::Mixed : Match::Original) : Match::Changed;
}

} // namespace jvm_bridge::silent
