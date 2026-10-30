// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F21FFC0(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r14

  v6 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFEi64 - v6 < a2 )
    sub_7FF61F21EF20();
  v7 = v6 + a2;
  v8 = (v6 + a2) | 7;
  if ( v8 > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_20;
  v9 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFEi64 - (v9 >> 1) < v9 )
    goto LABEL_20;
  v10 = v9 + (v9 >> 1);
  if ( v8 > v10 )
    v10 = (v6 + a2) | 7;
  v11 = v10 + 1;
  if ( (__int64)(v10 + 1) < 0 )
    goto LABEL_20;
  if ( v10 == -1i64 )
  {
    v13 = a4;
    v15 = 0i64;
  }
  else
  {
    v12 = 2 * v11;
    if ( v11 >= 0x800 )
    {
      if ( v11 < 0x7FFFFFFFFFFFFFEDi64 )
      {
        v13 = a4;
        v14 = sub_7FF61F55F470(v12 + 39);
        v15 = (v14 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v15 - 8) = v14;
        goto LABEL_13;
      }
LABEL_20:
      sub_7FF61F21EF40();
    }
    v13 = a4;
    v15 = sub_7FF61F55F470(v12);
  }
LABEL_13:
  a1[2] = v7;
  a1[3] = v10;
  if ( v9 < 8 )
  {
    sub_7FF61F871010(v15, a1, 2 * v6);
    v20 = v15 + 2 * v6;
    sub_7FF61F871010(v20, v13, 2 * a5);
    *(_WORD *)(v20 + 2 * a5) = 0;
  }
  else
  {
    v16 = *a1;
    sub_7FF61F871010(v15, *a1, 2 * v6);
    v17 = v15 + 2 * v6;
    sub_7FF61F871010(v17, v13, 2 * a5);
    *(_WORD *)(v17 + 2 * a5) = 0;
    v19 = 2 * v9 + 2;
    if ( v19 >= 0x1000 )
    {
      if ( (unsigned __int64)(v16 - 8 - *(_QWORD *)(v16 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v19 = 2 * v9 + 41;
      v16 = *(_QWORD *)(v16 - 8);
    }
    sub_7FF61F55F4AC(v16, v19, v18);
  }
  *a1 = v15;
  return a1;
}
