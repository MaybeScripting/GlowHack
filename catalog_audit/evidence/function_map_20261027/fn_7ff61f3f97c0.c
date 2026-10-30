// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3F97C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rdi
  __int64 *i; // r14
  __int64 *v6; // rdx

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24i64))(a2);
  v4 = *(__int64 **)(result + 8);
  for ( i = *(__int64 **)(result + 16); v4 != i; ++v4 )
  {
    v6 = *(__int64 **)(a1 + 24);
    if ( v6 == *(__int64 **)(a1 + 32) )
    {
      result = sub_7FF61F225570(a1 + 16, v6, v4);
    }
    else
    {
      result = *v4;
      *v4 = 0i64;
      *v6 = result;
      *(_QWORD *)(a1 + 24) += 8i64;
    }
  }
  return result;
}
