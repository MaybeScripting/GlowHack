// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F404920(_QWORD *a1)
{
  void *result; // rax
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rsi

  result = &unk_7FF61F993630;
  *a1 = &unk_7FF61F993630;
  v3 = (volatile signed __int32 *)a1[25];
  if ( v3 )
  {
    if ( !_InterlockedDecrement(v3 + 2) )
    {
      result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( !_InterlockedDecrement(v3 + 3) )
        result = (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8i64))(v3);
    }
  }
  v4 = (volatile signed __int32 *)a1[2];
  if ( v4 && !_InterlockedDecrement(v4 + 2) )
  {
    result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( !_InterlockedDecrement(v4 + 3) )
      return (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
  }
  return result;
}
