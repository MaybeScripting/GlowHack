// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E0280(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al

  v4 = (a2 - 0x69B10F0A5DC5D2ABi64) ^ 0xFEB3351A950A9737ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (a1 << (v6 + 1)) | (a1 >> ~v6);
  v8 = (a2 + 0x6A0F2F16EA70C13i64) ^ 0x5AD1350EC33F1D2Di64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1856441363) ^ 0xC33F1D2D) - v9) >> 1)) >> 5);
  return ((((v7 ^ (a2 - 0x2B5335766EF6DDC1i64) ^ 0xDF5117F6A4716E89ui64)
          - ((a2 + 0x290EE4E57FD81729i64) ^ 0x395F150AB3D845DBi64)) >> (v10 + 1)) | (((v7 ^ (a2 - 0x2B5335766EF6DDC1i64) ^ 0xDF5117F6A4716E89ui64)
                                                                                    - ((a2 + 0x290EE4E57FD81729i64) ^ 0x395F150AB3D845DBi64)) << ~v10)) ^ (a2 - 0x3AF30D1AF3220113i64) ^ 0xD6D31B0A881E4C2Fui64;
}
