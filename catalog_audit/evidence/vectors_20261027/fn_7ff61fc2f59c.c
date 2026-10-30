__int64 __fastcall sub_7FF61FC2F59C(__int64 a1, _QWORD *a2)
{
  char v2; // bh
  __int64 v3; // r12
  volatile signed __int32 *v4; // r13
  _QWORD *v6; // r15
  __int64 v12; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rsi
  __int64 *v19; // rdi
  __int64 v20; // rax
  __int64 v24; // rbx
  __int128 *v25; // rdi
  __int64 v26; // rsi
  __int64 *v27; // r14
  __int64 v28; // rax
  volatile signed __int32 *v29; // r14
  char *v30; // rdi
  char *v31; // r12
  _QWORD *v34; // rsi
  __int64 v35; // rcx
  void (__fastcall ***v36)(void *, __int64); // rdi
  int *v37; // rax
  __int64 v38; // rdx
  char v39; // r8
  __int64 v40; // rax
  __int64 v45; // rax
  char v47; // di
  char v48; // r10
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // r15
  __int128 v55; // xmm1
  void *v58; // rdi
  __int64 *v59; // rsi
  __int64 *v60; // r14
  __int64 v61; // rax
  char *v62; // r15
  char *v63; // rsi
  __int64 v64; // rcx
  void (__fastcall ***v65)(void *, __int64); // rdi
  __int64 v66; // rax
  __int64 v67; // rdx
  char v68; // r8
  __int64 v69; // rax
  char v70; // sp
  char v71; // r8
  __int64 v73; // rax
  volatile signed __int32 *v74; // r14
  char v75; // di
  __int16 v77; // ax
  __int128 v78; // xmm0
  __int16 v79; // ax
  unsigned int v80; // et0
  __int128 v81; // xmm1
  int v82; // ecx
  bool v83; // cf
  int v85; // esp
  char *v88; // rbx
  char *v89; // rsi
  __int128 v90[3]; // [rsp+10h] [rbp-268h] BYREF
  __int128 v91; // [rsp+40h] [rbp-238h]
  __int128 v92; // [rsp+50h] [rbp-228h]
  __int128 v93; // [rsp+60h] [rbp-218h] BYREF
  __int128 v94; // [rsp+70h] [rbp-208h]
  __int128 v95; // [rsp+80h] [rbp-1F8h]
  __int64 v96; // [rsp+90h] [rbp-1E8h]
  _QWORD *v97; // [rsp+98h] [rbp-1E0h]
  __int64 v98; // [rsp+A0h] [rbp-1D8h]
  __int64 v99; // [rsp+A8h] [rbp-1D0h]
  _OWORD v100[3]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int128 v101; // [rsp+E0h] [rbp-198h]
  __int128 v102; // [rsp+F0h] [rbp-188h]
  __int128 v103; // [rsp+100h] [rbp-178h]
  __int128 v104; // [rsp+110h] [rbp-168h]
  void (__fastcall ***v105)(void *, __int64); // [rsp+120h] [rbp-158h] BYREF
  __int128 v106; // [rsp+128h] [rbp-150h] BYREF
  int *v107; // [rsp+138h] [rbp-140h]
  __int128 v108; // [rsp+140h] [rbp-138h]
  __int128 v109; // [rsp+150h] [rbp-128h]
  __int128 v110; // [rsp+160h] [rbp-118h]
  __int128 v111; // [rsp+170h] [rbp-108h]
  __int128 v112; // [rsp+180h] [rbp-F8h]
  __int128 v113; // [rsp+190h] [rbp-E8h]
  __int64 v114; // [rsp+1A0h] [rbp-D8h]
  char v115; // [rsp+1A8h] [rbp-D0h]
  __int128 v116; // [rsp+1B0h] [rbp-C8h] BYREF
  int v117; // [rsp+1CCh] [rbp-ACh] BYREF
  _BYTE v118[24]; // [rsp+1D0h] [rbp-A8h] BYREF
  __int64 *v119; // [rsp+1E8h] [rbp-90h]
  unsigned __int8 v120; // [rsp+1F0h] [rbp-88h]
  __int128 *v121; // [rsp+200h] [rbp-78h] BYREF
  __int128 v122; // [rsp+208h] [rbp-70h] BYREF
  int *v123; // [rsp+218h] [rbp-60h]
  unsigned __int8 v124; // [rsp+220h] [rbp-58h]
  int v125; // [rsp+22Ch] [rbp-4Ch] BYREF
  __int64 v126; // [rsp+230h] [rbp-48h]

  v126 = -2i64;
  v6 = a2;
  _RCX = *(_QWORD *)(a1 + 8);
  _EDX = (unsigned int)a2 ^ 0x80;
  __asm { rcl     edx, cl }
  (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, _OWORD *, __int64, _QWORD))(*(_QWORD *)_RCX + 56i64))(
    _RCX,
    v118,
    0i64,
    v100,
    48i64,
    0i64);
  v124 = v120;
  v97 = v6;
  if ( !v120 )
  {
    v121 = (__int128 *)&unk_7FF61F98AA68;
    v18 = v119;
    v19 = *(__int64 **)&v118[16];
    v122 = *(_OWORD *)&v118[8];
    v123 = (int *)v119;
    v20 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v20 + 8) = 1;
    LOBYTE(_RCX) = (_BYTE)v4;
    BYTE1(_RCX) = v2;
    *(_DWORD *)(v20 + 16) = -418917238;
    __asm { rcl     rcx, cl }
    *(_WORD *)(v20 + 20) = 74;
    *(_QWORD *)v20 = &unk_7FF61F98AA70;
    *(_QWORD *)v118 = v20;
    if ( v19 == v18 )
    {
      sub_7FF61F225570(&v122, v19, v118);
    }
    else
    {
      *(_QWORD *)v118 = 0i64;
      *v19 = v20;
      *((_QWORD *)&v122 + 1) += 8i64;
    }
    if ( *(_QWORD *)v118 )
      (***(void (__fastcall ****)(_QWORD, __int64))v118)(*(_QWORD *)v118, 1i64);
    LOBYTE(v109) = 0;
    v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v106 = v122;
    v107 = v123;
    v125 = 187;
    v117 = -1514273378;
    *(_QWORD *)&v116 = 0i64;
    v121 = &v116;
    LOBYTE(v122) = 3;
    *((_QWORD *)&v122 + 1) = &v117;
    v123 = &v125;
    sub_7FF61F225AF0(&v121);
    if ( (_QWORD)v116 )
    {
      v118[8] = -127;
      *(_QWORD *)v118 = &unk_7FF61F98A598;
      v118[16] = 3;
      v119 = (__int64 *)v116;
      sub_7FF61F225100(v100, &v105, v118);
      v4 = (volatile signed __int32 *)*((_QWORD *)&v100[1] + 1);
      v24 = *(_QWORD *)&v100[2];
      *(_OWORD *)((char *)&v100[1] + 8) = 0i64;
      v6 = (_QWORD *)*((_QWORD *)&v100[0] + 1);
      v29 = *(volatile signed __int32 **)&v100[1];
      *(_OWORD *)((char *)v100 + 8) = 0i64;
      *(_QWORD *)&v100[0] = &unk_7FF61F98AA68;
      *(_QWORD *)v118 = &unk_7FF61F98A598;
      if ( v119 )
        (*(void (__fastcall **)(__int64 *, __int64))*v119)(v119, 1i64);
      if ( (v109 & 1) == 0 )
      {
        v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
        v30 = (char *)v106;
        if ( (_QWORD)v106 )
        {
          v31 = (char *)*((_QWORD *)&v106 + 1);
          if ( (_QWORD)v106 != *((_QWORD *)&v106 + 1) )
          {
            do
            {
              if ( *(_QWORD *)v30 )
                (***(void (__fastcall ****)(_QWORD, __int64))v30)(*(_QWORD *)v30, 1i64);
              v30 += 8;
            }
            while ( v30 != v31 );
            v30 = (char *)v106;
          }
          if ( (unsigned __int64)((char *)v107 - v30) >= 0x1000 )
          {
            if ( (unsigned __int64)&v30[-*((_QWORD *)v30 - 1) - 8] >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v30 = (char *)*((_QWORD *)v30 - 1);
          }
          sub_7FF61F55F4AC(v30);
        }
      }
      goto LABEL_82;
    }
    sub_7FF61F2259B0(&v121, "NOT FOUND");
    sub_7FF61F7EAA78(&v121, &_TI2_AVlogic_error_std__);
    goto LABEL_149;
  }
  v12 = *((_QWORD *)&v100[0] + 1);
  _EAX = v120 >> 1;
  __asm { rcl     eax, 3Ch }
  LOWORD(_EAX) = _EAX - 1;
  _RAX = _EAX - ((v120 & 1u) + 1128080901);
  __asm { rcl     rax, cl }
  v116 = 0i64;
  v16 = *(_QWORD *)(a1 + 16);
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    v17 = *(_QWORD *)(a1 + 16);
  }
  else
  {
    v17 = 0i64;
  }
  *(_QWORD *)&v116 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v116 + 1) = v17;
  v104 = 0i64;
  v103 = 0i64;
  v102 = 0i64;
  v101 = 0i64;
  memset(v100, 0, sizeof(v100));
  (*(void (__fastcall **)(_QWORD, __int128 **, __int64, _OWORD *, __int64))(*(_QWORD *)v116 + 24i64))(
    v116,
    &v121,
    v12,
    v100,
    112i64);
  v98 = a1;
  v24 = v124;
  LOBYTE(v108) = v124;
  if ( v124 )
  {
    v25 = v121;
    if ( (v124 & 1) != 0 )
      goto LABEL_45;
  }
  else
  {
    v25 = (__int128 *)&unk_7FF61F98AA68;
    v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v26 = (__int64)v123;
    v27 = (__int64 *)*((_QWORD *)&v122 + 1);
    v106 = v122;
    v107 = v123;
    v28 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v28 + 8) = 1;
    *(_DWORD *)(v28 + 16) = -1567122750;
    *(_WORD *)(v28 + 20) = 46;
    *(_QWORD *)v28 = &unk_7FF61F98AA70;
    v121 = (__int128 *)v28;
    if ( v27 == (__int64 *)v26 )
    {
      sub_7FF61F225570(&v106, v27, &v121);
    }
    else
    {
      v121 = 0i64;
      *v27 = v28;
      *((_QWORD *)&v106 + 1) += 8i64;
    }
    _CL = (char)v121;
    if ( v121 )
      (**(void (__fastcall ***)(__int128 *, __int64))v121)(v121, 1i64);
    v3 = (__int64)v107;
    v107 = 0i64;
    _R14 = (__int64 *)*((_QWORD *)&v106 + 1);
    v4 = (volatile signed __int32 *)v106;
    v106 = 0i64;
    if ( (v108 & 1) != 0 )
      goto LABEL_45;
  }
  _R15 = _CL;
  v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  __asm { rcl     r15b, cl }
  v6 = (_QWORD *)v106;
  if ( (_QWORD)v106 )
  {
    v34 = (_QWORD *)*((_QWORD *)&v106 + 1);
    if ( (_QWORD)v106 != *((_QWORD *)&v106 + 1) )
    {
      do
      {
        if ( *v6 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v6)(*v6, 1i64);
        ++v6;
      }
      while ( v6 != v34 );
      v6 = (_QWORD *)v106;
    }
    if ( (unsigned __int64)((char *)v107 - (char *)v6) >= 0x1000 )
    {
      if ( (unsigned __int64)v6 - *(v6 - 1) - 8 >= 0x20 )
        goto LABEL_151;
      v6 = (_QWORD *)*(v6 - 1);
    }
    sub_7FF61F55F4AC(v6);
  }
LABEL_45:
  if ( (_BYTE)v24 )
  {
    if ( v25 == (__int128 *)112 )
    {
      v35 = *((_QWORD *)&v100[0] + 1);
      v36 = *(void (__fastcall ****)(void *, __int64))&v100[0];
      v37 = (int *)*((_QWORD *)&v100[1] + 1);
      v38 = *(_QWORD *)&v100[1];
      v108 = v100[2];
      v109 = v101;
      v110 = v102;
      v111 = v103;
      v112 = v104;
      v39 = 1;
      goto LABEL_57;
    }
    v106 = 0i64;
    v107 = 0i64;
    v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF38;
    v40 = sub_7FF61F55F470(32i64);
    _RCX = &v106;
    *(_BYTE *)(v40 + 8) = 17;
    *(_DWORD *)(v40 + 16) = -1567122750;
    _R8D = (unsigned __int16)v3;
    LOWORD(_R8D) = v3 & ~(1 << (v24 & 0xF));
    *(_WORD *)(v40 + 20) = 48;
    LOBYTE(_R8D) = __ROL1__(_R8D, 161);
    __asm
    {
      rcr     dh, cl
      rcr     r8d, 0ADh
    }
    *(_QWORD *)v40 = &unk_7FF61F98AF28;
    *(_DWORD *)(v40 + 24) = 299;
    *(_QWORD *)&v108 = v40;
    v121 = (__int128 *)v40;
    sub_7FF61F225570(&v106, 0i64, &v121);
    if ( v121 )
      (**(void (__fastcall ***)(__int128 *, __int64))v121)(v121, 1i64);
    v3 = (__int64)v107;
    _R14 = (__int64 *)*((_QWORD *)&v106 + 1);
    v4 = (volatile signed __int32 *)v106;
  }
  v120 = 0;
  v36 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  *(_QWORD *)v118 = &unk_7FF61F98AA68;
  *(_QWORD *)&v118[8] = v4;
  *(_QWORD *)&v118[16] = _R14;
  v119 = (__int64 *)v3;
  v45 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v45 + 8) = 1;
  *(_DWORD *)(v45 + 16) = -1567122750;
  *(_WORD *)(v45 + 20) = 57;
  *(_QWORD *)v45 = &unk_7FF61F98AA70;
  v105 = (void (__fastcall ***)(void *, __int64))v45;
  if ( _R14 == (__int64 *)v3 )
  {
    sub_7FF61F225570(&v118[8], _R14, &v105);
  }
  else
  {
    v105 = 0i64;
    *_R14 = v45;
    *(_QWORD *)&v118[16] += 8i64;
  }
  if ( v105 )
    (**v105)(v105, 1i64);
  v37 = (int *)v119;
  v35 = *(_QWORD *)&v118[8];
  v38 = *(_QWORD *)&v118[16];
  __asm { rcr     r14b, 1Fh }
  v39 = 0;
LABEL_57:
  LOBYTE(v113) = v39;
  v105 = v36;
  *(_QWORD *)&v106 = v35;
  *((_QWORD *)&v106 + 1) = v38;
  v107 = v37;
  v29 = (volatile signed __int32 *)*((_QWORD *)&v116 + 1);
  if ( *((_QWORD *)&v116 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v116 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
      if ( !_InterlockedDecrement(v29 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8i64))(v29);
    }
  }
  v47 = v113;
  if ( (_BYTE)v113 )
  {
    v99 = v108;
    if ( (v113 & 1) != 0 )
      goto LABEL_79;
    goto LABEL_68;
  }
  v125 = 188;
  v117 = -1514273378;
  *(_QWORD *)&v116 = 0i64;
  v121 = &v116;
  LOBYTE(v122) = 3;
  *((_QWORD *)&v122 + 1) = &v117;
  v123 = &v125;
  sub_7FF61F225AF0(&v121);
  if ( !(_QWORD)v116 )
  {
LABEL_149:
    sub_7FF61F2259B0(&v121, "NOT FOUND");
    sub_7FF61F7EAA78(&v121, &_TI2_AVlogic_error_std__);
LABEL_150:
    sub_7FF61F2259B0(v100, "NOT FOUND");
    sub_7FF61F7EAA78(v100, &_TI2_AVlogic_error_std__);
LABEL_151:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  v118[8] = -127;
  *(_QWORD *)v118 = &unk_7FF61F98A598;
  v118[16] = 3;
  v119 = (__int64 *)v116;
  sub_7FF61F225100(v100, &v105, v118);
  v4 = (volatile signed __int32 *)*((_QWORD *)&v100[1] + 1);
  v24 = *(_QWORD *)&v100[2];
  *(_OWORD *)((char *)&v100[1] + 8) = 0i64;
  v6 = (_QWORD *)*((_QWORD *)&v100[0] + 1);
  v29 = *(volatile signed __int32 **)&v100[1];
  *(_OWORD *)((char *)v100 + 8) = 0i64;
  *(_QWORD *)&v100[0] = &unk_7FF61F98AA68;
  _CL = v48;
  __asm { rcl     cl, 0Bh }
  *(_QWORD *)v118 = &unk_7FF61F98A598;
  if ( v119 )
    (*(void (__fastcall **)(__int64 *, __int64))*v119)(v119, 1i64);
  if ( (v113 & 1) == 0 )
  {
LABEL_68:
    v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v3 = v106;
    if ( (_QWORD)v106 )
    {
      v50 = *((_QWORD *)&v106 + 1);
      if ( (_QWORD)v106 != *((_QWORD *)&v106 + 1) )
      {
        do
        {
          if ( *(_QWORD *)v3 )
            (***(void (__fastcall ****)(_QWORD, __int64))v3)(*(_QWORD *)v3, 1i64);
          v3 += 8i64;
        }
        while ( v3 != v50 );
        v3 = v106;
      }
      if ( (unsigned __int64)v107 - v3 >= 0x1000 )
      {
        if ( (unsigned __int64)(v3 - 8 - *(_QWORD *)(v3 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v3 = *(_QWORD *)(v3 - 8);
      }
      sub_7FF61F55F4AC(v3);
    }
  }
LABEL_79:
  if ( v47 )
  {
    *(_OWORD *)v118 = 0i64;
    v51 = *(_QWORD *)(v98 + 16);
    if ( v51 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v51 + 8));
      v52 = *(_QWORD *)(v98 + 16);
    }
    else
    {
      v52 = 0i64;
    }
    *(_QWORD *)v118 = *(_QWORD *)(v98 + 8);
    *(_QWORD *)&v118[8] = v52;
    v95 = 0i64;
    v94 = 0i64;
    v93 = 0i64;
    v92 = 0i64;
    v91 = 0i64;
    memset(v90, 0, sizeof(v90));
    v96 = 0i64;
    (*(void (__fastcall **)(_QWORD, _OWORD *, __int64, __int128 *, __int64))(**(_QWORD **)v118 + 24i64))(
      *(_QWORD *)v118,
      v100,
      v99,
      v90,
      136i64);
    _RBX = LOBYTE(v100[2]);
    LOBYTE(v108) = v100[2];
    if ( LOBYTE(v100[2]) )
    {
      v58 = *(void **)&v100[0];
      if ( (v100[2] & 1) != 0 )
        goto LABEL_110;
    }
    else
    {
      v58 = &unk_7FF61F98AA68;
      v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
      v59 = (__int64 *)*((_QWORD *)&v100[1] + 1);
      v60 = *(__int64 **)&v100[1];
      v106 = *(_OWORD *)((char *)v100 + 8);
      v107 = (int *)*((_QWORD *)&v100[1] + 1);
      v61 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v61 + 8) = 1;
      *(_DWORD *)(v61 + 16) = -1567122750;
      *(_WORD *)(v61 + 20) = 46;
      *(_QWORD *)v61 = &unk_7FF61F98AA70;
      *(_QWORD *)&v100[0] = v61;
      if ( v60 == v59 )
      {
        sub_7FF61F225570(&v106, v60, v100);
      }
      else
      {
        *(_QWORD *)&v100[0] = 0i64;
        *v60 = v61;
        *((_QWORD *)&v106 + 1) += 8i64;
      }
      if ( *(_QWORD *)&v100[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v100[0])(*(_QWORD *)&v100[0], 1i64);
      v3 = (__int64)v107;
      v107 = 0i64;
      v29 = (volatile signed __int32 *)*((_QWORD *)&v106 + 1);
      v4 = (volatile signed __int32 *)v106;
      v106 = 0i64;
      if ( (v108 & 1) != 0 )
      {
LABEL_110:
        v54 = (__int64)v97;
        if ( (_BYTE)_RBX )
        {
          if ( v58 == (void *)136 )
          {
            v64 = *((_QWORD *)&v90[0] + 1);
            v65 = *(void (__fastcall ****)(void *, __int64))&v90[0];
            v66 = *((_QWORD *)&v90[1] + 1);
            v67 = *(_QWORD *)&v90[1];
            v108 = v90[2];
            v109 = v91;
            v110 = v92;
            v111 = v93;
            v112 = v94;
            v113 = v95;
            v114 = v96;
            v68 = 1;
LABEL_122:
            v115 = v68;
            v105 = v65;
            *(_QWORD *)&v106 = v64;
            *((_QWORD *)&v106 + 1) = v67;
            v107 = (int *)v66;
            v74 = *(volatile signed __int32 **)&v118[8];
            if ( *(_QWORD *)&v118[8] )
            {
              if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v118[8] + 8i64)) )
              {
                (**(void (__fastcall ***)(volatile signed __int32 *))v74)(v74);
                if ( !_InterlockedDecrement(v74 + 3) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v74 + 8i64))(v74);
              }
            }
            v75 = v115;
            if ( v115 )
            {
              sub_7FF61F871010(v90, &v105, 136i64);
              if ( (v75 & 1) != 0 )
              {
LABEL_146:
                if ( v75 )
                  Exens_PebWalk_ReadRemoteUnicodeString(v54, v98);
                return v54;
              }
LABEL_135:
              LOWORD(_RBX) = SHIBYTE(_CX);
              v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
              __asm { rcr     rbx, cl }
              v88 = (char *)v106;
              if ( (_QWORD)v106 )
              {
                v89 = (char *)*((_QWORD *)&v106 + 1);
                if ( (_QWORD)v106 != *((_QWORD *)&v106 + 1) )
                {
                  do
                  {
                    if ( *(_QWORD *)v88 )
                      (***(void (__fastcall ****)(_QWORD, __int64))v88)(*(_QWORD *)v88, 1i64);
                    v88 += 8;
                  }
                  while ( v88 != v89 );
                  v88 = (char *)v106;
                }
                if ( (unsigned __int64)((char *)v107 - v88) >= 0x1000 )
                {
                  if ( (unsigned __int64)&v88[-*((_QWORD *)v88 - 1) - 8] >= 0x20 )
                    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                  v88 = (char *)*((_QWORD *)v88 - 1);
                }
                sub_7FF61F55F4AC(v88);
              }
              goto LABEL_146;
            }
            LODWORD(v116) = 62;
            v125 = -1444156801;
            *(_QWORD *)v118 = 0i64;
            *(_QWORD *)&v100[0] = v118;
            BYTE8(v100[0]) = 3;
            *(_QWORD *)&v100[1] = &v125;
            *((_QWORD *)&v100[1] + 1) = &v116;
            sub_7FF61F225AF0(v100);
            if ( *(_QWORD *)v118 )
            {
              LOBYTE(v122) = -127;
              v121 = (__int128 *)&unk_7FF61F98A598;
              BYTE8(v122) = 3;
              v123 = *(int **)v118;
              v77 = sub_7FF61F225100(v90, &v105, &v121);
              v78 = *(__int128 *)((char *)v90 + 8);
              LOWORD(v80) = v77;
              HIWORD(v80) = (unsigned __int16)&v93;
              v79 = v80 >> 25;
              v81 = *(__int128 *)((char *)&v90[1] + 8);
              LOBYTE(v79) = 0;
              LOWORD(v82) = v79;
              memset((char *)v90 + 8, 0, 32);
              *(_OWORD *)(v54 + 8) = v78;
              v83 = __CFADD__(v82, 650065958);
              _ECX = v82 + 650065958;
              if ( v83 )
                _ECX = v85;
              *(_OWORD *)(v54 + 24) = v81;
              __asm { rcr     ecx, cl }
              *(_QWORD *)v54 = &unk_7FF61F98A590;
              *(_BYTE *)(v54 + 40) = 0;
              *(_QWORD *)&v90[0] = &unk_7FF61F98AA68;
              _CX = (__int16)v123;
              v121 = (__int128 *)&unk_7FF61F98A598;
              if ( v123 )
                (**(void (__fastcall ***)(int *, __int64))v123)(v123, 1i64);
              if ( (v115 & 1) != 0 )
                goto LABEL_146;
              goto LABEL_135;
            }
            goto LABEL_150;
          }
          v106 = 0i64;
          v107 = 0i64;
          v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF38;
          v69 = sub_7FF61F55F470(32i64);
          LOBYTE(_R8) = v70 + v71;
          *(_BYTE *)(v69 + 8) = 17;
          *(_DWORD *)(v69 + 16) = -1567122750;
          *(_WORD *)(v69 + 20) = 48;
          LODWORD(_R8) = _R8 & 0xDFFFFFFF;
          *(_QWORD *)v69 = &unk_7FF61F98AF28;
          *(_DWORD *)(v69 + 24) = 299;
          __asm { rcl     r8, 14h }
          *(_QWORD *)&v108 = v69;
          *(_QWORD *)&v100[0] = v69;
          sub_7FF61F225570(&v106, 0i64, v100);
          if ( *(_QWORD *)&v100[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v100[0])(*(_QWORD *)&v100[0], 1i64);
          v3 = (__int64)v107;
          v29 = (volatile signed __int32 *)*((_QWORD *)&v106 + 1);
          v4 = (volatile signed __int32 *)v106;
        }
        v124 = 0;
        v65 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
        v121 = (__int128 *)&unk_7FF61F98AA68;
        *(_QWORD *)&v122 = v4;
        *((_QWORD *)&v122 + 1) = v29;
        v123 = (int *)v3;
        v73 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v73 + 8) = 1;
        *(_DWORD *)(v73 + 16) = -1567122750;
        *(_WORD *)(v73 + 20) = 57;
        *(_QWORD *)v73 = &unk_7FF61F98AA70;
        v105 = (void (__fastcall ***)(void *, __int64))v73;
        if ( v29 == (volatile signed __int32 *)v3 )
        {
          sub_7FF61F225570(&v122, v29, &v105);
        }
        else
        {
          v105 = 0i64;
          *(_QWORD *)v29 = v73;
          *((_QWORD *)&v122 + 1) += 8i64;
        }
        if ( v105 )
          (**v105)(v105, 1i64);
        v66 = (__int64)v123;
        v67 = *((_QWORD *)&v122 + 1);
        v64 = v122;
        v68 = 0;
        goto LABEL_122;
      }
    }
    v105 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v62 = (char *)v106;
    if ( (_QWORD)v106 )
    {
      v63 = (char *)*((_QWORD *)&v106 + 1);
      if ( (_QWORD)v106 != *((_QWORD *)&v106 + 1) )
      {
        do
        {
          if ( *(_QWORD *)v62 )
            (***(void (__fastcall ****)(_QWORD, __int64))v62)(*(_QWORD *)v62, 1i64);
          v62 += 8;
        }
        while ( v62 != v63 );
        v62 = (char *)v106;
      }
      if ( (unsigned __int64)((char *)v107 - v62) >= 0x1000 )
      {
        if ( (unsigned __int64)&v62[-*((_QWORD *)v62 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v62 = (char *)*((_QWORD *)v62 - 1);
      }
      sub_7FF61F55F4AC(v62);
    }
    goto LABEL_110;
  }
LABEL_82:
  LOBYTE(v95) = 0;
  *((_QWORD *)&v90[0] + 1) = v6;
  *(_QWORD *)&v90[1] = v29;
  *((_QWORD *)&v90[1] + 1) = v4;
  *(_QWORD *)&v90[0] = &unk_7FF61F98A590;
  *(_QWORD *)&v90[2] = v24;
  v53 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v53 + 8) = 1;
  *(_DWORD *)(v53 + 16) = -1444156801;
  *(_WORD *)(v53 + 20) = 61;
  *(_QWORD *)v53 = &unk_7FF61F98AA70;
  v105 = (void (__fastcall ***)(void *, __int64))v53;
  v54 = (__int64)v97;
  if ( v29 == v4 )
  {
    sub_7FF61F225570((char *)v90 + 8, v29, &v105);
  }
  else
  {
    v105 = 0i64;
    *(_QWORD *)v29 = v53;
    *(_QWORD *)&v90[1] += 8i64;
  }
  if ( v105 )
    (**v105)(v105, 1i64);
  v55 = *(__int128 *)((char *)&v90[1] + 8);
  *(_OWORD *)(v54 + 8) = *(__int128 *)((char *)v90 + 8);
  *(_OWORD *)(v54 + 24) = v55;
  *(_QWORD *)v54 = &unk_7FF61F98A590;
  *(_BYTE *)(v54 + 40) = 0;
  return v54;
}
