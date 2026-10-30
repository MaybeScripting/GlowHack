// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F24E070(__int64 a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  bool v5; // cf
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  char *v9; // rbx
  _WORD *v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r14

  *(_OWORD *)(a1 + 16) = 0i64;
  *(_OWORD *)a1 = 0i64;
  v4 = a2[2];
  v5 = v4 < a3;
  v6 = v4 - a3;
  if ( v5 )
    sub_7FF61F24E1A0();
  v7 = a4;
  if ( v6 < a4 )
    v7 = v6;
  if ( a2[3] >= 8ui64 )
    a2 = (_QWORD *)*a2;
  if ( v7 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  v9 = (char *)a2 + 2 * a3;
  if ( v7 > 7 )
  {
    v11 = v7 | 7;
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v12 = 10i64;
      if ( v11 >= 0xB )
        v12 = v7 | 7;
      v13 = 2 * v12;
      if ( v11 < 0x7FF )
      {
        v15 = sub_7FF61F55F470(v13 + 2);
        goto LABEL_16;
      }
      if ( v11 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v14 = sub_7FF61F55F470(v13 + 41);
        v15 = (v14 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v15 - 8) = v14;
LABEL_16:
        *(_QWORD *)a1 = v15;
        *(_QWORD *)(a1 + 16) = v7;
        *(_QWORD *)(a1 + 24) = v12;
        sub_7FF61F871010(v15, v9, 2 * v7);
        v10 = (_WORD *)(v15 + 2 * v7);
        goto LABEL_17;
      }
    }
    sub_7FF61F21EF40();
  }
  *(_QWORD *)(a1 + 16) = v7;
  *(_QWORD *)(a1 + 24) = 7i64;
  sub_7FF61F871010(a1, v9, 2 * v7);
  v10 = (_WORD *)(a1 + 2 * v7);
LABEL_17:
  *v10 = 0;
  return a1;
}
