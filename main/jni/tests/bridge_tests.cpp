#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"
#include <hypercall/hypercall_def.h>

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

#include <algorithm>
#include <array>
#include <cstring>
#include <functional>
#include <iostream>
#include <map>

using namespace jvm_bridge;

namespace {
constexpr Address klass_region = 0x10000000;
constexpr Address metadata = 0x10000000000;
constexpr Address object_class = klass_region + 0x100;
constexpr Address child_class = klass_region + 0x500;
constexpr Address duplicate_class = klass_region + 0x900;

void expect(bool condition, const char* message) {
    if (!condition) throw std::runtime_error(message);
}

void rejects(const std::function<void()>& action, const char* message) {
    try { action(); } catch (const Error&) { return; }
    throw std::runtime_error(message);
}

class FixtureMemory final : public Memory {
public:
    FixtureMemory() {
        id.pid = 42;
        id.creation_time = 1234;
        id.module_base = 0x50000000;
        id.module_size = 0x10000;
        id.sha256 = std::string(64, 'a');
        storage.emplace(klass_region, std::vector<std::byte>(0x2000));
        storage.emplace(metadata, std::vector<std::byte>(0x10000));
    }
    void read(Address address, std::span<std::byte> destination) const override {
        if (transient_reads) { --transient_reads; throw ReadFailure("Transient fixture read"); }
        if (!running || (fault && address <= fault && destination.size() > fault - address))
            throw Error("Incomplete fixture read");
        const auto [data, offset] = locate(address, destination.size());
        std::copy_n(data->begin() + offset, destination.size(), destination.begin());
    }
    std::vector<Region> regions() const override {
        std::vector<Region> output;
        for (const auto& [base, data] : storage) output.push_back({base, data.size(), true, true, writable_regions});
        return output;
    }
    const Identity& identity() const noexcept override { return id; }
    bool alive() const noexcept override { return running; }
    template<class T> void set(Address address, T value) {
        const auto [data, offset] = locate(address, sizeof(T));
        std::memcpy(const_cast<std::byte*>(data->data()) + offset, &value, sizeof(T));
    }
    void symbol(Address address, std::string_view text) {
        set<std::uint16_t>(address, static_cast<std::uint16_t>(text.size()));
        const auto [data, offset] = locate(address + 6, text.size());
        std::memcpy(const_cast<std::byte*>(data->data()) + offset, text.data(), text.size());
    }
    Identity id;
    bool running = true;
    bool writable_regions = true;
    Address fault{};
    mutable unsigned transient_reads{};
private:
    std::pair<const std::vector<std::byte>*, std::size_t> locate(Address address, std::size_t size) const {
        for (const auto& [base, data] : storage)
            if (address >= base && address - base <= data.size() && size <= data.size() - (address - base))
                return {&data, static_cast<std::size_t>(address - base)};
        throw Error("Fixture address outside mapped memory");
    }
    std::map<Address, std::vector<std::byte>> storage;
};

struct Fixture {
    std::shared_ptr<FixtureMemory> memory = std::make_shared<FixtureMemory>();
    Profile profile;
    ScanOptions options;
    Fixture() {
        profile.sha256 = memory->id.sha256;
        profile.image_size = memory->id.module_size;
        profile.klass_vptr_rva = 0x100;
        profile.pool_vptr_rva = 0x200;
        profile.method_vptr_rva = 0x300;
        options.min_class_region = 0x1000;
        options.max_class_region = 0x10000;
        options.chunk_bytes = 0x1000;
        klass(object_class, 0, 0x70000);
        klass(child_class, object_class, 0x80000);
        klass(duplicate_class, object_class, 0x90000);
        memory->symbol(metadata + 0x2000, "java/lang/Object");
        memory->symbol(metadata + 0x2100, "sample/Thing");
        memory->symbol(metadata + 0x2200, "[Ljava/lang/Object;");
        memory->set<Address>(object_class + profile.klass_array_name, metadata + 0x2200);
        pool(metadata + 0x100, object_class, metadata + 0x1000, metadata + 0x2000);
        pool(metadata + 0x400, child_class, metadata + 0x1100, metadata + 0x2100);
        pool(metadata + 0x700, duplicate_class, metadata + 0x1200, metadata + 0x2100);
        memory->symbol(metadata + 0x2400, "wrong/ForeignName");
        memory->set<std::uint32_t>(metadata + 0x1000, 5);
        memory->set<std::uint8_t>(metadata + 0x1007, profile.utf8_tag);
        memory->set<std::uint8_t>(metadata + 0x1008, profile.class_tag);
        memory->set<Address>(metadata + 0x100 + profile.pool_entries + 24, metadata + 0x2400);
        memory->set<Address>(metadata + 0x100 + profile.pool_entries + 32, child_class);
        memory->set<Address>(metadata + 0x5000, memory->id.module_base + profile.method_vptr_rva);
        memory->set<Address>(metadata + 0x5008, 0x50007000);
    }
    void klass(Address address, Address parent, Address loader) {
        memory->set<Address>(address, memory->id.module_base + profile.klass_vptr_rva);
        memory->set<std::int32_t>(address + profile.klass_size, 16);
        memory->set<std::int32_t>(address + profile.klass_vtable_length, 1);
        memory->set<Address>(address + profile.klass_super, parent);
        memory->set<Address>(address + profile.klass_loader, loader);
        memory->set<Address>(address + profile.klass_vtable, metadata + 0x5000);
    }
    void pool(Address address, Address owner, Address tags, Address name) {
        memory->set<Address>(address, memory->id.module_base + profile.pool_vptr_rva);
        memory->set<Address>(address + profile.pool_tags, tags);
        memory->set<Address>(address + profile.pool_holder, owner);
        memory->set<std::uint32_t>(tags, 3);
        memory->set<std::uint8_t>(tags + 5, profile.utf8_tag);
        memory->set<std::uint8_t>(tags + 6, profile.class_tag);
        memory->set<Address>(address + profile.pool_entries + 8, name);
        memory->set<Address>(address + profile.pool_entries + 16, owner);
    }
};

}

int main() {
    try {
        Fixture fixture;
        Bridge bridge(fixture.memory, fixture.profile, fixture.options);
        rejects([&] { bridge.classes(); }, "Uninitialized catalog accepted");
        const auto stats = bridge.refresh();
        expect(stats.classes == 3 && stats.named == 3 && stats.constant_pools == 3, "Catalog discovery failed");
        Fixture protected_metadata;
        protected_metadata.memory->writable_regions = false;
        protected_metadata.options.max_class_region = 0x1000;
        Bridge protected_bridge(protected_metadata.memory, protected_metadata.profile, protected_metadata.options);
        expect(protected_bridge.refresh().classes == 3,
               "Read-only metadata in a coalesced region larger than the scan window was skipped");
        expect(bridge.find_class("java/lang/Object").address == object_class, "Class lookup failed");
        rejects([&] { bridge.find_class("sample/Thing", 0x80000); }, "Candidate name accepted as verified");
        rejects([&] { bridge.find_class("sample/Thing", {}, NamePolicy::AllowPoolCandidates); }, "Ambiguous class silently selected");
        expect(bridge.find_class("sample/Thing", 0x80000, NamePolicy::AllowPoolCandidates).address == child_class, "Loader-qualified lookup failed");
        expect(bridge.is_assignable_to(child_class, object_class), "Superclass relation lost");
        expect(!bridge.is_assignable_to(object_class, child_class), "Reverse assignment accepted");
        expect(bridge.hierarchy(child_class).size() == 2, "Superclass chain failed");
        const auto pool = bridge.constant_pool(child_class);
        expect(pool.holder == child_class && pool.entries[1].utf8 == "sample/Thing", "ConstantPool decode failed");
        const auto methods = bridge.virtual_methods(object_class);
        expect(methods.size() == 1 && methods[0].entry_candidate == 0x50007000, "Virtual method read failed");
        fixture.memory->set<Address>(metadata + 0x5000, 0);
        rejects([&] { bridge.virtual_methods(object_class); }, "Stale Method object accepted");
        fixture.memory->set<Address>(metadata + 0x5000, fixture.memory->id.module_base + fixture.profile.method_vptr_rva);

        fixture.memory->set<Address>(child_class + fixture.profile.klass_super, duplicate_class);
        rejects([&] { bridge.get_class(child_class); }, "Stale superclass accepted");
        fixture.memory->set<Address>(child_class + fixture.profile.klass_super, object_class);
        fixture.memory->set<std::uint32_t>(metadata + 0x1100, 0xFFFFFFFF);
        rejects([&] { bridge.constant_pool(child_class); }, "Corrupt CP length accepted");
        fixture.memory->set<std::uint32_t>(metadata + 0x1100, 3);
        fixture.memory->fault = metadata + 0x100;
        rejects([&] { bridge.refresh(); }, "Incomplete scan committed");
        rejects([&] { bridge.classes(); }, "Old catalog reused after failed refresh");
        fixture.memory->fault = 0;
        bridge.refresh();
        fixture.pool(metadata + 0xA00, object_class, metadata + 0x1300, metadata + 0x2000);
        bridge.refresh();
        rejects([&] { bridge.constant_pool(object_class); }, "Ambiguous ConstantPool silently selected");
        fixture.memory->running = false;
        rejects([&] { bridge.find_class("java/lang/Object"); }, "Exited process accepted");

        Fixture wrong;
        wrong.profile.sha256[0] = 'b';
        rejects([&] { Bridge rejected(wrong.memory, wrong.profile, wrong.options); }, "Wrong build accepted");
        Fixture method_fixture;
        const Address method_pool = metadata + 0x100;
        const Address method_cache = metadata + 0x6000;
        method_fixture.memory->set<std::int32_t>(object_class + method_fixture.profile.klass_vtable_length, 2);
        method_fixture.memory->set<Address>(object_class + method_fixture.profile.klass_vtable + 8, metadata + 0x5100);
        method_fixture.memory->set<std::uint32_t>(metadata + 0x1000, 9);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 5, 6);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 6, 7);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 7, 10);
        method_fixture.memory->set<std::uint8_t>(metadata + 0x1004 + 8, 10);
        method_fixture.memory->symbol(metadata + 0x2700, "float");
        method_fixture.memory->symbol(metadata + 0x2800, "()D");
        method_fixture.memory->set<Address>(method_pool + 80 + 5 * 8, (6ull << 16) | 2);
        method_fixture.memory->set<Address>(method_pool + 80 + 6 * 8, (8ull << 16) | 7);
        method_fixture.memory->set<Address>(method_pool + 80 + 7 * 8, metadata + 0x2700);
        method_fixture.memory->set<Address>(method_pool + 80 + 8 * 8, metadata + 0x2800);
        method_fixture.memory->set<Address>(method_pool + method_fixture.profile.pool_cache, method_cache);
        method_fixture.memory->set<std::uint32_t>(method_cache, 2);
        method_fixture.memory->set<Address>(method_cache + 8, method_pool);
        method_fixture.memory->set<Address>(method_cache + 16 + 16, 5);
        Bridge methods_bridge(method_fixture.memory, method_fixture.profile, method_fixture.options);
        methods_bridge.refresh();
        expect(!methods_bridge.resolve_method_slot(object_class, "float", "()D"), "Unresolved method cache entry became slot zero");
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 8, object_class);
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 16, 5ull | (0x86ull << 24));
        method_fixture.memory->set<Address>(method_cache + 16 + 32 + 24, 1);
        expect(methods_bridge.resolve_method_slot(object_class, "float", "()D") == 1, "Unresolved cache masked resolved method slot");
        Fixture transient;
        Bridge retrying(transient.memory, transient.profile, transient.options);
        transient.memory->transient_reads = 1;
        expect(retrying.refresh().attempts == 2, "Transient snapshot did not restart from scratch");
        transient.memory->transient_reads = 100;
        rejects([&] { retrying.refresh(); }, "Retry limit ignored");
        expect(transient.memory->transient_reads == 97, "Refresh attempts were not bounded");
        const std::array<std::byte, 8> modified{
            std::byte{0xC0}, std::byte{0x80}, std::byte{0xED}, std::byte{0xA0},
            std::byte{0xBD}, std::byte{0xED}, std::byte{0xB8}, std::byte{0x80}};
        expect(decode_modified_utf8(modified) == std::string("\0\xF0\x9F\x98\x80", 5), "Modified UTF-8 conversion failed");
        const std::array<std::byte, 2> invalid{std::byte{0xC1}, std::byte{0x81}};
        rejects([&] { decode_modified_utf8(invalid); }, "Overlong modified UTF-8 accepted");

        expect(hypercall_primary_key == 0xC85B && hypercall_secondary_key == 0x5D,
               "Updated hyper-reV keys mismatch");
        expect(hypercall_protocol_identity == 0x9F3A7C5E81D42001ull &&
               hypercall_session_secret == 0xD64F8A23E91C7B55ull,
               "Updated hyper-reV session constants mismatch");
        virt_memory_op_hypercall_info_t vm_op{};
        vm_op.primary_key = hypercall_primary_key;
        vm_op.secondary_key = hypercall_secondary_key;
        vm_op.call_type = hypercall_type_t::guest_virtual_memory_operation;
        vm_op.memory_operation = memory_operation_t::read_operation;
        vm_op.address_of_page_directory = 0x1A2B3C000ull >> 12;
        const hypercall_info_t packed{.value = vm_op.value};
        expect(packed.primary_key == 0xC85B && packed.secondary_key == 0x5D &&
               packed.call_type == hypercall_type_t::guest_virtual_memory_operation,
               "Hypercall bitfield packing failed");
        expect(default_profile_sha256().size() == 64 &&
               JVM_OBF_STR("jvm.dll") == "jvm.dll" &&
               obf::hash_ci("NTOSKRNL.EXE") == obf::hash_ci("ntoskrnl.exe"),
               "Compile-time obfuscation/hash contract failed");
        rejects([&] { open_process(4, L"jvm.dll", TransportBackend::Win32); }, "Invalid Win32 JVM target accepted");
        const auto native = open_win32_process(GetCurrentProcessId(), L"ntdll.dll");
        expect(native->alive() && native->identity().transport == "win32" &&
               native->identity().sha256.size() == 64 &&
               native->identity().sha256 != default_profile_sha256(),
               "Win32 transport did not verify the actual module identity");
        std::array<std::byte, 2> native_mz{};
        native->read(native->identity().module_base, native_mz);
        expect(native_mz[0] == std::byte{'M'} && native_mz[1] == std::byte{'Z'}, "Win32 module read failed");
        const auto native_regions = native->regions();
        expect(!native_regions.empty() && std::all_of(native_regions.begin(), native_regions.end(),
            [](const Region& r) { return r.readable && r.size != 0; }), "Win32 memory region enumeration failed");
        rejects([&] { native->read(0, native_mz); }, "Invalid Win32 address accepted");
        if (!hyperv_available()) {
            rejects([&] { open_hyperv_process(4, L"jvm.dll"); }, "Inactive hyper-reV accepted");
        } else {
            const auto exp_pid = find_process_id(L"explorer.exe");
            expect(exp_pid > 4, "Live EPROCESS discovery of explorer.exe failed");
            const auto live_mem = open_hyperv_process(exp_pid, L"ntdll.dll");
            expect(live_mem->identity().pid == exp_pid &&
                   live_mem->identity().target_cr3 != 0 &&
                   live_mem->identity().module_base != 0 &&
                   live_mem->alive(),
                   "Live hyper-reV memory transport verification failed");
            std::array<std::byte, 2> mz{};
            live_mem->read(live_mem->identity().module_base, mz);
            expect(mz[0] == std::byte{'M'} && mz[1] == std::byte{'Z'},
                   "Live hyper-reV virtual memory read of remote ntdll.dll failed");
            std::cout << "live hyper-reV active: explorer_pid=" << exp_pid
                      << " target_cr3=0x" << std::hex << live_mem->identity().target_cr3
                      << " ntdll_base=0x" << live_mem->identity().module_base << std::dec << '\n';
        }
        std::cout << "bridge contract passed\n";
        return 0;
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
