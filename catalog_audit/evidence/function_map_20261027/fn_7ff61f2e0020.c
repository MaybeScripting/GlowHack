// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E0020(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  int v8; // edx

  v3 = (a2 - 0x7B530D3656FE43E9i64) ^ a1 ^ 0xD7510B76805384C1ui64;
  v4 = (a2 - 0x695F3B3EC9F85C25i64) ^ 0x7FD11D1E54998B15i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 << (v6 + 1)) | (v3 >> ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x29B1F53AFD8B7D67i64) ^ 0xDBB30D0A82CE110Bui64)) >> 64;
  return (((v7 ^ (a2 - 0x6AF1150ADB29673Bi64) ^ 0x5EAF0F3A64006267i64)
         - ((a2 - 0x2F530F16EC5A7251i64) ^ 0x39717D16736739B9i64)) >> (((a2 - 103) ^ 0xB)
                                                                     - 63
                                                                     * ((v8
                                                                       + (((((_DWORD)a2 + 41190041) ^ 0x82CE110B) - v8) >> 1)) >> 5)
                                                                     + 1)) | (((v7 ^ (a2 - 0x6AF1150ADB29673Bi64) ^ 0x5EAF0F3A64006267i64)
                                                                             - ((a2 - 0x2F530F16EC5A7251i64) ^ 0x39717D16736739B9i64)) << ~(((a2 - 103) ^ 0xB) - 63 * ((v8 + (((((_DWORD)a2 + 41190041) ^ 0x82CE110B) - v8) >> 1)) >> 5)));
}
