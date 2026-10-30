// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F220920(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r14
  _WORD *v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rbx

  v3 = a2[2];
  if ( a2[3] >= 8ui64 )
    a2 = (_QWORD *)*a2;
  *(_OWORD *)(a1 + 16) = 0i64;
  *(_OWORD *)a1 = 0i64;
  if ( v3 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  if ( v3 > 7 )
  {
    v5 = v3 | 7;
    if ( (v3 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v6 = 10i64;
      if ( v5 >= 0xB )
        v6 = v3 | 7;
      v7 = 2 * v6;
      if ( v5 < 0x7FF )
      {
        v8 = a2;
        v10 = sub_7FF61F55F470(v7 + 2);
        goto LABEL_13;
      }
      if ( v5 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v8 = a2;
        v9 = sub_7FF61F55F470(v7 + 41);
        v10 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v10 - 8) = v9;
LABEL_13:
        *(_QWORD *)a1 = v10;
        *(_QWORD *)(a1 + 16) = v3;
        *(_QWORD *)(a1 + 24) = v6;
        sub_7FF61F871010(v10, v8, 2 * v3);
        v4 = (_WORD *)(v10 + 2 * v3);
        goto LABEL_14;
      }
    }
    sub_7FF61F21EF40();
  }
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = 7i64;
  sub_7FF61F871010(a1, a2, 2 * v3);
  v4 = (_WORD *)(a1 + 2 * v3);
LABEL_14:
  *v4 = 0;
  return a1;
}
