// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F3AA020(__int64 a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi

  result = *(char *)(a1 + 32) + 1i64;
  if ( result >= 2 )
  {
    v2 = *(_QWORD *)(a1 + 24);
    if ( v2 >= 8 )
    {
      v3 = *(_QWORD *)a1;
      v4 = 2 * v2 + 2;
      if ( v4 < 0x1000 )
      {
        v5 = a1;
      }
      else
      {
        if ( (unsigned __int64)(v3 - 8 - *(_QWORD *)(v3 - 8)) >= 0x20 )
          sub_7FF61F82D2D8();
        v5 = a1;
        v2 = 2 * v2 + 41;
        v4 = v2;
        v3 = *(_QWORD *)(v3 - 8);
      }
      result = sub_7FF61F55F4AC(v3, v4, v2);
      a1 = v5;
    }
    *(_QWORD *)(a1 + 16) = 0i64;
    *(_QWORD *)(a1 + 24) = 7i64;
    *(_WORD *)a1 = 0;
  }
  return result;
}
