// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F359A00(_QWORD *a1, char **a2)
{
  void **v2; // r14
  char *v3; // rbx
  __int64 v4; // r15
  __int64 v6; // rax
  _QWORD *v7; // r11
  char *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r12
  char *v11; // r13
  __int64 v12; // rdi
  char *v13; // rax
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r8
  char *v18; // rsi
  char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int128 v22; // xmm1
  unsigned __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r12
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // r13
  char *v31; // rdi
  char *v32; // rbx
  void **v33; // r15
  _QWORD *v34; // r14
  unsigned __int64 *v36; // [rsp+28h] [rbp-38h]
  __int64 v37; // [rsp+30h] [rbp-30h]
  __int64 v38; // [rsp+38h] [rbp-28h]
  char *v39; // [rsp+48h] [rbp-18h]
  __int64 *v40; // [rsp+50h] [rbp-10h]

  v2 = &off_7FF61FA4D0F0;
  *a1 = &off_7FF61FA4D0F0;
  v40 = a1 + 1;
  v36 = a1 + 2;
  *(_OWORD *)(a1 + 1) = 0i64;
  a1[3] = 0i64;
  v3 = *a2;
  v4 = a2[1] - *a2;
  if ( v4 )
  {
    v6 = (*((__int64 (__fastcall **)(void **, _QWORD))off_7FF61FA4D0F0 + 2))(&off_7FF61FA4D0F0, 0i64);
    v7 = a1;
    a1[1] = v6;
    a1[3] = v4 >> 5;
    v3 = *a2;
    v8 = a2[1];
  }
  else
  {
    v7 = a1;
    v8 = a2[1];
  }
  while ( v3 != v8 )
  {
    v11 = v3;
    if ( *((_QWORD *)v3 + 3) >= 8ui64 )
      v11 = *(char **)v3;
    v12 = *((_QWORD *)v3 + 2);
    v13 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(v2, 0i64, 2i64);
    *(_WORD *)v13 = 0;
    v14 = 2 * v12;
    if ( (unsigned __int64)(v12 + 1) < 2 )
    {
      v37 = 1i64;
      v7 = a1;
      if ( !v12 )
        goto LABEL_38;
      if ( v14 < 8 )
      {
LABEL_20:
        v18 = v11;
        v19 = v13;
        v20 = 2 * v12;
        goto LABEL_30;
      }
    }
    else
    {
      v15 = v12 + 1;
      v16 = v15 + (v15 >> 1);
      if ( v16 < 2 )
      {
        v37 = 1i64;
      }
      else
      {
        v37 = v15 + (v15 >> 1);
        v13 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                        v2,
                        v13,
                        2 * v16);
      }
      v7 = a1;
      if ( v14 < 8 )
        goto LABEL_20;
    }
    if ( (unsigned __int64)(v13 - v11) < 0x20 )
      goto LABEL_20;
    if ( v14 < 0x20 )
    {
      v17 = 0i64;
LABEL_25:
      v23 = v14 & 0xFFFFFFFFFFFFFFF8ui64;
      v18 = &v11[v14 & 0xFFFFFFFFFFFFFFF8ui64];
      v19 = &v13[v14 & 0xFFFFFFFFFFFFFFF8ui64];
      v20 = v14 & 6;
      do
      {
        *(_QWORD *)&v13[v17] = *(_QWORD *)&v11[v17];
        v17 += 8i64;
      }
      while ( v23 != v17 );
      if ( v14 == v23 )
        goto LABEL_38;
      goto LABEL_30;
    }
    v17 = v14 & 0xFFFFFFFFFFFFFFE0ui64;
    v21 = 0i64;
    do
    {
      v22 = *(_OWORD *)&v11[v21 + 16];
      *(_OWORD *)&v13[v21] = *(_OWORD *)&v11[v21];
      *(_OWORD *)&v13[v21 + 16] = v22;
      v21 += 32i64;
    }
    while ( v17 != v21 );
    if ( v14 == v17 )
      goto LABEL_38;
    if ( (v12 & 0xC) != 0 )
      goto LABEL_25;
    v20 = v14 & 0x1E;
    v19 = &v13[v17];
    v18 = &v11[v17];
LABEL_30:
    if ( (v20 & 6) != 0 )
    {
      v24 = 0i64;
      do
      {
        v19[v24] = v18[v24];
        ++v24;
      }
      while ( (v20 & 6) != v24 );
      v18 += v24;
      v19 += v24;
      v25 = v20 - v24;
    }
    else
    {
      v25 = v20;
    }
    if ( (unsigned __int64)(v20 - 1) >= 7 )
    {
      v26 = 0i64;
      do
      {
        v19[v26] = v18[v26];
        v19[v26 + 1] = v18[v26 + 1];
        v19[v26 + 2] = v18[v26 + 2];
        v19[v26 + 3] = v18[v26 + 3];
        v19[v26 + 4] = v18[v26 + 4];
        v19[v26 + 5] = v18[v26 + 5];
        v19[v26 + 6] = v18[v26 + 6];
        v19[v26 + 7] = v18[v26 + 7];
        v26 += 8i64;
      }
      while ( v25 != v26 );
    }
LABEL_38:
    v39 = v13;
    *(_WORD *)&v13[2 * v12] = 0;
    v27 = v7[2];
    v28 = v7[3];
    v29 = v27 + 1;
    if ( v28 >= v27 + 1 )
    {
      v9 = *v40;
    }
    else
    {
      v30 = v29 + (v29 >> 1);
      v9 = *v40;
      if ( v28 < v30 )
      {
        v38 = v12;
        v31 = v3;
        v32 = v8;
        v33 = v2;
        v34 = v7;
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64))(*(_QWORD *)*v7 + 16i64))(*v7, v9, 32 * v30);
        v34[1] = v9;
        v34[3] = v30;
        v7 = v34;
        v2 = v33;
        v8 = v32;
        v3 = v31;
        v12 = v38;
      }
    }
    v10 = 32 * v27;
    *(_QWORD *)(v9 + v10) = v39;
    *(_QWORD *)(v9 + v10 + 8) = v12;
    *(_QWORD *)(v9 + v10 + 16) = v2;
    *(_QWORD *)(v9 + v10 + 24) = v37;
    *v36 = v29;
    v3 += 32;
  }
  return v7;
}
