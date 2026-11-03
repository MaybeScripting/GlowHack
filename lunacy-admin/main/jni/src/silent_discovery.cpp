#include "jvm_bridge/silent_runtime.hpp"

#include <deque>
#include <map>
#include <set>
#include <cstring>

namespace jvm_bridge::silent {
namespace {
template<class T> T value(const Memory& memory, Address address) {
    T result{};
    try { memory.read_exact(address, std::as_writable_bytes(std::span(&result, 1))); }
    catch (const Error& error) { throw Error(JAVA_STRING_OBF("Network read at ") + std::to_string(address) + JAVA_STRING_OBF(": ") + error.what()); }
    return result;
}

class Graph {
public:
    Graph(std::shared_ptr<const Memory> memory, const Bridge& bridge, DiscoveryTrace trace)
        : memory_(std::move(memory)), bridge_(bridge), trace_(std::move(trace)) {
        for (const auto& klass : bridge.classes()) classes_.emplace(klass.address, klass);
        for (const auto& field : bridge.resolved_field_catalog()) {
            if (field.offset < 12 || field.offset > 65536) continue;
            auto& list = fields_[field.owner];
            if (std::none_of(list.begin(), list.end(), [&](const auto& old) {
                return old.offset == field.offset && old.name == field.name && old.descriptor == field.descriptor && old.is_static == field.is_static;
            })) list.push_back(field);
        }
    }
    Address klass(std::string_view name) const {
        try { return bridge_.find_class(name, {}, NamePolicy::AllowPoolCandidates).address; }
        catch (const Error& error) { throw Error(JAVA_STRING_OBF("Network class ") + std::string(name) + JAVA_STRING_OBF(": ") + error.what()); }
    }
    Address write_task_class() const {
        try { return klass(JAVA_STRING_OBF("io/netty/channel/AbstractChannelHandlerContext$WriteTask")); }
        catch (const Error&) {
            const auto factory = klass(JAVA_STRING_OBF("io/netty/channel/AbstractChannelHandlerContext$WriteTask$1"));
            std::optional<Address> found;
            std::set<Address> checked;
            for (const auto& entry : bridge_.constant_pool(factory).entries) {
                if (entry.tag != 15 || !classes_.contains(entry.value) || entry.value == factory || !checked.insert(entry.value).second) continue;
                try {
                    const auto context = offset(entry.value, JAVA_STRING_OBF("ctx"), JAVA_STRING_OBF("Lio/netty/channel/AbstractChannelHandlerContext;"));
                    const auto message = offset(entry.value, JAVA_STRING_OBF("msg"), JAVA_STRING_OBF("Ljava/lang/Object;"));
                    if (context == message) continue;
                } catch (const Error&) { continue; }
                if (found && *found != entry.value) throw Error(JAVA_STRING_OBF("Ambiguous write-task class in recycler factory"));
                found = entry.value;
            }
            if (!found) throw Error(JAVA_STRING_OBF("Write-task class is not resolved in its recycler factory"));
            if (trace_) trace_(JAVA_STRING_OBF("WriteTask resolved through its recycler factory"));
            return *found;
        }
    }
    Address type(Address obj) const {
        if (obj < 0x10000 || obj > 0x7fffffff8 || (obj & 7)) return 0;
        try { return static_cast<Address>(value<std::uint32_t>(*memory_, obj + 8)) << 3; }
        catch (const Error&) { return 0; }
    }
    Address ref(Address obj, std::uint32_t offset) const { return static_cast<Address>(value<std::uint32_t>(*memory_, obj + offset)) << 3; }
    std::vector<ResolvedField> fields(Address type) const {
        std::vector<ResolvedField> result;
        std::set<Address> seen;
        while (classes_.contains(type) && seen.insert(type).second && seen.size() <= 64) {
            if (const auto it = fields_.find(type); it != fields_.end())
                result.insert(result.end(), it->second.begin(), it->second.end());
            type = classes_.at(type).superclass;
        }
        return result;
    }
    std::vector<ResolvedField> metadata_fields(Address type) const {
        load_declared(type);
        return fields(type);
    }
    ResolvedField field(Address type, std::string_view name, std::string_view desc = {}, bool is_static = false) const {
        std::optional<ResolvedField> found;
        const bool reference_hint = !desc.empty() && (desc.front() == 'L' || desc.front() == '[');
        auto lookup = [&] {
            for (const auto& f : fields(type)) {
                if (f.name != name || f.is_static != is_static ||
                    (!desc.empty() && f.descriptor != desc && !(reference_hint && f.descriptor.empty()))) continue;
                if (found && (found->offset != f.offset || (!found->descriptor.empty() && !f.descriptor.empty() && found->descriptor != f.descriptor)))
                    throw Error(JAVA_STRING_OBF("Ambiguous network field: ") + std::string(name));
                if (!found || found->descriptor.empty()) found = f;
            }
        };
        lookup();
        if (!found) { load_declared(type); lookup(); }
        if (!found) { load_declared(type, name, desc); lookup(); }
        if (!found) {
            const auto owner = classes_.find(type);
            const auto owner_name = owner != classes_.end() ? owner->second.name.value_or(std::to_string(type)) : std::to_string(type);
            throw Error(JAVA_STRING_OBF("Unresolved network field: ") + std::string(name) + JAVA_STRING_OBF(" in ") + owner_name);
        }
        return *found;
    }
    Address follow(Address obj, std::string_view name, std::vector<Edge>& edges, std::string_view descriptor = {}) const {
        return follow_offset(obj, offset(type(obj), name, descriptor), edges);
    }
    Address follow_offset(Address obj, std::uint32_t offset, std::vector<Edge>& edges) const {
        const auto child = ref(obj, offset);
        if (!child || !type(obj) || !type(child)) throw Error(JAVA_STRING_OBF("Network path is not ready"));
        edges.push_back({obj, type(obj), offset, child, type(child)});
        return child;
    }
    Address find(Address root, Address wanted, unsigned depth, std::vector<Edge>& edges, Address excluded = 0) const {
        struct Node { Address object; std::vector<Edge> path; };
        for (unsigned pass = 0; pass < 2; ++pass) {
            if (trace_) trace_(JAVA_STRING_OBF("find ") + label(wanted) + JAVA_STRING_OBF(" from ") + label(type(root)) + JAVA_STRING_OBF(" pass=") + std::to_string(pass));
            std::deque<Node> todo{{root, {}}};
            std::set<Address> seen{root};
            if (excluded) seen.insert(excluded);
            std::optional<Node> found;
            while (!todo.empty()) {
                auto node = std::move(todo.front()); todo.pop_front();
                const auto node_type = type(node.object);
                if (node_type == wanted) {
                    if (found && found->object != node.object) throw Error(JAVA_STRING_OBF("Ambiguous network path"));
                    found = node; continue;
                }
                if (node.path.size() >= depth) continue;
                if (pass) load_declared(node_type);
                std::set<std::uint32_t> offsets;
                for (const auto& f : fields(node_type)) {
                    if (f.is_static || (!pass && f.descriptor.empty()) ||
                        (!f.descriptor.empty() && f.descriptor[0] != 'L' && f.descriptor[0] != '[') ||
                        f.offset % 4 || f.offset + 4 > static_cast<unsigned>(classes_.at(node_type).instance_size) ||
                        !offsets.insert(f.offset).second) continue;
                    const auto child = ref(node.object, f.offset);
                    if (!child || !seen.insert(child).second || !classes_.contains(type(child))) continue;
                    if (trace_) trace_(label(node_type) + JAVA_STRING_OBF(".") + f.name + JAVA_STRING_OBF(" @") + std::to_string(f.offset) + JAVA_STRING_OBF(" -> ") + label(type(child)));
                    if (seen.size() > 4096) throw Error(JAVA_STRING_OBF("Network graph exceeds discovery bound"));
                    auto path = node.path;
                    path.push_back({node.object, node_type, f.offset, child, type(child)});
                    todo.push_back({child, std::move(path)});
                }
            }
            if (found) {
                edges.insert(edges.end(), found->path.begin(), found->path.end());
                return found->object;
            }
        }
        const auto wanted_name = classes_.contains(wanted) ? classes_.at(wanted).name.value_or(std::to_string(wanted)) : std::to_string(wanted);
        const auto root_type = type(root);
        const auto root_name = classes_.contains(root_type) ? classes_.at(root_type).name.value_or(std::to_string(root_type)) : std::to_string(root_type);
        throw Error(JAVA_STRING_OBF("Network object ") + wanted_name + JAVA_STRING_OBF(" is not reachable from ") + root_name);
    }
    std::uint32_t offset(Address type, std::string_view name, std::string_view desc) const {
        const auto f = field(type, name, desc);
        const auto width = desc == "D" || desc == "J" ? 8u : 4u;
        const auto size = classes_.at(type).instance_size;
        if (f.offset % width || f.offset > 4096 - width || size < 0 || f.offset + width > static_cast<unsigned>(size))
            throw Error(JAVA_STRING_OBF("Invalid network field bounds: ") + std::string(name));
        return f.offset;
    }
    std::uint32_t refcount_offset(Address type, const NetworkLayout& layout) const {
        auto catalog = fields(type);
        if (std::none_of(catalog.begin(), catalog.end(), [](const auto& f) { return !f.is_static && f.name == JAVA_STRING_OBF("refCnt"); })) {
            load_declared(type);
            catalog = fields(type);
        }
        for (const auto& f : catalog)
            if (!f.is_static && f.name == JAVA_STRING_OBF("refCnt") && f.descriptor == JAVA_STRING_OBF("I"))
                return offset(type, f.name, f.descriptor);
        for (const auto& f : catalog) {
            if (!f.is_static || f.name != JAVA_STRING_OBF("REFCNT_FIELD_OFFSET") || f.descriptor != JAVA_STRING_OBF("J")) continue;
            const auto mirror = value<Address>(*memory_, f.owner + 0x98);
            const auto counter = value<std::int64_t>(*memory_, mirror + f.offset);
            if (counter >= 12 && counter <= classes_.at(type).instance_size - 4 && counter % 4 == 0)
                return static_cast<std::uint32_t>(counter);
        }
        // Unsafe-only accesses may leave no resolved refCnt entry in the CP cache.
        // Retain the previously verified counter only for the complete legacy buffer layout.
        if (layout.buffer_writer == 12 && layout.buffer_reader == 28 && layout.buffer_memory == 64 &&
            layout.buffer_offset == 48 && layout.buffer_length == 52) return 32;
        throw Error(JAVA_STRING_OBF("Unresolved buffer reference-count layout"));
    }
    Address byte_array_class(Address root) const {
        std::deque<std::pair<Address, unsigned>> todo{{root, 0}};
        std::set<Address> seen{root};
        while (!todo.empty() && seen.size() <= 4096) {
            const auto [object, depth] = todo.front(); todo.pop_front();
            for (const auto& f : fields(type(object))) {
                if (f.is_static || f.descriptor.empty() || (f.descriptor[0] != 'L' && f.descriptor[0] != '[')) continue;
                const auto child = ref(object, f.offset), child_type = type(child);
                if (!child_type) continue;
                if (f.descriptor == JAVA_STRING_OBF("[B") && ref(object, f.offset) == child &&
                    value<Address>(*memory_, child_type) == memory_->identity().module_base + 0x3607F70)
                    return child_type;
                if (depth < 4 && classes_.contains(child_type) && seen.insert(child).second) todo.emplace_back(child, depth + 1);
            }
        }
        throw Error(JAVA_STRING_OBF("No live byte-array type available for encoder validation"));
    }
private:
    void load_declared(Address type, std::string_view required_name = {}, std::string_view required_descriptor = {}) const {
        std::set<Address> seen;
        while (classes_.contains(type) && seen.insert(type).second && seen.size() <= 64) {
            if (!required_name.empty() || !declared_loaded_.contains(type)) {
                std::vector<ResolvedField> declared;
                if (trace_) trace_(JAVA_STRING_OBF("field owner ") + label(type) + JAVA_STRING_OBF(" pools=") +
                    std::to_string(classes_.at(type).constant_pools.size()) + JAVA_STRING_OBF(" source=") + classes_.at(type).name_source);
                try {
                    declared = bridge_.declared_fields(type, required_name, required_descriptor);
                    declared_loaded_.insert(type);
                }
                catch (const ChangedData&) { throw; }
                catch (const Error& error) { if (trace_) trace_(error.what()); }
                if (trace_) trace_(JAVA_STRING_OBF("declared ") + label(type) + JAVA_STRING_OBF(" fields=") + std::to_string(declared.size()));
                for (const auto& f : declared) {
                    if (f.owner != type || f.offset < 12 || f.offset > 65535) continue;
                    auto& list = fields_[type];
                    if (std::none_of(list.begin(), list.end(), [&](const auto& old) {
                        return old.name == f.name && old.descriptor == f.descriptor && old.offset == f.offset && old.is_static == f.is_static;
                    })) list.push_back(f);
                }
                if (!required_name.empty() && std::any_of(declared.begin(), declared.end(), [&](const auto& f) {
                    return f.name == required_name && (required_descriptor.empty() ||
                        f.descriptor == required_descriptor || f.descriptor.empty());
                })) return;
            }
            type = classes_.at(type).superclass;
        }
    }
    std::shared_ptr<const Memory> memory_;
    const Bridge& bridge_;
    DiscoveryTrace trace_;
    std::string label(Address type) const {
        return classes_.contains(type) ? classes_.at(type).name.value_or(std::to_string(type)) : std::to_string(type);
    }
    std::map<Address, ClassInfo> classes_;
    mutable std::map<Address, std::vector<ResolvedField>> fields_;
    mutable std::set<Address> declared_loaded_;
};
}

Binding discover(std::shared_ptr<const Memory> memory, const Bridge& bridge, DiscoveryTrace trace) {
    if (!memory->alive() || memory->identity().sha256 != default_profile_sha256()) throw Error(JAVA_STRING_OBF("Unsupported JVM session"));
    if (memory->identity().pid != bridge.identity().pid || memory->identity().creation_time != bridge.identity().creation_time ||
        memory->identity().module_base != bridge.identity().module_base) throw ChangedData(JAVA_STRING_OBF("Shot and metadata sessions differ"));
    Graph graph(memory, bridge, std::move(trace));
    Binding binding{};
    binding.identity = memory->identity();
    binding.task_class = graph.write_task_class();
    binding.packet_class = graph.klass(JAVA_STRING_OBF("1127637732"));
    binding.payload_class = graph.klass(JAVA_STRING_OBF("1666489336"));
    binding.vector_class = graph.klass(JAVA_STRING_OBF("626570613"));
    auto& layout = binding.layout;
    layout.task_context = graph.offset(binding.task_class, JAVA_STRING_OBF("ctx"), JAVA_STRING_OBF("Lio/netty/channel/AbstractChannelHandlerContext;"));
    layout.task_message = graph.offset(binding.task_class, JAVA_STRING_OBF("msg"), JAVA_STRING_OBF("Ljava/lang/Object;"));
    layout.packet_payload = graph.offset(binding.packet_class, JAVA_STRING_OBF("instanceof"), JAVA_STRING_OBF("L1666489336;"));
    layout.payload_first = graph.offset(binding.payload_class, JAVA_STRING_OBF("class"), JAVA_STRING_OBF("L626570613;"));
    layout.payload_second = graph.offset(binding.payload_class, JAVA_STRING_OBF("for"), JAVA_STRING_OBF("L626570613;"));
    layout.payload_id = graph.offset(binding.payload_class, JAVA_STRING_OBF("catch"), JAVA_STRING_OBF("I"));
    layout.payload_scalar = graph.offset(binding.payload_class, JAVA_STRING_OBF("short"), JAVA_STRING_OBF("F"));
    layout.vector_axes = {graph.offset(binding.vector_class, JAVA_STRING_OBF("final"), JAVA_STRING_OBF("D")),
                          graph.offset(binding.vector_class, JAVA_STRING_OBF("else"), JAVA_STRING_OBF("D")),
                          graph.offset(binding.vector_class, JAVA_STRING_OBF("public"), JAVA_STRING_OBF("D"))};
    auto packed_axes = layout.vector_axes;
    std::sort(packed_axes.begin(), packed_axes.end());
    if (packed_axes[1] != packed_axes[0] + 8 || packed_axes[2] != packed_axes[0] + 16)
        throw Error(JAVA_STRING_OBF("Shot coordinates are not a packed vector"));
    const auto manager = graph.klass(JAVA_STRING_OBF("1917770396"));
    const auto mirror = value<Address>(*memory, manager + 0x98);
    auto root = graph.follow_offset(mirror, graph.field(manager, JAVA_STRING_OBF("i"), JAVA_STRING_OBF("L1917770396;"), true).offset, binding.edges);
    if (graph.type(root) != manager) throw Error(JAVA_STRING_OBF("Client singleton has changed"));
    const auto client = root;
    root = graph.find(root, graph.klass(JAVA_STRING_OBF("1150755399")), 3, binding.edges);
    root = graph.find(root, graph.klass(JAVA_STRING_OBF("682784997")), 8, binding.edges, client);
    const auto channels = graph.follow(root, JAVA_STRING_OBF("int"), binding.edges);
    const auto count = value<std::uint32_t>(*memory, channels + 12);
    if (!count || count > 32 || value<Address>(*memory, graph.type(channels)) != binding.identity.module_base + 0x3521450)
        throw Error(JAVA_STRING_OBF("Unsupported channel array"));
    const auto encoder_type = graph.klass(JAVA_STRING_OBF("81134993"));
    const auto wrapper_type = graph.klass(JAVA_STRING_OBF("1715797054"));
    layout.wrapper_buffer = graph.offset(wrapper_type, JAVA_STRING_OBF("switch"), JAVA_STRING_OBF("Lio/netty/buffer/ByteBuf;"));
    const auto buffer_type = graph.klass(JAVA_STRING_OBF("io/netty/buffer/PooledUnsafeHeapByteBuf"));
    layout.buffer_writer = graph.offset(buffer_type, JAVA_STRING_OBF("writerIndex"), JAVA_STRING_OBF("I"));
    layout.buffer_reader = graph.offset(buffer_type, JAVA_STRING_OBF("readerIndex"), JAVA_STRING_OBF("I"));
    layout.buffer_memory = graph.offset(buffer_type, JAVA_STRING_OBF("memory"), JAVA_STRING_OBF("Ljava/lang/Object;"));
    layout.buffer_offset = graph.offset(buffer_type, JAVA_STRING_OBF("offset"), JAVA_STRING_OBF("I"));
    layout.buffer_length = graph.offset(buffer_type, JAVA_STRING_OBF("length"), JAVA_STRING_OBF("I"));
    layout.buffer_refcount = graph.refcount_offset(buffer_type, layout);
    std::set<Address> queues;
    Address byte_array_type{};
    auto add_queue = [&](Address loop, std::vector<Edge>& path) {
        const auto queue = graph.follow(loop, JAVA_STRING_OBF("taskQueue"), path);
        queues.insert(queue);
    };
    for (unsigned i = 0; i < count; ++i) {
        if (!graph.ref(channels, 16 + i * 4)) continue;
        std::vector<Edge> path;
        const auto channel = graph.follow_offset(channels, 16 + i * 4, path);
        const auto pipeline = graph.follow(channel, JAVA_STRING_OBF("long"), path);
        const auto loop = graph.follow(channel, JAVA_STRING_OBF("implements"), path);
        add_queue(loop, path);
        auto context = graph.follow(pipeline, JAVA_STRING_OBF("tail"), path);
        std::set<Address> seen;
        while (context && seen.insert(context).second && seen.size() <= 32) {
            for (const auto& f : graph.metadata_fields(graph.type(context))) {
                if (f.is_static || (f.name != JAVA_STRING_OBF("handler") && f.name != JAVA_STRING_OBF("executor"))) continue;
                const auto child = graph.ref(context, f.offset);
                if (!child) continue;
                if (f.name == JAVA_STRING_OBF("executor")) {
                    auto executor_path = path;
                    graph.follow_offset(context, f.offset, executor_path);
                    add_queue(child, executor_path);
                    binding.edges.insert(binding.edges.end(), executor_path.begin(), executor_path.end());
                } else if (graph.type(child) == encoder_type) {
                    auto encoder_path = path;
                    graph.follow_offset(context, f.offset, encoder_path);
                    const auto wrapper = graph.find(child, wrapper_type, 1, encoder_path);
                    const auto buffer = graph.ref(wrapper, layout.wrapper_buffer);
                    if (!byte_array_type) {
                        auto array = graph.type(buffer) == buffer_type ? graph.ref(buffer, layout.buffer_memory) : 0;
                        if (!array) array = graph.ref(wrapper, graph.field(wrapper_type, JAVA_STRING_OBF("catch"), JAVA_STRING_OBF("[B")).offset);
                        byte_array_type = graph.type(array);
                        if (!byte_array_type) byte_array_type = graph.byte_array_class(client);
                        if (value<Address>(*memory, byte_array_type) != binding.identity.module_base + 0x3607F70)
                            throw Error(JAVA_STRING_OBF("Unsupported encoder backing array"));
                    }
                    binding.encoders.push_back({context, wrapper, buffer_type, byte_array_type});
                    binding.edges.insert(binding.edges.end(), encoder_path.begin(), encoder_path.end());
                }
            }
            const auto prev = graph.field(graph.type(context), JAVA_STRING_OBF("prev")).offset;
            if (!graph.ref(context, prev)) break;
            context = graph.follow_offset(context, prev, path);
        }
    }
    if (queues.size() != 1 || binding.encoders.empty())
        throw Error(JAVA_STRING_OBF("Network binding is not ready: queues=") + std::to_string(queues.size()) +
                    JAVA_STRING_OBF(" encoders=") + std::to_string(binding.encoders.size()));
    binding.queue = *queues.begin(); binding.queue_class = graph.type(binding.queue);
    layout.queue_producer = graph.offset(binding.queue_class, JAVA_STRING_OBF("producerIndex"), JAVA_STRING_OBF("J"));
    layout.queue_consumer = graph.offset(binding.queue_class, JAVA_STRING_OBF("consumerIndex"), JAVA_STRING_OBF("J"));
    layout.queue_mask = graph.offset(binding.queue_class, JAVA_STRING_OBF("consumerMask"), JAVA_STRING_OBF("J"));
    layout.queue_consumer_buffer = graph.offset(binding.queue_class, JAVA_STRING_OBF("consumerBuffer"), JAVA_STRING_OBF("[Ljava/lang/Object;"));
    layout.queue_producer_buffer = graph.offset(binding.queue_class, JAVA_STRING_OBF("producerBuffer"), JAVA_STRING_OBF("[Ljava/lang/Object;"));
    for (const auto offset : {layout.queue_consumer_buffer, layout.queue_producer_buffer}) {
        const auto array = graph.ref(binding.queue, offset);
        const auto array_type = graph.type(array);
        if (!array_type || value<Address>(*memory, array_type) != binding.identity.module_base + 0x3521450)
            throw ChangedData(JAVA_STRING_OBF("Shot queue backing array changed during discovery"));
    }
    std::sort(binding.edges.begin(), binding.edges.end(), [](const Edge& a, const Edge& b) {
        return std::tie(a.owner, a.offset) < std::tie(b.owner, b.offset);
    });
    binding.edges.erase(std::unique(binding.edges.begin(), binding.edges.end(), [](const Edge& a, const Edge& b) {
        return a.owner == b.owner && a.offset == b.offset && a.target == b.target;
    }), binding.edges.end());
    for (const auto& edge : binding.edges)
        if (graph.type(edge.owner) != edge.owner_class || graph.ref(edge.owner, edge.offset) != edge.target || graph.type(edge.target) != edge.target_class)
            throw ChangedData(JAVA_STRING_OBF("Network changed during discovery"));
    return binding;
}
} // namespace jvm_bridge::silent
