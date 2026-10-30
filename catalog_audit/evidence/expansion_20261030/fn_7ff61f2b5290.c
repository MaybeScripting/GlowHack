_WORD *__fastcall sub_7FF61F2B5290(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v4; // edi
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  __m128i v9; // xmm2
  __m128i v10; // xmm4
  __m128i v11; // xmm4
  __m128i v12; // xmm2
  __m128i v13; // xmm2
  __m128i v14; // xmm4
  __m128i v15; // xmm2
  __m128i v16; // xmm2
  __m128i v17; // xmm4
  __m128i v18; // xmm2
  __m128i v19; // xmm2
  __m128i v20; // xmm0
  __m128i v21; // xmm2
  __m128i v22; // xmm0
  _WORD *result; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // r8
  __m128i v32; // xmm0
  __int64 v33; // r9
  __int64 v34; // r8

  if ( a3 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(a1);
  v4 = a2;
  if ( a3 <= 7 )
  {
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = 7i64;
    if ( a3 )
    {
      v6 = _mm_xor_si128(_mm_shuffle_epi32((__m128i)(a3 - 1), 68), (__m128i)xmmword_7FF61F98AA80);
      v7 = _mm_shuffle_epi32(v6, 160);
      v8 = _mm_cmpeq_epi32(_mm_shuffle_epi32(v6, 245), (__m128i)xmmword_7FF61F98AA80);
      v9 = _mm_and_si128(_mm_cmpgt_epi32(_mm_load_si128((const __m128i *)&xmmword_7FF61F98C8F0), v7), v8);
      v10 = _mm_xor_si128(_mm_shufflelo_epi16(v9, 232), (__m128i)-1i64);
      v11 = _mm_packs_epi32(v10, v10);
      if ( (_mm_cvtsi128_si32(v11) & 1) != 0 )
        *(_WORD *)a1 = a2;
      v12 = _mm_xor_si128(_mm_packs_epi32(v9, v9), (__m128i)-1i64);
      if ( (_mm_cvtsi128_si32(_mm_packs_epi32(v12, v12)) & 0x10000) != 0 )
        *(_WORD *)(a1 + 2) = a2;
      v13 = _mm_andnot_si128(_mm_cmpgt_epi32(v7, (__m128i)xmmword_7FF61F98C900), v8);
      v14 = _mm_xor_si128(_mm_packs_epi32(v11, v13), (__m128i)-1i64);
      if ( (_mm_extract_epi16(_mm_packs_epi32(v14, v14), 2) & 1) != 0 )
        *(_WORD *)(a1 + 4) = a2;
      v15 = _mm_xor_si128(_mm_shufflehi_epi16(v13, 132), (__m128i)-1i64);
      if ( (_mm_extract_epi16(_mm_packs_epi32(v15, v15), 3) & 1) != 0 )
        *(_WORD *)(a1 + 6) = a2;
      v16 = _mm_andnot_si128(_mm_cmpgt_epi32(v7, (__m128i)xmmword_7FF61F98C910), v8);
      v17 = _mm_xor_si128(_mm_shufflelo_epi16(v16, 232), (__m128i)-1i64);
      if ( (_mm_extract_epi16(_mm_packs_epi32(v17, v17), 4) & 1) != 0 )
        *(_WORD *)(a1 + 8) = a2;
      v18 = _mm_xor_si128(_mm_packs_epi32(v16, v16), (__m128i)-1i64);
      v19 = _mm_packs_epi32(v18, v18);
      if ( (_mm_extract_epi16(v19, 5) & 1) != 0 )
        *(_WORD *)(a1 + 10) = a2;
      v20 = _mm_andnot_si128(_mm_cmpgt_epi32(v7, (__m128i)xmmword_7FF61F98C920), v8);
      v21 = _mm_xor_si128(_mm_packs_epi32(v19, v20), (__m128i)-1i64);
      if ( (_mm_extract_epi16(_mm_packs_epi32(v21, v21), 6) & 1) != 0 )
        *(_WORD *)(a1 + 12) = a2;
      v22 = _mm_xor_si128(_mm_shufflehi_epi16(v20, 132), (__m128i)-1i64);
      if ( (_mm_extract_epi16(_mm_packs_epi32(v22, v22), 7) & 1) != 0 )
        *(_WORD *)(a1 + 14) = a2;
    }
    result = (_WORD *)(a1 + 2 * a3);
    goto LABEL_35;
  }
  v24 = a3 | 7;
  v25 = 0x7FFFFFFFFFFFFFFEi64;
  if ( (a3 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_37;
  v26 = 10i64;
  if ( v24 >= 0xB )
    v26 = a3 | 7;
  v25 = 2 * v26;
  if ( v24 >= 0x7FF )
  {
    a2 = 0x7FFFFFFFFFFFFFECi64;
    if ( v24 < 0x7FFFFFFFFFFFFFECi64 )
    {
      v27 = sub_7FF61F55F470(v25 + 41);
      v28 = (v27 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v28 - 8) = v27;
      goto LABEL_28;
    }
LABEL_37:
    sub_7FF61F21EF40(v25, a2);
  }
  v28 = sub_7FF61F55F470(v25 + 2);
LABEL_28:
  *(_QWORD *)a1 = v28;
  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)(a1 + 24) = v26;
  v29 = v28;
  v30 = a3;
  if ( a3 < 0x10 )
    goto LABEL_32;
  v31 = a3 & 0x7FFFFFFFFFFFFFF0i64;
  v29 = v28 + 2 * (a3 & 0x7FFFFFFFFFFFFFF0i64);
  v30 = a3 & 0xF;
  v32 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v4), 0), 0);
  v33 = 0i64;
  do
  {
    *(__m128i *)(v28 + 2 * v33) = v32;
    *(__m128i *)(v28 + 2 * v33 + 16) = v32;
    v33 += 16i64;
  }
  while ( v31 != v33 );
  if ( v31 != a3 )
  {
LABEL_32:
    v34 = 0i64;
    do
      *(_WORD *)(v29 + 2 * v34++) = v4;
    while ( v30 != v34 );
  }
  result = (_WORD *)(v28 + 2 * a3);
LABEL_35:
  *result = 0;
  return result;
}
