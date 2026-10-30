// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F46E840(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx

  v3 = xmmword_7FF61FA5C850;
  if ( (_QWORD)xmmword_7FF61FA5C850 )
  {
    v4 = qword_7FF61FA5C860 - xmmword_7FF61FA5C850;
    if ( (unsigned __int64)(qword_7FF61FA5C860 - xmmword_7FF61FA5C850) >= 0x1000 )
    {
      if ( (unsigned __int64)(xmmword_7FF61FA5C850 - 8 - *(_QWORD *)(xmmword_7FF61FA5C850 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v4 += 39i64;
      v3 = *(_QWORD *)(xmmword_7FF61FA5C850 - 8);
    }
    sub_7FF61F55F4AC(v3, v4, a3);
    xmmword_7FF61FA5C850 = 0i64;
    qword_7FF61FA5C860 = 0i64;
  }
}
