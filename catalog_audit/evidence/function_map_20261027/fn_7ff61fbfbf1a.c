// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_QWORD *__fastcall Exens_Proc_NtOpenProcess(char _CL, _QWORD *a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  char v7; // r10
  unsigned __int64 v8; // r14
  bool v11; // cf
  char v12; // sp
  unsigned int v13; // edi
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int v19; // r12d
  unsigned int v21; // r12d
  int v22; // edx
  int v25; // r9d
  char v26; // r10
  unsigned int v28; // ebx
  unsigned int v29; // eax
  int v30; // edi
  _DWORD *v31; // rax
  __int64 UInt32; // rcx
  int v33; // edi
  int v35; // esi
  _DWORD *v36; // rax
  unsigned int v38; // edx
  unsigned int v39; // r9d
  unsigned int v40; // r11d
  __int64 v41; // rdx
  unsigned int v42; // r11d
  unsigned int v43; // ecx
  __int64 v44; // r9
  unsigned int v45; // eax
  unsigned int *v48; // rbx
  __int64 (__fastcall **v49)(__int64, _QWORD, _DWORD *, _QWORD *); // rax
  __int64 v50; // rsi
  unsigned __int64 v51; // rcx
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  int v54; // eax
  __int64 v55; // rax
  _QWORD *v56; // rdx
  int v57; // esi
  __int64 v58; // rax
  __int64 v60; // rax
  __int128 v61; // xmm0
  __int64 v66; // [rsp-10h] [rbp-8A8h] BYREF
  _DWORD v67[14]; // [rsp+50h] [rbp-848h] BYREF
  __int64 v68[59]; // [rsp+88h] [rbp-810h] BYREF
  _BYTE v69[160]; // [rsp+260h] [rbp-638h] BYREF
  void *v70; // [rsp+300h] [rbp-598h] BYREF
  __int128 v71; // [rsp+308h] [rbp-590h] BYREF
  __int64 v72; // [rsp+318h] [rbp-580h]
  __int64 v73; // [rsp+320h] [rbp-578h]
  char v74; // [rsp+3A8h] [rbp-4F0h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+3B8h] [rbp-4E0h]
  _BYTE v76[160]; // [rsp+3C0h] [rbp-4D8h] BYREF
  int v77; // [rsp+460h] [rbp-438h] BYREF
  _QWORD v78[3]; // [rsp+468h] [rbp-430h] BYREF
  _BYTE v79[472]; // [rsp+480h] [rbp-418h] BYREF
  __int64 v80; // [rsp+658h] [rbp-240h] BYREF
  _QWORD *v81; // [rsp+660h] [rbp-238h]
  unsigned int v82; // [rsp+73Ch] [rbp-15Ch]
  unsigned int v83; // [rsp+7ACh] [rbp-ECh]
  __int64 v84; // [rsp+7C8h] [rbp-D0h]
  __int64 v85; // [rsp+7E8h] [rbp-B0h]
  __int64 v86; // [rsp+7F8h] [rbp-A0h]

  __asm { rcl     bp, cl }
  v86 = _RSI;
  v85 = v4;
  LOBYTE(_RSI) = (unsigned __int8)(_RSI + 1) >> _CL;
  v84 = -2i64;
  v11 = (_RSI & 0x20) != 0;
  LOWORD(_RSI) = _RSI & 0xFFDF;
  v83 = a4;
  __asm { rcl     sil, 0BAh }
  v81 = a2;
  LOBYTE(_RSI) = (((_WORD)a3 - (v11 - 29899)) & 1) == 0;
  v82 = a3;
  LODWORD(_RSI) = (_DWORD)_RSI << _CL;
  LOBYTE(_RSI) = a3 | _RSI;
  v78[0] = a3;
  v78[1] = 0i64;
  LOWORD(_RSI) = 32 * _RSI;
  LOBYTE(_RSI) = (char)_RSI >> _CL;
  memset(v67, 0, 48);
  LOWORD(_RSI) = (v4 ^ (_RSI | (1 << v7)) | (1 << (v12 & 0xF))) - v4;
  __asm { rcl     si, cl }
  v67[0] = 48;
  LOBYTE(_RSI) = BYTE4(g_SSN_NtOpenProcess_ACTIVE);
  if ( BYTE4(g_SSN_NtOpenProcess_ACTIVE) == 1 )
  {
    v13 = g_SSN_NtOpenProcess_ACTIVE;
    v14 = -447980845 * *(_DWORD *)off_7FF61FA4CE50(0x42727CAA9525F0B1i64, 0xD751350EA8D99D7Dui64, &v70);
    _BitScanReverse64((unsigned __int64 *)&v15, (unsigned __int64)&v66);
    _ECX = v14 / 0x1F;
    _RBX = -v15;
    __asm { rcl     rbx, cl }
    LOBYTE(_ECX) = v14 % 0x1F;
    __asm { rcl     bx, 92h }
    LODWORD(_RBX) = 1254139234 << _ECX;
    v19 = 0xA56052B1 >> ~(_BYTE)_ECX;
    _RAX = (_DWORD *)off_7FF61FA4CE88(0x428AF988DC5960E4i64, 0x7953FD0A555E7BBFi64, &v70);
    v21 = _RBX | v19;
    LODWORD(_RBX) = -467162631 * *_RAX;
    v22 = (int)_RAX >> 31;
    __asm
    {
      rcl     al, cl
      rcr     r15b, 0BDh
    }
    v25 = (__int16)v22;
    LOWORD(v25) = 8 * v22;
    _R9D = v25 | (1 << (v26 | (1 << (v13 & 0xF))));
    LODWORD(v8) = v21 % 0x1F;
    v28 = ((_DWORD)_RBX << (v8 + 1)) | ((unsigned int)_RBX >> (v8 ^ 0x1F));
    __asm { rcr     r9w, 0BDh }
    v29 = v28 % 0xA - 7;
    if ( v28 % 0xA < 7 )
      v29 = v28 % 0xA + 3;
    v30 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v29 + 101))(v13, v28, &v70);
    v31 = (_DWORD *)off_7FF61FA4CE88(0x5129F9E00B3CE0EEi64, 0x6EF17D1A5C2D3BB7i64, &v70);
    UInt32 = v21 + (v30 ^ v28) - 782805703;
    v33 = (UInt32 ^ ((0x177588Du >> v8) | (49197339 << ((v21 % 0x1F) ^ 0x1F)))) + v21 + 1280325535 * *v31;
    if ( !v33 )
      goto LABEL_5;
  }
  else
  {
    v33 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -758672568);
    if ( !v33 )
    {
LABEL_5:
      if ( !qword_7FF61FA5BB80 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v69, &Flink[-1], 152i64);
        sub_7FF61F871010(v79, &Ldr->InLoadOrderModuleList, 152i64);
        *(_QWORD *)&v71 = Flink;
        sub_7FF61F871010((char *)&v71 + 8, v69, 152i64);
        v74 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v76, v79, 152i64);
        v76[152] = 1;
        v77 = 0;
        ((void (__fastcall __noreturn *)(_QWORD, int *, _QWORD))sub_7FF62022D532)(0i64, &v77, 0i64);
      }
      v54 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _DWORD *, _QWORD *))(qword_7FF61FA5BB80 ^ 0x57B13D1AE8C91977i64))(
              &v80,
              v83,
              v67,
              v78);
      goto LABEL_24;
    }
  }
  if ( !(_BYTE)_RSI )
  {
    _EBX = *(_DWORD *)off_7FF61FA4CE50(0x42727CAA9525F0B1i64, 0xD751350EA8D99D7Dui64, &v70);
    v35 = *(_DWORD *)off_7FF61FA4CE88(0x5129F9E00B3CE0EEi64, 0x6EF17D1A5C2D3BB7i64, &v70);
    v36 = (_DWORD *)off_7FF61FA4CE88(0x428AF988DC5960E4i64, 0x7953FD0A555E7BBFi64, &v70);
    _R11 = (char)v36;
    __asm { rcl     r11b, 0A9h }
    v38 = (1254139234 << (-447980845 * _EBX % 0x1Fu)) | (0xA56052B1 >> ~(-447980845 * _EBX % 0x1Fu));
    v39 = v38 % 0x1F;
    v40 = ((-1280325535 * v35 + v33 - v38) ^ ((0x177588Du >> v39) | (49197339 << (v39 ^ 0x1F)))) - v38 + 782805703;
    v41 = ((-467162631 * *v36) << (v39 + 1)) | ((unsigned int)(-467162631 * *v36) >> (v39 ^ 0x1F));
    v42 = v41 ^ v40;
    v43 = (((-467162631 * *v36) << (v39 + 1)) | ((unsigned int)(-467162631 * *v36) >> (v39 ^ 0x1F))) % 0xA;
    v44 = 101i64;
    if ( v43 != 9 )
      v44 = v43 + 102;
    v45 = ((__int64 (__fastcall **)(_QWORD, __int64, void **))qword_7FF61FA4C638)[v44](v42, v41, &v70);
    _CL = 0;
    __asm { rcr     bl, cl }
    UInt32 = v45 | 0x100000000i64;
    g_SSN_NtOpenProcess_ACTIVE = UInt32;
  }
  v48 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v8 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v8 )
    {
      v50 = (unsigned int)v8;
      v51 = (unsigned int)v8
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v8 - 1 >= (unsigned int)v51 && -(int)v8 % (unsigned int)v8 > (unsigned int)v51 )
      {
        LODWORD(v8) = -(int)v8 % (unsigned int)v8;
        do
          v51 = v50 * (unsigned int)Exens_MT19937_NextUInt32(v48);
        while ( (unsigned int)v8 > (unsigned int)v51 );
      }
      UInt32 = HIDWORD(v51);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v49 = (__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD *))(g_SyscallGadgetPool_VecBegin
                                                                       + 8i64 * (int)UInt32);
  }
  else
  {
    v49 = (__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, _QWORD *))g_SyscallGadgetPool_VecBegin;
  }
  v54 = (*v49)(UInt32, v83, v67, v78);
LABEL_24:
  if ( v54 < 0 )
  {
    v57 = v54;
    v71 = 0i64;
    v72 = 0i64;
    v70 = &loc_7FF61F98AAB0;
    v58 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v58 + 8) = 18;
    __asm { rcr     r8b, 29h }
    *(_DWORD *)(v58 + 16) = -346932373;
    *(_WORD *)(v58 + 20) = 155;
    *(_QWORD *)v58 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v58 + 24) = v57;
    v73 = v58;
    v68[0] = v58;
    sub_7FF61F225570(&v71, 0i64, v68);
    if ( v68[0] )
      (**(void (__fastcall ***)(__int64, __int64))v68[0])(v68[0], 1i64);
    v60 = v72;
    v61 = v71;
    _RCX = &unk_7FF61F98AA68;
    v56 = v81;
    *v81 = &unk_7FF61F98AA68;
    _R14 = ~(_WORD)v8;
    *(_OWORD *)(v56 + 1) = v61;
    v56[3] = v60;
    __asm { rcl     r14w, cl }
    *((_BYTE *)v56 + 32) = 0;
  }
  else
  {
    v55 = sub_7FF61F55F470(40i64);
    *(_QWORD *)(v55 + 8) = 0x100000001i64;
    *(_QWORD *)v55 = &unk_7FF61F98A6F0;
    *(_QWORD *)(v55 + 24) = v80;
    *(_DWORD *)(v55 + 32) = v82;
    *(_QWORD *)(v55 + 16) = &unk_7FF61F98A6A0;
    v56 = v81;
    *v81 = v55 + 16;
    v56[1] = v55;
    *((_BYTE *)v56 + 32) = 1;
  }
  return v56;
}
