// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3AF930(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  const char *v11; // rdx
  const char *v12; // r8
  __int64 v13[5]; // [rsp+60h] [rbp-58h] BYREF
  __int128 v14; // [rsp+88h] [rbp-30h] BYREF
  __int64 v15; // [rsp+98h] [rbp-20h]
  bool v16; // [rsp+A0h] [rbp-18h]
  __int64 v17; // [rsp+A8h] [rbp-10h]
  int v18; // [rsp+B4h] [rbp-4h]
  __int64 v19; // [rsp+B8h] [rbp+0h]

  v19 = -2i64;
  v2 = *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 72);
  if ( !v2 )
    return a1;
  v15 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8i64))(v2);
  v3 = *(int *)(*(_QWORD *)a1 + 4i64);
  v4 = a1;
  if ( !*(_DWORD *)(a1 + v3 + 16) )
  {
    v5 = *(_QWORD *)(a1 + v3 + 80);
    if ( v5 == a1 || v5 == 0 )
    {
      v16 = 1;
LABEL_6:
      v17 = a1;
      v18 = 4 * ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104i64))(v2) == -1);
      v6 = *(int *)(*(_QWORD *)a1 + 4i64);
      v7 = v18 | (4 * (*(_QWORD *)(v17 + v6 + 72) == 0i64)) | *(_DWORD *)(v17 + v6 + 16) & 0x17;
      *(_DWORD *)(a1 + v6 + 16) = v7;
      v8 = *(_DWORD *)(a1 + v6 + 20) & v7;
      if ( v8 )
      {
        v11 = "ios_base::failbit set";
        if ( (v8 & 2) == 0 )
          v11 = "ios_base::eofbit set";
        v12 = "ios_base::badbit set";
        if ( (v8 & 4) == 0 )
          v12 = v11;
        LODWORD(v14) = 1;
        *((_QWORD *)&v14 + 1) = &off_7FF61F98A8F0;
        sub_7FF61F222B30(v13, &v14, (__int64)v12);
        v13[0] = (__int64)&unk_7FF61F98A958;
        sub_7FF61F7EAA78(v13, &_TI5_AVfailure_ios_base_std__);
        __debugbreak();
      }
      v4 = v15;
      goto LABEL_8;
    }
    sub_7FF61F3AF930(v5);
    v16 = *(_DWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 16) == 0;
    v4 = a1;
    if ( v16 )
      goto LABEL_6;
  }
LABEL_8:
  if ( !(unsigned int)sub_7FF61F5621B0() )
    sub_7FF61F3AFC50(v4);
  v9 = *(_QWORD *)(v4 + *(int *)(*(_QWORD *)v4 + 4i64) + 72);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16i64))(v9);
  return a1;
}
