#pragma once
#include "process_security.hpp"
#include "third_party/json.hpp"
#include <array>
#include <cstdint>
#include <optional>
#include <string>
#include <string_view>

namespace bridge {
using Json = nlohmann::json;
inline constexpr wchar_t document[] = L"https://glowhack.invalid/index.html";
inline constexpr std::array<const wchar_t*, 6> allowed_assets{
    document,
    L"https://glowhack.invalid/app.css",
    L"https://glowhack.invalid/app.js",
    L"https://glowhack.invalid/inter-regular.ttf",
    L"https://glowhack.invalid/mono.ttf",
    L"https://glowhack.invalid/inter-medium.ttf"
};
struct Request {
    std::uint64_t id{};
    int stage{};
    std::string command, username, password, region;
    ~Request() noexcept {
        if (!username.empty()) SecureZeroMemory(username.data(), username.size());
        if (!password.empty()) SecureZeroMemory(password.data(), password.size());
    }
};
inline bool trusted(std::wstring_view uri) noexcept { return uri == document; }
inline bool allowed_asset(std::wstring_view uri) noexcept {
    for (const auto* candidate : allowed_assets) if (uri == candidate) return true;
    return false;
}
inline bool valid_region(std::string_view value) noexcept { return value == "ru" || value == "eu"; }
inline bool control_free(std::string_view value, std::size_t min_len, std::size_t max_len) noexcept {
    if (value.size() < min_len || value.size() > max_len) return false;
    for (unsigned char c : value) if (c < 0x20 || c == 0x7f) return false;
    return true;
}
inline bool allowed(int stage, std::string_view command) noexcept {
    if (command == "ready") return true;
    if (command == "login") return stage == 0;
    if (command == "download") return stage == 1;
    if (command == "prepare") return stage == 2 || stage == 5;
    if (command == "install" || command == "restart") return stage == 5;
    if (command == "launch") return stage == 3;
    if (command == "stop") return stage == 4;
    if (command == "next") return stage == 6;
    if (command == "logout") return stage == 1 || stage == 2 || stage == 3 || stage == 5 || stage == 6;
    return false;
}
inline std::optional<Request> parse(std::wstring_view source, std::string_view raw, int current_stage, bool busy) noexcept {
    try {
        if (!trusted(source) || raw.empty() || raw.size() > 2048) return std::nullopt;
        auto body = Json::parse(raw.begin(), raw.end());
        glowhack_security::WipeJson wipe_body{body};
        if (!body.is_object() || body.value("v", 0) != 1) return std::nullopt;
        const auto id_it = body.find("id"), stage_it = body.find("stage"), command_it = body.find("command");
        if (id_it == body.end() || !id_it->is_number_unsigned() ||
            stage_it == body.end() || !stage_it->is_number_integer() ||
            command_it == body.end() || !command_it->is_string()) return std::nullopt;
        Request request{id_it->get<std::uint64_t>(), stage_it->get<int>(), command_it->get<std::string>(), {}, {}, {}};
        if (request.id == 0 || !allowed(request.stage, request.command)) return std::nullopt;
        if (request.command != "ready" && (busy || request.stage != current_stage)) return std::nullopt;
        if (request.command == "login") {
            if (body.size() != 6 || !body.contains("username") || !body.contains("password") ||
                !body["username"].is_string() || !body["password"].is_string()) return std::nullopt;
            request.username = body["username"].get<std::string>();
            request.password = body["password"].get<std::string>();
            if (!control_free(request.username, 1, 64) || !control_free(request.password, 1, 128)) return std::nullopt;
        } else if (request.command == "download") {
            if (body.size() != 5 || !body.contains("region") || !body["region"].is_string()) return std::nullopt;
            request.region = body["region"].get<std::string>();
            if (!valid_region(request.region)) return std::nullopt;
        } else if (body.size() != 4) return std::nullopt;
        return request;
    } catch (...) {
        return std::nullopt;
    }
}
} // namespace bridge
