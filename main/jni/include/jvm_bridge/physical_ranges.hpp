#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <limits>
#include <iterator>
#include <span>
#include <utility>
#include <vector>

namespace jvm_bridge {

struct PhysicalRange {
    std::uint64_t begin{};
    std::uint64_t end{};
};

class PhysicalRanges {
public:
    static PhysicalRanges from_resource_list(std::span<const std::byte> bytes) {
        PhysicalRanges result;
        const auto load = [&]<class T>(std::size_t offset) {
            T value{};
            if (offset <= bytes.size() && sizeof(T) <= bytes.size() - offset)
                std::memcpy(&value, bytes.data() + offset, sizeof(T));
            return value;
        };
        if (bytes.size() < 4) return {};
        const auto lists = load.operator()<std::uint32_t>(0);
        if (!lists || lists > 256) return {};
        std::size_t cursor = 4;
        for (std::uint32_t list = 0; list < lists; ++list) {
            if (cursor > bytes.size() || bytes.size() - cursor < 16) return {};
            const auto count = load.operator()<std::uint32_t>(cursor + 12);
            cursor += 16;
            if (count > (bytes.size() - cursor) / 20) return {};
            for (std::uint32_t index = 0; index < count; ++index, cursor += 20) {
                const auto type = load.operator()<std::uint8_t>(cursor);
                const auto flags = load.operator()<std::uint16_t>(cursor + 2);
                unsigned shift = 0;
                if (type == 7) {
                    switch (flags & 0x0E00u) {
                    case 0x0200: shift = 8; break;
                    case 0x0400: shift = 16; break;
                    case 0x0800: shift = 32; break;
                    default: return {};
                    }
                } else if (type != 3) {
                    return {};
                }
                const auto begin = load.operator()<std::uint64_t>(cursor + 4);
                const auto length = std::uint64_t(load.operator()<std::uint32_t>(cursor + 12)) << shift;
                if (!length || begin > std::numeric_limits<std::uint64_t>::max() - length) return {};
                result.ranges_.push_back({begin, begin + length});
            }
        }
        if (cursor != bytes.size()) return {};
        std::sort(result.ranges_.begin(), result.ranges_.end(),
            [](const auto& a, const auto& b) { return a.begin < b.begin; });
        std::vector<PhysicalRange> merged;
        for (const auto& range : result.ranges_) {
            if (!merged.empty() && range.begin <= merged.back().end)
                merged.back().end = std::max(merged.back().end, range.end);
            else
                merged.push_back(range);
        }
        result.ranges_ = std::move(merged);
        return result;
    }

    bool contains(std::uint64_t address, std::uint64_t size) const noexcept {
        if (!size || address > std::numeric_limits<std::uint64_t>::max() - size) return false;
        const auto after = std::upper_bound(ranges_.begin(), ranges_.end(), address,
            [](auto value, const auto& range) { return value < range.begin; });
        return after != ranges_.begin() && address + size <= std::prev(after)->end;
    }

    bool empty() const noexcept { return ranges_.empty(); }

private:
    std::vector<PhysicalRange> ranges_;
};

} // namespace jvm_bridge
