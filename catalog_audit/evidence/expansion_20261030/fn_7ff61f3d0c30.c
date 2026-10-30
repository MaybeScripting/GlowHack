__int64 __fastcall sub_7FF61F3D0C30(unsigned __int64 *a1, unsigned __int64 a2, _OWORD *a3)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // rdi
  _OWORD *v11; // r12
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  _OWORD *v14; // rbx
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 result; // rax
  unsigned __int64 v20; // rcx

  v4 = *a1;
  v5 = ((__int64)(a1[1] - *a1) >> 4) + 1;
  v6 = (__int64)(a1[2] - *a1) >> 4;
  v7 = v6 + (v6 >> 1);
  if ( v7 <= v5 )
    v7 = v5;
  if ( v6 > 0xFFFFFFFFFFFFFFFi64 - (v6 >> 1) )
    v7 = 0xFFFFFFFFFFFFFFFi64;
  v8 = v7 >> 60;
  if ( v7 >> 60 )
    goto LABEL_21;
  v10 = 16 * v7;
  if ( v7 )
  {
    if ( v7 >= 0x100 )
    {
      v8 = 0xFFFFFFFFFFFFFFEi64;
      if ( v7 < 0xFFFFFFFFFFFFFFEi64 )
      {
        v11 = a3;
        v12 = sub_7FF61F55F470(v10 + 39);
        v13 = (v12 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v13 - 8) = v12;
        a3 = v11;
        goto LABEL_12;
      }
LABEL_21:
      sub_7FF61F21EF40(v8, a2);
    }
    v14 = a3;
    v15 = sub_7FF61F55F470(16 * v7);
    a3 = v14;
    v13 = v15;
  }
  else
  {
    v13 = 0i64;
  }
LABEL_12:
  *(_OWORD *)(v13 + a2 - v4) = *a3;
  if ( a1[1] == a2 )
  {
    v18 = *a1;
    v17 = v13;
    v16 = a2 - *a1;
  }
  else
  {
    sub_7FF61F871010(v13, *a1, a2 - *a1);
    v16 = a1[1] - a2;
    v17 = v13 + a2 - v4 + 16;
    v18 = a2;
  }
  result = sub_7FF61F871010(v17, v18, v16);
  v20 = *a1;
  if ( *a1 )
  {
    if ( a1[2] - v20 >= 0x1000 )
    {
      if ( v20 - 8 - *(_QWORD *)(v20 - 8) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v20 = *(_QWORD *)(v20 - 8);
    }
    result = sub_7FF61F55F4AC(v20);
  }
  *a1 = v13;
  a1[1] = v13 + 16 * v5;
  a1[2] = v13 + v10;
  return result;
}
