// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
char **__fastcall sub_7FF61FC2C20F(__int64 _RCX, char **a2, int a3)
{
  __int128 v4; // rdi
  char v5; // r11
  char v6; // r12
  unsigned __int64 v7; // r14
  __int64 v8; // r15
  __m256 *v14; // r9
  char v15; // bl
  __int64 v17; // rdx
  __int64 v19; // r8
  __int64 v20; // rsi
  __m256 *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdi
  __int128 *v24; // rsi
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm0
  __int128 *v30; // rdi
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r14
  __int64 v34; // rax
  unsigned __int64 v35; // rcx
  __int64 v38; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  char v46; // bl
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v50; // rsi
  __m256 *v51; // r9
  __int64 v52; // rax
  __int64 v53; // rdi
  __m256 *v54; // rsi
  __int64 v55; // rax
  __int128 v56; // xmm0
  __int64 v57; // rax
  __int128 v58; // xmm0
  __m256i *v59; // rdi
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  unsigned __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __m256i *v66; // rsi
  char *v68; // rax
  __int8 *v69; // rdi
  __int64 v70; // rax
  __int64 v73; // rax
  __m256 *v74; // rbx
  __int64 v75; // rsi
  char *v76; // rax
  unsigned __int64 v77; // rdi
  unsigned __int64 v78; // r14
  unsigned __int64 v79; // r8
  __m256 *v80; // r14
  char *v81; // rcx
  __int64 v82; // rdx
  __int64 v87; // rcx
  unsigned __int64 v88; // rcx
  __int128 v89; // xmm1
  unsigned __int64 v90; // r9
  unsigned __int64 v91; // r8
  __int64 v92; // r9
  unsigned __int64 v93; // r8
  __int64 v94; // r9
  _QWORD v96[8]; // [rsp-80h] [rbp-2A8h] BYREF
  __m256 v97; // [rsp-40h] [rbp-268h] BYREF
  __m256 v98; // [rsp-20h] [rbp-248h] BYREF
  __int64 v99; // [rsp+0h] [rbp-228h] BYREF
  __m256 v100; // [rsp+10h] [rbp-218h] BYREF
  __m256 v101; // [rsp+30h] [rbp-1F8h] BYREF
  __m256 v102; // [rsp+50h] [rbp-1D8h] BYREF
  __m256 v103; // [rsp+70h] [rbp-1B8h] BYREF
  char v104; // [rsp+90h] [rbp-198h]
  __m256 v105; // [rsp+A0h] [rbp-188h] BYREF
  char v106; // [rsp+C0h] [rbp-168h]
  __m256 v107; // [rsp+D0h] [rbp-158h] BYREF
  char v108; // [rsp+F0h] [rbp-138h]
  __int128 v109; // [rsp+100h] [rbp-128h] BYREF
  __int128 v110; // [rsp+110h] [rbp-118h]
  char v111; // [rsp+120h] [rbp-108h]
  __m256 v112; // [rsp+130h] [rbp-F8h] BYREF
  char v113; // [rsp+150h] [rbp-D8h]
  __m256 v114; // [rsp+160h] [rbp-C8h] BYREF
  char v115; // [rsp+180h] [rbp-A8h]
  __int64 v116; // [rsp+188h] [rbp-A0h]

  __asm { rcl     bpl, cl }
  _R12 = __ROR1__(v5 & v6, _RCX);
  __asm { rcr     r12b, cl }
  v116 = -2i64;
  v106 = 0;
  if ( !*(_BYTE *)(_RCX + 184) )
  {
    memset(&v114, 0, 24);
    *(_QWORD *)&v114.m256_f32[6] = 7i64;
LABEL_74:
    v115 = 1;
    v104 = 1;
LABEL_75:
    v103 = v114;
    *(_QWORD *)&v114.m256_f32[4] = 0i64;
    *(_QWORD *)&v114.m256_f32[6] = 7i64;
    LOWORD(v114.m256_f32[0]) = 0;
    goto LABEL_76;
  }
  *((_QWORD *)&v4 + 1) = _RCX;
  v111 = 0;
  v7 = *(unsigned __int16 *)(_RCX + 120);
  if ( v7 <= 1 )
  {
    memset(&v112, 0, 24);
    *(_QWORD *)&v112.m256_f32[6] = 7i64;
LABEL_13:
    v113 = 1;
    v108 = 1;
LABEL_14:
    v107 = v112;
    *(_QWORD *)&v112.m256_f32[4] = 0i64;
    *(_QWORD *)&v112.m256_f32[6] = 7i64;
    LOWORD(v112.m256_f32[0]) = 0;
    goto LABEL_15;
  }
  *(_QWORD *)&v4 = *(_QWORD *)(_RCX + 128);
  memset(&v102, 0, 24);
  *(_QWORD *)&v102.m256_f32[6] = 7i64;
  if ( (unsigned __int16)v7 <= 0xFu )
  {
    *(_QWORD *)&v102.m256_f32[4] = (unsigned int)v7 >> 1;
    __asm { rcl     rcx, 13h }
    sub_7FF61F8716B0(&v102, 0i64);
    *((_WORD *)v102.m256_f32 + ((unsigned int)v7 >> 1)) = 0;
  }
  else
  {
    sub_7FF61F220190((unsigned int)&v102, (unsigned int)v7 >> 1, a3, (unsigned int)v7 >> 1, 0);
  }
  *((_QWORD *)&v4 + 1) += 8i64;
  if ( *(_QWORD *)&v102.m256_f32[6] < 8ui64 )
    v14 = &v102;
  else
    v14 = *(__m256 **)v102.m256_f32;
  sub_7FF61FC5B665(*((__int64 **)&v4 + 1), (__int64)&v112, v4, (__int64)v14, (void *)v7);
  v115 = v113;
  if ( v113 )
  {
    v112 = v102;
    goto LABEL_13;
  }
  *(_QWORD *)&v4 = &unk_7FF61F98AA68;
  *(_QWORD *)v114.m256_f32 = &unk_7FF61F98AA68;
  v25 = *(_QWORD *)&v112.m256_f32[6];
  *((_QWORD *)&v4 + 1) = *(_QWORD *)&v112.m256_f32[4];
  *(_OWORD *)&v114.m256_f32[2] = *(_OWORD *)&v112.m256_f32[2];
  *(_QWORD *)&v114.m256_f32[6] = *(_QWORD *)&v112.m256_f32[6];
  v26 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v26 + 8) = 1;
  *(_DWORD *)(v26 + 16) = 1780122670;
  *(_WORD *)(v26 + 20) = 229;
  *(_QWORD *)v26 = &unk_7FF61F98AA70;
  *(_QWORD *)v112.m256_f32 = v26;
  if ( *((_QWORD *)&v4 + 1) == v25 )
  {
    sub_7FF61F225570(&v114.m256_f32[2], *((_QWORD *)&v4 + 1), &v112);
  }
  else
  {
    *(_QWORD *)v112.m256_f32 = 0i64;
    **((_QWORD **)&v4 + 1) = v26;
    *(_QWORD *)&v114.m256_f32[4] += 8i64;
  }
  _CH = BYTE1(v112.m256_f32[0]);
  if ( *(_QWORD *)v112.m256_f32 )
    (***(void (__fastcall ****)(_QWORD, __int64))v112.m256_f32)(*(_QWORD *)v112.m256_f32, 1i64);
  v38 = *(_QWORD *)&v114.m256_f32[6];
  __asm { rcr     ch, 1Ch }
  _DL = SLOWORD(v114.m256_f32[6]) >> 15;
  LOWORD(v38) = LOWORD(v114.m256_f32[6]);
  _RCX = *(_QWORD *)&v114.m256_f32[2];
  __asm { rcr     dl, cl }
  v42 = *(_QWORD *)&v114.m256_f32[4];
  *(_QWORD *)v112.m256_f32 = &unk_7FF61F98AA68;
  *(_OWORD *)&v112.m256_f32[2] = *(_OWORD *)&v114.m256_f32[2];
  *(_QWORD *)&v112.m256_f32[6] = v38;
  v113 = 0;
  if ( *(_QWORD *)&v102.m256_f32[6] <= 7ui64 )
  {
    v108 = 0;
  }
  else
  {
    v43 = *(_QWORD *)v102.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v102.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v102.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v102.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v43 = *(_QWORD *)(*(_QWORD *)v102.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v43);
    v108 = v113;
    if ( (v113 & 1) != 0 )
      goto LABEL_14;
    v38 = *(_QWORD *)&v112.m256_f32[6];
    v42 = *(_QWORD *)&v112.m256_f32[4];
    _RCX = *(_QWORD *)&v112.m256_f32[2];
  }
  *(_QWORD *)v107.m256_f32 = &unk_7FF61F98AA68;
  memset(&v112.m256_f32[2], 0, 24);
  *(_QWORD *)&v107.m256_f32[2] = _RCX;
  *(_QWORD *)&v107.m256_f32[4] = v42;
  *(_QWORD *)&v107.m256_f32[6] = v38;
LABEL_15:
  sub_7FF61F216950(&v112);
  v15 = v108;
  if ( !v108 )
  {
    v22 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v22 + 8) = 1;
    *(_DWORD *)(v22 + 16) = 1780122670;
    *(_WORD *)(v22 + 20) = 157;
    *(_QWORD *)v22 = &unk_7FF61F98AA70;
    *(_QWORD *)v114.m256_f32 = v22;
    if ( *(_QWORD *)&v107.m256_f32[4] == *(_QWORD *)&v107.m256_f32[6] )
    {
      sub_7FF61F225570(&v107.m256_f32[2], *(_QWORD *)&v107.m256_f32[4], &v114);
    }
    else
    {
      *(_QWORD *)v114.m256_f32 = 0i64;
      **(_QWORD **)&v107.m256_f32[4] = v22;
      *(_QWORD *)&v107.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v114.m256_f32 )
      (***(void (__fastcall ****)(__int64, __int64))v114.m256_f32)(*(_QWORD *)v114.m256_f32, 1i64);
    v27 = *(_QWORD *)&v107.m256_f32[6];
    v28 = *(_OWORD *)&v107.m256_f32[2];
    memset(&v107.m256_f32[2], 0, 24);
    *(_QWORD *)v114.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v114.m256_f32[2] = v28;
    *(_QWORD *)&v114.m256_f32[6] = v27;
    v115 = 0;
    sub_7FF61F216950(&v107);
    if ( v111 == 1 )
      goto LABEL_67;
    goto LABEL_72;
  }
  v100 = v107;
  *(_QWORD *)&v107.m256_f32[4] = 0i64;
  *(_QWORD *)&v107.m256_f32[6] = 7i64;
  LOWORD(v107.m256_f32[0]) = 0;
  _AX = sub_7FF61F216950(&v107);
  if ( v111 != 1 )
  {
    v110 = 0i64;
    v109 = 0i64;
    v23 = *(_QWORD *)&v100.m256_f32[4];
    if ( *(_QWORD *)&v100.m256_f32[6] < 8ui64 )
    {
      v24 = (__int128 *)&v100;
      __asm { rcr     ah, cl }
    }
    else
    {
      v24 = *(__int128 **)v100.m256_f32;
    }
    if ( *(_QWORD *)&v100.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
      sub_7FF61F21EF20(_RCX);
    if ( *(_QWORD *)&v100.m256_f32[4] <= 7ui64 )
    {
      *(_QWORD *)&v110 = *(_QWORD *)&v100.m256_f32[4];
      *((_QWORD *)&v110 + 1) = 7i64;
      v109 = *v24;
LABEL_60:
      v111 = 1;
      goto LABEL_61;
    }
    v31 = *(_QWORD *)&v100.m256_f32[4] | 7i64;
    v32 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (*(_QWORD *)&v100.m256_f32[4] | 7ui64) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v33 = 10i64;
      if ( v31 >= 0xB )
        v33 = *(_QWORD *)&v100.m256_f32[4] | 7i64;
      v32 = 2 * v33;
      if ( v31 < 0x7FF )
      {
        v35 = sub_7FF61F55F470(v32 + 2);
        goto LABEL_59;
      }
      v17 = 0x7FFFFFFFFFFFFFECi64;
      if ( v31 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v34 = sub_7FF61F55F470(v32 + 41);
        v35 = (v34 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v35 - 8) = v34;
LABEL_59:
        *(_QWORD *)&v109 = v35;
        *(_QWORD *)&v110 = v23;
        *((_QWORD *)&v110 + 1) = v33;
        sub_7FF61F871010(v35, v24, 2 * v23 + 2);
        goto LABEL_60;
      }
    }
    sub_7FF61F21EF40(v32, v17);
  }
  v20 = *(_QWORD *)&v100.m256_f32[4];
  if ( *(_QWORD *)&v100.m256_f32[6] < 8ui64 )
    v21 = &v100;
  else
    v21 = *(__m256 **)v100.m256_f32;
  if ( *((_QWORD *)&v110 + 1) >= *(_QWORD *)&v100.m256_f32[4] )
  {
    if ( *((_QWORD *)&v110 + 1) < 8ui64 )
      v30 = &v109;
    else
      v30 = (__int128 *)v109;
    *(_QWORD *)&v110 = *(_QWORD *)&v100.m256_f32[4];
    sub_7FF61F871010(v30, v21, 2i64 * *(_QWORD *)&v100.m256_f32[4]);
    *((_WORD *)v30 + v20) = 0;
  }
  else
  {
    sub_7FF61F226710(&v109, *(_QWORD *)&v100.m256_f32[4], v19, v21);
  }
LABEL_61:
  if ( *(_QWORD *)&v100.m256_f32[6] >= 8ui64 )
  {
    v44 = *(_QWORD *)v100.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v100.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v100.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v100.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v44 = *(_QWORD *)(*(_QWORD *)v100.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v44);
  }
  v7 = *((_QWORD *)&v109 + 1);
  v8 = v109;
  v4 = v110;
  *(_QWORD *)&v110 = 0i64;
  *((_QWORD *)&v110 + 1) = 7i64;
  LOWORD(v109) = 0;
  if ( v111 == 1 )
  {
LABEL_67:
    if ( *((_QWORD *)&v110 + 1) >= 8ui64 )
    {
      v45 = v109;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v110 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v109 - 8 - *(_QWORD *)(v109 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v45 = *(_QWORD *)(v109 - 8);
      }
      sub_7FF61F55F4AC(v45);
    }
  }
LABEL_72:
  if ( v15 )
  {
    *(_QWORD *)v114.m256_f32 = v8;
    *(_QWORD *)&v114.m256_f32[2] = v7;
    *(_OWORD *)&v114.m256_f32[4] = v4;
    goto LABEL_74;
  }
  v104 = v115;
  if ( (v115 & 1) != 0 )
    goto LABEL_75;
  *(_QWORD *)v103.m256_f32 = &unk_7FF61F98AA68;
  v55 = *(_QWORD *)&v114.m256_f32[6];
  v56 = *(_OWORD *)&v114.m256_f32[2];
  memset(&v114.m256_f32[2], 0, 24);
  *(_OWORD *)&v103.m256_f32[2] = v56;
  *(_QWORD *)&v103.m256_f32[6] = v55;
LABEL_76:
  sub_7FF61F216950(&v114);
  v46 = v104;
  if ( !v104 )
  {
    v52 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v52 + 8) = 1;
    *(_DWORD *)(v52 + 16) = 1780122670;
    *(_WORD *)(v52 + 20) = 163;
    *(_QWORD *)v52 = &unk_7FF61F98AA70;
    *(_QWORD *)v114.m256_f32 = v52;
    if ( *(_QWORD *)&v103.m256_f32[4] == *(_QWORD *)&v103.m256_f32[6] )
    {
      sub_7FF61F225570(&v103.m256_f32[2], *(_QWORD *)&v103.m256_f32[4], &v114);
    }
    else
    {
      *(_QWORD *)v114.m256_f32 = 0i64;
      **(_QWORD **)&v103.m256_f32[4] = v52;
      *(_QWORD *)&v103.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v114.m256_f32 )
      (***(void (__fastcall ****)(__int64, __int64))v114.m256_f32)(*(_QWORD *)v114.m256_f32, 1i64);
    v57 = *(_QWORD *)&v103.m256_f32[6];
    v58 = *(_OWORD *)&v103.m256_f32[2];
    memset(&v103.m256_f32[2], 0, 24);
    *(_QWORD *)v98.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v98.m256_f32[2] = v58;
    *(_QWORD *)&v98.m256_f32[6] = v57;
    LOBYTE(v99) = 0;
    sub_7FF61F216950(&v103);
    if ( v106 == 1 )
      goto LABEL_117;
    goto LABEL_122;
  }
  v101 = v103;
  *(_QWORD *)&v103.m256_f32[4] = 0i64;
  *(_QWORD *)&v103.m256_f32[6] = 7i64;
  LOWORD(v103.m256_f32[0]) = 0;
  sub_7FF61F216950(&v103);
  if ( v106 != 1 )
  {
    memset(&v105, 0, sizeof(v105));
    v53 = *(_QWORD *)&v101.m256_f32[4];
    if ( *(_QWORD *)&v101.m256_f32[6] < 8ui64 )
      v54 = &v101;
    else
      v54 = *(__m256 **)v101.m256_f32;
    if ( *(_QWORD *)&v101.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
      sub_7FF61F21EF20(v48);
    if ( *(_QWORD *)&v101.m256_f32[4] <= 7ui64 )
    {
      *(_QWORD *)&v105.m256_f32[4] = *(_QWORD *)&v101.m256_f32[4];
      *(_QWORD *)&v105.m256_f32[6] = 7i64;
      *(_OWORD *)v105.m256_f32 = *(_OWORD *)v54->m256_f32;
LABEL_110:
      v106 = 1;
      goto LABEL_111;
    }
    v60 = *(_QWORD *)&v101.m256_f32[4] | 7i64;
    v61 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (*(_QWORD *)&v101.m256_f32[4] | 7ui64) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v7 = 10i64;
      if ( v60 >= 0xB )
        v7 = *(_QWORD *)&v101.m256_f32[4] | 7i64;
      v61 = 2 * v7;
      if ( v60 < 0x7FF )
      {
        v63 = sub_7FF61F55F470(v61 + 2);
        goto LABEL_109;
      }
      v47 = 0x7FFFFFFFFFFFFFECi64;
      if ( v60 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v62 = sub_7FF61F55F470(v61 + 41);
        v63 = (v62 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v63 - 8) = v62;
LABEL_109:
        *(_QWORD *)v105.m256_f32 = v63;
        *(_QWORD *)&v105.m256_f32[4] = v53;
        *(_QWORD *)&v105.m256_f32[6] = v7;
        sub_7FF61F871010(v63, v54, 2 * v53 + 2);
        goto LABEL_110;
      }
    }
    sub_7FF61F21EF40(v61, v47);
  }
  v50 = *(_QWORD *)&v101.m256_f32[4];
  if ( *(_QWORD *)&v101.m256_f32[6] < 8ui64 )
    v51 = &v101;
  else
    v51 = *(__m256 **)v101.m256_f32;
  if ( *(_QWORD *)&v105.m256_f32[6] >= *(_QWORD *)&v101.m256_f32[4] )
  {
    if ( *(_QWORD *)&v105.m256_f32[6] < 8ui64 )
      v59 = (__m256i *)&v105;
    else
      v59 = *(__m256i **)v105.m256_f32;
    *(_QWORD *)&v105.m256_f32[4] = *(_QWORD *)&v101.m256_f32[4];
    sub_7FF61F871010(v59, v51, 2i64 * *(_QWORD *)&v101.m256_f32[4]);
    v59->m256i_i16[v50] = 0;
  }
  else
  {
    sub_7FF61F226710(&v105, *(_QWORD *)&v101.m256_f32[4], _R8, v51);
  }
LABEL_111:
  if ( *(_QWORD *)&v101.m256_f32[6] >= 8ui64 )
  {
    v64 = *(_QWORD *)v101.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v101.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v101.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v101.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v64 = *(_QWORD *)(*(_QWORD *)v101.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v64);
  }
  v97 = v105;
  *(_QWORD *)&v105.m256_f32[4] = 0i64;
  *(_QWORD *)&v105.m256_f32[6] = 7i64;
  LOWORD(v105.m256_f32[0]) = 0;
  if ( v106 == 1 )
  {
LABEL_117:
    if ( *(_QWORD *)&v105.m256_f32[6] >= 8ui64 )
    {
      v65 = *(_QWORD *)v105.m256_f32;
      if ( (unsigned __int64)(2i64 * *(_QWORD *)&v105.m256_f32[6] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(*(_QWORD *)v105.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v105.m256_f32 - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v65 = *(_QWORD *)(*(_QWORD *)v105.m256_f32 - 8i64);
      }
      sub_7FF61F55F4AC(v65);
    }
  }
LABEL_122:
  if ( v46 )
  {
    if ( *(_QWORD *)&v97.m256_f32[4]
      && (*(_QWORD *)&v97.m256_f32[6] < 8ui64 ? (v66 = (__m256i *)&v97) : (v66 = *(__m256i **)v97.m256_f32),
          v69 = &v66->m256i_i8[2 * *(_QWORD *)&v97.m256_f32[4]],
          LOWORD(_R8) = 46,
          v70 = sub_7FF61F579240(v66, v69, _R8),
          _CL = v70 != (_QWORD)v69,
          v73 = v70 - (_QWORD)v66,
          v73 != -2 && _CL) )
    {
      __asm { rcr     r9b, cl }
      v96[4] = &v112;
      HIBYTE(_R9) = BYTE1(v7);
      LOBYTE(_R9) = __ROL1__(v7, (unsigned __int8)&v99 + 48);
      _RCX = &v114;
      __asm { rcl     r9w, cl }
      sub_7FF61F24E070(&v114, &v97, 0i64, v73 >> 1);
      v98 = v114;
      LOBYTE(v99) = 1;
      if ( *(_QWORD *)&v97.m256_f32[6] >= 8ui64 )
      {
        v87 = *(_QWORD *)v97.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v97.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v97.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v97.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v87 = *(_QWORD *)(*(_QWORD *)v97.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v87);
      }
    }
    else
    {
      v98 = v97;
      LOBYTE(v99) = 1;
    }
    if ( *(_QWORD *)&v98.m256_f32[6] < 8ui64 )
      v74 = &v98;
    else
      v74 = *(__m256 **)v98.m256_f32;
    v75 = *(_QWORD *)&v98.m256_f32[4];
    a2[2] = (char *)&off_7FF61FA4D0F0;
    v76 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                    &off_7FF61FA4D0F0,
                    0i64,
                    2i64);
    *a2 = v76;
    a2[3] = (char *)1;
    *(_WORD *)v76 = 0;
    v77 = 2 * v75;
    if ( (unsigned __int64)(v75 + 1) < 2 )
    {
      if ( !v75 )
      {
LABEL_163:
        a2[1] = (char *)v75;
        v68 = &v76[v77];
        goto LABEL_164;
      }
    }
    else
    {
      v78 = ((unsigned __int64)(v75 + 1) >> 1) + v75 + 1;
      if ( v78 >= 2 )
      {
        v96[7] = a2;
        v96[6] = v76;
        v76 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                        &off_7FF61FA4D0F0,
                        v76,
                        2 * v78);
        *a2 = v76;
        a2[3] = (char *)v78;
      }
    }
    if ( v77 < 8 || (unsigned __int64)(v76 - (char *)v74) < 0x20 )
    {
      v80 = v74;
      v81 = v76;
      v82 = 2 * v75;
    }
    else
    {
      if ( v77 >= 0x20 )
      {
        v79 = v77 & 0xFFFFFFFFFFFFFFE0ui64;
        v88 = 0i64;
        do
        {
          v89 = *(_OWORD *)&v74[v88 / 0x20].m256_f32[4];
          *(_OWORD *)&v76[v88] = *(_OWORD *)v74[v88 / 0x20].m256_f32;
          *(_OWORD *)&v76[v88 + 16] = v89;
          v88 += 32i64;
        }
        while ( v79 != v88 );
        if ( v77 == v79 )
          goto LABEL_163;
        if ( (v75 & 0xC) == 0 )
        {
          v82 = v77 & 0x1E;
          v81 = &v76[v79];
          v80 = (__m256 *)((char *)v74 + v79);
          goto LABEL_156;
        }
      }
      else
      {
        v79 = 0i64;
      }
      v90 = v77 & 0xFFFFFFFFFFFFFFF8ui64;
      v80 = (__m256 *)((char *)v74 + (v77 & 0xFFFFFFFFFFFFFFF8ui64));
      v81 = &v76[v77 & 0xFFFFFFFFFFFFFFF8ui64];
      v82 = v77 & 6;
      do
      {
        *(_QWORD *)&v76[v79] = *(_QWORD *)((char *)v74->m256_f32 + v79);
        v79 += 8i64;
      }
      while ( v90 != v79 );
      if ( v77 == v90 )
        goto LABEL_163;
    }
LABEL_156:
    v91 = v82 - 1;
    if ( (v82 & 6) != 0 )
    {
      v92 = 0i64;
      do
      {
        v81[v92] = *((_BYTE *)v80->m256_f32 + v92);
        ++v92;
      }
      while ( (v82 & 6) != v92 );
      v80 = (__m256 *)((char *)v80 + v92);
      v81 += v92;
      v82 -= v92;
    }
    if ( v91 >= 7 )
    {
      v93 = 0i64;
      v94 = (int)v76;
      LOWORD(v94) = -(__int16)v76;
      _bittestandreset64(&v94, (unsigned __int64)v96);
      do
      {
        v81[v93] = LOBYTE(v80->m256_f32[v93 / 4]);
        v81[v93 + 1] = BYTE1(v80->m256_f32[v93 / 4]);
        v81[v93 + 2] = BYTE2(v80->m256_f32[v93 / 4]);
        v81[v93 + 3] = HIBYTE(v80->m256_f32[v93 / 4]);
        v81[v93 + 4] = LOBYTE(v80->m256_f32[v93 / 4 + 1]);
        v81[v93 + 5] = BYTE1(v80->m256_f32[v93 / 4 + 1]);
        v81[v93 + 6] = BYTE2(v80->m256_f32[v93 / 4 + 1]);
        v81[v93 + 7] = HIBYTE(v80->m256_f32[v93 / 4 + 1]);
        v93 += 8i64;
      }
      while ( v82 != v93 );
    }
    goto LABEL_163;
  }
  *(_OWORD *)a2 = 0i64;
  a2[2] = (char *)&off_7FF61FA4D0F0;
  a2[3] = 0i64;
  __asm { rcr     r8d, 88h }
  v68 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                  &off_7FF61FA4D0F0,
                  0i64,
                  2i64);
  *a2 = v68;
  a2[3] = (char *)1;
LABEL_164:
  *(_WORD *)v68 = 0;
  sub_7FF61F216950(&v98);
  return a2;
}
