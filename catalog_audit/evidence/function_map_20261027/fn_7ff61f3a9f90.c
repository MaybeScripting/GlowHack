// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3A9F90(_QWORD *a1)
{
  __int64 v2; // rdi

  v2 = (__int64)(a1 + 23);
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4i64)) = &unk_7FF61F992238;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4i64) - 4) = *(_DWORD *)(*a1 + 4i64) - 184;
  sub_7FF61F3AA210(a1 + 3);
  a1[23] = &unk_7FF61F98A880;
  return sub_7FF61F55FD1C(v2);
}
