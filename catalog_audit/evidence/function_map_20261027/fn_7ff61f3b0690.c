// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F3B0690(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v4 = *a1;
  if ( v4 )
  {
    v5 = a1[2] - v4;
    if ( v5 >= 0x1000 )
    {
      if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v5 += 39i64;
      v4 = *(_QWORD *)(v4 - 8);
    }
    sub_7FF61F55F4AC(v4, v5, a3);
    *(_OWORD *)a1 = 0i64;
    a1[2] = 0i64;
  }
}
