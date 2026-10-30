// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F220190(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int16 a5)
{
  __int64 v6; // r12
  __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // r14
  unsigned __int64 v17; // r15
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  __m128i v22; // xmm0
  __int64 v23; // r10
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  __m128i v29; // xmm0
  __int64 v30; // r10
  __int64 v31; // r8

  v6 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFEi64 - v6 < a2 )
    sub_7FF61F21EF20();
  v7 = v6 + a2;
  v8 = (v6 + a2) | 7;
  if ( v8 > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_34;
  v9 = a1[3];
  if ( 0x7FFFFFFFFFFFFFFEi64 - (v9 >> 1) < v9 )
    goto LABEL_34;
  v10 = v9 + (v9 >> 1);
  if ( v8 > v10 )
    v10 = (v6 + a2) | 7;
  v11 = v10 + 1;
  if ( (__int64)(v10 + 1) < 0 )
    goto LABEL_34;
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
LABEL_34:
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
    v17 = v15;
    sub_7FF61F871010(v15, a1, 2 * v6);
    v25 = v17 + 2 * v6;
    if ( v13 )
    {
      v26 = v17 + 2 * v6;
      v27 = v13;
      if ( v13 < 0x10 )
        goto LABEL_30;
      v28 = v13 & 0xFFFFFFFFFFFFFFF0ui64;
      v26 = v25 + 2 * (v13 & 0xFFFFFFFFFFFFFFF0ui64);
      v27 = v13 & 0xF;
      v29 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(a5), 0), 0);
      v30 = 0i64;
      do
      {
        *(__m128i *)(v17 + 2 * v6 + 2 * v30) = v29;
        *(__m128i *)(v17 + 2 * v6 + 16 + 2 * v30) = v29;
        v30 += 16i64;
      }
      while ( v28 != v30 );
      if ( v28 != v13 )
      {
LABEL_30:
        v31 = 0i64;
        do
          *(_WORD *)(v26 + 2 * v31++) = a5;
        while ( v27 != v31 );
      }
    }
    *(_WORD *)(v25 + 2 * v13) = 0;
  }
  else
  {
    v16 = *a1;
    v17 = v15;
    sub_7FF61F871010(v15, *a1, 2 * v6);
    v19 = v17 + 2 * v6;
    if ( v13 )
    {
      v20 = v17 + 2 * v6;
      v21 = v13;
      if ( v13 < 0x10 )
        goto LABEL_19;
      v18 = v13 & 0xFFFFFFFFFFFFFFF0ui64;
      v20 = v19 + 2 * (v13 & 0xFFFFFFFFFFFFFFF0ui64);
      v21 = v13 & 0xF;
      v22 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(a5), 0), 0);
      v23 = 0i64;
      do
      {
        *(__m128i *)(v17 + 2 * v6 + 2 * v23) = v22;
        *(__m128i *)(v17 + 2 * v6 + 16 + 2 * v23) = v22;
        v23 += 16i64;
      }
      while ( v18 != v23 );
      if ( v18 != v13 )
      {
LABEL_19:
        v18 = 0i64;
        do
          *(_WORD *)(v20 + 2 * v18++) = a5;
        while ( v21 != v18 );
      }
    }
    *(_WORD *)(v19 + 2 * v13) = 0;
    v24 = 2 * v9 + 2;
    if ( v24 >= 0x1000 )
    {
      if ( (unsigned __int64)(v16 - 8 - *(_QWORD *)(v16 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v24 = 2 * v9 + 41;
      v16 = *(_QWORD *)(v16 - 8);
    }
    sub_7FF61F55F4AC(v16, v24, v18);
  }
  *a1 = v17;
  return a1;
}
