__int64 __fastcall sub_7FF61F34F3C0(__int64 a1)
{
  volatile signed __int32 *v1; // rsi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) == 1 )
  {
    v1 = *(volatile signed __int32 **)(a1 + 8);
    if ( v1 )
    {
      if ( !_InterlockedDecrement(v1 + 2) )
      {
        result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v1)(v1);
        if ( !_InterlockedDecrement(v1 + 3) )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8i64))(v1);
      }
    }
  }
  return result;
}
