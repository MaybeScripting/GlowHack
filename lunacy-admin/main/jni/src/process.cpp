#include "jvm_bridge/bridge.hpp"
#include "jvm_bridge/obf.hpp"
#include "jvm_bridge/physical_ranges.hpp"

#include <Windows.h>

#include <hypercall/hypercall_def.h>

#include <excpt.h>
#include <intrin.h>

#include <algorithm>
#include <array>
#include <cstring>
#include <limits>
#include <sstream>
#include <utility>

extern "C" std::uint64_t launch_raw_hypercall(hypercall_info_t rcx, std::uint64_t rdx,
                                              std::uint64_t r8, std::uint64_t r9);

namespace jvm_bridge {
namespace {

constexpr std::uint64_t page_size = 0x1000;
constexpr std::uint64_t pfn_address_mask = 0x000FFFFFFFFFF000ull;
constexpr std::uint64_t user_va_limit = 0x00007FFFFFFFFFFFull;
constexpr std::int32_t status_pending = 0x00000103;

constexpr std::uint16_t pe_dos_signature = 0x5A4D;
constexpr std::uint32_t pe_nt_signature  = 0x00004550;
constexpr std::uint16_t pe_machine_amd64 = 0x8664;
constexpr std::uint16_t pe_hdr64_magic   = 0x020B;

#pragma pack(push, 1)
struct PeDosHeader {
    std::uint16_t e_magic;
    std::uint8_t  pad[58];
    std::int32_t  e_lfanew;
};

struct PeDataDirectory {
    std::uint32_t virtual_address;
    std::uint32_t size;
};

struct PeFileHeader {
    std::uint16_t machine;
    std::uint16_t number_of_sections;
    std::uint32_t time_date_stamp;
    std::uint32_t pointer_to_symbol_table;
    std::uint32_t number_of_symbols;
    std::uint16_t size_of_optional_header;
    std::uint16_t characteristics;
};

struct PeOptionalHeader64 {
    std::uint16_t magic;
    std::uint8_t  pad0[54];
    std::uint32_t size_of_image;
    std::uint32_t size_of_headers;
    std::uint8_t  pad1[48];
    PeDataDirectory data_directory[16];
};

struct PeNtHeaders64 {
    std::uint32_t      signature;
    PeFileHeader       file_header;
    PeOptionalHeader64 optional_header;
};

struct PeExportDirectory {
    std::uint32_t characteristics;
    std::uint32_t time_date_stamp;
    std::uint16_t major_version;
    std::uint16_t minor_version;
    std::uint32_t name;
    std::uint32_t base;
    std::uint32_t number_of_functions;
    std::uint32_t number_of_names;
    std::uint32_t address_of_functions;
    std::uint32_t address_of_names;
    std::uint32_t address_of_name_ordinals;
};
#pragma pack(pop)

constexpr std::uint64_t hash_ntoskrnl                  = obf::hash_ci("ntoskrnl.exe");
constexpr std::uint64_t hash_stalzone_short            = obf::hash_ci("stalzone.exe");
constexpr std::uint64_t hash_jvm_dll_wide              = obf::hash_wide_ci(L"jvm.dll");
constexpr std::uint64_t hash_ps_initial_system_process = obf::hash_bytes("PsInitialSystemProcess");
constexpr std::uint64_t hash_ps_get_process_id         = obf::hash_bytes("PsGetProcessId");
constexpr std::uint64_t hash_ps_get_process_peb        = obf::hash_bytes("PsGetProcessPeb");
constexpr std::uint64_t hash_ps_get_process_createtime = obf::hash_bytes("PsGetProcessCreateTimeQuadPart");
constexpr std::uint64_t hash_ps_get_process_exitstatus = obf::hash_bytes("PsGetProcessExitStatus");
constexpr std::uint64_t hash_ps_get_process_wow64      = obf::hash_bytes("PsGetProcessWow64Process");
constexpr std::uint64_t hash_ps_get_process_imagename  = obf::hash_bytes("PsGetProcessImageFileName");

constexpr std::uint64_t mask_key_a = 0x6A09E667F3BCC908ull;
constexpr std::uint64_t mask_key_b = 0xBB67AE8584CAA73Bull;
constexpr std::uint64_t lease_unlock_constant = 0x8F4E2B91C73A6D55ull;
constexpr std::uint64_t masked_protocol_identity = hypercall_protocol_identity ^ mask_key_a ^ lease_unlock_constant;
constexpr std::uint64_t masked_session_secret    = hypercall_session_secret ^ mask_key_b ^ lease_unlock_constant;

std::uint64_t runtime_cookie() noexcept {
    static const std::uint64_t cookie =
        (static_cast<std::uint64_t>(GetCurrentProcessId()) * 0x9E3779B97F4A7C15ull) ^
        reinterpret_cast<std::uint64_t>(&runtime_cookie);
    return cookie;
}

std::atomic<std::uint64_t> g_masked_unlock_key{0ull};

std::uint64_t current_unlock_key() noexcept {
    const auto raw = g_masked_unlock_key.load(std::memory_order_relaxed);
    return raw ? (raw ^ runtime_cookie()) : 0ull;
}

std::string utf8(std::wstring_view text) {
    std::string output;
    if (!obf::utf16_to_utf8(text, output)) {
        throw Error(JVM_OBF_STR("Invalid UTF-16 string"));
    }
    return output;
}

bool iequals(std::wstring_view left, std::wstring_view right) noexcept {
    if (left.size() != right.size()) return false;
    for (std::size_t i = 0; i < left.size(); ++i) {
        if (obf::to_lower_wide(left[i]) != obf::to_lower_wide(right[i])) return false;
    }
    return true;
}

std::wstring normalize_nt_path(std::wstring path) {
    if (path.starts_with(JVM_OBF_WSTR(L"\\??\\"))) {
        path.erase(0, 4);
    }
    return path;
}

namespace hyperv {

const PhysicalRanges& physical_ram() noexcept {
    static const auto ranges = []() noexcept {
        try {
            HKEY key{};
            if (RegOpenKeyExW(HKEY_LOCAL_MACHINE,
                JVM_OBF_WSTR(L"HARDWARE\\RESOURCEMAP\\System Resources\\Physical Memory").c_str(),
                0, KEY_QUERY_VALUE, &key) != ERROR_SUCCESS)
                return PhysicalRanges{};
            struct CloseKey {
                HKEY value;
                ~CloseKey() { RegCloseKey(value); }
            } close{key};
            const auto translated_value = JVM_OBF_WSTR(L".Translated");
            DWORD type{}, size{};
            if (RegQueryValueExW(key, translated_value.c_str(), nullptr, &type, nullptr, &size) != ERROR_SUCCESS ||
                type != REG_RESOURCE_LIST || size < 20 || size > 1024 * 1024) return PhysicalRanges{};
            std::vector<std::byte> bytes(size);
            if (RegQueryValueExW(key, translated_value.c_str(), nullptr, &type,
                reinterpret_cast<BYTE*>(bytes.data()), &size) != ERROR_SUCCESS || type != REG_RESOURCE_LIST)
                return PhysicalRanges{};
            bytes.resize(size);
            return PhysicalRanges::from_resource_list(bytes);
        } catch (...) {
            return PhysicalRanges{};
        }
    }();    
    return ranges;
}

std::uint64_t protocol_id() noexcept {
    const auto key = current_unlock_key();
    if (!key) return 0ull;
    return obf::runtime_unmask(masked_protocol_identity, mask_key_a) ^ key;
}

std::uint64_t session_secret() noexcept {
    const auto key = current_unlock_key();
    if (!key) return 0ull;
    return obf::runtime_unmask(masked_session_secret, mask_key_b) ^ key;
}

std::uint64_t safe_hypercall(hypercall_info_t info, std::uint64_t rdx,
                             std::uint64_t r8, std::uint64_t r9) noexcept {
    __try {
        return launch_raw_hypercall(info, rdx, r8, r9);
    } __except (1) {
        return 0;
    }
}

std::uint64_t call(hypercall_type_t type, std::uint64_t reserved,
                   std::uint64_t rdx, std::uint64_t r8, std::uint64_t r9) noexcept {
    hypercall_info_t info{};
    info.primary_key = static_cast<std::uint64_t>(obf::runtime_unmask(hypercall_primary_key ^ 0x5A39ull, 0x5A39ull));
    info.secondary_key = static_cast<std::uint64_t>(obf::runtime_unmask(hypercall_secondary_key ^ 0x33ull, 0x33ull));
    info.call_type = type;
    info.call_reserved_data = reserved;
    return safe_hypercall(info, rdx, r8, r9);
}

std::uint64_t query_protocol_identity() noexcept {
    return call(hypercall_type_t::query_protocol_identity, 0,
                session_secret(), protocol_id(), 0);
}

std::uint64_t read_guest_cr3() noexcept {
    return call(hypercall_type_t::read_guest_cr3, 0,
                session_secret(), protocol_id(), 0);
}

bool probe() noexcept {
    const auto pid = protocol_id();
    if (!pid || query_protocol_identity() != pid) return false;
    const auto cr3 = read_guest_cr3();
    return (cr3 & pfn_address_mask) != 0;
}

void touch_destination(std::span<std::byte> destination) noexcept {
    if (destination.empty()) return;
    auto* raw = reinterpret_cast<volatile unsigned char*>(destination.data());
    for (std::size_t offset = 0; offset < destination.size(); offset += page_size) {
        raw[offset] = raw[offset];
    }
    raw[destination.size() - 1] = raw[destination.size() - 1];
}

std::uint64_t read_physical(void* destination, std::uint64_t physical_address,
                            std::size_t size) noexcept {
    if (!size || !physical_ram().contains(physical_address, size)) return 0;
    touch_destination({static_cast<std::byte*>(destination), size});
    auto* out = static_cast<std::uint8_t*>(destination);
    std::size_t total = 0;
    while (total < size) {
        const auto dst_va = reinterpret_cast<std::uint64_t>(out + total);
        const auto src_pa = physical_address + total;
        const std::size_t dst_rem = static_cast<std::size_t>(page_size - (dst_va & (page_size - 1)));
        const std::size_t src_rem = static_cast<std::size_t>(page_size - (src_pa & (page_size - 1)));
        const std::size_t chunk = std::min({size - total, dst_rem, src_rem});
        auto got = call(hypercall_type_t::guest_physical_memory_operation,
                        static_cast<std::uint64_t>(memory_operation_t::read_operation),
                        src_pa, dst_va, chunk);
        if (got != chunk) {
            query_protocol_identity();
            got = call(hypercall_type_t::guest_physical_memory_operation,
                       static_cast<std::uint64_t>(memory_operation_t::read_operation),
                       src_pa, dst_va, chunk);
        }
        if (got != chunk) return total + (got < chunk ? got : 0);
        total += chunk;
    }
    return total;
}

std::uint64_t read_virtual(void* destination, std::uint64_t virtual_address,
                           std::uint64_t source_cr3, std::size_t size) noexcept {
    if (!size || size - 1 > UINT64_MAX - virtual_address) return 0;
    std::size_t copied = 0;
    while (copied < size) {
        const auto address = virtual_address + copied;
        auto physical = call(hypercall_type_t::translate_guest_virtual_address, 0,
            address, source_cr3 & pfn_address_mask, 0);
        if (!physical) {
            query_protocol_identity();
            physical = call(hypercall_type_t::translate_guest_virtual_address, 0,
                address, source_cr3 & pfn_address_mask, 0);
        }
        if (!physical) break;
        const auto count = std::min<std::size_t>(size - copied, page_size - (address & (page_size - 1)));
        const auto got = read_physical(static_cast<std::byte*>(destination) + copied, physical, count);
        copied += got;
        if (got != count) break;
    }
    return copied;
}
std::uint64_t write_virtual(const void* source, std::uint64_t virtual_address,
                            std::uint64_t target_cr3, std::size_t size) noexcept {
    if (!size) return 0;
    if (virtual_address >= 0xFFFF800000000000ull) {
        if (size - 1 > UINT64_MAX - virtual_address) return 0;
        for (std::size_t checked = 0; checked < size;) {
            const auto address = virtual_address + checked;
            const auto count = std::min<std::size_t>(size - checked, page_size - (address & (page_size - 1)));
            auto physical = call(hypercall_type_t::translate_guest_virtual_address, 0,
                address, target_cr3 & pfn_address_mask, 0);
            if (!physical) {
                query_protocol_identity();
                physical = call(hypercall_type_t::translate_guest_virtual_address, 0,
                    address, target_cr3 & pfn_address_mask, 0);
            }
            if (!physical || !physical_ram().contains(physical, count)) return 0;
            checked += count;
        }
    }
    virt_memory_op_hypercall_info_t op{};
    op.primary_key = static_cast<std::uint64_t>(obf::runtime_unmask(hypercall_primary_key ^ 0x5A39ull, 0x5A39ull));
    op.secondary_key = static_cast<std::uint64_t>(obf::runtime_unmask(hypercall_secondary_key ^ 0x33ull, 0x33ull));
    op.call_type = hypercall_type_t::guest_virtual_memory_operation;
    op.memory_operation = memory_operation_t::write_operation;
    op.address_of_page_directory = (target_cr3 & pfn_address_mask) >> 12;
    const hypercall_info_t info{.value = op.value};
    auto got = safe_hypercall(info, reinterpret_cast<std::uint64_t>(source),
                              virtual_address, size);
    if (got == 0) {
        query_protocol_identity();
        got = safe_hypercall(info, reinterpret_cast<std::uint64_t>(source),
                             virtual_address, size);
    }
    return got;
}

bool entry_resident(std::uint64_t entry) noexcept {
    if ((entry & 1ull) != 0) return true;
    constexpr std::uint64_t transition_mask = (1ull << 11) | (1ull << 10);
    constexpr std::uint64_t transition_value = (1ull << 11);
    return (entry & transition_mask) == transition_value && ((entry & pfn_address_mask) != 0);
}

bool entry_pte_resident(std::uint64_t pte) noexcept {
    return entry_resident(pte);
}

bool entry_writable(std::uint64_t entry) noexcept {
    if ((entry & 1ull) != 0) return (entry & 2ull) != 0;
    const auto prot = (entry >> 5) & 0x1Full;
    return (entry & 2ull) != 0 || prot == 4 || prot == 5 || prot == 6 || prot == 7;
}

bool entry_large_page(std::uint64_t entry) noexcept {
    return (entry & 1ull) != 0 && (entry & (1ull << 7)) != 0;
}

} // namespace hyperv

struct EprocessOffsets {
    std::uint64_t directory_table_base = 0x28;
    std::uint64_t unique_process_id{};
    std::uint64_t active_process_links{};
    std::uint64_t create_time{};
    std::uint64_t exit_status{};
    std::uint64_t peb{};
    std::uint64_t wow64_process{};
    std::uint64_t image_file_name{};
};

std::uint32_t extract_rcx_disp32(std::span<const std::uint8_t> code) {
    for (std::size_t i = 0; i + 6 <= code.size(); ++i) {
        if ((code[i] == 0x48 || code[i] == 0x4C) &&
            (code[i + 1] == 0x8B || code[i + 1] == 0x8D) &&
            (code[i + 2] & 0xC7) == 0x81 && i + 7 <= code.size()) {
            std::uint32_t disp{};
            std::memcpy(&disp, code.data() + i + 3, sizeof(disp));
            if (disp >= 0x20 && disp <= 0x2000) return disp;
        }
        if ((code[i] == 0x8B || code[i] == 0x0F) && code[i + 1] == 0x81) {
            std::uint32_t disp{};
            std::memcpy(&disp, code.data() + i + 2, sizeof(disp));
            if (disp >= 0x20 && disp <= 0x2000) return disp;
        }
    }
    return 0;
}

struct KernelContext {
    std::uint64_t caller_cr3{};
    std::uint64_t kernel_cr3{};
    Address ntoskrnl_base{};
    Address system_eprocess{};
    EprocessOffsets offsets{};
};

template <class T>
T read_va(Address address, std::uint64_t cr3) {
    T value{};
    if (hyperv::read_virtual(&value, address, cr3, sizeof(T)) != sizeof(T)) {
        throw Error(JVM_OBF_STR("Virtual memory read failed"));
    }
    return value;
}

bool is_ntoskrnl_candidate(Address va, std::uint64_t cr3) noexcept {
    std::uint16_t mz{};
    if (hyperv::read_virtual(&mz, va, cr3, sizeof(mz)) != sizeof(mz) || mz != pe_dos_signature) {
        return false;
    }
    std::int32_t e_lfanew{};
    if (hyperv::read_virtual(&e_lfanew, va + 0x3C, cr3, sizeof(e_lfanew)) != sizeof(e_lfanew) ||
        e_lfanew <= 0 || e_lfanew > 0x1000) {
        return false;
    }
    std::uint32_t pe_sig{};
    if (hyperv::read_virtual(&pe_sig, va + static_cast<std::uint32_t>(e_lfanew), cr3, sizeof(pe_sig)) != sizeof(pe_sig) ||
        pe_sig != pe_nt_signature) {
        return false;
    }
    std::uint16_t opt_magic{};
    if (hyperv::read_virtual(&opt_magic, va + static_cast<std::uint32_t>(e_lfanew) + 0x18, cr3, sizeof(opt_magic)) != sizeof(opt_magic) ||
        opt_magic != pe_hdr64_magic) {
        return false;
    }
    std::uint32_t export_rva{};
    if (hyperv::read_virtual(&export_rva, va + static_cast<std::uint32_t>(e_lfanew) + 0x88, cr3, sizeof(export_rva)) != sizeof(export_rva) ||
        !export_rva || export_rva > 0x10000000u) {
        return false;
    }
    std::uint32_t name_rva{};
    if (hyperv::read_virtual(&name_rva, va + export_rva + 0x0C, cr3, sizeof(name_rva)) != sizeof(name_rva) ||
        !name_rva || name_rva > 0x10000000u) {
        return false;
    }
    std::array<char, 32> dll_name{};
    if (hyperv::read_virtual(dll_name.data(), va + name_rva, cr3, dll_name.size() - 1) == 0) {
        return false;
    }
    return obf::hash_ci(std::string_view(dll_name.data())) == hash_ntoskrnl;
}

Address find_ntoskrnl_by_page_walk(std::uint64_t caller_cr3) noexcept {
    std::array<std::uint64_t, 512> pml4{};
    if (hyperv::read_physical(pml4.data(), caller_cr3 & pfn_address_mask, sizeof(pml4)) != sizeof(pml4)) {
        return 0;
    }
    std::array<std::uint64_t, 512> pdpt{};
    std::array<std::uint64_t, 512> pd{};
    std::array<std::uint64_t, 512> pt{};

    for (std::size_t pml4_i = 496; pml4_i < 512; ++pml4_i) {
        const auto pml4e = pml4[pml4_i];
        if ((pml4e & 1ull) == 0) continue;
        if (hyperv::read_physical(pdpt.data(), pml4e & pfn_address_mask, sizeof(pdpt)) != sizeof(pdpt)) continue;

        for (std::size_t pdpt_i = 0; pdpt_i < 512; ++pdpt_i) {
            const auto pdpte = pdpt[pdpt_i];
            if ((pdpte & 1ull) == 0 || (pdpte & (1ull << 7)) != 0) continue;
            if (hyperv::read_physical(pd.data(), pdpte & pfn_address_mask, sizeof(pd)) != sizeof(pd)) continue;

            for (std::size_t pd_i = 0; pd_i < 512; ++pd_i) {
                const auto pde = pd[pd_i];
                if (!hyperv::entry_resident(pde)) continue;
                const Address base_va = 0xFFFF000000000000ull |
                                        (std::uint64_t(pml4_i) << 39) |
                                        (std::uint64_t(pdpt_i) << 30) |
                                        (std::uint64_t(pd_i) << 21);
                if ((pde & (1ull << 7)) != 0) {
                    if (is_ntoskrnl_candidate(base_va, caller_cr3)) return base_va;
                } else {
                    if (hyperv::read_physical(pt.data(), pde & pfn_address_mask, sizeof(pt)) != sizeof(pt)) continue;
                    for (std::size_t pt_i = 0; pt_i < 512; pt_i += 16) {
                        if (!hyperv::entry_resident(pt[pt_i])) continue;
                        const Address page_va = base_va | (std::uint64_t(pt_i) << 12);
                        if (is_ntoskrnl_candidate(page_va, caller_cr3)) return page_va;
                    }
                }
            }
        }
    }
    return 0;
}

Address find_ps_initial_system_process_nonpaged(std::uint64_t caller_cr3) noexcept {
    std::array<std::uint64_t, 512> pml4{};
    if (hyperv::read_physical(pml4.data(), caller_cr3 & pfn_address_mask, sizeof(pml4)) != sizeof(pml4)) {
        return 0;
    }
    std::array<std::uint64_t, 512> pdpt{};
    std::array<std::uint64_t, 512> pd{};
    std::vector<std::uint8_t> chunk(2 * 1024 * 1024);

    for (std::size_t pml4_i = 496; pml4_i < 512; ++pml4_i) {
        const auto pml4e = pml4[pml4_i];
        if ((pml4e & 1ull) == 0) continue;
        if (hyperv::read_physical(pdpt.data(), pml4e & pfn_address_mask, sizeof(pdpt)) != sizeof(pdpt)) continue;

        for (std::size_t pdpt_i = 0; pdpt_i < 512; ++pdpt_i) {
            const auto pdpte = pdpt[pdpt_i];
            if ((pdpte & 1ull) == 0 || (pdpte & (1ull << 7)) != 0) continue;
            if (hyperv::read_physical(pd.data(), pdpte & pfn_address_mask, sizeof(pd)) != sizeof(pd)) continue;

            for (std::size_t pd_i = 0; pd_i < 512; ++pd_i) {
                const auto pde = pd[pd_i];
                // Scan non-paged 2MB executable kernel large pages (.text of ntoskrnl.exe)
                if ((pde & 1ull) == 0 || (pde & (1ull << 7)) == 0 || (pde & (1ull << 63)) != 0) continue;

                const Address base_va = 0xFFFF000000000000ull |
                                        (std::uint64_t(pml4_i) << 39) |
                                        (std::uint64_t(pdpt_i) << 30) |
                                        (std::uint64_t(pd_i) << 21);

                if (hyperv::read_virtual(chunk.data(), base_va, caller_cr3, chunk.size()) != chunk.size()) {
                    continue;
                }

                // Match unique pattern in ntoskrnl .text:
                // 48 8B 05 disp32 (mov rax, cs:PsInitialSystemProcess)
                // 48 85 C0        (test rax, rax)
                // 74 ??           (jz short ...)
                // 48 8B 40 28     (mov rax, [rax+28h] ; DirectoryTableBase)
                // 48 C1 E8 0C     (shr rax, 0Ch)
                for (std::size_t i = 0; i + 20 <= chunk.size(); ++i) {
                    if (chunk[i] == 0x48 && chunk[i + 1] == 0x8B && chunk[i + 2] == 0x05 &&
                        chunk[i + 7] == 0x48 && chunk[i + 8] == 0x85 && chunk[i + 9] == 0xC0 &&
                        chunk[i + 10] == 0x74 &&
                        chunk[i + 12] == 0x48 && chunk[i + 13] == 0x8B && chunk[i + 14] == 0x40 && chunk[i + 15] == 0x28 &&
                        chunk[i + 16] == 0x48 && chunk[i + 17] == 0xC1 && chunk[i + 18] == 0xE8 && chunk[i + 19] == 0x0C) {
                        std::int32_t disp{};
                        std::memcpy(&disp, chunk.data() + i + 3, sizeof(disp));
                        const Address candidate = static_cast<Address>(
                            static_cast<std::int64_t>(base_va + i + 7) + disp);
                        std::uint64_t sys_eproc{};
                        if (hyperv::read_virtual(&sys_eproc, candidate, caller_cr3, sizeof(sys_eproc)) == sizeof(sys_eproc) &&
                            sys_eproc >= 0xFFFF800000000000ull) {
                            return candidate;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

bool resolve_eprocess_offsets_from_system(KernelContext& ctx) noexcept {
    std::array<std::uint8_t, 0x900> dump{};
    if (hyperv::read_virtual(dump.data(), ctx.system_eprocess, ctx.kernel_cr3, dump.size()) != dump.size()) {
        return false;
    }

    // 1. Locate UniqueProcessId (== 4) followed by ActiveProcessLinks.Flink/Blink pointing back to +8
    for (std::size_t off = 0x180; off + 24 <= 0x600; off += 8) {
        std::uint64_t pid{};
        std::uint64_t flink{};
        std::uint64_t blink{};
        std::memcpy(&pid, dump.data() + off, sizeof(pid));
        std::memcpy(&flink, dump.data() + off + 8, sizeof(flink));
        std::memcpy(&blink, dump.data() + off + 16, sizeof(blink));
        if (pid == 4 && flink >= 0xFFFF800000000000ull && blink >= 0xFFFF800000000000ull) {
            std::uint64_t flink_blink{};
            if (hyperv::read_virtual(&flink_blink, flink + 8, ctx.kernel_cr3, sizeof(flink_blink)) == sizeof(flink_blink) &&
                flink_blink == ctx.system_eprocess + off + 8) {
                ctx.offsets.unique_process_id = off;
                ctx.offsets.active_process_links = off + 8;
                break;
            }
        }
    }

    // 2. Locate ImageFileName ("System\0\0" == 0x00006D6574737953ull) across Win10 (0x450, 0x5A8) and Win11 (0x5A8, 0x338)
    for (std::size_t off = 0x280; off + 16 <= 0x780; off += 8) {
        std::uint64_t tag{};
        std::memcpy(&tag, dump.data() + off, sizeof(tag));
        if (obf::runtime_unmask(tag, 0x1122334455667788ull) == (0x00006D6574737953ull ^ 0x1122334455667788ull)) {
            ctx.offsets.image_file_name = off;
            break;
        }
    }

    if (!ctx.offsets.unique_process_id || !ctx.offsets.image_file_name) {
        return false;
    }

    // Standard Windows 10/11 EPROCESS layout relations relative to UniqueProcessId and ImageFileName
    ctx.offsets.create_time   = ctx.offsets.unique_process_id + 0x28;
    ctx.offsets.peb           = ctx.offsets.image_file_name - 0x58;
    ctx.offsets.wow64_process = ctx.offsets.image_file_name - 0x28;
    ctx.offsets.exit_status   = 0;
    for (const std::size_t cand_exit : {
             ctx.offsets.image_file_name + 0x21Cu, // Win11 24H2 (0x338 + 0x21C = 0x554)
             ctx.offsets.image_file_name + 0x22Cu, // Win10 2004..22H2 & Win11 21H2..23H2 (0x5A8 + 0x22C = 0x7D4)
             std::size_t{0x554},
             std::size_t{0x7D4}}) {
        if (cand_exit + sizeof(std::int32_t) <= dump.size()) {
            std::int32_t sys_exit{};
            std::memcpy(&sys_exit, dump.data() + cand_exit, sizeof(sys_exit));
            if (sys_exit == status_pending) {
                ctx.offsets.exit_status = cand_exit;
                break;
            }
        }
    }
    return true;
}

KernelContext initialize_kernel_context() {
    scrub_process_identity();
    if (!hyperv::probe()) {
        throw Error(JVM_OBF_STR("Transport handshake failed; hypervisor attachment is not active"));
    }

    KernelContext ctx{};
    ctx.caller_cr3 = hyperv::read_guest_cr3() & pfn_address_mask;
    if (!ctx.caller_cr3) {
        throw Error(JVM_OBF_STR("Invalid caller guest CR3"));
    }

    // Fast, non-paged path: find PsInitialSystemProcess in non-paged 2MB .text pages
    if (const Address ps_init = find_ps_initial_system_process_nonpaged(ctx.caller_cr3)) {
        ctx.system_eprocess = read_va<std::uint64_t>(ps_init, ctx.caller_cr3);
        const auto sys_cr3 = read_va<std::uint64_t>(
            ctx.system_eprocess + ctx.offsets.directory_table_base, ctx.caller_cr3);
        ctx.kernel_cr3 = (sys_cr3 & pfn_address_mask) ? (sys_cr3 & pfn_address_mask) : ctx.caller_cr3;
        if (resolve_eprocess_offsets_from_system(ctx)) {
            return ctx;
        }
    }

    ctx.ntoskrnl_base = find_ntoskrnl_by_page_walk(ctx.caller_cr3);
    if (!ctx.ntoskrnl_base) {
        throw Error(JVM_OBF_STR("Unable to locate kernel image by page-table walk"));
    }

    std::array<std::uint8_t, page_size> header{};
    if (hyperv::read_virtual(header.data(), ctx.ntoskrnl_base, ctx.caller_cr3, header.size()) != header.size()) {
        throw Error(JVM_OBF_STR("Unable to read kernel PE header"));
    }
    PeDosHeader dos{};
    std::memcpy(&dos, header.data(), sizeof(dos));
    if (dos.e_magic != pe_dos_signature || dos.e_lfanew < 0 ||
        static_cast<std::size_t>(dos.e_lfanew) + sizeof(PeNtHeaders64) > header.size()) {
        throw Error(JVM_OBF_STR("Invalid kernel DOS header"));
    }
    PeNtHeaders64 nt{};
    std::memcpy(&nt, header.data() + dos.e_lfanew, sizeof(nt));
    if (nt.signature != pe_nt_signature) {
        throw Error(JVM_OBF_STR("Invalid kernel NT header"));
    }

    const auto export_dir_entry = nt.optional_header.data_directory[0];
    if (!export_dir_entry.virtual_address || !export_dir_entry.size) {
        throw Error(JVM_OBF_STR("Kernel export directory missing"));
    }

    const auto export_dir = read_va<PeExportDirectory>(
        ctx.ntoskrnl_base + export_dir_entry.virtual_address, ctx.caller_cr3);
    if (!export_dir.number_of_names || export_dir.number_of_names > 131072 ||
        !export_dir.number_of_functions || export_dir.number_of_functions > 131072) {
        throw Error(JVM_OBF_STR("Implausible kernel export counts"));
    }

    std::vector<std::uint32_t> names(export_dir.number_of_names);
    std::vector<std::uint16_t> ordinals(export_dir.number_of_names);
    std::vector<std::uint32_t> functions(export_dir.number_of_functions);

    if (hyperv::read_virtual(names.data(), ctx.ntoskrnl_base + export_dir.address_of_names,
                             ctx.caller_cr3, names.size() * sizeof(std::uint32_t)) != names.size() * sizeof(std::uint32_t) ||
        hyperv::read_virtual(ordinals.data(), ctx.ntoskrnl_base + export_dir.address_of_name_ordinals,
                             ctx.caller_cr3, ordinals.size() * sizeof(std::uint16_t)) != ordinals.size() * sizeof(std::uint16_t) ||
        hyperv::read_virtual(functions.data(), ctx.ntoskrnl_base + export_dir.address_of_functions,
                             ctx.caller_cr3, functions.size() * sizeof(std::uint32_t)) != functions.size() * sizeof(std::uint32_t)) {
        throw Error(JVM_OBF_STR("Unable to read kernel export tables"));
    }

    auto find_export_by_hash = [&](std::uint64_t target_hash) -> Address {
        for (std::uint32_t i = 0; i < export_dir.number_of_names; ++i) {
            std::array<char, 64> name_buf{};
            if (hyperv::read_virtual(name_buf.data(), ctx.ntoskrnl_base + names[i],
                                     ctx.caller_cr3, name_buf.size() - 1) == 0) {
                continue;
            }
            if (obf::hash_bytes(std::string_view(name_buf.data())) == target_hash) {
                const auto ord = ordinals[i];
                if (ord >= functions.size()) return 0;
                return ctx.ntoskrnl_base + functions[ord];
            }
        }
        return 0;
    };

    auto read_disp = [&](std::uint64_t fn_hash) -> std::uint32_t {
        const Address fn_va = find_export_by_hash(fn_hash);
        if (!fn_va) return 0;
        std::array<std::uint8_t, 24> code{};
        if (hyperv::read_virtual(code.data(), fn_va, ctx.caller_cr3, code.size()) != code.size()) {
            return 0;
        }
        return extract_rcx_disp32(code);
    };

    const Address ps_initial_system_process = find_export_by_hash(hash_ps_initial_system_process);
    if (!ps_initial_system_process) {
        throw Error(JVM_OBF_STR("Unable to resolve kernel root process symbol"));
    }

    ctx.offsets.unique_process_id = read_disp(hash_ps_get_process_id);
    ctx.offsets.peb = read_disp(hash_ps_get_process_peb);
    ctx.offsets.create_time = read_disp(hash_ps_get_process_createtime);
    ctx.offsets.exit_status = read_disp(hash_ps_get_process_exitstatus);
    ctx.offsets.wow64_process = read_disp(hash_ps_get_process_wow64);
    ctx.offsets.image_file_name = read_disp(hash_ps_get_process_imagename);

    if (!ctx.offsets.unique_process_id || !ctx.offsets.peb || !ctx.offsets.create_time) {
        throw Error(JVM_OBF_STR("Unable to resolve EPROCESS layout offsets"));
    }
    ctx.offsets.active_process_links = ctx.offsets.unique_process_id + sizeof(std::uint64_t);

    ctx.system_eprocess = read_va<std::uint64_t>(
        ps_initial_system_process, ctx.caller_cr3);
    const auto sys_cr3 = read_va<std::uint64_t>(
        ctx.system_eprocess + ctx.offsets.directory_table_base, ctx.caller_cr3);
    ctx.kernel_cr3 = (sys_cr3 & pfn_address_mask) ? (sys_cr3 & pfn_address_mask) : ctx.caller_cr3;

    const auto system_pid = read_va<std::uint64_t>(
        ctx.system_eprocess + ctx.offsets.unique_process_id, ctx.kernel_cr3);
    if (system_pid != 4) {
        throw Error(JVM_OBF_STR("System EPROCESS validation failed"));
    }

    return ctx;
}

std::wstring read_remote_unicode_string(Address unicode_string_va, std::uint64_t cr3) noexcept {
    std::uint16_t length{};
    if (hyperv::read_virtual(&length, unicode_string_va, cr3, sizeof(length)) != sizeof(length)) {
        return {};
    }
    if (!length || (length % 2) != 0 || length > 32768) return {};
    Address buffer_va{};
    if (hyperv::read_virtual(&buffer_va, unicode_string_va + 8, cr3, sizeof(buffer_va)) != sizeof(buffer_va) ||
        !buffer_va) {
        return {};
    }
    std::wstring result(length / sizeof(wchar_t), L'\0');
    if (hyperv::read_virtual(result.data(), buffer_va, cr3, length) != length) {
        return {};
    }
    return result;
}

bool process_has_module(Address peb_va, std::uint64_t process_cr3, std::uint64_t module_wide_hash) noexcept {
    Address ldr{};
    if (hyperv::read_virtual(&ldr, peb_va + 0x18, process_cr3, sizeof(ldr)) != sizeof(ldr) || !ldr) {
        return false;
    }
    const Address list_head = ldr + 0x20;
    Address current{};
    if (hyperv::read_virtual(&current, list_head, process_cr3, sizeof(current)) != sizeof(current)) {
        return false;
    }
    for (std::size_t step = 0; step < 512 && current && current != list_head; ++step) {
        const Address entry = current - 0x10;
        Address dll_base{};
        if (hyperv::read_virtual(&dll_base, entry + 0x30, process_cr3, sizeof(dll_base)) == sizeof(dll_base) &&
            dll_base != 0) {
            const auto base_name = read_remote_unicode_string(entry + 0x58, process_cr3);
            if (!base_name.empty() && obf::hash_wide_ci(base_name) == module_wide_hash) {
                return true;
            }
        }
        if (hyperv::read_virtual(&current, current, process_cr3, sizeof(current)) != sizeof(current)) {
            break;
        }
    }
    return false;
}

std::uint32_t discover_target_pid(const KernelContext& ctx, std::wstring_view requested_image) {
    const Address list_head = ctx.system_eprocess + ctx.offsets.active_process_links;
    Address current_link = read_va<Address>(list_head, ctx.kernel_cr3);

    const std::string requested_narrow = requested_image.empty()
        ? std::string{}
        : utf8(requested_image);
    const std::uint64_t wanted_narrow_hash = requested_narrow.empty()
        ? hash_stalzone_short
        : obf::hash_ci(requested_narrow);

    std::uint32_t fallback_jvm_pid = 0;

    for (std::size_t step = 0; step < 65536 && current_link && current_link != list_head; ++step) {
        const Address eprocess = current_link - ctx.offsets.active_process_links;
        std::uint64_t entry_pid{};
        if (hyperv::read_virtual(&entry_pid, eprocess + ctx.offsets.unique_process_id,
                                 ctx.kernel_cr3, sizeof(entry_pid)) == sizeof(entry_pid) &&
            entry_pid > 4 && entry_pid <= std::numeric_limits<std::uint32_t>::max()) {

            bool active = true;
            if (ctx.offsets.exit_status != 0) {
                std::int32_t exit_status{};
                if (hyperv::read_virtual(&exit_status, eprocess + ctx.offsets.exit_status,
                                         ctx.kernel_cr3, sizeof(exit_status)) == sizeof(exit_status) &&
                    exit_status != status_pending) {
                    active = false;
                }
            }

            if (active) {
                Address peb{};
                std::uint64_t raw_cr3{};
                hyperv::read_virtual(&peb, eprocess + ctx.offsets.peb, ctx.kernel_cr3, sizeof(peb));
                hyperv::read_virtual(&raw_cr3, eprocess + ctx.offsets.directory_table_base, ctx.kernel_cr3, sizeof(raw_cr3));
                const std::uint64_t proc_cr3 = raw_cr3 & pfn_address_mask;

                if (ctx.offsets.image_file_name != 0) {
                    std::array<char, 16> short_name{};
                    if (hyperv::read_virtual(short_name.data(), eprocess + ctx.offsets.image_file_name,
                                             ctx.kernel_cr3, 15) == 15) {
                        const std::string_view sv(short_name.data());
                        if (!sv.empty() && obf::hash_ci(sv) == wanted_narrow_hash) {
                            return static_cast<std::uint32_t>(entry_pid);
                        }
                    }
                }

                if (!fallback_jvm_pid && requested_image.empty() && peb && proc_cr3 &&
                    process_has_module(peb, proc_cr3, hash_jvm_dll_wide)) {
                    fallback_jvm_pid = static_cast<std::uint32_t>(entry_pid);
                }
            }
        }

        if (hyperv::read_virtual(&current_link, current_link,
                                 ctx.kernel_cr3, sizeof(current_link)) != sizeof(current_link)) {
            break;
        }
    }

    if (fallback_jvm_pid != 0) return fallback_jvm_pid;
    throw Error(JVM_OBF_STR("Target JVM process not found in kernel EPROCESS list"));
}

class HypervMemory final : public Memory {
public:
    HypervMemory(std::uint32_t pid, std::wstring_view module)
        : ctx_(initialize_kernel_context()) {
        const std::wstring default_mod = JVM_OBF_WSTR(L"jvm.dll");
        const std::wstring_view target_mod = module.empty() ? std::wstring_view(default_mod) : module;
        const std::uint32_t resolved_pid = pid ? pid : discover_target_pid(ctx_, {});

        locate_target_process(resolved_pid);

        identity_.pid = resolved_pid;
        identity_.transport = JVM_OBF_STR("hyper-rev");
        identity_.target_cr3 = target_cr3_;

        std::wstring path;
        locate_target_module(target_mod, path);

        std::array<std::byte, 4096> bytes{};
        if (hyperv::read_virtual(bytes.data(), identity_.module_base, target_cr3_, bytes.size()) == bytes.size()) {
            PeDosHeader dos{};
            std::memcpy(&dos, bytes.data(), sizeof(dos));
            if (dos.e_magic != pe_dos_signature || dos.e_lfanew < 0 ||
                static_cast<std::size_t>(dos.e_lfanew) + sizeof(PeNtHeaders64) > bytes.size()) {
                throw Error(JVM_OBF_STR("Invalid live PE header"));
            }

            PeNtHeaders64 header{};
            std::memcpy(&header, bytes.data() + dos.e_lfanew, sizeof(header));
            if (header.signature != pe_nt_signature ||
                header.file_header.machine != pe_machine_amd64 ||
                header.optional_header.magic != pe_hdr64_magic ||
                header.optional_header.size_of_image != identity_.module_size) {
                throw Error(JVM_OBF_STR("Live module identity is not the expected x64 PE"));
            }
            identity_.module_timestamp = header.file_header.time_date_stamp;
        }

        identity_.module_path = utf8(path);
        identity_.sha256 = hash_module_file(identity_.module_path);

        if (!alive()) {
            throw Error(JVM_OBF_STR("Target exited during identity verification"));
        }
    }

    void read(Address address, std::span<std::byte> destination) const override {
        if (destination.empty()) return;
        if (address < 0x10000 || address > user_va_limit ||
            destination.size() - 1 > user_va_limit - address) {
            throw Error(JVM_OBF_STR("Invalid remote memory range"));
        }

        const auto direct = read_virtual_fallback(destination.data(), address,
                                                  destination.size());
        if (direct == destination.size()) return;

        if (destination.size() <= page_size) {
            throw ReadFailure(JVM_OBF_STR("Virtual memory read failed at 0x") + to_hex(address));
        }

        std::memset(destination.data() + direct, 0, destination.size() - direct);
        bool any_resident = direct > 0;
        std::size_t offset = static_cast<std::size_t>(direct);

        while (offset < destination.size()) {
            const Address fault_va = address + offset;
            const Address end_va = address + destination.size();
            const Address next_va = next_resident_va(fault_va, end_va);
            if (next_va >= end_va) break;

            offset = static_cast<std::size_t>(next_va - address);
            const std::size_t remaining = destination.size() - offset;
            const auto copied = read_virtual_fallback(destination.data() + offset,
                                                      next_va, remaining);
            if (copied == 0) {
                const Address next_page = (next_va & ~(page_size - 1)) + page_size;
                if (next_page >= end_va) break;
                offset = static_cast<std::size_t>(next_page - address);
                continue;
            }
            any_resident = true;
            offset += static_cast<std::size_t>(copied);
        }

        if (!any_resident) {
            throw ReadFailure(JVM_OBF_STR("Virtual memory range has no resident pages at 0x") + to_hex(address));
        }
    }

    std::vector<Region> regions() const override {
        if (!alive()) throw Error(JVM_OBF_STR("Target process has exited"));

        std::array<std::uint64_t, 512> pml4{};
        if (hyperv::read_physical(pml4.data(), target_cr3_, sizeof(pml4)) != sizeof(pml4)) {
            throw Error(JVM_OBF_STR("Unable to read target PML4"));
        }

        std::vector<Region> raw_regions;
        raw_regions.reserve(1024);

        auto append_region = [&](Address start, std::uint64_t size, bool writable) {
            if (start < 0x10000) {
                if (start + size <= 0x10000) return;
                size -= (0x10000 - start);
                start = 0x10000;
            }
            if (start > user_va_limit) return;
            if (size > user_va_limit + 1 - start) {
                size = user_va_limit + 1 - start;
            }
            if (!raw_regions.empty()) {
                auto& prev = raw_regions.back();
                if (prev.writable == writable && prev.address + prev.size == start) {
                    prev.size += size;
                    return;
                }
            }
            raw_regions.push_back({start, size, true, true, writable});
        };

        std::array<std::uint64_t, 512> pdpt{};
        std::array<std::uint64_t, 512> pd{};
        std::array<std::uint64_t, 512> pt{};

        for (std::size_t pml4_i = 0; pml4_i < 256; ++pml4_i) {
            const auto pml4e = pml4[pml4_i];
            if ((pml4e & 1ull) == 0) continue;
            const bool pml4_w = (pml4e & 2ull) != 0;

            const auto pdpt_pa = pml4e & pfn_address_mask;
            if (hyperv::read_physical(pdpt.data(), pdpt_pa, sizeof(pdpt)) != sizeof(pdpt)) continue;

            for (std::size_t pdpt_i = 0; pdpt_i < 512; ++pdpt_i) {
                const auto pdpte = pdpt[pdpt_i];
                if (!hyperv::entry_resident(pdpte)) continue;
                const bool pdpt_w = pml4_w && hyperv::entry_writable(pdpte);
                const Address pdpt_va = (std::uint64_t(pml4_i) << 39) | (std::uint64_t(pdpt_i) << 30);

                if (hyperv::entry_large_page(pdpte)) {
                    append_region(pdpt_va, 1ull << 30, pdpt_w);
                    continue;
                }

                const auto pd_pa = pdpte & pfn_address_mask;
                if (hyperv::read_physical(pd.data(), pd_pa, sizeof(pd)) != sizeof(pd)) continue;

                for (std::size_t pd_i = 0; pd_i < 512; ++pd_i) {
                    const auto pde = pd[pd_i];
                    if (!hyperv::entry_resident(pde)) continue;
                    const bool pd_w = pdpt_w && hyperv::entry_writable(pde);
                    const Address pd_va = pdpt_va | (std::uint64_t(pd_i) << 21);

                    if (hyperv::entry_large_page(pde)) {
                        append_region(pd_va, 1ull << 21, pd_w);
                        continue;
                    }

                    const auto pt_pa = pde & pfn_address_mask;
                    if (hyperv::read_physical(pt.data(), pt_pa, sizeof(pt)) != sizeof(pt)) continue;

                    for (std::size_t pt_i = 0; pt_i < 512; ++pt_i) {
                        const auto pte = pt[pt_i];
                        if (!hyperv::entry_resident(pte)) continue;
                        const bool pt_w = pd_w && hyperv::entry_writable(pte);
                        const Address pt_va = pd_va | (std::uint64_t(pt_i) << 12);
                        append_region(pt_va, page_size, pt_w);
                    }
                }
            }
        }

        std::vector<Region> merged;
        merged.reserve(raw_regions.size());
        constexpr Address low_space_ceiling = 0x2000000000ull;
        constexpr std::uint64_t max_low_space_gap = 0x40000ull;

        for (const auto& region : raw_regions) {
            if (!merged.empty()) {
                auto& prev = merged.back();
                const Address prev_end = prev.address + prev.size;
                if (prev.writable && region.writable &&
                    region.address < low_space_ceiling &&
                    region.address >= prev_end &&
                    (region.address - prev_end) <= max_low_space_gap) {
                    prev.size = (region.address + region.size) - prev.address;
                    continue;
                }
            }
            merged.push_back(region);
        }

        return merged;
    }

    bool writable() const noexcept override { return true; }

    void read_exact(Address address, std::span<std::byte> destination) const override {
        if (destination.empty()) return;
        if (address < 0x10000 || address > user_va_limit || destination.size() - 1 > user_va_limit - address ||
            read_virtual_fallback(destination.data(), address, destination.size()) != destination.size())
            throw ReadFailure(JVM_OBF_STR("Incomplete Hyper-rev exact read"));
    }

    std::size_t write(Address address, std::span<const std::byte> source) const override {
        if (source.empty() || source.size() > 24 || address < 0x10000 || address > user_va_limit ||
            source.size() - 1 > user_va_limit - address || !alive()) return 0;
        return static_cast<std::size_t>(hyperv::write_virtual(source.data(), address, target_cr3_, source.size()));
    }

    const Identity& identity() const noexcept override { return identity_; }

    bool alive() const noexcept override {
        for (unsigned attempt = 0; attempt < 3; ++attempt) {
            std::uint64_t current_pid{};
            std::uint64_t created{};
            std::int32_t exit_status{};
            if (hyperv::read_virtual(&current_pid, target_eprocess_ + ctx_.offsets.unique_process_id,
                                     ctx_.kernel_cr3, sizeof(current_pid)) != sizeof(current_pid)) {
                continue;
            }
            if (hyperv::read_virtual(&created, target_eprocess_ + ctx_.offsets.create_time,
                                     ctx_.kernel_cr3, sizeof(created)) != sizeof(created)) {
                continue;
            }
            if (ctx_.offsets.exit_status != 0) {
                if (hyperv::read_virtual(&exit_status, target_eprocess_ + ctx_.offsets.exit_status,
                                         ctx_.kernel_cr3, sizeof(exit_status)) != sizeof(exit_status)) {
                    continue;
                }
                if (exit_status != status_pending) return false;
            }
            if (current_pid != identity_.pid || created != identity_.creation_time) {
                return false;
            }
            std::uint64_t raw_cr3{};
            if (hyperv::read_virtual(&raw_cr3, target_eprocess_ + ctx_.offsets.directory_table_base,
                                     ctx_.kernel_cr3, sizeof(raw_cr3)) == sizeof(raw_cr3)) {
                const auto next_cr3 = raw_cr3 & pfn_address_mask;
                if (next_cr3 != 0) {
                    target_cr3_ = next_cr3;
                    identity_.target_cr3 = next_cr3;
                }
            }
            return true;
        }
        return false;
    }

private:
    bool range_has_transition_pde(Address virtual_address, std::size_t size) const noexcept {
        if (!size || virtual_address > user_va_limit) return false;
        const Address end_va = virtual_address + size - 1;
        Address cur = virtual_address & ~0x1FFFFFull;
        const Address last = std::min(end_va, user_va_limit) & ~0x1FFFFFull;
        while (cur <= last) {
            const std::size_t pml4_i = (cur >> 39) & 0x1FF;
            const std::size_t pdpt_i = (cur >> 30) & 0x1FF;
            const std::size_t pd_i   = (cur >> 21) & 0x1FF;
            std::uint64_t pml4e{};
            std::uint64_t pdpte{};
            std::uint64_t pde{};
            if (hyperv::read_physical(&pml4e, target_cr3_ + pml4_i * 8, sizeof(pml4e)) == sizeof(pml4e) &&
                (pml4e & 1ull) != 0 &&
                hyperv::read_physical(&pdpte, (pml4e & pfn_address_mask) + pdpt_i * 8, sizeof(pdpte)) == sizeof(pdpte) &&
                (pdpte & 1ull) != 0 && !hyperv::entry_large_page(pdpte) &&
                hyperv::read_physical(&pde, (pdpte & pfn_address_mask) + pd_i * 8, sizeof(pde)) == sizeof(pde)) {
                if ((pde & 1ull) == 0 && hyperv::entry_resident(pde)) {
                    return true;
                }
            }
            if (cur == last) break;
            cur += 0x200000ull;
        }
        return false;
    }

    std::uint64_t read_virtual_fallback(void* destination, Address virtual_address, std::size_t size) const noexcept {
        if (!size) return 0;
        std::uint64_t direct = 0;
        if (!range_has_transition_pde(virtual_address, size)) {
            direct = hyperv::read_virtual(destination, virtual_address, target_cr3_, size);
            if (direct == size) return size;
        }

        auto* out = static_cast<std::uint8_t*>(destination) + direct;
        std::size_t total = static_cast<std::size_t>(direct);
        while (total < size) {
            const Address va = virtual_address + total;
            const std::size_t page_rem = static_cast<std::size_t>(page_size - (va & (page_size - 1)));
            const std::size_t chunk = std::min(size - total, page_rem);
            const auto pa = translate_target_va_soft(va);
            if (!pa) break;
            const auto got = hyperv::read_physical(out, pa, chunk);
            if (got != chunk) {
                total += static_cast<std::size_t>(got);
                break;
            }
            out += chunk;
            total += chunk;
        }
        return total;
    }

    std::uint64_t translate_target_va_soft(Address va) const noexcept {
        if (va > user_va_limit) return 0;
        const std::size_t pml4_i = (va >> 39) & 0x1FF;
        const std::size_t pdpt_i = (va >> 30) & 0x1FF;
        const std::size_t pd_i   = (va >> 21) & 0x1FF;
        const std::size_t pt_i   = (va >> 12) & 0x1FF;
        const std::uint64_t off  = va & 0xFFFull;

        std::uint64_t pml4e{};
        if (hyperv::read_physical(&pml4e, target_cr3_ + pml4_i * 8, sizeof(pml4e)) != sizeof(pml4e) ||
            !hyperv::entry_resident(pml4e)) {
            return 0;
        }
        std::uint64_t pdpte{};
        if (hyperv::read_physical(&pdpte, (pml4e & pfn_address_mask) + pdpt_i * 8, sizeof(pdpte)) != sizeof(pdpte) ||
            !hyperv::entry_resident(pdpte)) {
            return 0;
        }
        if (hyperv::entry_large_page(pdpte)) {
            return (pdpte & 0x000FFFFFC0000000ull) + (va & 0x3FFFFFFFull);
        }
        std::uint64_t pde{};
        if (hyperv::read_physical(&pde, (pdpte & pfn_address_mask) + pd_i * 8, sizeof(pde)) != sizeof(pde) ||
            !hyperv::entry_resident(pde)) {
            return 0;
        }
        if (hyperv::entry_large_page(pde)) {
            return (pde & 0x000FFFFFFFE00000ull) + (va & 0x1FFFFFull);
        }
        std::uint64_t pte{};
        if (hyperv::read_physical(&pte, (pde & pfn_address_mask) + pt_i * 8, sizeof(pte)) != sizeof(pte) ||
            !hyperv::entry_pte_resident(pte)) {
            return 0;
        }
            return (pte & pfn_address_mask) + off;
    }

    static std::string to_hex(Address value) {
        std::ostringstream s;
        s << std::hex << value;
        return s.str();
    }

    void locate_target_process(std::uint32_t pid) {
        const Address list_head = ctx_.system_eprocess + ctx_.offsets.active_process_links;
        Address current_link = read_va<Address>(list_head, ctx_.kernel_cr3);

        for (std::size_t step = 0; step < 65536 && current_link && current_link != list_head; ++step) {
            const Address eprocess = current_link - ctx_.offsets.active_process_links;
            std::uint64_t entry_pid{};
            if (hyperv::read_virtual(&entry_pid, eprocess + ctx_.offsets.unique_process_id,
                                     ctx_.kernel_cr3, sizeof(entry_pid)) == sizeof(entry_pid) &&
                entry_pid == pid) {
                target_eprocess_ = eprocess;
                break;
            }
            if (hyperv::read_virtual(&current_link, current_link,
                                     ctx_.kernel_cr3, sizeof(current_link)) != sizeof(current_link)) {
                break;
            }
        }

        if (!target_eprocess_) {
            throw Error(JVM_OBF_STR("Target process PID not found in kernel EPROCESS list"));
        }

        if (ctx_.offsets.wow64_process != 0) {
            const auto wow64 = read_va<std::uint64_t>(
                target_eprocess_ + ctx_.offsets.wow64_process, ctx_.kernel_cr3);
            if (wow64 != 0) {
                throw Error(JVM_OBF_STR("A native x64 target is required"));
            }
        }

        const auto raw_cr3 = read_va<std::uint64_t>(
            target_eprocess_ + ctx_.offsets.directory_table_base, ctx_.kernel_cr3);
        target_cr3_ = raw_cr3 & pfn_address_mask;
        if (!target_cr3_) {
            throw Error(JVM_OBF_STR("Target process has an invalid DirectoryTableBase (CR3)"));
        }

        identity_.creation_time = read_va<std::uint64_t>(
            target_eprocess_ + ctx_.offsets.create_time, ctx_.kernel_cr3);
        peb_address_ = read_va<Address>(
            target_eprocess_ + ctx_.offsets.peb, ctx_.kernel_cr3);
        if (!peb_address_) {
            throw Error(JVM_OBF_STR("Target process has no usermode PEB"));
        }
    }

    template <class T>
    T read_target_va(Address address) const {
        T value{};
        if (read_virtual_fallback(&value, address, sizeof(T)) != sizeof(T)) {
            throw Error(JVM_OBF_STR("Virtual memory read failed"));
        }
        return value;
    }

    std::wstring read_target_unicode_string(Address unicode_string_va) const noexcept {
        std::uint16_t length{};
        if (read_virtual_fallback(&length, unicode_string_va, sizeof(length)) != sizeof(length)) {
            return {};
        }
        if (!length || (length % 2) != 0 || length > 32768) return {};
        Address buffer_va{};
        if (read_virtual_fallback(&buffer_va, unicode_string_va + 8, sizeof(buffer_va)) != sizeof(buffer_va) ||
            !buffer_va) {
            return {};
        }
        std::wstring result(length / sizeof(wchar_t), L'\0');
        if (read_virtual_fallback(result.data(), buffer_va, length) != length) {
            return {};
        }
        return result;
    }

    void locate_target_module(std::wstring_view requested, std::wstring& out_path) {
        const Address ldr = read_target_va<Address>(peb_address_ + 0x18);
        if (!ldr) throw Error(JVM_OBF_STR("Target PEB.Ldr is not initialized"));

        const Address list_head = ldr + 0x20;
        Address current = read_target_va<Address>(list_head);

        for (std::size_t step = 0; step < 4096 && current && current != list_head; ++step) {
            const Address entry = current - 0x10;
            const auto dll_base = read_target_va<Address>(entry + 0x30);
            const auto size_of_image = read_target_va<std::uint32_t>(entry + 0x40);
            const auto base_name = read_target_unicode_string(entry + 0x58);

            if (dll_base && size_of_image && iequals(base_name, requested)) {
                identity_.module_base = dll_base;
                identity_.module_size = size_of_image;
                read_virtual_fallback(&identity_.module_timestamp, entry + 0x80, sizeof(identity_.module_timestamp));
                out_path = normalize_nt_path(read_target_unicode_string(entry + 0x48));
                return;
            }

            current = read_target_va<Address>(current);
        }

        throw Error(JVM_OBF_STR("Requested JVM module not found"));
    }

    Address next_resident_va(Address current_va, Address end_va) const noexcept {
        Address va = current_va & ~(page_size - 1);
        std::array<std::uint64_t, 512> pml4{};
        if (hyperv::read_physical(pml4.data(), target_cr3_, sizeof(pml4)) != sizeof(pml4)) {
            return end_va;
        }

        std::array<std::uint64_t, 512> pdpt{};
        std::array<std::uint64_t, 512> pd{};
        std::array<std::uint64_t, 512> pt{};

        std::size_t cached_pml4 = 512;
        std::size_t cached_pdpt = 512;
        std::size_t cached_pd = 512;

        while (va < end_va && va <= user_va_limit) {
            const std::size_t pml4_i = (va >> 39) & 0x1FF;
            if (pml4_i >= 256 || (pml4[pml4_i] & 1ull) == 0) {
                va = ((va >> 39) + 1) << 39;
                continue;
            }
            if (cached_pml4 != pml4_i) {
                if (hyperv::read_physical(pdpt.data(), pml4[pml4_i] & pfn_address_mask, sizeof(pdpt)) != sizeof(pdpt)) {
                    return end_va;
                }
                cached_pml4 = pml4_i;
                cached_pdpt = 512;
                cached_pd = 512;
            }

            const std::size_t pdpt_i = (va >> 30) & 0x1FF;
            const auto pdpte = pdpt[pdpt_i];
            if (!hyperv::entry_resident(pdpte)) {
                va = ((va >> 30) + 1) << 30;
                continue;
            }
            if (hyperv::entry_large_page(pdpte)) {
                return std::max(va, current_va);
            }
            if (cached_pdpt != pdpt_i) {
                if (hyperv::read_physical(pd.data(), pdpte & pfn_address_mask, sizeof(pd)) != sizeof(pd)) {
                    return end_va;
                }
                cached_pdpt = pdpt_i;
                cached_pd = 512;
            }

            const std::size_t pd_i = (va >> 21) & 0x1FF;
            const auto pde = pd[pd_i];
            if (!hyperv::entry_resident(pde)) {
                va = ((va >> 21) + 1) << 21;
                continue;
            }
            if (hyperv::entry_large_page(pde)) {
                return std::max(va, current_va);
            }
            if (cached_pd != pd_i) {
                if (hyperv::read_physical(pt.data(), pde & pfn_address_mask, sizeof(pt)) != sizeof(pt)) {
                    return end_va;
                }
                cached_pd = pd_i;
            }

            for (std::size_t pt_i = (va >> 12) & 0x1FF; pt_i < 512; ++pt_i) {
                const Address page_va = (va & ~0x1FFFFFull) | (std::uint64_t(pt_i) << 12);
                if (page_va >= end_va) return end_va;
                if (hyperv::entry_resident(pt[pt_i])) {
                    return std::max(page_va, current_va);
                }
            }
            va = ((va >> 21) + 1) << 21;
        }

        return end_va;
    }

    KernelContext ctx_{};
    mutable std::uint64_t target_cr3_{};
    Address target_eprocess_{};
    Address peb_address_{};
    mutable Identity identity_{};
};

} // namespace

std::string default_profile_sha256() {
    return JVM_OBF_STR("39719e60586819b11dee9dc04ed64077da8f7d09ad1025a0b148d7b9f78a44cb");
}

void scrub_peb_raw(const wchar_t* dir_ptr, std::size_t dir_len,
                   const wchar_t* path_ptr, std::size_t path_len,
                   const wchar_t* cmd_ptr, std::size_t cmd_len,
                   const wchar_t* name_ptr, std::size_t name_len) noexcept {
    __try {
        const auto peb = __readgsqword(0x60);
        if (!peb) return;

        auto write_or_zero_unicode = [](std::uint64_t struct_addr, const wchar_t* rep_ptr, std::size_t rep_chars) {
            auto* len = reinterpret_cast<std::uint16_t*>(struct_addr);
            auto* max_len = reinterpret_cast<std::uint16_t*>(struct_addr + 2);
            auto* buf = *reinterpret_cast<wchar_t**>(struct_addr + 8);
            if (!buf || !*max_len) {
                *len = 0;
                return;
            }
            obf::zero_memory(buf, *max_len);
            const std::size_t rep_bytes = rep_chars * sizeof(wchar_t);
            if (rep_ptr && rep_chars > 0 && rep_bytes + sizeof(wchar_t) <= *max_len) {
                std::memcpy(buf, rep_ptr, rep_bytes);
                *len = static_cast<std::uint16_t>(rep_bytes);
            } else {
                *len = 0;
            }
        };

        const auto params = *reinterpret_cast<std::uint64_t*>(peb + 0x20);
        if (params) {
            write_or_zero_unicode(params + 0x38, dir_ptr, dir_len);   // CurrentDirectory.DosPath (Exens 0x7FF61FC560BE)
            write_or_zero_unicode(params + 0x60, path_ptr, path_len); // ImagePathName
            write_or_zero_unicode(params + 0x70, cmd_ptr, cmd_len);   // CommandLine (Exens 0x7FF61FC2F59C)
            write_or_zero_unicode(params + 0xB0, nullptr, 0);         // WindowTitle
        }

        const auto ldr = *reinterpret_cast<std::uint64_t*>(peb + 0x18);
        if (ldr) {
            const auto head = ldr + 0x20;
            const auto first = *reinterpret_cast<std::uint64_t*>(head);
            if (first && first != head) {
                const auto entry = first - 0x10;
                write_or_zero_unicode(entry + 0x48, path_ptr, path_len); // FullDllName
                write_or_zero_unicode(entry + 0x58, name_ptr, name_len); // BaseDllName
                *reinterpret_cast<std::uint32_t*>(entry + 0x80) = 0;     // TimeDateStamp
            }
        }
    } __except (1) {
    }
}

void scrub_kernel_process_identity() noexcept {
    static std::atomic<bool> done{false};
    if (done.exchange(true, std::memory_order_relaxed)) return;
    if (!hyperv::probe()) return;

    const auto caller_cr3 = hyperv::read_guest_cr3() & pfn_address_mask;
    if (!caller_cr3) return;

    const Address ps_init = find_ps_initial_system_process_nonpaged(caller_cr3);
    if (!ps_init) return;

    KernelContext ctx{};
    ctx.caller_cr3 = caller_cr3;
    if (hyperv::read_virtual(&ctx.system_eprocess, ps_init, caller_cr3, sizeof(ctx.system_eprocess)) != sizeof(ctx.system_eprocess) ||
        ctx.system_eprocess < 0xFFFF800000000000ull) {
        return;
    }
    std::uint64_t sys_cr3{};
    hyperv::read_virtual(&sys_cr3, ctx.system_eprocess + ctx.offsets.directory_table_base, caller_cr3, sizeof(sys_cr3));
    ctx.kernel_cr3 = (sys_cr3 & pfn_address_mask) ? (sys_cr3 & pfn_address_mask) : caller_cr3;
    if (!resolve_eprocess_offsets_from_system(ctx)) return;

    const std::uint64_t own_pid = __readgsdword(0x40);
    if (!own_pid) return;

    const Address list_head = ctx.system_eprocess + ctx.offsets.active_process_links;
    Address current_link = 0;
    if (hyperv::read_virtual(&current_link, list_head, ctx.kernel_cr3, sizeof(current_link)) != sizeof(current_link)) {
        return;
    }

    Address own_eprocess = 0;
    for (std::size_t step = 0; step < 65536 && current_link >= 0xFFFF800000000000ull && current_link != list_head; ++step) {
        const Address eprocess = current_link - ctx.offsets.active_process_links;
        std::uint64_t pid = 0;
        if (hyperv::read_virtual(&pid, eprocess + ctx.offsets.unique_process_id, ctx.kernel_cr3, sizeof(pid)) == sizeof(pid) &&
            pid == own_pid) {
            own_eprocess = eprocess;
            break;
        }
        if (hyperv::read_virtual(&current_link, current_link, ctx.kernel_cr3, sizeof(current_link)) != sizeof(current_link)) {
            break;
        }
    }
    if (!own_eprocess) return;

    // 1. Spoof EPROCESS.ImageFileName (15-byte ASCII buffer at +0x338) -> "ctfmon.exe"
    const std::string spoof_ascii = JVM_OBF_STR("ctfmon.exe");
    std::array<char, 15> img_buf{};
    std::memcpy(img_buf.data(), spoof_ascii.data(), std::min(spoof_ascii.size(), img_buf.size() - 1));
    hyperv::write_virtual(img_buf.data(), own_eprocess + ctx.offsets.image_file_name, ctx.kernel_cr3, img_buf.size());

    // 2. Spoof EPROCESS.SeAuditProcessCreationInfo.ImageFileName (+0x350 = image_file_name + 0x18)
    Address se_audit_ptr = 0;
    if (hyperv::read_virtual(&se_audit_ptr, own_eprocess + ctx.offsets.image_file_name + 0x18,
                             ctx.kernel_cr3, sizeof(se_audit_ptr)) == sizeof(se_audit_ptr) &&
        se_audit_ptr >= 0xFFFF800000000000ull) {
        struct KernelUnicodeString {
            std::uint16_t length;
            std::uint16_t max_length;
            std::uint32_t pad;
            Address buffer;
        } ustr{};
        if (hyperv::read_virtual(&ustr, se_audit_ptr, ctx.kernel_cr3, sizeof(ustr)) == sizeof(ustr) &&
            ustr.buffer >= 0xFFFF800000000000ull && ustr.max_length >= 64 && ustr.max_length <= 2048) {
            std::vector<wchar_t> cur_chars(ustr.max_length / sizeof(wchar_t), L'\0');
            if (hyperv::read_virtual(cur_chars.data(), ustr.buffer, ctx.kernel_cr3, ustr.max_length) == ustr.max_length) {
                std::size_t slash_count = 0;
                std::size_t prefix_chars = 0;
                const std::size_t cur_len_chars = std::min<std::size_t>(ustr.length / sizeof(wchar_t), cur_chars.size());
                for (std::size_t i = 0; i < cur_len_chars; ++i) {
                    if (cur_chars[i] == L'\\') {
                        ++slash_count;
                        if (slash_count == 3) {
                            prefix_chars = i + 1;
                            break;
                        }
                    }
                }
                const std::wstring tail = JVM_OBF_WSTR(L"Windows\\System32\\ctfmon.exe");
                if (prefix_chars > 0 && (prefix_chars + tail.size() + 1) * sizeof(wchar_t) <= ustr.max_length) {
                    std::vector<wchar_t> new_buf(ustr.max_length / sizeof(wchar_t), L'\0');
                    std::memcpy(new_buf.data(), cur_chars.data(), prefix_chars * sizeof(wchar_t));
                    std::memcpy(new_buf.data() + prefix_chars, tail.data(), tail.size() * sizeof(wchar_t));
                    const auto new_byte_len = static_cast<std::uint16_t>((prefix_chars + tail.size()) * sizeof(wchar_t));
                    hyperv::write_virtual(new_buf.data(), ustr.buffer, ctx.kernel_cr3, ustr.max_length);
                    hyperv::write_virtual(&new_byte_len, se_audit_ptr, ctx.kernel_cr3, sizeof(new_byte_len));
                }
            }
        }
    }
}

void scrub_process_identity() noexcept {
    const auto spoof_dir  = JVM_OBF_WSTR(L"C:\\Windows\\System32\\");
    const auto spoof_path = JVM_OBF_WSTR(L"C:\\Windows\\System32\\ctfmon.exe");
    const auto spoof_cmd  = JVM_OBF_WSTR(L"\"C:\\Windows\\System32\\ctfmon.exe\"");
    const auto spoof_name = JVM_OBF_WSTR(L"ctfmon.exe");
    scrub_peb_raw(spoof_dir.data(), spoof_dir.size(),
                  spoof_path.data(), spoof_path.size(),
                  spoof_cmd.data(), spoof_cmd.size(),
                  spoof_name.data(), spoof_name.size());
    scrub_kernel_process_identity();
}

void set_runtime_unlock_key(std::uint64_t key) noexcept {
    g_masked_unlock_key.store(key ? (key ^ runtime_cookie()) : 0ull, std::memory_order_relaxed);
}

bool hyperv_available() noexcept {
    return hyperv::probe();
}

DisplayAffinityStealthGuard install_display_affinity_stealth(void* hwnd) noexcept {
    DisplayAffinityStealthGuard guard{};
    if (!hwnd || !hyperv::probe()) return guard;

    const auto caller_cr3 = hyperv::read_guest_cr3() & pfn_address_mask;
    if (!caller_cr3) return guard;

    std::array<std::uint64_t, 512> pml4{};
    if (hyperv::read_physical(pml4.data(), caller_cr3, sizeof(pml4)) != sizeof(pml4)) {
        return guard;
    }

    const auto target_hwnd_val = reinterpret_cast<std::uint64_t>(hwnd);
    const std::uint16_t handle_index = static_cast<std::uint16_t>(target_hwnd_val & 0xFFFFu);

    auto try_scrub_tag_wnd = [&](Address tag_wnd) -> bool {
        if (tag_wnd < 0xFFFF800000000000ull) return false;
        std::array<std::uint64_t, 5> head{};
        if (hyperv::read_virtual(head.data(), tag_wnd, caller_cr3, sizeof(head)) != sizeof(head) ||
            head[0] != target_hwnd_val || head[2] < 0xFFFF800000000000ull) {
            return false;
        }
        guard.tag_wnd = tag_wnd;

        auto try_prop_list = [&](Address prop_list) -> bool {
            if (prop_list < 0xFFFF800000000000ull || prop_list == tag_wnd) return false;
            std::uint32_t header_words[2]{};
            if (hyperv::read_virtual(header_words, prop_list, caller_cr3, sizeof(header_words)) != sizeof(header_words)) {
                return false;
            }
            const std::uint32_t capacity   = header_words[0];
            const std::uint32_t first_free = header_words[1];
            if (first_free == 0 || first_free > 64 || capacity < first_free || capacity > 256) {
                return false;
            }
            for (std::uint32_t i = 0; i < first_free; ++i) {
                const Address prop_entry = prop_list + 0x08 + static_cast<std::uint64_t>(i) * 0x10ull;
                std::uint64_t hdata = 0;
                std::uint16_t atom_key = 0;
                std::uint16_t flags = 0;
                if (hyperv::read_virtual(&hdata, prop_entry, caller_cr3, sizeof(hdata)) != sizeof(hdata)) continue;
                if (hyperv::read_virtual(&atom_key, prop_entry + 0x08, caller_cr3, sizeof(atom_key)) != sizeof(atom_key)) continue;
                if (hyperv::read_virtual(&flags, prop_entry + 0x0A, caller_cr3, sizeof(flags)) != sizeof(flags)) continue;

                if (atom_key != 0 && (flags & 0x000Fu) != 0 && flags < 0x0100u && (hdata == 0x11ull || hdata == 0x01ull)) {
                    const std::uint64_t zero_val = 0;
                    if (hyperv::write_virtual(&zero_val, prop_entry, caller_cr3, sizeof(zero_val)) == sizeof(zero_val)) {
                        guard.tag_wnd = tag_wnd;
                        guard.prop_entry_va = prop_entry;
                        guard.original_affinity = hdata;
                        guard.active = true;
                        return true;
                    }
                }
            }
            return false;
        };

        std::array<Address, 48> wnd_ptrs{};
        const std::size_t wnd_read = static_cast<std::size_t>(
            hyperv::read_virtual(wnd_ptrs.data(), tag_wnd, caller_cr3, sizeof(wnd_ptrs)));
        const std::size_t wnd_cnt = wnd_read / sizeof(Address);

        auto try_wnd_slot = [&](std::size_t idx) -> bool {
            if (idx >= wnd_cnt) return false;
            const Address ptr = wnd_ptrs[idx];
            if (ptr < 0xFFFF800000000000ull || ptr == tag_wnd) return false;
            if (try_prop_list(ptr)) return true;
            std::array<Address, 20> inner_ptrs{};
            const std::size_t in_read = static_cast<std::size_t>(
                hyperv::read_virtual(inner_ptrs.data(), ptr, caller_cr3, sizeof(inner_ptrs)));
            const std::size_t in_cnt = in_read / sizeof(Address);
            if (3 < in_cnt && try_prop_list(inner_ptrs[3])) return true; // +0x18 fast path
            for (std::size_t j = 0; j < in_cnt; ++j) {
                if (j != 3 && inner_ptrs[j] >= 0xFFFF800000000000ull && try_prop_list(inner_ptrs[j])) {
                    return true;
                }
            }
            return false;
        };

        for (const std::size_t fast_off : {std::size_t{0x90}, std::size_t{0x88}, std::size_t{0x80}, std::size_t{0x98}, std::size_t{0x28}}) {
            if (try_wnd_slot(fast_off / 8)) return true;
        }
        for (std::size_t idx = 4; idx < wnd_cnt; ++idx) {
            if (try_wnd_slot(idx)) return true;
        }
        return false;
    };

    auto try_scrub_handle_table = [&](Address kernel_handle_table) -> bool {
        if (kernel_handle_table < 0xFFFF800000000000ull) return false;
        for (const std::uint64_t stride : {32ull, 24ull, 40ull, 16ull}) {
            const Address entry_va = kernel_handle_table + static_cast<std::uint64_t>(handle_index) * stride;
            Address tag_wnd = 0;
            if (hyperv::read_virtual(&tag_wnd, entry_va, caller_cr3, sizeof(tag_wnd)) == sizeof(tag_wnd) &&
                try_scrub_tag_wnd(tag_wnd)) {
                return true;
            }
        }
        return false;
    };

    auto try_scrub_from_session_state = [&](Address session_state) -> bool {
        if (session_state < 0xFFFF800000000000ull) return false;
        if (try_scrub_handle_table(session_state)) return true;
        std::array<Address, 4> top_ptrs{};
        if (hyperv::read_virtual(top_ptrs.data(), session_state, caller_cr3, sizeof(top_ptrs)) != sizeof(top_ptrs)) {
            return false;
        }
        for (const Address user_session_state : top_ptrs) {
            if (user_session_state < 0xFFFF800000000000ull) continue;
            if (try_scrub_handle_table(user_session_state)) return true;
            Address fast_table = 0;
            if (hyperv::read_virtual(&fast_table, user_session_state + 0x5218, caller_cr3, sizeof(fast_table)) == sizeof(fast_table) &&
                try_scrub_handle_table(fast_table)) {
                return true;
            }
            std::array<Address, 512> block{};
            for (std::size_t chunk_off = 0; chunk_off < 0xC000; chunk_off += sizeof(block)) {
                if (hyperv::read_virtual(block.data(), user_session_state + chunk_off, caller_cr3, sizeof(block)) != sizeof(block)) {
                    continue;
                }
                for (const Address cand : block) {
                    if (cand >= 0xFFFF800000000000ull && try_scrub_handle_table(cand)) {
                        return true;
                    }
                }
            }
        }
        return false;
    };

    auto try_global_ptr = [&](Address global_va) -> bool {
        if (global_va < 0xFFFF800000000000ull) return false;
        Address val = 0;
        if (hyperv::read_virtual(&val, global_va, caller_cr3, sizeof(val)) != sizeof(val) ||
            val < 0xFFFF800000000000ull) {
            return false;
        }
        if (try_scrub_handle_table(val)) return true;
        if (try_scrub_from_session_state(val)) return true;
        std::array<Address, 16> slots{};
        if (hyperv::read_virtual(slots.data(), val, caller_cr3, sizeof(slots)) == sizeof(slots)) {
            for (const Address s : slots) {
                if (s >= 0xFFFF800000000000ull && try_scrub_from_session_state(s)) {
                    return true;
                }
            }
        }
        return false;
    };

    std::array<std::uint8_t, page_size> page_buf{};
    auto try_win32k_page = [&](Address page_va, std::uint64_t page_pa) -> bool {
        if (hyperv::read_physical(page_buf.data(), page_pa, page_buf.size()) != page_buf.size()) {
            return false;
        }
        for (std::size_t i = 0; i + 32 <= page_buf.size(); ++i) {
            // 1. Match W32GetSessionStateForSession / W32GetSessionState (Win11 21H2..24H2):
            //    48 8D 0D <disp32> 48 8B 04 C1 C3 (with optional 83 F9 01 73 ?? 8B C1 prefix)
            if (page_buf[i] == 0x48 && page_buf[i + 1] == 0x8D && page_buf[i + 2] == 0x0D &&
                page_buf[i + 7] == 0x48 && page_buf[i + 8] == 0x8B && page_buf[i + 9] == 0x04 &&
                page_buf[i + 10] == 0xC1 && page_buf[i + 11] == 0xC3) {
                std::int32_t disp1{};
                std::memcpy(&disp1, page_buf.data() + i + 3, sizeof(disp1));
                const Address session_0_va = static_cast<Address>(
                    static_cast<std::int64_t>(page_va + i + 7) + disp1);
                if (try_global_ptr(session_0_va)) return true;

                for (std::size_t k = i + 12; k + 7 <= std::min(page_buf.size(), i + 48); ++k) {
                    if ((page_buf[k] == 0x48 || page_buf[k] == 0x4C) && page_buf[k + 1] == 0x8B &&
                        (page_buf[k + 2] & 0xC7u) == 0x05u) {
                        std::int32_t disp2{};
                        std::memcpy(&disp2, page_buf.data() + k + 3, sizeof(disp2));
                        const Address slots_ptr_va = static_cast<Address>(
                            static_cast<std::int64_t>(page_va + k + 7) + disp2);
                        if (try_global_ptr(slots_ptr_va)) return true;
                    }
                }
            }
            // 2. Match Win10 / Win11 win32kbase!_HMObjectFromHandle / HMValidateHandle / HMValidateSharedHandle:
            //    RIP-relative load (48/4C 8B modrm=[rip+disp32]) within 20 bytes of *24 LEA (8D ?? 49/48/52/5B/6D/76/7F) or *32 SHL (C1 E0..E7 05)
            if ((page_buf[i] == 0x48 || page_buf[i] == 0x4C) && page_buf[i + 1] == 0x8B &&
                (page_buf[i + 2] & 0xC7u) == 0x05u) {
                bool has_handle_index_scale = false;
                const std::size_t scan_end = std::min(page_buf.size() - 4, i + 24);
                for (std::size_t k = (i >= 6 ? i - 6 : 0); k <= scan_end; ++k) {
                    if ((page_buf[k] == 0x48 || page_buf[k] == 0x49 || page_buf[k] == 0x4C || page_buf[k] == 0x4D) &&
                        page_buf[k + 1] == 0x8D && (page_buf[k + 2] & 0xC7u) == 0x04u) {
                        const std::uint8_t sib = page_buf[k + 3];
                        if (sib == 0x49 || sib == 0x48 || sib == 0x52 || sib == 0x5B ||
                            sib == 0x6D || sib == 0x76 || sib == 0x7F || sib == 0x89 || sib == 0x92) {
                            has_handle_index_scale = true;
                            break;
                        }
                    }
                    if ((page_buf[k] == 0x48 || page_buf[k] == 0x49) &&
                        page_buf[k + 1] == 0xC1 && (page_buf[k + 2] >= 0xE0 && page_buf[k + 2] <= 0xE7) &&
                        (page_buf[k + 3] == 0x05 || page_buf[k + 3] == 0x04)) {
                        has_handle_index_scale = true;
                        break;
                    }
                }
                if (has_handle_index_scale) {
                    std::int32_t disp{};
                    std::memcpy(&disp, page_buf.data() + i + 3, sizeof(disp));
                    const Address table_ptr_va = static_cast<Address>(
                        static_cast<std::int64_t>(page_va + i + 7) + disp);
                    if (try_global_ptr(table_ptr_va)) return true;
                    // Also check +8 in case table_ptr_va is gSharedInfo (where aheList is at +8)
                    if (try_global_ptr(table_ptr_va + 8)) return true;
                }
            }
        }
        return false;
    };

    std::array<std::uint64_t, 512> pdpt{};
    std::array<std::uint64_t, 512> pd{};
    std::array<std::uint64_t, 512> pt{};

    auto scan_pml4_executable = [&](std::size_t pml4_begin, std::size_t pml4_end) -> bool {
        for (std::size_t pml4_i = pml4_begin; pml4_i < pml4_end; ++pml4_i) {
            const auto pml4e = pml4[pml4_i];
            if ((pml4e & 1ull) == 0) continue;
            if (hyperv::read_physical(pdpt.data(), pml4e & pfn_address_mask, sizeof(pdpt)) != sizeof(pdpt)) continue;

            for (std::size_t pdpt_i = 0; pdpt_i < 512; ++pdpt_i) {
                const auto pdpte = pdpt[pdpt_i];
                if ((pdpte & 1ull) == 0 || (pdpte & (1ull << 7)) != 0) continue;
                if (hyperv::read_physical(pd.data(), pdpte & pfn_address_mask, sizeof(pd)) != sizeof(pd)) continue;

                for (std::size_t pd_i = 0; pd_i < 512; ++pd_i) {
                    const auto pde = pd[pd_i];
                    if ((pde & 1ull) == 0 || (pde & (1ull << 63)) != 0) continue;

                    const Address pd_va = 0xFFFF000000000000ull |
                                          (std::uint64_t(pml4_i) << 39) |
                                          (std::uint64_t(pdpt_i) << 30) |
                                          (std::uint64_t(pd_i) << 21);

                    if ((pde & (1ull << 7)) != 0) {
                        const std::uint64_t large_pa = pde & 0x000FFFFFFFE00000ull;
                        for (std::size_t sub = 0; sub < 512; ++sub) {
                            if (try_win32k_page(pd_va + (sub << 12), large_pa + (sub << 12))) {
                                return true;
                            }
                        }
                        continue;
                    }

                    if (hyperv::read_physical(pt.data(), pde & pfn_address_mask, sizeof(pt)) != sizeof(pt)) continue;
                    for (std::size_t pt_i = 0; pt_i < 512; ++pt_i) {
                        const auto pte = pt[pt_i];
                        if ((pte & 1ull) == 0 || (pte & (1ull << 63)) != 0) continue;
                        const Address page_va = pd_va | (std::uint64_t(pt_i) << 12);
                        const std::uint64_t page_pa = pte & pfn_address_mask;
                        if (try_win32k_page(page_va, page_pa)) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    };

    if (scan_pml4_executable(496, 512)) return guard;
    if (scan_pml4_executable(256, 496)) return guard;

    // Fallback: direct THRDESKHEAD scan across writable kernel pool/session pages in PML4[256..512]
    for (std::size_t pml4_i = 256; pml4_i < 512; ++pml4_i) {
        const auto pml4e = pml4[pml4_i];
        if ((pml4e & 1ull) == 0 || (pml4e & 2ull) == 0) continue;
        if (hyperv::read_physical(pdpt.data(), pml4e & pfn_address_mask, sizeof(pdpt)) != sizeof(pdpt)) continue;

        for (std::size_t pdpt_i = 0; pdpt_i < 512; ++pdpt_i) {
            const auto pdpte = pdpt[pdpt_i];
            if ((pdpte & 1ull) == 0 || (pdpte & 2ull) == 0 || (pdpte & (1ull << 7)) != 0) continue;
            if (hyperv::read_physical(pd.data(), pdpte & pfn_address_mask, sizeof(pd)) != sizeof(pd)) continue;

            for (std::size_t pd_i = 0; pd_i < 512; ++pd_i) {
                const auto pde = pd[pd_i];
                if ((pde & 1ull) == 0 || (pde & 2ull) == 0 || (pde & (1ull << 63)) == 0) continue;

                const Address pd_va = 0xFFFF000000000000ull |
                                      (std::uint64_t(pml4_i) << 39) |
                                      (std::uint64_t(pdpt_i) << 30) |
                                      (std::uint64_t(pd_i) << 21);

                auto scan_pool_page = [&](Address page_va, std::uint64_t page_pa) -> bool {
                    if (hyperv::read_physical(page_buf.data(), page_pa, page_buf.size()) != page_buf.size()) {
                        return false;
                    }
                    for (std::size_t off = 0; off + 0x30 <= page_buf.size(); off += 16) {
                        std::uint64_t h_val{};
                        std::memcpy(&h_val, page_buf.data() + off, sizeof(h_val));
                        if (h_val != target_hwnd_val) continue;
                        std::uint64_t pti_val{};
                        std::memcpy(&pti_val, page_buf.data() + off + 0x10, sizeof(pti_val));
                        if (pti_val < 0xFFFF800000000000ull) continue;
                        if (try_scrub_tag_wnd(page_va + off)) {
                            return true;
                        }
                    }
                    return false;
                };

                if ((pde & (1ull << 7)) != 0) {
                    const std::uint64_t large_pa = pde & 0x000FFFFFFFE00000ull;
                    for (std::size_t sub = 0; sub < 512; ++sub) {
                        if (scan_pool_page(pd_va + (sub << 12), large_pa + (sub << 12))) {
                            return guard;
                        }
                    }
                    continue;
                }

                if (hyperv::read_physical(pt.data(), pde & pfn_address_mask, sizeof(pt)) != sizeof(pt)) continue;
                for (std::size_t pt_i = 0; pt_i < 512; ++pt_i) {
                    const auto pte = pt[pt_i];
                    if ((pte & 1ull) == 0 || (pte & 2ull) == 0 || (pte & (1ull << 63)) == 0) continue;
                    const Address page_va = pd_va | (std::uint64_t(pt_i) << 12);
                    const std::uint64_t page_pa = pte & pfn_address_mask;
                    if (scan_pool_page(page_va, page_pa)) {
                        return guard;
                    }
                }
            }
        }
    }

    return guard;
}

void remove_display_affinity_stealth(DisplayAffinityStealthGuard& guard) noexcept {
    if (guard.active && guard.prop_entry_va >= 0xFFFF800000000000ull &&
        guard.original_affinity != 0 && hyperv::probe()) {
        const auto caller_cr3 = hyperv::read_guest_cr3() & pfn_address_mask;
        if (caller_cr3) {
            hyperv::write_virtual(&guard.original_affinity, guard.prop_entry_va,
                                  caller_cr3, sizeof(guard.original_affinity));
        }
    }
    guard = {};
}

std::uint32_t find_process_id(std::wstring_view image_name) {
    const auto ctx = initialize_kernel_context();
    return discover_target_pid(ctx, image_name);
}

std::shared_ptr<const Memory> open_hyperv_process(std::uint32_t pid, std::wstring_view module) {
    return std::make_shared<HypervMemory>(pid, module);
}

} // namespace jvm_bridge
