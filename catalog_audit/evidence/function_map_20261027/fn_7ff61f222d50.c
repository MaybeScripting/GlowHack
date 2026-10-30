// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F222D50(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  const char *v10; // rdx
  const char *v11; // r8
  __int64 v12[5]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v13; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  bool v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+74h] [rbp-Ch]
  __int64 v18; // [rsp+78h] [rbp-8h]

  v18 = -2i64;
  v2 = *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 72);
  if ( !v2 )
    return a1;
  v15 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8i64))(v2);
  v3 = *(int *)(*(_QWORD *)a1 + 4i64);
  if ( !*(_DWORD *)(a1 + v3 + 16) )
  {
    v4 = *(_QWORD *)(a1 + v3 + 80);
    if ( v4 != a1 && v4 != 0 )
    {
      sub_7FF61F222D50(v4);
      v16 = *(_DWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 16) == 0;
      if ( !v16 )
        goto LABEL_8;
    }
    else
    {
      v16 = 1;
    }
    v14 = a1;
    v17 = 4 * ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104i64))(v2) == -1);
    v5 = *(int *)(*(_QWORD *)a1 + 4i64);
    v6 = v17 | (4 * (*(_QWORD *)(v14 + v5 + 72) == 0i64)) | *(_DWORD *)(v14 + v5 + 16) & 0x17;
    *(_DWORD *)(a1 + v5 + 16) = v6;
    v7 = *(_DWORD *)(a1 + v5 + 20) & v6;
    if ( v7 )
    {
      v10 = "ios_base::failbit set";
      if ( (v7 & 2) == 0 )
        v10 = "ios_base::eofbit set";
      v11 = "ios_base::badbit set";
      if ( (v7 & 4) == 0 )
        v11 = v10;
      LODWORD(v13) = 1;
      *((_QWORD *)&v13 + 1) = &off_7FF61F98A8F0;
      sub_7FF61F222B30(v12, &v13, (__int64)v11);
      v12[0] = (__int64)&unk_7FF61F98A958;
      sub_7FF61F7EAA78(v12, &_TI5_AVfailure_ios_base_std__);
      __debugbreak();
    }
    goto LABEL_8;
  }
  v16 = 0;
LABEL_8:
  if ( !(unsigned int)sub_7FF61F5621B0() )
    sub_7FF61F223060(v15);
  v8 = *(_QWORD *)(v15 + *(int *)(*(_QWORD *)v15 + 4i64) + 72);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16i64))(v8);
  return a1;
}
