// C / Hex-Rays export / saved IDB / unverified pseudocode.
_BOOL8 __fastcall Exens_Thread_NtQueryInformationThread(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int16 v5; // di
  __int64 v6; // r13
  int v7; // r15d
  char v8; // r14
  int v9; // esi
  __int128 v10; // rax
  int v11; // r15d
  int v12; // r12d
  char v13; // r9
  unsigned int v14; // et0
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v19; // eax
  unsigned int v20; // esi
  _DWORD *v21; // rax
  char v22; // dl
  unsigned int v25; // esi
  unsigned int v26; // edi
  char v27; // sp
  unsigned int v31; // r9d
  int v32; // eax
  int v34; // esi
  int v35; // edi
  unsigned int v37; // r9d
  int v38; // r14d
  __int64 v40; // rdx
  __int64 v42; // r9
  unsigned int v43; // ebx
  _DWORD *v44; // rax
  __int64 v48; // rdx
  unsigned __int16 v51; // r11
  unsigned int v53; // ebx
  __int64 v54; // rax
  int v55; // eax
  unsigned int v56; // edi
  char v57; // r9
  char v58; // r11
  char v61; // r10
  unsigned int v64; // eax
  __int64 v65; // r9
  unsigned int v66; // eax
  unsigned int *v68; // rdi
  unsigned __int64 v69; // rbx
  unsigned int v70; // r15d
  _QWORD *v71; // rax
  __int64 v72; // r14
  unsigned __int64 v73; // rcx
  unsigned int v75; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  int v81; // eax
  _BYTE v85[472]; // [rsp+E8h] [rbp-780h] BYREF
  _QWORD v86[2]; // [rsp+2C0h] [rbp-5A8h] BYREF
  _BYTE v87[168]; // [rsp+2D0h] [rbp-598h] BYREF
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+378h] [rbp-4F0h]
  _BYTE v89[160]; // [rsp+380h] [rbp-4E8h] BYREF
  int v90[4]; // [rsp+420h] [rbp-448h] BYREF
  _BYTE v91[160]; // [rsp+430h] [rbp-438h] BYREF
  _BYTE v92[672]; // [rsp+4D0h] [rbp-398h] BYREF
  __int64 v93; // [rsp+770h] [rbp-F8h]
  __int64 v94; // [rsp+778h] [rbp-F0h]
  unsigned int v95; // [rsp+7E8h] [rbp-80h]
  unsigned int v96; // [rsp+7ECh] [rbp-7Ch]
  __int64 v97; // [rsp+808h] [rbp-60h]

  v97 = -2i64;
  v95 = a4;
  v93 = a3;
  v96 = a2;
  v94 = a1;
  v8 = BYTE4(g_SSN_NtQueryInformationThread_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryInformationThread_ACTIVE) == 1 )
  {
    v9 = g_SSN_NtQueryInformationThread_ACTIVE;
    *(_QWORD *)&v10 = off_7FF61FA4CE88(0x4309480FAD71FF80i64, 0x5BD13B3AE2BD1CA3i64, v86);
    v11 = -1506195611 * *(_DWORD *)v10;
    v12 = v11 ^ 0x2DB75E27;
    v10 = (__int64)v10;
    BYTE8(v10) = ((__int64)v10 >> 63) ^ 0x33;
    LOWORD(v14) = WORD4(v10);
    HIWORD(v14) = v5;
    _R13 = ((((char)__ROL8__(v6 << 49, (unsigned __int8)v9 ^ (unsigned __int8)((v11 ^ 0x27) - 1)) >> 2) - v13) ^ 4)
         + (v14 >> 28);
    v16 = (v11 ^ 0x7721F476u) % 0xA;
    __asm { rcl     r13b, 5 }
    v17 = v16 - 7;
    if ( v16 < 7 )
      v17 = v16 + 3;
    _RBX = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))((*((unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8
                                                                               + v17
                                                                               + 101))(
                                                                                v9 ^ ((v11 ^ 0x2DB75E27u) + 1261425407),
                                                                                v11 ^ 0x7721F476u,
                                                                                v85)
                                                                            - (v11 ^ 0x7721F476));
    _EDI = -991730845 * *(_DWORD *)off_7FF61FA4CE70(0xD73E1E058A3814E0ui64, 0x6FB10F0ECCC362ADi64, v86) - v12;
    v19 = _EDI % 0xA - 7;
    if ( _EDI % 0xA < 7 )
      v19 = _EDI % 0xA + 3;
    v20 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v19 + 101))(
            (unsigned int)_RBX,
            _EDI,
            v86);
    v21 = (_DWORD *)off_7FF61FA4CE88(0x4B9C7A1091E11B8Bi64, 0x6950F70A5B7DF6EFi64, v86);
    v22 = _EDI % 0x1F;
    _CL = v22 + 1;
    LOBYTE(_EDI) = (_EDI ^ 0x9B) + 114;
    __asm { rcl     di, cl }
    v25 = (v20 >> (v22 + 1)) | (v20 << ~v22);
    v26 = v12 + 424277129 * *v21;
    _R8 = v27;
    _CL = (unsigned __int8)&unk_7FF61FA4CAD8 + ~v22 - (__CFADD__(v21, 631235249i64) + v22);
    __asm { rcr     r8b, cl }
    v31 = v26 % 0xA + 3;
    if ( v26 % 0xA >= 7 )
      v31 = v26 % 0xA - 7;
    v32 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v31 + 101))(v25, v26, v86);
    v7 = v11 ^ 0x13F4D9D0;
    v34 = (v26 ^ v32) - v7;
    if ( (v26 ^ v32) == v7 )
      goto LABEL_9;
  }
  else
  {
    v34 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 942090121);
    if ( !v34 )
    {
LABEL_9:
      if ( !qword_7FF61FA5BB60 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v91, &Flink[-1], 152i64);
        sub_7FF61F871010(v92, &Ldr->InLoadOrderModuleList, 152i64);
        v86[1] = Flink;
        sub_7FF61F871010(v87, v91, 152i64);
        v87[152] = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v89, v92, 152i64);
        v89[152] = 1;
        v90[0] = 0;
        sub_7FF620322D04(0i64, v90, 0i64);
      }
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))(qword_7FF61FA5BB60 ^ 0x57B13D1AE8C91977i64))(
              v94,
              v96,
              v93,
              v95,
              0i64);
      goto LABEL_32;
    }
  }
  if ( (v8 & 1) == 0 )
  {
    v35 = -1506195611 * *(_DWORD *)off_7FF61FA4CE88(0x4309480FAD71FF80i64, 0x5BD13B3AE2BD1CA3i64, v86);
    _RAX = (_DWORD *)off_7FF61FA4CE88(0x4B9C7A1091E11B8Bi64, 0x6950F70A5B7DF6EFi64, v86);
    LOWORD(v37) = v37 - 1;
    v38 = v35 ^ 0x2DB75E27;
    LOBYTE(v37) = v37 + 1;
    _R9 = v35 | v37;
    LOWORD(_R9) = __ROL2__(_R9, 13);
    v40 = (v35 ^ 0x2DB75E27u) + 424277129 * *_RAX;
    _RCX = (unsigned int)v40 ^ (v34 + (v35 ^ 0x13F4D9D0));
    __asm { rcr     ah, cl }
    LOWORD(v7) = (__int16)(v7 - 6245) >> (v40 ^ (v34 + (v35 ^ 0xD0)));
    LOBYTE(_R9) = _R9 - (__CFSHR__(v7, v40 ^ (v34 + (v35 ^ 0xD0))) + 30);
    __asm { rcl     r9, 1Dh }
    v42 = 101i64;
    if ( (unsigned int)v40 % 0xA != 9 )
      v42 = (unsigned int)v40 % 0xA + 102;
    v43 = ((__int64 (__fastcall **)(__int64, __int64, _QWORD *))qword_7FF61FA4C638)[v42](_RCX, v40, v86);
    v44 = (_DWORD *)off_7FF61FA4CE70(0xD73E1E058A3814E0ui64, 0x6FB10F0ECCC362ADi64, v86);
    __asm { rcr     r8b, cl }
    v48 = (unsigned int)(-991730845 * *v44 - v38);
    _R12 = 12;
    __asm { rcr     r12b, 23h }
    _CL = (unsigned int)v48 % 0x1F + 1;
    _BitScanForward(&_R13, v51);
    __asm { rcl     r13b, cl }
    v53 = (v43 << _CL) | (v43 >> ~((unsigned int)v48 % 0x1F));
    v54 = (unsigned int)v48 % 0xA + 102;
    if ( (unsigned int)v48 % 0xA == 9 )
      v54 = 101i64;
    v55 = qword_7FF61FA4C638[v54](v53, v48, v85);
    v56 = v35 ^ 0x7721F476;
    _EDX = _byteswap_ulong(0x65u);
    LOWORD(_EDX) = (_WORD)_EDX << _CL;
    __asm { rcl     edx, cl }
    _R9 = v38 ^ ((v57 - v58) | (1 << (v61 & 0xF)));
    __asm { rcl     r9b, 12h }
    v64 = v56 + v55;
    v65 = v56 % 0xA + 102;
    if ( v56 % 0xA == 9 )
      v65 = 101i64;
    v66 = ((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v65](v64, v56, v86);
    _DI = v53;
    _RCX = (v38 + 1261425407) ^ v66 | 0x100000000i64;
    __asm { rcl     dil, 0B7h }
    g_SSN_NtQueryInformationThread_ACTIVE = _RCX;
  }
  v68 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v69 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    v70 = v69 - 1;
    if ( (_DWORD)v69 )
    {
      v72 = (unsigned int)v69;
      v73 = (unsigned int)v69
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( v70 >= (unsigned int)v73 && -(int)v69 % (unsigned int)v69 > (unsigned int)v73 )
      {
        v75 = -(int)v69 % (unsigned int)v69;
        do
          v73 = v72 * (unsigned int)Exens_MT19937_NextUInt32(v68);
        while ( v75 > (unsigned int)v73 );
      }
      _RCX = HIDWORD(v73);
      __asm { rcr     r8w, 84h }
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    _R8 = v70;
    __asm { rcl     r8b, cl }
    v71 = (_QWORD *)(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v71 = (_QWORD *)g_SyscallGadgetPool_VecBegin;
  }
  _RBX = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))*v71;
  v81 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))*v71)(_RCX, v96, v93, v95, 0i64);
LABEL_32:
  _RCX = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  *(_DWORD *)(_RCX + 8) = v81;
  __asm { rcr     rbx, cl }
  return v81 >= 0;
}
