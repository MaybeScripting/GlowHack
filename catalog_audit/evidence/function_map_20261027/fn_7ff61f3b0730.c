// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F3B0730(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rsi

  v4 = a1[5];
  if ( v4 )
  {
    v5 = a1[7] - v4;
    if ( v5 >= 0x1000 )
    {
      if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v5 += 39i64;
      v4 = *(_QWORD *)(v4 - 8);
    }
    sub_7FF61F55F4AC(v4, v5, a3);
    *(_OWORD *)(a1 + 5) = 0i64;
    a1[7] = 0i64;
  }
  v6 = a1[1];
  if ( v6 )
  {
    v7 = a1[3] - v6;
    if ( v7 >= 0x1000 )
    {
      if ( (unsigned __int64)(v6 - 8 - *(_QWORD *)(v6 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v7 += 39i64;
      v6 = *(_QWORD *)(v6 - 8);
    }
    v8 = a1 + 1;
    sub_7FF61F55F4AC(v6, v7, a3);
    *(_OWORD *)v8 = 0i64;
    v8[2] = 0i64;
  }
}
