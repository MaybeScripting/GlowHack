// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F21FEB0(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  _WORD *v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r14

  *(_OWORD *)(a1 + 16) = 0i64;
  *(_OWORD *)a1 = 0i64;
  v4 = sub_7FF61F843530(a2);
  if ( v4 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  if ( v4 > 7 )
  {
    v6 = v4 | 7;
    if ( (v4 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v7 = 10i64;
      if ( v6 >= 0xB )
        v7 = v4 | 7;
      v8 = 2 * v7;
      if ( v6 < 0x7FF )
      {
        v10 = sub_7FF61F55F470(v8 + 2);
        goto LABEL_11;
      }
      if ( v6 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v9 = sub_7FF61F55F470(v8 + 41);
        v10 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v10 - 8) = v9;
LABEL_11:
        *(_QWORD *)a1 = v10;
        *(_QWORD *)(a1 + 16) = v4;
        *(_QWORD *)(a1 + 24) = v7;
        sub_7FF61F871010(v10, a2, 2 * v4);
        v5 = (_WORD *)(v10 + 2 * v4);
        goto LABEL_12;
      }
    }
    sub_7FF61F21EF40();
  }
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 24) = 7i64;
  sub_7FF61F871010(a1, a2, 2 * v4);
  v5 = (_WORD *)(a1 + 2 * v4);
LABEL_12:
  *v5 = 0;
  return a1;
}
