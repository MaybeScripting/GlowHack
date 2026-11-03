#pragma once

#include <cstddef>
#include <array>
#include <cstdint>
#include <memory>
#include <optional>
#include <shared_mutex>
#include <span>
#include <stdexcept>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

struct _ex_base : std::runtime_error {
    using std::runtime_error::runtime_error;
};
struct _ex_io : _ex_base { using _ex_base::_ex_base; };
struct _ex_mut : _ex_base { using _ex_base::_ex_base; };

namespace jvm_bridge {

using Address = std::uint64_t;
using Error = ::_ex_base;
using ReadFailure = ::_ex_io;
using ChangedData = ::_ex_mut;

struct Region {
    Address address{};
    std::uint64_t size{};
    bool readable{};
    bool private_memory{};
    bool writable{};
};

struct Identity {
    std::uint32_t pid{};
    std::uint64_t creation_time{};
    Address module_base{};
    std::uint64_t module_size{};
    std::uint32_t module_timestamp{};
    std::string module_path;
    std::string sha256;
    std::string transport;
    Address target_cr3{};
};

enum class TransportBackend {
    Auto,
    Hyperv,
    Win32
};

class Memory {
public:
    virtual ~Memory() = default;
    virtual void read(Address address, std::span<std::byte> destination) const = 0;
    virtual void read_exact(Address address, std::span<std::byte> destination) const { read(address, destination); }
    virtual std::vector<Region> regions() const = 0;
    virtual const Identity& identity() const noexcept = 0;
    virtual bool alive() const noexcept = 0;
    virtual bool writable() const noexcept { return false; }
    virtual std::size_t write(Address, std::span<const std::byte>) const { return 0; }
};

std::string default_profile_sha256();
std::string hash_module_file(std::string_view utf8_path);
void scrub_process_identity() noexcept;
void set_runtime_unlock_key(std::uint64_t key) noexcept;
bool hyperv_available() noexcept;
std::uint32_t find_process_id(std::wstring_view image_name = {});

struct DisplayAffinityStealthGuard {
    Address tag_wnd{};
    Address prop_entry_va{};
    std::uint64_t original_affinity{};
    bool active{};
};

DisplayAffinityStealthGuard install_display_affinity_stealth(void* hwnd) noexcept;
void remove_display_affinity_stealth(DisplayAffinityStealthGuard& guard) noexcept;

std::shared_ptr<const Memory> open_process(std::uint32_t pid = 0,
                                           std::wstring_view module = {},
                                           TransportBackend backend = TransportBackend::Auto);

std::shared_ptr<const Memory> open_hyperv_process(std::uint32_t pid = 0,
                                                  std::wstring_view module = {});

std::shared_ptr<const Memory> open_win32_process(std::uint32_t pid,
                                                 std::wstring_view module = {});

struct Profile {
    std::string sha256 = default_profile_sha256();
    std::uint64_t image_size = 0x7236000;
    Address klass_vptr_rva = 0x34687A0;
    Address pool_vptr_rva = 0x3380C50;
    Address method_vptr_rva = 0x34F7CC0;
    std::size_t symbol_body = 0x06;
    std::size_t klass_header = 0x1D8;
    std::size_t klass_size = 0x08;
    std::size_t klass_vtable_length = 0x0C;
    std::size_t klass_flags = 0x20;
    std::size_t klass_loader = 0x30;
    std::size_t klass_mirror = 0x98;
    std::size_t klass_interfaces = 0xB8;
    std::size_t klass_super = 0xC0;
    std::size_t klass_array_name = 0xE0;
    std::size_t klass_vtable = 0x1D8;
    std::size_t pool_tags = 0x10;
    std::size_t pool_holder = 0x28;
    std::size_t pool_cache = 0x40;
    std::size_t pool_entries = 0x50;
    std::uint8_t field_tag = 4;
    std::uint8_t nat_tag = 7;
    std::uint8_t utf8_tag = 10;
    std::uint8_t class_tag = 15;
    std::uint8_t getstatic_op = 0xAE;
    std::uint8_t putstatic_op = 0x31;
    std::size_t method_entry_candidate = 0x08;
};

struct ScanOptions {
    std::size_t chunk_bytes = 4 * 1024 * 1024;
    Address class_ceiling = 0x2000000000;
    std::uint64_t min_class_region = 4096;
    std::uint64_t max_class_region = 1024ull * 1024 * 1024;
    Address metadata_floor = 0x10000;
    std::size_t max_symbol_bytes = 65535;
    std::size_t max_pool_entries = 70000;
    std::size_t max_interfaces = 512;
    std::size_t max_virtual_methods = 65536;
    std::size_t max_hierarchy = 256;
    unsigned refresh_attempts = 3;
};

struct Constant {
    std::uint32_t index{};
    std::uint8_t tag{};
    std::uint64_t value{};
    std::optional<std::string> utf8;
};

struct ConstantPool {
    Address address{};
    Address holder{};
    std::vector<Constant> entries;
};

struct ClassInfo {
    Address address{};
    std::optional<std::string> name;
    std::string name_source;
    std::vector<std::string> name_candidates;
    Address loader_data{};
    Address superclass{};
    Address mirror{};
    std::vector<Address> interfaces;
    std::vector<Address> constant_pools;
    std::int32_t instance_size{};
    std::int32_t virtual_method_count{};
    std::uint32_t flags{};
};

struct VirtualMethod {
    std::uint32_t slot{};
    Address address{};
    Address entry_candidate{};
};

struct ResolvedField {
    Address owner{};
    std::string name;
    std::string descriptor;
    std::uint32_t offset{};
    bool is_static{};
};

struct ScanStats {
    std::uint64_t generation{};
    std::size_t classes{};
    std::size_t named{};
    std::size_t constant_pools{};
    std::uint64_t bytes_scanned{};
    unsigned attempts{};
};

enum class NamePolicy { Verified, AllowPoolCandidates };

class Bridge {
public:
    explicit Bridge(std::shared_ptr<const Memory> memory,
                    Profile profile = {}, ScanOptions options = {});
    const Identity& identity() const noexcept;
    ScanStats refresh();
    std::vector<ClassInfo> classes(std::string_view filter = {}) const;
    ClassInfo find_class(std::string_view name,
                         std::optional<Address> loader_data = std::nullopt,
                         NamePolicy policy = NamePolicy::Verified) const;
    ClassInfo get_class(Address klass) const;
    std::vector<ClassInfo> hierarchy(Address klass) const;
    ConstantPool constant_pool(Address klass) const;
    std::vector<ResolvedField> resolved_fields(Address klass) const;
    // Cold Symbol pages can leave a descriptor empty; validate reference types at use sites.
    std::vector<ResolvedField> declared_fields(Address klass, std::string_view required_name = {},
                                             std::string_view required_descriptor = {}) const;
    std::vector<ResolvedField> resolved_field_catalog() const;
    std::optional<std::size_t> resolve_field_offset(Address owner_klass,
                                                    std::string_view name,
                                                    std::string_view descriptor = {}) const;
    std::optional<std::size_t> resolve_method_slot(Address owner_klass,
                                                   std::string_view name,
                                                   std::string_view descriptor = {}) const;
    std::vector<VirtualMethod> virtual_methods(Address klass) const;
    bool is_assignable_to(Address klass, Address parent) const;

private:
    std::vector<ResolvedField> declared_fields_locked(Address klass, bool calibrate,
        std::string_view required_name = {}, std::string_view required_descriptor = {}) const;
    mutable bool field_layout_calibrated_{};
    mutable std::vector<std::array<std::size_t, 6>> field_layouts_{{13, 4, 3, 5, 2, 0}};
    void index_fields_locked() const;
    void require_alive() const;
    void validate_profile() const;
    ScanStats scan_once();
    ClassInfo read_class(Address klass) const;
    ConstantPool read_pool(Address address, bool decode_strings = true) const;
    std::string read_symbol(Address address) const;
    std::string read_mirror_name(Address klass, Address mirror) const noexcept;
    ClassInfo get_class_locked(Address klass) const;
    std::shared_ptr<const Memory> memory_;
    Profile profile_;
    ScanOptions options_;
    mutable std::shared_mutex mutex_;
    std::unordered_map<Address, ClassInfo> classes_;
    mutable std::unordered_map<Address, std::vector<ResolvedField>> field_cache_;
    mutable bool fields_indexed_{};
    std::uint64_t generation_{};
    bool ready_{};
};

std::string decode_modified_utf8(std::span<const std::byte> bytes);

} // namespace jvm_bridge
