// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F2962F0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  volatile signed __int32 *v4; // rcx

  result = sub_7FF61F29F1F0(a1);
  v4 = *(volatile signed __int32 **)(a1 + 16);
  if ( v4 )
  {
    result = _InterlockedExchangeAdd(v4 + 1, 0xFFFFFFFE) & 0xFFFFFFFE;
    if ( (_DWORD)result == 2 && !_InterlockedDecrement(v4) )
      result = sub_7FF61F55F4AC((__int64)v4, 32i64, v3);
  }
  if ( *(_DWORD *)(a1 + 8) )
    sub_7FF61F84284C();
  return result;
}
