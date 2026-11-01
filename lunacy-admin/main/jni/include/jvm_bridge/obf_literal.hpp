#pragma once

namespace jvm_bridge::obf_literal {

template<unsigned long long N, unsigned long long Seed>
struct Literal {
    char encrypted[N]{};
    struct Text { char bytes[N]{}; };

    static constexpr unsigned char key(unsigned long long index) noexcept {
        auto x = Seed ^ (index * 0x9E3779B97F4A7C15ull);
        x ^= x >> 30;
        x *= 0xBF58476D1CE4E5B9ull;
        x ^= x >> 27;
        x *= 0x94D049BB133111EBull;
        x ^= x >> 31;
        return static_cast<unsigned char>((x & 255u) | 1u);
    }

    consteval Literal(const char (&value)[N]) noexcept {
        for (unsigned long long i = 0; i < N; ++i)
            encrypted[i] = static_cast<char>(value[i] ^ key(i));
    }

    Text decode() const noexcept {
        Text text;
        const volatile char* source = encrypted;
        for (unsigned long long i = 0; i < N; ++i)
            text.bytes[i] = static_cast<char>(source[i] ^ key(i));
        return text;
    }
};

}

// ImGui retains some pointers; exception messages must also work without allocation.
#define JVM_OBF_CSTR(lit) \
    ([]() noexcept -> const char* { \
        constexpr ::jvm_bridge::obf_literal::Literal<sizeof(lit), \
            (__LINE__ * 0x517CC1B727220A95ull) ^ 0xA5C3F19E4B2D8761ull> encoded(lit); \
        static const auto text = encoded.decode(); \
        return text.bytes; \
    }())
