// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F46E8F0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rsi

  v3 = (_QWORD **)xmmword_7FF61FA5C840;
  **(_QWORD **)(xmmword_7FF61FA5C840 + 8) = 0i64;
  v4 = *v3;
  if ( *v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      sub_7FF61F55F4AC((__int64)v4, 24i64, a3);
      v4 = v5;
    }
    while ( v5 );
  }
  return sub_7FF61F55F4AC(xmmword_7FF61FA5C840, 24i64, a3);
}
