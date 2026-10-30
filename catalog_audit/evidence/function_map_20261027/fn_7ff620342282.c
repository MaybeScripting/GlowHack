// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF620342282()
{
  char v0; // cf
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  char v5; // sf
  char v6; // of
  __int64 v7; // r9

  sub_7FF61F39BD8F();
  if ( v5 != v6 )
    JUMPOUT(0x7FF61FAB1CCAi64);
  v7 = 5 * v4 - 1415924721;
  if ( !v0 )
    JUMPOUT(0x7FF61F33A790i64);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_7FF6203422AB)(v2, v1, v3, v7);
}
