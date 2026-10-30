#include "jvm_bridge/esp_engine.hpp"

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
        const auto box = project_box(camera, 100, 50, 190, 0.3, 1.8, 1000, 1000);
        expect(box.has_value(), "Visible player was clipped");
        expect(std::abs((box->left + box->right) / 2 - 500) < 0.01 &&
               box->right - box->left > 29 && box->right - box->left < 33 &&
               box->top > 405 && box->top < 415 && std::abs(box->bottom - 500) < 0.01,
               "Column-major perspective or camera-relative origin is incorrect");
        expect(!project_box(camera, 100, 50, 210, 0.3, 1.8, 1000, 1000), "Player behind camera was drawn");
        expect(!project_box(camera, 1000, 50, 190, 0.3, 1.8, 1000, 1000), "Offscreen player was drawn");
        const auto clipped = project_box(camera, 100, 49, 199.8, 0.3, 1.8, 1000, 1000);
        expect(clipped && std::isfinite(clipped->left) && std::isfinite(clipped->bottom), "Near-plane clipping failed");
        camera.view_projection[0] = std::numeric_limits<float>::quiet_NaN();
        expect(!project_box(camera, 100, 50, 190, 0.3, 1.8, 1000, 1000), "Invalid matrix was drawn");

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
