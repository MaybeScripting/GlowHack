#include "jvm_bridge/esp_engine.hpp"

#include <functional>
#include <iostream>

using namespace jvm_bridge;
using namespace jvm_bridge::esp;

namespace {
constexpr Address heap = 0x700000000;
constexpr Address metadata = 0x7C0000000;
constexpr Address root = heap + 0x100;
constexpr Address mirror = heap + 0x300;
constexpr Address world_a = heap + 0x1000;
constexpr Address world_b = heap + 0x2000;
constexpr Address world_k = metadata + 0x1000;
constexpr Address storage_k = metadata + 0x2000;
constexpr Address local_k = metadata + 0x3000;
constexpr Address remote_k = metadata + 0x4000;
constexpr Address array_k = metadata + 0x5000;
constexpr Address client_k = metadata + 0x6000;
constexpr Address string_k = metadata + 0x7000;
constexpr Address bytes_k = metadata + 0x8000;

void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}

class TransitionMemory final : public Memory {
public:
    TransitionMemory() {
        id.module_base = 0x50000000;
        id.module_size = Profile{}.image_size;
        id.sha256 = default_profile_sha256();
        blocks.emplace(heap, std::vector<std::byte>(0x10000));
        blocks.emplace(metadata, std::vector<std::byte>(0x10000));
        set<Address>(world_k, id.module_base + Profile{}.klass_vptr_rva);
        set<std::int32_t>(world_k + 8, 32);
    }
    void read(Address address, std::span<std::byte> destination) const override {
        if (on_read) on_read(address, destination.size());
        const auto [data, offset] = locate(address, destination.size());
        std::memcpy(destination.data(), data->data() + offset, destination.size());
    }
    template<class T> void set(Address address, T value) {
        const auto [data, offset] = locate(address, sizeof(T));
        std::memcpy(data->data() + offset, &value, sizeof(T));
    }
    void ref(Address address, Address object) { set<std::uint32_t>(address, static_cast<std::uint32_t>(object >> 3)); }
    std::vector<Region> regions() const override {
        return {{heap, 0x10000, true, true, true}, {metadata, 0x10000, true, true, true}};
    }
    const Identity& identity() const noexcept override { return id; }
    bool alive() const noexcept override { return true; }
    std::function<void(Address, std::size_t)> on_read;
private:
    std::pair<std::vector<std::byte>*, std::size_t> locate(Address address, std::size_t size) const {
        for (auto& [base, data] : blocks) {
            if (address >= base && address - base <= data.size() && size <= data.size() - (address - base))
                return {&data, static_cast<std::size_t>(address - base)};
        }
        throw ReadFailure("Unmapped transition fixture address");
    }
    Identity id;
    mutable std::map<Address, std::vector<std::byte>> blocks;
};
}

namespace jvm_bridge::esp {
struct ProbeTestAccess {
    static void configure_vitals(Probe& probe) {
        probe.resolved_[probe.cfg_.attr_map] = metadata + 0x9000;
        probe.resolved_[probe.cfg_.attr_instance] = metadata + 0xA000;
        probe.resolved_[probe.cfg_.java_float] = metadata + 0xB000;
        probe.vitals_layout_ = {true, 12, 12, 16, 16, 12, 16};
        probe.vitals_ids_ = {11, 22, 33};
    }
    static Player read_vitals(const Probe& probe, Address object, Address& cached_map) {
        Player player{};
        player.object = object;
        player.hp = 999;
        player.faction = "stale";
        probe.populate_vitals(player, cached_map);
        return player;
    }
    static void configure(Probe& probe) {
        probe.cfg_.heap_base = heap;
        probe.cfg_.heap_size = 0x10000;
        probe.cfg_.klass_base = metadata;
        for (const auto& [name, address] : std::vector<std::pair<std::string, Address>>{
            {probe.cfg_.world, world_k}, {probe.cfg_.entity_storage, storage_k},
            {probe.cfg_.local, local_k}, {probe.cfg_.remote, remote_k}, {probe.cfg_.client_class, client_k},
            {probe.cfg_.java_string, string_k}}) {
            probe.resolved_[name] = address;
            ClassInfo info{};
            info.address = address;
            info.instance_size = 32;
            if (address == client_k) info.mirror = mirror;
            probe.types_[address] = info;
        }
        probe.client_root_offset_ = 16;
        probe.nickname_offset_ = 16;
    }
    static void seed_old_decoders(Probe& probe) {
        probe.coord_layout_.ready = true;
        probe.coord_layout_.order_verified = true;
        probe.leaf_code_cache_[{local_k, 0xFFFF, 123}] = {std::byte{0xC3}};
        probe.decoder_klass_cache_[heap + 0x999] = remote_k;
        probe.cached_renderer_path_ = {20, 24};
        probe.cached_manager_off_ = 44;
        probe.cached_cam_off_ = 48;
    }
    static void force_getter_recheck(Probe& probe, Address method, Address old_entry) {
        probe.coord_layout_.methods[0] = method;
        probe.coord_layout_.entries[0] = old_entry;
        probe.capture_tick_ = 63;
    }
    static bool numeric_cache_empty(const Probe& probe) {
        return !probe.coord_layout_.ready && probe.leaf_code_cache_.empty() && probe.decoder_klass_cache_.empty();
    }
    static bool session_empty(const Probe& probe) {
        return numeric_cache_empty(probe) && probe.cached_world_ == 0 && probe.cached_storage_ == 0 &&
            probe.cached_table_ == 0 && probe.cached_path_.empty() && probe.slot_klass_cache_.empty() &&
            probe.entity_cache_.empty() && probe.cached_renderer_path_.empty() &&
            probe.cached_manager_off_ == 0 && probe.cached_cam_off_ == 0 && probe.attribute_paths_.empty();
    }
};
}

namespace {
Bridge& refreshed(Bridge& bridge) {
    bridge.refresh();
    return bridge;
}

struct Fixture {
    std::shared_ptr<TransitionMemory> memory = std::make_shared<TransitionMemory>();
    Bridge bridge{memory};
    Probe probe{memory, refreshed(bridge)};
    Fixture() {
        ProbeTestAccess::configure(probe);
        memory->set<Address>(array_k, memory->identity().module_base + Config{}.object_array_vptr_rva);
        memory->set<Address>(bytes_k, memory->identity().module_base + Config{}.primitive_array_vptr_rva);
        memory->ref(root + 8, client_k);
        memory->ref(mirror + 16, root);
        make_world(world_a);
        make_world(world_b);
        memory->ref(root + 16, world_a);
    }
    void make_world(Address world) {
        memory->ref(world + 8, world_k);
        memory->ref(world + 16, world + 0x100);
        memory->ref(world + 0x108, storage_k);
        memory->ref(world + 0x110, world + 0x200);
        memory->ref(world + 0x208, array_k);
        memory->set<std::uint32_t>(world + 0x20C, 16);
        memory->ref(world + 0x210, world + 0x400);
        memory->ref(world + 0x218, world + 0x500);
        memory->ref(world + 0x408, local_k);
        memory->ref(world + 0x508, remote_k);
        memory->ref(world + 0x410, world + 0x800);
        memory->ref(world + 0x510, world + 0x800);
        memory->ref(world + 0x808, string_k);
        memory->ref(world + 0x80C, world + 0x900);
        memory->ref(world + 0x908, bytes_k);
        memory->set<std::uint32_t>(world + 0x90C, 6);
        const std::string name = "Player";
        for (std::size_t i = 0; i < name.size(); ++i)
            memory->set<char>(world + 0x910 + i, name[i]);
    }
    void expect_world(Address world) {
        const auto snapshot = probe.capture(false);
        if (snapshot.world != world || snapshot.players.size() != 2)
            throw std::runtime_error("World did not recover: world=" + std::to_string(snapshot.world) +
                " expected=" + std::to_string(world) + " players=" + std::to_string(snapshot.players.size()));
        expect(snapshot.players.front().object == world + 0x400, "Old local player leaked into new world");
    }
};

void loading_and_reentry() {
    Fixture f;
    f.expect_world(world_a);
    ProbeTestAccess::seed_old_decoders(f.probe);
    f.memory->ref(root + 16, 0);
    expect(f.probe.capture(true).players.empty(), "Loading screen selected an unreachable old world from heap");
    expect(ProbeTestAccess::session_empty(f.probe), "Loading screen retained previous world decoders or objects");
    f.memory->ref(root + 16, world_b);
    f.expect_world(world_b);
    f.memory->ref(mirror + 16, 0);
    expect(f.probe.capture(false).players.empty(), "Missing client root reused an old world");
    f.memory->ref(mirror + 16, root);
    f.memory->ref(root + 16, world_a);
    f.expect_world(world_a);
}

void table_replacement_and_reused_address() {
    Fixture f;
    f.expect_world(world_a);
    ProbeTestAccess::seed_old_decoders(f.probe);
    const Address replacement = world_a + 0x700;
    f.memory->ref(replacement + 8, array_k);
    f.memory->set<std::uint32_t>(replacement + 12, 16);
    f.memory->ref(replacement + 16, world_a + 0x400);
    f.memory->ref(replacement + 24, world_a + 0x500);
    f.memory->ref(world_a + 0x110, replacement);
    f.expect_world(world_a);
    expect(ProbeTestAccess::numeric_cache_empty(f.probe), "Same-world table replacement retained old decoder code");
    f.memory->ref(world_a + 0x408, remote_k);
    bool rejected = false;
    try { (void)f.probe.capture(false); } catch (const Error&) { rejected = true; }
    expect(rejected, "Reused entity address was classified using its old cached class");
    expect(ProbeTestAccess::session_empty(f.probe), "Rejected table retained stale session caches");
    f.memory->ref(world_a + 0x408, local_k);
    f.expect_world(world_a);
}

void transition_during_capture() {
    Fixture f;
    unsigned table_reads = 0;
    f.memory->on_read = [&](Address address, std::size_t size) {
        if (address == world_a + 0x210 && size == 64 && ++table_reads == 2)
            f.memory->ref(root + 16, world_b);
    };
    bool rejected = false;
    try { (void)f.probe.capture(false); } catch (const Error&) { rejected = true; }
    expect(rejected, "Published a snapshot after its world was detached during capture");
    expect(ProbeTestAccess::session_empty(f.probe), "Mid-capture transition did not clear caches");
    f.memory->on_read = {};
    f.expect_world(world_b);
}

void remote_slot_change_does_not_discard_other_players() {
    Fixture f;
    unsigned table_reads = 0;
    f.memory->on_read = [&](Address address, std::size_t size) {
        if (address == world_a + 0x210 && size == 64 && ++table_reads == 2)
            f.memory->ref(world_a + 0x218, 0);
    };
    const auto frame = f.probe.capture(false);
    expect(frame.world == world_a && frame.players.size() == 1 && frame.players[0].local,
        "Changing a remote slot discarded stable players or kept a stale entity");
    f.memory->on_read = {};
    f.memory->ref(world_a + 0x218, world_a + 0x500);
    f.expect_world(world_a);
}

void attribute_map_lifetime() {
    Fixture f;
    ProbeTestAccess::configure_vitals(f.probe);
    const Address player = world_a + 0x400;
    const auto make_map = [&](Address map, float health) {
        f.memory->ref(map + 8, metadata + 0x9000);
        f.memory->ref(map + 12, map + 0x100);
        f.memory->ref(map + 16, map + 0x200);
        f.memory->ref(map + 0x108, bytes_k);
        f.memory->set<std::uint32_t>(map + 0x10C, 4);
        f.memory->ref(map + 0x208, array_k);
        f.memory->set<std::uint32_t>(map + 0x20C, 4);
        const std::array<std::int16_t, 3> ids{11, 22, 33};
        for (std::size_t i = 0; i < ids.size(); ++i) {
            const auto attribute = map + 0x300 + i * 0x100;
            f.memory->set<std::int16_t>(map + 0x110 + i * 2, ids[i]);
            f.memory->ref(map + 0x210 + i * 4, attribute);
            f.memory->ref(attribute + 8, metadata + 0xA100);
            f.memory->set<std::int16_t>(attribute + 12, ids[i]);
            f.memory->ref(attribute + 16, i < 2 ? map + 0x600 + i * 0x100 : world_a + 0x800);
        }
        f.memory->set<Address>(metadata + 0xA1C0, metadata + 0xA000);
        f.memory->ref(map + 0x608, metadata + 0xB000);
        f.memory->set<float>(map + 0x610, health);
        f.memory->ref(map + 0x708, metadata + 0xB000);
        f.memory->set<float>(map + 0x710, 100);
    };
    Address cached_map = 0;
    auto result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(!result.hp && result.faction.empty(), "Uninitialized attributes retained stale values");
    const Address old_map = heap + 0x6000;
    const Address new_map = heap + 0x7000;
    make_map(old_map, 91);
    f.memory->ref(player + 20, old_map);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(result.hp == 91 && result.max_hp == 100 && result.faction == "Player",
        "Metadata-derived fields or inherited attributes were not read");
    expect(cached_map == old_map, "Active attribute map was not selected");
    make_map(new_map, 45);
    f.memory->ref(player + 20, new_map);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(result.hp == 45 && cached_map == new_map,
        "Moved attribute map reused an old live object of the same class");
    f.memory->set<std::int16_t>(new_map + 0x30C, 99);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(!result.hp && result.faction.empty(), "Reused attribute object with another ID was accepted");
    f.memory->set<std::int16_t>(new_map + 0x30C, 11);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(result.hp == 45, "Attributes did not recover after object replacement");
}

void changed_getter_invalidates_cached_code() {
    Fixture f;
    f.expect_world(world_a);
    ProbeTestAccess::seed_old_decoders(f.probe);
    const Address method = metadata + 0xE000;
    f.memory->set<Address>(method + 56, 0x12345000);
    ProbeTestAccess::force_getter_recheck(f.probe, method, 0x12344000);
    f.expect_world(world_a);
    expect(ProbeTestAccess::numeric_cache_empty(f.probe), "Changed JIT entry retained an old decoder program");
}
}

int main() {
    try {
        loading_and_reentry();
        table_replacement_and_reused_address();
        transition_during_capture();
        remote_slot_change_does_not_discard_other_players();
        attribute_map_lifetime();
        changed_getter_invalidates_cached_code();
        std::cout << "World loading, reentry, table replacement, address reuse and concurrent transition passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
