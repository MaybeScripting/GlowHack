#pragma once

#include "jvm_bridge/obf_literal.hpp"

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>

namespace jvm_bridge::obf {

constexpr std::uint64_t fnv1a_offset = 0xCBF29CE484222325ull;
constexpr std::uint64_t fnv1a_prime  = 0x00000100000001B3ull;

constexpr char to_lower_ascii(char c) noexcept {
    return (c >= 'A' && c <= 'Z') ? static_cast<char>(c + ('a' - 'A')) : c;
}

constexpr wchar_t to_lower_wide(wchar_t c) noexcept {
    return (c >= L'A' && c <= L'Z') ? static_cast<wchar_t>(c + (L'a' - L'A')) : c;
}

constexpr std::uint64_t hash_bytes(std::string_view text) noexcept {
    std::uint64_t h = fnv1a_offset;
    for (unsigned char c : text) {
        h ^= c;
        h *= fnv1a_prime;
    }
    return h;
}

constexpr std::uint64_t hash_ci(std::string_view text) noexcept {
    std::uint64_t h = fnv1a_offset;
    for (char c : text) {
        h ^= static_cast<unsigned char>(to_lower_ascii(c));
        h *= fnv1a_prime;
    }
    return h;
}

constexpr std::uint64_t hash_wide_ci(std::wstring_view text) noexcept {
    std::uint64_t h = fnv1a_offset;
    for (wchar_t c : text) {
        const auto lo = static_cast<std::uint16_t>(to_lower_wide(c));
        h ^= static_cast<std::uint8_t>(lo & 0xFFu);
        h *= fnv1a_prime;
        h ^= static_cast<std::uint8_t>((lo >> 8) & 0xFFu);
        h *= fnv1a_prime;
    }
    return h;
}

template <std::size_t N, std::uint64_t Seed>
class ObfStr {
public:
    consteval ObfStr(const char (&literal)[N]) noexcept {
        for (std::size_t i = 0; i < N; ++i) {
            data_[i] = static_cast<char>(literal[i] ^ key_byte(i));
        }
    }

    std::string str() const {
        std::string out(N - 1, '\0');
        volatile const char* src = data_.data();
        for (std::size_t i = 0; i < N - 1; ++i) {
            out[i] = static_cast<char>(src[i] ^ key_byte(i));
        }
        return out;
    }

private:
    static constexpr std::uint8_t key_byte(std::size_t index) noexcept {
        std::uint64_t x = Seed ^ (index * 0x9E3779B97F4A7C15ull);
        x ^= x >> 30;
        x *= 0xBF58476D1CE4E5B9ull;
        x ^= x >> 27;
        x *= 0x94D049BB133111EBull;
        x ^= x >> 31;
        return static_cast<std::uint8_t>((x & 0xFFu) | 1u);
    }

    std::array<char, N> data_{};
};

template <std::size_t N, std::uint64_t Seed>
class ObfWStr {
public:
    consteval ObfWStr(const wchar_t (&literal)[N]) noexcept {
        for (std::size_t i = 0; i < N; ++i) {
            data_[i] = static_cast<wchar_t>(literal[i] ^ key_word(i));
        }
    }

    std::wstring wstr() const {
        std::wstring out(N - 1, L'\0');
        volatile const wchar_t* src = data_.data();
        for (std::size_t i = 0; i < N - 1; ++i) {
            out[i] = static_cast<wchar_t>(src[i] ^ key_word(i));
        }
        return out;
    }

private:
    static constexpr std::uint16_t key_word(std::size_t index) noexcept {
        std::uint64_t x = Seed ^ (index * 0x9E3779B97F4A7C15ull);
        x ^= x >> 30;
        x *= 0xBF58476D1CE4E5B9ull;
        x ^= x >> 27;
        x *= 0x94D049BB133111EBull;
        x ^= x >> 31;
        return static_cast<std::uint16_t>((x & 0xFFFFu) | 1u);
    }

    std::array<wchar_t, N> data_{};
};

inline std::uint64_t runtime_unmask(std::uint64_t masked, std::uint64_t key) noexcept {
    volatile std::uint64_t v = masked;
    volatile std::uint64_t k = key;
    return v ^ k;
}

inline void zero_memory(void* ptr, std::size_t size) noexcept {
    if (!ptr || !size) return;
    volatile auto* p = static_cast<volatile unsigned char*>(ptr);
    while (size--) {
        *p++ = 0;
    }
}

inline bool utf16_to_utf8(std::wstring_view wide, std::string& output) {
    output.clear();
    output.reserve(wide.size());
    for (std::size_t i = 0; i < wide.size(); ++i) {
        std::uint32_t code = static_cast<std::uint16_t>(wide[i]);
        if (code >= 0xD800u && code <= 0xDBFFu) {
            if (i + 1 >= wide.size()) return false;
            const std::uint32_t low = static_cast<std::uint16_t>(wide[++i]);
            if (low < 0xDC00u || low > 0xDFFFu) return false;
            code = 0x10000u + (((code - 0xD800u) << 10) | (low - 0xDC00u));
        } else if (code >= 0xDC00u && code <= 0xDFFFu) {
            return false;
        }
        if (code <= 0x7Fu) {
            output.push_back(static_cast<char>(code));
        } else if (code <= 0x7FFu) {
            output.push_back(static_cast<char>(0xC0u | (code >> 6)));
            output.push_back(static_cast<char>(0x80u | (code & 0x3Fu)));
        } else if (code <= 0xFFFFu) {
            output.push_back(static_cast<char>(0xE0u | (code >> 12)));
            output.push_back(static_cast<char>(0x80u | ((code >> 6) & 0x3Fu)));
            output.push_back(static_cast<char>(0x80u | (code & 0x3Fu)));
        } else {
            output.push_back(static_cast<char>(0xF0u | (code >> 18)));
            output.push_back(static_cast<char>(0x80u | ((code >> 12) & 0x3Fu)));
            output.push_back(static_cast<char>(0x80u | ((code >> 6) & 0x3Fu)));
            output.push_back(static_cast<char>(0x80u | (code & 0x3Fu)));
        }
    }
    return true;
}

} // namespace jvm_bridge::obf

#define JVM_OBF_STR(lit) \
    ([]() -> std::string { \
        constexpr ::jvm_bridge::obf::ObfStr<sizeof(lit), (__LINE__ * 0x517CC1B727220A95ull) ^ 0xA5C3F19E4B2D8761ull> s(lit); \
        return s.str(); \
    }())

#define JVM_OBF_WSTR(lit) \
    ([]() -> std::wstring { \
        constexpr ::jvm_bridge::obf::ObfWStr<sizeof(lit) / sizeof(wchar_t), (__LINE__ * 0x517CC1B727220A95ull) ^ 0x73E1C94A2D8B501Full> s(lit); \
        return s.wstr(); \
    }())

#define JAVA_STRING_OBF(lit) JVM_OBF_STR(lit)
#define JAVA_WSTRING_OBF(lit) JVM_OBF_WSTR(lit)
