// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Thread_NtCreateThreadEx_0(__int64 _RCX, __int64 a2, unsigned int a3)
{
  char v3; // sf
  __int64 v5; // rdi
  void *v6; // r12
  __int64 v8; // r15
  __int64 v11; // r13
  __int16 v12; // r14
  int v13; // esi
  int v14; // r15d
  _DWORD *v15; // rax
  __int64 v19; // rcx
  unsigned int v20; // esi
  unsigned int v21; // eax
  int v22; // ebx
  unsigned int v23; // edi
  unsigned int v26; // edx
  unsigned int v28; // ebx
  unsigned int v29; // edi
  unsigned int v31; // eax
  unsigned int v32; // esi
  unsigned __int64 v33; // rax
  unsigned __int64 v35; // r11
  unsigned int v37; // esi
  int v38; // ebx
  unsigned int v39; // edx
  __int16 v40; // r10
  unsigned int v41; // ebx
  char v43; // r11
  char v45; // di
  __int16 v47; // r15
  __int64 v48; // r8
  char v49; // sp
  unsigned int v50; // eax
  char v53; // di
  bool v54; // cf
  char v55; // of
  unsigned int v56; // edx
  __int64 v57; // rdx
  unsigned __int16 v60; // r15
  char v62; // sp
  int v64; // r9d
  unsigned int v65; // eax
  __int64 v73; // r9
  int v74; // eax
  __int64 v75; // rdx
  unsigned int v76; // eax
  __int64 v77; // r9
  int v78; // edi
  unsigned int *v79; // rdi
  unsigned __int64 v80; // rbx
  unsigned __int64 v81; // rcx
  __int64 (__fastcall **v82)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v83; // r14
  unsigned __int64 v84; // rcx
  unsigned int v85; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  char v88; // dh
  int v92; // eax
  __int64 v93; // rcx
  __int64 v95; // [rsp+B0h] [rbp-830h] BYREF
  _QWORD v96[2]; // [rsp+288h] [rbp-658h] BYREF
  _BYTE v97[168]; // [rsp+298h] [rbp-648h] BYREF
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+340h] [rbp-5A0h]
  _BYTE v99[160]; // [rsp+348h] [rbp-598h] BYREF
  int v100[4]; // [rsp+3E8h] [rbp-4F8h] BYREF
  _BYTE v101[176]; // [rsp+3F8h] [rbp-4E8h] BYREF
  _BYTE v102[680]; // [rsp+4A8h] [rbp-438h] BYREF
  __int64 v103; // [rsp+750h] [rbp-190h]
  unsigned int v104; // [rsp+7D0h] [rbp-110h]
  __int64 v105; // [rsp+7E0h] [rbp-100h]
  __int64 v106; // [rsp+808h] [rbp-D8h]
  void *v107; // [rsp+818h] [rbp-C8h]
  __int64 v108; // [rsp+828h] [rbp-B8h]
  __int64 v109; // [rsp+830h] [rbp-B0h]

  if ( v3 )
    LOWORD(_RBP) = a2;
  v109 = v8;
  v108 = _R14;
  LOBYTE(_RBP) = __ROL1__(_RBP, _RCX);
  __asm { rcr     rbp, 1Dh }
  v107 = v6;
  __asm
  {
    rcl     bp, cl
    rcr     r14w, cl
  }
  v106 = v5;
  v105 = -2i64;
  v104 = a3;
  v103 = a2;
  v11 = _RCX;
  v12 = BYTE4(g_SSN_NtCreateThreadEx_ACTIVE);
  if ( BYTE4(g_SSN_NtCreateThreadEx_ACTIVE) == 1 )
  {
    v13 = g_SSN_NtCreateThreadEx_ACTIVE;
    v14 = 1432580993 * *(_DWORD *)off_7FF61FA4CE68(0xA504065ADC8BA02Dui64, 0xDAD30B1AA73AC417ui64, v96);
    v15 = (_DWORD *)off_7FF61FA4CE68(0x6AEC3AC841C5B33Fi64, 0x29570B7AADD4E0C7i64, v96);
    LODWORD(v8) = v14 ^ 0x482D172B;
    _CL = 43;
    __asm { rcr     r8b, cl }
    v19 = ((v13 ^ (1761561643 - (_DWORD)v8)) + (_DWORD)v8 + 319165807 * *v15) ^ (unsigned int)(1286351313 - v8);
    v20 = 1544749347 - v8;
    v21 = (1544749347 - (int)v8) % 0xAu - 7;
    if ( (1544749347 - (int)v8) % 0xAu < 7 )
      v21 = (1544749347 - (int)v8) % 0xAu + 3;
    v6 = &unk_7FF61FA4CAD8;
    v22 = (*((__int64 (__fastcall **)(__int64, _QWORD))&unk_7FF61FA4CAD8 + v21 + 101))(v19, v20);
    v23 = -1132328711 * *(_DWORD *)off_7FF61FA4CE68(0x6A96F50206A72D7Ci64, 0x3FF10B0AB4A3A0BFi64, v96);
    _AX = (unsigned int)v8 % 0x1F;
    _CL = _AX + 1;
    v26 = v23 >> (_AX + 1);
    LOBYTE(_AX) = ~(_BYTE)_AX;
    __asm { rcr     cl, 1Fh }
    _CL = _AX;
    v28 = v22 - v20;
    v29 = v26 | (v23 << _AX);
    __asm { rcr     ax, cl }
    v31 = v29 % 0xA - 7;
    if ( v29 % 0xA < 7 )
      v31 = v29 % 0xA + 3;
    v32 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))&unk_7FF61FA4CAD8 + v31 + 101))(v28, v29, v96);
    v33 = __rdtsc();
    LODWORD(_RDX) = (unsigned __int16)v8;
    __asm { rcl     edx, 0BCh }
    --BYTE1(v33);
    LOBYTE(_RDX) = v29 + __CFSHR__(v33, (138547333 * (unsigned __int64)v29) >> 32) + _RDX;
    __asm { rcr     dl, 25h }
    _BitScanReverse64(&_RDX, v35);
    _ECX = v29 / 0x1F;
    __asm { rcl     dx, cl }
    v37 = (v32 >> (v29 % 0x1F + 1)) | (v32 << ~(v29 % 0x1F));
    if ( !v37 )
      goto LABEL_9;
  }
  else
  {
    v37 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 692540583);
    if ( !v37 )
    {
LABEL_9:
      if ( !qword_7FF61FA5BB50 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v101, &Flink[-1], 152i64);
        sub_7FF61F871010(v102, &Ldr->InLoadOrderModuleList, 152i64);
        v96[1] = Flink;
        sub_7FF61F871010(v97, v101, 152i64);
        v97[152] = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v99, v102, 152i64);
        v99[152] = 1;
        _DH = (v88 + 1) & 0x59;
        __asm { rcr     dh, cl }
        v100[0] = 0;
        ((void (__fastcall __noreturn *)(_QWORD, int *, _QWORD))sub_7FF61F257F6C)(0i64, v100, 0i64);
      }
      v92 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, __int64, __int64, __int64, unsigned int, _QWORD, _QWORD, _QWORD, _QWORD))(qword_7FF61FA5BB50 ^ 0x57B13D1AE8C91977i64))(
              v96,
              0x1FFFFFi64,
              0i64,
              -1i64,
              v11,
              v103,
              v104,
              0i64,
              0i64,
              0i64,
              0i64);
      goto LABEL_32;
    }
  }
  if ( !(_BYTE)v12 )
  {
    v38 = 1432580993 * *(_DWORD *)off_7FF61FA4CE68(0xA504065ADC8BA02Dui64, 0xDAD30B1AA73AC417ui64, v96);
    v39 = -1132328711 * *(_DWORD *)off_7FF61FA4CE68(0x6A96F50206A72D7Ci64, 0x3FF10B0AB4A3A0BFi64, v96);
    v41 = v38 ^ 0x482D172B;
    LOWORD(_R15D) = v8 & ~(1 << (v8 & 0xF));
    _ECX = 32 * (v41 / 0x1F);
    v45 = ((unsigned __int16)(v12 + 1) >> 7)
        - (__CFSHR__(
             ((138547333 * (unsigned __int64)v41) >> 32)
           + ((unsigned int)(v41 - ((138547333 * (unsigned __int64)v41) >> 32)) >> 1),
             4)
         + v43);
    __asm { rcl     r15b, cl }
    _BitScanForward(&_R15D, _ECX);
    v50 = v41 % 0x1F;
    _R14 = v45 + 86;
    v47 = v37 ^ _R15D;
    LOBYTE(v47) = (v41 % 0x1F) | v47;
    v48 = v39 >> (v41 % 0x1F + 1);
    LOBYTE(v50) = ~(v41 % 0x1F);
    _CL = v50;
    __asm { rcr     r14b, cl }
    v53 = (v49 | v45) + 127;
    v54 = __CFSHL__(v39, v50);
    v56 = v39 << v50;
    if ( v55 )
      v47 = v40;
    v57 = (unsigned int)v48 | v56;
    _R8 = v48 + 1;
    __asm { rcl     r8, cl }
    v60 = (unsigned __int16)(v47 + v50) >> v47;
    _RAX = 32 * ((unsigned int)v57 / 0x1F);
    LOWORD(_R8) = (unsigned int)v57 % 0x1F;
    _DI = v62 + __CFADD__((_DWORD)v57, -31 * ((unsigned int)v57 / 0x1F)) + v40 + v54 + v53;
    __asm { rcl     dil, 0BCh }
    v64 = v37 << (_R8 + 1);
    __asm { rcl     rax, 1Ah }
    LOBYTE(_R8) = ~(_BYTE)_R8;
    v65 = v64 | (v37 >> _R8);
    _CX = __CFSHL__(_R8, _R8) + (_WORD)_R8 - 3953;
    __asm { rcl     cx, cl }
    _R9 = (int)v6;
    _ECX = 2 * ((unsigned int)v57 / 0xA);
    __asm { rcl     r9, cl }
    _ECX = 10 * ((unsigned int)v57 / 0xA);
    _R15 = v65 + v65 + _byteswap_ushort(v60) + 1;
    __asm { rcl     r15b, cl }
    v73 = (unsigned int)v57 % 0xA + 102;
    if ( (unsigned int)v57 % 0xA == 9 )
      v73 = 101i64;
    v74 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v73](v65, v57, &v95);
    v75 = 1544749347 - v41;
    v76 = v75 + v74;
    v77 = (unsigned int)v75 % 0xA + 102;
    if ( (unsigned int)v75 % 0xA == 9 )
      v77 = 101i64;
    v78 = ((__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))qword_7FF61FA4C638)[v77](v76, v75, v96);
    g_SSN_NtCreateThreadEx_ACTIVE = (-319165807
                                   * *(_DWORD *)off_7FF61FA4CE68(0x6AEC3AC841C5B33Fi64, 0x29570B7AADD4E0C7i64, v96)
                                   + ((1286351313 - v41) ^ v78)
                                   - v41) ^ (1761561643 - v41) | 0x100000000i64;
  }
  v79 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v80 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v80 )
    {
      v83 = (unsigned int)v80;
      v84 = (unsigned int)v80
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v80 - 1 >= (unsigned int)v84 && -(int)v80 % (unsigned int)v80 > (unsigned int)v84 )
      {
        v85 = -(int)v80 % (unsigned int)v80;
        do
          v84 = v83 * (unsigned int)Exens_MT19937_NextUInt32(v79);
        while ( v85 > (unsigned int)v84 );
      }
      v81 = HIDWORD(v84);
    }
    else
    {
      LODWORD(v81) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v82 = (__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v81);
  }
  else
  {
    v82 = (__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
  }
  v92 = (*v82)(v104, 0x1FFFFFi64, 0i64, -1i64, v11, v103, v104, 0i64, 0i64, 0i64, 0i64);
LABEL_32:
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 8i64) = v92;
  v93 = -1i64;
  if ( v92 >= 0 )
    return v96[0];
  return v93;
}
