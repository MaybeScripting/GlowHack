// C / Hex-Rays export / saved IDB / unverified pseudocode.
_DWORD *__fastcall sub_7FF61F5603D0(char a1)
{
  _DWORD *v2; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  sub_7FF61F55F948(&v4, 0i64);
  v2 = (_DWORD *)qword_7FF61FA4F018;
  if ( !qword_7FF61FA4F018 )
  {
    v2 = (_DWORD *)sub_7FF61F560134(0i64);
    sub_7FF61F560474(v2);
    v2[8] = 63;
    sub_7FF61F55FFE0(v2 + 10, &unk_7FF61F87704C);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 8i64))(v2);
    qword_7FF61FA4EFF8 = (__int64)v2;
    qword_7FF61FA4EFC8 = (__int64)v2;
  }
  if ( a1 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v2 + 8i64))(v2);
  sub_7FF61F55F984(&v4);
  return v2;
}
