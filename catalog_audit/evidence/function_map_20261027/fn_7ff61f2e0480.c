// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E0480(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  int v8; // edx
  int v9; // eax

  v3 = (a2 - 0x2B511F0E7AF32AADi64) ^ a1 ^ 0x3BAF0D0E3680636Di64;
  v4 = (a2 - 0x29710F36EDED42E9i64) ^ 0xEBB31D760AC669C1ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 << (v6 + 1)) | (v3 >> ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x2650F4F5DE7F9BD5i64) ^ 0x3753151A38FAEFB7ui64)) >> 64;
  v9 = ((a2 - 562062379) ^ 0x38FAEFB7) - 63 * ((v8 + (((((_DWORD)a2 - 562062379) ^ 0x38FAEFB7u) - v8) >> 1)) >> 5);
  return (((v7 ^ (a2 - 0x2AD3150AFF1E4DFFi64) ^ 0xEAF10D1A1A2D4113ui64)
         - ((a2 + 0x94EC2E1EFB0A6EBi64) ^ 0x29D73B3E29941865i64)) >> ((unsigned __int8)v9 + 1)) | (((v7 ^ (a2 - 0x2AD3150AFF1E4DFFi64) ^ 0xEAF10D1A1A2D4113ui64)
                                                                                                  - ((a2 + 0x94EC2E1EFB0A6EBi64) ^ 0x29D73B3E29941865i64)) << ~(_BYTE)v9);
}
