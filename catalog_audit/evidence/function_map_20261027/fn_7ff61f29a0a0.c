// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F29A0A0(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = v2 + 0x80000000i64;
    if ( ((unsigned __int64)(v2 + 0x80000000i64) > 7 || v2 == -2147483642) && v2 != -2147483568 && v2 != -2147483552 )
      result = sub_7FF61F2ABEAA();
    *a1 = 0i64;
  }
  return result;
}
