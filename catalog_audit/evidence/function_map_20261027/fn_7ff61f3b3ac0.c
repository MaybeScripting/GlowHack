// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3B3AC0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  void (__fastcall ***v9)(_QWORD, __int64); // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  const char *v19; // rdx
  const char *v20; // r8
  char v21[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v22; // [rsp+90h] [rbp-38h] BYREF
  __int64 v23; // [rsp+98h] [rbp-30h]
  __int128 v24; // [rsp+B8h] [rbp-10h] BYREF
  char v25[8]; // [rsp+C8h] [rbp+0h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+8h]
  __int64 v27; // [rsp+D8h] [rbp+10h]
  bool v28; // [rsp+E0h] [rbp+18h]
  __int64 v29; // [rsp+E8h] [rbp+20h]
  int v30; // [rsp+F4h] [rbp+2Ch]
  __int64 v31; // [rsp+F8h] [rbp+30h]

  v31 = -2i64;
  v27 = a1;
  LODWORD(v2) = *(_DWORD *)(*(_QWORD *)a1 + 4i64);
  v3 = (int)v2;
  v4 = *(_QWORD *)(a1 + (int)v2 + 72);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8i64))(v4);
    LODWORD(v2) = *(_DWORD *)(*(_QWORD *)a1 + 4i64);
    v3 = (int)v2;
  }
  v5 = *(_DWORD *)(a1 + v3 + 16) == 0;
  v29 = a1;
  if ( !v5 )
  {
    v28 = 0;
    v30 = 0;
    goto LABEL_12;
  }
  v6 = *(_QWORD *)(a1 + v3 + 80);
  if ( v6 != a1 && v6 != 0 )
  {
    sub_7FF61F3AF930(v6);
    v2 = *(int *)(*(_QWORD *)a1 + 4i64);
    v30 = 0;
    v28 = *(_DWORD *)(a1 + v2 + 16) == 0;
    if ( !v28 )
      goto LABEL_12;
  }
  else
  {
    v28 = 1;
    v2 = (int)v2;
  }
  v7 = v29;
  v23 = *(_QWORD *)(*(_QWORD *)(v29 + v2 + 64) + 8i64);
  (*(void (**)(void))(*(_QWORD *)v23 + 8i64))();
  v8 = sub_7FF61F5BE644(&v22);
  if ( v23 )
  {
    v9 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16i64))(v23);
    if ( v9 )
      (**v9)(v9, 1i64);
  }
  v10 = *(_QWORD *)(v7 + *(int *)(*(_QWORD *)v7 + 4i64) + 72);
  v25[0] = 0;
  v26 = v10;
  (*(void (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v8 + 72i64))(v8, v21, v25);
  v30 = 4 * (unsigned __int8)v21[0];
LABEL_12:
  v11 = v29;
  v12 = *(int *)(*(_QWORD *)v29 + 4i64);
  v13 = (4 * (*(_QWORD *)(v29 + v12 + 72) == 0i64)) | v30 | *(_DWORD *)(v29 + v12 + 16) & 0x17;
  *(_DWORD *)(v29 + v12 + 16) = v13;
  v14 = *(_DWORD *)(v11 + v12 + 20) & v13;
  if ( v14 )
  {
    v19 = "ios_base::failbit set";
    if ( (v14 & 2) == 0 )
      v19 = "ios_base::eofbit set";
    v20 = "ios_base::badbit set";
    if ( (v14 & 4) == 0 )
      v20 = v19;
    LODWORD(v24) = 1;
    *((_QWORD *)&v24 + 1) = &off_7FF61F98A8F0;
    sub_7FF61F222B30(&v22, &v24, (__int64)v20);
    v22 = &unk_7FF61F98A958;
    sub_7FF61F7EAA78(&v22, &_TI5_AVfailure_ios_base_std__);
    __debugbreak();
  }
  v15 = sub_7FF61F5621B0();
  v16 = v27;
  if ( !v15 )
    sub_7FF61F3AFC50(v27);
  v17 = *(_QWORD *)(v16 + *(int *)(*(_QWORD *)v16 + 4i64) + 72);
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16i64))(v17);
  return v11;
}
