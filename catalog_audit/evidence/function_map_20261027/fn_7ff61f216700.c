// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F216700(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rcx

  *(_OWORD *)(a1 + 16) = 0i64;
  *(_OWORD *)a1 = 0i64;
  v3 = a2[2];
  if ( a2[3] >= 8ui64 )
    a2 = (_QWORD *)*a2;
  if ( v3 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  if ( v3 > 7 )
  {
    v4 = v3 | 7;
    if ( (v3 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v5 = 10i64;
      if ( v4 >= 0xB )
        v5 = v3 | 7;
      v6 = 2 * v5;
      if ( v4 < 0x7FF )
      {
        v7 = a2;
        v9 = sub_7FF61F55F470(v6 + 2);
        goto LABEL_13;
      }
      if ( v4 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v7 = a2;
        v8 = sub_7FF61F55F470(v6 + 41);
        v9 = (v8 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v9 - 8) = v8;
LABEL_13:
        *(_QWORD *)a1 = v9;
        *(_QWORD *)(a1 + 16) = v3;
        *(_QWORD *)(a1 + 24) = v5;
        sub_7FF61F871010(v9, v7, 2 * v3 + 2);
        return a1;
      }
    }
    sub_7FF61F21EF40();
  }
  *(_QWORD *)(a1 + 16) = v3;
  *(_QWORD *)(a1 + 24) = 7i64;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  return a1;
}
