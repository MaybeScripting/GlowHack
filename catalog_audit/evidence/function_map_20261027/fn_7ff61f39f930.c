// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __noreturn sub_7FF61F39F930()
{
  __int64 v0; // rax
  __int64 v1; // rsi
  __int128 v2; // kr00_16
  const char *v3; // [rsp+E8h] [rbp-50h] BYREF
  char v4; // [rsp+F0h] [rbp-48h]
  __int64 v5; // [rsp+F8h] [rbp-40h]
  __int64 v6; // [rsp+100h] [rbp-38h]
  __int64 v7; // [rsp+108h] [rbp-30h]
  __int64 v8; // [rsp+110h] [rbp-28h]
  void **v9; // [rsp+118h] [rbp-20h] BYREF
  __int128 v10; // [rsp+120h] [rbp-18h] BYREF
  void *v11; // [rsp+130h] [rbp-8h]
  __int128 v12; // [rsp+138h] [rbp+0h] BYREF
  __int128 v13; // [rsp+148h] [rbp+10h]
  __int64 v14; // [rsp+158h] [rbp+20h]

  v14 = -2i64;
  v12 = 0i64;
  *(_QWORD *)&v13 = 0i64;
  v11 = &unk_7FF61F992A40;
  v8 = 0i64;
  v0 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v0 + 8) = 1;
  *(_DWORD *)(v0 + 16) = 1528026707;
  *(_WORD *)(v0 + 20) = 659;
  *(_QWORD *)v0 = &unk_7FF61F98AA70;
  *((_QWORD *)&v13 + 1) = v0;
  v9 = (void **)v0;
  sub_7FF61F225570(&v12, 0i64, &v9);
  if ( v9 )
    (*(void (__fastcall **)(void **, __int64))*v9)(v9, 1i64);
  v1 = v13;
  v13 = 0i64;
  v2 = v12;
  v12 = 0i64;
  v9 = &std::exception::`vftable';
  v10 = 0i64;
  v3 = "NOT CONSTRUCTIBLE";
  v4 = 1;
  sub_7FF61F7EC108(&v3, &v10);
  v7 = *((_QWORD *)&v2 + 1);
  v5 = v2;
  v6 = v1;
  v9 = (void **)&unk_7FF61F98A5B8;
  sub_7FF61F7EAA78(&v9, &_TI2_AVlogic_error_std__);
  __debugbreak();
}
