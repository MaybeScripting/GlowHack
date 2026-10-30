// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_CreatePermissiveNamedPipe(__int64 _RCX, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // r12
  int v13; // edi
  __int64 v14; // rax
  unsigned int v16; // ecx
  int v17; // edi
  __int64 v18; // rax
  int LastError; // edi
  __int64 v20; // rax
  char v22; // sp
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int128 v27; // xmm0
  __int64 v29; // [rsp+38h] [rbp-100h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-F8h]
  __int128 v31; // [rsp+48h] [rbp-F0h]
  char v32; // [rsp+58h] [rbp-E0h]
  _DWORD v33[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-D0h]
  int v35; // [rsp+70h] [rbp-C8h]
  int v36; // [rsp+74h] [rbp-C4h]
  __int128 v37; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+90h] [rbp-A8h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  void (__fastcall ***v40)(void *, __int64); // [rsp+A8h] [rbp-90h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-88h]
  __int128 v42; // [rsp+C0h] [rbp-78h]
  void *v43; // [rsp+D0h] [rbp-68h] BYREF
  char v44; // [rsp+D8h] [rbp-60h]
  char v45; // [rsp+E0h] [rbp-58h]
  void (__fastcall ***v46)(_QWORD, __int64); // [rsp+E8h] [rbp-50h]
  __int64 v47; // [rsp+F0h] [rbp-48h]

  _BP = (unsigned __int8)_RCX;
  LOBYTE(_BP) = _RCX - 118;
  __asm { rcr     bp, cl }
  v47 = -2i64;
  v8 = _RCX;
  v39 = sub_7FF61F55F470(48i64);
  sub_7FF61F299B70(v39, L"\\\\.\\pipe\\", a2);
  v9 = v39;
  *(_QWORD *)(v39 + 32) = -1i64;
  *(_BYTE *)(v9 + 40) = 0;
  v33[1] = 0;
  v36 = 0;
  v37 = 0i64;
  v38 = 0i64;
  sub_7FF61F224EA0(&v37, 40i64, &v40);
  v34 = v37;
  v35 = 1;
  v33[0] = 24;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64))loc_7FF6202B8B91)(v37, 1i64) )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))loc_7FF61F3451D1)(
                         v37,
                         1i64,
                         0i64,
                         0i64) )
    {
      v10 = v9;
      if ( *(_QWORD *)(v9 + 24) >= 8ui64 )
        v10 = *(_QWORD *)v9;
      v11 = sub_7FF61F38B805(v10, 1073741827i64, 6i64, 255i64, 0x4000, 0x4000, 0, v33);
      if ( v11 != -1 )
      {
        *(_QWORD *)(v9 + 32) = v11;
        v12 = 1;
        goto LABEL_13;
      }
      LastError = imp_KERNEL32__GetLastError();
      v20 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v20 + 8) = 17;
      *(_DWORD *)(v20 + 16) = 834252166;
      *(_WORD *)(v20 + 20) = 61;
      *(_QWORD *)v20 = &unk_7FF61F98AF28;
      *(_DWORD *)(v20 + 24) = LastError;
      v44 = -95;
      v43 = &unk_7FF61F98F230;
      v45 = 1;
      v46 = (void (__fastcall ***)(_QWORD, __int64))v20;
      _AL = sub_7FF61F303740(&v40, &v43);
    }
    else
    {
      v17 = imp_KERNEL32__GetLastError();
      v18 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v18 + 8) = 17;
      *(_DWORD *)(v18 + 16) = 834252166;
      *(_WORD *)(v18 + 20) = 47;
      *(_QWORD *)v18 = &unk_7FF61F98AF28;
      *(_DWORD *)(v18 + 24) = v17;
      v44 = -95;
      v43 = &unk_7FF61F98F230;
      v45 = 8;
      v46 = (void (__fastcall ***)(_QWORD, __int64))v18;
      _AL = sub_7FF61F303740(&v40, &v43);
    }
  }
  else
  {
    v13 = imp_KERNEL32__GetLastError();
    v14 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v14 + 8) = 17;
    *(_DWORD *)(v14 + 16) = 834252166;
    *(_WORD *)(v14 + 20) = 41;
    *(_QWORD *)v14 = &unk_7FF61F98AF28;
    *(_DWORD *)(v14 + 24) = v13;
    v44 = -95;
    v43 = &unk_7FF61F98F230;
    v45 = 7;
    v46 = (void (__fastcall ***)(_QWORD, __int64))v14;
    _AL = sub_7FF61F303740(&v40, &v43);
  }
  v3 = *((_QWORD *)&v42 + 1);
  v2 = (__int64 *)v42;
  v42 = 0i64;
  v4 = v41;
  LOWORD(v16) = _AL;
  __asm { rcl     al, 93h }
  a2 = (__int64 *)*((_QWORD *)&v41 + 1);
  LOBYTE(v16) = v22 + __CFSHR__(_AL, v16) + v16;
  _CL = _byteswap_ulong(v16);
  v41 = 0i64;
  __asm { rcr     cl, 0BFh }
  v40 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v43 = &unk_7FF61F98F230;
  if ( v46 )
    (**v46)(v46, 1i64);
  v12 = 0;
LABEL_13:
  v24 = v37;
  if ( (_QWORD)v37 )
  {
    if ( (unsigned __int64)(v38 - v37) >= 0x1000 )
    {
      if ( (unsigned __int64)(v37 - 8 - *(_QWORD *)(v37 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v24 = *(_QWORD *)(v37 - 8);
    }
    sub_7FF61F55F4AC(v24);
  }
  v32 = v12;
  if ( v12 )
  {
    *(_QWORD *)v8 = v9;
    *(_BYTE *)(v8 + 40) = 1;
  }
  else
  {
    v29 = v4;
    v30 = a2;
    *(_QWORD *)&v31 = v2;
    *((_QWORD *)&v31 + 1) = v3;
    v25 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v25 + 8) = 1;
    *(_DWORD *)(v25 + 16) = 834252166;
    *(_WORD *)(v25 + 20) = 288;
    *(_QWORD *)v25 = &unk_7FF61F98AA70;
    v40 = (void (__fastcall ***)(void *, __int64))v25;
    if ( a2 == v2 )
    {
      sub_7FF61F225570(&v29, a2, &v40);
      if ( v40 )
        (**v40)(v40, 1i64);
    }
    else
    {
      *a2 = v25;
      v30 = a2 + 1;
    }
    v26 = v30;
    v27 = v31;
    *(_QWORD *)(v8 + 8) = v29;
    *(_QWORD *)(v8 + 16) = v26;
    *(_OWORD *)(v8 + 24) = v27;
    *(_QWORD *)v8 = &unk_7FF61F98F228;
    *(_BYTE *)(v8 + 40) = 0;
    sub_7FF61FC5BBF1(v9);
    sub_7FF61F55F4AC(v9);
  }
  return v8;
}
