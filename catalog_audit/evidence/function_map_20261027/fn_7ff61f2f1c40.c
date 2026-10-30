// C / Hex-Rays export / saved IDB / unverified pseudocode.
_OWORD *__fastcall sub_7FF61F2F1C40(_QWORD *a1, __int64 a2, __int128 *a3)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  _QWORD *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // r12
  __int64 v13; // rax
  _OWORD *v14; // r14
  _OWORD *v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r9
  __int128 v20; // xmm1
  __int64 v21; // r10
  unsigned __int64 v22; // r8
  __int128 v23; // xmm1
  __int64 v24; // r10
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v31[3]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v32; // [rsp+38h] [rbp-40h]
  _OWORD *v33; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v4 = ((__int64)(a1[1] - *a1) >> 5) + 1;
  v5 = (__int64)(a1[2] - *a1) >> 5;
  v6 = v5 + (v5 >> 1);
  if ( v6 <= v4 )
    v6 = ((__int64)(a1[1] - *a1) >> 5) + 1;
  if ( v5 > 0x7FFFFFFFFFFFFFFi64 - (v5 >> 1) )
    v6 = 0x7FFFFFFFFFFFFFFi64;
  if ( v6 >> 59 )
    goto LABEL_25;
  if ( v6 )
  {
    if ( v6 >= 0x80 )
    {
      if ( v6 != 0x7FFFFFFFFFFFFFFi64 )
      {
        v9 = a1;
        v10 = sub_7FF61F55F470(32 * v6 + 39);
        v11 = (v10 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v11 - 8) = v10;
        a1 = v9;
        goto LABEL_12;
      }
LABEL_25:
      sub_7FF61F21EF40();
    }
    v12 = a1;
    v13 = sub_7FF61F55F470(32 * v6);
    a1 = v12;
    v11 = v13;
  }
  else
  {
    v11 = 0i64;
  }
LABEL_12:
  v14 = (_OWORD *)(v11 + a2 - v3);
  v15 = v14 + 2;
  v31[0] = (__int64)a1;
  v31[2] = v6;
  v33 = v14 + 2;
  v14[1] = 0i64;
  *v14 = 0i64;
  v16 = *a3;
  v14[1] = a3[1];
  *v14 = v16;
  *((_QWORD *)a3 + 2) = 0i64;
  *((_QWORD *)a3 + 3) = 7i64;
  *(_WORD *)a3 = 0;
  v32 = v14;
  v17 = *a1;
  v18 = a1[1];
  if ( v18 == a2 )
  {
    if ( v17 != a2 )
    {
      v25 = 0i64;
      do
      {
        *(_OWORD *)(v11 + v25 + 16) = 0i64;
        *(_OWORD *)(v11 + v25) = 0i64;
        v26 = *(_OWORD *)(v17 + v25);
        *(_OWORD *)(v11 + v25 + 16) = *(_OWORD *)(v17 + v25 + 16);
        *(_OWORD *)(v11 + v25) = v26;
        *(_QWORD *)(v17 + v25 + 16) = 0i64;
        *(_QWORD *)(v17 + v25 + 24) = 7i64;
        *(_WORD *)(v17 + v25) = 0;
        v27 = v17 + v25 + 32;
        v25 += 32i64;
      }
      while ( v27 != a2 );
    }
  }
  else
  {
    if ( v17 != a2 )
    {
      v19 = 0i64;
      do
      {
        *(_OWORD *)(v11 + v19 + 16) = 0i64;
        *(_OWORD *)(v11 + v19) = 0i64;
        v20 = *(_OWORD *)(v17 + v19);
        *(_OWORD *)(v11 + v19 + 16) = *(_OWORD *)(v17 + v19 + 16);
        *(_OWORD *)(v11 + v19) = v20;
        *(_QWORD *)(v17 + v19 + 16) = 0i64;
        *(_QWORD *)(v17 + v19 + 24) = 7i64;
        *(_WORD *)(v17 + v19) = 0;
        v21 = v17 + v19 + 32;
        v19 += 32i64;
      }
      while ( v21 != a2 );
      v18 = a1[1];
    }
    v32 = (_OWORD *)v11;
    if ( v18 != a2 )
    {
      v22 = 0i64;
      do
      {
        v15[v22 / 0x10 + 1] = 0i64;
        v15[v22 / 0x10] = 0i64;
        v23 = *(_OWORD *)(a2 + v22);
        v15[v22 / 0x10 + 1] = *(_OWORD *)(a2 + v22 + 16);
        v15[v22 / 0x10] = v23;
        *(_QWORD *)(a2 + v22 + 16) = 0i64;
        *(_QWORD *)(a2 + v22 + 24) = 7i64;
        *(_WORD *)(a2 + v22) = 0;
        v24 = a2 + v22 + 32;
        v22 += 32i64;
      }
      while ( v24 != v18 );
    }
  }
  v31[1] = 0i64;
  sub_7FF61F2F1EC0((__int64)a1, v11, v4, v6);
  sub_7FF61F2F2030(v31, v28, v29);
  return v14;
}
