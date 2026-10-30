// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61FAC78EF(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // rcx
  bool v7; // cf
  __int64 v8; // rcx
  int v9; // ecx
  unsigned __int32 v10; // r11d
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v14; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  v6 = _byteswap_ulong(0x1038C234u);
  v7 = __CFSHL__(v6, v6);
  v8 = v6 << v6;
  _InterlockedExchange64((volatile __int64 *)&retaddr, v14);
  if ( v7 || v8 == 0 )
    JUMPOUT(0x7FF61FAC0C01i64);
  v9 = 8 * v8 - 200748899;
  if ( v7 )
    return sub_7FF61F26318D(v9, a2, a3, a4, a5, a6);
  v11 = v9 & 0xC8CF224;
  LOBYTE(v11) = BYTE1(v11);
  v10 = _byteswap_ulong(0x1F35A3B5u);
  v7 = __CFADD__((_WORD)v11, 26134);
  LOWORD(v11) = v11 + 26134;
  if ( !v7 )
    JUMPOUT(0x7FF620173D64i64);
  v12 = v11 & 0x689BA8B0;
  if ( (_DWORD)v12 )
    v12 = v10;
  ((void (__fastcall *)(__int64))loc_7FF61F31B4B2)(v12);
  return sub_7FF61FAC7968();
}
