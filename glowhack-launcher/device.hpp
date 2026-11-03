#pragma once
#include <Windows.h>
#include <bcrypt.h>
#include <ncrypt.h>
#include <wincrypt.h>
#include <array>
#include <chrono>
#include <cstring>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace glowhack_device {

inline void check(bool ok, const char* msg) {
    if (!ok) throw std::runtime_error(msg);
}

inline std::vector<unsigned char> sha256_bytes(const void* data, std::size_t size) {
    std::vector<unsigned char> out(32);
    check(BCryptHash(BCRYPT_SHA256_ALG_HANDLE, nullptr, 0,
                     reinterpret_cast<PUCHAR>(const_cast<void*>(data)),
                     static_cast<ULONG>(size), out.data(), 32) >= 0,
          "SHA-256 hash failed");
    return out;
}

inline std::string to_hex(const unsigned char* data, std::size_t size) {
    std::string out;
    out.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back("0123456789abcdef"[data[i] >> 4]);
        out.push_back("0123456789abcdef"[data[i] & 0x0F]);
    }
    return out;
}

inline std::string to_b64(const unsigned char* data, std::size_t size) {
    DWORD needed = 0;
    check(CryptBinaryToStringA(data, static_cast<DWORD>(size),
                               CRYPT_STRING_BASE64 | CRYPT_STRING_NOCRLF,
                               nullptr, &needed) != 0 && needed > 0,
          "Base64 size failed");
    std::string out(needed - 1, '\0');
    check(CryptBinaryToStringA(data, static_cast<DWORD>(size),
                               CRYPT_STRING_BASE64 | CRYPT_STRING_NOCRLF,
                               out.data(), &needed) != 0,
          "Base64 encode failed");
    return out;
}

inline std::vector<unsigned char> from_b64(std::string_view text) {
    DWORD needed = 0;
    check(CryptStringToBinaryA(text.data(), static_cast<DWORD>(text.size()),
                               CRYPT_STRING_BASE64, nullptr, &needed, nullptr, nullptr) != 0,
          "Base64 decode size failed");
    std::vector<unsigned char> out(needed);
    check(CryptStringToBinaryA(text.data(), static_cast<DWORD>(text.size()),
                               CRYPT_STRING_BASE64, out.data(), &needed, nullptr, nullptr) != 0,
          "Base64 decode failed");
    out.resize(needed);
    return out;
}

inline std::string read_machine_guid_raw() {
    HKEY key{};
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography",
                      0, KEY_READ | KEY_WOW64_64KEY, &key) != ERROR_SUCCESS) {
        return "GLOWHACKDEFAULTMACHINEGUID";
    }
    wchar_t buf[128]{};
    DWORD type = 0, size = sizeof(buf);
    const auto status = RegQueryValueExW(key, L"MachineGuid", nullptr, &type,
                                         reinterpret_cast<LPBYTE>(buf), &size);
    RegCloseKey(key);
    if (status != ERROR_SUCCESS) return "GLOWHACKDEFAULTMACHINEGUID";
    std::string out;
    for (std::size_t i = 0; i < size / sizeof(wchar_t) && buf[i]; ++i) {
        const wchar_t c = buf[i];
        if (c == L'-' || c == L'{' || c == L'}' || c == L' ') continue;
        if (c >= L'a' && c <= L'z') out.push_back(static_cast<char>(c - L'a' + 'A'));
        else out.push_back(static_cast<char>(c & 0x7F));
    }
    return out.empty() ? "GLOWHACKDEFAULTMACHINEGUID" : out;
}

inline std::string machine_device_id() {
    const auto raw = read_machine_guid_raw();
    const auto digest = sha256_bytes(raw.data(), raw.size());
    return to_hex(digest.data(), digest.size());
}

struct DeviceSigner {
    NCRYPT_PROV_HANDLE prov{};
    NCRYPT_KEY_HANDLE key{};
    std::vector<unsigned char> public_blob;

    DeviceSigner() {
        check(NCryptOpenStorageProvider(&prov, MS_KEY_STORAGE_PROVIDER, 0) >= 0,
              "Cannot open CNG key storage provider");
        if (NCryptOpenKey(prov, &key, L"GlowHack-DeviceIdentity-v1", 0, NCRYPT_SILENT_FLAG) < 0) {
            check(NCryptCreatePersistedKey(prov, &key, BCRYPT_ECDSA_P256_ALGORITHM,
                                           L"GlowHack-DeviceIdentity-v1", 0, 0) >= 0,
                  "Cannot create device identity key");
            DWORD policy = NCRYPT_ALLOW_DECRYPT_FLAG;
            NCryptSetProperty(key, NCRYPT_EXPORT_POLICY_PROPERTY,
                              reinterpret_cast<PBYTE>(&policy), sizeof(policy), 0);
            check(NCryptFinalizeKey(key, NCRYPT_SILENT_FLAG) >= 0,
                  "Cannot finalize device identity key");
        }
        DWORD size = 0;
        check(NCryptExportKey(key, 0, BCRYPT_ECCPUBLIC_BLOB, nullptr, nullptr, 0, &size, 0) >= 0 &&
              size == 72,
              "Cannot query device public key");
        public_blob.resize(size);
        check(NCryptExportKey(key, 0, BCRYPT_ECCPUBLIC_BLOB, nullptr,
                              public_blob.data(), size, &size, 0) >= 0,
              "Cannot export device public key");
    }

    ~DeviceSigner() {
        if (key) NCryptFreeObject(key);
        if (prov) NCryptFreeObject(prov);
    }

    std::string public_key_b64() const {
        return to_b64(public_blob.data(), public_blob.size());
    }

    // Signs SHA-256(challenge_bytes) for VerifyCNGP256
    std::string sign_keystar_challenge(std::string_view, std::string_view challenge_b64) const {
        const auto challenge = from_b64(challenge_b64);
        check(challenge.size() == 32, "Invalid server challenge size");
        auto digest = sha256_bytes(challenge.data(), challenge.size());
        std::array<unsigned char, 64> sig{};
        DWORD sig_len = 0;
        check(NCryptSignHash(key, nullptr, digest.data(), static_cast<DWORD>(digest.size()),
                             sig.data(), static_cast<DWORD>(sig.size()), &sig_len, NCRYPT_SILENT_FLAG) >= 0 &&
              sig_len == 64,
              "Cannot sign device challenge");
        return to_b64(sig.data(), sig.size());
    }
};

inline const DeviceSigner& signer() {
    static const DeviceSigner instance;
    return instance;
}

inline bool verify_server_p256(std::string_view message, std::string_view signature_b64) {
    constexpr std::array<unsigned char, 72> pub{{
        0x45,0x43,0x53,0x31,0x20,0x00,0x00,0x00,
        0xc6,0xee,0xb9,0xa5,0x80,0x35,0xe1,0x76,
        0x75,0x14,0x6b,0x04,0x83,0xcc,0xde,0x26,
        0x2a,0xcc,0xc1,0xe1,0xc2,0x0d,0x87,0xf8,
        0x2e,0x9a,0xac,0x10,0xe0,0xe5,0xd0,0xf0,
        0x0a,0xc8,0x31,0x1d,0x18,0x25,0x08,0xf4,
        0x6e,0x09,0x6d,0x82,0x1e,0x10,0x67,0x17,
        0x9a,0x2a,0xd2,0xae,0xba,0x75,0xd9,0x26,
        0x07,0xf6,0x84,0xfb,0x9b,0x8d,0x61,0xae
    }};
    const auto sig = from_b64(signature_b64);
    if (sig.size() != 64) return false;
    auto digest = sha256_bytes(message.data(), message.size());
    BCRYPT_KEY_HANDLE key{};
    if (BCryptImportKeyPair(BCRYPT_ECDSA_P256_ALG_HANDLE, nullptr, BCRYPT_ECCPUBLIC_BLOB,
                            &key, const_cast<PUCHAR>(pub.data()), static_cast<ULONG>(pub.size()), 0) < 0) {
        return false;
    }
    const NTSTATUS status = BCryptVerifySignature(key, nullptr, digest.data(), 32,
                                                  const_cast<PUCHAR>(sig.data()), 64, 0);
    BCryptDestroyKey(key);
    return status >= 0;
}

} // namespace glowhack_device
