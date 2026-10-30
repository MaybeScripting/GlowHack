// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3578A0(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  void **v4; // rsi
  int v5; // esi
  void **v6; // rcx
  __int64 v7; // rax
  void **v8; // rcx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rsi
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  int v31; // ebx
  __int64 v32; // rdi
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rsi
  bool v38; // al
  __int64 v39; // rcx
  void (__fastcall **v40)(__int64, __int64); // rax
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int16 v45; // si
  __int128 *v46; // r8
  void (__fastcall ***v47)(_QWORD, __int64); // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // edi
  __int64 v54; // rcx
  int v55; // eax
  int v56; // eax
  __int128 *v57; // r14
  unsigned __int64 v58; // r15
  __int64 v59; // rsi
  int v60; // ecx
  int v61; // edx
  __int64 v62; // rdi
  __int64 v63; // rax
  unsigned __int64 v64; // rbx
  __int64 v65; // rcx
  int v66; // edi
  __int128 *v67; // rax
  __int64 v68; // rcx
  int *v69; // rax
  char v70; // bl
  __int64 (__fastcall *v71)(__int64); // rax
  unsigned __int64 v72; // rcx
  int **v73; // rdi
  int *v74; // rax
  int v75; // ecx
  __int16 *v76; // rcx
  __int16 v77; // cx
  __int64 (__fastcall *v78)(int **); // rax
  __int64 (__fastcall *v79)(int **); // rax
  int *v80; // rcx
  char v81; // si
  __int64 v82; // rcx
  __int64 v83; // rdi
  __int64 v84; // rsi
  __int64 v85; // rsi
  unsigned __int64 v86; // r14
  __int128 *v87; // rax
  int v88; // eax
  __int64 v89; // rcx
  int *v90; // rax
  _OWORD *v91; // rdx
  __int128 v92; // xmm1
  __int64 v93; // rcx
  void (__fastcall *v94)(__int64); // rax
  __int64 v95; // r15
  __int64 v96; // rcx
  __int64 v97; // rax
  unsigned __int64 v98; // rbx
  __int64 v99; // rcx
  bool v100; // al
  __int64 v101; // rcx
  void (__fastcall **v102)(__int64, __int64); // rax
  __int64 v103; // rsi
  void (__fastcall ***v104)(_QWORD, __int64); // rax
  __int64 v105; // rcx
  __int64 v106; // rcx
  const char *v108; // rdx
  const char *v109; // r8
  const char *v110; // rdx
  const char *v111; // r8
  const char *v112; // rdx
  const char *v113; // r8
  __int64 v114; // [rsp+5F8h] [rbp-68h]
  __int64 v115[3]; // [rsp+608h] [rbp-58h] BYREF
  unsigned __int64 v116; // [rsp+620h] [rbp-40h]
  __int128 *v117; // [rsp+628h] [rbp-38h] BYREF
  void **v118; // [rsp+630h] [rbp-30h]
  __int128 v119; // [rsp+638h] [rbp-28h]
  __int64 v120[4]; // [rsp+648h] [rbp-18h] BYREF
  __int128 v121; // [rsp+668h] [rbp+8h]
  char v122; // [rsp+678h] [rbp+18h]
  __int128 v123; // [rsp+680h] [rbp+20h]
  char v124; // [rsp+690h] [rbp+30h]
  _QWORD v125[3]; // [rsp+698h] [rbp+38h] BYREF
  unsigned __int64 v126; // [rsp+6B0h] [rbp+50h]
  char v127; // [rsp+6B8h] [rbp+58h]
  __int128 v128; // [rsp+6C0h] [rbp+60h] BYREF
  __int64 v129; // [rsp+6D0h] [rbp+70h]
  __int64 v130; // [rsp+6D8h] [rbp+78h]
  __int64 v131[2]; // [rsp+6E0h] [rbp+80h] BYREF
  char v132[8]; // [rsp+6F0h] [rbp+90h] BYREF
  __int64 v133; // [rsp+6F8h] [rbp+98h]
  __int128 v134[4]; // [rsp+700h] [rbp+A0h] BYREF
  __int128 v135; // [rsp+740h] [rbp+E0h] BYREF
  __int128 v136; // [rsp+750h] [rbp+F0h]
  __int128 v137; // [rsp+760h] [rbp+100h]
  __int128 v138; // [rsp+770h] [rbp+110h]
  __int128 v139; // [rsp+780h] [rbp+120h]
  __int128 v140; // [rsp+790h] [rbp+130h]
  __int64 v141; // [rsp+7A0h] [rbp+140h]
  __int64 v142; // [rsp+7A8h] [rbp+148h]
  __int64 v143; // [rsp+7B0h] [rbp+150h]
  int v144; // [rsp+7B8h] [rbp+158h]
  unsigned int v145; // [rsp+7BCh] [rbp+15Ch]
  char v146; // [rsp+7C0h] [rbp+160h]
  int v147; // [rsp+7C4h] [rbp+164h]
  bool v148; // [rsp+7C8h] [rbp+168h]
  __int64 *v149; // [rsp+7D0h] [rbp+170h]
  int v150; // [rsp+7ECh] [rbp+18Ch]
  void **v151; // [rsp+7F0h] [rbp+190h] BYREF
  __int128 v152; // [rsp+7F8h] [rbp+198h]
  unsigned __int64 v153; // [rsp+808h] [rbp+1A8h] BYREF
  __int128 v154; // [rsp+810h] [rbp+1B0h] BYREF
  __int128 v155; // [rsp+820h] [rbp+1C0h]
  __int128 v156; // [rsp+830h] [rbp+1D0h] BYREF
  __int128 v157; // [rsp+840h] [rbp+1E0h]
  __int128 v158; // [rsp+850h] [rbp+1F0h] BYREF
  __int64 v159; // [rsp+860h] [rbp+200h]
  __int64 v160; // [rsp+868h] [rbp+208h]
  char v161[20]; // [rsp+870h] [rbp+210h]
  char v162; // [rsp+884h] [rbp+224h]
  __int64 v163; // [rsp+888h] [rbp+228h]
  int v164; // [rsp+8A4h] [rbp+244h]
  void *v165; // [rsp+8A8h] [rbp+248h] BYREF
  __int128 v166; // [rsp+8B0h] [rbp+250h]
  int v167; // [rsp+8C0h] [rbp+260h]
  __int128 v168; // [rsp+8C8h] [rbp+268h]
  __int128 v169; // [rsp+8D8h] [rbp+278h]
  char v170[26]; // [rsp+8E8h] [rbp+288h] BYREF
  void **v171; // [rsp+908h] [rbp+2A8h] BYREF
  bool v172; // [rsp+910h] [rbp+2B0h]
  __int64 v173; // [rsp+918h] [rbp+2B8h]
  __int128 v174; // [rsp+920h] [rbp+2C0h] BYREF
  unsigned __int64 v175; // [rsp+930h] [rbp+2D0h]
  unsigned __int64 v176; // [rsp+938h] [rbp+2D8h]
  __int64 v177; // [rsp+948h] [rbp+2E8h] BYREF
  int v178; // [rsp+950h] [rbp+2F0h]
  char v179; // [rsp+957h] [rbp+2F7h]
  __int64 v180; // [rsp+958h] [rbp+2F8h]

  v180 = -2i64;
  v128 = 0i64;
  v129 = 0i64;
  v177 = 0i64;
  v3 = ((__int64 (__fastcall *)(void *))loc_7FF61F362AFC)(&unk_7FF61F992160);
  v4 = (void **)&v151;
  sub_7FF61F21FEB0(&v151, v3);
  *(_QWORD *)&v134[0] = 0i64;
  if ( v153 >= 8 )
    v4 = v151;
  v5 = sub_7FF61F38EE46(-2147483647i64, v4, 0i64, 131359i64, v114);
  if ( !v5 )
  {
    if ( v177
      && ((unsigned __int64)(v177 + 0x80000000i64) > 7 || v177 == -2147483642)
      && v177 != -2147483568
      && v177 != -2147483552 )
    {
      sub_7FF61F27843B(v177);
    }
    v177 = *(_QWORD *)&v134[0];
  }
  if ( v153 >= 8 )
  {
    v6 = v151;
    if ( 2 * v153 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)(v151 - 1) - (_BYTE *)*(v151 - 1)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v6 = (void **)*(v151 - 1);
    }
    sub_7FF61F55F4AC(v6);
  }
  if ( v5 )
  {
    v178 = 0;
    goto LABEL_181;
  }
  v7 = sub_7FF61FC71F00((__int64)&unk_7FF61F99218A);
  sub_7FF61F21FEB0(&v151, v7);
  sub_7FF61F3A9C00(&v177, v125, &v151);
  if ( v153 >= 8 )
  {
    v8 = v151;
    if ( 2 * v153 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)((char *)(v151 - 1) - (_BYTE *)*(v151 - 1)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v8 = (void **)*(v151 - 1);
    }
    sub_7FF61F55F4AC(v8);
  }
  v9 = v127;
  if ( v127 != 1 )
  {
    v178 = 0;
    goto LABEL_175;
  }
  v10 = sub_7FF6202C3AEA(&unk_7FF61F99219E);
  if ( v127 != 1 )
    sub_7FF61F3AA0F0(v11);
  v12 = v115;
  sub_7FF61F299E60(v115, v125, v10);
  if ( v116 >= 8 )
    v12 = (__int64 *)v115[0];
  v151 = (void **)&unk_7FF61F992224;
  *((_QWORD *)&v152 + 1) = &unk_7FF61F99222C;
  v166 = 0i64;
  v167 = 0;
  v168 = 0i64;
  v169 = 0i64;
  memset(v170, 0, sizeof(v170));
  v165 = &unk_7FF61F992248;
  v164 = 160;
  *(_QWORD *)&v152 = 0i64;
  sub_7FF61F3AA590(&v165, &v153);
  *(_QWORD *)((char *)&v152 + *(int *)(*((_QWORD *)&v152 + 1) + 4i64) + 8) = &unk_7FF61F992250;
  *(_DWORD *)((char *)&v152 + *(int *)(*((_QWORD *)&v152 + 1) + 4i64) + 4) = *(_DWORD *)(*((_QWORD *)&v152 + 1) + 4i64)
                                                                           - 16;
  *(void ***)((char *)&v151 + *((int *)v151 + 1)) = (void **)&unk_7FF61F992240;
  *(int *)((char *)&v150 + *((int *)v151 + 1)) = *((_DWORD *)v151 + 1) - 32;
  *(void ***)((char *)&v151 + *((int *)v151 + 1)) = (void **)&unk_7FF61F992238;
  *(int *)((char *)&v150 + *((int *)v151 + 1)) = *((_DWORD *)v151 + 1) - 184;
  v153 = (unsigned __int64)&unk_7FF61F9922E0;
  v154 = 0i64;
  v155 = 0i64;
  v156 = 0i64;
  v157 = 0i64;
  v158 = 0i64;
  v159 = 0i64;
  v13 = sub_7FF61F55F470(16i64);
  v173 = a2;
  LOBYTE(v14) = 1;
  *(_QWORD *)(v13 + 8) = sub_7FF61F5603D0(v14);
  v160 = v13;
  v153 = (unsigned __int64)&unk_7FF61F992260;
  v162 = 0;
  v161[10] = 0;
  *(_QWORD *)&v155 = &v154;
  *((_QWORD *)&v155 + 1) = (char *)&v154 + 8;
  *(_QWORD *)&v157 = &v156;
  *((_QWORD *)&v157 + 1) = (char *)&v156 + 8;
  *((_QWORD *)&v158 + 1) = &v158;
  v159 = (__int64)&v158 + 4;
  *(_QWORD *)&v158 = 0i64;
  v154 = 0i64;
  v156 = 0i64;
  v163 = 0i64;
  *(_QWORD *)&v161[12] = 0i64;
  *(_QWORD *)v161 = 0i64;
  v15 = sub_7FF61F5605D0(v12, 3i64, 64i64);
  if ( v15 )
  {
    v162 = 1;
    v161[10] = 0;
    *(_QWORD *)&v155 = &v154;
    *((_QWORD *)&v155 + 1) = (char *)&v154 + 8;
    *(_QWORD *)&v157 = &v156;
    *((_QWORD *)&v157 + 1) = (char *)&v156 + 8;
    *((_QWORD *)&v158 + 1) = &v158;
    v159 = (__int64)&v158 + 4;
    *(_QWORD *)&v158 = 0i64;
    v154 = 0i64;
    v156 = 0i64;
    v163 = v15;
    *(_QWORD *)&v161[12] = 0i64;
    *(_QWORD *)v161 = 0i64;
    *((_QWORD *)&v134[0] + 1) = *(_QWORD *)(v160 + 8);
    (*(void (__fastcall **)(__int64))(**((_QWORD **)&v134[0] + 1) + 8i64))(v16);
    v17 = sub_7FF61F5C3500(v134);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24i64))(v17) )
    {
      v17 = 0i64;
    }
    else
    {
      *(_QWORD *)&v155 = &v154;
      *((_QWORD *)&v155 + 1) = (char *)&v154 + 8;
      *(_QWORD *)&v157 = &v156;
      *((_QWORD *)&v157 + 1) = (char *)&v156 + 8;
      *((_QWORD *)&v158 + 1) = &v158;
      v159 = (__int64)&v158 + 4;
      *(_QWORD *)&v158 = 0i64;
      v154 = 0i64;
      v156 = 0i64;
    }
    a2 = v173;
    *(_QWORD *)v161 = v17;
    v18 = DWORD2(v134[0]);
    if ( *((_QWORD *)&v134[0] + 1) )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v134[0] + 1)
                                                                                      + 16i64))(*((_QWORD *)&v134[0] + 1));
      if ( v21 )
        (**v21)(v21, 1i64);
    }
  }
  else
  {
    v18 = *(_DWORD *)((char *)&v152 + *((int *)v151 + 1) + 12);
    v19 = (4 * (*(_QWORD *)((char *)&v156 + *((int *)v151 + 1) + 8) == 0i64)) | *(_DWORD *)((_BYTE *)&v152
                                                                                          + *((int *)v151 + 1)
                                                                                          + 8) & 0x15 | 2;
    *(_DWORD *)((char *)&v152 + *((int *)v151 + 1) + 8) = v19;
    v20 = v18 & v19;
    if ( v20 )
    {
      v112 = "ios_base::failbit set";
      if ( (v18 & 2) == 0 )
        v112 = "ios_base::eofbit set";
      v113 = "ios_base::badbit set";
      if ( (v20 & 4) == 0 )
        v113 = v112;
      LODWORD(v117) = 1;
      v118 = &off_7FF61F98A8F0;
      sub_7FF61F222B30(v134, &v117, v113);
      *(_QWORD *)&v134[0] = &unk_7FF61F98A958;
      sub_7FF61F7EAA78(v134, &_TI5_AVfailure_ios_base_std__);
      goto LABEL_212;
    }
    a2 = v173;
  }
  v22 = *((int *)v151 + 1);
  LOBYTE(v18) = (*((_BYTE *)&v152 + v22 + 8) & 6) == 0;
  v178 = v18;
  if ( !(_BYTE)v18 )
    goto LABEL_169;
  v23 = sub_7FF61FAB2FDD();
  v130 = 0i64;
  LOBYTE(v24) = 1;
  v133 = sub_7FF61F5603D0(v24);
  v131[0] = sub_7FF61F5BECD8(v132);
  v131[1] = sub_7FF61F5BBE70(v132);
  v25 = sub_7FF61F843530(v23);
  *(_QWORD *)&v134[0] = v23;
  *((_QWORD *)&v134[0] + 1) = v23;
  *(_QWORD *)&v134[1] = v23 + 2 * v25;
  memset((char *)&v134[1] + 8, 0, 40);
  v26 = sub_7FF61F55F470(48i64);
  *(_DWORD *)(v26 + 8) = 20;
  *(_OWORD *)(v26 + 12) = 0i64;
  *(_DWORD *)(v26 + 28) = 0;
  *(_QWORD *)v26 = &unk_7FF61F992358;
  *(_OWORD *)(v26 + 32) = 0i64;
  *(_QWORD *)&v135 = v26;
  *((_QWORD *)&v135 + 1) = v26;
  LODWORD(v136) = 1;
  *((_QWORD *)&v136 + 1) = v131;
  *(_QWORD *)&v137 = 0x400000100i64;
  *((_QWORD *)&v137 + 1) = v131;
  LODWORD(v138) = 1;
  LODWORD(v139) = 142040571;
  sub_7FF61F3AB7B0(v134);
  v27 = sub_7FF61F55F470(40i64);
  *(_DWORD *)(v27 + 8) = 13;
  *(_QWORD *)(v27 + 12) = 0i64;
  *(_DWORD *)(v27 + 20) = 0;
  *(_QWORD *)v27 = &unk_7FF61F992388;
  *(_DWORD *)(v27 + 32) = 0;
  v28 = *((_QWORD *)&v135 + 1);
  *(_QWORD *)(v27 + 24) = *((_QWORD *)&v135 + 1);
  v29 = *(_QWORD *)(v28 + 16);
  if ( v29 )
  {
    *(_QWORD *)(v27 + 16) = v29;
    *(_QWORD *)(v29 + 24) = v27;
    v28 = *((_QWORD *)&v135 + 1);
  }
  *(_QWORD *)(v28 + 16) = v27;
  *((_QWORD *)&v135 + 1) = v27;
  sub_7FF61F3ABA90(v134);
  if ( *(_QWORD *)&v134[0] != *(_QWORD *)&v134[1] )
LABEL_212:
    sub_7FF61F561FB8(14i64);
  v30 = *(_DWORD *)(v27 + 8) - 8;
  v31 = 14;
  if ( v30 <= 3 )
    v31 = dword_7FF61F9938B8[v30];
  v32 = sub_7FF61F55F470(40i64);
  *(_DWORD *)(v32 + 8) = v31;
  *(_QWORD *)(v32 + 12) = 0i64;
  *(_DWORD *)(v32 + 20) = 0;
  *(_QWORD *)v32 = &unk_7FF61F992650;
  *(_QWORD *)(v32 + 32) = v27;
  v33 = *((_QWORD *)&v135 + 1);
  *(_QWORD *)(v32 + 24) = *((_QWORD *)&v135 + 1);
  v34 = *(_QWORD *)(v33 + 16);
  if ( v34 )
  {
    *(_QWORD *)(v32 + 16) = v34;
    *(_QWORD *)(v34 + 24) = v32;
    v33 = *((_QWORD *)&v135 + 1);
  }
  *(_QWORD *)(v33 + 16) = v32;
  *((_QWORD *)&v135 + 1) = v32;
  v35 = sub_7FF61F55F470(32i64);
  *(_QWORD *)v35 = &unk_7FF61F992360;
  *(_DWORD *)(v35 + 8) = 21;
  *(_QWORD *)(v35 + 12) = 0i64;
  *(_DWORD *)(v35 + 20) = 0;
  *(_QWORD *)(v35 + 24) = v32;
  v36 = *(_QWORD *)(v32 + 16);
  if ( v36 )
  {
    *(_QWORD *)(v35 + 16) = v36;
    *(_QWORD *)(v36 + 24) = v35;
    v32 = *((_QWORD *)&v135 + 1);
  }
  *(_QWORD *)(v32 + 16) = v35;
  *((_QWORD *)&v135 + 1) = v35;
  v37 = v135;
  *(_DWORD *)(v135 + 32) = v138;
  *(_DWORD *)(v37 + 40) = DWORD2(v134[1]) + 1;
  sub_7FF61F3ABE00(v37, 0i64, 0i64);
  _InterlockedIncrement((volatile signed __int32 *)(v37 + 44));
  if ( v130 )
  {
    v38 = _InterlockedDecrement((volatile signed __int32 *)(v130 + 44)) == 0;
    v39 = v130;
    if ( v38 && v130 != 0 )
    {
      do
      {
        v40 = *(void (__fastcall ***)(__int64, __int64))v39;
        v41 = *(_QWORD *)(v39 + 16);
        *(_QWORD *)(v39 + 16) = 0i64;
        (*v40)(v39, 1i64);
        v39 = v41;
      }
      while ( v41 );
    }
  }
  v130 = v37;
  v42 = *(_QWORD *)&v134[2];
  if ( *(_QWORD *)&v134[2] )
  {
    if ( *(_QWORD *)&v134[3] - *(_QWORD *)&v134[2] >= 0x1000ui64 )
    {
      if ( (unsigned __int64)(*(_QWORD *)&v134[2] - 8i64 - *(_QWORD *)(*(_QWORD *)&v134[2] - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v42 = *(_QWORD *)(*(_QWORD *)&v134[2] - 8i64);
    }
    sub_7FF61F55F4AC(v42);
  }
  v174 = 0i64;
  v175 = 0i64;
  v176 = 7i64;
  while ( 2 )
  {
    *((_QWORD *)&v134[0] + 1) = *(_QWORD *)(*(_QWORD *)((char *)&v156 + *((int *)v151 + 1)) + 8i64);
    (*(void (__fastcall **)(__int64))(**((_QWORD **)&v134[0] + 1) + 8i64))(v42);
    v43 = sub_7FF61F5BBE70(v134);
    LOBYTE(v44) = 10;
    v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v43 + 96i64))(v43, v44);
    if ( *((_QWORD *)&v134[0] + 1) )
    {
      v47 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v134[0] + 1)
                                                                                      + 16i64))(*((_QWORD *)&v134[0] + 1));
      if ( v47 )
        (**v47)(v47, 1i64);
    }
    v171 = (void **)&v151;
    v48 = *((int *)v151 + 1);
    v49 = *(_QWORD *)((char *)&v156 + v48 + 8);
    if ( v49 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8i64))(v49);
      v48 = *((int *)v151 + 1);
    }
    if ( *(_DWORD *)((char *)&v152 + v48 + 8) )
    {
      v50 = (4 * (*(_QWORD *)((char *)&v156 + v48 + 8) == 0i64)) | *(_DWORD *)((_BYTE *)&v152 + v48 + 8) & 0x15 | 2;
      *(_DWORD *)((char *)&v152 + v48 + 8) = v50;
      v51 = *(_DWORD *)((char *)&v152 + v48 + 12);
      v52 = v51 & v50;
      if ( !v52 )
      {
        v172 = 0;
        v53 = 2;
        goto LABEL_66;
      }
      goto LABEL_196;
    }
    v65 = *(_QWORD *)((char *)&v157 + v48);
    if ( v65 )
    {
      sub_7FF61F3AF930(v65);
      v172 = *(_DWORD *)((char *)&v152 + *((int *)v151 + 1) + 8) == 0;
      v53 = 2;
      if ( !v172 )
        goto LABEL_66;
    }
    else
    {
      v172 = 1;
    }
    v175 = 0i64;
    v67 = &v174;
    if ( v176 >= 8 )
      v67 = (__int128 *)v174;
    *(_WORD *)v67 = 0;
    v68 = *(_QWORD *)((char *)&v156 + *((int *)v151 + 1) + 8);
    v69 = **(int ***)(v68 + 56);
    if ( v69 && **(int **)(v68 + 80) > 0 )
    {
      v70 = 0;
      LODWORD(v69) = *(unsigned __int16 *)v69;
    }
    else
    {
      v71 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v68 + 48i64);
      v179 = 0;
      LODWORD(v69) = v71(v68);
      v70 = 0;
    }
    while ( 1 )
    {
      if ( (_WORD)v69 == 0xFFFF )
      {
        v88 = 1;
        goto LABEL_137;
      }
      if ( (_WORD)v69 == v45 )
      {
        v89 = *(_QWORD *)((char *)&v156 + *((int *)v151 + 1) + 8);
        if ( **(_QWORD **)(v89 + 56) && (v90 = *(int **)(v89 + 80), *v90 > 0) )
        {
          --*v90;
          **(_QWORD **)(v89 + 56) += 2i64;
          v53 = 0;
        }
        else
        {
          v94 = *(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 56i64);
          v179 = 1;
          v53 = 0;
          v94(v89);
        }
        goto LABEL_66;
      }
      v72 = v175;
      if ( v175 > 0x7FFFFFFFFFFFFFFDi64 )
        break;
      if ( v175 >= v176 )
      {
        v179 = v70 & 1;
        sub_7FF61F29F640(&v174, 1i64, v46, (unsigned int)v69);
      }
      else
      {
        ++v175;
        v46 = &v174;
        if ( v176 >= 8 )
          v46 = (__int128 *)v174;
        *((_WORD *)v46 + v72) = (_WORD)v69;
        *((_WORD *)v46 + v72 + 1) = 0;
      }
      v73 = *(int ***)((char *)&v156 + *((int *)v151 + 1) + 8);
      if ( !*(_QWORD *)v73[7] )
      {
LABEL_106:
        v78 = (__int64 (__fastcall *)(int **))*((_QWORD *)*v73 + 7);
        v179 = 1;
        LODWORD(v69) = v78(v73);
        v77 = (__int16)v69;
        goto LABEL_107;
      }
      v74 = v73[10];
      v75 = *v74;
      if ( *v74 >= 2 )
      {
        *v74 = v75 - 1;
        v80 = v73[7];
        v69 = (int *)(*(_QWORD *)v80 + 2i64);
        *(_QWORD *)v80 = v69;
        v70 = 1;
        LODWORD(v69) = *(unsigned __int16 *)v69;
      }
      else
      {
        if ( v75 != 1 )
          goto LABEL_106;
        *v74 = 0;
        v69 = v73[7];
        v76 = *(__int16 **)v69;
        *(_QWORD *)v69 += 2i64;
        v77 = *v76;
LABEL_107:
        LOWORD(v69) = -1;
        v70 = 1;
        if ( v77 != -1 )
        {
          v69 = *(int **)v73[7];
          if ( v69 && *v73[10] > 0 )
          {
            v70 = 1;
            LODWORD(v69) = *(unsigned __int16 *)v69;
          }
          else
          {
            v79 = (__int64 (__fastcall *)(int **))*((_QWORD *)*v73 + 6);
            v179 = 1;
            LODWORD(v69) = v79(v73);
          }
        }
      }
    }
    v88 = 2;
LABEL_137:
    v53 = v88 | 2;
    if ( (v70 & 1) != 0 )
      v53 = v88;
LABEL_66:
    v54 = *((int *)v151 + 1);
    v55 = (4 * (*(_QWORD *)((char *)&v156 + v54 + 8) == 0i64)) | v53 | *(_DWORD *)((_BYTE *)&v152 + v54 + 8) & 0x17;
    *(_DWORD *)((char *)&v152 + v54 + 8) = v55;
    v56 = *(_DWORD *)((_BYTE *)&v152 + v54 + 12) & v55;
    if ( v56 )
    {
      v108 = "ios_base::failbit set";
      if ( (v56 & 2) == 0 )
        v108 = "ios_base::eofbit set";
      v109 = "ios_base::badbit set";
      if ( (v56 & 4) == 0 )
        v109 = v108;
      LODWORD(v117) = 1;
      v118 = &off_7FF61F98A8F0;
      sub_7FF61F222B30(v134, &v117, v109);
      *(_QWORD *)&v134[0] = &unk_7FF61F98A958;
      LOBYTE(v52) = sub_7FF61F7EAA78(v134, &_TI5_AVfailure_ios_base_std__);
LABEL_196:
      v110 = "ios_base::failbit set";
      if ( (v51 & 2) == 0 )
        v110 = "ios_base::eofbit set";
      v111 = "ios_base::badbit set";
      if ( (v52 & 4) == 0 )
        v111 = v110;
      LODWORD(v117) = 1;
      v118 = &off_7FF61F98A8F0;
      sub_7FF61F222B30(v134, &v117, v111);
      *(_QWORD *)&v134[0] = &unk_7FF61F98A958;
      sub_7FF61F7EAA78(v134, &_TI5_AVfailure_ios_base_std__);
LABEL_201:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    v42 = *(__int64 *)((char *)v171 + *((int *)*v171 + 1) + 72);
    a2 = v173;
    if ( v42 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16i64))(v42);
    if ( (*((_BYTE *)&v152 + *((int *)v151 + 1) + 8) & 6) == 0 )
    {
      v117 = 0i64;
      LOBYTE(v118) = 0;
      v121 = 0i64;
      v122 = 0;
      v123 = 0i64;
      v124 = 0;
      memset(v120, 0, 25);
      v119 = 0i64;
      v57 = &v174;
      if ( v176 >= 8 )
        v57 = (__int128 *)v174;
      if ( !v130 )
        continue;
      v58 = v175;
      v59 = (__int64)v57 + 2 * v175;
      v60 = *(_DWORD *)(v130 + 32);
      v61 = *(_DWORD *)(v130 + 40);
      v140 = 0i64;
      v139 = 0i64;
      v138 = 0i64;
      v137 = 0i64;
      v136 = 0i64;
      v135 = 0i64;
      memset(v134, 0, sizeof(v134));
      v141 = v59;
      v142 = (__int64)v57;
      v143 = v130;
      v144 = v60;
      v145 = 0;
      v146 = 0;
      v147 = v61;
      v148 = (*(_BYTE *)(v130 + 12) & 8) != 0;
      v149 = v131;
      if ( *(_DWORD *)(v130 + 36) )
      {
        v62 = 16i64 * *(unsigned int *)(v130 + 36);
        if ( *(_DWORD *)(v130 + 36) < 0x100u )
        {
          v64 = sub_7FF61F55F470(v62);
        }
        else
        {
          v63 = sub_7FF61F55F470(v62 + 39);
          v64 = (v63 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v64 - 8) = v63;
        }
        sub_7FF61F8716B0(v64, 0i64);
        *(_QWORD *)&v139 = v64;
        *((_QWORD *)&v139 + 1) = v62 + v64;
        *(_QWORD *)&v140 = v62 + v64;
      }
      if ( (unsigned __int8)sub_7FF61F3AFD50(v134, &v117) )
        goto LABEL_114;
      if ( !v58 )
        goto LABEL_115;
      v145 = v145 & 0xFFFFDEFF | 0x100;
      v66 = (int)v57;
      while ( 1 )
      {
        sub_7FF61F3B0240((unsigned int)v134, (unsigned int)&v171, v66 + 2, v59, 0i64);
        v66 = (int)v171;
        if ( (void **)v59 == v171 )
          break;
        v142 = (__int64)v171;
        if ( (unsigned __int8)sub_7FF61F3AFD50(v134, &v117) )
          goto LABEL_114;
      }
      v142 = v59;
      if ( (unsigned __int8)sub_7FF61F3AFD50(v134, &v117) )
      {
LABEL_114:
        v117 = v57;
        v120[1] = (__int64)v57;
        LOBYTE(v120[3]) = v120[2] != (_QWORD)v57;
        v81 = 1;
      }
      else
      {
LABEL_115:
        v81 = 0;
      }
      v82 = v139;
      if ( (_QWORD)v139 )
      {
        if ( (_QWORD)v140 - (_QWORD)v139 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)(v139 - 8 - *(_QWORD *)(v139 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v82 = *(_QWORD *)(v139 - 8);
        }
        sub_7FF61F55F4AC(v82);
        v139 = 0i64;
        *(_QWORD *)&v140 = 0i64;
      }
      sub_7FF61F3B0730(&v135);
      sub_7FF61F3B0730(v134);
      v42 = v119;
      if ( !v81 || *((_QWORD *)&v119 + 1) - (_QWORD)v119 != 48i64 )
        goto LABEL_146;
      if ( !*(_BYTE *)(v119 + 40) )
      {
        memset(v134, 0, 24);
LABEL_133:
        *((_QWORD *)&v134[1] + 1) = 7i64;
        v87 = v134;
        goto LABEL_134;
      }
      v83 = *(_QWORD *)(v119 + 24);
      v84 = *(_QWORD *)(v119 + 32);
      memset(v134, 0, 32);
      if ( v83 == v84 )
        goto LABEL_133;
      v85 = v84 - v83;
      v86 = v85 >> 1;
      if ( (unsigned __int64)(v85 >> 1) >= 0x7FFFFFFFFFFFFFFFi64 )
        sub_7FF61F21EF20(v119);
      if ( v86 > 7 )
      {
        v95 = 10i64;
        if ( (v86 | 7) >= 0xB )
          v95 = v86 | 7;
        v96 = 2 * v95;
        if ( (v86 | 7) < 0x7FF )
        {
          v98 = sub_7FF61F55F470(v96 + 2);
        }
        else
        {
          v97 = sub_7FF61F55F470(v96 + 41);
          v98 = (v97 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v98 - 8) = v97;
        }
        *(_QWORD *)&v134[0] = v98;
        *(_QWORD *)&v134[1] = v85 >> 1;
        *((_QWORD *)&v134[1] + 1) = v95;
        sub_7FF61F871010(v98, v83, v85);
        v87 = (__int128 *)(v98 + 2 * v86);
      }
      else
      {
        *(_QWORD *)&v134[1] = v85 >> 1;
        *((_QWORD *)&v134[1] + 1) = 7i64;
        sub_7FF61F871010(v134, v83, v85);
        v87 = (__int128 *)((char *)&v120[23] + 2 * v86);
      }
LABEL_134:
      *(_WORD *)v87 = 0;
      v91 = (_OWORD *)*((_QWORD *)&v128 + 1);
      if ( *((_QWORD *)&v128 + 1) == v129 )
      {
        sub_7FF61F2F1C40(&v128, *((_QWORD *)&v128 + 1), v134);
        if ( *((_QWORD *)&v134[1] + 1) >= 8ui64 )
        {
          v93 = *(_QWORD *)&v134[0];
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v134[1] + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)&v134[0] - 8i64 - *(_QWORD *)(*(_QWORD *)&v134[0] - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v93 = *(_QWORD *)(*(_QWORD *)&v134[0] - 8i64);
          }
          sub_7FF61F55F4AC(v93);
        }
      }
      else
      {
        *(_OWORD *)(*((_QWORD *)&v128 + 1) + 16i64) = 0i64;
        *v91 = 0i64;
        v92 = v134[1];
        *v91 = v134[0];
        v91[1] = v92;
        *((_QWORD *)&v128 + 1) = v91 + 2;
      }
      v42 = v119;
LABEL_146:
      if ( v42 )
      {
        if ( (unsigned __int64)(v120[0] - v42) >= 0x1000 )
        {
          if ( (unsigned __int64)(v42 - 8 - *(_QWORD *)(v42 - 8)) >= 0x20 )
            goto LABEL_201;
          v42 = *(_QWORD *)(v42 - 8);
        }
        sub_7FF61F55F4AC(v42);
      }
      continue;
    }
    break;
  }
  if ( v176 >= 8 )
  {
    v99 = v174;
    if ( 2 * v176 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v174 - 8 - *(_QWORD *)(v174 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v99 = *(_QWORD *)(v174 - 8);
    }
    sub_7FF61F55F4AC(v99);
  }
  if ( v130 )
  {
    v100 = _InterlockedDecrement((volatile signed __int32 *)(v130 + 44)) == 0;
    v101 = v130;
    if ( v100 && v130 != 0 )
    {
      do
      {
        v102 = *(void (__fastcall ***)(__int64, __int64))v101;
        v103 = *(_QWORD *)(v101 + 16);
        *(_QWORD *)(v101 + 16) = 0i64;
        (*v102)(v101, 1i64);
        v101 = v103;
      }
      while ( v103 );
    }
  }
  v130 = 0i64;
  if ( v133 )
  {
    v104 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v133 + 16i64))(v133);
    if ( v104 )
      (**v104)(v104, 1i64);
  }
  v22 = *((int *)v151 + 1);
LABEL_169:
  *(void ***)((char *)&v151 + v22) = (void **)&unk_7FF61F992238;
  *(int *)((char *)&v150 + *((int *)v151 + 1)) = *((_DWORD *)v151 + 1) - 184;
  sub_7FF61F3AA210(&v153);
  v165 = &unk_7FF61F98A880;
  sub_7FF61F55FD1C(&v165);
  if ( v116 >= 8 )
  {
    v105 = v115[0];
    if ( 2 * v116 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v115[0] - 8 - *(_QWORD *)(v115[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v105 = *(_QWORD *)(v115[0] - 8);
    }
    sub_7FF61F55F4AC(v105);
  }
  v9 = v127;
LABEL_175:
  if ( (unsigned __int64)(v9 + 1i64) >= 2 && v126 >= 8 )
  {
    v106 = v125[0];
    if ( 2 * v126 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v125[0] - 8i64 - *(_QWORD *)(v125[0] - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v106 = *(_QWORD *)(v125[0] - 8i64);
    }
    sub_7FF61F55F4AC(v106);
  }
LABEL_181:
  if ( v177
    && ((unsigned __int64)(v177 + 0x80000000i64) > 7 || v177 == -2147483642)
    && v177 != -2147483568
    && v177 != -2147483552 )
  {
    ((void (__fastcall *)(__int64))loc_7FF62026F6F0)(v177);
  }
  if ( (_BYTE)v178 )
  {
    sub_7FF61F359A00(&v151, &v128);
    *(_QWORD *)a2 = v151;
    *(_OWORD *)(a2 + 8) = v152;
    *(_QWORD *)(a2 + 24) = v153;
    *(_BYTE *)(a2 + 32) = 1;
  }
  else
  {
    *(_BYTE *)(a2 + 32) = 0;
  }
  sub_7FF61F2D19C0(&v128);
  return a2;
}
