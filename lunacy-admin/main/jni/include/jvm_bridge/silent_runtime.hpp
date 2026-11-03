#pragma once

#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/shot_plan.hpp"
#include "jvm_bridge/obf.hpp"
#include <chrono>
#include <functional>
#include <mutex>
#include <optional>
#include <thread>

namespace jvm_bridge::silent {

using Clock = std::chrono::steady_clock;

struct Edge {
    Address owner{}, owner_class{};
    std::uint32_t offset{};
    Address target{}, target_class{};
};

struct Encoder {
    Address context{}, wrapper{}, buffer_class{}, array_class{};
};

struct NetworkLayout {
    std::uint32_t task_context{16}, task_message{24}, packet_payload{12};
    std::uint32_t payload_first{56}, payload_second{52}, payload_id{24}, payload_scalar{12};
    std::array<std::uint32_t, 3> vector_axes{16, 32, 24};
    std::uint32_t queue_producer{16}, queue_consumer{32}, queue_mask{24};
    std::uint32_t queue_consumer_buffer{40}, queue_producer_buffer{44};
    std::uint32_t wrapper_buffer{16}, buffer_writer{12}, buffer_reader{28};
    std::uint32_t buffer_memory{64}, buffer_offset{48}, buffer_length{52}, buffer_refcount{32};
};

struct Binding {
    Identity identity;
    Address queue{}, queue_class{}, task_class{}, packet_class{}, payload_class{}, vector_class{};
    std::vector<Edge> edges;
    std::vector<Encoder> encoders;
    NetworkLayout layout;
};

using DiscoveryTrace = std::function<void(std::string_view)>;
Binding discover(std::shared_ptr<const Memory> memory, const Bridge& bridge, DiscoveryTrace trace = {});
void check_writer_access(const Identity& identity);

struct Input {
    bool enabled{}, active{};
    Address world{}, target{};
    Point point{};
    Clock::time_point sampled{};
};

struct Stats {
    bool bound{}, fault{};
    std::uint64_t captured{}, attempted{}, written{}, readback{}, missed{}, rejected{};
    std::uint64_t buffer_changed{}, buffer_original{}, buffer_mixed{}, ambiguous{}, unobserved{};
    std::string status = JAVA_STRING_OBF("Disabled");
};

// No value means cancellation before touching memory; zero still means a failed write.
using WriteResult = std::optional<std::size_t>;
using Write = std::function<WriteResult(Address, std::span<const std::byte>)>;

class Engine {
public:
    Engine(std::shared_ptr<const Memory> memory, Binding binding, Write write);
    void tick(const Input& input, Clock::time_point now);
    const Stats& stats() const noexcept { return stats_; }
private:
    struct Queue { std::uint64_t producer{}, consumer{}, mask{}; Address buffer{}; };
    struct Shot { std::uint64_t index{}; Address task{}, packet{}, payload{}, context{}, first{}, second{}; };
    struct Frame { Address buffer{}, memory{}; std::int32_t reader{}, writer{}, offset{}; std::vector<std::byte> data; };
    struct Pending {
        Plan plan;
        Address context{};
        Clock::time_point expires;
        bool baseline_clean{}, observed{};
        unsigned seen_mask{};
    };
    Queue queue() const;
    bool pending(const Queue& prior, const Shot& shot) const;
    bool links(const Shot& shot) const;
    Signature signature(const Shot& shot) const;
    bool roots() const;
    std::optional<Frame> frame(const Encoder& encoder) const;
    void audit(Clock::time_point now);
    void process(const Queue& q, const Shot& shot, const Input& input, Clock::time_point now);
    std::shared_ptr<const Memory> memory_;
    Binding binding_;
    Write write_;
    Stats stats_;
    std::vector<Pending> pending_;
    std::vector<std::optional<Frame>> baseline_;
    std::array<std::pair<Address, std::uint64_t>, 256> seen_{};
    std::size_t next_seen_{};
    Address world_{};
};

class Runtime {
public:
    Runtime();
    ~Runtime();
    Runtime(const Runtime&) = delete;
    Runtime& operator=(const Runtime&) = delete;
    void bind(std::shared_ptr<const Memory> memory, Binding binding);
    void invalidate(std::string reason);
    void publish(Input input);
    Stats stats() const;
private:
    void run(std::stop_token stop);
    mutable std::mutex mutex_;
    std::shared_ptr<const Memory> memory_;
    std::optional<Binding> binding_;
    Input input_;
    Input executing_;
    Stats stats_;
    std::uint64_t generation_{};
    std::jthread thread_;
};

} // namespace jvm_bridge::silent
