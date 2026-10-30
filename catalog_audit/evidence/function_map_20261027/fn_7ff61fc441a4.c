// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_AsyncPipeReadLoop(__int64 _RCX, __int64 a2, __int64 a3)
{
  __int64 v6; // r14
  volatile signed __int32 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int16 v10; // r10
  int LastError; // edi
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  char v15; // r11
  __int16 v17; // r9
  char v19; // r8
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  char v26; // cl
  char v28; // ch
  __int64 v30; // rcx
  __int64 result; // rax
  __int64 v33; // [rsp+10h] [rbp-548h] BYREF
  __int128 v34; // [rsp+18h] [rbp-540h]
  __int128 v35; // [rsp+28h] [rbp-530h]
  __int128 v36; // [rsp+410h] [rbp-148h] BYREF
  __int64 v37; // [rsp+420h] [rbp-138h]
  __int64 v38; // [rsp+428h] [rbp-130h]
  __int64 v39; // [rsp+430h] [rbp-128h]
  volatile signed __int32 *v40; // [rsp+438h] [rbp-120h]
  _QWORD v41[3]; // [rsp+440h] [rbp-118h] BYREF
  __int64 v42; // [rsp+458h] [rbp-100h]
  volatile signed __int32 *v43; // [rsp+460h] [rbp-F8h]
  volatile signed __int32 *v44; // [rsp+468h] [rbp-F0h]
  __int64 v45; // [rsp+470h] [rbp-E8h]
  volatile signed __int32 *v46; // [rsp+478h] [rbp-E0h]
  void *v47; // [rsp+480h] [rbp-D8h] BYREF
  __int128 v48; // [rsp+488h] [rbp-D0h]
  __int128 v49; // [rsp+498h] [rbp-C0h]
  int v50; // [rsp+4ACh] [rbp-ACh] BYREF
  void *v51; // [rsp+4B0h] [rbp-A8h] BYREF
  char v52; // [rsp+4B8h] [rbp-A0h]
  char v53; // [rsp+4C0h] [rbp-98h]
  void (__fastcall ***v54)(_QWORD, __int64); // [rsp+4C8h] [rbp-90h]
  __int128 v55; // [rsp+4D0h] [rbp-88h] BYREF
  __int64 v56; // [rsp+4E0h] [rbp-78h]
  __int64 v57; // [rsp+4F8h] [rbp-60h]

  _SI = -13176;
  __asm { rcl     si, cl }
  v57 = -2i64;
  v42 = a3;
  if ( *(_BYTE *)(_RCX + 40) )
  {
    v6 = _RCX;
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))loc_7FF61F2797C2)(0i64, 0i64, 0i64, 0i64);
    v7 = (volatile signed __int32 *)sub_7FF61F55F470(32i64);
    *((_QWORD *)v7 + 1) = 0x100000001i64;
    *(_QWORD *)v7 = &unk_7FF61F98BA30;
    *((_QWORD *)v7 + 2) = sub_7FF61F28A2E0;
    v8 = v45;
    *((_QWORD *)v7 + 3) = v45;
    v9 = v8;
    v39 = v8;
    v46 = v7;
    v40 = v7;
    v55 = 0i64;
    v56 = 0i64;
    v33 = 1024i64;
    sub_7FF61F224D90(&v55, &v33);
    v43 = v46 + 2;
    v44 = v46 + 3;
    while ( 1 )
    {
      v36 = 0i64;
      v37 = 0i64;
      v38 = v9;
      v50 = 0;
      if ( ((unsigned int (__fastcall *)(_QWORD, __int64 *, __int64, int *, __int128 *))((char *)&loc_7FF61F37FAE6 + 3))(
             *(_QWORD *)(v6 + 32),
             &v33,
             1024i64,
             &v50,
             &v36) )
      {
        break;
      }
      LastError = imp_KERNEL32__GetLastError();
      if ( LastError != 234 )
      {
        if ( LastError == 997 )
        {
          v41[0] = v9;
          v41[1] = v42;
          sub_7FF620365E60(2i64, v41, 0i64, 0xFFFFFFFFi64);
        }
        v23 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v23 + 8) = 17;
        *(_DWORD *)(v23 + 16) = 834252166;
        *(_WORD *)(v23 + 20) = 151;
        *(_QWORD *)v23 = &unk_7FF61F98AF28;
        *(_DWORD *)(v23 + 24) = LastError;
        v52 = -95;
        v51 = &unk_7FF61F98F230;
        v53 = 14;
        v54 = (void (__fastcall ***)(_QWORD, __int64))v23;
        sub_7FF61F303740(&v47, &v51);
        v24 = v48;
        v25 = v49;
        LOBYTE(_CX) = v6 ^ v26;
        v49 = 0i64;
        v48 = 0i64;
        HIBYTE(_CX) = __ROR1__(v28, _CX);
        __asm { rcl     cx, cl }
        *(_OWORD *)(a2 + 8) = v24;
        __asm { rcr     ch, 88h }
        *(_OWORD *)(a2 + 24) = v25;
        *(_QWORD *)a2 = &unk_7FF61F98F228;
        *(_BYTE *)(a2 + 40) = 0;
        v47 = &unk_7FF61F98AA68;
        v51 = &unk_7FF61F98F230;
        if ( v54 )
          (**v54)(v54, 1i64);
        goto LABEL_15;
      }
      sub_7FF61F305650(&v55, *((_QWORD *)&v55 + 1), &v33);
    }
    if ( v50 )
      sub_7FF61F305650(&v55, *((_QWORD *)&v55 + 1), &v33);
    v21 = v56;
    v56 = 0i64;
    v22 = v55;
    v55 = 0i64;
    *(_OWORD *)a2 = v22;
    *(_QWORD *)(a2 + 16) = v21;
    *(_BYTE *)(a2 + 40) = 1;
LABEL_15:
    v30 = v55;
    if ( (_QWORD)v55 )
    {
      if ( (unsigned __int64)(v56 - v55) >= 0x1000 )
      {
        if ( (unsigned __int64)(v55 - 8 - *(_QWORD *)(v55 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v30 = *(_QWORD *)(v55 - 8);
      }
      sub_7FF61F55F4AC(v30);
    }
    if ( !_InterlockedDecrement(v43) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v46)(v46);
      if ( !_InterlockedDecrement(v44) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8i64))(v46);
    }
  }
  else
  {
    v12 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v12 + 8) = -95;
    *(_DWORD *)(v12 + 16) = 834252166;
    *(_WORD *)(v12 + 20) = 74;
    *(_QWORD *)v12 = &unk_7FF61F98F240;
    LOBYTE(v48) = -95;
    v47 = &unk_7FF61F98F230;
    BYTE8(v48) = 2;
    *(_QWORD *)&v49 = v12;
    sub_7FF61F303740(&v33, &v47);
    v13 = v34;
    v14 = v35;
    v35 = 0i64;
    v34 = 0i64;
    *(_OWORD *)(a2 + 8) = v13;
    _CX = v15;
    *(_OWORD *)(a2 + 24) = v14;
    __asm { rcl     cx, 0B8h }
    _ECX = __ROL4__(v17, 129);
    *(_QWORD *)a2 = &unk_7FF61F98F228;
    *(_BYTE *)(a2 + 40) = 0;
    LOBYTE(_ECX) = (v19 + _ECX) ^ 0x2E;
    __asm { rcr     ecx, cl }
    v33 = (__int64)&unk_7FF61F98AA68;
    v47 = &unk_7FF61F98F230;
    if ( (_QWORD)v49 )
      (**(void (__fastcall ***)(_QWORD, __int64))v49)(v49, 1i64);
  }
  result = a2;
  _SI = v10;
  __asm { rcl     si, 2Ah }
  return result;
}
