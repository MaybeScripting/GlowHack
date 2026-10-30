void __fastcall sub_7FF61F3E5A90(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( (unsigned __int64)(a1[2] - v2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v2 - 8 - *(_QWORD *)(v2 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v2 = *(_QWORD *)(v2 - 8);
    }
    sub_7FF61F55F4AC(v2);
    *(_OWORD *)a1 = 0i64;
    a1[2] = 0i64;
  }
}
