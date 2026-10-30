// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F2E0CF0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al

  v3 = (a2 - 0x5B50FB1EC2DCF835i64) ^ a1 ^ 0xDB530B7EA2DA20C5ui64;
  v4 = (a2 - 0x39510B1635D71071i64) ^ 0x3AEF151677202719i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  return (((v3 << (v6 + 1)) | (v3 >> ~v6)) ^ (a2 - 0x5ABF3DFA47081B87i64) ^ 0xDBB0F70A8686FE6Bui64)
       - ((a2 - 0x76D1170E5839269Di64) ^ 0xF971350E95EDD5BDui64);
}
