// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3D4450(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 result; // rax
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rsi

  if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    v2 = *(volatile signed __int32 **)(a1 + 64);
    if ( v2 )
    {
      if ( !_InterlockedDecrement(v2 + 2) )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v2)(v2);
        if ( !_InterlockedDecrement(v2 + 3) )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
      }
    }
    v4 = *(volatile signed __int32 **)(a1 + 48);
    if ( v4 )
    {
      if ( !_InterlockedDecrement(v4 + 2) )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( !_InterlockedDecrement(v4 + 3) )
          result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
      }
    }
    v5 = *(volatile signed __int32 **)(a1 + 32);
    if ( v5 && !_InterlockedDecrement(v5 + 2) )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
    }
  }
  return result;
}
