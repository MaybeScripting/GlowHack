// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F46AE70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  _QWORD **v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rsi

  v3 = xmmword_7FF61FA5C810;
  if ( (_QWORD)xmmword_7FF61FA5C810 )
  {
    v4 = qword_7FF61FA5C820 - xmmword_7FF61FA5C810;
    if ( (unsigned __int64)(qword_7FF61FA5C820 - xmmword_7FF61FA5C810) >= 0x1000 )
    {
      if ( (unsigned __int64)(xmmword_7FF61FA5C810 - 8 - *(_QWORD *)(xmmword_7FF61FA5C810 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v4 += 39i64;
      v3 = *(_QWORD *)(xmmword_7FF61FA5C810 - 8);
    }
    sub_7FF61F55F4AC(v3, v4, a3);
    xmmword_7FF61FA5C810 = 0i64;
    qword_7FF61FA5C820 = 0i64;
  }
  v5 = (_QWORD **)xmmword_7FF61FA5C800;
  **(_QWORD **)(xmmword_7FF61FA5C800 + 8) = 0i64;
  v6 = *v5;
  if ( *v5 )
  {
    do
    {
      v7 = (_QWORD *)*v6;
      sub_7FF61F55F4AC((__int64)v6, 24i64, a3);
      v6 = v7;
    }
    while ( v7 );
  }
  return sub_7FF61F55F4AC(xmmword_7FF61FA5C800, 24i64, a3);
}
