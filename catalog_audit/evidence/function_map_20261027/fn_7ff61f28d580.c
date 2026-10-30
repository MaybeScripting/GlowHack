// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F28D580(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // r13
  __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rbx
  __int64 v17; // r14
  __int64 v18; // r8
  unsigned __int64 v19; // rdx

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFEi64 - v7 < a2 )
    sub_7FF61F21EF20();
  v8 = v7 + a2;
  v9 = (v7 + a2) | 7;
  if ( v9 > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_20;
  v10 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFEi64 - (v10 >> 1) < v10 )
    goto LABEL_20;
  v11 = v10 + (v10 >> 1);
  if ( v9 > v11 )
    v11 = (v7 + a2) | 7;
  v12 = v11 + 1;
  if ( (__int64)(v11 + 1) < 0 )
    goto LABEL_20;
  if ( v11 == -1i64 )
  {
    v16 = 0i64;
  }
  else
  {
    v14 = 2 * v12;
    if ( v12 >= 0x800 )
    {
      if ( v12 < 0x7FFFFFFFFFFFFFEDi64 )
      {
        v15 = sub_7FF61F55F470(v14 + 39);
        v16 = (v15 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v16 - 8) = v15;
        goto LABEL_13;
      }
LABEL_20:
      sub_7FF61F21EF40();
    }
    v16 = sub_7FF61F55F470(v14);
  }
LABEL_13:
  a1[2] = v8;
  a1[3] = v11;
  if ( v10 < 8 )
  {
    sub_7FF61F871010(v16, a1, 2 * a4);
    sub_7FF61F871010(v16 + 2 * a4, a5, 2 * a6);
    sub_7FF61F871010(v16 + 2 * a4 + 2 * a6, (char *)a1 + 2 * a4, 2 * (v7 - a4) + 2);
  }
  else
  {
    v17 = *a1;
    sub_7FF61F871010(v16, *a1, 2 * a4);
    sub_7FF61F871010(v16 + 2 * a4, a5, 2 * a6);
    sub_7FF61F871010(v16 + 2 * a4 + 2 * a6, v17 + 2 * a4, 2 * (v7 - a4) + 2);
    v19 = 2 * v10 + 2;
    if ( v19 >= 0x1000 )
    {
      if ( (unsigned __int64)(v17 - 8 - *(_QWORD *)(v17 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v19 = 2 * v10 + 41;
      v17 = *(_QWORD *)(v17 - 8);
    }
    sub_7FF61F55F4AC(v17, v19, v18);
  }
  *a1 = v16;
  return a1;
}
