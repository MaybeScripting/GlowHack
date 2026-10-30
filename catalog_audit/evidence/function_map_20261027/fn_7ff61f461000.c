// C / Hex-Rays export / saved IDB / unverified pseudocode.
_OWORD *__fastcall Exens_File_NtReadFile(__int64 a1, _OWORD *a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  bool v8; // si
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int64 v11; // rax
  int v12; // r8d
  char v13; // si
  __int64 v14; // rdi
  __int64 *v15; // r14
  __int64 v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  _QWORD *v20; // r14
  __int64 v21; // rdi
  void (__fastcall ***v22)(void *, __int64); // rdi
  char v23; // si
  void (__fastcall ***v24)(void *, __int64); // rbx
  char v25; // bl
  unsigned int v26; // r15d
  int v27; // edi
  _DWORD *v28; // rax
  unsigned int v29; // edi
  unsigned int v30; // r12d
  unsigned int v31; // eax
  int v32; // r15d
  unsigned int v33; // edi
  __int64 (__fastcall *v34)(__int64, _QWORD, _QWORD, _QWORD, char *, __int128 *, _DWORD, __int64 *, _QWORD); // rbx
  int v35; // esi
  int v36; // ebx
  _DWORD *v37; // rax
  unsigned int v38; // r9d
  __int64 v39; // rdx
  unsigned int v40; // r11d
  unsigned int v41; // ecx
  __int64 v42; // r9
  __int128 *v43; // rax
  char v44; // si
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r12
  __int64 v48; // r15
  __int64 *v49; // r14
  __int64 v50; // rax
  bool v51; // zf
  __int64 *v52; // rsi
  unsigned int *v53; // r14
  unsigned __int64 v54; // r15
  unsigned __int64 v55; // rcx
  int v56; // eax
  __int64 (__fastcall **v57)(char *, _QWORD, _QWORD, _QWORD, char *, __int128 *, __int64, __int64 *, _QWORD); // rax
  __int64 v58; // rbx
  unsigned __int64 v59; // rcx
  unsigned int v60; // r15d
  int v61; // ebx
  __int128 v62; // xmm0
  __int128 *v63; // rax
  __int64 v64; // rax
  __int128 v65; // xmm1
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 *v68; // rdi
  __int64 v69; // rax
  PPEB_LDR_DATA Ldr; // r14
  __int64 Flink; // rdi
  __int64 v72; // rax
  char v73; // cl
  __int64 v74; // rcx
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int64 v77; // rax
  _QWORD *v78; // r14
  __int64 v79; // r15
  _OWORD *v80; // rax
  __int64 v81; // rcx
  __int128 v82; // xmm0
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v86; // [rsp+228h] [rbp+0h] BYREF
  char v87[16]; // [rsp+2A8h] [rbp+80h] BYREF
  __int128 v88; // [rsp+328h] [rbp+100h] BYREF
  void (__fastcall ***v89)(void *, __int64); // [rsp+3C8h] [rbp+1A0h] BYREF
  void (__fastcall ***v90)(void *, __int64); // [rsp+428h] [rbp+200h] BYREF
  __m256i v91; // [rsp+430h] [rbp+208h]
  __int128 v92; // [rsp+450h] [rbp+228h]
  void *v93; // [rsp+668h] [rbp+440h] BYREF
  __m256i v94; // [rsp+670h] [rbp+448h] BYREF
  char v95; // [rsp+690h] [rbp+468h]
  char v96; // [rsp+710h] [rbp+4E8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+720h] [rbp+4F8h]
  _BYTE v98[160]; // [rsp+728h] [rbp+500h] BYREF
  int v99[4]; // [rsp+7C8h] [rbp+5A0h] BYREF
  __int128 v100; // [rsp+7D8h] [rbp+5B0h] BYREF
  void (__fastcall ***v101)(void *, __int64); // [rsp+968h] [rbp+740h]
  __int128 v102; // [rsp+980h] [rbp+758h]
  __int128 v103; // [rsp+998h] [rbp+770h] BYREF
  __int128 v104; // [rsp+9A8h] [rbp+780h]
  __int64 v105; // [rsp+9D0h] [rbp+7A8h]
  __int64 v106; // [rsp+9D8h] [rbp+7B0h]
  _OWORD *v107; // [rsp+9E8h] [rbp+7C0h]
  __int64 v108; // [rsp+9F0h] [rbp+7C8h]
  __int128 *v109; // [rsp+A00h] [rbp+7D8h]
  __int64 v110; // [rsp+A10h] [rbp+7E8h]

  v110 = -2i64;
  v105 = a4;
  v107 = a2;
  *(_QWORD *)&v102 = a1;
  v5 = *(_QWORD *)(a1 + 8);
  if ( !v5 )
  {
    v7 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v7 + 8) = 0x100000001i64;
    *(_QWORD *)v7 = &unk_7FF61F98BA30;
    *(_QWORD *)(v7 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v7 + 24) = 0i64;
    v8 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v7 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  v6 = *(_QWORD *)(v5 + 40);
  if ( !v6 )
  {
    if ( !*(_QWORD *)(v5 + 32) )
      goto LABEL_10;
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v7 = *(_QWORD *)(v5 + 40);
  v8 = *(_QWORD *)(v5 + 32) != 0i64;
  if ( v7 && !_InterlockedDecrement((volatile signed __int32 *)(v7 + 8)) )
  {
LABEL_7:
    (**(void (__fastcall ***)(__int64))v7)(v7);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v7 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8i64))(v7);
  }
LABEL_9:
  if ( !v8 )
  {
LABEL_10:
    memset(&v94, 0, 24);
    v93 = &loc_7FF61F98AAB0;
    v9 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v9 + 8) = 18;
    *(_DWORD *)(v9 + 16) = -602725983;
    *(_WORD *)(v9 + 20) = 353;
    *(_QWORD *)v9 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v9 + 24) = -1073741816;
    v94.m256i_i64[3] = v9;
    v90 = (void (__fastcall ***)(void *, __int64))v9;
    sub_7FF61F225570(&v94, 0i64, &v90);
    if ( v90 )
      (**v90)(v90, 1i64);
    v10 = *(_OWORD *)&v94.m256i_u64[2];
    v11 = (__int64)v107;
    *(_OWORD *)((char *)v107 + 8) = *(_OWORD *)v94.m256i_i8;
    *(_OWORD *)(v11 + 24) = v10;
    *(_QWORD *)v11 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v11 + 40) = 0;
    return v107;
  }
LABEL_14:
  Exens_File_NtQueryInformationFile_2(v102, (__int64)&v90);
  v13 = v92;
  v95 = v92;
  if ( (_BYTE)v92 )
  {
    v101 = v90;
    if ( (v92 & 1) != 0 )
      goto LABEL_34;
    goto LABEL_23;
  }
  v14 = v91.m256i_i64[2];
  v15 = (__int64 *)v91.m256i_i64[1];
  v94 = v91;
  v101 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
  v93 = &loc_7FF61F98AAB0;
  v16 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v16 + 8) = 1;
  *(_DWORD *)(v16 + 16) = -602725983;
  *(_WORD *)(v16 + 20) = 355;
  *(_QWORD *)v16 = &unk_7FF61F98AA70;
  v90 = (void (__fastcall ***)(void *, __int64))v16;
  if ( v15 == (__int64 *)v14 )
  {
    sub_7FF61F225570(&v94, v15, &v90);
  }
  else
  {
    v90 = 0i64;
    *v15 = v16;
    v94.m256i_i64[1] += 8i64;
  }
  if ( v90 )
    (**v90)(v90, 1i64);
  v17 = *(_OWORD *)v94.m256i_i8;
  v18 = *(_OWORD *)&v94.m256i_u64[2];
  memset(&v94, 0, sizeof(v94));
  v19 = (__int64)v107;
  *(_OWORD *)((char *)v107 + 8) = v17;
  *(_OWORD *)(v19 + 24) = v18;
  *(_QWORD *)v19 = &loc_7FF61F98AAB0;
  *(_BYTE *)(v19 + 40) = 0;
  if ( (v95 & 1) == 0 )
  {
LABEL_23:
    v93 = &unk_7FF61F98AA68;
    v20 = (_QWORD *)v94.m256i_i64[0];
    if ( v94.m256i_i64[0] )
    {
      v21 = v94.m256i_i64[1];
      if ( v94.m256i_i64[0] != v94.m256i_i64[1] )
      {
        do
        {
          if ( *v20 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v20)(*v20, 1i64);
          ++v20;
        }
        while ( v20 != (_QWORD *)v21 );
        v20 = (_QWORD *)v94.m256i_i64[0];
      }
      if ( v94.m256i_i64[2] - (__int64)v20 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v20 - *(v20 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v20 = (_QWORD *)*(v20 - 1);
      }
      sub_7FF61F55F4AC(v20);
    }
  }
LABEL_34:
  if ( !v13 )
    return v107;
  v22 = v101;
  if ( *(_BYTE *)(v105 + 8) == 1 )
    v22 = *(void (__fastcall ****)(void *, __int64))v105;
  if ( a3 )
  {
    v103 = 0i64;
    *(_QWORD *)&v104 = 0i64;
    *((_QWORD *)&v104 + 1) = 15i64;
    goto LABEL_39;
  }
  Exens_File_NtQueryInformationFile_1(v102, (__int64)&v90);
  v23 = v92;
  v95 = v92;
  if ( (_BYTE)v92 )
  {
    v24 = v90;
    if ( (v92 & 1) != 0 )
      goto LABEL_116;
    goto LABEL_105;
  }
  v48 = v91.m256i_i64[2];
  v49 = (__int64 *)v91.m256i_i64[1];
  v94 = v91;
  v24 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
  v93 = &loc_7FF61F98AAB0;
  v50 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v50 + 8) = 1;
  *(_DWORD *)(v50 + 16) = -602725983;
  *(_WORD *)(v50 + 20) = 360;
  *(_QWORD *)v50 = &unk_7FF61F98AA70;
  v90 = (void (__fastcall ***)(void *, __int64))v50;
  if ( v49 == (__int64 *)v48 )
  {
    sub_7FF61F225570(&v94, v49, &v90);
  }
  else
  {
    v90 = 0i64;
    *v49 = v50;
    v94.m256i_i64[1] += 8i64;
  }
  if ( v90 )
    (**v90)(v90, 1i64);
  v75 = *(_OWORD *)v94.m256i_i8;
  v76 = *(_OWORD *)&v94.m256i_u64[2];
  memset(&v94, 0, sizeof(v94));
  v77 = (__int64)v107;
  *(_OWORD *)((char *)v107 + 8) = v75;
  *(_OWORD *)(v77 + 24) = v76;
  *(_QWORD *)v77 = &loc_7FF61F98AAB0;
  *(_BYTE *)(v77 + 40) = 0;
  if ( (v95 & 1) == 0 )
  {
LABEL_105:
    v93 = &unk_7FF61F98AA68;
    v78 = (_QWORD *)v94.m256i_i64[0];
    if ( v94.m256i_i64[0] )
    {
      v79 = v94.m256i_i64[1];
      if ( v94.m256i_i64[0] != v94.m256i_i64[1] )
      {
        do
        {
          if ( *v78 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v78)(*v78, 1i64);
          ++v78;
        }
        while ( v78 != (_QWORD *)v79 );
        v78 = (_QWORD *)v94.m256i_i64[0];
      }
      if ( v94.m256i_i64[2] - (__int64)v78 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v78 - *(v78 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v78 = (_QWORD *)*(v78 - 1);
      }
      sub_7FF61F55F4AC(v78);
    }
  }
LABEL_116:
  if ( !v23 )
    return v107;
  if ( v24 < v22 )
  {
    v80 = v107;
    *v107 = 0i64;
    *((_QWORD *)v80 + 2) = 0i64;
    *((_QWORD *)v80 + 3) = 15i64;
    *((_BYTE *)v80 + 40) = 1;
    return v107;
  }
  v103 = 0i64;
  *(_QWORD *)&v104 = 0i64;
  *((_QWORD *)&v104 + 1) = 15i64;
  a3 = (char *)v24 - (char *)v22;
  if ( !a3 )
  {
    a3 = 0i64;
    goto LABEL_45;
  }
LABEL_39:
  if ( a3 > 0xF )
  {
    sub_7FF61F2222E0((unsigned int)&v103, a3, v12, a3, 0);
    goto LABEL_46;
  }
  *(_QWORD *)&v104 = a3;
  sub_7FF61F8716B0(&v103, 0i64);
LABEL_45:
  *((_BYTE *)&v103 + a3) = 0;
LABEL_46:
  if ( *(_BYTE *)(v105 + 8) == 1 )
    v89 = *(void (__fastcall ****)(void *, __int64))v105;
  v25 = BYTE4(g_SSN_NtReadFile);
  if ( BYTE4(g_SSN_NtReadFile) == 1 )
  {
    v26 = g_SSN_NtReadFile;
    v27 = -518764749 * *(_DWORD *)off_7FF61FA4CE50(0x61027C6E55639177i64, 0x6AD3350EDE3E9F9Di64, &v93);
    v28 = (_DWORD *)off_7FF61FA4CE58(0x1354C211D7A75CB3i64, 0xD751370A00F75E9Fui64, &v93);
    v29 = v27 + 1733304209;
    v30 = ((998792345 * *v28) << (v29 % 0x1F + 1)) | ((unsigned int)(998792345 * *v28) >> ((v29 % 0x1F) ^ 0x1F));
    v31 = v30 % 0xA - 7;
    if ( v30 % 0xA < 7 )
      v31 = v30 % 0xA + 3;
    v32 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v31 + 101))(v26, v30, &v93);
    v33 = (((v32 ^ v30) - ((-2095381682 << (v29 % 0x1F)) | (0x418D81A7u >> ((v29 % 0x1F) ^ 0x1F)))) ^ ((732368886 << (v29 % 0x1F)) | (0x15D387FBu >> ((v29 % 0x1F) ^ 0x1F))))
        + -185629441 * *(_DWORD *)off_7FF61FA4CE58(0x9B9261FA9B1F316i64, 0xD9B3371A07C61E97ui64, &v93)
        + v29;
    if ( !v33 )
      goto LABEL_52;
LABEL_55:
    if ( !v25 )
    {
      v35 = *(_DWORD *)off_7FF61FA4CE50(0x61027C6E55639177i64, 0x6AD3350EDE3E9F9Di64, &v93);
      v36 = *(_DWORD *)off_7FF61FA4CE58(0x9B9261FA9B1F316i64, 0xD9B3371A07C61E97ui64, &v93);
      v37 = (_DWORD *)off_7FF61FA4CE58(0x1354C211D7A75CB3i64, 0xD751370A00F75E9Fui64, &v93);
      v38 = -518764749 * v35 - 31 * ((-518764749 * v35 + 1733304209) / 0x1Fu) + 1733304209;
      v39 = ((998792345 * *v37) << (v38 + 1)) | ((unsigned int)(998792345 * *v37) >> (v38 ^ 0x1F));
      v40 = v39 ^ (((v33 - -518764749 * v35 + 185629441 * v36 - 1733304209) ^ ((732368886 << (51 * v35
                                                                                            - 31
                                                                                            * ((-518764749 * v35
                                                                                              + 1733304209)
                                                                                             / 0x1Fu)
                                                                                            - 111)) | (0x15D387FBu >> ((51 * v35 - 31 * ((-518764749 * v35 + 1733304209) / 0x1Fu) - 111) ^ 0x1F))))
                 + ((-2095381682 << v38) | (0x418D81A7u >> (v38 ^ 0x1F))));
      v41 = (((998792345 * *v37) << (v38 + 1)) | ((unsigned int)(998792345 * *v37) >> (v38 ^ 0x1F))) % 0xA;
      v42 = 101i64;
      if ( v41 != 9 )
        v42 = v41 + 102;
      g_SSN_NtReadFile = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, void **))qword_7FF61FA4C638)[v42](
                                         v40,
                                         v39,
                                         &v93) | 0x100000000i64;
    }
    v34 = 0i64;
    goto LABEL_60;
  }
  v33 = Exens_ResolveSSNByHash_Thunk(793603210, -1409547272);
  if ( v33 )
    goto LABEL_55;
LABEL_52:
  if ( !qword_7FF61FA5C7D0 )
  {
    Ldr = NtCurrentPeb()->Ldr;
    Flink = (__int64)Ldr->InMemoryOrderModuleList.Flink;
    sub_7FF61F871010(&v88, Flink - 16, 152i64);
    sub_7FF61F871010(&v100, &Ldr->InLoadOrderModuleList, 152i64);
    v94.m256i_i64[0] = Flink;
    sub_7FF61F871010(&v94.m256i_u64[1], &v88, 152i64);
    v96 = 1;
    p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
    sub_7FF61F871010(v98, &v100, 152i64);
    v98[152] = 1;
    v99[0] = 0;
    v72 = sub_7FF620362AB0(0i64, v99, 0i64);
    LOBYTE(v74) = *(_BYTE *)(v72 - 115) ^ v73;
    v72 = (unsigned int)v72;
    LOBYTE(v72) = *(_BYTE *)(unsigned int)v72 + v72;
    *(_BYTE *)(v72 - 115) += v74;
    *(_BYTE *)(v74 - 72) += (unsigned __int8)&v86;
    JUMPOUT(0x7FF61F461C84i64);
  }
  v34 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, char *, __int128 *, _DWORD, __int64 *, _QWORD))(qword_7FF61FA5C7D0 ^ 0x57B13D1AE8C91977i64);
  v33 = 0;
LABEL_60:
  if ( *((_QWORD *)&v104 + 1) < 0x10ui64 )
    v43 = &v103;
  else
    v43 = (__int128 *)v103;
  v109 = v43;
  v106 = (unsigned int)v104;
  v44 = *(_BYTE *)(v105 + 8);
  v45 = *(_QWORD *)(v102 + 8);
  if ( v45 )
  {
    v46 = *(_QWORD *)(v45 + 40);
    if ( v46 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v46 + 8));
      v47 = *(_QWORD *)(v45 + 40);
    }
    else
    {
      v47 = 0i64;
    }
    v108 = *(_QWORD *)(v45 + 32);
  }
  else
  {
    v47 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v47 + 8) = 0x100000001i64;
    *(_QWORD *)v47 = &unk_7FF61F98BA30;
    *(_QWORD *)(v47 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v47 + 24) = 0i64;
    v108 = 0i64;
  }
  v51 = v44 == 0;
  v52 = (__int64 *)&v89;
  if ( v51 )
    v52 = 0i64;
  if ( v33 )
  {
    v53 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v54 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v54 )
      {
        v58 = (unsigned int)v54;
        v59 = (unsigned int)v54
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v54 - 1 >= (unsigned int)v59 && -(int)v54 % (unsigned int)v54 > (unsigned int)v59 )
        {
          v60 = -(int)v54 % (unsigned int)v54;
          do
            v59 = v58 * (unsigned int)Exens_MT19937_NextUInt32(v53);
          while ( v60 > (unsigned int)v59 );
        }
        v55 = HIDWORD(v59);
      }
      else
      {
        LODWORD(v55) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v57 = (__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, char *, __int128 *, __int64, __int64 *, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v55);
    }
    else
    {
      v57 = (__int64 (__fastcall **)(char *, _QWORD, _QWORD, _QWORD, char *, __int128 *, __int64, __int64 *, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v56 = (*v57)(v87, 0i64, 0i64, 0i64, v87, v109, v106, v52, 0i64);
  }
  else
  {
    v56 = v34(v108, 0i64, 0i64, 0i64, v87, v109, v106, v52, 0i64);
  }
  v61 = v56;
  if ( v47 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v47 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v47)(v47);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v47 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8i64))(v47);
    }
  }
  if ( v61 < 0 )
  {
    memset(&v94, 0, 24);
    v93 = &loc_7FF61F98AAB0;
    v64 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v64 + 8) = 18;
    *(_DWORD *)(v64 + 16) = -602725983;
    *(_WORD *)(v64 + 20) = 388;
    *(_QWORD *)v64 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v64 + 24) = v61;
    v94.m256i_i64[3] = v64;
    v90 = (void (__fastcall ***)(void *, __int64))v64;
    sub_7FF61F225570(&v94, 0i64, &v90);
    if ( v90 )
      (**v90)(v90, 1i64);
    v65 = *(_OWORD *)&v94.m256i_u64[2];
    v66 = (__int64)v107;
    *(_OWORD *)((char *)v107 + 8) = *(_OWORD *)v94.m256i_i8;
    *(_OWORD *)(v66 + 24) = v65;
    *(_QWORD *)v66 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v66 + 40) = 0;
  }
  else
  {
    if ( *(_BYTE *)(v105 + 8) != 1
      || (Exens_File_NtSetInformationFile_2(v102, (__int64)&v90, (unsigned __int64)v101, 0), (v95 = v92) != 0) )
    {
      v62 = v103;
      v63 = v107;
      v107[1] = v104;
      *v63 = v62;
      *(_QWORD *)&v104 = 0i64;
      *((_QWORD *)&v104 + 1) = 15i64;
      *((_BYTE *)v63 + 40) = 1;
      return v107;
    }
    v67 = v91.m256i_i64[2];
    v68 = (__int64 *)v91.m256i_i64[1];
    v94 = v91;
    v93 = &loc_7FF61F98AAB0;
    v69 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v69 + 8) = 1;
    *(_DWORD *)(v69 + 16) = -602725983;
    *(_WORD *)(v69 + 20) = 392;
    *(_QWORD *)v69 = &unk_7FF61F98AA70;
    v90 = (void (__fastcall ***)(void *, __int64))v69;
    if ( v68 == (__int64 *)v67 )
    {
      sub_7FF61F225570(&v94, v68, &v90);
      if ( v90 )
        (**v90)(v90, 1i64);
    }
    else
    {
      *v68 = v69;
      v94.m256i_i64[1] = (__int64)(v68 + 1);
    }
    v81 = v94.m256i_i64[1];
    v82 = *(_OWORD *)&v94.m256i_u64[2];
    v83 = (__int64)v107;
    *((_QWORD *)v107 + 1) = v94.m256i_i64[0];
    *(_QWORD *)(v83 + 16) = v81;
    *(_OWORD *)(v83 + 24) = v82;
    *(_QWORD *)v83 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v83 + 40) = 0;
  }
  if ( *((_QWORD *)&v104 + 1) >= 0x10ui64 )
  {
    v84 = v103;
    if ( (unsigned __int64)(*((_QWORD *)&v104 + 1) + 1i64) >= 0x1000 )
    {
      if ( (unsigned __int64)(v103 - 8 - *(_QWORD *)(v103 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v84 = *(_QWORD *)(v103 - 8);
    }
    sub_7FF61F55F4AC(v84);
  }
  return v107;
}
