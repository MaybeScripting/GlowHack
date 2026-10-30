// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F314790(_QWORD *a1, int a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  *a1 = &unk_7FF61F98F4C8;
  v4 = (void (__fastcall ***)(_QWORD, __int64))a1[3];
  if ( v4 )
    (**v4)(v4, 1i64);
  if ( a2 )
    sub_7FF61F55F4AC(a1);
  return a1;
}
