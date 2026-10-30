// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F36B3D0(_QWORD *a1)
{
  void *result; // rax
  volatile signed __int32 *v2; // rsi

  *a1 = &vtable_Exens_DirectFileIO_0;
  result = &unk_7FF61F993840;
  a1[1] = &unk_7FF61F993840;
  v2 = (volatile signed __int32 *)a1[3];
  if ( v2 && !_InterlockedDecrement(v2 + 2) )
  {
    result = (void *)(**(__int64 (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( !_InterlockedDecrement(v2 + 3) )
      return (void *)(*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
  }
  return result;
}
