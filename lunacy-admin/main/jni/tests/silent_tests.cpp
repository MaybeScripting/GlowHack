#include "jvm_bridge/silent_runtime.hpp"

#include <iostream>
#include <map>
#include <stdexcept>

using namespace jvm_bridge;
using namespace jvm_bridge::silent;

namespace {
void expect(bool value, const char* why) { if (!value) throw std::runtime_error(why); }

class MemoryFixture final : public Memory {
public:
    std::map<Address, std::byte> bytes;
    mutable std::function<void(Address)> on_read;
    Identity id{};
    void read(Address address, std::span<std::byte> out) const override {
        if (on_read) on_read(address);
        for (auto& byte : out) {
            const auto found = bytes.find(address++);
            if (found == bytes.end()) throw ReadFailure("Unmapped fixture read");
            byte = found->second;
        }
    }
    void put(Address address, std::span<const std::byte> in) { for (auto byte : in) bytes[address++] = byte; }
    template<class T> void scalar(Address address, T v) { put(address, std::as_bytes(std::span(&v, 1))); }
    void object(Address address, Address klass, unsigned size) {
        for (unsigned i = 0; i < size; ++i) bytes[address + i] = std::byte{};
        reference(address + 8, klass);
    }
    void reference(Address address, Address object) { scalar(address, static_cast<std::uint32_t>(object >> 3)); }
    std::vector<Region> regions() const override { return {}; }
    const Identity& identity() const noexcept override { return id; }
    bool alive() const noexcept override { return true; }
};

struct Fixture {
    std::shared_ptr<MemoryFixture> memory = std::make_shared<MemoryFixture>();
    Binding binding{};
    Signature original{};
    Input input{true, true, 1, 2, {20, -10, 40}, Clock::now()};
    unsigned calls{};
    Fixture() {
        binding.queue = 0x1000; binding.queue_class = 0x8000;
        binding.task_class = 0x8100; binding.packet_class = 0x8200;
        binding.payload_class = 0x8300; binding.vector_class = 0x8400;
        binding.encoders.push_back({0x4000, 0x5000, 0x8500, 0x8600});
        auto& m = *memory;
        m.object(0x1000, 0x8000, 64);
        m.scalar<std::uint64_t>(0x1010, 2); m.scalar<std::uint64_t>(0x1018, 6); m.scalar<std::uint64_t>(0x1020, 0);
        m.reference(0x1028, 0x2000); m.reference(0x102c, 0x2000);
        m.object(0x2000, 0x8700, 40); m.scalar<std::int32_t>(0x200c, 5); m.reference(0x2010, 0x3000);
        m.object(0x3000, 0x8100, 32); m.reference(0x3010, 0x4000); m.reference(0x3018, 0x3100);
        m.object(0x3100, 0x8200, 16); m.reference(0x310c, 0x3200);
        m.object(0x3200, 0x8300, 72); m.reference(0x3238, 0x3300); m.reference(0x3234, 0x3400);
        m.scalar<std::int32_t>(0x3218, 123); m.scalar<float>(0x320c, .75f);
        m.object(0x3300, 0x8400, 40); m.object(0x3400, 0x8400, 40);
        for (unsigned i = 0; i < 3; ++i) {
            const unsigned offset = std::array{16u, 32u, 24u}[i];
            m.scalar<double>(0x3300 + offset, i + 1.0); m.scalar<double>(0x3400 + offset, (i + 1.0) * 5);
            put_wire_double(original.data() + i * 8, i + 1.0);
            put_wire_double(original.data() + 24 + i * 8, (i + 1.0) * 5);
        }
        original[51] = std::byte{123}; original[52] = std::byte{0x3f}; original[53] = std::byte{0x40};
        m.object(0x5000, 0x8800, 24); m.reference(0x5010, 0x5100);
        m.object(0x5100, 0x8500, 72); m.scalar<std::uint32_t>(0x5120, 2);
        m.scalar<std::int32_t>(0x5134, 512); m.reference(0x5140, 0x6000);
        m.object(0x6000, 0x8600, 528); m.scalar<std::int32_t>(0x600c, 512);
    }
    Write writer(std::size_t result = 24, std::size_t copied = 24) {
        return [this, result, copied](Address address, std::span<const std::byte> data) {
            ++calls;
            const auto start = *std::min_element(binding.layout.vector_axes.begin(), binding.layout.vector_axes.end());
            expect(address == 0x3400 + start && data.size() == 24, "Write escaped second vector");
            memory->put(address, data.first(copied)); return result;
        };
    }
    Engine engine() { return Engine(memory, binding, writer()); }
    void frame(const Signature& bytes, int writer = 56, int reader = 0) {
        memory->put(0x6010, bytes);
        memory->scalar<std::int32_t>(0x5100 + binding.layout.buffer_writer, writer);
        memory->scalar<std::int32_t>(0x5100 + binding.layout.buffer_reader, reader);
    }
    void relocate() {
        auto& m = *memory;
        auto move_fields = [&](Address object, std::initializer_list<std::pair<unsigned, unsigned>> fields) {
            std::vector<std::pair<unsigned, std::vector<std::byte>>> saved;
            for (const auto [offset, width] : fields) {
                std::vector<std::byte> bytes(width);
                m.read(object + offset, bytes);
                saved.emplace_back(offset + 64, std::move(bytes));
            }
            for (unsigned i = 12; i < 128; ++i) m.bytes[object + i] = std::byte{};
            for (const auto& [offset, bytes] : saved) m.put(object + offset, bytes);
        };
        move_fields(0x1000, {{16, 8}, {24, 8}, {32, 8}, {40, 4}, {44, 4}});
        move_fields(0x3000, {{16, 4}, {24, 4}});
        move_fields(0x3100, {{12, 4}});
        move_fields(0x3200, {{56, 4}, {52, 4}, {24, 4}, {12, 4}});
        move_fields(0x3300, {{16, 8}, {32, 8}, {24, 8}});
        move_fields(0x3400, {{16, 8}, {32, 8}, {24, 8}});
        move_fields(0x5000, {{16, 4}});
        move_fields(0x5100, {{12, 4}, {28, 4}, {32, 4}, {48, 4}, {52, 4}, {64, 4}});
        auto& l = binding.layout;
        for (auto* offset : {&l.task_context, &l.task_message, &l.packet_payload, &l.payload_first, &l.payload_second,
                &l.payload_id, &l.payload_scalar, &l.queue_producer, &l.queue_consumer, &l.queue_mask,
                &l.queue_consumer_buffer, &l.queue_producer_buffer, &l.wrapper_buffer, &l.buffer_writer,
                &l.buffer_reader, &l.buffer_refcount, &l.buffer_offset, &l.buffer_length, &l.buffer_memory}) *offset += 64;
        for (auto& offset : l.vector_axes) offset += 64;
        // Exercise a different component order as well as a different object size.
        std::swap(l.vector_axes[0], l.vector_axes[1]);
        for (const auto object : {Address{0x3300}, Address{0x3400}}) {
            const double x = object == 0x3300 ? 1.0 : 5.0;
            const double y = object == 0x3300 ? 2.0 : 10.0;
            m.scalar<double>(object + l.vector_axes[0], x);
            m.scalar<double>(object + l.vector_axes[1], y);
        }
    }
};

void geometry() {
    Fixture f;
    const auto plan = plan_redirect(f.original, f.input.point);
    expect(plan.has_value(), "Valid ray rejected");
    expect(std::equal(plan->original.begin(), plan->original.begin() + 24, plan->expected.begin()), "Origin changed");
    expect(std::equal(plan->original.begin() + 48, plan->original.end(), plan->expected.begin() + 48), "Shot metadata changed");
    Point stored{}; std::memcpy(stored.data(), plan->memory.data(), 24);
    expect(stored == Point{plan->endpoint[0], plan->endpoint[2], plan->endpoint[1]}, "JVM coordinate order wrong");
    expect(std::abs(std::hypot(plan->endpoint[0] - 1, plan->endpoint[1] - 2, plan->endpoint[2] - 3) - plan->length) < 1e-12, "Ray length changed");
    for (unsigned mask = 0; mask < 8; ++mask) {
        auto mixed = plan->original;
        for (unsigned axis = 0; axis < 3; ++axis)
            if (mask & (1u << axis)) std::copy_n(plan->expected.begin() + 24 + axis * 8, 8, mixed.begin() + 24 + axis * 8);
        expect(classify(*plan, mixed) == (mask == 0 ? Match::Original : mask == 7 ? Match::Changed : Match::Mixed), "Mixed serializer read misclassified");
    }
    auto unrelated = plan->expected; unrelated[0] ^= std::byte{1};
    expect(classify(*plan, unrelated) == Match::Unrelated, "Different origin matched");
    expect(!plan_redirect(f.original, {1, 2, 3}), "Zero direction accepted");
    expect(!plan_redirect(f.original, {NAN, 1, 2}), "NaN target accepted");
}

void activation() {
    Fixture f; auto engine = f.engine();
    f.input.enabled = false; engine.tick(f.input, Clock::now());
    f.input.enabled = true; f.input.active = false; engine.tick(f.input, Clock::now());
    f.input.active = true; f.input.sampled -= std::chrono::seconds(1); engine.tick(f.input, Clock::now());
    expect(f.calls == 0, "Disabled/inactive/stale target wrote memory");
    f.input.sampled = Clock::now(); engine.tick(f.input, Clock::now());
    engine.tick(f.input, Clock::now());
    expect(f.calls == 1 && engine.stats().readback == 1, "Repeated queue entry or readback failure");
    f.input.world = 3; engine.tick(f.input, Clock::now());
    expect(engine.stats().fault && f.calls == 1, "World change did not disarm");
}

void races() {
    Fixture f; auto engine = f.engine(); unsigned payload_reads{};
    f.memory->on_read = [&](Address address) {
        if (address == 0x3200 && ++payload_reads == 3) f.memory->scalar<std::uint64_t>(0x1020, 2);
    };
    engine.tick(f.input, Clock::now());
    expect(f.calls == 0 && engine.stats().missed == 1, "Dequeued task was modified");
    Fixture cancelled;
    bool allow_write = false;
    unsigned callbacks{};
    const auto guarded_writer = cancelled.writer();
    Engine cancelled_engine(cancelled.memory, cancelled.binding,
        [&](Address address, std::span<const std::byte> bytes) -> WriteResult {
            ++callbacks;
            if (!allow_write) return std::nullopt;
            return guarded_writer(address, bytes);
        });
    const auto initial_bytes = cancelled.memory->bytes;
    for (std::uint64_t entry = 0; entry < 80; ++entry) {
        cancelled.memory->scalar<std::uint64_t>(0x1010, entry * 2 + 2);
        cancelled.memory->scalar<std::uint64_t>(0x1020, entry * 2);
        cancelled.memory->reference(0x2010 + (entry % 4) * 4, 0x3000);
        cancelled.input.sampled = Clock::now();
        cancelled_engine.tick(cancelled.input, Clock::now());
        cancelled_engine.tick(cancelled.input, Clock::now());
    }
    expect(callbacks == 80 && cancelled.calls == 0 && !cancelled_engine.stats().fault &&
           cancelled_engine.stats().attempted == 0 && cancelled_engine.stats().missed == 80,
           "Pre-write cancellations latched a fault or filled the pending-write queue");
    for (Address address = 0x3400; address < 0x3428; ++address)
        expect(cancelled.memory->bytes.at(address) == initial_bytes.at(address), "Cancelled write changed vector bytes");
    cancelled_engine.tick({}, Clock::now() + std::chrono::seconds(1));
    expect(cancelled_engine.stats().unobserved == 0, "Cancelled write was registered for serialization auditing");
    allow_write = true;
    cancelled.memory->scalar<std::uint64_t>(0x1010, 162);
    cancelled.memory->scalar<std::uint64_t>(0x1020, 160);
    cancelled.memory->reference(0x2010, 0x3000);
    cancelled.input.sampled = Clock::now();
    cancelled_engine.tick(cancelled.input, Clock::now());
    expect(cancelled.calls == 1 && cancelled_engine.stats().attempted == 1 &&
           cancelled_engine.stats().readback == 1 && !cancelled_engine.stats().fault,
           "Fresh input after cancellations required a manual reset");
    Fixture zero_write;
    Engine zero_engine(zero_write.memory, zero_write.binding, zero_write.writer(0, 0));
    zero_engine.tick(zero_write.input, Clock::now()); zero_engine.tick(zero_write.input, Clock::now());
    expect(zero_write.calls == 1 && zero_engine.stats().fault,
           "A transport returning zero was mistaken for a pre-write cancellation");
    Fixture partial;
    Engine partial_engine(partial.memory, partial.binding, partial.writer(8, 8));
    partial_engine.tick(partial.input, Clock::now()); partial_engine.tick(partial.input, Clock::now());
    expect(partial.calls == 1 && partial_engine.stats().fault, "Partial write retried");
    Fixture torn;
    Engine torn_engine(torn.memory, torn.binding, torn.writer(24, 8));
    torn_engine.tick(torn.input, Clock::now());
    expect(torn_engine.stats().fault && torn_engine.stats().readback == 0, "Torn readback accepted");
    Fixture aliases;
    aliases.memory->reference(0x3234, 0x3300);
    auto alias_engine = aliases.engine(); alias_engine.tick(aliases.input, Clock::now());
    expect(aliases.calls == 0, "Aliased origin modified");
    Fixture detached;
    detached.memory->object(0x7000, 0x8900, 24);
    detached.memory->reference(0x7010, 0x1000);
    detached.binding.edges.push_back({0x7000, 0x8900, 16, 0x1000, 0x8000});
    auto detached_engine = detached.engine();
    detached.memory->reference(0x7010, 0);
    bool rejected = false;
    try { detached_engine.tick(detached.input, Clock::now()); } catch (const ChangedData&) { rejected = true; }
    expect(rejected && detached.calls == 0, "Disconnected root permitted a write");
}

void buffers() {
    Fixture f; auto engine = f.engine(); const auto plan = *plan_redirect(f.original, f.input.point);
    engine.tick(f.input, Clock::now());
    f.frame(plan.expected, 55); engine.tick(f.input, Clock::now());
    expect(engine.stats().buffer_changed == 0, "Unwritten tail counted");
    f.frame(plan.expected, 56, 1); engine.tick(f.input, Clock::now());
    expect(engine.stats().buffer_changed == 0, "Consumed prefix counted");
    f.frame(plan.expected); engine.tick(f.input, Clock::now()); engine.tick(f.input, Clock::now());
    expect(engine.stats().buffer_changed == 1, "Stable complete signature not deduplicated");
    auto mixed = f.original; std::copy_n(plan.expected.begin() + 24, 8, mixed.begin() + 24);
    f.frame(mixed); engine.tick(f.input, Clock::now());
    expect(engine.stats().buffer_mixed == 1 && engine.stats().fault, "Mixed serialization failed to disarm");

    Fixture stale; stale.frame(stale.original); auto stale_engine = stale.engine();
    stale_engine.tick(stale.input, Clock::now()); stale.frame(plan.expected); stale_engine.tick(stale.input, Clock::now());
    expect(stale_engine.stats().buffer_changed == 0, "Pre-existing signature was attributed to this shot");

    Fixture moving; auto moving_engine = moving.engine(); moving_engine.tick(moving.input, Clock::now());
    moving.frame(plan.expected);
    moving.memory->on_read = [&](Address address) {
        if (address == 0x6010) moving.memory->scalar<std::int32_t>(0x510c, 57);
    };
    moving_engine.tick(moving.input, Clock::now());
    expect(moving_engine.stats().buffer_changed == 0, "Changing writerIndex accepted");

    Fixture expired; auto expired_engine = expired.engine();
    expired_engine.tick(expired.input, Clock::now());
    expired_engine.tick({}, Clock::now() + std::chrono::seconds(1));
    expect(expired_engine.stats().unobserved == 1, "Expired unobserved write was hidden");
}

void relocated_layout() {
    Fixture f;
    f.relocate();
    auto engine = f.engine();
    engine.tick(f.input, Clock::now());
    expect(f.calls == 1 && engine.stats().readback == 1, "Relocated ctx/message/packet/vector fields failed");
    f.frame(plan_redirect(f.original, f.input.point)->expected);
    engine.tick(f.input, Clock::now());
    expect(engine.stats().buffer_changed == 1, "Relocated queue or encoder layout failed");
    Fixture invalid;
    invalid.binding.layout.vector_axes = {16, 16, 32};
    bool rejected = false;
    try { auto unused = invalid.engine(); } catch (const Error&) { rejected = true; }
    expect(rejected && invalid.calls == 0, "Overlapping vector fields were accepted");
}
}

int main() {
    try {
        geometry(); activation(); races(); buffers(); relocated_layout();
        std::cout << "Silent geometry, activation, queue races and serializer bounds passed\n";
        return 0;
    } catch (const std::exception& error) { std::cerr << error.what() << '\n'; return 1; }
}
