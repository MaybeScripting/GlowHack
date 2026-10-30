void *__fastcall sub_7FF61F3D0080(_QWORD *a1)
{
  void *result; // rax
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi
  volatile signed __int32 *v5; // rsi

  result = &unk_7FF61F992DB0;
  *a1 = &unk_7FF61F992DB0;
  v3 = (volatile signed __int32 *)a1[9];
  if ( v3 )
  {
    if ( !_InterlockedDecrement(v3 + 2) )
    {
      result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( !_InterlockedDecrement(v3 + 3) )
        result = (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8i64))(v3);
    }
  }
  v4 = (volatile signed __int32 *)a1[7];
  if ( v4 )
  {
    if ( !_InterlockedDecrement(v4 + 2) )
    {
      result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        result = (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
    }
  }
  v5 = (volatile signed __int32 *)a1[5];
  if ( v5 && !_InterlockedDecrement(v5 + 2) )
  {
    result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( !_InterlockedDecrement(v5 + 3) )
      return (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
  }
  return result;
}
