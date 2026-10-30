// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_0(__int64 a1, _QWORD *a2)
{
  unsigned int *v4; // rsi
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rcx
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r14
  char v13; // cl
  bool v14; // al
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  char v20; // al
  _OWORD *v21; // r14
  __int64 v22; // rax
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int64 v25; // r14
  __int128 v26; // xmm0
  __int64 v27; // rax
  void *v28; // rcx
  __int64 *v29; // r12
  __int64 *v30; // r14
  __int64 v31; // rax
  volatile signed __int32 *v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rax
  char v35; // r13
  int v36; // r15d
  char v37; // cl
  int v38; // ebx
  unsigned int v39; // esi
  _DWORD *v40; // rax
  unsigned int v41; // esi
  unsigned int v42; // edx
  unsigned int v43; // r15d
  unsigned int v44; // eax
  unsigned int v45; // r12d
  unsigned int v46; // r12d
  unsigned int v47; // r15d
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // r12d
  unsigned int v51; // r9d
  int v52; // eax
  int v53; // esi
  __int64 (__fastcall *v54)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD); // rbx
  __int64 v55; // rax
  _DWORD *v56; // rax
  unsigned int v57; // ebx
  unsigned int v58; // r15d
  __int64 v59; // rdx
  __int64 v60; // r9
  int v61; // r12d
  _DWORD *v62; // rax
  __int64 v63; // rdx
  unsigned int v64; // r12d
  unsigned int v65; // ecx
  __int64 v66; // r9
  unsigned int v67; // r12d
  _DWORD *v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // r12d
  __int64 v71; // r9
  __int64 v72; // r15
  __int64 v73; // r14
  __int64 UInt32; // rcx
  unsigned int *v75; // r12
  unsigned __int64 v76; // r13
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  int v79; // eax
  __int64 (__fastcall **v80)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v81; // rbx
  unsigned __int64 v82; // rcx
  unsigned int v83; // r13d
  int v84; // ebx
  __int64 v85; // rax
  __int64 v86; // r8
  __int64 v87; // rdx
  char v88; // cl
  volatile signed __int32 *v89; // rbx
  __int64 v90; // rax
  __int64 v91; // rax
  __int128 v92; // xmm0
  __int128 v93; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  volatile signed __int32 *v96; // rdi
  __int128 v97; // xmm1
  __int64 v98; // rcx
  __int128 v99; // kr40_16
  __int64 v100; // rax
  __int128 v101; // xmm0
  __int128 v102; // xmm1
  _QWORD *v103; // rdi
  __int64 v104; // rsi
  char v105; // bl
  void *v106; // rsi
  __int64 *v107; // r14
  __int64 *v108; // rdi
  __int64 v109; // rax
  unsigned __int64 v110; // r14
  unsigned __int64 v111; // r15
  __int128 v112; // kr60_16
  __int64 v113; // rax
  char v114; // cl
  _QWORD *v115; // rdi
  _QWORD *v116; // r14
  __int128 v118; // xmm0
  __int128 v119; // xmm1
  char *v120; // r14
  char *v121; // rbx
  void *v122; // [rsp+1E8h] [rbp-30h] BYREF
  _QWORD *v123; // [rsp+1F0h] [rbp-28h]
  _QWORD *v124; // [rsp+1F8h] [rbp-20h]
  __int64 v125; // [rsp+200h] [rbp-18h]
  char v126; // [rsp+210h] [rbp-8h]
  _OWORD v127[4]; // [rsp+218h] [rbp+0h] BYREF
  int v128; // [rsp+2C8h] [rbp+B0h]
  char v129; // [rsp+2CCh] [rbp+B4h]
  __int128 v130; // [rsp+2D0h] [rbp+B8h]
  void *v131; // [rsp+310h] [rbp+F8h] BYREF
  __int128 v132; // [rsp+318h] [rbp+100h] BYREF
  __int128 v133; // [rsp+328h] [rbp+110h]
  char v134; // [rsp+338h] [rbp+120h]
  void *v135; // [rsp+478h] [rbp+260h] BYREF
  __int128 v136; // [rsp+480h] [rbp+268h]
  __int128 v137; // [rsp+490h] [rbp+278h]
  char v138; // [rsp+4A0h] [rbp+288h]
  __int128 v139; // [rsp+4C8h] [rbp+2B0h] BYREF
  __int128 v140; // [rsp+4F8h] [rbp+2E0h] BYREF
  _BYTE v141[48]; // [rsp+538h] [rbp+320h] BYREF
  char v142; // [rsp+5E0h] [rbp+3C8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+5F0h] [rbp+3D8h]
  char v144[160]; // [rsp+5F8h] [rbp+3E0h] BYREF
  int v145; // [rsp+698h] [rbp+480h] BYREF
  __int128 v146; // [rsp+6A0h] [rbp+488h] BYREF
  __int64 v147; // [rsp+6C8h] [rbp+4B0h] BYREF
  __int128 *v148; // [rsp+708h] [rbp+4F0h] BYREF
  __int128 v149; // [rsp+710h] [rbp+4F8h]
  __int128 *v150; // [rsp+720h] [rbp+508h]
  __int128 v151; // [rsp+728h] [rbp+510h]
  void *v152; // [rsp+7C8h] [rbp+5B0h]
  __int128 v153; // [rsp+7D0h] [rbp+5B8h] BYREF
  __int128 v154; // [rsp+7E0h] [rbp+5C8h]
  char v155; // [rsp+7F0h] [rbp+5D8h]
  _BYTE v156[40]; // [rsp+818h] [rbp+600h] BYREF
  char v157; // [rsp+840h] [rbp+628h]
  void *v158; // [rsp+848h] [rbp+630h] BYREF
  char v159; // [rsp+850h] [rbp+638h]
  char v160; // [rsp+858h] [rbp+640h]
  void (__fastcall ***v161)(_QWORD, __int64); // [rsp+860h] [rbp+648h]
  __int64 v162; // [rsp+8E8h] [rbp+6D0h] BYREF
  void *v163; // [rsp+950h] [rbp+738h] BYREF
  _BYTE v164[40]; // [rsp+978h] [rbp+760h] BYREF
  __int128 v165; // [rsp+9A0h] [rbp+788h]
  _QWORD *v166; // [rsp+A48h] [rbp+830h]
  __int64 v167; // [rsp+A50h] [rbp+838h]
  __int64 v168; // [rsp+A88h] [rbp+870h]
  __int64 v169; // [rsp+A90h] [rbp+878h]

  v169 = -2i64;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v122, *(_BYTE *)(a1 + 38));
  v166 = a2;
  if ( v126 == 1 )
  {
    v138 = 1;
    LODWORD(v135) = (_DWORD)v122;
    goto LABEL_147;
  }
  if ( *(_BYTE *)(a1 + 104) == 1 && (*(_BYTE *)(a1 + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v141 = 0i64;
    v17 = *(_QWORD *)(a1 + 88);
    if ( v17 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
      v18 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v18 = 0i64;
    }
    v28 = *(void **)(a1 + 80);
    v141[40] = 1;
    v157 = 1;
    goto LABEL_122;
  }
  v4 = (unsigned int *)(a1 + 48);
  v5 = *(_BYTE *)(a1 + 72) == 1;
  v167 = a1;
  if ( v5 && (~*v4 & 0x1040) == 0 )
  {
    v164[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v164 = *v4;
    *(_OWORD *)&v164[8] = 0i64;
    v6 = *(_QWORD *)(a1 + 64);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v7 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v7 = 0i64;
    }
    v25 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v164[8] = v25;
    *(_QWORD *)&v164[16] = v7;
    LOBYTE(v165) = 1;
LABEL_55:
    v134 = 1;
    BYTE4(v131) = v164[4];
    LODWORD(v131) = *(_DWORD *)v164;
    v132 = 0i64;
    *(_OWORD *)&v164[8] = 0i64;
    goto LABEL_56;
  }
  v163 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v163, v127, *(unsigned int *)(a1 + 16), 4160i64);
  v164[32] = v127[2];
  if ( LOBYTE(v127[2]) == 1 )
  {
    v8 = *((_QWORD *)&v127[0] + 1);
    v9 = *(void **)&v127[0];
    v127[0] = 0i64;
  }
  else
  {
    v10 = v127[1];
    v8 = *((_QWORD *)&v127[0] + 1);
    memset((char *)v127 + 8, 0, 24);
    *(_OWORD *)&v164[16] = v10;
    v9 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v164 = v9;
  *(_QWORD *)&v164[8] = v8;
  sub_7FF61F3E5FD0(v127);
  if ( v164[32] )
  {
    v11 = *(volatile signed __int32 **)&v164[8];
    v12 = *(_QWORD *)v164;
    v140 = *(_OWORD *)v164;
    *(_OWORD *)v164 = 0i64;
    sub_7FF61F3E5FD0(v164);
    if ( byte_7FF61FA5B8E8 )
      JUMPOUT(0x7FF61F3E6EE3i64);
    sub_7FF62019CE1C(&word_7FF61FA5B8F0);
    *(_DWORD *)(a1 - 77) *= 2;
    *(_BYTE *)a1 += v13;
    (*(void (__fastcall **)(__int64, _OWORD *, __int64, void **, __int64, _QWORD))(*v4 + 0x38i64))(
      v12,
      v127,
      26i64,
      &v158,
      8i64,
      0i64);
    v164[32] = v127[2];
    if ( LOBYTE(v127[2]) )
    {
      v14 = v158 != 0i64;
      if ( v11 )
      {
        _InterlockedIncrement(v11 + 2);
        v11 = (volatile signed __int32 *)*((_QWORD *)&v140 + 1);
        v12 = v140;
      }
      else
      {
        v11 = 0i64;
      }
      *(_DWORD *)v141 = 4160;
      v141[4] = v14;
      *(_QWORD *)&v141[8] = v12;
      *(_QWORD *)&v141[16] = v11;
      v141[40] = 1;
    }
    else
    {
      *(_QWORD *)v164 = &unk_7FF61F98AA68;
      v29 = (__int64 *)*((_QWORD *)&v127[1] + 1);
      v30 = *(__int64 **)&v127[1];
      *(_QWORD *)&v164[8] = *((_QWORD *)&v127[0] + 1);
      *(_OWORD *)&v164[16] = v127[1];
      v31 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v31 + 8) = 1;
      *(_DWORD *)(v31 + 16) = -418917238;
      *(_WORD *)(v31 + 20) = 74;
      *(_QWORD *)v31 = &unk_7FF61F98AA70;
      *(_QWORD *)&v127[0] = v31;
      if ( v30 == v29 )
      {
        sub_7FF61F225570(&v164[8], v30, v127);
      }
      else
      {
        *(_QWORD *)&v127[0] = 0i64;
        *v30 = v31;
        *(_QWORD *)&v164[16] += 8i64;
      }
      if ( *(_QWORD *)&v127[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v127[0])(*(_QWORD *)&v127[0], 1i64);
      LOBYTE(v151) = 0;
      v148 = (__int128 *)&unk_7FF61F98AA68;
      v149 = *(_OWORD *)&v164[8];
      v150 = *(__int128 **)&v164[24];
      LODWORD(v146) = 81;
      LODWORD(v162) = -1514273378;
      *(_QWORD *)&v139 = 0i64;
      *(_QWORD *)&v127[0] = &v139;
      BYTE8(v127[0]) = 3;
      *(_QWORD *)&v127[1] = &v162;
      *((_QWORD *)&v127[1] + 1) = &v146;
      sub_7FF61F225AF0(v127);
      if ( !(_QWORD)v139 )
      {
        sub_7FF61F2259B0(v127, "NOT FOUND");
        sub_7FF61F7EAA78(v127, &_TI2_AVlogic_error_std__);
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
      v159 = -127;
      v158 = &unk_7FF61F98A598;
      v160 = 3;
      v161 = (void (__fastcall ***)(_QWORD, __int64))v139;
      sub_7FF61F225100(v164, &v148, &v158);
      v118 = *(_OWORD *)&v164[8];
      v119 = *(_OWORD *)&v164[24];
      memset(&v164[8], 0, 32);
      *(_OWORD *)&v141[8] = v118;
      *(_OWORD *)&v141[24] = v119;
      *(_QWORD *)v141 = &unk_7FF61F98A590;
      v141[40] = 0;
      *(_QWORD *)v164 = &unk_7FF61F98AA68;
      v158 = &unk_7FF61F98A598;
      if ( v161 )
        (**v161)(v161, 1i64);
      if ( (v151 & 1) == 0 )
      {
        v148 = (__int128 *)&unk_7FF61F98AA68;
        v120 = (char *)v149;
        if ( (_QWORD)v149 )
        {
          v121 = (char *)*((_QWORD *)&v149 + 1);
          if ( (_QWORD)v149 != *((_QWORD *)&v149 + 1) )
          {
            do
            {
              if ( *(_QWORD *)v120 )
                (***(void (__fastcall ****)(_QWORD, __int64))v120)(*(_QWORD *)v120, 1i64);
              v120 += 8;
            }
            while ( v120 != v121 );
            v120 = (char *)v149;
          }
          if ( (unsigned __int64)((char *)v150 - v120) >= 0x1000 )
          {
            if ( (unsigned __int64)&v120[-*((_QWORD *)v120 - 1) - 8] >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v120 = (char *)*((_QWORD *)v120 - 1);
          }
          sub_7FF61F55F4AC(v120);
          v11 = (volatile signed __int32 *)*((_QWORD *)&v140 + 1);
        }
      }
    }
    if ( v11 )
    {
      if ( !_InterlockedDecrement(v11 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( !_InterlockedDecrement(v11 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8i64))(v11);
      }
    }
  }
  else
  {
    LODWORD(v139) = 75;
    LODWORD(v146) = -1514273378;
    *(_QWORD *)&v140 = 0i64;
    v148 = &v140;
    LOBYTE(v149) = 3;
    *((_QWORD *)&v149 + 1) = &v146;
    v150 = &v139;
    sub_7FF61F225AF0(&v148);
    if ( !(_QWORD)v140 )
    {
      sub_7FF61F2259B0(&v148, "NOT FOUND");
      sub_7FF61F7EAA78(&v148, &_TI2_AVlogic_error_std__);
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    v159 = -127;
    v158 = &unk_7FF61F98A598;
    v160 = 3;
    v161 = (void (__fastcall ***)(_QWORD, __int64))v140;
    sub_7FF61F225100(v127, v164, &v158);
    v15 = *(_OWORD *)((char *)v127 + 8);
    v16 = *(_OWORD *)((char *)&v127[1] + 8);
    memset((char *)v127 + 8, 0, 32);
    *(_OWORD *)&v141[8] = v15;
    *(_OWORD *)&v141[24] = v16;
    *(_QWORD *)v141 = &unk_7FF61F98A590;
    v141[40] = 0;
    *(_QWORD *)&v127[0] = &unk_7FF61F98AA68;
    v158 = &unk_7FF61F98A598;
    if ( v161 )
      (**v161)(v161, 1i64);
    sub_7FF61F3E5FD0(v164);
  }
  if ( v141[40] )
  {
    v19 = v167;
    v20 = *(_BYTE *)(v167 + 72);
    *(_BYTE *)(a1 + 52) = v141[4];
    *v4 = *(_DWORD *)v141;
    v21 = (_OWORD *)(v19 + 56);
    if ( v20 == 1 )
    {
      if ( *(_QWORD *)&v141[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v141[16] + 8i64));
        v22 = *(_QWORD *)&v141[16];
      }
      else
      {
        v22 = 0i64;
      }
      *(_QWORD *)(v19 + 56) = *(_QWORD *)&v141[8];
      v32 = *(volatile signed __int32 **)(v19 + 64);
      *(_QWORD *)(v19 + 64) = v22;
      if ( v32 )
      {
        if ( !_InterlockedDecrement(v32 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v32)(v32);
          if ( !_InterlockedDecrement(v32 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8i64))(v32);
        }
      }
    }
    else
    {
      *v21 = 0i64;
      if ( *(_QWORD *)&v141[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v141[16] + 8i64));
        v27 = *(_QWORD *)&v141[16];
      }
      else
      {
        v27 = 0i64;
      }
      *(_QWORD *)(v19 + 56) = *(_QWORD *)&v141[8];
      *(_QWORD *)(v19 + 64) = v27;
      *(_BYTE *)(v19 + 72) = 1;
    }
    v164[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v164 = *v4;
    *(_OWORD *)&v164[8] = 0i64;
    v33 = v167;
    v34 = *(_QWORD *)(v167 + 64);
    if ( v34 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
      v7 = *(_QWORD *)(v33 + 64);
    }
    else
    {
      v7 = 0i64;
    }
    v25 = *(_QWORD *)v21;
    *(_QWORD *)&v164[8] = v25;
    *(_QWORD *)&v164[16] = v7;
    LOBYTE(v165) = 1;
    sub_7FF61F216BD0(v141);
    goto LABEL_55;
  }
  v23 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v23 + 8) = -123;
  *(_DWORD *)(v23 + 16) = -1762063649;
  *(_WORD *)(v23 + 20) = 214;
  *(_QWORD *)v23 = &unk_7FF61F993278;
  LOBYTE(v149) = -123;
  v148 = (__int128 *)&unk_7FF61F993860;
  BYTE8(v149) = 0;
  v150 = (__int128 *)v23;
  sub_7FF61F3E6B90(v127, &v148);
  v24 = *(_OWORD *)((char *)&v127[1] + 8);
  v25 = *((_QWORD *)&v127[0] + 1);
  v7 = *(_QWORD *)&v127[1];
  memset((char *)v127 + 8, 0, 32);
  *(_QWORD *)&v164[8] = v25;
  *(_QWORD *)&v164[16] = v7;
  *(_OWORD *)&v164[24] = v24;
  *(_QWORD *)v164 = &unk_7FF61F993858;
  LOBYTE(v165) = 0;
  *(_QWORD *)&v127[0] = &unk_7FF61F98AA68;
  if ( v150 )
    (**(void (__fastcall ***)(__int128 *, __int64))v150)(v150, 1i64);
  sub_7FF61F216BD0(v141);
  v134 = 0;
  v26 = *(_OWORD *)&v164[24];
  memset(&v164[8], 0, 32);
  v133 = v26;
  v131 = &unk_7FF61F993858;
LABEL_56:
  *(_QWORD *)&v132 = v25;
  *((_QWORD *)&v132 + 1) = v7;
  sub_7FF61F387EE0(v164);
  if ( !v134 )
  {
    v55 = sub_7FF61F55F470(24i64);
    a2 = v166;
    *(_BYTE *)(v55 + 8) = 1;
    *(_DWORD *)(v55 + 16) = -1762063649;
    *(_WORD *)(v55 + 20) = 225;
    *(_QWORD *)v55 = &unk_7FF61F98AA70;
    *(_QWORD *)v141 = v55;
    if ( *((_QWORD *)&v132 + 1) == (_QWORD)v133 )
    {
      sub_7FF61F225570(&v132, *((_QWORD *)&v132 + 1), v141);
    }
    else
    {
      *(_QWORD *)v141 = 0i64;
      **((_QWORD **)&v132 + 1) = v55;
      *((_QWORD *)&v132 + 1) += 8i64;
    }
    if ( *(_QWORD *)v141 )
      (***(void (__fastcall ****)(_QWORD, __int64))v141)(*(_QWORD *)v141, 1i64);
    v77 = v132;
    v78 = v133;
    v133 = 0i64;
    v132 = 0i64;
    *(_OWORD *)&v141[8] = v77;
    *(_OWORD *)&v141[24] = v78;
    *(_QWORD *)v141 = &unk_7FF61F993858;
    v141[40] = 0;
    sub_7FF61F387EE0(&v131);
    goto LABEL_120;
  }
  v129 = BYTE4(v131);
  v128 = (int)v131;
  v130 = v132;
  v132 = 0i64;
  sub_7FF61F387EE0(&v131);
  v35 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v36 = g_SSN_NtDuplicateObject;
    v37 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v141) % 0x1Fu;
    v38 = -20484810 << v37;
    v39 = 0xFF63B69B >> ~v37;
    v40 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v141);
    v41 = v38 | v39;
    v42 = (v36 ^ ((0x17C345CDu >> (v41 % 0x1F)) | (797346715 << ((v41 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v41 % 0x1F)) | (0x3EED62EDu >> ((v41 % 0x1F) ^ 0x1F)));
    v43 = ((unsigned int)(445198071 * *v40) >> (v41 % 0x1F + 1)) | ((445198071 * *v40) << ((v41 % 0x1F) ^ 0x1F));
    v44 = v43 % 0xA - 7;
    if ( v43 % 0xA < 7 )
      v44 = v43 % 0xA + 3;
    v45 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v44 + 101))(v42, v43, v141);
    v46 = (v45 >> (v43 % 0x1F + 1)) | (v45 << ~(v43 % 0x1F));
    v47 = v41 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v141));
    v48 = v47 % 0xA - 7;
    if ( v47 % 0xA < 7 )
      v48 = v47 % 0xA + 3;
    v49 = v47 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void **))&unk_7FF61FA4CAD8 + v48 + 101))(v46, v47, &v131);
    v50 = (1161068838 << (v41 % 0x1F)) | (0x229A4093u >> ((v41 % 0x1F) ^ 0x1F));
    v51 = v50 % 0xA - 7;
    if ( v50 % 0xA < 7 )
      v51 = v50 % 0xA + 3;
    v52 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v51 + 101))(v49, v50, v141);
    v53 = v52 - v50;
    if ( v52 == v50 )
      goto LABEL_65;
  }
  else
  {
    v53 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
    if ( !v53 )
    {
LABEL_65:
      if ( !qword_7FF61FA5C690 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(&v148, &Flink[-1], 152i64);
        sub_7FF61F871010(&v158, &Ldr->InLoadOrderModuleList, 152i64);
        *(_QWORD *)&v141[8] = Flink;
        sub_7FF61F871010(&v141[16], &v148, 152i64);
        v142 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v144, &v158, 152i64);
        v144[152] = 1;
        v145 = 0;
        sub_7FF620315B23(0i64, &v145, 0i64);
        JUMPOUT(0x7FF61F3E7DFFi64);
      }
      v54 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD))(qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64);
      v53 = 0;
      goto LABEL_79;
    }
  }
  if ( (v35 & 1) == 0 )
  {
    v56 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v141);
    v57 = (-20484810 << (1233210801 * *v56 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v56 % 0x1Fu));
    v58 = (v57 % 0x1F) ^ 0x1F;
    v60 = 101i64;
    if ( ((1161068838 << (v57 % 0x1F)) | (0x229A4093u >> ((v57 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v60 = ((1161068838 << (v57 % 0x1F)) | (0x229A4093u >> ((v57 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v59 = (1161068838 << (v57 % 0x1F)) | (0x229A4093u >> ((v57 % 0x1F) ^ 0x1F));
    v61 = ((__int64 (__fastcall **)(_QWORD, __int64, void **))qword_7FF61FA4C638)[v60](
            (unsigned int)(v59 + v53),
            v59,
            &v131);
    v62 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v141);
    v63 = v57 ^ (1861206045 * *v62);
    v64 = v63 ^ v61;
    v65 = (v57 ^ (1861206045 * *v62)) % 0xA;
    v66 = 101i64;
    if ( v65 != 9 )
      v66 = v65 + 102;
    v67 = qword_7FF61FA4C638[v66](v64, v63, v141);
    v68 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v141);
    v69 = ((unsigned int)(445198071 * *v68) >> (v57 % 0x1F + 1)) | ((445198071 * *v68) << v58);
    v70 = (v67 << ((unsigned int)v69 % 0x1F + 1)) | (v67 >> ~((unsigned int)v69 % 0x1F));
    v71 = 101i64;
    if ( (unsigned int)v69 % 0xA != 9 )
      v71 = (unsigned int)v69 % 0xA + 102;
    g_SSN_NtDuplicateObject = (((2111489498 << (v57 % 0x1F)) | (0x3EED62EDu >> v58))
                             + (unsigned int)qword_7FF61FA4C638[v71](v70, v69, v141)) ^ ((0x17C345CDu >> (v57 % 0x1F)) | (797346715 << v58)) | 0x100000000i64;
  }
  v54 = 0i64;
LABEL_79:
  v72 = *(_QWORD *)(v167 + 24);
  v168 = *(_QWORD *)(v130 + 8);
  v73 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v73 + 8) = 0x100000001i64;
  *(_QWORD *)v73 = &unk_7FF61F98BA30;
  *(_QWORD *)(v73 + 16) = sub_7FF61F28A2E0;
  UInt32 = v168;
  *(_QWORD *)(v73 + 24) = v168;
  if ( v53 )
  {
    v75 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v76 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v76 )
      {
        v81 = (unsigned int)v76;
        v82 = (unsigned int)v76
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v76 - 1 >= (unsigned int)v82 && -(int)v76 % (unsigned int)v76 > (unsigned int)v82 )
        {
          v83 = -(int)v76 % (unsigned int)v76;
          do
            v82 = v81 * (unsigned int)Exens_MT19937_NextUInt32(v75);
          while ( v83 > (unsigned int)v82 );
        }
        UInt32 = HIDWORD(v82);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v80 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v80 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v79 = (*v80)(UInt32, v72, -1i64, &v147, 4096i64, 0i64, 0i64);
  }
  else
  {
    v79 = v54(UInt32, v72, -1i64, &v147, 4096, 0, 0);
  }
  v84 = v79;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v73 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v73)(v73);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v73 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 8i64))(v73);
  }
  if ( v84 < 0 )
  {
    v91 = sub_7FF61F55F470(32i64);
    a2 = v166;
    *(_BYTE *)(v91 + 8) = 18;
    *(_DWORD *)(v91 + 16) = -1762063649;
    *(_WORD *)(v91 + 20) = 232;
    *(_QWORD *)v91 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v91 + 24) = v84;
    v164[8] = -123;
    *(_QWORD *)v164 = &unk_7FF61F993860;
    v164[16] = 2;
    *(_QWORD *)&v164[24] = v91;
    sub_7FF61F3E6B90(&v131, v164);
    v92 = v132;
    v93 = v133;
    v133 = 0i64;
    v132 = 0i64;
    *(_OWORD *)&v141[8] = v92;
    *(_OWORD *)&v141[24] = v93;
    *(_QWORD *)v141 = &unk_7FF61F993858;
    v141[40] = 0;
    v131 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v164[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v164[24])(*(_QWORD *)&v164[24], 1i64);
    goto LABEL_116;
  }
  v168 = v147;
  v85 = sub_7FF61F55F470(32i64);
  a2 = v166;
  *(_QWORD *)(v85 + 8) = 0x100000001i64;
  *(_QWORD *)v85 = &unk_7FF61F98BA30;
  *(_QWORD *)(v85 + 16) = sub_7FF61F28A2E0;
  v86 = v168;
  *(_QWORD *)(v85 + 24) = v168;
  v87 = v167;
  v88 = *(_BYTE *)(v167 + 104);
  *(_QWORD *)(v167 + 80) = v86;
  if ( v88 != 1 )
  {
    *(_QWORD *)(v87 + 88) = v85;
    *(_DWORD *)(v87 + 96) = 4096;
    *(_BYTE *)(v87 + 104) = 1;
LABEL_113:
    *(_OWORD *)v141 = 0i64;
LABEL_114:
    _InterlockedIncrement((volatile signed __int32 *)(v85 + 8));
    v90 = *(_QWORD *)(v87 + 88);
    goto LABEL_115;
  }
  v89 = *(volatile signed __int32 **)(v87 + 88);
  *(_QWORD *)(v87 + 88) = v85;
  if ( !v89 )
  {
    *(_DWORD *)(v87 + 96) = 4096;
    goto LABEL_113;
  }
  if ( !_InterlockedDecrement(v89 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v89)(v89);
    if ( !_InterlockedDecrement(v89 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v89 + 8i64))(v89);
  }
  v87 = v167;
  v85 = *(_QWORD *)(v167 + 88);
  *(_DWORD *)(v167 + 96) = 4096;
  *(_OWORD *)v141 = 0i64;
  if ( v85 )
    goto LABEL_114;
  v90 = 0i64;
LABEL_115:
  *(_QWORD *)v141 = *(_QWORD *)(v87 + 80);
  *(_QWORD *)&v141[8] = v90;
  v141[40] = 1;
LABEL_116:
  v96 = (volatile signed __int32 *)*((_QWORD *)&v130 + 1);
  if ( *((_QWORD *)&v130 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v130 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v96)(v96);
      if ( !_InterlockedDecrement(v96 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v96 + 8i64))(v96);
    }
  }
LABEL_120:
  v157 = v141[40];
  if ( (v141[40] & 1) == 0 )
  {
    v97 = *(_OWORD *)&v141[16];
    v98 = *(_QWORD *)&v141[32];
    v18 = *(_QWORD *)&v141[8];
    memset(&v141[8], 0, 32);
    *(_OWORD *)&v156[16] = v97;
    *(_QWORD *)&v156[32] = v98;
    v28 = &unk_7FF61F993858;
    goto LABEL_124;
  }
  v18 = *(_QWORD *)&v141[8];
  v28 = *(void **)v141;
LABEL_122:
  *(_OWORD *)v141 = 0i64;
LABEL_124:
  *(_QWORD *)v156 = v28;
  *(_QWORD *)&v156[8] = v18;
  sub_7FF61F380A00(v141);
  if ( v157 )
  {
    v99 = *(_OWORD *)v156;
    *(_OWORD *)v156 = 0i64;
    sub_7FF61F380A00(v156);
    Exens_QueryHandleObjectTypeEnum((__int64)&v135, v99);
    if ( *((_QWORD *)&v99 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v99 + 1))(*((_QWORD *)&v99 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v99 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v99 + 1) + 8i64))(*((_QWORD *)&v99 + 1));
      }
    }
  }
  else
  {
    v100 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v100 + 8) = 1;
    *(_DWORD *)(v100 + 16) = -1762063649;
    *(_WORD *)(v100 + 20) = 148;
    *(_QWORD *)v100 = &unk_7FF61F98AA70;
    *(_QWORD *)v141 = v100;
    if ( *(_QWORD *)&v156[16] == *(_QWORD *)&v156[24] )
    {
      sub_7FF61F225570(&v156[8], *(_QWORD *)&v156[16], v141);
    }
    else
    {
      *(_QWORD *)v141 = 0i64;
      **(_QWORD **)&v156[16] = v100;
      *(_QWORD *)&v156[16] += 8i64;
    }
    if ( *(_QWORD *)v141 )
      (***(void (__fastcall ****)(_QWORD, __int64))v141)(*(_QWORD *)v141, 1i64);
    v101 = *(_OWORD *)&v156[8];
    v102 = *(_OWORD *)&v156[24];
    memset(&v156[8], 0, 32);
    v136 = v101;
    v137 = v102;
    v135 = &unk_7FF61F993858;
    v138 = 0;
    sub_7FF61F380A00(v156);
  }
  if ( (v126 & 1) == 0 )
  {
    v122 = &unk_7FF61F98AA68;
    v103 = v123;
    if ( v123 )
    {
      v104 = (__int64)v124;
      if ( v123 != v124 )
      {
        do
        {
          if ( *v103 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v103)(*v103, 1i64);
          ++v103;
        }
        while ( v103 != (_QWORD *)v104 );
        v103 = v123;
      }
      if ( (unsigned __int64)(v125 - (_QWORD)v103) >= 0x1000 )
      {
        if ( (unsigned __int64)v103 - *(v103 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v103 = (_QWORD *)*(v103 - 1);
      }
      sub_7FF61F55F4AC(v103);
    }
  }
LABEL_147:
  v105 = v138;
  v155 = v138;
  if ( v138 )
  {
    LODWORD(v106) = (_DWORD)v135;
    if ( (v138 & 1) != 0 )
      goto LABEL_166;
    goto LABEL_155;
  }
  v107 = (__int64 *)v137;
  v108 = (__int64 *)*((_QWORD *)&v136 + 1);
  v153 = v136;
  v154 = v137;
  v106 = &unk_7FF61F993858;
  v152 = &unk_7FF61F993858;
  v109 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v109 + 8) = 1;
  *(_DWORD *)(v109 + 16) = 1464220082;
  *(_WORD *)(v109 + 20) = 760;
  *(_QWORD *)v109 = &unk_7FF61F98AA70;
  *(_QWORD *)v141 = v109;
  if ( v108 == v107 )
  {
    sub_7FF61F225570(&v153, v108, v141);
    if ( *(_QWORD *)v141 )
      (***(void (__fastcall ****)(_QWORD, __int64))v141)(*(_QWORD *)v141, 1i64);
  }
  else
  {
    *v108 = v109;
    *((_QWORD *)&v153 + 1) = v108 + 1;
  }
  *(_QWORD *)v141 = &unk_7FF61F993670;
  v111 = *((_QWORD *)&v154 + 1);
  v110 = v154;
  v154 = 0i64;
  v112 = v153;
  v153 = 0i64;
  *(_OWORD *)&v141[16] = v112;
  *(_OWORD *)&v141[32] = __PAIR128__(v111, v110);
  *(_QWORD *)&v141[8] = &unk_7FF61F993858;
  v113 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *(_QWORD *)v113 = &unk_7FF61F993670;
  *(_OWORD *)(v113 + 16) = v112;
  *(_QWORD *)(v113 + 32) = v110;
  *(_QWORD *)(v113 + 8) = &unk_7FF61F993858;
  *(_QWORD *)(v113 + 40) = v111;
  v114 = v155;
  a2 = v166;
  *v166 = &off_7FF61FA4D0F0;
  a2[1] = v113;
  *((_BYTE *)a2 + 16) = 0;
  if ( (v114 & 1) == 0 )
  {
LABEL_155:
    v152 = &unk_7FF61F98AA68;
    v115 = (_QWORD *)v153;
    if ( (_QWORD)v153 )
    {
      v116 = (_QWORD *)*((_QWORD *)&v153 + 1);
      if ( (_QWORD)v153 != *((_QWORD *)&v153 + 1) )
      {
        do
        {
          if ( *v115 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v115)(*v115, 1i64);
          ++v115;
        }
        while ( v115 != v116 );
        v115 = (_QWORD *)v153;
      }
      a2 = v166;
      if ( (_QWORD)v154 - (_QWORD)v115 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v115 - *(v115 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v115 = (_QWORD *)*(v115 - 1);
      }
      sub_7FF61F55F4AC(v115);
    }
  }
LABEL_166:
  if ( v105 )
  {
    *(_DWORD *)a2 = (_DWORD)v106;
    *((_BYTE *)a2 + 16) = 1;
  }
  return a2;
}
