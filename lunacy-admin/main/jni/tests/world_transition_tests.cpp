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
    void read_exact(Address address, std::span<std::byte> destination) const override {
        if (on_exact) on_exact(address, destination.size());
        read(address, destination);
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
    std::function<void(Address, std::size_t)> on_exact;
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
    static void configure_packs(Probe& probe) {
        probe.resolved_[probe.cfg_.pack_class] = metadata + 0x9000;
        probe.pack_owner_layout_.owner_offset = 16;
        probe.pack_owner_layout_.name_offset = 20;
        probe.pack_owner_layout_.owner_type = metadata + 0xA000;
        for (unsigned i = 0; i < 3; ++i) {
            ClassInfo info{}; info.address = metadata + 0x9000 + i * 0x1000; info.instance_size = i == 0 ? 96 : 40;
            probe.types_[info.address] = info;
        }
        probe.coord_layout_.ready = true;
        probe.coord_layout_.order_verified = true;
        probe.coord_layout_.key = {true, 0, 72};
        for (std::size_t i = 0; i < 3; ++i) probe.coord_layout_.axes[i] = {true, 0, 48 + i * 8};
    }
    static std::uint64_t camera_searches(const Probe& probe) { return probe.camera_searches_; }
    static void name_metadata_recovery(Probe& current, Probe& next) {
        current.resolved_[current.cfg_.player_class] = remote_k;
        next.resolved_[next.cfg_.player_class] = remote_k;
        current.nickname_offset_.reset();
        current.profile_offset_ = 20;
        next.nickname_offset_ = 16;
        next.profile_offset_.reset();
        current.merge_name_layout(next);
        next.merge_name_layout(current);
        expect(current.nickname_offset_ == 16 && next.profile_offset_ == 20,
               "Complementary name metadata was not preserved during rediscovery");
        next.resolved_[next.cfg_.player_class] = local_k;
        next.profile_offset_.reset();
        next.merge_name_layout(current);
        expect(!next.profile_offset_, "Name layout crossed an unrelated class");
        const std::vector<ResolvedField> fields{
            {remote_k, "static", "LProfile;", 20, false},
            {local_k, "static", "LUnrelated;", 24, false},
            {remote_k, "static", "LProfile;", 20, false}};
        expect(Probe::profile_field(remote_k, fields) == 20,
               "A shadowed superclass field hid the player's profile");
        auto conflicting = fields;
        conflicting.push_back({remote_k, "static", "LProfile;", 28, false});
        expect(!Probe::profile_field(remote_k, conflicting), "Conflicting profile offsets were accepted");
    }
    static std::vector<ResolvedField> owned_fields(Address owner, const std::vector<ResolvedField>& resolved,
                                                    const std::vector<ResolvedField>& declared) {
        return Probe::merge_owned_fields(owner, resolved, declared);
    }
    static Player coordinates_with_camera(Probe& probe, Address object, const CameraData& camera) {
        probe.coord_layout_.ready = true;
        probe.coord_layout_.order_verified = true;
        probe.coord_layout_.key = {true, 0, 72};
        for (std::size_t i = 0; i < 3; ++i) probe.coord_layout_.axes[i] = {true, 0, 48 + i * 8};
        Player player{}; player.object = object; player.local = true;
        probe.populate_coordinates(player, &camera);
        return player;
    }
    static void configure_camera(Probe& probe) {
        for (const auto& [name, address, size] : std::vector<std::tuple<std::string, Address, int>>{
            {probe.cfg_.renderer_class, metadata + 0x9000, 32},
            {probe.cfg_.manager_class, metadata + 0xA000, 40},
            {probe.cfg_.camera_class, metadata + 0xB000, 128},
            {probe.cfg_.main_camera_class, metadata + 0xC000, 192},
            {probe.cfg_.matrix_class, metadata + 0xD000, 80},
            {probe.cfg_.origin_class, metadata + 0xE000, 40}}) {
            probe.resolved_[name] = address;
            ClassInfo info{}; info.address = address; info.instance_size = size;
            probe.types_[address] = info;
        }
        probe.cam_layout_.ready = true;
        probe.cam_layout_.camera_matrix_off = 76;
        probe.cam_layout_.camera_origin_off = 68;
        probe.cam_layout_.camera_subject_off = 144;
        for (std::size_t i = 0; i < 16; ++i) probe.cam_layout_.matrix_fields[i] = 12 + i * 4;
        probe.cam_layout_.origin_fields = {16, 32, 24};
    }
    static void configure_vitals(Probe& probe) {
        probe.resolved_[probe.cfg_.attr_map] = metadata + 0x9000;
        probe.resolved_[probe.cfg_.attr_instance] = metadata + 0xA000;
        probe.resolved_[probe.cfg_.java_float] = metadata + 0xB000;
        probe.vitals_layout_ = {true, 12, 12, 16, 16, 12, 16};
        probe.vitals_ids_ = {11, 22, 33};
    }
    static std::optional<std::size_t> attribute_value_field(const std::vector<ResolvedField>& fields) {
        return Probe::attribute_value_field(fields);
    }
    static void configure_profile(Probe& probe) {
        probe.nickname_offset_.reset();
        probe.profile_offset_ = 20;
        probe.resolved_[probe.cfg_.name_component] = 0;
    }
    static void configure_verified_profile_name(Probe& probe, Address type, std::size_t offset) {
        probe.resolved_[probe.cfg_.profile_name_class] = type;
        probe.profile_name_offset_ = offset;
    }
    static std::string read_nickname(const Probe& probe, Address object) { return probe.nickname(object); }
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
    static void seed_code_guard(Probe& probe, Address method, Address entry, bool leaf) {
        probe.capture_tick_ = 63;
        if (leaf) {
            const auto key = std::tuple{local_k, 2u, Address{17}};
            probe.leaf_code_cache_[key] = {std::byte{0xC3}};
            probe.leaf_code_guards_[key] = {method, entry};
        } else {
            probe.coord_layout_.ready = true;
            probe.coord_layout_.methods[0] = method;
            probe.coord_layout_.entries[0] = entry;
            probe.coord_code_guards_[0] = {std::byte{0xC3}};
        }
    }
    static bool guarded_leaf_exists(const Probe& probe) {
        return probe.leaf_code_cache_.contains({local_k, 2u, Address{17}});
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

void pack_lifetime() {
    Fixture f;
    auto& m = *f.memory;
    ProbeTestAccess::configure_packs(f.probe);
    const Address pack_a = heap + 0x4000, pack_b = heap + 0x6000;
    const auto string = [&](Address at, const std::u16string& value) {
        m.ref(at + 8, string_k); m.ref(at + 12, at + 0x80); m.set<std::uint8_t>(at + 20, 1);
        m.ref(at + 0x88, bytes_k); m.set<std::uint32_t>(at + 0x8C, static_cast<std::uint32_t>(value.size() * 2));
        for (std::size_t i = 0; i < value.size(); ++i) m.set<char16_t>(at + 0x90 + i * 2, value[i]);
    };
    const auto make_pack = [&](Address object, const std::u16string& name) {
        m.ref(object + 8, metadata + 0x9000); m.ref(object + 16, object + 0x200);
        m.ref(object + 0x208, metadata + 0xA000); m.ref(object + 0x214, object + 0x400);
        string(object + 0x400, name);
        m.set<std::uint64_t>(object + 48, (std::bit_cast<std::uint64_t>(100.0) - 0x21F50B148AC467ACull) ^ 0xCE9C1ED891FCFE9Dull);
        m.set<std::uint64_t>(object + 56, std::bit_cast<std::uint64_t>(200.0) - 0xBD061B8C017F1CD3ull);
        m.set<std::uint64_t>(object + 64, ((std::bit_cast<std::uint64_t>(300.0) - 0x2B6710C720C62F9Bull) ^ 0x6C7D43767227DC66ull) - 0x01A88254E22F4869ull);
    };
    make_pack(pack_a, u"Rindle"); make_pack(pack_b, u"NextWorld");
    m.ref(world_a + 0x21C, pack_a); m.ref(world_a + 0x220, pack_a);
    m.ref(world_b + 0x21C, pack_b);
    expect(f.probe.capture(false).packs.empty(), "Disabled pack capture collected objects");
    auto frame = f.probe.capture(false, true);
    expect(frame.packs.size() == 1 && frame.players.size() == 2 && frame.packs[0].nick == "Remains Rindle" &&
           frame.packs[0].x == 100 && frame.packs[0].y == 200 && frame.packs[0].z == 300,
           "Pack without a rendered label was lost or entered the player roster");
    string(pack_a + 0x400, u"SomeoneElse");
    expect(f.probe.capture(false, true).packs[0].nick == "Remains SomeoneElse", "Owner name was cached across a change");
    m.ref(pack_a + 16, 0);
    frame = f.probe.capture(false, true);
    expect(frame.packs.size() == 1 && frame.packs[0].nick == "Remains", "Missing owner hid a live pack");
    m.ref(pack_a + 16, pack_a + 0x200);
    expect(f.probe.capture(false, true).packs[0].nick == "Remains SomeoneElse", "Owner did not recover on the next capture");
    m.on_exact = [&](Address at, std::size_t) {
        if (at == pack_a + 0x214) throw ReadFailure("Pack owner temporarily unreadable");
    };
    frame = f.probe.capture(false, true);
    expect(frame.packs.size() == 1 && frame.packs[0].nick == "Remains" && frame.players.size() == 2,
           "Owner read failure discarded pack coordinates or players");
    m.on_exact = {};
    // Neither world has a localized render component. Names must come from each live owner.
    for (unsigned transition = 0; transition < 24; ++transition) {
        const bool next = transition % 2 == 0;
        const auto world = next ? world_b : world_a;
        const auto pack = next ? pack_b : pack_a;
        m.ref(root + 16, 0);
        expect(f.probe.capture(false, true).packs.empty(), "Loading retained previous-world packs");
        m.ref(root + 16, world);
        (void)f.probe.capture(false);
        // The synthetic fixture has no JIT methods; restore only its numeric decoder.
        (void)ProbeTestAccess::coordinates_with_camera(f.probe, pack, {});
        frame = f.probe.capture(false, true);
        expect(frame.world == world && frame.packs.size() == 1 && frame.packs[0].object == pack &&
               frame.packs[0].nick == (next ? "Remains NextWorld" : "Remains SomeoneElse") && frame.packs[0].x == 100,
               "Pack did not recover in the new world without a rendered label");
    }
    bool removed = false;
    m.on_exact = [&](Address at, std::size_t) {
        if (at == pack_a + 16 && !removed) {
            removed = true; m.ref(world_a + 0x21C, 0); m.ref(world_a + 0x220, 0);
        }
    };
    expect(f.probe.capture(false, true).packs.empty() && removed, "Removed pack survived final table validation");
    m.on_exact = {};
    m.ref(world_a + 0x21C, pack_a); m.ref(pack_a + 8, remote_k);
    expect(f.probe.capture(false, true).packs.empty(), "Reused address retained pack classification");
}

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
    const auto changed = f.probe.capture(false);
    expect(changed.world == world_b && changed.players.front().object == world_b + 0x400,
           "A retry published the detached world instead of the new world");
    f.memory->on_read = {};
    f.expect_world(world_b);
}

void missing_nickname_does_not_hide_players() {
    Fixture f;
    f.memory->ref(world_a + 0x410, 0);
    f.memory->ref(world_a + 0x510, 0);
    const auto roster = f.probe.capture(false);
    expect(roster.players.size() == 2 && roster.players.front().local,
        "Missing nicknames hid otherwise valid players");
    expect(roster.players.front().nick.empty() && roster.players.back().nick.empty(),
        "Missing nicknames were replaced with guessed values");
    f.memory->ref(world_a + 0x410, world_a + 0x800);
    f.memory->ref(world_a + 0x510, world_a + 0x800);
    auto recovered = f.probe.capture(false);
    for (unsigned i = 0; i < 32 && (recovered.players.front().nick.empty() || recovered.players.back().nick.empty()); ++i)
        recovered = f.probe.capture(false);
    expect(recovered.players.size() == 2 && !recovered.players.front().nick.empty() && !recovered.players.back().nick.empty(),
        "Nickname was not retried after becoming available");
}

void profile_name_rejects_ambiguous_strings() {
    Fixture f;
    ProbeTestAccess::configure_profile(f.probe);
    const auto player = world_a + 0x500;
    const auto profile = world_a + 0xA00;
    f.memory->ref(player + 20, profile);
    f.memory->ref(profile + 8, storage_k);
    f.memory->ref(profile + 12, world_a + 0x800);
    expect(ProbeTestAccess::read_nickname(f.probe, player) == "Player", "Profile nickname was not found");
    const auto other = world_a + 0xB00;
    const auto bytes = world_a + 0xC00;
    f.memory->ref(other + 8, string_k);
    f.memory->ref(other + 12, bytes);
    f.memory->ref(bytes + 8, bytes_k);
    f.memory->set<std::uint32_t>(bytes + 12, 5);
    const std::string name = "Other";
    for (std::size_t i = 0; i < name.size(); ++i) f.memory->set<char>(bytes + 16 + i, name[i]);
    f.memory->ref(profile + 16, other);
    bool rejected = false;
    try { (void)ProbeTestAccess::read_nickname(f.probe, player); } catch (const Error&) { rejected = true; }
    expect(rejected, "Ambiguous profile strings were accepted as nickname");
    ProbeTestAccess::configure_verified_profile_name(f.probe, storage_k, 12);
    expect(ProbeTestAccess::read_nickname(f.probe, player) == "Player", "Verified name field did not resolve an ambiguous profile");
}

void small_table_and_alternative_owner_remain_cached() {
    Fixture f;
    const Address alternative_type = metadata + 0xC000;
    f.memory->set<std::int32_t>(alternative_type + 8, 32);
    f.memory->ref(world_a + 0x108, alternative_type);
    f.memory->set<std::uint32_t>(world_a + 0x20C, 3);
    f.expect_world(world_a);
    ProbeTestAccess::seed_old_decoders(f.probe);
    f.expect_world(world_a);
    expect(!ProbeTestAccess::numeric_cache_empty(f.probe),
        "Valid small table with an alternative owner reset the session on every read");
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
    expect(!result.hp && result.max_hp == 100 && result.faction == "Player", "A bad HP attribute discarded unrelated valid attributes");
    f.memory->set<std::int16_t>(new_map + 0x30C, 11);
    f.memory->ref(new_map + 0x510, new_map + 0x600);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(result.hp == 45 && result.max_hp == 100 && result.faction.empty(), "A bad faction value discarded valid health");
    f.memory->ref(new_map + 0x510, world_a + 0x800);
    result = ProbeTestAccess::read_vitals(f.probe, player, cached_map);
    expect(result.hp == 45, "Attributes did not recover after object replacement");
}

void attribute_current_value_selection() {
    const std::vector<ResolvedField> known_key{{42, "transient", "S", 12, false}, {42, "short", "Ljava/lang/String;", 16, false}};
    const auto key = ProbeTestAccess::owned_fields(42, known_key,
        {{42, "transient", "S", 12, false}, {42, "decoy", "S", 16, false}});
    expect(key.size() == 2 && key[1].descriptor == "Ljava/lang/String;",
           "A false declaration poisoned a confirmed attribute-key layout");
    const auto owned = ProbeTestAccess::owned_fields(42,
        {{43, "byte", "Ljava/lang/Object;", 16, false}},
        {{42, "byte", "Ljava/lang/Object;", 24, false}, {42, "ignored", "", 28, false}});
    expect(owned.size() == 1 && ProbeTestAccess::attribute_value_field(owned) == 24,
           "Foreign or unreadable fields displaced the declared current attribute");
    const std::vector<ResolvedField> fields{
        {0, "boolean", "Ljava/lang/Object;", 28, false},
        {0, "byte", "Ljava/lang/Object;", 24, false},
    };
    expect(ProbeTestAccess::attribute_value_field(fields) == 24, "Default attribute was selected instead of current value");
    auto ambiguous = fields;
    ambiguous[1].name = "changed";
    expect(!ProbeTestAccess::attribute_value_field(ambiguous), "Ambiguous attribute fields were guessed");
    ambiguous.pop_back();
    expect(ProbeTestAccess::attribute_value_field(ambiguous) == 28, "Single attribute value was not resolved");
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

void changed_machine_code_invalidates_cache() {
    Fixture f;
    f.expect_world(world_a);
    const Address method = metadata + 0xE000, entry = metadata + 0xE100;
    f.memory->set<Address>(method + 56, entry);
    f.memory->set<std::uint8_t>(entry, 0x90);
    ProbeTestAccess::seed_code_guard(f.probe, method, entry, false);
    f.expect_world(world_a);
    expect(ProbeTestAccess::numeric_cache_empty(f.probe), "Changed getter bytes retained decoder state");
    ProbeTestAccess::seed_code_guard(f.probe, method, entry, true);
    f.expect_world(world_a);
    expect(!ProbeTestAccess::guarded_leaf_exists(f.probe), "Changed leaf bytes retained stale arithmetic");
    f.memory->set<std::uint8_t>(entry, 0xC3);
    ProbeTestAccess::seed_code_guard(f.probe, method, entry, true);
    f.memory->set<Address>(method + 56, entry + 16);
    f.expect_world(world_a);
    expect(!ProbeTestAccess::guarded_leaf_exists(f.probe), "Recompiled leaf retained stale arithmetic");
}

void main_camera_binding() {
    Fixture f;
    ProbeTestAccess::configure_camera(f.probe);
    auto& m = *f.memory;
    const Address renderer = heap + 0x4000, manager = heap + 0x4100;
    const Address stopped = heap + 0x4200, main = heap + 0x4300, replacement = heap + 0x4400;
    const Address matrix = heap + 0x4500, stale_matrix = heap + 0x4600, origin = heap + 0x4700;
    m.ref(root + 20, renderer); m.ref(renderer + 8, metadata + 0x9000);
    m.ref(renderer + 16, manager); m.ref(manager + 8, metadata + 0xA000);
    m.ref(manager + 12, stopped); m.ref(stopped + 8, metadata + 0xB000);
    m.ref(stopped + 76, stale_matrix); m.ref(stopped + 68, origin);
    m.ref(manager + 24, main); m.ref(main + 8, metadata + 0xC000);
    m.ref(main + 76, matrix); m.ref(main + 68, origin); m.ref(main + 80, stale_matrix);
    m.ref(main + 144, world_a + 0x400);
    m.ref(replacement + 8, metadata + 0xC000); m.ref(replacement + 76, matrix); m.ref(replacement + 68, origin);
    m.ref(replacement + 80, stale_matrix);
    m.ref(replacement + 144, world_a + 0x400);
    m.ref(matrix + 8, metadata + 0xD000); m.ref(stale_matrix + 8, metadata + 0xD000);
    m.ref(origin + 8, metadata + 0xE000);
    const std::array<float, 16> perspective{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, -1.002f, -1, 0, 0, -.2f, 0};
    for (unsigned i = 0; i < 16; ++i) {
        m.set<float>(matrix + 12 + i * 4, perspective[i]);
        m.set<float>(stale_matrix + 12 + i * 4, 99.0f);
    }
    auto camera = f.probe.sample_camera();
    expect(camera.valid && camera.camera_object == main && camera.matrix_object == matrix,
           "Stopped auxiliary camera or arbitrary matrix was selected");
    const auto searches = ProbeTestAccess::camera_searches(f.probe);
    for (unsigned frame = 0; frame < 256; ++frame) {
        m.set<float>(matrix + 12, 1.0f + float(frame) / 256.0f);
        const auto live = f.probe.sample_camera();
        expect(live.valid && live.camera_object == main && live.view_projection[0] == 1.0f + float(frame) / 256.0f,
               "A bound camera failed to publish its current matrix");
    }
    expect(ProbeTestAccess::camera_searches(f.probe) == searches, "A healthy camera was periodically rediscovered");
    unsigned read_faults = 0;
    m.on_exact = [&](Address address, std::size_t) {
        if (address == matrix && read_faults++ == 0) throw ReadFailure("One-shot camera read failure");
    };
    expect(f.probe.sample_camera().valid && ProbeTestAccess::camera_searches(f.probe) == searches,
           "One failed camera read discarded the binding or blanked the frame");
    m.on_exact = {};
    unsigned matrix_reads = 0;
    m.on_exact = [&](Address address, std::size_t) {
        if (address == matrix && ++matrix_reads == 2) m.set<float>(matrix + 12, 3.0f);
    };
    const auto coherent = f.probe.sample_camera();
    expect(coherent.valid && coherent.view_projection[0] == 3.0f && ProbeTestAccess::camera_searches(f.probe) == searches,
           "A changing matrix was published torn or caused camera rediscovery");
    m.on_exact = {};
    unsigned table_faults = 0;
    m.on_exact = [&](Address address, std::size_t) {
        if (address == world_a + 0x210 && table_faults++ == 0) throw ReadFailure("One-shot roster read failure");
    };
    expect(f.probe.sample_camera().valid && ProbeTestAccess::camera_searches(f.probe) == searches,
           "A transient roster read cleared the independently valid camera route");
    m.on_exact = {};
    const Address new_table = heap + 0x5000;
    m.ref(new_table + 8, array_k); m.set<std::uint32_t>(new_table + 12, 16);
    m.ref(new_table + 16, world_a + 0x400); m.ref(new_table + 24, world_a + 0x500);
    m.ref(world_a + 0x110, new_table);
    expect(f.probe.sample_camera().valid && ProbeTestAccess::camera_searches(f.probe) == searches,
           "Replacing an entity table in the same world discarded the camera route");
    m.set<float>(matrix + 12, 2.0f);
    camera = f.probe.sample_camera();
    expect(camera.valid && camera.view_projection[0] == 2.0f, "Camera matrix stopped refreshing");
    m.ref(manager + 24, replacement);
    expect(f.probe.sample_camera().camera_object == replacement, "Camera address was retained after replacement");
    m.ref(replacement + 76, 0);
    expect(!f.probe.sample_camera().valid, "Missing VP field selected an unrelated matrix");
    m.ref(replacement + 76, matrix);
    m.on_exact = [&](Address address, std::size_t) {
        if (address == matrix) throw ReadFailure("Simulated partial camera read");
    };
    expect(!f.probe.sample_camera().valid, "Partial camera read was accepted");
    expect(ProbeTestAccess::camera_searches(f.probe) == searches,
           "Persistent frame-read failure triggered repeated camera discovery");
    m.on_exact = {};
    expect(f.probe.sample_camera().valid, "Camera did not recover after partial read");
    unsigned changing_matrix = 0;
    m.on_exact = [&](Address address, std::size_t) {
        if (address == matrix) m.set<float>(matrix + 12, 1.0f + float(++changing_matrix) / 16.0f);
    };
    const auto torn = f.probe.sample_camera();
    expect(!torn.valid && torn.status == CameraStatus::ChangedFrame && changing_matrix == 6 &&
           ProbeTestAccess::camera_searches(f.probe) == searches,
           "A continuously changing matrix was published stale or exceeded its bounded read budget");
    m.on_exact = {};
    for (unsigned i = 0; i < 16; ++i) m.set<float>(matrix + 12 + i * 4, 0.0f);
    auto invalid = f.probe.sample_camera();
    expect(!invalid.valid && invalid.status == CameraStatus::InvalidMatrix, "Zero-filled VP matrix was accepted");
    for (unsigned i = 0; i < 16; ++i) m.set<float>(matrix + 12 + i * 4, perspective[i]);
    expect(f.probe.sample_camera().valid, "Camera did not recover after VP reinitialization");
    m.on_read = [&](Address address, std::size_t) {
        if (address == matrix) m.ref(manager + 24, main);
    };
    const auto switched = f.probe.sample_camera();
    expect(!switched.valid || switched.camera_object == main, "Detached camera chain was published");
    m.on_read = {};
    expect(f.probe.sample_camera().valid, "Camera failed to recover after chain change");
}

void camera_across_repeated_worlds() {
    Fixture f;
    ProbeTestAccess::configure_camera(f.probe);
    auto& m = *f.memory;
    const Address renderer = heap + 0x6000;
    m.ref(root + 20, renderer); m.ref(renderer + 8, metadata + 0x9000);
    for (unsigned generation = 0; generation < 3; ++generation) {
        const Address world = heap + 0x1000 + generation * 0x1000;
        f.make_world(world);
        const Address manager = heap + 0x6100 + generation * 0x100;
        const Address camera = heap + 0x6800 + generation * 0x100;
        const Address matrix = heap + 0x7000 + generation * 0x100;
        const Address origin = heap + 0x7800 + generation * 0x100;
        m.ref(manager + 8, metadata + 0xA000); m.ref(manager + 24, camera);
        m.ref(camera + 8, metadata + 0xC000); m.ref(camera + 76, matrix); m.ref(camera + 68, origin);
        m.ref(camera + 144, world + 0x400);
        m.ref(matrix + 8, metadata + 0xD000); m.ref(origin + 8, metadata + 0xE000);
        const std::array<float, 16> perspective{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, -1.002f, -1, 0, 0, -.2f, 0};
        for (unsigned i = 0; i < 16; ++i) m.set<float>(matrix + 12 + i * 4, perspective[i]);
        m.ref(renderer + 16 + generation * 4, manager);
        m.ref(root + 16, world);
        auto snapshot = f.probe.capture(false);
        expect(snapshot.world == world && snapshot.camera.valid && snapshot.camera.camera_object == camera &&
               snapshot.camera.matrix_object == matrix, "Old manager camera suppressed rendering after a location change");
        m.ref(root + 16, 0);
        expect(f.probe.capture(false).players.empty(), "Loading retained a camera from the previous world");
        m.ref(root + 16, world);
        expect(f.probe.capture(false).camera.valid, "Camera did not recover after loading");
    }
    const Address replacement_renderer = heap + 0x8000;
    m.ref(replacement_renderer + 8, metadata + 0x9000);
    m.ref(replacement_renderer + 16, heap + 0x6300);
    m.ref(root + 24, replacement_renderer);
    m.ref(renderer + 24, 0);
    const auto replacement = f.probe.capture(false);
    expect(replacement.camera.valid && replacement.camera.camera_object == heap + 0x6A00,
           "Cached old renderer prevented discovery of the current renderer");
}

void camera_lag_preserves_coordinate_layout() {
    Fixture f;
    auto& m = *f.memory;
    const Address object = world_a + 0x400;
    m.set<std::uint64_t>(object + 48, (std::bit_cast<std::uint64_t>(100.0) - 0x21F50B148AC467ACull) ^ 0xCE9C1ED891FCFE9Dull);
    m.set<std::uint64_t>(object + 56, std::bit_cast<std::uint64_t>(200.0) - 0xBD061B8C017F1CD3ull);
    m.set<std::uint64_t>(object + 64, ((std::bit_cast<std::uint64_t>(300.0) - 0x2B6710C720C62F9Bull) ^ 0x6C7D43767227DC66ull) - 0x01A88254E22F4869ull);
    m.set<std::uint64_t>(object + 72, 0);
    CameraData delayed{}; delayed.valid = true;
    const auto player = ProbeTestAccess::coordinates_with_camera(f.probe, object, delayed);
    const auto layout = f.probe.coordinate_layout();
    expect(player.x == 100 && player.y == 200 && player.z == 300 && layout.ready && layout.order_verified,
           "Delayed camera destroyed the verified coordinate decoder layout");
    ProbeTestAccess::configure_camera(f.probe);
    const Address renderer = heap + 0x6000, manager = heap + 0x6100;
    const Address main = heap + 0x6200, stopped = heap + 0x6300, matrix = heap + 0x6400;
    const Address origin = heap + 0x6500, old_origin = heap + 0x6600;
    m.ref(root + 20, renderer); m.ref(renderer + 8, metadata + 0x9000);
    m.ref(renderer + 16, manager); m.ref(manager + 8, metadata + 0xA000);
    m.ref(manager + 12, stopped); m.ref(manager + 24, main);
    m.ref(matrix + 8, metadata + 0xD000);
    m.ref(origin + 8, metadata + 0xE000); m.ref(old_origin + 8, metadata + 0xE000);
    for (const auto camera : {main, stopped}) {
        m.ref(camera + 8, metadata + 0xC000); m.ref(camera + 144, object);
        m.ref(camera + 76, matrix); m.ref(camera + 68, camera == main ? origin : old_origin);
    }
    const std::array<float, 16> perspective{1, 0, 0, 0, 0, 1, 0, 0, 0, 0, -1.002f, -1, 0, 0, -.2f, 0};
    for (unsigned i = 0; i < 16; ++i) m.set<float>(matrix + 12 + i * 4, perspective[i]);
    m.set<double>(origin + 16, 100); m.set<double>(origin + 32, 200); m.set<double>(origin + 24, 300);
    m.set<double>(old_origin + 16, 1000);
    const auto current = f.probe.capture(false);
    expect(current.camera.valid && current.camera.camera_object == main,
           "A stopped camera sharing the same player hid the current camera");
    m.set<double>(origin + 16, 1000);
    const auto delayed_frame = f.probe.capture(false);
    expect(!delayed_frame.camera.valid && delayed_frame.camera.status == CameraStatus::OriginMismatch &&
           f.probe.coordinate_layout().order_verified, "Camera delay poisoned world coordinate state");
    m.set<double>(origin + 16, 100);
    expect(f.probe.capture(false).camera.valid, "Camera did not recover on the next matching position frame");
}
}

int main() {
    try {
        {
            Fixture current, next;
            ProbeTestAccess::name_metadata_recovery(current.probe, next.probe);
        }
        pack_lifetime();
        loading_and_reentry();
        table_replacement_and_reused_address();
        transition_during_capture();
        missing_nickname_does_not_hide_players();
        profile_name_rejects_ambiguous_strings();
        small_table_and_alternative_owner_remain_cached();
        remote_slot_change_does_not_discard_other_players();
        attribute_map_lifetime();
        attribute_current_value_selection();
        changed_getter_invalidates_cached_code();
        changed_machine_code_invalidates_cache();
        main_camera_binding();
        camera_across_repeated_worlds();
        camera_lag_preserves_coordinate_layout();
        std::cout << "World loading, reentry, table replacement, address reuse and concurrent transition passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
