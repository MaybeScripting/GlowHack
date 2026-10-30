// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F28A0E0(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 result; // rax

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
    return sub_7FF61F225570(a1, v3, a2);
  result = *a2;
  *a2 = 0i64;
  *v3 = result;
  *(_QWORD *)(a1 + 8) += 8i64;
  return result;
}
