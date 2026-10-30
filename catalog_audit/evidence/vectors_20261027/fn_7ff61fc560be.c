__int64 __fastcall sub_7FF61FC560BE(__int64 _RCX, _QWORD *a2, __int64 a3, __int64 a4)
{
  char v4; // cf
  volatile signed __int32 *v6; // r13
  __int64 v7; // r14
  __int64 v8; // r9
  __int128 v10; // rt0
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 *v19; // rsi
  __int64 *v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rbx
  __int128 *v23; // rdi
  __int64 v24; // rsi
  __int64 *v25; // r14
  __int64 v26; // rax
  char *v30; // rdi
  _QWORD *v32; // rsi
  void (__fastcall ***v34)(void *, __int64); // rdi
  int *v35; // rax
  __int64 v36; // rdx
  char v37; // r8
  __int64 v38; // rax
  unsigned int v39; // r8d
  __int64 v41; // rax
  char v45; // di
  __int64 *v47; // rax
  __int16 v48; // r11
  __int64 v51; // rsi
  char v53; // tt
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // r15
  __int128 v60; // xmm1
  char v64; // bl
  void *v65; // rdi
  __int64 *v66; // rsi
  __int64 *v67; // r14
  char *v71; // r15
  char *v72; // rsi
  __int64 v73; // rcx
  void (__fastcall ***v74)(void *, __int64); // rdi
  __int64 v75; // rax
  __int64 v76; // rdx
  char v77; // r8
  __int64 v78; // rax
  __int64 v79; // rax
  unsigned int v81; // et0
  volatile signed __int32 *v83; // r14
  char v84; // di
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  unsigned __int16 v89; // r8
  __int128 v91; // rt0
  char v92; // r9
  char *v93; // rbx
  char *v94; // rsi
  __int128 v97[3]; // [rsp+10h] [rbp-268h] BYREF
  __int128 v98; // [rsp+40h] [rbp-238h]
  __int128 v99; // [rsp+50h] [rbp-228h]
  __int128 v100; // [rsp+60h] [rbp-218h] BYREF
  __int128 v101; // [rsp+70h] [rbp-208h]
  __int128 v102; // [rsp+80h] [rbp-1F8h]
  __int64 v103; // [rsp+90h] [rbp-1E8h]
  _QWORD *v104; // [rsp+98h] [rbp-1E0h]
  __int64 v105; // [rsp+A0h] [rbp-1D8h]
  __int64 v106; // [rsp+A8h] [rbp-1D0h]
  _OWORD v107[3]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int128 v108; // [rsp+E0h] [rbp-198h]
  __int128 v109; // [rsp+F0h] [rbp-188h]
  __int128 v110; // [rsp+100h] [rbp-178h]
  __int128 v111; // [rsp+110h] [rbp-168h]
  void (__fastcall ***v112)(void *, __int64); // [rsp+120h] [rbp-158h] BYREF
  __int128 v113; // [rsp+128h] [rbp-150h] BYREF
  int *v114; // [rsp+138h] [rbp-140h]
  __int128 v115; // [rsp+140h] [rbp-138h]
  __int128 v116; // [rsp+150h] [rbp-128h]
  __int128 v117; // [rsp+160h] [rbp-118h]
  __int128 v118; // [rsp+170h] [rbp-108h]
  __int128 v119; // [rsp+180h] [rbp-F8h]
  __int128 v120; // [rsp+190h] [rbp-E8h]
  __int64 v121; // [rsp+1A0h] [rbp-D8h]
  char v122; // [rsp+1A8h] [rbp-D0h]
  __int128 v123; // [rsp+1B0h] [rbp-C8h] BYREF
  int v124; // [rsp+1CCh] [rbp-ACh] BYREF
  _BYTE v125[24]; // [rsp+1D0h] [rbp-A8h] BYREF
  __int64 *v126; // [rsp+1E8h] [rbp-90h]
  unsigned __int8 v127; // [rsp+1F0h] [rbp-88h]
  __int128 *v128; // [rsp+200h] [rbp-78h] BYREF
  __int128 v129; // [rsp+208h] [rbp-70h] BYREF
  int *v130; // [rsp+218h] [rbp-60h]
  unsigned __int8 v131; // [rsp+220h] [rbp-58h]
  int v132; // [rsp+22Ch] [rbp-4Ch] BYREF
  __int64 v133; // [rsp+230h] [rbp-48h]
  __int64 v134; // [rsp+260h] [rbp-18h]

  v8 = a4 - (v4 - 1743693149i64);
  LOBYTE(v8) = v8 & 0x27;
  v134 = v7;
  LOWORD(v8) = (unsigned __int16)v8 >> _RCX;
  *((_QWORD *)&v10 + 1) = v8;
  *(_QWORD *)&v10 = v7;
  _R9 = v10 >> 53;
  _AL = 0;
  __asm { rcl     al, cl }
  _RBP = &v100;
  v133 = -2i64;
  v15 = _RCX;
  LOWORD(_R9) = _byteswap_ushort(_R9) ^ 0x100;
  __asm { rcr     r9, 9Ah }
  (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, _OWORD *, __int64, _QWORD))(**(_QWORD **)(_RCX + 8) + 56i64))(
    *(_QWORD *)(_RCX + 8),
    v125,
    0i64,
    v107,
    48i64,
    0i64);
  v131 = v127;
  v104 = a2;
  if ( !v127 )
  {
    _R12 = (__int64)&unk_7FF61F98AA68;
    v128 = (__int128 *)&unk_7FF61F98AA68;
    v19 = v126;
    v20 = *(__int64 **)&v125[16];
    v129 = *(_OWORD *)&v125[8];
    v130 = (int *)v126;
    v21 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v21 + 8) = 1;
    *(_DWORD *)(v21 + 16) = -418917238;
    *(_WORD *)(v21 + 20) = 74;
    *(_QWORD *)v21 = &unk_7FF61F98AA70;
    *(_QWORD *)v125 = v21;
    if ( v20 == v19 )
    {
      sub_7FF61F225570(&v129, v20, v125);
    }
    else
    {
      *(_QWORD *)v125 = 0i64;
      *v20 = v21;
      *((_QWORD *)&v129 + 1) += 8i64;
    }
    if ( *(_QWORD *)v125 )
      (***(void (__fastcall ****)(_QWORD, __int64))v125)(*(_QWORD *)v125, 1i64);
    LOBYTE(v116) = 0;
    v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v113 = v129;
    v114 = v130;
    v132 = 187;
    v124 = -1514273378;
    *(_QWORD *)&v123 = 0i64;
    v128 = &v123;
    LOBYTE(v129) = 3;
    *((_QWORD *)&v129 + 1) = &v124;
    v130 = &v132;
    sub_7FF61F225AF0(&v128);
    if ( (_QWORD)v123 )
    {
      v125[8] = -127;
      *(_QWORD *)v125 = &unk_7FF61F98A598;
      v125[16] = 3;
      v126 = (__int64 *)v123;
      sub_7FF61F225100(v107, &v112, v125);
      v6 = (volatile signed __int32 *)*((_QWORD *)&v107[1] + 1);
      v22 = *(_QWORD *)&v107[2];
      *(_OWORD *)((char *)&v107[1] + 8) = 0i64;
      a2 = (_QWORD *)*((_QWORD *)&v107[0] + 1);
      _R14 = *(volatile signed __int32 **)&v107[1];
      *(_OWORD *)((char *)v107 + 8) = 0i64;
      *(_QWORD *)&v107[0] = &unk_7FF61F98AA68;
      *(_QWORD *)v125 = &unk_7FF61F98A598;
      if ( v126 )
        (*(void (__fastcall **)(__int64 *, __int64))*v126)(v126, 1i64);
      if ( (v116 & 1) == 0 )
      {
        v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
        v30 = (char *)v113;
        if ( (_QWORD)v113 )
        {
          _R12 = *((_QWORD *)&v113 + 1);
          if ( (_QWORD)v113 != *((_QWORD *)&v113 + 1) )
          {
            do
            {
              if ( *(_QWORD *)v30 )
                (***(void (__fastcall ****)(_QWORD, __int64))v30)(*(_QWORD *)v30, 1i64);
              v30 += 8;
            }
            while ( v30 != (char *)_R12 );
            v30 = (char *)v113;
          }
          if ( (unsigned __int64)((char *)v114 - v30) >= 0x1000 )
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
    sub_7FF61F2259B0(&v128, "NOT FOUND");
    sub_7FF61F7EAA78(&v128, &_TI2_AVlogic_error_std__);
    goto LABEL_147;
  }
  v16 = *((_QWORD *)&v107[0] + 1);
  v123 = 0i64;
  v17 = *(_QWORD *)(v15 + 16);
  if ( v17 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
    v18 = *(_QWORD *)(v15 + 16);
  }
  else
  {
    v18 = 0i64;
  }
  *(_QWORD *)&v123 = *(_QWORD *)(v15 + 8);
  *((_QWORD *)&v123 + 1) = v18;
  v111 = 0i64;
  v110 = 0i64;
  v109 = 0i64;
  v108 = 0i64;
  memset(v107, 0, sizeof(v107));
  (*(void (__fastcall **)(_QWORD, __int128 **, __int64, _OWORD *, __int64))(*(_QWORD *)v123 + 24i64))(
    v123,
    &v128,
    v16,
    v107,
    112i64);
  v105 = v15;
  v22 = v131;
  LOBYTE(v115) = v131;
  if ( v131 )
  {
    v23 = v128;
    if ( (v131 & 1) != 0 )
      goto LABEL_45;
  }
  else
  {
    v23 = (__int128 *)&unk_7FF61F98AA68;
    v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v24 = (__int64)v130;
    v25 = (__int64 *)*((_QWORD *)&v129 + 1);
    v113 = v129;
    v114 = v130;
    v26 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v26 + 8) = 1;
    *(_DWORD *)(v26 + 16) = -1567122750;
    _CX = 0;
    *(_WORD *)(v26 + 20) = 46;
    __asm { rcr     cx, cl }
    *(_QWORD *)v26 = &unk_7FF61F98AA70;
    v128 = (__int128 *)v26;
    if ( v25 == (__int64 *)v24 )
    {
      sub_7FF61F225570(&v113, v25, &v128);
    }
    else
    {
      v128 = 0i64;
      *v25 = v26;
      *((_QWORD *)&v113 + 1) += 8i64;
    }
    if ( v128 )
      (**(void (__fastcall ***)(__int128 *, __int64))v128)(v128, 1i64);
    _R12 = (__int64)v114;
    v114 = 0i64;
    v7 = *((_QWORD *)&v113 + 1);
    v6 = (volatile signed __int32 *)v113;
    v113 = 0i64;
    if ( (v115 & 1) != 0 )
      goto LABEL_45;
  }
  _R15 = (_BYTE)a2 + 59;
  v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  __asm { rcl     r15b, 0A1h }
  a2 = (_QWORD *)v113;
  if ( (_QWORD)v113 )
  {
    v32 = (_QWORD *)*((_QWORD *)&v113 + 1);
    if ( (_QWORD)v113 != *((_QWORD *)&v113 + 1) )
    {
      do
      {
        if ( *a2 )
          (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1i64);
        ++a2;
      }
      while ( a2 != v32 );
      a2 = (_QWORD *)v113;
    }
    if ( (unsigned __int64)((char *)v114 - (char *)a2) >= 0x1000 )
    {
      if ( (unsigned __int64)a2 - *(a2 - 1) - 8 >= 0x20 )
        goto LABEL_149;
      a2 = (_QWORD *)*(a2 - 1);
    }
    sub_7FF61F55F4AC(a2);
  }
LABEL_45:
  if ( (_BYTE)v22 )
  {
    if ( v23 == (__int128 *)112 )
    {
      _RCX = *((_QWORD *)&v107[0] + 1);
      v34 = *(void (__fastcall ****)(void *, __int64))&v107[0];
      v35 = (int *)*((_QWORD *)&v107[1] + 1);
      v36 = *(_QWORD *)&v107[1];
      v115 = v107[2];
      v116 = v108;
      v117 = v109;
      v118 = v110;
      v119 = v111;
      v37 = 1;
      goto LABEL_57;
    }
    v113 = 0i64;
    v114 = 0i64;
    v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF38;
    v38 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v38 + 8) = 17;
    *(_DWORD *)(v38 + 16) = -1567122750;
    LOWORD(v39) = (char)v6;
    *(_WORD *)(v38 + 20) = 48;
    _R8D = _byteswap_ulong(v39);
    __asm { rcl     r8d, 15h }
    *(_QWORD *)v38 = &unk_7FF61F98AF28;
    *(_DWORD *)(v38 + 24) = 299;
    *(_QWORD *)&v115 = v38;
    v128 = (__int128 *)v38;
    sub_7FF61F225570(&v113, 0i64, &v128);
    if ( v128 )
      (**(void (__fastcall ***)(__int128 *, __int64))v128)(v128, 1i64);
    _R12 = (__int64)v114;
    v7 = *((_QWORD *)&v113 + 1);
    v6 = (volatile signed __int32 *)v113;
  }
  v127 = 0;
  v34 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  *(_QWORD *)v125 = &unk_7FF61F98AA68;
  *(_QWORD *)&v125[8] = v6;
  *(_QWORD *)&v125[16] = v7;
  v126 = (__int64 *)_R12;
  v41 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v41 + 8) = 1;
  --_CL;
  __asm { rcr     cl, cl }
  *(_DWORD *)(v41 + 16) = -1567122750;
  *(_WORD *)(v41 + 20) = 57;
  *(_QWORD *)v41 = &unk_7FF61F98AA70;
  v112 = (void (__fastcall ***)(void *, __int64))v41;
  if ( v7 == _R12 )
  {
    sub_7FF61F225570(&v125[8], v7, &v112);
  }
  else
  {
    v112 = 0i64;
    *(_QWORD *)v7 = v41;
    *(_QWORD *)&v125[16] += 8i64;
  }
  if ( v112 )
    (**v112)(v112, 1i64);
  v35 = (int *)v126;
  LOWORD(v7) = v7 & 0x84A1;
  _RCX = *(_QWORD *)&v125[8];
  _R14D = (int)v7 >> 17;
  __asm { rcl     r14w, cl }
  v36 = *(_QWORD *)&v125[16];
  v37 = 0;
LABEL_57:
  LOBYTE(v120) = v37;
  v112 = v34;
  *(_QWORD *)&v113 = _RCX;
  *((_QWORD *)&v113 + 1) = v36;
  v114 = v35;
  _R14 = (volatile signed __int32 *)*((_QWORD *)&v123 + 1);
  if ( *((_QWORD *)&v123 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v123 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))_R14)(_R14);
      if ( !_InterlockedDecrement(_R14 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)_R14 + 8i64))(_R14);
    }
  }
  v45 = v120;
  if ( (_BYTE)v120 )
  {
    v106 = v115;
    LOWORD(_RAX) = (unsigned __int8)v120;
    if ( (v120 & 1) != 0 )
      goto LABEL_79;
    goto LABEL_68;
  }
  v132 = 188;
  v124 = -1514273378;
  *(_QWORD *)&v123 = 0i64;
  v128 = &v123;
  LOBYTE(v129) = 3;
  *((_QWORD *)&v129 + 1) = &v124;
  v130 = &v132;
  sub_7FF61F225AF0(&v128);
  v47 = (__int64 *)v123;
  if ( !(_QWORD)v123 )
  {
LABEL_147:
    sub_7FF61F2259B0(&v128, "NOT FOUND");
    sub_7FF61F7EAA78(&v128, &_TI2_AVlogic_error_std__);
LABEL_148:
    sub_7FF61F2259B0(v107, "NOT FOUND");
    sub_7FF61F7EAA78(v107, &_TI2_AVlogic_error_std__);
LABEL_149:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  v125[8] = -127;
  *(_QWORD *)v125 = &unk_7FF61F98A598;
  v125[16] = 3;
  LOWORD(v47) = v123;
  v126 = v47;
  sub_7FF61F225100(v107, &v112, v125);
  v6 = (volatile signed __int32 *)*((_QWORD *)&v107[1] + 1);
  _R14 = v48 ^ (unsigned __int16)_R14;
  __asm { rcl     r14w, cl }
  v22 = *(_QWORD *)&v107[2];
  *(_OWORD *)((char *)&v107[1] + 8) = 0i64;
  a2 = (_QWORD *)*((_QWORD *)&v107[0] + 1);
  _R14 = *(volatile signed __int32 **)&v107[1];
  *(_OWORD *)((char *)v107 + 8) = 0i64;
  *(_QWORD *)&v107[0] = &unk_7FF61F98AA68;
  *(_QWORD *)v125 = &unk_7FF61F98A598;
  LOBYTE(_RCX) = (_BYTE)v126;
  if ( v126 )
    (*(void (__fastcall **)(__int64 *, __int64))*v126)(v126, 1i64);
  LOWORD(_RAX) = (unsigned __int8)v120;
  if ( (v120 & 1) == 0 )
  {
LABEL_68:
    _RAX = &unk_7FF61F98AA68;
    v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    _R12 = v113;
    if ( (_QWORD)v113 )
    {
      v51 = *((_QWORD *)&v113 + 1);
      if ( (_QWORD)v113 != *((_QWORD *)&v113 + 1) )
      {
        do
        {
          if ( *(_QWORD *)_R12 )
            (***(void (__fastcall ****)(_QWORD, __int64))_R12)(*(_QWORD *)_R12, 1i64);
          _R12 += 8i64;
        }
        while ( _R12 != v51 );
        _R12 = v113;
      }
      if ( (unsigned __int64)v114 - _R12 >= 0x1000 )
      {
        if ( (unsigned __int64)(_R12 - 8 - *(_QWORD *)(_R12 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _R12 = *(_QWORD *)(_R12 - 8);
      }
      LOWORD(_RAX) = sub_7FF61F55F4AC(_R12);
    }
  }
LABEL_79:
  if ( v45 )
  {
    v53 = BYTE1(_RAX);
    BYTE1(_RAX) = _RCX;
    _CL = v53;
    __asm { rcl     ax, cl }
    *(_OWORD *)v125 = 0i64;
    v55 = v105;
    v56 = *(_QWORD *)(v105 + 16);
    if ( v56 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v56 + 8));
      v57 = *(_QWORD *)(v55 + 16);
    }
    else
    {
      v57 = 0i64;
    }
    *(_QWORD *)v125 = *(_QWORD *)(v55 + 8);
    *(_QWORD *)&v125[8] = v57;
    v102 = 0i64;
    v101 = 0i64;
    v100 = 0i64;
    v99 = 0i64;
    v98 = 0i64;
    memset(v97, 0, sizeof(v97));
    v103 = 0i64;
    (*(void (__fastcall **)(_QWORD, _OWORD *, __int64, __int128 *, __int64))(**(_QWORD **)v125 + 24i64))(
      *(_QWORD *)v125,
      v107,
      v106,
      v97,
      136i64);
    v64 = v107[2];
    LOBYTE(v115) = v107[2];
    if ( LOBYTE(v107[2]) )
    {
      v65 = *(void **)&v107[0];
      if ( (v107[2] & 1) != 0 )
        goto LABEL_110;
    }
    else
    {
      v65 = &unk_7FF61F98AA68;
      v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
      v66 = (__int64 *)*((_QWORD *)&v107[1] + 1);
      v67 = *(__int64 **)&v107[1];
      v113 = *(_OWORD *)((char *)v107 + 8);
      v114 = (int *)*((_QWORD *)&v107[1] + 1);
      _RAX = sub_7FF61F55F470(24i64);
      *(_BYTE *)(_RAX + 8) = 1;
      *(_DWORD *)(_RAX + 16) = -1567122750;
      *(_WORD *)(_RAX + 20) = 46;
      *(_QWORD *)_RAX = &unk_7FF61F98AA70;
      *(_QWORD *)&v107[0] = _RAX;
      if ( v67 == v66 )
      {
        LODWORD(_RAX) = sub_7FF61F225570(&v113, v67, v107);
      }
      else
      {
        *(_QWORD *)&v107[0] = 0i64;
        *v67 = _RAX;
        *((_QWORD *)&v113 + 1) += 8i64;
      }
      _CL = v107[0];
      if ( *(_QWORD *)&v107[0] )
        LODWORD(_RAX) = (***(__int64 (__fastcall ****)(_QWORD, __int64))&v107[0])(*(_QWORD *)&v107[0], 1i64);
      _R12 = (__int64)v114;
      v114 = 0i64;
      LOWORD(_RAX) = (__PAIR32__(_RAX - (unsigned __int16)&v100, _RAX)
                    - __PAIR32__((unsigned __int16)v67, (unsigned __int16)&v100)) >> 16;
      v6 = (volatile signed __int32 *)v113;
      __asm { rcr     eax, cl }
      _R14 = (volatile signed __int32 *)*((_QWORD *)&v113 + 1);
      v113 = 0i64;
      if ( (v115 & 1) != 0 )
      {
LABEL_110:
        v59 = (__int64)v104;
        if ( v64 )
        {
          if ( v65 == (void *)136 )
          {
            v73 = *((_QWORD *)&v97[0] + 1);
            v74 = *(void (__fastcall ****)(void *, __int64))&v97[0];
            __rdtsc();
            v75 = *((_QWORD *)&v97[1] + 1);
            v76 = *(_QWORD *)&v97[1];
            v115 = v97[2];
            v116 = v98;
            v117 = v99;
            v118 = v100;
            v119 = v101;
            v120 = v102;
            v121 = v103;
            v77 = 1;
LABEL_122:
            v122 = v77;
            v112 = v74;
            *(_QWORD *)&v113 = v73;
            *((_QWORD *)&v113 + 1) = v76;
            HIWORD(v81) = __ROR2__((_WORD)_R14, 43);
            LOWORD(v81) = v73;
            LOWORD(_R14) = v81 >> 8;
            __asm { rcr     r14d, 0A1h }
            v114 = (int *)v75;
            LOBYTE(_R14D) = v64;
            __asm { rcl     r14b, 1 }
            v83 = *(volatile signed __int32 **)&v125[8];
            if ( *(_QWORD *)&v125[8] )
            {
              if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v125[8] + 8i64)) )
              {
                (**(void (__fastcall ***)(volatile signed __int32 *))v83)(v83);
                if ( !_InterlockedDecrement(v83 + 3) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 8i64))(v83);
              }
            }
            v84 = v122;
            if ( v122 )
            {
              sub_7FF61F871010(v97, &v112, 136i64);
              if ( (v84 & 1) != 0 )
              {
LABEL_144:
                if ( v84 )
                  Exens_PebWalk_ReadRemoteUnicodeString(v59, v105);
                return v59;
              }
LABEL_133:
              v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
              v93 = (char *)v113;
              if ( (_QWORD)v113 )
              {
                v94 = (char *)*((_QWORD *)&v113 + 1);
                if ( (_QWORD)v113 != *((_QWORD *)&v113 + 1) )
                {
                  do
                  {
                    _RCX = *(void (__fastcall ****)(_QWORD, __int64))v93;
                    if ( *(_QWORD *)v93 )
                      (**_RCX)(_RCX, 1i64);
                    v93 += 8;
                  }
                  while ( v93 != v94 );
                  v93 = (char *)v113;
                  __asm { rcl     edx, cl }
                }
                if ( (unsigned __int64)((char *)v114 - v93) >= 0x1000 )
                {
                  if ( (unsigned __int64)&v93[-*((_QWORD *)v93 - 1) - 8] >= 0x20 )
                    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                  v93 = (char *)*((_QWORD *)v93 - 1);
                }
                sub_7FF61F55F4AC(v93);
              }
              goto LABEL_144;
            }
            LODWORD(v123) = 74;
            v132 = -1444156801;
            *(_QWORD *)v125 = 0i64;
            *(_QWORD *)&v107[0] = v125;
            BYTE8(v107[0]) = 3;
            *(_QWORD *)&v107[1] = &v132;
            *((_QWORD *)&v107[1] + 1) = &v123;
            sub_7FF61F225AF0(v107);
            if ( *(_QWORD *)v125 )
            {
              LOBYTE(v129) = -127;
              v128 = (__int128 *)&unk_7FF61F98A598;
              BYTE8(v129) = 3;
              v130 = *(int **)v125;
              _RAX = sub_7FF61F225100(v97, &v112, &v128);
              v87 = *(__int128 *)((char *)v97 + 8);
              v88 = *(__int128 *)((char *)&v97[1] + 8);
              _ECX = v89;
              memset((char *)v97 + 8, 0, 32);
              *(_QWORD *)&v91 = _RAX;
              *((_QWORD *)&v91 + 1) = v83;
              LOWORD(_RAX) = v91 >> 57;
              __asm { rcr     ax, 2Bh }
              *(_OWORD *)(v59 + 8) = v87;
              LOBYTE(_ECX) = v92 ^ v89;
              *(_OWORD *)(v59 + 24) = v88;
              *(_QWORD *)v59 = &unk_7FF61F98A590;
              __asm { rcl     ecx, 0A4h }
              *(_BYTE *)(v59 + 40) = 0;
              *(_QWORD *)&v97[0] = &unk_7FF61F98AA68;
              v128 = (__int128 *)&unk_7FF61F98A598;
              if ( v130 )
                (**(void (__fastcall ***)(int *, __int64))v130)(v130, 1i64);
              if ( (v122 & 1) != 0 )
                goto LABEL_144;
              goto LABEL_133;
            }
            goto LABEL_148;
          }
          v113 = 0i64;
          v114 = 0i64;
          v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF38;
          v78 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v78 + 8) = 17;
          *(_DWORD *)(v78 + 16) = -1567122750;
          *(_WORD *)(v78 + 20) = 48;
          *(_QWORD *)v78 = &unk_7FF61F98AF28;
          *(_DWORD *)(v78 + 24) = 299;
          *(_QWORD *)&v115 = v78;
          *(_QWORD *)&v107[0] = v78;
          sub_7FF61F225570(&v113, 0i64, v107);
          if ( *(_QWORD *)&v107[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v107[0])(*(_QWORD *)&v107[0], 1i64);
          _R12 = (__int64)v114;
          _R14 = (volatile signed __int32 *)*((_QWORD *)&v113 + 1);
          v6 = (volatile signed __int32 *)v113;
        }
        v131 = 0;
        v74 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
        v128 = (__int128 *)&unk_7FF61F98AA68;
        *(_QWORD *)&v129 = v6;
        *((_QWORD *)&v129 + 1) = _R14;
        v130 = (int *)_R12;
        v79 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v79 + 8) = 1;
        *(_DWORD *)(v79 + 16) = -1567122750;
        *(_WORD *)(v79 + 20) = 57;
        *(_QWORD *)v79 = &unk_7FF61F98AA70;
        v112 = (void (__fastcall ***)(void *, __int64))v79;
        if ( _R14 == (volatile signed __int32 *)_R12 )
        {
          sub_7FF61F225570(&v129, _R14, &v112);
        }
        else
        {
          v112 = 0i64;
          *(_QWORD *)_R14 = v79;
          *((_QWORD *)&v129 + 1) += 8i64;
        }
        if ( v112 )
          (**v112)(v112, 1i64);
        v75 = (__int64)v130;
        v73 = v129;
        __asm { rcl     r14, 0Eh }
        v76 = *((_QWORD *)&v129 + 1);
        _R14 = (volatile signed __int32 *)(_R14 ^ (1i64 << _R12));
        v77 = 0;
        goto LABEL_122;
      }
    }
    v112 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v71 = (char *)v113;
    if ( (_QWORD)v113 )
    {
      v72 = (char *)*((_QWORD *)&v113 + 1);
      if ( (_QWORD)v113 != *((_QWORD *)&v113 + 1) )
      {
        do
        {
          if ( *(_QWORD *)v71 )
            (***(void (__fastcall ****)(_QWORD, __int64))v71)(*(_QWORD *)v71, 1i64);
          v71 += 8;
        }
        while ( v71 != v72 );
        v71 = (char *)v113;
      }
      if ( (unsigned __int64)((char *)v114 - v71) >= 0x1000 )
      {
        if ( (unsigned __int64)&v71[-*((_QWORD *)v71 - 1) - 8] >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v71 = (char *)*((_QWORD *)v71 - 1);
      }
      sub_7FF61F55F4AC(v71);
    }
    goto LABEL_110;
  }
LABEL_82:
  LOBYTE(v102) = 0;
  *((_QWORD *)&v97[0] + 1) = a2;
  *(_QWORD *)&v97[1] = _R14;
  *((_QWORD *)&v97[1] + 1) = v6;
  *(_QWORD *)&v97[0] = &unk_7FF61F98A590;
  *(_QWORD *)&v97[2] = v22;
  v58 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v58 + 8) = 1;
  *(_DWORD *)(v58 + 16) = -1444156801;
  *(_WORD *)(v58 + 20) = 70;
  *(_QWORD *)v58 = &unk_7FF61F98AA70;
  v112 = (void (__fastcall ***)(void *, __int64))v58;
  v59 = (__int64)v104;
  if ( _R14 == v6 )
  {
    sub_7FF61F225570((char *)v97 + 8, _R14, &v112);
  }
  else
  {
    v112 = 0i64;
    *(_QWORD *)_R14 = v58;
    *(_QWORD *)&v97[1] += 8i64;
  }
  if ( v112 )
    (**v112)(v112, 1i64);
  v60 = *(__int128 *)((char *)&v97[1] + 8);
  __asm { rcr     bpl, 8 }
  *(_OWORD *)(v59 + 8) = *(__int128 *)((char *)v97 + 8);
  *(_OWORD *)(v59 + 24) = v60;
  *(_QWORD *)v59 = &unk_7FF61F98A590;
  __asm { rcr     r12w, 81h }
  *(_BYTE *)(v59 + 40) = 0;
  return v59;
}
