// C / Hex-Rays export / saved IDB / unverified pseudocode.
_OWORD *__fastcall sub_7FF61F3D42A0(__int64 *a1, __int64 a2, _OWORD *a3)
{
  __int64 v4; // r14
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  _OWORD *v13; // r14
  __int64 v14; // r8
  _OWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx

  v4 = *a1;
  v5 = ((a1[1] - *a1) >> 4) + 1;
  v6 = (a1[2] - *a1) >> 4;
  v7 = v6 + (v6 >> 1);
  if ( v7 <= v5 )
    v7 = v5;
  if ( v6 > 0xFFFFFFFFFFFFFFFi64 - (v6 >> 1) )
    v7 = 0xFFFFFFFFFFFFFFFi64;
  if ( v7 >> 60 )
    goto LABEL_21;
  v10 = 16 * v7;
  if ( v7 )
  {
    if ( v7 >= 0x100 )
    {
      if ( v7 < 0xFFFFFFFFFFFFFFEi64 )
      {
        v11 = sub_7FF61F55F470(v10 + 39);
        v12 = (v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v12 - 8) = v11;
        goto LABEL_12;
      }
LABEL_21:
      sub_7FF61F21EF40();
    }
    v12 = sub_7FF61F55F470(16 * v7);
  }
  else
  {
    v12 = 0i64;
  }
LABEL_12:
  v13 = (_OWORD *)(v12 + a2 - v4);
  *v13 = *a3;
  if ( a1[1] == a2 )
  {
    v16 = *a1;
    v15 = (_OWORD *)v12;
    v14 = a2 - *a1;
  }
  else
  {
    sub_7FF61F871010(v12, *a1, a2 - *a1);
    v14 = a1[1] - a2;
    v15 = v13 + 1;
    v16 = a2;
  }
  sub_7FF61F871010(v15, v16, v14);
  v18 = *a1;
  if ( *a1 )
  {
    v19 = a1[2] - v18;
    if ( v19 >= 0x1000 )
    {
      if ( (unsigned __int64)(v18 - 8 - *(_QWORD *)(v18 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v19 += 39i64;
      v18 = *(_QWORD *)(v18 - 8);
    }
    sub_7FF61F55F4AC(v18, v19, v17);
  }
  *a1 = v12;
  a1[1] = v12 + 16 * v5;
  a1[2] = v12 + v10;
  return v13;
}
