// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 __fastcall sub_7FF61F299B70(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  _QWORD *v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // r13
  __int64 v11; // rbp
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v17; // [rsp+28h] [rbp-50h]
  _QWORD *v18; // [rsp+30h] [rbp-48h]

  v6 = sub_7FF61F843530(a2);
  v7 = a3[2];
  if ( 0x7FFFFFFFFFFFFFFEi64 - v7 < v6 )
    sub_7FF61F21EF20();
  v8 = (_QWORD *)*a3;
  v9 = a3[3];
  *(_OWORD *)a1 = 0i64;
  v10 = v7 + v6;
  v11 = 7i64;
  v12 = a1;
  if ( v7 + v6 >= 8 )
  {
    v13 = v10 | 7;
    if ( (v10 | 7ui64) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v11 = 10i64;
      if ( v13 >= 0xB )
        v11 = v10 | 7;
      v14 = 2 * v11;
      v18 = v8;
      v17 = v9;
      if ( v13 < 0x7FF )
      {
        v12 = sub_7FF61F55F470(v14 + 2);
        goto LABEL_10;
      }
      if ( v13 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v15 = sub_7FF61F55F470(v14 + 41);
        v12 = (v15 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v12 - 8) = v15;
LABEL_10:
        *(_QWORD *)a1 = v12;
        v8 = v18;
        v9 = v17;
        goto LABEL_11;
      }
    }
    sub_7FF61F21EF40();
  }
LABEL_11:
  if ( v9 >= 8 )
    a3 = v8;
  *(_QWORD *)(a1 + 16) = v10;
  *(_QWORD *)(a1 + 24) = v11;
  sub_7FF61F871010(v12, a2, 2 * v6);
  sub_7FF61F871010(v12 + 2 * v6, a3, 2 * v7);
  *(_WORD *)(v12 + 2 * v10) = 0;
  return a1;
}
