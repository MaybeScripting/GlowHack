// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F226710(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx

  if ( a2 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_17;
  v6 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFEi64 - (v6 >> 1) < v6 )
    goto LABEL_17;
  v7 = v6 + (v6 >> 1);
  if ( (a2 | 7) > v7 )
    v7 = a2 | 7;
  v8 = v7 + 1;
  if ( (__int64)(v7 + 1) < 0 )
    goto LABEL_17;
  v10 = 2 * v8;
  if ( v8 >= 0x800 )
  {
    if ( v8 < 0x7FFFFFFFFFFFFFEDi64 )
    {
      v11 = sub_7FF61F55F470(v10 + 39);
      v12 = (v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v12 - 8) = v11;
      goto LABEL_11;
    }
LABEL_17:
    sub_7FF61F21EF40();
  }
  v12 = sub_7FF61F55F470(v10);
LABEL_11:
  a1[2] = a2;
  a1[3] = v7;
  sub_7FF61F871010(v12, a4, 2 * a2);
  *(_WORD *)(v12 + 2 * a2) = 0;
  if ( v6 >= 8 )
  {
    v14 = *a1;
    v15 = 2 * v6 + 2;
    if ( v15 >= 0x1000 )
    {
      if ( (unsigned __int64)(v14 - 8 - *(_QWORD *)(v14 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v15 = 2 * v6 + 41;
      v14 = *(_QWORD *)(v14 - 8);
    }
    sub_7FF61F55F4AC(v14, v15, v13);
  }
  *a1 = v12;
  return a1;
}
