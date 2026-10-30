// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_BOOL8 __fastcall Exens_Mem_NtFreeVirtualMemory_1(__int64 _RCX, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  __int16 v6; // r15
  char v9; // r15
  int v10; // ebx
  int v11; // r13d
  int v12; // ebx
  unsigned int v13; // r13d
  unsigned int v16; // esi
  unsigned int v17; // ebx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // r14d
  __int16 v22; // r11
  unsigned int v24; // r9d
  unsigned int v25; // ebx
  _DWORD *v26; // rax
  char v27; // cf
  char v28; // r8
  unsigned int v32; // ebx
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // ebx
  unsigned int v36; // r9d
  int v37; // eax
  int v40; // r15d
  unsigned int v42; // r13d
  unsigned __int64 v43; // r11
  unsigned int v45; // edi
  __int128 v46; // rt0
  __int64 v47; // rdx
  __int64 v48; // r9
  int v49; // r14d
  _DWORD *v50; // rax
  __int64 v51; // rdx
  unsigned int v52; // r14d
  unsigned int v53; // ecx
  __int64 v54; // r9
  unsigned int v55; // r14d
  _DWORD *v56; // rax
  __int64 v60; // rdx
  char v61; // r9
  __int16 v68; // r12
  unsigned int v69; // et0
  unsigned int v71; // r14d
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rdx
  unsigned int v75; // eax
  __int64 v76; // r9
  unsigned int *v77; // rdi
  unsigned __int64 v78; // rbx
  __int64 (__fastcall **v80)(unsigned __int64, __int64 *, _QWORD *, _QWORD); // rax
  __int64 v81; // r14
  unsigned __int64 v82; // rcx
  unsigned int v83; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  int v87; // eax
  _BYTE v91[24]; // [rsp+48h] [rbp-7F0h] BYREF
  _QWORD v92[2]; // [rsp+220h] [rbp-618h] BYREF
  _BYTE v93[168]; // [rsp+230h] [rbp-608h] BYREF
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+2D8h] [rbp-560h]
  _BYTE v95[160]; // [rsp+2E0h] [rbp-558h] BYREF
  int v96[4]; // [rsp+380h] [rbp-4B8h] BYREF
  _BYTE v97[160]; // [rsp+390h] [rbp-4A8h] BYREF
  _BYTE v98[472]; // [rsp+430h] [rbp-408h] BYREF
  __int64 v99; // [rsp+608h] [rbp-230h] BYREF
  _QWORD v100[35]; // [rsp+610h] [rbp-228h] BYREF
  unsigned int v101; // [rsp+72Ch] [rbp-10Ch]
  __int64 v102; // [rsp+768h] [rbp-D0h]
  __int64 v103; // [rsp+790h] [rbp-A8h]
  __int64 v104; // [rsp+7A8h] [rbp-90h]
  __int64 v105; // [rsp+7B0h] [rbp-88h]

  v105 = v5;
  v104 = _R13;
  v103 = _RDI;
  _R15 = v6 ^ 4;
  __asm { rcl     r15w, cl }
  v102 = -2i64;
  v101 = a3;
  v99 = _RCX;
  v100[0] = a2;
  v9 = BYTE4(g_SSN_NtFreeVirtualMemory_ACTIVE);
  if ( BYTE4(g_SSN_NtFreeVirtualMemory_ACTIVE) == 1 )
  {
    v10 = g_SSN_NtFreeVirtualMemory_ACTIVE;
    v11 = -1644100807 * *(_DWORD *)off_7FF61FA4CE78(0xFE029CFE6FFC4DCi64, 0xEAB7F50A9A047D7Fui64, v92);
    v12 = v11 ^ v10;
    v13 = v11 ^ 0x18D3F303;
    __asm { rcr     edi, cl }
    v16 = v13 % 0x1F;
    v17 = v12 ^ 0x50253B00;
    _DH = ((unsigned __int16)(-1329906006 << (v13 % 0x1F)) >> 8) & 0xDF;
    __asm { rcr     dh, 7 }
    v19 = ((-1329906006 << v16) | (0x585D9F55u >> (v16 ^ 0x1F))) % 0xA - 7;
    if ( ((-1329906006 << v16) | (0x585D9F55u >> (v16 ^ 0x1F))) % 0xA < 7 )
      v19 = ((-1329906006 << v16) | (0x585D9F55u >> (v16 ^ 0x1F))) % 0xA + 3;
    v20 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v19 + 101))(
            v17,
            (-1329906006 << v16) | (0x585D9F55u >> (v16 ^ 0x1F)),
            v91)
        - ((-1329906006 << v16) | (0x585D9F55u >> (v16 ^ 0x1F)));
    v21 = v13 + 1614396079 * *(_DWORD *)off_7FF61FA4CE50(0xBA3B409BE9244261ui64, 0x3FB10F16F4CD8231i64, v92);
    _R9 = v22;
    __asm { rcl     r9w, 0AAh }
    v24 = v21 % 0xA + 3;
    if ( v21 % 0xA >= 7 )
      v24 = v21 % 0xA - 7;
    v25 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))&unk_7FF61FA4CAD8 + v24 + 101))(v20, v21);
    v26 = (_DWORD *)off_7FF61FA4CE68(0xFE35ECFECCA4F342ui64, 0xD9BF371A83881673ui64, v92);
    LOBYTE(_R8) = (unsigned __int8)(v27 + v28 - 119) >> v21;
    LOWORD(_R8) = _R8 ^ 0xAEB8;
    _RCX = (138547333 * (unsigned __int64)v21) >> 32;
    __asm { rcl     r8, cl }
    v32 = (v25 >> (v21 % 0x1F + 1)) | (v25 << ~(v21 % 0x1F));
    v5 = v13 ^ (-1264563243 * *v26);
    v33 = (unsigned int)v5 % 0xA - 7;
    if ( (unsigned int)v5 % 0xA < 7 )
      v33 = (unsigned int)v5 % 0xA + 3;
    v34 = v5 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v33 + 101))(
                 v32,
                 (unsigned int)v5,
                 v91);
    v35 = (2014640630 << v16) | (0x3C0A7CFBu >> (v16 ^ 0x1F));
    LODWORD(_R13) = 2 * (v35 / 0xA);
    v36 = v35 % 0xA - 7;
    if ( v35 % 0xA < 7 )
      v36 = v35 % 0xA + 3;
    v37 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v36 + 101))(v34, v35, v92);
    _ESI = v37 - v35;
    if ( v37 == v35 )
      goto LABEL_11;
  }
  else
  {
    _ESI = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -522003293);
    if ( !_ESI )
    {
LABEL_11:
      if ( !qword_7FF61FA5BAF0 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v97, &Flink[-1], 152i64);
        sub_7FF61F871010(v98, &Ldr->InLoadOrderModuleList, 152i64);
        v92[1] = Flink;
        sub_7FF61F871010(v93, v97, 152i64);
        v93[152] = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v95, v98, 152i64);
        v95[152] = 1;
        v96[0] = 0;
        ((void (__fastcall __noreturn *)(_QWORD, int *, _QWORD))sub_7FF6202C428E)(0i64, v96, 0i64);
      }
      v87 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD *, _QWORD))(qword_7FF61FA5BAF0 ^ 0x57B13D1AE8C91977i64))(
              -1i64,
              &v99,
              v100,
              v101);
      goto LABEL_36;
    }
  }
  if ( (v9 & 1) == 0 )
  {
    v40 = -1644100807 * *(_DWORD *)off_7FF61FA4CE78(0xFE029CFE6FFC4DCi64, 0xEAB7F50A9A047D7Fui64, v92);
    __asm { rcr     r13b, 9Eh }
    v42 = v40 ^ 0x18D3F303;
    _BitScanForward64(&_R9, v43);
    v45 = v42 % 0x1F;
    *(_QWORD *)&v46 = _R9;
    *((_QWORD *)&v46 + 1) = v5;
    LODWORD(_R9) = v46 >> 20;
    LOBYTE(_R9) = _R9 - 1;
    LOBYTE(_R9) = _byteswap_uint64(__ROL4__(_R9, 36) | 0x5EAC1A20u);
    __asm { rcr     r9b, 9 }
    v48 = 101i64;
    if ( ((2014640630 << (v42 % 0x1F)) | (0x3C0A7CFBu >> ((v42 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v48 = ((2014640630 << (v42 % 0x1F)) | (0x3C0A7CFBu >> ((v42 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v47 = (2014640630 << (v42 % 0x1F)) | (0x3C0A7CFBu >> ((v42 % 0x1F) ^ 0x1F));
    v49 = qword_7FF61FA4C638[v48]((unsigned int)(v47 + _ESI), v47, v91);
    v50 = (_DWORD *)off_7FF61FA4CE68(0xFE35ECFECCA4F342ui64, 0xD9BF371A83881673ui64, v92);
    v51 = v42 ^ (-1264563243 * *v50);
    v52 = v51 ^ v49;
    v53 = (v42 ^ (-1264563243 * *v50)) % 0xA;
    v54 = 101i64;
    if ( v53 != 9 )
      v54 = v53 + 102;
    v55 = ((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v54](v52, v51, v92);
    v56 = (_DWORD *)off_7FF61FA4CE50(0xBA3B409BE9244261ui64, 0x3FB10F16F4CD8231i64, v92);
    __asm { rcl     ch, cl }
    v60 = v42 + 1614396079 * *v56;
    _RCX = (unsigned __int64)(138547333 * v60) >> 32;
    --_R8;
    __asm { rcl     r8b, cl }
    LODWORD(v56) = (v42 + 1614396079 * *v56 - (unsigned int)_RCX) >> 1;
    _R13 = v42 + 115;
    LOBYTE(_RCX) = (unsigned int)(_RCX + (_DWORD)v56) >> 4;
    __asm { rcl     r13b, cl }
    LOBYTE(v56) = v60 - 31 * _RCX;
    LOBYTE(_R9) = v45 + v61 + 93;
    v68 = _R9;
    LOBYTE(_R9) = _R9 + 7;
    LOWORD(v69) = _R9;
    HIWORD(v69) = v55 << ((_BYTE)v56 + 1);
    LOBYTE(_R9) = __ROR1__(v69 >> 6, ~(_BYTE)v56);
    _R12 = v68 ^ (1 << (~(_BYTE)v56 & 0xF));
    v71 = (v55 << ((_BYTE)v56 + 1)) | (v55 >> ~(_BYTE)v56);
    __asm { rcl     r9b, 18h }
    LOBYTE(_R12) = (_BYTE)_R12 << ~(_BYTE)v56;
    __asm { rcl     r12w, 5 }
    v72 = (unsigned int)v60 % 0xA + 102;
    if ( (unsigned int)v60 % 0xA == 9 )
      v72 = 101i64;
    v73 = ((__int64 (__fastcall *)(_QWORD))qword_7FF61FA4C638[v72])(v71);
    v74 = (-1329906006 << v45) | (0x585D9F55u >> (((v40 ^ 0x18D3F303u) % 0x1F) ^ 0x1F));
    v75 = v74 + v73;
    v76 = (unsigned int)v74 % 0xA + 102;
    if ( (unsigned int)v74 % 0xA == 9 )
      v76 = 101i64;
    g_SSN_NtFreeVirtualMemory_ACTIVE = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v76](
                                                       v75,
                                                       v74,
                                                       v92) ^ v40 ^ 0x50253B00 | 0x100000000i64;
  }
  v77 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v78 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v78 )
    {
      v81 = (unsigned int)v78;
      v82 = (unsigned int)v78
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v78 - 1 >= (unsigned int)v82 && -(int)v78 % (unsigned int)v78 > (unsigned int)v82 )
      {
        v83 = -(int)v78 % (unsigned int)v78;
        do
          v82 = v81 * (unsigned int)Exens_MT19937_NextUInt32(v77);
        while ( v83 > (unsigned int)v82 );
      }
      _RCX = HIDWORD(v82);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    __asm { rcr     r8w, cl }
    v80 = (__int64 (__fastcall **)(unsigned __int64, __int64 *, _QWORD *, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                 + 8i64 * (int)_RCX);
  }
  else
  {
    v80 = (__int64 (__fastcall **)(unsigned __int64, __int64 *, _QWORD *, _QWORD))g_SyscallGadgetPool_VecBegin;
  }
  v87 = (*v80)(_RCX, &v99, v100, v101);
LABEL_36:
  _CL = TlsIndex;
  __asm { rcl     sil, cl }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 8i64) = v87;
  return v87 >= 0;
}
