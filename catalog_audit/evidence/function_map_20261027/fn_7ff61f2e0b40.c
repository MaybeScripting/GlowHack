// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E0B40(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al

  v4 = (a2 + 0x260EF4E55A505FCDi64) ^ 0xD9770B0A0164548Fui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (a1 << (v6 + 1)) | (a1 >> ~v6);
  v8 = (a2 - 0x76B30D1ED942C175i64) ^ 0x29DF3FFE2F98DA85i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 649936523) ^ 0x2F98DA85u) - v9) >> 1)) >> 5);
  return ((((v7 ^ (a2 - 0x3B6F1D76B6E0AB49i64) ^ 0xF7B11D3610CB2BE1ui64)
          - ((a2 - 0x56D1770AC811B65Fi64) ^ 0xD6D30D1A20320333ui64)) >> (v10 + 1)) | (((v7 ^ (a2 - 0x3B6F1D76B6E0AB49i64) ^ 0xF7B11D3610CB2BE1ui64)
                                                                                     - ((a2 - 0x56D1770AC811B65Fi64) ^ 0xD6D30D1A20320333ui64)) << ~v10)) ^ (a2 - 0x2AB1170A3B0BCE9Bi64) ^ 0x3F5F1DFAF4780987i64;
}
