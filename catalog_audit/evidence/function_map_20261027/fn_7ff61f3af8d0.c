// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3AF8D0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = *a1;
  v2 = *(_QWORD *)(*a1 + *(int *)(*(_QWORD *)*a1 + 4i64) + 72);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16i64))(v2);
  return result;
}
