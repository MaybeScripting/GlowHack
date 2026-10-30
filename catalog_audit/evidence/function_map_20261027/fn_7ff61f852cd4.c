// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F852CD4(__int64 (__fastcall *a1)(_QWORD))
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = (unsigned int)dword_7FF61FA4B808;
  if ( dword_7FF61FA4B808 == -1 )
    result = 0i64;
  else
    result = a1((unsigned int)dword_7FF61FA4B808);
  if ( result == -1 )
    return 0i64;
  if ( !result )
    return sub_7FF61F852B68(v2);
  return result;
}
