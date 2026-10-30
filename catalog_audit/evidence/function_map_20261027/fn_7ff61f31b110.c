// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F31B110(_QWORD *a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  _QWORD *v5; // rsi

  result = a1[7];
  if ( result >= 0x10 )
  {
    v3 = a1[4];
    if ( result + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)(v3 - 8 - *(_QWORD *)(v3 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v3 = *(_QWORD *)(v3 - 8);
    }
    result = sub_7FF61F55F4AC(v3);
  }
  a1[6] = 0i64;
  a1[7] = 15i64;
  *((_BYTE *)a1 + 32) = 0;
  v4 = a1[1];
  if ( v4 )
  {
    if ( (unsigned __int64)(a1[3] - v4) >= 0x1000 )
    {
      if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v4 = *(_QWORD *)(v4 - 8);
    }
    v5 = a1 + 1;
    result = sub_7FF61F55F4AC(v4);
    *(_OWORD *)v5 = 0i64;
    v5[2] = 0i64;
  }
  return result;
}
