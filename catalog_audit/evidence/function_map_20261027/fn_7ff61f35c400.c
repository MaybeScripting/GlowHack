// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F35C400(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, _QWORD); // rcx
  __int64 result; // rax

  v2 = (void (__fastcall ***)(_QWORD, _QWORD))a1[1];
  if ( v2 )
  {
    (**v2)(v2, 0i64);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 8i64))(*a1, a1[1]);
  }
  return result;
}
