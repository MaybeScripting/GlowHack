// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E06E0(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r9
  int v8; // edx
  char v9; // al

  v4 = (a2 + 0x262C82F57E454691i64) ^ 0x6AD1F53A4B3775E3i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (a1 << (v6 + 1)) | (a1 >> ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x3EB13F16B54DDAB1i64) ^ 0x2970FD16796BFBD9ui64)) >> 64;
  v9 = ((a2 + 79) ^ 0xD9) - 63 * ((v8 + (((((_DWORD)a2 + 1253188943) ^ 0x796BFBD9u) - v8) >> 1)) >> 5);
  return ((((v7 ^ (a2 + 0x48EF4016D143B7Bi64) ^ 0x6BD3151E5A9E4D35i64)
          - ((a2 + 0x2128EAF55BE33065i64) ^ 0x2AB10BFA6A052487i64)) >> (v9 + 1)) | (((v7 ^ (a2 + 0x48EF4016D143B7Bi64) ^ 0x6BD3151E5A9E4D35i64)
                                                                                   - ((a2 + 0x2128EAF55BE33065i64) ^ 0x2AB10BFA6A052487i64)) << ~v9)) ^ (a2 + 0x52CEAE5E8E91829i64) ^ 0x2AB11F0A3E4B2ADBi64;
}
