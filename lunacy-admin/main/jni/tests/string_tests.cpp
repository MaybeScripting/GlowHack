#include "jvm_bridge/obf.hpp"
#include "imgui.h"
#include "imgui_internal.h"

#include <cstring>
#include <iostream>
#include <future>
#include <map>
#include <stdexcept>
#include <unordered_map>
#include <vector>

__declspec(noreturn) void __cdecl __scrt_throw_std_bad_alloc();
__declspec(noreturn) void __cdecl __scrt_throw_std_bad_array_new_length();

namespace {
const char* retained_label() { return JVM_OBF_CSTR("retained label"); }
void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}
template<class Exception, class Operation>
void expect_message(Operation operation, const char* message) {
    try { operation(); }
    catch (const Exception& error) {
        expect(std::strcmp(error.what(), message) == 0, "Exception message changed");
        return;
    }
    throw std::runtime_error("Expected exception was not raised");
}
}

int main() {
    try {
        const char* retained = retained_label();
        expect(retained == retained_label() && std::strcmp(retained, "retained label") == 0,
               "Decoded label pointer did not survive the call");
        expect(JVM_OBF_CSTR("")[0] == '\0', "Empty decoded string lost its terminator");
        expect(std::strcmp(std::bad_alloc{}.what(), "bad allocation") == 0,
               "Allocation failure message changed");
        expect(std::strcmp(std::bad_array_new_length{}.what(), "bad array new length") == 0,
               "Array failure message changed");
        expect_message<std::bad_alloc>(__scrt_throw_std_bad_alloc, "bad allocation");
        expect_message<std::bad_array_new_length>(__scrt_throw_std_bad_array_new_length, "bad array new length");
        expect_message<std::length_error>([] {
            std::vector<int> values; values.reserve(values.max_size() + 1);
        }, "vector too long");
        expect_message<std::length_error>([] {
            std::string value; value.reserve(std::string::npos);
        }, "string too long");
        expect_message<std::out_of_range>([] {
            const std::unordered_map<int, int> values; (void)values.at(1);
        }, "invalid unordered_map<K, T> key");
        expect_message<std::out_of_range>([] {
            const std::map<int, int> values; (void)values.at(1);
        }, "invalid map<K, T> key");
        const auto no_state = std::make_error_code(std::future_errc::no_state);
        expect(no_state.message() == "no state" && std::strcmp(no_state.category().name(), "future") == 0,
               "Future error category changed");
        auto* context = ImGui::CreateContext();
        const auto* button = ImGui::GetStyleColorName(ImGuiCol_Button);
        expect(std::strcmp(button, "Button") == 0, "ImGui label changed");
        expect(std::strcmp(ImGui::LocalizeGetMsg(ImGuiLocKey_TableSizeOne), "###S1") == 0,
               "ImGui localization pointer expired");
        expect(std::strcmp(ImGui::DataTypeGetInfo(ImGuiDataType_Double)->Name, "double") == 0,
               "ImGui static data table changed");
        ImGui::DestroyContext(context);
        expect(std::strcmp(button, "Button") == 0, "ImGui label pointer expired");
        std::cout << "PASS persistent literals, STL exception messages and ImGui strings\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
