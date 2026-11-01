#include <exception>

// Keep the CRT allocation-failure helpers in this build so they use its message headers.
__declspec(noreturn) void __cdecl __scrt_throw_std_bad_alloc() {
    throw std::bad_alloc{};
}

__declspec(noreturn) void __cdecl __scrt_throw_std_bad_array_new_length() {
    throw std::bad_array_new_length{};
}
