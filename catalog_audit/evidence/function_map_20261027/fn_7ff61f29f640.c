// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F29F640(__int64 *a1, unsigned __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r8
  unsigned __int64 v17; // rdx

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFEi64 - v5 < a2 )
    sub_7FF61F21EF20();
  v6 = v5 + a2;
  v7 = (v5 + a2) | 7;
  if ( v7 > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_20;
  v8 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFEi64 - (v8 >> 1) < v8 )
    goto LABEL_20;
  v9 = v8 + (v8 >> 1);
  if ( v7 > v9 )
    v9 = (v5 + a2) | 7;
  v10 = v9 + 1;
  if ( (__int64)(v9 + 1) < 0 )
    goto LABEL_20;
  if ( v9 == -1i64 )
  {
    v14 = 0i64;
  }
  else
  {
    v12 = 2 * v10;
    if ( v10 >= 0x800 )
    {
      if ( v10 < 0x7FFFFFFFFFFFFFEDi64 )
      {
        v13 = sub_7FF61F55F470(v12 + 39);
        v14 = (v13 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v14 - 8) = v13;
        goto LABEL_13;
      }
LABEL_20:
      sub_7FF61F21EF40();
    }
    v14 = sub_7FF61F55F470(v12);
  }
LABEL_13:
  a1[2] = v6;
  a1[3] = v9;
  if ( v8 < 8 )
  {
    sub_7FF61F871010(v14, a1, 2 * v5);
    *(_WORD *)(v14 + 2 * v5) = a4;
    *(_WORD *)(v14 + 2 * v5 + 2) = 0;
  }
  else
  {
    v15 = *a1;
    sub_7FF61F871010(v14, *a1, 2 * v5);
    *(_WORD *)(v14 + 2 * v5) = a4;
    *(_WORD *)(v14 + 2 * v5 + 2) = 0;
    v17 = 2 * v8 + 2;
    if ( v17 >= 0x1000 )
    {
      if ( (unsigned __int64)(v15 - 8 - *(_QWORD *)(v15 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v17 = 2 * v8 + 41;
      v15 = *(_QWORD *)(v15 - 8);
    }
    sub_7FF61F55F4AC(v15, v17, v16);
  }
  *a1 = v14;
  return a1;
}
