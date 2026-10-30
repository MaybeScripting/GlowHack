// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3B4210(_QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rax

  v2 = a1 + 19;
  *(_QWORD *)((char *)a1 + *(int *)(*a1 + 4i64)) = &unk_7FF61F992988;
  *(_DWORD *)((char *)a1 + *(int *)(*a1 + 4i64) - 4) = *(_DWORD *)(*a1 + 4i64) - 152;
  v3 = a1 + 3;
  *v3 = &unk_7FF61F992990;
  sub_7FF61F3B4B60(v3);
  a1[3] = &unk_7FF61F9922E0;
  v5 = a1[15];
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 8);
    if ( v6 )
    {
      v7 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16i64))(v6);
      if ( v7 )
        (**v7)(v7, 1i64);
    }
    sub_7FF61F55F4AC(v5, 16i64, v4);
  }
  *v2 = &unk_7FF61F98A880;
  return sub_7FF61F55FD1C((__int64)v2);
}
