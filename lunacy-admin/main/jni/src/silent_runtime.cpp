#include "jvm_bridge/silent_runtime.hpp"

#include <Windows.h>

namespace jvm_bridge::silent {
namespace {
struct Handle {
    HANDLE value{};
    ~Handle() { if (value) CloseHandle(value); }
};
}
Runtime::Runtime() : thread_([this](std::stop_token stop) { run(stop); }) {}
void check_writer_access(const Identity& identity) {
    auto memory = open_hyperv_process(identity.pid);
    if (!memory->writable() || !memory->alive() || memory->identity().creation_time != identity.creation_time)
        throw ChangedData(JAVA_STRING_OBF("Hyper-rev writer identity or capability mismatch"));
}
Runtime::~Runtime() { thread_.request_stop(); if (thread_.joinable()) thread_.join(); }

void Runtime::bind(std::shared_ptr<const Memory> memory, Binding binding) {
    std::lock_guard lock(mutex_);
    memory_ = std::move(memory); binding_ = std::move(binding); ++generation_;
    stats_ = {}; stats_.bound = true; stats_.status = JAVA_STRING_OBF("Ready; waiting for activation");
}
void Runtime::invalidate(std::string reason) {
    std::lock_guard lock(mutex_);
    binding_.reset(); memory_.reset(); ++generation_;
    stats_.bound = false; stats_.status = std::move(reason);
}
void Runtime::publish(Input input) { std::lock_guard lock(mutex_); input_ = input; }
Stats Runtime::stats() const { std::lock_guard lock(mutex_); return stats_; }

void Runtime::run(std::stop_token stop) {
    Handle timer{CreateWaitableTimerExW(nullptr, nullptr, 2, TIMER_ALL_ACCESS)};
    std::unique_ptr<Engine> engine;
    std::uint64_t generation{};
    bool failed = false;
    auto last_publish = Clock::time_point{};
    while (!stop.stop_requested()) {
        Input input;
        bool enabled = false;
        {
            std::lock_guard lock(mutex_);
            input = input_;
            executing_ = input;
            if (generation != generation_) { engine.reset(); failed = false; generation = generation_; }
            if (!input.enabled) { engine.reset(); failed = false; }
            enabled = input.enabled && binding_.has_value();
            if (enabled && !engine && !failed) {
                try {
                    auto writer = memory_;
                    if (!writer->writable() || writer->identity().transport != JAVA_STRING_OBF("hyper-rev"))
                        throw Error(JAVA_STRING_OBF("Silent requires Hyper-rev read/write transport"));
                    engine = std::make_unique<Engine>(memory_, *binding_, [this, writer, generation](Address address, std::span<const std::byte> bytes) -> WriteResult {
                        std::lock_guard write_lock(mutex_);
                        if (generation != generation_ || !input_.enabled || !input_.active ||
                            input_.world != executing_.world || input_.target != executing_.target || input_.point != executing_.point ||
                            Clock::now() - input_.sampled > std::chrono::milliseconds(150)) return std::nullopt;
                        return writer->write(address, bytes);
                    });
                } catch (const std::exception& error) {
                    failed = true; stats_.fault = true; stats_.status = error.what();
                }
            }
        }
        if (enabled && engine && !failed) {
            try {
                engine->tick(input, Clock::now());
                if (Clock::now() - last_publish >= std::chrono::milliseconds(20) || engine->stats().fault) {
                    std::lock_guard lock(mutex_);
                    if (generation == generation_) stats_ = engine->stats();
                    last_publish = Clock::now();
                }
            } catch (const std::exception& error) {
                std::lock_guard lock(mutex_);
                if (generation == generation_) {
                    stats_ = engine->stats(); stats_.fault = true; stats_.status = error.what();
                }
                failed = true;
            }
        }
        if (enabled && engine && !failed && !engine->stats().fault && timer.value) {
            LARGE_INTEGER due{}; due.QuadPart = -1000;
            if (SetWaitableTimer(timer.value, &due, 0, nullptr, nullptr, FALSE)) WaitForSingleObject(timer.value, 10);
            else std::this_thread::sleep_for(std::chrono::milliseconds(1));
        } else std::this_thread::sleep_for(std::chrono::milliseconds(20));
    }
}
} // namespace jvm_bridge::silent
