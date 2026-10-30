// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 sub_7FF61F46D3C0()
{
  volatile signed __int32 *v0; // rsi
  __int64 result; // rax
  volatile signed __int32 *v2; // rsi

  if ( byte_7FF61FA5C8E0 == 1 )
  {
    if ( byte_7FF61FA5C8D8 == 1 )
    {
      v0 = (volatile signed __int32 *)qword_7FF61FA5C8C8;
      if ( qword_7FF61FA5C8C8 )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(qword_7FF61FA5C8C8 + 8)) )
        {
          result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v0)(v0);
          if ( !_InterlockedDecrement(v0 + 3) )
            result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v0 + 8i64))(v0);
        }
      }
    }
    if ( byte_7FF61FA5C8B8 == 1 )
    {
      v2 = (volatile signed __int32 *)qword_7FF61FA5C8B0;
      if ( qword_7FF61FA5C8B0 )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(qword_7FF61FA5C8B0 + 8)) )
        {
          result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v2)(v2);
          if ( !_InterlockedDecrement(v2 + 3) )
            return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
        }
      }
    }
  }
  return result;
}
