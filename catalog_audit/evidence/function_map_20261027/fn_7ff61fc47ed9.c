// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Handle_NtClose(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // r13
  char v3; // r12
  _DWORD *v5; // rax
  char v6; // cl
  int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // r14d
  unsigned int v14; // edi
  unsigned int v15; // r15d
  unsigned int v16; // ebx
  unsigned int v17; // r14d
  unsigned int v18; // eax
  int v19; // eax
  unsigned int v22; // r14d
  unsigned int v23; // r15d
  unsigned int v24; // eax
  int v25; // r14d
  int v26; // esi
  _DWORD *v27; // rax
  unsigned int v32; // esi
  int v33; // edi
  int *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // r8
  unsigned int v37; // ecx
  unsigned int v39; // ecx
  bool v40; // pf
  int v42; // r14d
  _DWORD *v43; // rax
  unsigned __int16 v44; // r10
  unsigned int v45; // edx
  unsigned int v46; // ebx
  unsigned int v47; // edi
  unsigned __int16 v50; // r15
  char v51; // r11
  unsigned int v53; // r8d
  bool v54; // cc
  unsigned int v55; // r8d
  unsigned int v58; // eax
  __int64 v60; // rdx
  unsigned int v61; // eax
  __int64 v63; // r9
  int v64; // r14d
  _DWORD *v65; // rax
  __int64 v67; // rdx
  unsigned int v68; // r14d
  unsigned int v69; // ecx
  __int64 v70; // r9
  unsigned int *v71; // rdi
  unsigned __int64 v72; // rbx
  unsigned __int64 v73; // rcx
  __int64 (**v74)(void); // rax
  __int64 v75; // r14
  unsigned __int64 v76; // rcx
  unsigned int v77; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  _BYTE v81[16]; // [rsp+50h] [rbp-7E8h] BYREF
  _QWORD v82[2]; // [rsp+228h] [rbp-610h] BYREF
  _BYTE v83[168]; // [rsp+238h] [rbp-600h] BYREF
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+2E0h] [rbp-558h]
  _BYTE v85[160]; // [rsp+2E8h] [rbp-550h] BYREF
  int v86[4]; // [rsp+388h] [rbp-4B0h] BYREF
  _BYTE v87[160]; // [rsp+398h] [rbp-4A0h] BYREF
  _BYTE v88[776]; // [rsp+438h] [rbp-400h] BYREF
  __int64 v89; // [rsp+740h] [rbp-F8h]
  unsigned int v90; // [rsp+760h] [rbp-D8h]
  __int64 v91; // [rsp+770h] [rbp-C8h]

  v91 = -2i64;
  v2 = a1;
  v3 = BYTE4(g_SSN_NtClose_ACTIVE);
  if ( BYTE4(g_SSN_NtClose_ACTIVE) == 1 )
  {
    v89 = a1;
    v90 = g_SSN_NtClose_ACTIVE;
    _ESI = *(_DWORD *)off_7FF61FA4CEB0(0xC160C81017C4C06Cui64, 0x29773D0A2D641BFBi64, v82);
    v5 = (_DWORD *)off_7FF61FA4CEA8(0x48611EAADB49C43i64, 0x5F737516446237F1i64, v82);
    _RBX = v1 >> v6;
    _CX = 364086765 * _ESI % 0x1Fu;
    LOBYTE(_ESI) = (_BYTE)v5;
    v9 = 352665374 << _CX;
    __asm { rcl     sil, cl }
    LOBYTE(_CX) = ~(_BYTE)_CX;
    v10 = v9 | (0xA829F8Fu >> _CX);
    v11 = -965677073 * *v5;
    LOWORD(_RBX) = ((_RBX & 0xFEFF) + 1) ^ (1 << ((_RBX + 1) & 0xF));
    _CX = _CX | (1 << (_CX & 0xF));
    _EDI = (unsigned __int16)v11 - 1;
    __asm
    {
      rcl     bx, cl
      rcl     edi, 0BEh
    }
    v14 = v10 % 0x1F + 1;
    v15 = v10 % 0x1F;
    v16 = (v10 % 0x1F) ^ 0x1F;
    v17 = (v11 << (v10 % 0x1F + 1)) | (v11 >> ((v10 % 0x1F) ^ 0x1F));
    v18 = v17 % 0xA - 7;
    if ( v17 % 0xA < 7 )
      v18 = v17 % 0xA + 3;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v18 + 101))(v90, v17, v81);
    __asm { rcl     cx, cl }
    v22 = v19 ^ v17;
    v23 = (1858328434 << v15) | (0x3761EBB9u >> v16);
    v24 = v23 % 0xA - 7;
    if ( v23 % 0xA < 7 )
      v24 = v23 % 0xA + 3;
    v25 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v24 + 101))(v22, v23, v82);
    v26 = *(_DWORD *)off_7FF61FA4CEB0(0xC1A0C81717E6412Cui64, 0x69571D1ACDD4E957i64, v82);
    v27 = (_DWORD *)off_7FF61FA4CEA8(0x58CA3432D0EFE911i64, 0x6AD0F5364B30F7E9i64, v82);
    __asm { rcr     cl, cl }
    _ECX = v14;
    __asm { rcl     ecx, cl }
    v32 = ((v25 - v23) ^ (((1827528513 * v26) << v14) | ((unsigned int)(1827528513 * v26) >> v16)))
        - (((-1778839977 * *v27) << v14) | ((unsigned int)(-1778839977 * *v27) >> v16));
    v2 = v89;
    if ( !v32 )
      goto LABEL_7;
  }
  else
  {
    v32 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 71161261);
    if ( !v32 )
    {
LABEL_7:
      if ( !qword_7FF61FA5BBB0 )
      {
        v89 = v2;
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v87, &Flink[-1], 152i64);
        sub_7FF61F871010(v88, &Ldr->InLoadOrderModuleList, 152i64);
        v82[1] = Flink;
        sub_7FF61F871010(v83, v87, 152i64);
        v83[152] = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v85, v88, 152i64);
        v85[152] = 1;
        v86[0] = 0;
        ((void (__fastcall __noreturn *)(_QWORD, int *, _QWORD))sub_7FF62022C108)(0i64, v86, 0i64);
      }
      return ((__int64 (__fastcall *)(__int64))(qword_7FF61FA5BBB0 ^ 0x57B13D1AE8C91977i64))(v2);
    }
  }
  if ( !v3 )
  {
    v33 = *(_DWORD *)off_7FF61FA4CEB0(0xC160C81017C4C06Cui64, 0x29773D0A2D641BFBi64, v82);
    v34 = (int *)off_7FF61FA4CEA8(0x58CA3432D0EFE911i64, 0x6AD0F5364B30F7E9i64, v82);
    v35 = (unsigned int)(364086765 * v33);
    v36 = (unsigned __int64)(138547333 * v35) >> 32;
    v37 = 364086765 * v33 - v36;
    _RDI = (unsigned int)(v33 + 1890422706);
    __asm { rcl     rdi, 0BAh }
    v39 = -31 * (((unsigned int)v36 + (v37 >> 1)) >> 4);
    v40 = __SETP__(v35 + v39, 0);
    LOBYTE(v39) = v35 + v39;
    LOBYTE(_RDI) = v40;
    _EBX = 352665374 << v39;
    __asm { rcr     dil, 0B9h }
    LODWORD(_RDI) = 0xA829F8Fu >> ~(_BYTE)v39;
    v42 = *v34;
    v43 = (_DWORD *)off_7FF61FA4CEB0(0xC1A0C81717E6412Cui64, 0x69571D1ACDD4E957i64, v82);
    LODWORD(_RDI) = _EBX | _RDI;
    __asm { rcl     ebx, 0Eh }
    v45 = (unsigned int)_RDI % 0x1F;
    v46 = (unsigned int)_RDI % 0x1F + 1;
    v47 = ((unsigned int)_RDI % 0x1F) ^ 0x1F;
    _R15 = v46;
    _CL = v46;
    __asm { rcr     r15b, cl }
    v50 = ((_R15 & 0xFF7F) - 24781) << 7;
    LOBYTE(v50) = v51 + v50;
    _R15 = _byteswap_ushort(v50 >> v47);
    v53 = ((-1778839977 * v42) << v46) | ((unsigned int)(-1778839977 * v42) >> v47);
    v54 = __CFADD__(v32, v53) || v32 + v53 == 0;
    v55 = v32 + v53;
    if ( !v54 )
      _R15 = v44;
    _CL = v46;
    __asm { rcr     r15w, cl }
    v58 = v55 ^ (((1827528513 * *v43) << v46) | ((unsigned int)(1827528513 * *v43) >> v47));
    _R8D = 1858328434 << v45;
    v60 = (1858328434 << v45) | (0x3761EBB9u >> v47);
    v61 = v60 + v58;
    _CL = -51 * v60;
    __asm { rcl     r8b, cl }
    v63 = 101i64;
    if ( (unsigned int)v60 % 0xA != 9 )
      v63 = (unsigned int)v60 % 0xA + 102;
    v64 = qword_7FF61FA4C638[v63](v61, v60, v81);
    v65 = (_DWORD *)off_7FF61FA4CEA8(0x48611EAADB49C43i64, 0x5F737516446237F1i64, v82);
    __asm { rcr     r9w, 2 }
    v67 = ((-965677073 * *v65) << v46) | ((unsigned int)(-965677073 * *v65) >> v47);
    v68 = v67 ^ v64;
    v69 = (((-965677073 * *v65) << v46) | ((unsigned int)(-965677073 * *v65) >> v47)) % 0xA;
    v70 = 101i64;
    if ( v69 != 9 )
      v70 = v69 + 102;
    g_SSN_NtClose_ACTIVE = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v70](
                                           v68,
                                           v67,
                                           v82) | 0x100000000i64;
  }
  v71 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v72 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v72 )
    {
      v75 = (unsigned int)v72;
      v76 = (unsigned int)v72
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v72 - 1 >= (unsigned int)v76 && -(int)v72 % (unsigned int)v72 > (unsigned int)v76 )
      {
        v77 = -(int)v72 % (unsigned int)v72;
        do
          v76 = v75 * (unsigned int)Exens_MT19937_NextUInt32(v71);
        while ( v77 > (unsigned int)v76 );
      }
      v73 = HIDWORD(v76);
    }
    else
    {
      LODWORD(v73) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v74 = (__int64 (**)(void))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v73);
  }
  else
  {
    v74 = (__int64 (**)(void))g_SyscallGadgetPool_VecBegin;
  }
  return (*v74)();
}
