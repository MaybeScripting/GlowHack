// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Thread_NtSetContextThread_0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v4; // r12d
  __int16 v7; // si
  int v8; // r14d
  char v9; // cl
  unsigned int v10; // edi
  int v11; // r12d
  int v12; // r15d
  _DWORD *v13; // rax
  unsigned int v14; // r12d
  char v16; // sp
  unsigned int v18; // edx
  unsigned int v21; // r9d
  unsigned int v22; // edx
  unsigned int v23; // r15d
  unsigned int v25; // eax
  unsigned int v26; // r14d
  _DWORD *v27; // rax
  char v29; // cl
  unsigned int v30; // r14d
  unsigned int v31; // r15d
  unsigned int v32; // et0
  unsigned int v34; // eax
  int v36; // eax
  unsigned int v38; // eax
  unsigned int v39; // ebx
  unsigned int v40; // r9d
  int v42; // edi
  unsigned int v43; // r8d
  char v44; // r10
  __int64 v45; // rdi
  bool v46; // cf
  int *v47; // rax
  __int64 v48; // rt2
  __int16 v49; // r9
  unsigned int v51; // et0
  __int64 v55; // rsi
  unsigned int v57; // kr00_4
  __int64 v60; // rdx
  __int64 v61; // r9
  int v62; // r15d
  _DWORD *v63; // rax
  __int64 v64; // rdx
  unsigned int v65; // r15d
  unsigned int v69; // ecx
  __int64 v70; // r9
  unsigned int v71; // r15d
  __int64 v72; // rdx
  unsigned __int64 v73; // r9
  unsigned int v77; // eax
  __int64 v78; // r9
  __int128 v80; // rt0
  unsigned int v81; // r15d
  char v82; // sp
  __int64 v83; // r9
  int v84; // r15d
  _DWORD *v85; // rax
  unsigned int v90; // r14d
  unsigned int *v92; // rbx
  unsigned int v94; // et0
  unsigned __int64 v95; // r15
  unsigned __int64 v97; // rcx
  __int64 (**v98)(void); // rax
  __int64 v99; // rsi
  unsigned __int64 v100; // rcx
  unsigned int v101; // r15d
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  int v104; // eax
  int v105; // esi
  __int64 v106; // rax
  __int64 v107; // rax
  __int128 v108; // xmm0
  __int64 v110; // [rsp-20h] [rbp-D38h] BYREF
  _DWORD v111[20]; // [rsp+10h] [rbp-D08h] BYREF
  char v112[1336]; // [rsp+60h] [rbp-CB8h] BYREF
  _QWORD v113[59]; // [rsp+598h] [rbp-780h] BYREF
  _BYTE v114[160]; // [rsp+770h] [rbp-5A8h] BYREF
  void *v115; // [rsp+810h] [rbp-508h] BYREF
  __int128 v116; // [rsp+818h] [rbp-500h] BYREF
  __int64 v117; // [rsp+828h] [rbp-4F0h]
  __int64 v118; // [rsp+830h] [rbp-4E8h]
  char v119; // [rsp+8B8h] [rbp-460h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+8C8h] [rbp-450h]
  _BYTE v121[160]; // [rsp+8D0h] [rbp-448h] BYREF
  int v122[4]; // [rsp+970h] [rbp-3A8h] BYREF
  _BYTE v123[672]; // [rsp+980h] [rbp-398h] BYREF
  __int64 v124; // [rsp+C20h] [rbp-F8h]
  __int64 v125; // [rsp+C28h] [rbp-F0h]
  __int64 v126; // [rsp+CB8h] [rbp-60h]

  v126 = -2i64;
  v124 = a2;
  _RBX = a1;
  sub_7FF61F871010(&v110 + 6, a3, 1232i64);
  v111[12] = a4;
  v7 = BYTE4(g_SSN_NtSetContextThread_ACTIVE);
  v125 = _RBX;
  if ( BYTE4(g_SSN_NtSetContextThread_ACTIVE) == 1 )
  {
    v8 = g_SSN_NtSetContextThread_ACTIVE;
    v9 = 227240157 * *(_DWORD *)off_7FF61FA4CE88(0xD789B1D72DDC90CEui64, 0x7BDF750AD2B83D4Bi64, &v115) % 0x1Fu;
    v10 = 0x7B63B35Fu >> v9;
    v11 = -154704193 << ~v9;
    v12 = *(_DWORD *)off_7FF61FA4CE58(0x923530F8E8FD0663ui64, 0x79510D1A515341B3i64, &v115);
    v13 = (_DWORD *)off_7FF61FA4CE50(0x8408A735C634D866ui64, 0x6BF10B7ECEAF5045i64, &v115);
    v14 = v10 | v11;
    _CL = (v14 % 0x1F) ^ 0x1F;
    _R10 = v16 - v12;
    v18 = v8 ^ ((0x694DB8CBu >> (v14 % 0x1F)) | (-761564777 << _CL));
    __asm { rcl     r10b, cl }
    _ECX = (v14 % 0x1F) ^ 0x1F;
    v21 = ((unsigned int)(-586749547 * v12) >> (v14 % 0x1F + 1)) | ((-586749547 * v12) << _ECX);
    v22 = v18 - v21;
    v23 = 101849259 * *v13 - v14;
    __asm { rcl     cx, 90h }
    _R13D = v21 | _ECX | 0x673A;
    LOBYTE(_R13D) = _R13D - ((v23 < 10 * (v23 / 0xA)) - 123);
    __asm { rcl     r13d, 1Eh }
    v25 = v23 % 0xA - 7;
    if ( v23 % 0xA < 7 )
      v25 = v23 % 0xA + 3;
    v26 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v25 + 101))(v22, v23, &v115);
    v27 = (_DWORD *)off_7FF61FA4CE68(0xA4EE8B03A3E57F21ui64, 0x69710BFA5D69E487i64, &v115);
    _R8D = v26 >> (v23 % 0x1F + 1);
    v29 = ~(v23 % 0x1F);
    v30 = _R8D | (v26 << v29);
    v31 = v14 ^ (1517857233 * *v27);
    LOBYTE(_R8D) = 0;
    LOWORD(_R8D) = _byteswap_ushort(_R8D);
    LOBYTE(_R8D) = v29;
    HIWORD(v32) = _R8D;
    LOWORD(v32) = 10 * (v31 / 0xA);
    _ECX = v31 % 0xA;
    LOBYTE(_R8D) = 16 * (v32 >> 8);
    __asm
    {
      rcr     r8b, cl
      rcl     r8b, cl
    }
    v34 = v31 % 0xA - 7;
    if ( v31 % 0xA < 7 )
      v34 = v31 % 0xA + 3;
    __asm { rcr     ch, cl }
    v36 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v34 + 101))(v30, v31, v113);
    _ECX = (v14 % 0x1F) ^ 0x1F;
    v38 = v31 ^ v36;
    __asm { rcl     ecx, 0A4h }
    v39 = (0x62D79347u >> (v14 % 0x1F)) | (-978377073 << ((v14 % 0x1F) ^ 0x1F));
    v4 = 2 * (v39 / 0xA);
    v40 = v39 % 0xA - 7;
    if ( v39 % 0xA < 7 )
      v40 = v39 % 0xA + 3;
    v42 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v40 + 101))(v38, v39, &v115) - v39;
    _RBX = v125;
    if ( !v42 )
      goto LABEL_9;
  }
  else
  {
    v42 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -395237019);
    if ( !v42 )
    {
LABEL_9:
      if ( !qword_7FF61FA5BAB0 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v114, &Flink[-1], 152i64);
        sub_7FF61F871010(v123, &Ldr->InLoadOrderModuleList, 152i64);
        *(_QWORD *)&v116 = Flink;
        sub_7FF61F871010((char *)&v116 + 8, v114, 152i64);
        v119 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v121, v123, 152i64);
        v121[152] = 1;
        v122[0] = 0;
        sub_7FF6202F0433(0i64, v122, 0i64);
      }
      v45 = v124;
      v104 = ((__int64 (__fastcall *)(_QWORD, _DWORD *))(qword_7FF61FA5BAB0 ^ 0x57B13D1AE8C91977i64))(
               *(_QWORD *)(_RBX + 8),
               v111);
      goto LABEL_32;
    }
  }
  v46 = 0;
  if ( (v7 & 1) == 0 )
  {
    v47 = (int *)off_7FF61FA4CE88(0xD789B1D72DDC90CEui64, 0x7BDF750AD2B83D4Bi64, &v115);
    v48 = 227240157i64 * *v47;
    LODWORD(v47) = 227240157 * *v47;
    LOBYTE(v7) = v7 - ((HIDWORD(v48) != 0) - 117);
    LOWORD(v51) = v49;
    HIWORD(v51) = v7;
    _R9 = v51 >> 23;
    LOBYTE(_R9) = _R8 + _R9;
    __asm { rcl     r8b, 99h }
    _ECX = (unsigned int)v47 / 0x1F;
    __asm { rcl     r9w, cl }
    LOBYTE(_ECX) = (unsigned int)v47 % 0x1F;
    v55 = (0x7B63B35Fu >> _ECX) | (-154704193 << ~(_BYTE)_ECX);
    _R14 = ((32 * ((unsigned int)v47 / 0x1F)) | (1 << _ECX)) + 1;
    __asm { rcl     r14b, 8Dh }
    v57 = v55;
    v4 = -31 * (v57 / 0x1F);
    LODWORD(_RBX) = v57 % 0x1F;
    LOBYTE(_ECX) = v57 % 0x1F - 1;
    _R13 = ~((unsigned __int8)v112 | (50 >> ((unsigned __int64)(138547333 * v55) >> 32)));
    __asm { rcr     r13b, cl }
    v60 = (0x62D79347u >> (v57 % 0x1F)) | (-978377073 << ((v57 % 0x1F) ^ 0x1F));
    v61 = 101i64;
    if ( (unsigned int)v60 % 0xA != 9 )
      v61 = (unsigned int)v60 % 0xA + 102;
    v62 = ((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v61](
            (unsigned int)(v60 + v42),
            v60,
            v113);
    v63 = (_DWORD *)off_7FF61FA4CE68(0xA4EE8B03A3E57F21ui64, 0x69710BFA5D69E487i64, &v115);
    v64 = (unsigned int)v55 ^ (1517857233 * *v63);
    v65 = v64 ^ v62;
    __asm { rcr     ch, cl }
    v69 = ((unsigned int)v55 ^ (1517857233 * *v63)) % 0xA;
    v70 = 101i64;
    if ( v69 != 9 )
      v70 = v69 + 102;
    v71 = ((__int64 (__fastcall **)(_QWORD, __int64, void **))qword_7FF61FA4C638)[v70](v65, v64, &v115);
    v72 = (unsigned int)(101849259 * *(_DWORD *)off_7FF61FA4CE50(0x8408A735C634D866ui64, 0x6BF10B7ECEAF5045i64, &v115)
                       - v55);
    LODWORD(v73) = __ROR4__(v73 >> 23, 11);
    _RCX = (unsigned __int64)(138547333 * v72) >> 32;
    _R8 = (__int64)(int)qword_7FF61FA4C638 << 36;
    LOWORD(v73) = v73 - 19098;
    LOBYTE(_R8) = __ROR1__(0, 11);
    __asm { rcr     r8, cl }
    v77 = (unsigned int)v72 % 0x1F;
    v78 = (unsigned int)v73 ^ 0xB300BCB6;
    LOBYTE(v78) = ~(_BYTE)v78;
    *(_QWORD *)&v80 = v78;
    *((_QWORD *)&v80 + 1) = v112;
    _R9 = v80 >> 47;
    LOBYTE(v77) = ~((unsigned int)v72 % 0x1F);
    v81 = (v71 << ((unsigned int)v72 % 0x1F + 1)) | (v71 >> v77);
    LOWORD(_R9) = (unsigned __int8)(((unsigned __int8)v77 >> 1) + 1);
    LOBYTE(_R9) = 0;
    LOWORD(_RCX) = v77 ^ (1 << _RBX) | (1 << (v82 & 0xF));
    LOWORD(_R9) = ((int)_R9 >> ((_WORD)_RCX << _RCX)) | (1 << ((unsigned __int8)v112 & 0xF));
    __asm { rcl     r9b, 85h }
    LODWORD(_RCX) = (unsigned int)v72 % 0xA;
    __asm { rcr     r9b, cl }
    v83 = 101i64;
    if ( (unsigned int)v72 % 0xA != 9 )
      v83 = (unsigned int)v72 % 0xA + 102;
    v84 = ((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v83](v81, v72, v113);
    v85 = (_DWORD *)off_7FF61FA4CE58(0x923530F8E8FD0663ui64, 0x79510D1A515341B3i64, &v115);
    _ECX = (unsigned int)v55 % 0x1F;
    v43 = 0x694DB8CBu >> _RBX;
    __asm { rcr     cl, 84h }
    LOWORD(_ECX) = __ROR2__((unsigned __int8)_ECX, _ECX);
    __asm
    {
      rcr     ecx, 9
      rcl     bh, 14h
    }
    _CL = ((unsigned int)v55 % 0x1F) ^ 0x1F;
    _R14D = __ROR8__(((unsigned int)v55 % 0x1F) ^ 0x1F, 24);
    LOWORD(_R14D) = __ROR2__(_R14D, _CL);
    __asm { rcr     r14b, 37h }
    _BX = (char)v55;
    v90 = (unsigned int)qword_7FF61FA4C638 ^ _R14D;
    __asm { rcl     bh, cl }
    g_SSN_NtSetContextThread_ACTIVE = (v84
                                     + (((unsigned int)(-586749547 * *v85) >> ((unsigned int)v55 % 0x1F + 1)) | ((-586749547 * *v85) << _CL))) ^ (v43 | (-761564777 << _CL)) | 0x100000000i64;
    LOWORD(v90) = v90 + (char)qword_7FF61FA4C638;
    LOWORD(_RBX) = v125;
    v46 = __CFSHL__(v90, -124);
  }
  BYTE1(_RBX) -= v46 - 121;
  _BX = _RBX | (1 << (v43 & 0xF));
  __asm { rcl     bx, 0A7h }
  v92 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    HIWORD(v94) = v4;
    LOWORD(v94) = g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin;
    _R12 = v94 >> 12;
    LOBYTE(_R12) = v44 ^ _R12;
    v95 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    __asm { rcl     r12w, cl }
    if ( (_DWORD)v95 )
    {
      v99 = (unsigned int)v95;
      v100 = (unsigned int)v95
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v95 - 1 >= (unsigned int)v100 && -(int)v95 % (unsigned int)v95 > (unsigned int)v100 )
      {
        v101 = -(int)v95 % (unsigned int)v95;
        do
          v100 = v99 * (unsigned int)Exens_MT19937_NextUInt32(v92);
        while ( v101 > (unsigned int)v100 );
      }
      v97 = HIDWORD(v100);
      __rdtsc();
    }
    else
    {
      LODWORD(v97) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v98 = (__int64 (**)(void))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v97);
  }
  else
  {
    v98 = (__int64 (**)(void))g_SyscallGadgetPool_VecBegin;
  }
  v104 = (*v98)();
  v45 = v124;
LABEL_32:
  if ( v104 < 0 )
  {
    v105 = v104;
    v116 = 0i64;
    v117 = 0i64;
    v115 = &loc_7FF61F98AAB0;
    v106 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v106 + 8) = 18;
    *(_DWORD *)(v106 + 16) = -346932373;
    *(_WORD *)(v106 + 20) = 38;
    *(_QWORD *)v106 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v106 + 24) = v105;
    v118 = v106;
    v113[0] = v106;
    sub_7FF61F225570(&v116, 0i64, v113);
    if ( v113[0] )
      (**(void (__fastcall ***)(_QWORD, __int64))v113[0])(v113[0], 1i64);
    v107 = v117;
    v108 = v116;
    *(_QWORD *)v45 = &unk_7FF61F98AA68;
    *(_OWORD *)(v45 + 8) = v108;
    *(_QWORD *)(v45 + 24) = v107;
    *(_BYTE *)(v45 + 32) = 0;
  }
  else
  {
    *(_BYTE *)(v45 + 32) = 1;
  }
  return v45;
}
