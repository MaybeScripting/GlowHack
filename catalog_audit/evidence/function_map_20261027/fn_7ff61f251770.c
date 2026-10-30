// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F251770(unsigned int *a1)
{
  unsigned int v1; // eax
  __m128 v2; // xmm3
  __int64 v3; // rax
  __m128i si128; // xmm2
  __m128 v5; // xmm4
  __m128i v6; // xmm5
  __m128 v7; // xmm3
  __int64 v8; // rax
  __m128i v9; // xmm2
  __m128 v10; // xmm4
  __m128i v11; // xmm5
  __m128i v12; // xmm8
  __m128i v13; // xmm4
  unsigned int v14; // r8d
  unsigned int v15; // eax
  unsigned int v16; // edx
  __m128 v17; // xmm3
  __int64 i; // rax
  __m128 v19; // xmm4
  __m128i v20; // xmm5
  unsigned int v21; // eax
  unsigned int v22; // eax

  v1 = *a1;
  if ( *a1 == 624 )
  {
    v2 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(a1[1]), 0);
    v3 = -624i64;
    si128 = _mm_load_si128((const __m128i *)&xmmword_7FF61F98AAA0);
    do
    {
      v5 = *(__m128 *)&a1[v3 + 626];
      v6 = _mm_srli_epi32(
             (__m128i)_mm_or_ps(
                        _mm_and_ps(v5, (__m128)xmmword_7FF61F98AA90),
                        _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v2, v5, 3), v5, 152), (__m128)xmmword_7FF61F98AA80)),
             1u);
      v2 = v5;
      *(__m128i *)&a1[v3 + 1249] = _mm_xor_si128(
                                     _mm_xor_si128(
                                       _mm_loadu_si128((const __m128i *)&a1[v3 + 1022]),
                                       _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32((__m128i)v5, 0x1Fu), 0x1Fu), si128)),
                                     v6);
      v3 += 4i64;
    }
    while ( v3 );
    v1 = 624;
  }
  else if ( v1 >= 0x4E0 )
  {
    v7 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(a1[625]), 0);
    v8 = 0i64;
    v9 = _mm_load_si128((const __m128i *)&xmmword_7FF61F98AAA0);
    do
    {
      v10 = *(__m128 *)&a1[v8 + 626];
      v11 = (__m128i)_mm_or_ps(
                       _mm_and_ps(v10, (__m128)xmmword_7FF61F98AA90),
                       _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v7, v10, 3), v10, 152), (__m128)xmmword_7FF61F98AA80));
      v7 = *(__m128 *)&a1[v8 + 630];
      v12 = _mm_xor_si128(
              _mm_xor_si128(
                _mm_loadu_si128((const __m128i *)&a1[v8 + 1022]),
                _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32((__m128i)v10, 0x1Fu), 0x1Fu), v9)),
              _mm_srli_epi32(v11, 1u));
      v13 = _mm_xor_si128(
              _mm_xor_si128(
                _mm_loadu_si128((const __m128i *)&a1[v8 + 1026]),
                _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32((__m128i)v7, 0x1Fu), 0x1Fu), v9)),
              _mm_srli_epi32(
                (__m128i)_mm_or_ps(
                           _mm_and_ps(v7, (__m128)xmmword_7FF61F98AA90),
                           _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v10, v7, 3), v7, 152), (__m128)xmmword_7FF61F98AA80)),
                1u));
      *(__m128i *)&a1[v8 + 1] = v12;
      *(__m128i *)&a1[v8 + 5] = v13;
      v8 += 8i64;
    }
    while ( v8 != 224 );
    v14 = a1[850];
    v15 = a1[851];
    a1[225] = ((_mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v7, 255)) & 0x80000000 | v14 & 0x7FFFFFFE) >> 1) ^ a1[1246] ^ -(v14 & 1) & 0x9908B0DF;
    a1[226] = ((v14 & 0x80000000 | v15 & 0x7FFFFFFE) >> 1) ^ a1[1247] ^ -(v15 & 1) & 0x9908B0DF;
    v16 = a1[852];
    a1[227] = ((v15 & 0x80000000 | v16 & 0x7FFFFFFE) >> 1) ^ a1[1248] ^ -(v16 & 1) & 0x9908B0DF;
    v17 = (__m128)_mm_shuffle_epi32(_mm_cvtsi32_si128(v16), 0);
    for ( i = 0i64; i != 396; i += 4i64 )
    {
      v19 = *(__m128 *)&a1[i + 853];
      v20 = _mm_srli_epi32(
              (__m128i)_mm_or_ps(
                         _mm_and_ps(v19, (__m128)xmmword_7FF61F98AA90),
                         _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, v19, 3), v19, 152), (__m128)xmmword_7FF61F98AA80)),
              1u);
      v17 = v19;
      *(__m128i *)&a1[i + 228] = _mm_xor_si128(
                                   _mm_xor_si128(
                                     _mm_loadu_si128((const __m128i *)&a1[i + 1]),
                                     _mm_and_si128(_mm_srai_epi32(_mm_slli_epi32((__m128i)v19, 0x1Fu), 0x1Fu), v9)),
                                   v20);
    }
    a1[624] = ((a1[1248] & 0x80000000 | a1[1] & 0x7FFFFFFE) >> 1) ^ a1[397] ^ -(a1[1] & 1) & 0x9908B0DF;
    v1 = 0;
  }
  *a1 = v1 + 1;
  v21 = a1[v1 + 1];
  v22 = v21 ^ a1[1249] & (v21 >> 11) ^ ((v21 ^ a1[1249] & (v21 >> 11)) << 7) & 0x9D2C5680;
  return v22 ^ (v22 << 15) & 0xEFC60000 ^ ((v22 ^ (v22 << 15) & 0xEFC60000) >> 18);
}
