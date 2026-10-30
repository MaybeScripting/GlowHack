// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F224830(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  const char *v18; // rdx
  const char *v19; // r8
  __int64 v20[5]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  bool v23; // [rsp+68h] [rbp-18h]
  __int64 v24; // [rsp+70h] [rbp-10h]
  int v25; // [rsp+7Ch] [rbp-4h]
  __int64 v26; // [rsp+80h] [rbp+0h]

  v26 = -2i64;
  v22 = a1;
  v6 = *(_QWORD *)a1;
  v7 = *(int *)(*(_QWORD *)a1 + 4i64);
  v8 = *(_QWORD *)(a1 + v7 + 72);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8i64))(v8);
    v6 = *(_QWORD *)a1;
    v7 = *(int *)(*(_QWORD *)a1 + 4i64);
  }
  v9 = *(_DWORD *)(a1 + v7 + 16) == 0;
  v24 = a1;
  if ( !v9 )
  {
    v23 = 0;
    v25 = 4;
    goto LABEL_11;
  }
  v10 = *(_QWORD *)(a1 + v7 + 80);
  if ( v10 != a1 && v10 != 0 )
  {
    sub_7FF61F222D50(v10);
    v6 = *(_QWORD *)a1;
    v23 = *(_DWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 16) == 0;
    v25 = 4;
    if ( !v23 )
      goto LABEL_11;
  }
  else
  {
    v23 = 1;
  }
  if ( a3 <= 0 )
  {
    v25 = 0;
  }
  else
  {
    v11 = *(_QWORD *)(v24 + *(int *)(v6 + 4) + 72);
    v25 = 4 * ((*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 72i64))(v11, a2, a3) != a3);
  }
LABEL_11:
  v12 = v24;
  v13 = *(int *)(*(_QWORD *)v24 + 4i64);
  v14 = (4 * (*(_QWORD *)(v24 + v13 + 72) == 0i64)) | v25 | *(_DWORD *)(v24 + v13 + 16) & 0x17;
  *(_DWORD *)(v24 + v13 + 16) = v14;
  v15 = *(_DWORD *)(v12 + v13 + 20) & v14;
  if ( v15 )
  {
    v18 = "ios_base::failbit set";
    if ( (v15 & 2) == 0 )
      v18 = "ios_base::eofbit set";
    v19 = "ios_base::badbit set";
    if ( (v15 & 4) == 0 )
      v19 = v18;
    LODWORD(v21) = 1;
    *((_QWORD *)&v21 + 1) = &off_7FF61F98A8F0;
    sub_7FF61F222B30(v20, &v21, (__int64)v19);
    v20[0] = (__int64)&unk_7FF61F98A958;
    sub_7FF61F7EAA78(v20, &_TI5_AVfailure_ios_base_std__);
    __debugbreak();
  }
  if ( !(unsigned int)sub_7FF61F5621B0() )
    sub_7FF61F223060(v22);
  v16 = *(_QWORD *)(v22 + *(int *)(*(_QWORD *)v22 + 4i64) + 72);
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16i64))(v16);
  return v12;
}
