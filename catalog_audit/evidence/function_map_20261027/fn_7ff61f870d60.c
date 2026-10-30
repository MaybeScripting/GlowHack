// C / Hex-Rays export / saved IDB / unverified pseudocode.
// local variable allocation has failed, the output may be wrong!
double __fastcall sub_7FF61F870D60(double result)
{
  int v1; // edx
  unsigned int v2; // eax
  int v3; // eax

  if ( dword_7FF61FA48108 >= 2 )
  {
    *(__m128 *)&result = _mm_round_ss(*(__m128 *)&result, *(__m128 *)&result, 10);
  }
  else
  {
    v1 = _mm_cvtsi128_si32(*(__m128i *)&result);
    v2 = v1 & 0x7FFFFFFF;
    if ( (v1 & 0x7FFFFFFFu) < 0x4B000000 )
    {
      if ( v2 >= 0x3F800000 )
      {
        v3 = v1 & (-1 << (-106 - (v2 >> 23)));
        *(__m128i *)&result = _mm_cvtsi32_si128(v3);
        if ( v1 == (v1 & 0x7FFFFFFF) && v1 != v3 )
          *(float *)&result = *(float *)&result + 1.0;
      }
      else if ( v2 )
      {
        if ( v1 == (v1 & 0x7FFFFFFF) )
          *(_OWORD *)&result = 0x3F800000u;
        else
          *(__m128i *)&result = _mm_cvtsi32_si128(0x80000000);
      }
    }
    else if ( v2 > 0x7F800000 )
    {
      *(__m128i *)&result = _mm_cvtsi32_si128(v1 | 0x400000u);
    }
  }
  return result;
}
