// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F29F2A0(volatile signed __int32 **a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v3; // rcx
  __int64 result; // rax

  v3 = *a1;
  if ( v3 )
  {
    result = _InterlockedExchangeAdd(v3 + 1, 0xFFFFFFFE) & 0xFFFFFFFE;
    if ( (_DWORD)result == 2 && !_InterlockedDecrement(v3) )
      return sub_7FF61F55F4AC((__int64)v3, 32i64, a3);
  }
  return result;
}
