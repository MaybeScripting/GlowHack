// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F225570(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r13
  __int64 *v8; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r15
  __int64 *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 *v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // r8
  __int64 *v21; // rdx
  _QWORD *v22; // r9
  _QWORD *v23; // r9
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rbx
  unsigned __int64 v30; // rdx
  __int64 v32; // r8
  unsigned __int64 v33; // r9
  __int64 v34; // r10
  __int128 v35; // xmm1
  __int128 v36; // xmm2
  unsigned __int64 v37; // r10
  __int64 v38; // rax
  __int64 v39; // r11
  __int128 v40; // xmm1
  __int128 v41; // xmm2
  __int64 v42; // rdx
  __int64 v43; // r9
  __int128 v44; // xmm1
  __int128 v45; // xmm2
  _QWORD *v46; // [rsp+28h] [rbp-8h]

  v4 = (_QWORD *)*a1;
  v5 = ((__int64)(a1[1] - *a1) >> 3) + 1;
  v6 = (__int64)(a1[2] - *a1) >> 3;
  v7 = v6 + (v6 >> 1);
  if ( v7 <= v5 )
    v7 = ((__int64)(a1[1] - *a1) >> 3) + 1;
  if ( v6 > 0x1FFFFFFFFFFFFFFFi64 - (v6 >> 1) )
    v7 = 0x1FFFFFFFFFFFFFFFi64;
  if ( v7 >> 61 )
    goto LABEL_59;
  v8 = (__int64 *)a3;
  if ( v7 )
  {
    v10 = 8 * v7;
    if ( v7 >= 0x200 )
    {
      if ( v7 < 0x1FFFFFFFFFFFFFFCi64 )
      {
        v11 = sub_7FF61F55F470(v10 + 39);
        v12 = (v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v12 - 8) = v11;
        goto LABEL_12;
      }
LABEL_59:
      sub_7FF61F21EF40();
    }
    v12 = sub_7FF61F55F470(v10);
  }
  else
  {
    v12 = 0i64;
  }
LABEL_12:
  v13 = a2 - (_QWORD)v4;
  v46 = (_QWORD *)(v12 + a2 - (_QWORD)v4);
  v14 = *v8;
  *v8 = 0i64;
  *v46 = v14;
  v15 = (_QWORD *)*a1;
  v16 = (__int64 *)a1[1];
  if ( v16 == (__int64 *)a2 )
  {
    if ( v15 == (_QWORD *)a2 )
      goto LABEL_35;
    v25 = a2 - (_QWORD)v15 - 8;
    if ( v25 >= 0x98
      && ((unsigned __int64)v15 >= v12 + (v25 & 0xFFFFFFFFFFFFFFF8ui64) + 8
       || v12 >= (unsigned __int64)v15 + (v25 & 0xFFFFFFFFFFFFFFF8ui64) + 8) )
    {
      v42 = (v25 >> 3) + 1;
      a3 = v42 & 0xFFFFFFFFFFFFFFFCui64;
      v26 = &v15[v42 & 0xFFFFFFFFFFFFFFFCui64];
      v27 = (_QWORD *)(v12 + 8 * (v42 & 0xFFFFFFFFFFFFFFFCui64));
      v43 = 0i64;
      do
      {
        v44 = *(_OWORD *)&v15[v43];
        v45 = *(_OWORD *)&v15[v43 + 2];
        *(_OWORD *)&v15[v43] = 0i64;
        *(_OWORD *)&v15[v43 + 2] = 0i64;
        *(_OWORD *)(v12 + 8 * v43) = v44;
        *(_OWORD *)(v12 + 8 * v43 + 16) = v45;
        v43 += 4i64;
      }
      while ( a3 != v43 );
      if ( v42 == a3 )
        goto LABEL_34;
    }
    else
    {
      v26 = (__int64 *)*a1;
      v27 = (_QWORD *)v12;
    }
    do
    {
      v28 = *v26;
      *v26 = 0i64;
      *v27++ = v28;
      ++v26;
    }
    while ( v26 != (__int64 *)a2 );
    goto LABEL_34;
  }
  if ( v15 != (_QWORD *)a2 )
  {
    v17 = a2 - (_QWORD)v15 - 8;
    if ( v17 >= 0x98
      && ((unsigned __int64)v15 >= v12 + (v17 & 0xFFFFFFFFFFFFFFF8ui64) + 8
       || v12 >= (unsigned __int64)v15 + (v17 & 0xFFFFFFFFFFFFFFF8ui64) + 8) )
    {
      v32 = (v17 >> 3) + 1;
      v33 = v32 & 0xFFFFFFFFFFFFFFFCui64;
      v18 = &v15[v32 & 0xFFFFFFFFFFFFFFFCui64];
      v19 = (_QWORD *)(v12 + 8 * (v32 & 0xFFFFFFFFFFFFFFFCui64));
      v34 = 0i64;
      do
      {
        v35 = *(_OWORD *)&v15[v34];
        v36 = *(_OWORD *)&v15[v34 + 2];
        *(_OWORD *)&v15[v34] = 0i64;
        *(_OWORD *)&v15[v34 + 2] = 0i64;
        *(_OWORD *)(v12 + 8 * v34) = v35;
        *(_OWORD *)(v12 + 8 * v34 + 16) = v36;
        v34 += 4i64;
      }
      while ( v33 != v34 );
      if ( v32 == v33 )
        goto LABEL_19;
    }
    else
    {
      v18 = (__int64 *)*a1;
      v19 = (_QWORD *)v12;
    }
    do
    {
      v20 = *v18;
      *v18 = 0i64;
      *v19++ = v20;
      ++v18;
    }
    while ( v18 != (__int64 *)a2 );
LABEL_19:
    v16 = (__int64 *)a1[1];
  }
  a3 = (unsigned __int64)v16 - a2;
  if ( v16 != (__int64 *)a2 )
  {
    a3 -= 8i64;
    if ( a3 >= 0x108
      && (v12 + a2 + (a3 & 0xFFFFFFFFFFFFFFF8ui64) - (_QWORD)v4 + 16 <= a2
       || v13 + v12 + 8 >= a2 + (a3 & 0xFFFFFFFFFFFFFFF8ui64) + 8) )
    {
      a3 = (a3 >> 3) + 1;
      v37 = a3 & 0xFFFFFFFFFFFFFFFCui64;
      v21 = (__int64 *)(a2 + 8 * (a3 & 0xFFFFFFFFFFFFFFFCui64));
      v22 = &v46[a3 & 0xFFFFFFFFFFFFFFFCui64];
      v38 = v12 + v13 + 24;
      v39 = 0i64;
      do
      {
        v40 = *(_OWORD *)(a2 + 8 * v39);
        v41 = *(_OWORD *)(a2 + 8 * v39 + 16);
        *(_OWORD *)(a2 + 8 * v39) = 0i64;
        *(_OWORD *)(a2 + 8 * v39 + 16) = 0i64;
        *(_OWORD *)(v38 + 8 * v39 - 16) = v40;
        *(_OWORD *)(v38 + 8 * v39) = v41;
        v39 += 4i64;
      }
      while ( v37 != v39 );
      if ( a3 == v37 )
        goto LABEL_34;
    }
    else
    {
      v21 = (__int64 *)a2;
      v22 = (_QWORD *)(v12 + a2 - (_QWORD)v4);
    }
    v23 = v22 + 1;
    do
    {
      v24 = *v21;
      *v21 = 0i64;
      *v23 = v24;
      ++v21;
      ++v23;
    }
    while ( v21 != v16 );
  }
LABEL_34:
  v15 = (_QWORD *)*a1;
LABEL_35:
  if ( v15 )
  {
    v29 = (_QWORD *)a1[1];
    if ( v15 != v29 )
    {
      do
      {
        if ( *v15 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v15)(*v15, 1i64);
        ++v15;
      }
      while ( v15 != v29 );
      v15 = (_QWORD *)*a1;
    }
    v30 = a1[2] - (_QWORD)v15;
    if ( v30 >= 0x1000 )
    {
      if ( (unsigned __int64)v15 - *(v15 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8();
      v30 += 39i64;
      v15 = (_QWORD *)*(v15 - 1);
    }
    sub_7FF61F55F4AC((__int64)v15, v30, a3);
  }
  *a1 = v12;
  a1[1] = v12 + 8 * v5;
  a1[2] = v12 + 8 * v7;
  return v46;
}
