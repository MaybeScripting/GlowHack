// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3A9E50(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // rsi

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v4 = *(_QWORD *)(a1 + 32) - result;
    if ( v4 >= 0x1000 )
    {
      a3 = *(_QWORD *)(result - 8);
      if ( (unsigned __int64)(result - 8 - a3) >= 0x20 )
        sub_7FF61F82D2D8();
      v4 += 39i64;
      result = *(_QWORD *)(result - 8);
    }
    v5 = a1 + 16;
    result = sub_7FF61F55F4AC(result, v4, a3);
    *(_OWORD *)v5 = 0i64;
    *(_QWORD *)(v5 + 16) = 0i64;
  }
  return result;
}
