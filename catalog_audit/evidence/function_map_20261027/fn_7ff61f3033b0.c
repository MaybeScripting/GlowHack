// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3033B0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]
  __int64 v9; // [rsp+30h] [rbp+0h]

  v9 = -2i64;
  *(_OWORD *)(a1 + 8) = 0i64;
  *(_QWORD *)(a1 + 24) = 0i64;
  v8 = a1;
  *(_QWORD *)a1 = &loc_7FF61F98AAB0;
  v3 = sub_7FF61F55F470(32i64);
  v4 = v8;
  v5 = v8 + 8;
  *(_BYTE *)(v3 + 8) = *(_BYTE *)(a2 + 8);
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(a2 + 16);
  *(_WORD *)(v3 + 20) = *(_WORD *)(a2 + 20);
  *(_QWORD *)v3 = &loc_7FF61F98AAB8;
  *(_DWORD *)(v3 + 24) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(v4 + 32) = v3;
  v7 = (void (__fastcall ***)(_QWORD, __int64))v3;
  sub_7FF61F225570(v5, 0i64, &v7);
  if ( v7 )
    (**v7)(v7, 1i64);
  return v8;
}
