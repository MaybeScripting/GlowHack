__int64 __fastcall sub_7FF61F2B0180(__int64 *a1)
{
  __int64 v1; // rsi
  volatile signed __int32 *v2; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(volatile signed __int32 **)(v1 + 8);
    if ( v2 && !_InterlockedDecrement(v2 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( !_InterlockedDecrement(v2 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
    }
    return sub_7FF61F55F4AC(v1);
  }
  return result;
}
