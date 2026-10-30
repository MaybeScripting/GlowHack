// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F46EAB0(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int64 *v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  unsigned __int64 *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __m128i v18; // xmm0
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __m128i v22; // xmm0
  __int64 v23; // r10

  result = *((_QWORD *)&xmmword_7FF61FA5C850 + 1);
  v5 = xmmword_7FF61FA5C850;
  if ( (__int64)(*((_QWORD *)&xmmword_7FF61FA5C850 + 1) - xmmword_7FF61FA5C850) >> 3 >= a1 )
  {
    if ( (_QWORD)xmmword_7FF61FA5C850 == *((_QWORD *)&xmmword_7FF61FA5C850 + 1) )
      return result;
    v10 = *((_QWORD *)&xmmword_7FF61FA5C850 + 1) - xmmword_7FF61FA5C850 - 8;
    if ( v10 >= 0x18 )
    {
      v20 = (v10 >> 3) + 1;
      v21 = v20 & 0xFFFFFFFFFFFFFFFCui64;
      v11 = (unsigned __int64 *)(xmmword_7FF61FA5C850 + 8 * (v20 & 0xFFFFFFFFFFFFFFFCui64));
      v22 = _mm_shuffle_epi32((__m128i)a2, 68);
      v23 = 0i64;
      do
      {
        *(__m128i *)(v5 + 8 * v23) = v22;
        *(__m128i *)(v5 + 8 * v23 + 16) = v22;
        v23 += 4i64;
      }
      while ( v21 != v23 );
      if ( v20 == v21 )
        return result;
    }
    else
    {
      v11 = (unsigned __int64 *)xmmword_7FF61FA5C850;
    }
    do
      *v11++ = a2;
    while ( v11 != (unsigned __int64 *)result );
    return result;
  }
  v6 = 8 * a1;
  if ( a1 < 0x200 )
  {
    v9 = sub_7FF61F55F470(v6);
  }
  else
  {
    v7 = sub_7FF61F55F470(v6 + 39);
    v9 = (v7 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
    *(_QWORD *)(v9 - 8) = v7;
  }
  v12 = xmmword_7FF61FA5C850;
  v13 = qword_7FF61FA5C860 - xmmword_7FF61FA5C850;
  if ( qword_7FF61FA5C860 != (_QWORD)xmmword_7FF61FA5C850 )
  {
    if ( v13 >= 0x1000 )
    {
      if ( (unsigned __int64)(xmmword_7FF61FA5C850 - 8 - *(_QWORD *)(xmmword_7FF61FA5C850 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v13 += 39i64;
      v12 = *(_QWORD *)(xmmword_7FF61FA5C850 - 8);
    }
    sub_7FF61F55F4AC(v12, v13, v8);
  }
  *(_QWORD *)&xmmword_7FF61FA5C850 = v9;
  result = v9 + 8 * a1;
  *((_QWORD *)&xmmword_7FF61FA5C850 + 1) = result;
  qword_7FF61FA5C860 = result;
  v14 = a1 - 1;
  if ( (v14 & 0x1FFFFFFFFFFFFFFFi64) < 3 )
  {
    v15 = (unsigned __int64 *)v9;
    do
LABEL_18:
      *v15++ = a2;
    while ( v15 != (unsigned __int64 *)result );
    return result;
  }
  v16 = (v14 & 0x1FFFFFFFFFFFFFFFi64) + 1;
  v17 = v16 & 0xFFFFFFFFFFFFFFFCui64;
  v15 = (unsigned __int64 *)(v9 + 8 * (v16 & 0xFFFFFFFFFFFFFFFCui64));
  v18 = _mm_shuffle_epi32((__m128i)a2, 68);
  v19 = 0i64;
  do
  {
    *(__m128i *)(v9 + 8 * v19) = v18;
    *(__m128i *)(v9 + 8 * v19 + 16) = v18;
    v19 += 4i64;
  }
  while ( v17 != v19 );
  if ( v16 != v17 )
    goto LABEL_18;
  return result;
}
