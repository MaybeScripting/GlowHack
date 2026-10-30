// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3AA590(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _DWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 result; // rax
  __int16 v9; // di
  int v10; // eax
  int v11; // ecx
  const char *v12; // r8
  const char *v13; // rdx
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+50h] [rbp-10h] BYREF
  void **v17; // [rsp+58h] [rbp-8h]
  __int64 v18; // [rsp+60h] [rbp+0h]

  v18 = -2i64;
  *(_OWORD *)(a1 + 8) = 0i64;
  *(_DWORD *)(a1 + 24) = 513;
  *(_QWORD *)(a1 + 32) = 6i64;
  *(_OWORD *)(a1 + 56) = 0i64;
  *(_OWORD *)(a1 + 40) = 0i64;
  v4 = sub_7FF61F55F470(16i64);
  v5 = sub_7FF61F5603D0(1);
  *(_QWORD *)(v4 + 8) = v5;
  *(_QWORD *)(a1 + 64) = v4;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = 0i64;
  v15 = v5;
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 8i64))(v5);
  v6 = sub_7FF61F5BBE70((__int64)&v14);
  LOBYTE(v7) = 32;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 96i64))(v6, v7);
  v9 = result;
  if ( v15 )
  {
    result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v15 + 16i64))(v15);
    if ( result )
      result = (**(__int64 (__fastcall ***)(__int64, __int64))result)(result, 1i64);
  }
  *(_WORD *)(a1 + 88) = v9;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v10 = *(_DWORD *)(a1 + 16) & 0x13 | 4;
    *(_DWORD *)(a1 + 16) = v10;
    v11 = *(_DWORD *)(a1 + 20);
    result = v11 & (unsigned int)v10;
    if ( (_DWORD)result )
    {
      v12 = "ios_base::failbit set";
      if ( (result & 2) == 0 )
        v12 = "ios_base::eofbit set";
      v13 = "ios_base::badbit set";
      if ( (v11 & 4) == 0 )
        v13 = v12;
      v16 = 1;
      v17 = &off_7FF61F98A8F0;
      sub_7FF61F222910(&v14, v13, &v16);
      sub_7FF61F7EAA78(&v14, &_TI5_AVfailure_ios_base_std__);
      __debugbreak();
    }
  }
  return result;
}
