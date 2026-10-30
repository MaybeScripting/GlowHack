// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F2222E0(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 v14; // r15
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned __int64 v20; // rcx

  v5 = a1[2];
  v6 = 0x7FFFFFFFFFFFFFFFi64;
  if ( (v5 ^ 0x7FFFFFFFFFFFFFFFui64) < a2 )
    sub_7FF61F21EF20();
  v9 = v5 + a2;
  v10 = a1[3];
  if ( (__int64)(v5 + a2) < 0 )
    goto LABEL_4;
  v11 = v10 >> 1;
  if ( ((v10 >> 1) ^ 0x7FFFFFFFFFFFFFFFi64) < v10 )
    goto LABEL_4;
  v6 = v10 + v11;
  if ( (v9 | 0xFui64) > v10 + v11 )
    v6 = v9 | 0xF;
  v20 = v6 + 1;
  if ( v6 == -1 )
  {
    v13 = 0i64;
    v6 = -1i64;
  }
  else
  {
    if ( v20 >= 0x1000 )
    {
      if ( v20 >= 0xFFFFFFFFFFFFFFD9ui64 )
        sub_7FF61F21EF40();
LABEL_4:
      v12 = sub_7FF61F55F470(v6 + 40);
      v13 = (v12 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v13 - 8) = v12;
      goto LABEL_5;
    }
    v13 = sub_7FF61F55F470(v20);
  }
LABEL_5:
  a1[2] = v9;
  a1[3] = v6;
  if ( v10 < 0x10 )
  {
    sub_7FF61F871010(v13, a1, v5);
    v18 = v13 + v5;
    sub_7FF61F8716B0(v18, a5);
    *(_BYTE *)(a4 + v18) = 0;
  }
  else
  {
    v14 = *a1;
    sub_7FF61F871010(v13, *a1, v5);
    v15 = v13 + v5;
    sub_7FF61F8716B0(v15, a5);
    *(_BYTE *)(a4 + v15) = 0;
    v17 = v10 + 1;
    if ( v10 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)(v14 - 8 - *(_QWORD *)(v14 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v17 = v10 + 40;
      v14 = *(_QWORD *)(v14 - 8);
    }
    sub_7FF61F55F4AC(v14, v17, v16);
  }
  *a1 = v13;
  return a1;
}
