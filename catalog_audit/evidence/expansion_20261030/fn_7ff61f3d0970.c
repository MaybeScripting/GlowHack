__int64 __fastcall sub_7FF61F3D0970(__int64 a1, __int128 *a2)
{
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // rdi

  v3 = *a2;
  *a2 = 0i64;
  v4 = *(volatile signed __int32 **)(a1 + 8);
  *(_OWORD *)a1 = v3;
  if ( v4 )
  {
    if ( !_InterlockedDecrement(v4 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
    }
  }
  return a1;
}
