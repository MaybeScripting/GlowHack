#include "jvm_bridge/silent_runtime.hpp"

#include <algorithm>
#include <cstring>

namespace jvm_bridge::silent {
namespace {
template<std::size_t N> using Bytes = std::array<std::byte, N>;
template<class T> T at(std::span<const std::byte> bytes, std::size_t offset) {
    if (offset > bytes.size() || sizeof(T) > bytes.size() - offset) throw Error(JAVA_STRING_OBF("Network field exceeds snapshot"));
    T result{}; std::memcpy(&result, bytes.data() + offset, sizeof(result)); return result;
}
template<std::size_t N> Bytes<N> read(const Memory& memory, Address address) {
    if (!address) throw ReadFailure(JAVA_STRING_OBF("Null shot object"));
    Bytes<N> bytes{}; memory.read_exact(address, bytes); return bytes;
}
std::vector<std::byte> read_object(const Memory& memory, Address address, std::uint32_t size) {
    if (size < 12 || size > 4096 || !address) throw ReadFailure(JAVA_STRING_OBF("Invalid network object bounds"));
    std::vector<std::byte> bytes(size);
    memory.read_exact(address, bytes);
    return bytes;
}
std::vector<std::byte> read_fields(const Memory& memory, Address address,
                                 std::initializer_list<std::uint32_t> fields, unsigned width = 4) {
    const auto offset = *std::max_element(fields.begin(), fields.end());
    if (offset > 4096 - width) throw ReadFailure(JAVA_STRING_OBF("Invalid network object bounds"));
    return read_object(memory, address, std::max(12u, offset + width));
}
Address ref(std::span<const std::byte> bytes, std::size_t offset) { return static_cast<Address>(at<std::uint32_t>(bytes, offset)) << 3; }
Address ref(const Memory& memory, Address address) { return ref(read<4>(memory, address), 0); }
Address type(const Memory& memory, Address address) { return address ? ref(memory, address + 8) : 0; }
bool contains_match(const Plan& plan, std::span<const std::byte> data) {
    for (std::size_t i = 0; i + 56 <= data.size(); ++i)
        if (classify(plan, data.subspan(i, 56)) != Match::Unrelated) return true;
    return false;
}
}

Engine::Engine(std::shared_ptr<const Memory> memory, Binding binding, Write write)
    : memory_(std::move(memory)), binding_(std::move(binding)), write_(std::move(write)) {
    auto axes = binding_.layout.vector_axes;
    std::sort(axes.begin(), axes.end());
    if (axes[0] < 16 || axes[0] % 8 || axes[2] > 4088 || axes[1] != axes[0] + 8 || axes[2] != axes[0] + 16)
        throw Error(JAVA_STRING_OBF("Shot coordinates are not a packed vector"));
    baseline_.resize(binding_.encoders.size());
    stats_.bound = true;
    pending_.reserve(64);
}

Engine::Queue Engine::queue() const {
    const auto& l = binding_.layout;
    const auto data = read_object(*memory_, binding_.queue, std::max({l.queue_producer + 8, l.queue_consumer + 8,
        l.queue_mask + 8, l.queue_consumer_buffer + 4, l.queue_producer_buffer + 4}));
    if (ref(data, 8) != binding_.queue_class) throw ChangedData(JAVA_STRING_OBF("Shot queue type changed"));
    Queue q{at<std::uint64_t>(data, l.queue_producer), at<std::uint64_t>(data, l.queue_consumer),
            at<std::uint64_t>(data, l.queue_mask), ref(data, l.queue_consumer_buffer)};
    if (!q.buffer || q.buffer != ref(data, l.queue_producer_buffer) || (q.producer | q.consumer | q.mask) & 1 ||
        q.mask > 8190 || q.producer < q.consumer || q.producer - q.consumer > q.mask + 2 ||
        !std::has_single_bit(q.mask + 2)) throw ChangedData(JAVA_STRING_OBF("Shot queue is resizing or changed"));
    const auto array = read<16>(*memory_, q.buffer);
    const auto count = at<std::int32_t>(array, 12);
    if (count <= 0 || count > 8192 || static_cast<std::uint64_t>(count) < (q.mask + 2) / 2)
        throw ChangedData(JAVA_STRING_OBF("Shot queue array bounds changed"));
    return q;
}

bool Engine::pending(const Queue& prior, const Shot& shot) const {
    const auto current = queue();
    return current.buffer == prior.buffer && current.mask == prior.mask && current.consumer <= shot.index && shot.index < current.producer &&
        ref(*memory_, current.buffer + 16 + ((shot.index & current.mask) / 2) * 4) == shot.task;
}

bool Engine::links(const Shot& shot) const {
    const auto& l = binding_.layout;
    const auto task = read_fields(*memory_, shot.task, {l.task_context, l.task_message});
    const auto packet = read_fields(*memory_, shot.packet, {l.packet_payload});
    return ref(task, 8) == binding_.task_class && ref(task, l.task_context) == shot.context && ref(task, l.task_message) == shot.packet &&
        ref(packet, 8) == binding_.packet_class && ref(packet, l.packet_payload) == shot.payload;
}

Signature Engine::signature(const Shot& shot) const {
    const auto& l = binding_.layout;
    const auto first = read_fields(*memory_, shot.first, {l.vector_axes[0], l.vector_axes[1], l.vector_axes[2]}, 8);
    const auto second = read_fields(*memory_, shot.second, {l.vector_axes[0], l.vector_axes[1], l.vector_axes[2]}, 8);
    const auto payload = read_fields(*memory_, shot.payload, {l.payload_first, l.payload_second, l.payload_id, l.payload_scalar});
    if (ref(first, 8) != binding_.vector_class || ref(second, 8) != binding_.vector_class || ref(payload, 8) != binding_.payload_class ||
        ref(payload, l.payload_first) != shot.first || ref(payload, l.payload_second) != shot.second) throw ChangedData(JAVA_STRING_OBF("Shot vector links changed"));
    Signature result{};
    std::size_t position{};
    for (const auto* vector : {&first, &second})
        for (unsigned offset : l.vector_axes)
            for (unsigned i = 0; i < 8; ++i) result[position++] = (*vector)[offset + 7 - i];
    for (unsigned offset : {l.payload_id, l.payload_scalar})
        for (unsigned i = 0; i < 4; ++i) result[position++] = payload[offset + 3 - i];
    return result;
}

bool Engine::roots() const {
    if (!memory_->alive()) return false;
    for (const auto& edge : binding_.edges)
        if (type(*memory_, edge.owner) != edge.owner_class || ref(*memory_, edge.owner + edge.offset) != edge.target ||
            type(*memory_, edge.target) != edge.target_class) return false;
    return true;
}

std::optional<Engine::Frame> Engine::frame(const Encoder& encoder) const {
    const auto& l = binding_.layout;
    const auto buffer = ref(*memory_, encoder.wrapper + l.wrapper_buffer);
    if (!buffer) return {};
    const auto header = read_fields(*memory_, buffer,
        {l.buffer_writer, l.buffer_reader, l.buffer_offset, l.buffer_length, l.buffer_refcount, l.buffer_memory});
    if (ref(header, 8) != encoder.buffer_class) return {};
    const auto writer = at<std::int32_t>(header, l.buffer_writer), reader = at<std::int32_t>(header, l.buffer_reader);
    const auto offset = at<std::int32_t>(header, l.buffer_offset), capacity = at<std::int32_t>(header, l.buffer_length);
    const auto raw_ref = at<std::uint32_t>(header, l.buffer_refcount);
    const auto memory = ref(header, l.buffer_memory);
    if (!memory || !raw_ref || (raw_ref & 1) || reader < 0 || writer < reader || writer > capacity || offset < 0 || capacity <= 0 || writer - reader > 8192) return {};
    const auto array = read<16>(*memory_, memory);
    if (ref(array, 8) != encoder.array_class || static_cast<std::int64_t>(offset) + capacity > at<std::int32_t>(array, 12)) return {};
    Frame result{buffer, memory, reader, writer, offset, std::vector<std::byte>(writer - reader)};
    if (!result.data.empty()) memory_->read_exact(memory + 16 + offset + reader, result.data);
    auto repeat = result.data;
    if (!repeat.empty()) memory_->read_exact(memory + 16 + offset + reader, repeat);
    auto after = header;
    memory_->read_exact(buffer, after);
    for (unsigned pos : {8u, l.buffer_writer, l.buffer_reader, l.buffer_refcount, l.buffer_offset, l.buffer_length, l.buffer_memory})
        if (at<std::uint32_t>(header, pos) != at<std::uint32_t>(after, pos)) return {};
    if (repeat != result.data || ref(*memory_, encoder.wrapper + l.wrapper_buffer) != buffer || read<16>(*memory_, memory) != array) return {};
    return result;
}

void Engine::audit(Clock::time_point now) {
    for (std::size_t e = 0; e < binding_.encoders.size(); ++e) {
        const auto& encoder = binding_.encoders[e];
        auto current = frame(encoder);
        if (current) {
            const auto bytes = std::span<const std::byte>(current->data);
            for (std::size_t offset = 0; offset + 56 <= bytes.size(); ++offset) {
                Pending* found = nullptr;
                Match match = Match::Unrelated;
                unsigned count{};
                for (auto& record : pending_) {
                    if (record.context != encoder.context || now > record.expires || !record.baseline_clean) continue;
                    const auto candidate = classify(record.plan, bytes.subspan(offset, 56));
                    if (candidate == Match::Unrelated) continue;
                    found = &record; match = candidate; ++count;
                }
                if (!found) continue;
                if (count > 1) { ++stats_.ambiguous; continue; }
                const auto mask = 1u << static_cast<unsigned>(match);
                if (found->seen_mask & mask) continue;
                found->seen_mask |= mask; found->observed = true;
                if (match == Match::Changed) ++stats_.buffer_changed;
                if (match == Match::Original) ++stats_.buffer_original;
                if (match == Match::Mixed) {
                    ++stats_.buffer_mixed; stats_.fault = true;
                    stats_.status = JAVA_STRING_OBF("Mixed serialized coordinates; disabled until reset");
                }
            }
        }
        baseline_[e] = std::move(current);
    }
    std::erase_if(pending_, [&](const Pending& record) {
        if (now <= record.expires) return false;
        if (!record.observed) ++stats_.unobserved;
        return true;
    });
}

void Engine::process(const Queue& q, const Shot& shot, const Input& input, Clock::time_point now) {
    ++stats_.captured;
    const auto original = signature(shot);
    const auto plan = plan_redirect(original, input.point);
    if (!plan || shot.first == shot.second || (shot.second & 7) || pending_.size() >= 64) { ++stats_.rejected; return; }
    bool baseline_clean = false;
    for (std::size_t i = 0; i < binding_.encoders.size(); ++i)
        if (binding_.encoders[i].context == shot.context && baseline_[i])
            baseline_clean = !contains_match(*plan, baseline_[i]->data);
    if (signature(shot) != original || !links(shot) || !roots() || !pending(q, shot) ||
        Clock::now() - input.sampled > std::chrono::milliseconds(150)) { ++stats_.missed; return; }
    // One contiguous write reduces the race, but does not make three doubles atomic.
    const auto& axes = binding_.layout.vector_axes;
    const auto start = *std::min_element(axes.begin(), axes.end());
    std::array<std::byte, 24> coordinates{};
    for (std::size_t axis = 0; axis < axes.size(); ++axis) {
        if (axes[axis] < start || axes[axis] - start > 16) throw Error(JAVA_STRING_OBF("Invalid packed shot vector"));
        const auto value = plan->endpoint[axis];
        std::memcpy(coordinates.data() + axes[axis] - start, &value, sizeof(value));
    }
    const auto written = write_(shot.second + start, coordinates);
    if (!written) {
        ++stats_.missed;
        stats_.status = JAVA_STRING_OBF("Write cancelled before memory access; waiting for fresh input");
        return;
    }
    ++stats_.attempted;
    pending_.push_back({*plan, shot.context, now + std::chrono::milliseconds(250), baseline_clean, false, 0});
    if (*written != plan->memory.size()) {
        stats_.fault = true;
        stats_.status = JAVA_STRING_OBF("Incomplete vector write: ") + std::to_string(*written) +
            JAVA_STRING_OBF("/") + std::to_string(coordinates.size()) + JAVA_STRING_OBF(" bytes; disabled until reset");
        return;
    }
    ++stats_.written;
    if (signature(shot) != plan->expected) {
        stats_.fault = true; stats_.status = JAVA_STRING_OBF("Vector readback differs; disabled until reset"); return;
    }
    ++stats_.readback;
}

void Engine::tick(const Input& input, Clock::time_point now) {
    if (stats_.fault) return;
    if (!roots()) throw ChangedData(JAVA_STRING_OBF("Network binding changed; rediscovery required"));
    audit(now);
    if (stats_.fault) return;
    if (!input.enabled || !input.active) { stats_.status = JAVA_STRING_OBF("Waiting for activation"); return; }
    if (!input.world || !input.target || now < input.sampled || now - input.sampled > std::chrono::milliseconds(150) || !valid_point(input.point)) {
        stats_.status = JAVA_STRING_OBF("Waiting for a fresh target"); return;
    }
    if (world_ && world_ != input.world) { stats_.fault = true; stats_.status = JAVA_STRING_OBF("World changed; toggle Silent to reset"); return; }
    world_ = input.world;
    stats_.status = JAVA_STRING_OBF("Armed (experimental)");
    const auto q = queue();
    for (auto index = q.consumer; index < q.producer && index - q.consumer < 128; index += 2) {
        const std::pair key{q.buffer, index};
        if (std::find(seen_.begin(), seen_.end(), key) != seen_.end()) continue;
        const auto task_address = ref(*memory_, q.buffer + 16 + ((index & q.mask) / 2) * 4);
        if (!task_address) continue;
        const auto& l = binding_.layout;
        const auto task = read_fields(*memory_, task_address, {l.task_context, l.task_message});
        if (ref(task, 8) != binding_.task_class) continue;
        Shot shot{}; shot.index = index; shot.task = task_address; shot.packet = ref(task, l.task_message); shot.context = ref(task, l.task_context);
        if (!shot.packet || std::none_of(binding_.encoders.begin(), binding_.encoders.end(), [&](const Encoder& e) { return e.context == shot.context; })) continue;
        const auto packet = read_fields(*memory_, shot.packet, {l.packet_payload});
        if (ref(packet, 8) != binding_.packet_class) continue;
        shot.payload = ref(packet, l.packet_payload);
        if (!shot.payload) continue;
        const auto payload = read_fields(*memory_, shot.payload, {l.payload_first, l.payload_second, l.payload_id, l.payload_scalar});
        if (ref(payload, 8) != binding_.payload_class) continue;
        shot.first = ref(payload, l.payload_first); shot.second = ref(payload, l.payload_second);
        seen_[next_seen_++ % seen_.size()] = key;
        process(q, shot, input, now);
        if (stats_.fault) break;
    }
}
} // namespace jvm_bridge::silent
