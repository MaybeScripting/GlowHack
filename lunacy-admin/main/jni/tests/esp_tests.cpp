#include "jvm_bridge/esp_engine.hpp"
#include "jvm_bridge/silent_target.hpp"

#include <iostream>

using namespace jvm_bridge::esp;

namespace {
void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}
}

int main() {
    try {
        CameraData camera{};
        camera.valid = true;
        camera.origin_x = 100;
        camera.origin_y = 50;
        camera.origin_z = 200;
        camera.view_projection = {1, 0, 0, 0, 0, 1, 0, 0, 0, 0, -1.002002f, -1, 0, 0, -0.2002002f, 0};
        expect(valid_view_projection(camera.view_projection), "Valid perspective matrix rejected");
        expect(!valid_view_projection({}), "Zero matrix accepted");
        expect(!valid_view_projection({1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1}), "Identity accepted as VP");
        auto singular = camera.view_projection; singular[14] = 0;
        expect(!valid_view_projection(singular), "Singular finite matrix accepted");
        Roster target_roster{};
        target_roster.camera = camera;
        Player local{}; local.local = true; local.object = 1; local.x = 100; local.y = 50; local.z = 190;
        Player nearest{}; nearest.slot = 2; nearest.object = 2; nearest.x = 100.2; nearest.y = 50; nearest.z = 190;
        Player farther{}; farther.slot = 3; farther.object = 3; farther.x = 101; farther.y = 50; farther.z = 190;
        Player behind_player{}; behind_player.slot = 4; behind_player.object = 4; behind_player.x = 100; behind_player.y = 50; behind_player.z = 210;
        target_roster.players = {local, farther, behind_player, nearest};
        auto chosen = select_silent_target(target_roster, 1000, 1000, 100, 50, 0);
        expect(chosen && chosen->slot == 2, "Target selection failed to choose nearest valid screen target");
        expect(!select_silent_target(target_roster, 1000, 1000, 5, 50, 0), "FOV accepted targets outside radius");
        expect(!select_silent_target(target_roster, 1000, 1000, 100, 5, 0), "Distance limit was ignored");
        target_roster.players.back().hp = 0.0f;
        chosen = select_silent_target(target_roster, 1000, 1000, 100, 50, 0);
        expect(chosen && chosen->slot == 3, "Dead target was selected");
        const auto box = project_box(camera, 100, 50, 190, 0.3, 1.8, 1000, 1000);
        expect(box.has_value(), "Visible player was clipped");
        expect(std::abs((box->left + box->right) / 2 - 500) < 0.01 &&
               box->right - box->left > 29 && box->right - box->left < 33 &&
               box->top > 405 && box->top < 415 && std::abs(box->bottom - 500) < 0.01,
               "Column-major perspective or camera-relative origin is incorrect");
        expect(!project_box(camera, 100, 50, 210, 0.3, 1.8, 1000, 1000), "Player behind camera was drawn");
        const auto behind = project_snapline_target(camera, 100, 50, 210, 1000, 1000);
        expect(behind && behind->x == 500 && behind->y == 992, "Player behind camera lacks edge direction");
        const auto behind_right = project_snapline_target(camera, 110, 50, 210, 1000, 1000);
        expect(behind_right && behind_right->x == 992 && behind_right->y == 500, "Behind-player direction is incorrect");
        const auto front_right = project_snapline_target(camera, 200, 50, 190, 1000, 1000);
        expect(front_right && front_right->x == 992 && front_right->y == 500, "Offscreen front-player direction is incorrect");
        const auto front = project_snapline_target(camera, 101, 50, 190, 1000, 1000);
        expect(front && std::abs(front->x - 550) < 0.01 && front->y == 500, "Visible-player direction is incorrect");
        expect(!project_box(camera, 1000, 50, 190, 0.3, 1.8, 1000, 1000), "Offscreen player was drawn");
        const auto clipped = project_box(camera, 100, 49, 199.8, 0.3, 1.8, 1000, 1000);
        expect(clipped && std::isfinite(clipped->left) && std::isfinite(clipped->bottom), "Near-plane clipping failed");
        camera.view_projection[0] = std::numeric_limits<float>::quiet_NaN();
        expect(!project_box(camera, 100, 50, 190, 0.3, 1.8, 1000, 1000), "Invalid matrix was drawn");

        Roster current{};
        current.world = 42;
        current.camera.valid = true;
        current.players.resize(2);
        for (auto& p : current.players) {
            p.x = 1; p.y = 2; p.z = 3; p.nick = "Player"; p.hp = 90; p.max_hp = 100; p.faction = "duty";
        }
        const auto quality = roster_quality(current);
        expect(accept_rediscovery(current, quality, 42, false), "Valid rediscovery was rejected");
        auto incomplete = current;
        for (auto& p : incomplete.players) p.nick.clear();
        expect(!accept_rediscovery(incomplete, quality, 42, false), "Rediscovery replaced working names with missing data");
        incomplete = current;
        incomplete.world = 43;
        expect(!accept_rediscovery(incomplete, quality, 42, false), "Unexpected world was accepted");
        expect(accept_rediscovery(incomplete, quality, 42, true), "Recovery rejected a new world");
        incomplete.players.clear();
        expect(!accept_rediscovery(incomplete, 0, 42, true), "Empty rediscovery was accepted");

        const auto x = decode_coordinate_x_bits(0x92A3C97A3B16E845ull, true);
        const auto position = std::bit_cast<double>(((x ^ 0x3FBEE738A78BAF89ull) ^
            0xCE9C1ED891FCFE9Dull) + 0x21F50B148AC467ACull);
        expect(std::abs(position - (-1594.808313039539)) < 1e-9, "Captured coordinate decode no longer matches camera");
        for (unsigned kind = 0; kind < 4; ++kind) {
            expect(decode_coordinate_key_bits(0x123456789ABCDEF0ull, kind) != 0, "Key decoder returned zero");
        }
        std::cout << "ESP projection and captured-coordinate checks passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
