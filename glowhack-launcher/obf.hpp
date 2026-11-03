#pragma once
#include <array>
#include <cstddef>
#include <string>

namespace glowhack_obf {

template <std::size_t N, unsigned char Key>
struct XorAscii {
    std::array<char, N> data{};
    constexpr XorAscii(const char (&str)[N]) noexcept {
        for (std::size_t i = 0; i < N; ++i) {
            data[i] = static_cast<char>(static_cast<unsigned char>(str[i]) ^ static_cast<unsigned char>(Key + i * 19u));
        }
    }
    std::string decode() const {
        std::string out(N - 1, '\0');
        for (std::size_t i = 0; i < N - 1; ++i) {
            out[i] = static_cast<char>(static_cast<unsigned char>(data[i]) ^ static_cast<unsigned char>(Key + i * 19u));
        }
        return out;
    }
};

template <std::size_t N, wchar_t Key>
struct XorWide {
    std::array<wchar_t, N> data{};
    constexpr XorWide(const wchar_t (&str)[N]) noexcept {
        for (std::size_t i = 0; i < N; ++i) {
            data[i] = static_cast<wchar_t>(str[i] ^ static_cast<wchar_t>(Key + i * 37u));
        }
    }
    std::wstring decode() const {
        std::wstring out(N - 1, L'\0');
        for (std::size_t i = 0; i < N - 1; ++i) {
            out[i] = static_cast<wchar_t>(data[i] ^ static_cast<wchar_t>(Key + i * 37u));
        }
        return out;
    }
};

} // namespace glowhack_obf

#define GH_OBF_STR(lit) ([]() { constexpr ::glowhack_obf::XorAscii<sizeof(lit), static_cast<unsigned char>(0x5Au ^ (__LINE__ & 0xFF))> s(lit); return s.decode(); }())
#define GH_OBF_WSTR(lit) ([]() { constexpr ::glowhack_obf::XorWide<sizeof(lit) / sizeof(wchar_t), static_cast<wchar_t>(0x35A7u ^ (__LINE__ & 0xFF))> s(lit); return s.decode(); }())
