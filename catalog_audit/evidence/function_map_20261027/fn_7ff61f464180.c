// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtWriteFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  bool v9; // si
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rax
  char v13; // al
  char v14; // si
  __int64 *v15; // rsi
  __int64 *v16; // rbx
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rdi
  char v23; // bl
  int v24; // r15d
  _DWORD *v25; // rax
  int v26; // esi
  unsigned int v27; // eax
  unsigned int v28; // r15d
  unsigned int v29; // r9d
  int v30; // r12d
  _DWORD *v31; // rax
  unsigned int v32; // r12d
  unsigned int v33; // edi
  unsigned int v34; // eax
  int v35; // edi
  __int64 v36; // rbx
  int v37; // esi
  _DWORD *v38; // rax
  unsigned int v39; // r14d
  char v40; // r15
  __int64 v41; // rdx
  __int64 v42; // r9
  int v43; // eax
  __int64 v44; // rdx
  unsigned int v45; // eax
  __int64 v46; // r9
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  __int128 *v49; // r8
  __int64 v50; // r9
  __int64 v51; // rbx
  unsigned __int16 v52; // r14
  char v53; // si
  __int64 v54; // r15
  char v55; // r13
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int128 *v64; // rsi
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int128 *v67; // rsi
  __int128 *v68; // r12
  __int128 *v69; // r13
  unsigned __int64 v70; // rax
  __int128 *v71; // rdx
  unsigned int v72; // r10d
  unsigned int v73; // r8d
  int v74; // r10d
  int v75; // r12d
  __int128 *v76; // r12
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rcx
  __int128 *v88; // r12
  char *v89; // r13
  __int64 v90; // rax
  bool v91; // cl
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int128 *v97; // r12
  __int64 v98; // rsi
  __int64 v99; // r13
  __int64 v100; // r10
  unsigned int v101; // r11d
  unsigned int v102; // r9d
  int v103; // r11d
  __int64 v104; // rcx
  __int64 v105; // rcx
  __int64 v106; // r12
  __int64 v107; // r13
  __int64 v108; // rax
  char v109; // si
  __int64 v110; // rax
  __int128 v111; // kr90_16
  __int128 v112; // krA0_16
  __int64 v113; // rax
  __int64 v114; // rbx
  _QWORD *v115; // rsi
  _QWORD *v116; // r14
  _QWORD *v117; // r15
  _QWORD *v118; // rdi
  int *v119; // r14
  __int64 v120; // rax
  char *v121; // rax
  int v122; // ecx
  __int64 v123; // rcx
  __int64 v124; // rsi
  __int64 v125; // r13
  char *v126; // r15
  __int64 v127; // r12
  __int64 v128; // rax
  __int128 v129; // xmm0
  __int128 v130; // xmm1
  void (__fastcall ***v131)(void *, __int64); // rax
  __int128 v132; // xmm0
  __int128 v133; // xmm1
  __int64 v134; // rax
  _QWORD *v135; // rdi
  __int64 *v136; // rsi
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // r14
  int v140; // eax
  unsigned int *v141; // r12
  unsigned __int64 v142; // r13
  unsigned __int64 v143; // rcx
  __int64 (__fastcall **v144)(_QWORD, _QWORD, _QWORD, _QWORD, void **, __int64, _QWORD, __int64 *, _QWORD); // rax
  __int64 v145; // rbx
  unsigned __int64 v146; // rcx
  unsigned int v147; // r13d
  int v148; // ebx
  __int64 v149; // rax
  __int64 *v150; // rbx
  __int64 *v151; // rdi
  __int64 v152; // rax
  __int64 v153; // rcx
  __int128 v154; // xmm0
  __int64 v155; // rdx
  char *v157; // rbx
  __int64 v158; // rax
  int v159; // r8d
  unsigned int v160; // ecx
  unsigned __int64 v161; // rdx
  unsigned int v162; // ecx
  __int64 v163; // rax
  __int64 v164; // rax
  void (__fastcall ***v165)(void *, __int64); // r14
  int v166; // [rsp+C8h] [rbp-70h]
  __int64 *v167; // [rsp+D0h] [rbp-68h]
  char v168[64]; // [rsp+108h] [rbp-30h] BYREF
  int *v169; // [rsp+148h] [rbp+10h]
  char v170; // [rsp+1B0h] [rbp+78h]
  __int128 v171; // [rsp+1B8h] [rbp+80h]
  __int128 v172; // [rsp+1C8h] [rbp+90h]
  __int128 v173; // [rsp+1D8h] [rbp+A0h]
  __int128 v174; // [rsp+1E8h] [rbp+B0h]
  __int128 v175; // [rsp+1F8h] [rbp+C0h]
  __int128 v176; // [rsp+208h] [rbp+D0h]
  __int128 v177; // [rsp+218h] [rbp+E0h]
  _BYTE v178[144]; // [rsp+228h] [rbp+F0h] BYREF
  void (__fastcall ***v179)(void *, __int64); // [rsp+2C0h] [rbp+188h] BYREF
  __int128 v180; // [rsp+2C8h] [rbp+190h]
  __int128 v181; // [rsp+2D8h] [rbp+1A0h]
  __int128 v182; // [rsp+2E8h] [rbp+1B0h]
  __int128 v183; // [rsp+2F8h] [rbp+1C0h]
  __int128 v184; // [rsp+308h] [rbp+1D0h]
  __int128 v185; // [rsp+318h] [rbp+1E0h]
  unsigned __int16 v186; // [rsp+328h] [rbp+1F0h]
  int v187; // [rsp+32Ah] [rbp+1F2h]
  __int16 v188; // [rsp+32Eh] [rbp+1F6h]
  __int64 v189; // [rsp+330h] [rbp+1F8h]
  __int128 v190; // [rsp+338h] [rbp+200h]
  __int128 v191; // [rsp+348h] [rbp+210h]
  __int128 v192; // [rsp+358h] [rbp+220h]
  char v193; // [rsp+368h] [rbp+230h]
  _DWORD v194[3]; // [rsp+369h] [rbp+231h]
  __int64 v195; // [rsp+378h] [rbp+240h]
  char v196; // [rsp+418h] [rbp+2E0h]
  int v197; // [rsp+420h] [rbp+2E8h]
  __int64 v198; // [rsp+428h] [rbp+2F0h] BYREF
  void (__fastcall ***v199)(void *, __int64); // [rsp+430h] [rbp+2F8h]
  __int128 v200; // [rsp+438h] [rbp+300h] BYREF
  __int128 v201; // [rsp+448h] [rbp+310h]
  char v202; // [rsp+458h] [rbp+320h]
  __int128 v203; // [rsp+468h] [rbp+330h] BYREF
  __int128 v204; // [rsp+478h] [rbp+340h]
  char v205; // [rsp+488h] [rbp+350h]
  int *v206; // [rsp+490h] [rbp+358h] BYREF
  __int128 v207; // [rsp+498h] [rbp+360h] BYREF
  __int128 v208; // [rsp+4A8h] [rbp+370h]
  __int128 v209; // [rsp+4B8h] [rbp+380h]
  __int128 v210; // [rsp+4C8h] [rbp+390h]
  __int128 v211; // [rsp+4D8h] [rbp+3A0h]
  __int128 v212; // [rsp+4E8h] [rbp+3B0h]
  unsigned __int16 v213; // [rsp+4F8h] [rbp+3C0h]
  int v214; // [rsp+4FAh] [rbp+3C2h]
  __int16 v215; // [rsp+4FEh] [rbp+3C6h]
  __int64 v216; // [rsp+500h] [rbp+3C8h]
  __int128 v217; // [rsp+508h] [rbp+3D0h]
  __int128 v218; // [rsp+518h] [rbp+3E0h]
  __int128 v219; // [rsp+528h] [rbp+3F0h]
  char v220; // [rsp+538h] [rbp+400h]
  char v221[7]; // [rsp+539h] [rbp+401h]
  char v222; // [rsp+540h] [rbp+408h]
  _BYTE v223[48]; // [rsp+548h] [rbp+410h] BYREF
  __int128 v224; // [rsp+578h] [rbp+440h]
  __int128 v225; // [rsp+5F0h] [rbp+4B8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+600h] [rbp+4C8h]
  char v227[160]; // [rsp+608h] [rbp+4D0h] BYREF
  int v228[4]; // [rsp+6A8h] [rbp+570h] BYREF
  __int128 v229; // [rsp+6B8h] [rbp+580h] BYREF
  __int128 v230; // [rsp+6C8h] [rbp+590h]
  __int128 v231; // [rsp+6D8h] [rbp+5A0h] BYREF
  __int128 v232; // [rsp+6E8h] [rbp+5B0h]
  char v233; // [rsp+6F8h] [rbp+5C0h]
  __int64 v234; // [rsp+770h] [rbp+638h]
  __int64 v235; // [rsp+778h] [rbp+640h]
  __int64 v236; // [rsp+780h] [rbp+648h]
  __int64 v237; // [rsp+788h] [rbp+650h]
  __int64 v238; // [rsp+790h] [rbp+658h]
  __int64 v239; // [rsp+798h] [rbp+660h]
  __int64 v240; // [rsp+7A0h] [rbp+668h]
  __int64 v241; // [rsp+7A8h] [rbp+670h]
  __int64 v242; // [rsp+7B0h] [rbp+678h]
  __int128 v243; // [rsp+7B8h] [rbp+680h] BYREF
  __int64 v244; // [rsp+7C8h] [rbp+690h]
  unsigned __int64 v245; // [rsp+7D0h] [rbp+698h]
  __int128 v246; // [rsp+7D8h] [rbp+6A0h] BYREF
  __int128 v247; // [rsp+7E8h] [rbp+6B0h]
  __int64 v248; // [rsp+7F8h] [rbp+6C0h] BYREF
  __int64 v249; // [rsp+800h] [rbp+6C8h]
  __int64 v250; // [rsp+808h] [rbp+6D0h]
  unsigned __int64 v251; // [rsp+810h] [rbp+6D8h]
  char v252; // [rsp+818h] [rbp+6E0h]
  __int64 v253; // [rsp+820h] [rbp+6E8h] BYREF
  __int64 v254; // [rsp+828h] [rbp+6F0h]
  __int64 v255; // [rsp+830h] [rbp+6F8h]
  unsigned __int64 v256; // [rsp+838h] [rbp+700h]
  char v257; // [rsp+840h] [rbp+708h]
  __int128 v258; // [rsp+848h] [rbp+710h] BYREF
  __int128 v259; // [rsp+858h] [rbp+720h]
  char v260; // [rsp+868h] [rbp+730h]
  void (__fastcall ***v261)(void *, __int64); // [rsp+870h] [rbp+738h]
  __int64 v262; // [rsp+878h] [rbp+740h]
  __int64 v263; // [rsp+880h] [rbp+748h]
  __int64 v264; // [rsp+888h] [rbp+750h]
  __int64 v265; // [rsp+890h] [rbp+758h]
  __int64 v266; // [rsp+898h] [rbp+760h]
  _BYTE v267[7]; // [rsp+8A0h] [rbp+768h]
  _BYTE v268[7]; // [rsp+8A8h] [rbp+770h]
  __int64 v269; // [rsp+8B0h] [rbp+778h]
  int v270; // [rsp+8B8h] [rbp+780h]
  __int16 v271; // [rsp+8BCh] [rbp+784h]
  __int64 v272; // [rsp+8C0h] [rbp+788h]
  int v273; // [rsp+8C8h] [rbp+790h]
  __int16 v274; // [rsp+8CCh] [rbp+794h]
  char *v275; // [rsp+8D0h] [rbp+798h]
  unsigned __int16 v276; // [rsp+8DCh] [rbp+7A4h]
  char v277; // [rsp+8DEh] [rbp+7A6h]
  char v278; // [rsp+8DFh] [rbp+7A7h]
  __int64 v279; // [rsp+8E0h] [rbp+7A8h]

  v279 = -2i64;
  v269 = a2;
  v5 = a1;
  v6 = *(_QWORD *)(a1 + 8);
  v234 = a3;
  v235 = a4;
  if ( !v6 )
  {
    v8 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v8 + 8) = 0x100000001i64;
    *(_QWORD *)v8 = &unk_7FF61F98BA30;
    *(_QWORD *)(v8 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v8 + 24) = 0i64;
    v9 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  v7 = *(_QWORD *)(v6 + 40);
  if ( !v7 )
  {
    if ( !*(_QWORD *)(v6 + 32) )
      goto LABEL_10;
    goto LABEL_15;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  v8 = *(_QWORD *)(v6 + 40);
  v9 = *(_QWORD *)(v6 + 32) != 0i64;
  if ( v8 && !_InterlockedDecrement((volatile signed __int32 *)(v8 + 8)) )
  {
LABEL_7:
    (**(void (__fastcall ***)(__int64))v8)(v8);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v8 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8i64))(v8);
  }
LABEL_9:
  if ( !v9 )
  {
LABEL_10:
    memset(&v223[8], 0, 24);
    *(_QWORD *)v223 = &loc_7FF61F98AAB0;
    v10 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v10 + 8) = 18;
    *(_DWORD *)(v10 + 16) = -602725983;
    *(_WORD *)(v10 + 20) = 405;
    *(_QWORD *)v10 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v10 + 24) = -1073741816;
    *(_QWORD *)&v223[32] = v10;
    v179 = (void (__fastcall ***)(void *, __int64))v10;
    sub_7FF61F225570(&v223[8], 0i64, &v179);
LABEL_11:
    if ( v179 )
      (**v179)(v179, 1i64);
    v11 = *(_OWORD *)&v223[24];
    v12 = v269;
    *(_OWORD *)(v269 + 8) = *(_OWORD *)&v223[8];
    *(_OWORD *)(v12 + 24) = v11;
    *(_QWORD *)v12 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v12 + 40) = 0;
    return v269;
  }
LABEL_15:
  if ( !*((_BYTE *)a5 + 8) )
  {
    v223[40] = 1;
    v13 = 1;
    v261 = 0i64;
LABEL_19:
    v14 = 1;
    if ( (v13 & 1) != 0 )
      goto LABEL_38;
    goto LABEL_27;
  }
  Exens_File_NtQueryInformationFile_2(v5, (__int64)&v179);
  v13 = v182;
  v223[40] = v182;
  if ( (v182 & 1) != 0 )
  {
    v261 = v179;
    goto LABEL_19;
  }
  v15 = (__int64 *)v181;
  v16 = (__int64 *)*((_QWORD *)&v180 + 1);
  *(_OWORD *)&v223[8] = v180;
  *(_OWORD *)&v223[24] = v181;
  v261 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
  *(_QWORD *)v223 = &loc_7FF61F98AAB0;
  v17 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v17 + 8) = 1;
  *(_DWORD *)(v17 + 16) = -602725983;
  *(_WORD *)(v17 + 20) = 407;
  *(_QWORD *)v17 = &unk_7FF61F98AA70;
  v179 = (void (__fastcall ***)(void *, __int64))v17;
  if ( v16 == v15 )
  {
    sub_7FF61F225570(&v223[8], v16, &v179);
  }
  else
  {
    v179 = 0i64;
    *v16 = v17;
    *(_QWORD *)&v223[16] += 8i64;
  }
  if ( v179 )
    (**v179)(v179, 1i64);
  v18 = *(_OWORD *)&v223[8];
  v19 = *(_OWORD *)&v223[24];
  memset(&v223[8], 0, 32);
  v20 = v269;
  *(_OWORD *)(v269 + 8) = v18;
  *(_OWORD *)(v20 + 24) = v19;
  *(_QWORD *)v20 = &loc_7FF61F98AAB0;
  *(_BYTE *)(v20 + 40) = 0;
  v14 = 0;
  if ( (v223[40] & 1) == 0 )
  {
LABEL_27:
    *(_QWORD *)v223 = &unk_7FF61F98AA68;
    v21 = *(_QWORD **)&v223[8];
    if ( *(_QWORD *)&v223[8] )
    {
      v22 = *(_QWORD **)&v223[16];
      if ( *(_QWORD *)&v223[8] != *(_QWORD *)&v223[16] )
      {
        do
        {
          if ( *v21 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v21)(*v21, 1i64);
          ++v21;
        }
        while ( v21 != v22 );
        v21 = *(_QWORD **)&v223[8];
      }
      if ( *(_QWORD *)&v223[24] - (_QWORD)v21 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v21 - *(v21 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v21 = (_QWORD *)*(v21 - 1);
      }
      sub_7FF61F55F4AC(v21);
    }
  }
LABEL_38:
  if ( !v14 )
    return v269;
  if ( *((_BYTE *)a5 + 8) == 1 )
    v198 = *a5;
  v23 = BYTE4(g_SSN_NtWriteFile);
  v272 = v5;
  if ( BYTE4(g_SSN_NtWriteFile) == 1 )
  {
    v24 = g_SSN_NtWriteFile;
    v25 = (_DWORD *)off_7FF61FA4CE60(0x698487FFE7984210i64, 0x59B10F16478FB271i64, v223);
    v26 = 183129967 * *v25;
    v27 = v24 ^ ((0x6075590u >> (111 * *(_BYTE *)v25 - 31 * ((v26 + 1037983797) / 0x1Fu) + 53)) | (202287905 << ((111 * *(_BYTE *)v25 - 31 * ((v26 + 1037983797) / 0x1Fu) + 53) ^ 0x1F)));
    v28 = (0xDBAC139u >> (v26 - 31 * ((v26 + 1037983797) / 0x1Fu) + 53)) | (460685939 << ((v26
                                                                                         - 31
                                                                                         * ((v26 + 1037983797)
                                                                                          / 0x1Fu)
                                                                                         + 53) ^ 0x1F));
    v29 = v28 % 0xA - 7;
    if ( v28 % 0xA < 7 )
      v29 = v28 % 0xA + 3;
    v30 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v29 + 101))(v27, v28, v223);
    v31 = (_DWORD *)off_7FF61FA4CEA8(0x768DE4A2A0CC2B15i64, 0x59571B1665542851i64, v223);
    v32 = v30 - v28;
    v33 = ((unsigned int)(507859727 * *v31) >> (v26 - 31 * ((v26 + 1037983797) / 0x1Fu) + 54)) | ((507859727 * *v31) << ((v26 - 31 * ((v26 + 1037983797) / 0x1Fu) + 53) ^ 0x1F));
    v34 = v33 % 0xA - 7;
    if ( v33 % 0xA < 7 )
      v34 = v33 % 0xA + 3;
    v35 = ((*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v34 + 101))(v32, v33, v223) ^ v33)
        - v26
        - 1023459406;
    v5 = v272;
    if ( !v35 )
      goto LABEL_47;
LABEL_50:
    if ( (v23 & 1) != 0 )
    {
      v36 = 0i64;
      goto LABEL_227;
    }
    v37 = *(_DWORD *)off_7FF61FA4CE60(0x698487FFE7984210i64, 0x59B10F16478FB271i64, v223);
    v38 = (_DWORD *)off_7FF61FA4CEA8(0x768DE4A2A0CC2B15i64, 0x59571B1665542851i64, v223);
    v39 = 183129967 * v37 - 31 * ((183129967 * v37 + 1037983797) / 0x1Fu) + 1037983797;
    v40 = v39 ^ 0x1F;
    v41 = ((unsigned int)(507859727 * *v38) >> (111 * v37 - 31 * ((183129967 * v37 + 1037983797) / 0x1Fu) + 54)) | ((507859727 * *v38) << ((111 * v37 - 31 * ((183129967 * v37 + 1037983797) / 0x1Fu) + 53) ^ 0x1F));
    v42 = (unsigned int)v41 % 0xA + 102;
    if ( (unsigned int)v41 % 0xA == 9 )
      v42 = 101i64;
    v43 = qword_7FF61FA4C638[v42]((unsigned int)v41 ^ (v35 + 183129967 * v37 + 1023459406), v41, v223);
    v44 = (0xDBAC139u >> v39) | (460685939 << v40);
    v45 = v44 + v43;
    v46 = (unsigned int)v44 % 0xA + 102;
    if ( (unsigned int)v44 % 0xA == 9 )
      v46 = 101i64;
    g_SSN_NtWriteFile = ((0x6075590u >> v39) | (202287905 << v40)) ^ (unsigned int)qword_7FF61FA4C638[v46](
                                                                                     v45,
                                                                                     v44,
                                                                                     v223) | 0x100000000i64;
    v36 = 0i64;
    goto LABEL_226;
  }
  v35 = Exens_ResolveSSNByHash_Thunk(793603210, 869267110);
  if ( v35 )
    goto LABEL_50;
LABEL_47:
  if ( qword_7FF61FA5C7E0 )
  {
    v36 = qword_7FF61FA5C7E0 ^ 0x57B13D1AE8C91977i64;
    v35 = 0;
    goto LABEL_227;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v178, &Flink[-1], 152i64);
  sub_7FF61F871010(&v231, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v223[8] = Flink;
  sub_7FF61F871010(&v223[16], v178, 152i64);
  LOBYTE(v225) = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v227, &v231, 152i64);
  v227[152] = 1;
  v228[0] = 0;
  sub_7FF61F279779(0i64, v228, 0i64);
  sub_7FF61F871010(&v179, v223, 352i64);
  v197 = v228[0];
  v199 = v179;
  v262 = *((_QWORD *)&v180 + 1);
  v51 = v180;
  v265 = *((_QWORD *)&v181 + 1);
  v263 = v181;
  *(_OWORD *)v223 = v182;
  *(_OWORD *)&v223[16] = v183;
  *(_OWORD *)&v223[32] = v184;
  v224 = v185;
  v52 = v186;
  v273 = v187;
  v274 = v188;
  v266 = v189;
  *(_OWORD *)&v178[32] = v192;
  *(_OWORD *)&v178[16] = v191;
  *(_OWORD *)v178 = v190;
  v53 = v193;
  *(_DWORD *)&v267[3] = *(_DWORD *)((char *)v194 + 3);
  *(_DWORD *)v267 = v194[0];
  v54 = v195;
  v55 = v196;
  v278 = v196;
LABEL_58:
  v277 = v55 & (v51 != v54);
  v236 = v52;
  v264 = v52 >> 1;
  v242 = v52 & 0xFFFE;
  while ( 1 )
  {
    LOBYTE(v275) = v53;
    if ( (v53 & 1) != 0 )
    {
      if ( v51 == v54 )
        goto LABEL_172;
      v205 = 0;
      v233 = 0;
      if ( v52 < 2u )
      {
        v56 = 7i64;
        v57 = 0i64;
        v58 = 0i64;
        v59 = 0i64;
        goto LABEL_69;
      }
      v258 = 0i64;
      *(_QWORD *)&v259 = 0i64;
      *((_QWORD *)&v259 + 1) = 7i64;
      v64 = &v258;
      if ( v52 <= 0xFu )
      {
        v106 = v264;
        *(_QWORD *)&v259 = v264;
        sub_7FF61F8716B0(&v258, 0i64);
        *((_WORD *)&v258 + v106) = 0;
        if ( *((_QWORD *)&v259 + 1) < 8ui64 )
          goto LABEL_68;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v258, v264, (_DWORD)v49, v264, 0);
        if ( *((_QWORD *)&v259 + 1) < 8ui64 )
        {
LABEL_68:
          sub_7FF61F871010(v64, v266, v236);
          v58 = *((_QWORD *)&v258 + 1);
          v59 = v258;
          v56 = *((_QWORD *)&v259 + 1);
          v57 = v259;
LABEL_69:
          v253 = v59;
          v254 = v58;
          v255 = v57;
          v256 = v56;
          v257 = 1;
          sub_7FF61F24DE70(&v231, &v253);
          if ( v257 == 1 && v256 >= 8 )
          {
            v65 = v253;
            if ( 2 * v256 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v253 - 8 - *(_QWORD *)(v253 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v65 = *(_QWORD *)(v253 - 8);
            }
            sub_7FF61F55F4AC(v65);
          }
          v62 = *((_QWORD *)&v231 + 1);
          v63 = v231;
          v60 = *((_QWORD *)&v232 + 1);
          v61 = v232;
          goto LABEL_76;
        }
      }
      v64 = (__int128 *)v258;
      goto LABEL_68;
    }
    if ( !v277 )
    {
LABEL_172:
      v109 = 1;
      goto LABEL_174;
    }
    v205 = 0;
    v60 = 7i64;
    v61 = 0i64;
    v62 = 0i64;
    v63 = 0i64;
LABEL_76:
    v248 = v63;
    v249 = v62;
    v250 = v61;
    v251 = v60;
    v252 = 1;
    sub_7FF61F24DE70(&v203, &v248);
    if ( v252 == 1 && v251 >= 8 )
    {
      v66 = v248;
      if ( 2 * v251 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v66 = *(_QWORD *)(v248 - 8);
      }
      sub_7FF61F55F4AC(v66);
    }
    v247 = v204;
    v246 = v203;
    v67 = &v246;
    if ( *((_QWORD *)&v204 + 1) >= 8ui64 )
      v67 = (__int128 *)v246;
    if ( (_QWORD)v204 )
    {
      v68 = (__int128 *)((char *)v67 + 2 * v204);
      v69 = v67;
      do
      {
        *(_WORD *)v69 = sub_7FF61F842EE4(*(unsigned __int16 *)v67);
        v67 = (__int128 *)((char *)v67 + 2);
        v69 = (__int128 *)((char *)v69 + 2);
      }
      while ( v67 != v68 );
      v55 = v278;
      if ( (_QWORD)v247 )
      {
        v70 = *((_QWORD *)&v247 + 1);
        v71 = &v246;
        if ( *((_QWORD *)&v247 + 1) >= 8ui64 )
          v71 = (__int128 *)v246;
        LODWORD(v49) = -1;
        v50 = 0i64;
        do
        {
          v72 = *((unsigned __int16 *)v71 + v50);
          v73 = dword_7FF61F99490C[(unsigned __int8)(v72 ^ (unsigned __int8)v49)] ^ ((unsigned int)v49 >> 8) ^ 0xFEA1C0DE;
          v74 = dword_7FF61F99490C[(v72 >> 8) ^ (unsigned __int8)v73] ^ (v73 >> 8);
          LODWORD(v49) = v74 ^ 0xFEA1C0DE;
          ++v50;
        }
        while ( (_QWORD)v247 != v50 );
        if ( v74 == 656884054 )
        {
          v174 = v224;
          v173 = *(_OWORD *)&v223[32];
          v172 = *(_OWORD *)&v223[16];
          v171 = *(_OWORD *)v223;
          v270 = v273;
          v271 = v274;
          v175 = *(_OWORD *)v178;
          v176 = *(_OWORD *)&v178[16];
          v177 = *(_OWORD *)&v178[32];
          *(_DWORD *)&v268[3] = *(_DWORD *)&v267[3];
          *(_DWORD *)v268 = *(_DWORD *)v267;
          v75 = 1;
          v238 = v265;
          v239 = v263;
          v240 = v262;
          v241 = v51;
          v276 = v52;
          v237 = v266;
          goto LABEL_160;
        }
      }
    }
    v260 = 0;
    v205 = 0;
    if ( ((unsigned __int8)v275 & 1) == 0 )
    {
      v81 = 7i64;
      v82 = 0i64;
      v83 = 0i64;
      v84 = 0i64;
      goto LABEL_109;
    }
    v233 = 0;
    v76 = &v243;
    if ( v52 < 2u )
    {
      v77 = 7i64;
      v78 = 0i64;
      v79 = 0i64;
      v80 = 0i64;
      goto LABEL_102;
    }
    v243 = 0i64;
    v244 = 0i64;
    v245 = 7i64;
    if ( v52 <= 0xFu )
    {
      v107 = v264;
      v244 = v264;
      sub_7FF61F8716B0(&v243, 0i64);
      *((_WORD *)&v243 + v107) = 0;
      if ( v245 < 8 )
        goto LABEL_101;
LABEL_100:
      v76 = (__int128 *)v243;
      goto LABEL_101;
    }
    sub_7FF61F220190((unsigned int)&v243, v264, (_DWORD)v49, v264, 0);
    if ( v245 >= 8 )
      goto LABEL_100;
LABEL_101:
    sub_7FF61F871010(v76, v266, v236);
    v79 = *((_QWORD *)&v243 + 1);
    v80 = v243;
    v78 = v244;
    v77 = v245;
LABEL_102:
    v253 = v80;
    v254 = v79;
    v255 = v78;
    v256 = v77;
    v257 = 1;
    sub_7FF61F24DE70(&v231, &v253);
    if ( v257 == 1 && v256 >= 8 )
    {
      v85 = v253;
      if ( 2 * v256 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v253 - 8 - *(_QWORD *)(v253 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v85 = *(_QWORD *)(v253 - 8);
      }
      sub_7FF61F55F4AC(v85);
    }
    v83 = *((_QWORD *)&v231 + 1);
    v84 = v231;
    v81 = *((_QWORD *)&v232 + 1);
    v82 = v232;
LABEL_109:
    v248 = v84;
    v249 = v83;
    v250 = v82;
    v251 = v81;
    v252 = 1;
    sub_7FF61F24DE70(&v203, &v248);
    if ( v252 == 1 && v251 >= 8 )
    {
      v87 = v248;
      if ( 2 * v251 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v87 = *(_QWORD *)(v248 - 8);
      }
      sub_7FF61F55F4AC(v87);
    }
    v232 = v204;
    v231 = v203;
    if ( !(_QWORD)v204 )
      goto LABEL_119;
    v88 = &v231;
    if ( *((_QWORD *)&v232 + 1) >= 8ui64 )
      v88 = (__int128 *)v231;
    v89 = (char *)v88 + 2 * v204;
    LOWORD(v86) = 46;
    v90 = sub_7FF61F579240(v88, v89, v86);
    v91 = v90 != (_QWORD)v89;
    v92 = v90 - (_QWORD)v88;
    if ( v92 != -2 && v91 )
    {
      v167 = &v253;
      sub_7FF61F24E070(&v229, &v231, 0i64, v92 >> 1);
      if ( *((_QWORD *)&v232 + 1) >= 8ui64 )
      {
        v104 = v231;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v232 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v231 - 8 - *(_QWORD *)(v231 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v104 = *(_QWORD *)(v231 - 8);
        }
        sub_7FF61F55F4AC(v104);
      }
    }
    else
    {
LABEL_119:
      v230 = v232;
      v229 = v231;
    }
    v200 = v229;
    v201 = v230;
    *(_QWORD *)&v230 = 0i64;
    *((_QWORD *)&v230 + 1) = 7i64;
    LOWORD(v229) = 0;
    v202 = 1;
    sub_7FF61F24DE70(&v258, &v200);
    if ( v202 == 1 )
    {
      if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      {
        v93 = v200;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v201 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v200 - 8 - *(_QWORD *)(v200 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v93 = *(_QWORD *)(v200 - 8);
        }
        sub_7FF61F55F4AC(v93);
      }
      *(_QWORD *)&v201 = 0i64;
      *((_QWORD *)&v201 + 1) = 7i64;
      LOWORD(v200) = 0;
    }
    if ( *((_QWORD *)&v230 + 1) >= 8ui64 )
    {
      v94 = v229;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v230 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v229 - 8 - *(_QWORD *)(v229 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v94 = *(_QWORD *)(v229 - 8);
      }
      sub_7FF61F55F4AC(v94);
    }
    v232 = v259;
    v231 = v258;
    v95 = *((_QWORD *)&v259 + 1);
    v96 = v258;
    v97 = &v231;
    if ( *((_QWORD *)&v259 + 1) >= 8ui64 )
      v97 = (__int128 *)v258;
    if ( !(_QWORD)v259 )
    {
      v75 = 0;
      v55 = v278;
      if ( *((_QWORD *)&v259 + 1) > 7ui64 )
        goto LABEL_155;
      goto LABEL_159;
    }
    v98 = 2 * v259;
    v99 = 0i64;
    do
    {
      *(_WORD *)((char *)v97 + v99) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v97 + v99));
      v99 += 2i64;
    }
    while ( v98 != v99 );
    v96 = v231;
    v95 = *((_QWORD *)&v232 + 1);
    v55 = v278;
    if ( !(_QWORD)v232 )
    {
      v75 = 0;
LABEL_152:
      if ( *((_QWORD *)&v232 + 1) > 7ui64 )
        goto LABEL_155;
      goto LABEL_159;
    }
    v49 = &v231;
    if ( *((_QWORD *)&v232 + 1) >= 8ui64 )
      v49 = (__int128 *)v231;
    LODWORD(v50) = -1;
    v100 = 0i64;
    do
    {
      v101 = *((unsigned __int16 *)v49 + v100);
      v102 = dword_7FF61F99490C[(unsigned __int8)(v101 ^ v50)] ^ ((unsigned int)v50 >> 8) ^ 0xFEA1C0DE;
      v103 = dword_7FF61F99490C[(v101 >> 8) ^ (unsigned __int8)v102] ^ (v102 >> 8);
      LODWORD(v50) = v103 ^ 0xFEA1C0DE;
      ++v100;
    }
    while ( (_QWORD)v232 != v100 );
    if ( v103 == 656884054 )
    {
      v174 = v224;
      v173 = *(_OWORD *)&v223[32];
      v172 = *(_OWORD *)&v223[16];
      v171 = *(_OWORD *)v223;
      v270 = v273;
      v271 = v274;
      v175 = *(_OWORD *)v178;
      v176 = *(_OWORD *)&v178[16];
      v177 = *(_OWORD *)&v178[32];
      LODWORD(v49) = *(_DWORD *)&v267[3];
      *(_DWORD *)&v268[3] = *(_DWORD *)&v267[3];
      *(_DWORD *)v268 = *(_DWORD *)v267;
      v75 = 1;
      v237 = v266;
      v276 = v52;
      v241 = v51;
      v240 = v262;
      v239 = v263;
      v238 = v265;
      goto LABEL_152;
    }
    v75 = 0;
    if ( *((_QWORD *)&v232 + 1) >= 8ui64 )
    {
LABEL_155:
      if ( (unsigned __int64)(2 * v95 + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v96 - 8 - *(_QWORD *)(v96 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v96 = *(_QWORD *)(v96 - 8);
      }
      sub_7FF61F55F4AC(v96);
    }
LABEL_159:
    v70 = *((_QWORD *)&v247 + 1);
LABEL_160:
    v53 = (char)v275;
    if ( v70 >= 8 )
    {
      v105 = v246;
      if ( 2 * v70 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v246 - 8 - *(_QWORD *)(v246 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v105 = *(_QWORD *)(v246 - 8);
      }
      sub_7FF61F55F4AC(v105);
    }
    if ( v75 )
      break;
    if ( (v53 & 1) != 0 )
    {
      v51 = v265;
      v262 = *(_QWORD *)(v265 - 16);
      v263 = *(_QWORD *)(v265 - 8);
      v108 = *(_QWORD *)v265;
      v224 = *(_OWORD *)(v265 + 56);
      *(_OWORD *)&v223[32] = *(_OWORD *)(v265 + 40);
      *(_OWORD *)&v223[16] = *(_OWORD *)(v265 + 24);
      *(_OWORD *)v223 = *(_OWORD *)(v265 + 8);
      v52 = *(_WORD *)(v265 + 72);
      v274 = *(_WORD *)(v265 + 78);
      v273 = *(_DWORD *)(v265 + 74);
      v266 = *(_QWORD *)(v265 + 80);
      *(_OWORD *)&v178[16] = *(_OWORD *)(v265 + 104);
      *(_OWORD *)&v178[32] = *(_OWORD *)(v265 + 120);
      *(_OWORD *)v178 = *(_OWORD *)(v265 + 88);
      v265 = v108;
      goto LABEL_58;
    }
  }
  v109 = 0;
LABEL_174:
  if ( v197 )
    sub_7FF62032999C(0, v197, (_DWORD)v49, v50, v166, (_DWORD)v167);
  if ( v109 )
  {
    v110 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v110 + 8) = 32;
    *(_DWORD *)(v110 + 16) = 1780122670;
    *(_WORD *)(v110 + 20) = 280;
    *(_QWORD *)v110 = &unk_7FF61F98AEE0;
    v178[8] = 32;
    *(_QWORD *)v178 = &unk_7FF61F98AEF0;
    v178[16] = 0;
    *(_QWORD *)&v178[24] = v110;
    sub_7FF61F24DD60(&v179, v178);
    v111 = v181;
    v181 = 0i64;
    v112 = v180;
    v180 = 0i64;
    *(_QWORD *)v223 = &unk_7FF61F98AF00;
    memset(&v223[8], 0, 32);
    sub_7FF61F289F10(v223);
    sub_7FF61F21FAE0(&v179);
    *(_QWORD *)v178 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v178[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v178[24])(*(_QWORD *)&v178[24], 1i64);
    v222 = 0;
    v207 = v112;
    v208 = v111;
    v206 = (int *)&unk_7FF61F98AF00;
    v113 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v113 + 8) = 1;
    *(_DWORD *)(v113 + 16) = 1273154644;
    *(_WORD *)(v113 + 20) = 21;
    *(_QWORD *)v113 = &unk_7FF61F98AA70;
    *(_QWORD *)v223 = v113;
    sub_7FF61F28A0E0(&v207, v223);
    if ( *(_QWORD *)v223 )
      (***(void (__fastcall ****)(_QWORD, __int64))v223)(*(_QWORD *)v223, 1i64);
    v114 = v208;
    v208 = 0i64;
    v115 = (_QWORD *)*((_QWORD *)&v207 + 1);
    v116 = (_QWORD *)v207;
    v207 = 0i64;
    *(_QWORD *)v223 = &unk_7FF61F98AF00;
    memset(&v223[8], 0, 32);
    sub_7FF61F289F10(v223);
    if ( (v222 & 1) == 0 )
    {
      v206 = (int *)&unk_7FF61F98AA68;
      v117 = (_QWORD *)v207;
      if ( (_QWORD)v207 )
      {
        v118 = (_QWORD *)*((_QWORD *)&v207 + 1);
        if ( (_QWORD)v207 != *((_QWORD *)&v207 + 1) )
        {
          do
          {
            if ( *v117 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v117)(*v117, 1i64);
            ++v117;
          }
          while ( v117 != v118 );
          v117 = (_QWORD *)v207;
        }
        if ( (_QWORD)v208 - (_QWORD)v117 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v117 - *(v117 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v117 = (_QWORD *)*(v117 - 1);
        }
        sub_7FF61F55F4AC(v117);
      }
    }
    goto LABEL_215;
  }
  v222 = 1;
  v206 = (int *)v199;
  *(_QWORD *)&v207 = v241;
  *((_QWORD *)&v207 + 1) = v240;
  *(_QWORD *)&v208 = v239;
  *((_QWORD *)&v208 + 1) = v238;
  v209 = v171;
  v210 = v172;
  v211 = v173;
  v212 = v174;
  v213 = v276;
  v214 = v270;
  v215 = v271;
  v216 = v237;
  v217 = v175;
  v218 = v176;
  v219 = v177;
  v220 = (char)v275;
  *(_DWORD *)v221 = *(_DWORD *)v268;
  *(_DWORD *)&v221[3] = *(_DWORD *)&v268[3];
  sub_7FF61F871010(v168, &v206, 176i64);
  if ( v170 != 1
    || (v119 = v169) == 0i64
    || *(_WORD *)v169 != 23117
    || (v120 = v169[15], *(int *)((char *)v169 + v120) != 17744)
    || (v121 = (char *)v169 + v120, v122 = *((unsigned __int16 *)v121 + 12), v122 != 267) && v122 != 523 )
  {
    v128 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v128 + 8) = 1;
    *(_DWORD *)(v128 + 16) = 1780122670;
    *(_WORD *)(v128 + 20) = 49;
    *(_QWORD *)v128 = &unk_7FF61F98AA70;
    BYTE8(v231) = 32;
    *(_QWORD *)&v231 = &unk_7FF61F98AEF0;
    LOBYTE(v232) = 1;
    *((_QWORD *)&v232 + 1) = v128;
    sub_7FF61F24DD60(v178, &v231);
    goto LABEL_198;
  }
  v123 = 16 * (unsigned int)((unsigned __int16)v122 != 267);
  v124 = *(unsigned int *)&v121[v123 + 120];
  if ( !*(_DWORD *)&v121[v123 + 120]
    || (v125 = *(unsigned int *)((char *)v169 + v124 + 24), !*(int *)((char *)v169 + v124 + 24)) )
  {
LABEL_271:
    v163 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v163 + 8) = 32;
    *(_DWORD *)(v163 + 16) = 1780122670;
    *(_WORD *)(v163 + 20) = 66;
    *(_QWORD *)v163 = &unk_7FF61F98AEE0;
    BYTE8(v231) = 32;
    *(_QWORD *)&v231 = &unk_7FF61F98AEF0;
    LOBYTE(v232) = 0;
    *((_QWORD *)&v232 + 1) = v163;
    sub_7FF61F24DD60(v178, &v231);
LABEL_198:
    v129 = *(_OWORD *)&v178[8];
    v130 = *(_OWORD *)&v178[24];
    memset(&v178[8], 0, 32);
    v206 = (int *)&unk_7FF61F98AF00;
    v207 = 0i64;
    v208 = 0i64;
    v180 = v129;
    v181 = v130;
    v179 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v182) = 0;
    sub_7FF61F289F10(&v206);
    sub_7FF61F21FAE0(v178);
    *(_QWORD *)&v231 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v232 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v232 + 1))(*((_QWORD *)&v232 + 1), 1i64);
    goto LABEL_200;
  }
  v275 = &v121[v123 + 120];
  v126 = (char *)v169 + *(unsigned int *)((char *)v169 + v124 + 32);
  v127 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)&v126[4 * v127] )
    {
      v157 = (char *)v119 + *(unsigned int *)&v126[4 * v127];
      v158 = sub_7FF61F871C40(v157);
      if ( v158 )
      {
        v160 = -1;
        if ( v158 != 1 )
        {
          v161 = v158 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v162 = dword_7FF61F99490C[(unsigned __int8)*v157 ^ (unsigned __int8)v160] ^ (v160 >> 8) ^ 0xFEA1C0DE;
            v159 = dword_7FF61F99490C[(unsigned __int8)v157[1] ^ (unsigned __int8)v162] ^ (v162 >> 8);
            v160 = v159 ^ 0xFEA1C0DE;
            v157 += 2;
            v161 -= 2i64;
          }
          while ( v161 );
        }
        if ( (v158 & 1) != 0 )
          v159 = dword_7FF61F99490C[(unsigned __int8)*v157 ^ (unsigned __int8)v160] ^ (v160 >> 8);
        if ( v159 == 1000725370 )
          break;
      }
    }
    if ( ++v127 == v125 )
      goto LABEL_271;
  }
  if ( (unsigned int)v125 <= (unsigned int)v127 )
  {
LABEL_275:
    v165 = 0i64;
    goto LABEL_279;
  }
  v164 = *(unsigned int *)((char *)&v119[*(unsigned __int16 *)((char *)v119
                                                             + 2 * (unsigned int)v127
                                                             + *(int *)((char *)v119 + v124 + 36))]
                         + *(unsigned int *)((char *)v119 + v124 + 28));
  if ( (unsigned int)v164 >= (unsigned int)v124 )
  {
    if ( (unsigned int)v164 >= (int)v124 + *((_DWORD *)v275 + 1) )
      goto LABEL_278;
    v206 = v119;
    *(_QWORD *)&v207 = v275;
    BYTE8(v207) = 0;
    HIDWORD(v207) = v127;
    sub_7FF61F24E4F0(v168, &v179, &v206);
  }
  else
  {
    if ( !(_DWORD)v164 )
      goto LABEL_275;
LABEL_278:
    v165 = (void (__fastcall ***)(void *, __int64))((char *)v119 + v164);
LABEL_279:
    v179 = v165;
    LOBYTE(v182) = 1;
  }
LABEL_200:
  v223[40] = v182;
  if ( (_BYTE)v182 == 1 )
  {
    v131 = v179;
  }
  else
  {
    v132 = v180;
    v133 = v181;
    v181 = 0i64;
    v180 = 0i64;
    *(_OWORD *)&v223[8] = v132;
    *(_OWORD *)&v223[24] = v133;
    v131 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
  }
  v5 = v272;
  *(_QWORD *)v223 = v131;
  sub_7FF61F24DB10(&v179);
  if ( !v223[40] )
  {
    v134 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v134 + 8) = 1;
    *(_DWORD *)(v134 + 16) = 1273154644;
    *(_WORD *)(v134 + 20) = 22;
    *(_QWORD *)v134 = &unk_7FF61F98AA70;
    v179 = (void (__fastcall ***)(void *, __int64))v134;
    sub_7FF61F28A0E0(&v223[8], &v179);
    if ( v179 )
      (**v179)(v179, 1i64);
    v114 = *(_QWORD *)&v223[24];
    v116 = *(_QWORD **)&v223[8];
    v115 = *(_QWORD **)&v223[16];
    memset(&v223[8], 0, 32);
    v179 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v180 = 0i64;
    v181 = 0i64;
    sub_7FF61F289F10(&v179);
    sub_7FF61F24DB10(v223);
LABEL_215:
    if ( v116 )
    {
      if ( v116 != v115 )
      {
        v135 = v116;
        do
        {
          if ( *v135 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v135)(*v135, 1i64);
          ++v135;
        }
        while ( v135 != v115 );
      }
      if ( (unsigned __int64)(v114 - (_QWORD)v116) >= 0x1000 )
      {
        if ( (unsigned __int64)v116 - *(v116 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v116 = (_QWORD *)*(v116 - 1);
      }
      sub_7FF61F55F4AC(v116);
    }
    v36 = 0i64;
    v35 = 0;
LABEL_226:
    v5 = v272;
    goto LABEL_227;
  }
  v36 = *(_QWORD *)v223;
  sub_7FF61F24DB10(v223);
  if ( v36 )
    qword_7FF61FA5C7E0 = v36 ^ 0x57B13D1AE8C91977i64;
  v35 = 0;
LABEL_227:
  v136 = &v198;
  if ( !*((_BYTE *)a5 + 8) )
    v136 = 0i64;
  v137 = *(_QWORD *)(v5 + 8);
  if ( !v137 )
  {
    v139 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v139 + 8) = 0x100000001i64;
    *(_QWORD *)v139 = &unk_7FF61F98BA30;
    *(_QWORD *)(v139 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v139 + 24) = 0i64;
    v275 = 0i64;
    if ( v35 )
      goto LABEL_236;
    goto LABEL_233;
  }
  v138 = *(_QWORD *)(v137 + 40);
  if ( v138 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v138 + 8));
    v139 = *(_QWORD *)(v137 + 40);
  }
  else
  {
    v139 = 0i64;
  }
  v275 = *(char **)(v137 + 32);
  if ( !v35 )
  {
LABEL_233:
    v140 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD, _QWORD))v36)(v275, 0i64, 0i64, 0i64);
    goto LABEL_247;
  }
LABEL_236:
  v141 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v142 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v142 )
    {
      v145 = (unsigned int)v142;
      v146 = (unsigned int)v142
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v142 - 1 >= (unsigned int)v146 && -(int)v142 % (unsigned int)v142 > (unsigned int)v146 )
      {
        v147 = -(int)v142 % (unsigned int)v142;
        do
          v146 = v145 * (unsigned int)Exens_MT19937_NextUInt32(v141);
        while ( v147 > (unsigned int)v146 );
      }
      v143 = HIDWORD(v146);
    }
    else
    {
      LODWORD(v143) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v144 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, void **, __int64, _QWORD, __int64 *, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v143);
  }
  else
  {
    v144 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, void **, __int64, _QWORD, __int64 *, _QWORD))g_SyscallGadgetPool_VecBegin;
  }
  v140 = (*v144)((unsigned int)v235, 0i64, 0i64, 0i64, (void **)&v206, v234, (unsigned int)v235, v136, 0i64);
LABEL_247:
  v148 = v140;
  if ( v139 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v139 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v139)(v139);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v139 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 8i64))(v139);
    }
  }
  if ( v148 < 0 )
  {
    memset(&v223[8], 0, 24);
    *(_QWORD *)v223 = &loc_7FF61F98AAB0;
    v149 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v149 + 8) = 18;
    *(_DWORD *)(v149 + 16) = -602725983;
    *(_WORD *)(v149 + 20) = 424;
    *(_QWORD *)v149 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v149 + 24) = v148;
    *(_QWORD *)&v223[32] = v149;
    v179 = (void (__fastcall ***)(void *, __int64))v149;
    sub_7FF61F225570(&v223[8], 0i64, &v179);
    goto LABEL_11;
  }
  if ( *((_BYTE *)a5 + 8) == 1
    && (Exens_File_NtSetInformationFile_2(v272, (__int64)&v179, (unsigned __int64)v261, 0), (v223[40] = v182) == 0) )
  {
    v150 = (__int64 *)v181;
    v151 = (__int64 *)*((_QWORD *)&v180 + 1);
    *(_OWORD *)&v223[8] = v180;
    *(_OWORD *)&v223[24] = v181;
    *(_QWORD *)v223 = &loc_7FF61F98AAB0;
    v152 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v152 + 8) = 1;
    *(_DWORD *)(v152 + 16) = -602725983;
    *(_WORD *)(v152 + 20) = 428;
    *(_QWORD *)v152 = &unk_7FF61F98AA70;
    v179 = (void (__fastcall ***)(void *, __int64))v152;
    if ( v151 == v150 )
    {
      sub_7FF61F225570(&v223[8], v151, &v179);
      if ( v179 )
        (**v179)(v179, 1i64);
    }
    else
    {
      *v151 = v152;
      *(_QWORD *)&v223[16] = v151 + 1;
    }
    v153 = *(_QWORD *)&v223[16];
    v154 = *(_OWORD *)&v223[24];
    v155 = v269;
    *(_QWORD *)(v269 + 8) = *(_QWORD *)&v223[8];
    *(_QWORD *)(v155 + 16) = v153;
    *(_OWORD *)(v155 + 24) = v154;
    *(_QWORD *)v155 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v155 + 40) = 0;
  }
  else
  {
    *(_BYTE *)(v269 + 40) = 1;
  }
  return v269;
}
