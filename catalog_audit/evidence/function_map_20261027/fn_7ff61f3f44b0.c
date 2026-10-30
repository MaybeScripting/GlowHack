// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_3(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  void *v7; // rcx
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rdx
  bool v12; // al
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // al
  _OWORD *v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm0
  __int64 v22; // r14
  __int128 v23; // xmm0
  __int64 v24; // rax
  void *v25; // rcx
  __int64 *v26; // r12
  __int64 *v27; // r14
  __int64 v28; // rax
  volatile signed __int32 *v29; // rbx
  __int64 v30; // rax
  char v31; // r13
  int v32; // r15d
  char v33; // cl
  int v34; // ebx
  unsigned int v35; // esi
  _DWORD *v36; // rax
  unsigned int v37; // esi
  unsigned int v38; // edx
  unsigned int v39; // r15d
  unsigned int v40; // eax
  unsigned int v41; // r12d
  unsigned int v42; // r12d
  unsigned int v43; // r15d
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // r12d
  unsigned int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // rbx
  __int64 v50; // rax
  _DWORD *v51; // rax
  unsigned int v52; // ebx
  unsigned int v53; // r15d
  __int64 v54; // rdx
  __int64 v55; // r9
  int v56; // r12d
  _DWORD *v57; // rax
  __int64 v58; // rdx
  unsigned int v59; // r12d
  unsigned int v60; // ecx
  __int64 v61; // r9
  unsigned int v62; // r12d
  _DWORD *v63; // rax
  __int64 v64; // rdx
  unsigned int v65; // r12d
  __int64 v66; // r9
  __int64 v67; // r15
  __int64 v68; // r14
  __int64 UInt32; // rcx
  unsigned int *v70; // r12
  unsigned __int64 v71; // r13
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  int v74; // eax
  __int64 (__fastcall **v75)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v76; // rbx
  unsigned __int64 v77; // rcx
  unsigned int v78; // r13d
  int v79; // ebx
  __int64 v80; // rax
  __int64 v81; // rdx
  char v82; // cl
  volatile signed __int32 *v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rax
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // r15
  int v90; // r9d
  __int64 v91; // r13
  unsigned __int16 v92; // r14
  char v93; // r15
  __int64 v94; // r12
  unsigned __int64 v95; // r8
  _DWORD *v96; // rsi
  unsigned __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rdx
  void *v100; // r8
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r13
  __int128 *v106; // rcx
  void *v107; // rcx
  __int64 v108; // rcx
  __int128 *v109; // r12
  __int128 *v110; // r13
  __int128 *v111; // rbx
  __int64 v112; // rax
  __int128 *v113; // rdx
  __int64 v114; // r9
  unsigned int v115; // r10d
  unsigned int v116; // r8d
  int v117; // r10d
  int v118; // ebx
  __int128 *v119; // rbx
  unsigned __int64 v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rdx
  void *v123; // r8
  unsigned __int64 v124; // rax
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r8
  void *v128; // rcx
  __int64 v129; // r8
  __int64 v130; // rcx
  __int128 *v131; // rbx
  char *v132; // r13
  __int64 v133; // rax
  bool v134; // cl
  __int64 v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rcx
  unsigned __int64 v138; // rax
  __int64 v139; // rcx
  __int128 *v140; // r13
  __int64 v141; // rbx
  __int64 v142; // r12
  unsigned int v143; // r9d
  __int64 v144; // r10
  unsigned int v145; // r11d
  unsigned int v146; // r9d
  int v147; // r11d
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 v150; // r12
  __int64 v151; // rax
  volatile signed __int32 *v152; // rbx
  __int128 v153; // xmm1
  __int64 v154; // rcx
  __int128 v155; // krD0_16
  __int64 v156; // rax
  __int128 v157; // xmm0
  __int128 v158; // xmm1
  _QWORD *v159; // rbx
  __int64 v160; // rsi
  unsigned __int8 v161; // si
  bool v162; // r14
  _QWORD *v163; // rbx
  _QWORD *v164; // r15
  __int128 *v165; // rdi
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  __int64 v168; // rax
  __int64 v169; // rsi
  __int64 v170; // rdi
  __int64 v171; // r14
  __int64 v172; // rbx
  char v173; // bl
  char v174; // si
  __int64 v175; // r14
  __int64 v176; // rax
  __int128 v177; // xmm1
  _QWORD *v178; // rcx
  volatile signed __int32 *v179; // rdi
  volatile signed __int32 *v180; // rdi
  volatile signed __int32 *v181; // rdi
  __int64 v182; // rax
  __int64 v183; // rdx
  __int64 v184; // rsi
  __int64 v185; // rbx
  __int64 v186; // r12
  __int64 v187; // r15
  _QWORD *v188; // rax
  _QWORD *v189; // rcx
  __int128 v191; // xmm0
  __int128 v192; // xmm1
  _QWORD *v193; // r14
  _QWORD *v194; // rbx
  char v195; // bl
  __int64 v196; // rax
  __int64 v197; // rsi
  __int64 v198; // rbx
  __int64 v199; // r12
  __int64 v200; // r14
  __int64 v201; // rax
  __int64 v202; // rbx
  _QWORD *v203; // r14
  _QWORD *v204; // rsi
  _QWORD *v205; // r15
  _QWORD *v206; // r12
  __int64 v207; // r14
  __int64 v208; // rax
  __int64 v209; // rax
  int v210; // ecx
  __int64 v211; // rcx
  __int64 v212; // r12
  __int64 v213; // r15
  __int64 v214; // r13
  __int64 v215; // rax
  __int128 v216; // xmm0
  __int128 v217; // xmm1
  void *v218; // rax
  __int128 v219; // xmm0
  __int128 v220; // xmm1
  __int64 v221; // rax
  _QWORD *v222; // r15
  unsigned __int8 *v223; // rbx
  __int64 v224; // rax
  int v225; // r8d
  unsigned int v226; // ecx
  unsigned __int64 v227; // rdx
  unsigned int v228; // ecx
  __int64 v229; // rax
  __int64 v230; // rax
  __int64 v231; // r14
  _DWORD *v232; // [rsp+F0h] [rbp-88h]
  __int64 v233; // [rsp+110h] [rbp-68h]
  void *v234; // [rsp+148h] [rbp-30h] BYREF
  _QWORD *v235; // [rsp+150h] [rbp-28h]
  _QWORD *v236; // [rsp+158h] [rbp-20h]
  __int64 v237; // [rsp+160h] [rbp-18h]
  char v238; // [rsp+170h] [rbp-8h]
  _OWORD v239[4]; // [rsp+178h] [rbp+0h] BYREF
  __int64 v240; // [rsp+1B8h] [rbp+40h]
  char v241; // [rsp+220h] [rbp+A8h]
  int v242; // [rsp+228h] [rbp+B0h]
  char v243; // [rsp+22Ch] [rbp+B4h]
  __int128 v244; // [rsp+230h] [rbp+B8h]
  __int64 v245; // [rsp+240h] [rbp+C8h]
  __int128 v246; // [rsp+248h] [rbp+D0h] BYREF
  __int128 v247; // [rsp+258h] [rbp+E0h]
  char v248; // [rsp+268h] [rbp+F0h]
  __int128 v249; // [rsp+278h] [rbp+100h] BYREF
  __int128 v250; // [rsp+288h] [rbp+110h]
  __int128 v251; // [rsp+298h] [rbp+120h] BYREF
  __int128 v252; // [rsp+2A8h] [rbp+130h]
  __int128 v253; // [rsp+2B8h] [rbp+140h]
  _BYTE v254[40]; // [rsp+2C8h] [rbp+150h] BYREF
  int v255; // [rsp+2F0h] [rbp+178h]
  char v256; // [rsp+2F4h] [rbp+17Ch]
  __int128 v257; // [rsp+2F8h] [rbp+180h]
  char v258; // [rsp+308h] [rbp+190h]
  __int128 v259; // [rsp+310h] [rbp+198h]
  int v260; // [rsp+320h] [rbp+1A8h]
  char v261; // [rsp+328h] [rbp+1B0h]
  __int64 v262; // [rsp+330h] [rbp+1B8h]
  char v263; // [rsp+338h] [rbp+1C0h]
  __int128 v264; // [rsp+348h] [rbp+1D0h] BYREF
  __int128 v265; // [rsp+358h] [rbp+1E0h]
  __int128 v266; // [rsp+368h] [rbp+1F0h]
  __int128 v267; // [rsp+378h] [rbp+200h]
  _BYTE v268[40]; // [rsp+388h] [rbp+210h] BYREF
  __m256i v269; // [rsp+3B0h] [rbp+238h]
  __int128 v270; // [rsp+3D0h] [rbp+258h]
  __int128 v271; // [rsp+3E0h] [rbp+268h]
  __int64 v272; // [rsp+3F0h] [rbp+278h]
  __int64 v273; // [rsp+3F8h] [rbp+280h]
  __int128 v274; // [rsp+400h] [rbp+288h]
  __int128 v275; // [rsp+410h] [rbp+298h]
  __int128 v276; // [rsp+420h] [rbp+2A8h]
  char v277; // [rsp+430h] [rbp+2B8h]
  _DWORD v278[3]; // [rsp+431h] [rbp+2B9h]
  __int128 v279; // [rsp+440h] [rbp+2C8h]
  unsigned __int8 v280; // [rsp+4E0h] [rbp+368h]
  unsigned int v281; // [rsp+4E8h] [rbp+370h]
  __int128 v282; // [rsp+4F0h] [rbp+378h] BYREF
  __int128 v283; // [rsp+500h] [rbp+388h]
  char v284; // [rsp+510h] [rbp+398h]
  __int64 v285; // [rsp+518h] [rbp+3A0h] BYREF
  __int64 v286; // [rsp+520h] [rbp+3A8h]
  __int64 v287; // [rsp+528h] [rbp+3B0h]
  __int64 v288; // [rsp+530h] [rbp+3B8h]
  __int64 v289; // [rsp+538h] [rbp+3C0h]
  __int64 v290; // [rsp+540h] [rbp+3C8h]
  __int64 v291; // [rsp+548h] [rbp+3D0h]
  __int64 v292; // [rsp+550h] [rbp+3D8h]
  _BYTE v293[144]; // [rsp+558h] [rbp+3E0h] BYREF
  __int128 v294; // [rsp+5F8h] [rbp+480h] BYREF
  __int64 v295; // [rsp+608h] [rbp+490h]
  unsigned __int64 v296; // [rsp+610h] [rbp+498h]
  __int128 v297; // [rsp+618h] [rbp+4A0h] BYREF
  __int128 v298; // [rsp+628h] [rbp+4B0h]
  _BYTE v299[40]; // [rsp+638h] [rbp+4C0h] BYREF
  char v300; // [rsp+660h] [rbp+4E8h]
  __int64 v301; // [rsp+668h] [rbp+4F0h] BYREF
  __int64 v302; // [rsp+670h] [rbp+4F8h]
  __int64 v303; // [rsp+678h] [rbp+500h]
  unsigned __int64 v304; // [rsp+680h] [rbp+508h]
  char v305; // [rsp+688h] [rbp+510h]
  _QWORD *v306; // [rsp+690h] [rbp+518h]
  __int128 v307; // [rsp+698h] [rbp+520h]
  __int128 v308; // [rsp+6A8h] [rbp+530h] BYREF
  __int128 v309; // [rsp+6B8h] [rbp+540h]
  __int64 v310; // [rsp+6C8h] [rbp+550h]
  __int128 v311; // [rsp+748h] [rbp+5D0h] BYREF
  __int128 v312; // [rsp+758h] [rbp+5E0h]
  char v313; // [rsp+768h] [rbp+5F0h]
  _BYTE v314[48]; // [rsp+778h] [rbp+600h] BYREF
  _BYTE v315[24]; // [rsp+7A8h] [rbp+630h]
  char v316; // [rsp+7C0h] [rbp+648h]
  __int128 v317; // [rsp+7C8h] [rbp+650h]
  __int64 v318; // [rsp+7D8h] [rbp+660h]
  __int64 v319; // [rsp+7E0h] [rbp+668h]
  __int64 v320; // [rsp+7E8h] [rbp+670h]
  char v321; // [rsp+820h] [rbp+6A8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+830h] [rbp+6B8h]
  char v323[160]; // [rsp+838h] [rbp+6C0h] BYREF
  unsigned int v324; // [rsp+8D8h] [rbp+760h] BYREF
  void *v325; // [rsp+8E0h] [rbp+768h] BYREF
  __int64 v326; // [rsp+8E8h] [rbp+770h]
  __int64 v327; // [rsp+8F0h] [rbp+778h]
  unsigned __int64 v328; // [rsp+8F8h] [rbp+780h]
  char v329; // [rsp+900h] [rbp+788h]
  __int64 v330; // [rsp+908h] [rbp+790h]
  __int64 v331; // [rsp+910h] [rbp+798h]
  _BYTE v332[40]; // [rsp+918h] [rbp+7A0h] BYREF
  __int128 v333; // [rsp+940h] [rbp+7C8h]
  __int128 v334; // [rsp+950h] [rbp+7D8h]
  __int128 v335; // [rsp+960h] [rbp+7E8h]
  __int128 v336; // [rsp+970h] [rbp+7F8h]
  unsigned __int16 v337; // [rsp+980h] [rbp+808h]
  int v338; // [rsp+982h] [rbp+80Ah]
  __int16 v339; // [rsp+986h] [rbp+80Eh]
  __int64 v340; // [rsp+988h] [rbp+810h]
  __int128 v341; // [rsp+990h] [rbp+818h]
  __int128 v342; // [rsp+9A0h] [rbp+828h]
  __int128 v343; // [rsp+9B0h] [rbp+838h]
  char v344; // [rsp+9C0h] [rbp+848h]
  char v345[7]; // [rsp+9C1h] [rbp+849h]
  char v346; // [rsp+9C8h] [rbp+850h]
  __int64 v347; // [rsp+9D0h] [rbp+858h]
  _BYTE v348[7]; // [rsp+9D8h] [rbp+860h]
  _BYTE v349[7]; // [rsp+9E0h] [rbp+868h]
  int v350; // [rsp+9E8h] [rbp+870h]
  __int16 v351; // [rsp+9ECh] [rbp+874h]
  int v352; // [rsp+9F0h] [rbp+878h]
  __int16 v353; // [rsp+9F4h] [rbp+87Ch]
  unsigned __int16 v354; // [rsp+9F6h] [rbp+87Eh]
  __int64 v355; // [rsp+9F8h] [rbp+880h]
  unsigned __int8 v356; // [rsp+A06h] [rbp+88Eh]
  char v357; // [rsp+A07h] [rbp+88Fh]
  __int64 v358; // [rsp+A08h] [rbp+890h]
  __int64 v359; // [rsp+A10h] [rbp+898h]

  v359 = -2i64;
  v306 = a2;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v234, *(_BYTE *)(a1 + 38));
  if ( v238 == 1 )
  {
    v314[40] = 1;
    *(_DWORD *)v314 = (_DWORD)v234;
    goto LABEL_261;
  }
  if ( *(_BYTE *)(a1 + 104) == 1 && (*(_BYTE *)(a1 + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v314 = 0i64;
    v15 = *(_QWORD *)(a1 + 88);
    if ( v15 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      v16 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v16 = 0i64;
    }
    v25 = *(void **)(a1 + 80);
    v314[40] = 1;
    v300 = 1;
LABEL_236:
    *(_OWORD *)v314 = 0i64;
    goto LABEL_238;
  }
  v3 = (_DWORD *)(a1 + 48);
  if ( *(_BYTE *)(a1 + 72) == 1 && (~*v3 & 0x1040) == 0 )
  {
    v332[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v332 = *v3;
    *(_OWORD *)&v332[8] = 0i64;
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      v5 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v5 = 0i64;
    }
    v22 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v332[8] = v22;
    *(_QWORD *)&v332[16] = v5;
    LOBYTE(v333) = 1;
LABEL_58:
    v269.m256i_i8[0] = 1;
    v268[4] = v332[4];
    *(_DWORD *)v268 = *(_DWORD *)v332;
    *(_OWORD *)&v268[8] = 0i64;
    *(_OWORD *)&v332[8] = 0i64;
    goto LABEL_59;
  }
  v325 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v325, v239, *(unsigned int *)(a1 + 16), 4160i64);
  v332[32] = v239[2];
  if ( LOBYTE(v239[2]) == 1 )
  {
    v6 = *((_QWORD *)&v239[0] + 1);
    v7 = *(void **)&v239[0];
    v239[0] = 0i64;
  }
  else
  {
    v8 = v239[1];
    v6 = *((_QWORD *)&v239[0] + 1);
    memset((char *)v239 + 8, 0, 24);
    *(_OWORD *)&v332[16] = v8;
    v7 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v332 = v7;
  *(_QWORD *)&v332[8] = v6;
  sub_7FF61F3E5FD0(v239);
  if ( v332[32] )
  {
    v9 = *(volatile signed __int32 **)&v332[8];
    v10 = *(_QWORD *)v332;
    v264 = *(_OWORD *)v332;
    *(_OWORD *)v332 = 0i64;
    sub_7FF61F3E5FD0(v332);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF61FAB6DFD(&word_7FF61FA5B8F0, v11);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v10 + 56i64))(
        v10,
        v239,
        26i64,
        &v308,
        8i64,
        0i64);
      v332[32] = v239[2];
      if ( !LOBYTE(v239[2]) )
      {
        *(_QWORD *)v332 = &unk_7FF61F98AA68;
        v26 = (__int64 *)*((_QWORD *)&v239[1] + 1);
        v27 = *(__int64 **)&v239[1];
        *(_QWORD *)&v332[8] = *((_QWORD *)&v239[0] + 1);
        *(_OWORD *)&v332[16] = v239[1];
        v28 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v28 + 8) = 1;
        *(_DWORD *)(v28 + 16) = -418917238;
        *(_WORD *)(v28 + 20) = 74;
        *(_QWORD *)v28 = &unk_7FF61F98AA70;
        *(_QWORD *)&v239[0] = v28;
        if ( v27 == v26 )
        {
          sub_7FF61F225570(&v332[8], v27, v239);
        }
        else
        {
          *(_QWORD *)&v239[0] = 0i64;
          *v27 = v28;
          *(_QWORD *)&v332[16] += 8i64;
        }
        if ( *(_QWORD *)&v239[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v239[0])(*(_QWORD *)&v239[0], 1i64);
        v293[32] = 0;
        *(_QWORD *)v293 = &unk_7FF61F98AA68;
        *(_OWORD *)&v293[8] = *(_OWORD *)&v332[8];
        *(_QWORD *)&v293[24] = *(_QWORD *)&v332[24];
        LODWORD(v282) = 81;
        LODWORD(v301) = -1514273378;
        *(_QWORD *)&v251 = 0i64;
        *(_QWORD *)&v239[0] = &v251;
        BYTE8(v239[0]) = 3;
        *(_QWORD *)&v239[1] = &v301;
        *((_QWORD *)&v239[1] + 1) = &v282;
        sub_7FF61F225AF0(v239);
        if ( !(_QWORD)v251 )
        {
          sub_7FF61F2259B0(v239, "NOT FOUND");
          sub_7FF61F7EAA78(v239, &_TI2_AVlogic_error_std__);
LABEL_410:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v308) = -127;
        *(_QWORD *)&v308 = &unk_7FF61F98A598;
        LOBYTE(v309) = 3;
        *((_QWORD *)&v309 + 1) = v251;
        sub_7FF61F225100(v332, v293, &v308);
        v191 = *(_OWORD *)&v332[8];
        v192 = *(_OWORD *)&v332[24];
        memset(&v332[8], 0, 32);
        *(_OWORD *)&v314[8] = v191;
        *(_OWORD *)&v314[24] = v192;
        *(_QWORD *)v314 = &unk_7FF61F98A590;
        v314[40] = 0;
        *(_QWORD *)v332 = &unk_7FF61F98AA68;
        *(_QWORD *)&v308 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v309 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v309 + 1))(*((_QWORD *)&v309 + 1), 1i64);
        if ( (v293[32] & 1) == 0 )
        {
          *(_QWORD *)v293 = &unk_7FF61F98AA68;
          v193 = *(_QWORD **)&v293[8];
          if ( *(_QWORD *)&v293[8] )
          {
            v194 = *(_QWORD **)&v293[16];
            if ( *(_QWORD *)&v293[8] != *(_QWORD *)&v293[16] )
            {
              do
              {
                if ( *v193 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v193)(*v193, 1i64);
                ++v193;
              }
              while ( v193 != v194 );
              v193 = *(_QWORD **)&v293[8];
            }
            if ( *(_QWORD *)&v293[24] - (_QWORD)v193 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v193 - *(v193 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v193 = (_QWORD *)*(v193 - 1);
            }
            sub_7FF61F55F4AC(v193);
            v9 = (volatile signed __int32 *)*((_QWORD *)&v264 + 1);
          }
        }
        goto LABEL_28;
      }
      v12 = (_QWORD)v308 != 0i64;
      if ( !v9 )
        goto LABEL_18;
    }
    else
    {
      v12 = 0;
      if ( !v9 )
      {
LABEL_18:
        v9 = 0i64;
LABEL_27:
        *(_DWORD *)v314 = 4160;
        v314[4] = v12;
        *(_QWORD *)&v314[8] = v10;
        *(_QWORD *)&v314[16] = v9;
        v314[40] = 1;
LABEL_28:
        if ( v9 )
        {
          if ( !_InterlockedDecrement(v9 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
            if ( !_InterlockedDecrement(v9 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8i64))(v9);
          }
        }
        goto LABEL_32;
      }
    }
    _InterlockedIncrement(v9 + 2);
    v9 = (volatile signed __int32 *)*((_QWORD *)&v264 + 1);
    v10 = v264;
    goto LABEL_27;
  }
  LODWORD(v251) = 75;
  LODWORD(v282) = -1514273378;
  *(_QWORD *)&v264 = 0i64;
  *(_QWORD *)v293 = &v264;
  v293[8] = 3;
  *(_QWORD *)&v293[16] = &v282;
  *(_QWORD *)&v293[24] = &v251;
  sub_7FF61F225AF0(v293);
  if ( !(_QWORD)v264 )
  {
    sub_7FF61F2259B0(v293, "NOT FOUND");
    sub_7FF61F7EAA78(v293, &_TI2_AVlogic_error_std__);
LABEL_405:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v308) = -127;
  *(_QWORD *)&v308 = &unk_7FF61F98A598;
  LOBYTE(v309) = 3;
  *((_QWORD *)&v309 + 1) = v264;
  sub_7FF61F225100(v239, v332, &v308);
  v13 = *(_OWORD *)((char *)v239 + 8);
  v14 = *(_OWORD *)((char *)&v239[1] + 8);
  memset((char *)v239 + 8, 0, 32);
  *(_OWORD *)&v314[8] = v13;
  *(_OWORD *)&v314[24] = v14;
  *(_QWORD *)v314 = &unk_7FF61F98A590;
  v314[40] = 0;
  *(_QWORD *)&v239[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v308 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v309 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v309 + 1))(*((_QWORD *)&v309 + 1), 1i64);
  sub_7FF61F3E5FD0(v332);
LABEL_32:
  if ( v314[40] )
  {
    v17 = *(_BYTE *)(a1 + 72);
    *(_BYTE *)(a1 + 52) = v314[4];
    *v3 = *(_DWORD *)v314;
    v18 = (_OWORD *)(a1 + 56);
    if ( v17 == 1 )
    {
      if ( *(_QWORD *)&v314[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v314[16] + 8i64));
        v19 = *(_QWORD *)&v314[16];
      }
      else
      {
        v19 = 0i64;
      }
      *(_QWORD *)(a1 + 56) = *(_QWORD *)&v314[8];
      v29 = *(volatile signed __int32 **)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v19;
      if ( v29 )
      {
        if ( !_InterlockedDecrement(v29 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
          if ( !_InterlockedDecrement(v29 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8i64))(v29);
        }
      }
    }
    else
    {
      *v18 = 0i64;
      if ( *(_QWORD *)&v314[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v314[16] + 8i64));
        v24 = *(_QWORD *)&v314[16];
      }
      else
      {
        v24 = 0i64;
      }
      *(_QWORD *)(a1 + 56) = *(_QWORD *)&v314[8];
      *(_QWORD *)(a1 + 64) = v24;
      *(_BYTE *)(a1 + 72) = 1;
    }
    v332[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v332 = *v3;
    *(_OWORD *)&v332[8] = 0i64;
    v30 = *(_QWORD *)(a1 + 64);
    if ( v30 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
      v5 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v5 = 0i64;
    }
    v22 = *(_QWORD *)v18;
    *(_QWORD *)&v332[8] = v22;
    *(_QWORD *)&v332[16] = v5;
    LOBYTE(v333) = 1;
    sub_7FF61F216BD0(v314);
    goto LABEL_58;
  }
  v20 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v20 + 8) = -123;
  *(_DWORD *)(v20 + 16) = -1762063649;
  *(_WORD *)(v20 + 20) = 214;
  *(_QWORD *)v20 = &unk_7FF61F993278;
  v293[8] = -123;
  *(_QWORD *)v293 = &unk_7FF61F993860;
  v293[16] = 0;
  *(_QWORD *)&v293[24] = v20;
  sub_7FF61F3E6B90(v239, v293);
  v21 = *(_OWORD *)((char *)&v239[1] + 8);
  v22 = *((_QWORD *)&v239[0] + 1);
  v5 = *(_QWORD *)&v239[1];
  memset((char *)v239 + 8, 0, 32);
  *(_QWORD *)&v332[8] = v22;
  *(_QWORD *)&v332[16] = v5;
  *(_OWORD *)&v332[24] = v21;
  *(_QWORD *)v332 = &unk_7FF61F993858;
  LOBYTE(v333) = 0;
  *(_QWORD *)&v239[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v293[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v293[24])(*(_QWORD *)&v293[24], 1i64);
  sub_7FF61F216BD0(v314);
  v269.m256i_i8[0] = 0;
  v23 = *(_OWORD *)&v332[24];
  memset(&v332[8], 0, 32);
  *(_OWORD *)&v268[24] = v23;
  *(_QWORD *)v268 = &unk_7FF61F993858;
LABEL_59:
  *(_QWORD *)&v268[8] = v22;
  *(_QWORD *)&v268[16] = v5;
  sub_7FF61F387EE0(v332);
  if ( !v269.m256i_i8[0] )
  {
    v50 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v50 + 8) = 1;
    *(_DWORD *)(v50 + 16) = -1762063649;
    *(_WORD *)(v50 + 20) = 225;
    *(_QWORD *)v50 = &unk_7FF61F98AA70;
    *(_QWORD *)v314 = v50;
    if ( *(_QWORD *)&v268[16] == *(_QWORD *)&v268[24] )
    {
      sub_7FF61F225570(&v268[8], *(_QWORD *)&v268[16], v314);
    }
    else
    {
      *(_QWORD *)v314 = 0i64;
      **(_QWORD **)&v268[16] = v50;
      *(_QWORD *)&v268[16] += 8i64;
    }
    if ( *(_QWORD *)v314 )
      (***(void (__fastcall ****)(_QWORD, __int64))v314)(*(_QWORD *)v314, 1i64);
    v72 = *(_OWORD *)&v268[8];
    v73 = *(_OWORD *)&v268[24];
    memset(&v268[8], 0, 32);
    *(_OWORD *)&v314[8] = v72;
    *(_OWORD *)&v314[24] = v73;
    *(_QWORD *)v314 = &unk_7FF61F993858;
    v314[40] = 0;
    sub_7FF61F387EE0(v268);
    goto LABEL_234;
  }
  v243 = v268[4];
  v242 = *(_DWORD *)v268;
  v244 = *(_OWORD *)&v268[8];
  *(_OWORD *)&v268[8] = 0i64;
  sub_7FF61F387EE0(v268);
  v31 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v32 = g_SSN_NtDuplicateObject;
    v33 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v314) % 0x1Fu;
    v34 = -20484810 << v33;
    v35 = 0xFF63B69B >> ~v33;
    v36 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v314);
    v37 = v34 | v35;
    v38 = (v32 ^ ((0x17C345CDu >> (v37 % 0x1F)) | (797346715 << ((v37 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v37 % 0x1F)) | (0x3EED62EDu >> ((v37 % 0x1F) ^ 0x1F)));
    v39 = ((unsigned int)(445198071 * *v36) >> (v37 % 0x1F + 1)) | ((445198071 * *v36) << ((v37 % 0x1F) ^ 0x1F));
    v40 = v39 % 0xA - 7;
    if ( v39 % 0xA < 7 )
      v40 = v39 % 0xA + 3;
    v41 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v40 + 101))(v38, v39, v314);
    v42 = (v41 >> (v39 % 0x1F + 1)) | (v41 << ~(v39 % 0x1F));
    v43 = v37 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v314));
    v44 = v43 % 0xA - 7;
    if ( v43 % 0xA < 7 )
      v44 = v43 % 0xA + 3;
    v45 = v43 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v44 + 101))(v42, v43, v268);
    v46 = (1161068838 << (v37 % 0x1F)) | (0x229A4093u >> ((v37 % 0x1F) ^ 0x1F));
    v47 = v46 % 0xA - 7;
    if ( v46 % 0xA < 7 )
      v47 = v46 % 0xA + 3;
    v48 = (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v47 + 101))(v45, v46, v314)
        - v46;
    if ( !(_DWORD)v48 )
      goto LABEL_68;
LABEL_73:
    v358 = v48;
    if ( (v31 & 1) == 0 )
    {
      v51 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v314);
      v52 = (-20484810 << (1233210801 * *v51 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v51 % 0x1Fu));
      v53 = (v52 % 0x1F) ^ 0x1F;
      v55 = 101i64;
      if ( ((1161068838 << (v52 % 0x1F)) | (0x229A4093u >> ((v52 % 0x1F) ^ 0x1F))) % 0xA != 9 )
        v55 = ((1161068838 << (v52 % 0x1F)) | (0x229A4093u >> ((v52 % 0x1F) ^ 0x1F))) % 0xA + 102;
      v54 = (1161068838 << (v52 % 0x1F)) | (0x229A4093u >> ((v52 % 0x1F) ^ 0x1F));
      v56 = qword_7FF61FA4C638[v55]((unsigned int)(v54 + v358), v54, v268);
      v57 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v314);
      v58 = v52 ^ (1861206045 * *v57);
      v59 = v58 ^ v56;
      v60 = (v52 ^ (1861206045 * *v57)) % 0xA;
      v61 = 101i64;
      if ( v60 != 9 )
        v61 = v60 + 102;
      v62 = qword_7FF61FA4C638[v61](v59, v58, v314);
      v63 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v314);
      v64 = ((unsigned int)(445198071 * *v63) >> (v52 % 0x1F + 1)) | ((445198071 * *v63) << v53);
      v65 = (v62 << ((unsigned int)v64 % 0x1F + 1)) | (v62 >> ~((unsigned int)v64 % 0x1F));
      v66 = 101i64;
      if ( (unsigned int)v64 % 0xA != 9 )
        v66 = (unsigned int)v64 % 0xA + 102;
      g_SSN_NtDuplicateObject = (((2111489498 << (v52 % 0x1F)) | (0x3EED62EDu >> v53))
                               + (unsigned int)qword_7FF61FA4C638[v66](v65, v64, v314)) ^ ((0x17C345CDu >> (v52 % 0x1F)) | (797346715 << v53)) | 0x100000000i64;
    }
    v49 = 0i64;
    goto LABEL_82;
  }
  v48 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  if ( (_DWORD)v48 )
    goto LABEL_73;
LABEL_68:
  if ( qword_7FF61FA5C690 )
  {
    v49 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v358 = 0i64;
    goto LABEL_82;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v293, &Flink[-1], 152i64);
  sub_7FF61F871010(&v308, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v314[8] = Flink;
  sub_7FF61F871010(&v314[16], v293, 152i64);
  v321 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v323, &v308, 152i64);
  v323[152] = 1;
  v324 = 0;
  sub_7FF6202579F6(0, (unsigned int)&v324, 0, v90, v233);
  sub_7FF61F871010(v268, v314, 352i64);
  v281 = v324;
  v91 = *(_QWORD *)&v268[8];
  v245 = *(_QWORD *)v268;
  v307 = *(_OWORD *)&v268[16];
  v331 = *(_QWORD *)&v268[32];
  *(__m256i *)v314 = v269;
  *(_OWORD *)&v314[32] = v270;
  *(_OWORD *)v315 = v271;
  v92 = v272;
  v352 = *(_DWORD *)((char *)&v272 + 2);
  v353 = HIWORD(v272);
  v347 = v273;
  *(_OWORD *)&v293[32] = v276;
  *(_OWORD *)&v293[16] = v275;
  *(_OWORD *)v293 = v274;
  v93 = v277;
  *(_DWORD *)&v348[3] = *(_DWORD *)((char *)v278 + 3);
  *(_DWORD *)v348 = v278[0];
  v94 = v279;
  v95 = v280;
  v96 = dword_7FF61F992E40;
  v356 = v280;
  v358 = v279;
LABEL_114:
  v357 = v95 & (v91 != v94);
  v286 = v92;
  v330 = v92 >> 1;
  v292 = v92 & 0xFFFE;
  v355 = v91;
  while ( 1 )
  {
    if ( (v93 & 1) != 0 )
    {
      if ( v91 == v94 )
        goto LABEL_325;
      v284 = 0;
      LOBYTE(v310) = 0;
      if ( v92 >= 2u )
      {
        v311 = 0i64;
        *(_QWORD *)&v312 = 0i64;
        *((_QWORD *)&v312 + 1) = 7i64;
        if ( v92 <= 0xFu )
        {
          v105 = v330;
          *(_QWORD *)&v312 = v330;
          sub_7FF61F8716B0(&v311, 0i64);
          *((_WORD *)&v311 + v105) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v311, v330, v95, v330, 0);
        }
        v106 = &v311;
        if ( *((_QWORD *)&v312 + 1) >= 8ui64 )
          v106 = (__int128 *)v311;
        sub_7FF61F871010(v106, v347, v286);
        v99 = *((_QWORD *)&v311 + 1);
        v100 = (void *)v311;
        v97 = *((_QWORD *)&v312 + 1);
        v98 = v312;
      }
      else
      {
        v97 = 7i64;
        v98 = 0i64;
        v99 = 0i64;
        v100 = 0i64;
      }
      v325 = v100;
      v326 = v99;
      v327 = v98;
      v328 = v97;
      v329 = 1;
      sub_7FF61F24DE70(&v308, &v325);
      if ( v329 == 1 && v328 >= 8 )
      {
        v107 = v325;
        if ( 2 * v328 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v325 - *((_QWORD *)v325 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v107 = (void *)*((_QWORD *)v325 - 1);
        }
        sub_7FF61F55F4AC(v107);
      }
      v103 = *((_QWORD *)&v308 + 1);
      v104 = v308;
      v101 = *((_QWORD *)&v309 + 1);
      v102 = v309;
    }
    else
    {
      if ( !v357 )
      {
LABEL_325:
        v195 = 1;
        goto LABEL_327;
      }
      v284 = 0;
      v101 = 7i64;
      v102 = 0i64;
      v103 = 0i64;
      v104 = 0i64;
    }
    v301 = v104;
    v302 = v103;
    v303 = v102;
    v304 = v101;
    v305 = 1;
    sub_7FF61F24DE70(&v282, &v301);
    if ( v305 == 1 && v304 >= 8 )
    {
      v108 = v301;
      if ( 2 * v304 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v301 - 8 - *(_QWORD *)(v301 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v108 = *(_QWORD *)(v301 - 8);
      }
      sub_7FF61F55F4AC(v108);
    }
    v298 = v283;
    v297 = v282;
    v109 = &v297;
    if ( *((_QWORD *)&v283 + 1) >= 8ui64 )
      v109 = (__int128 *)v297;
    if ( (_QWORD)v283 )
    {
      v110 = (__int128 *)((char *)v109 + 2 * v283);
      v111 = v109;
      do
      {
        *(_WORD *)v111 = sub_7FF61F842EE4(*(unsigned __int16 *)v109);
        v109 = (__int128 *)((char *)v109 + 2);
        v111 = (__int128 *)((char *)v111 + 2);
      }
      while ( v109 != v110 );
      v91 = v355;
      if ( (_QWORD)v298 )
      {
        v112 = *((_QWORD *)&v298 + 1);
        v113 = &v297;
        if ( *((_QWORD *)&v298 + 1) >= 8ui64 )
          v113 = (__int128 *)v297;
        LODWORD(v95) = -1;
        v114 = 0i64;
        do
        {
          v115 = *((unsigned __int16 *)v113 + v114);
          v116 = dword_7FF61F992E40[(unsigned __int8)(v115 ^ v95)] ^ ((unsigned int)v95 >> 8) ^ 0xFEA1C0DE;
          v117 = dword_7FF61F992E40[(v115 >> 8) ^ (unsigned __int8)v116] ^ (v116 >> 8);
          v95 = v117 ^ 0xFEA1C0DE;
          ++v114;
        }
        while ( (_QWORD)v298 != v114 );
        if ( v117 == 656884054 )
        {
          v267 = *(_OWORD *)v315;
          v266 = *(_OWORD *)&v314[32];
          v265 = *(_OWORD *)&v314[16];
          v264 = *(_OWORD *)v314;
          v350 = v352;
          v351 = v353;
          v251 = *(_OWORD *)v293;
          v252 = *(_OWORD *)&v293[16];
          v253 = *(_OWORD *)&v293[32];
          *(_DWORD *)&v349[3] = *(_DWORD *)&v348[3];
          *(_DWORD *)v349 = *(_DWORD *)v348;
          v118 = 1;
          v288 = v331;
          v289 = *((_QWORD *)&v307 + 1);
          v290 = v307;
          v291 = v355;
          v354 = v92;
          v287 = v347;
          v94 = v358;
          if ( *((_QWORD *)&v298 + 1) < 8ui64 )
            goto LABEL_221;
          goto LABEL_217;
        }
      }
    }
    v313 = 0;
    v284 = 0;
    if ( (v93 & 1) == 0 )
    {
      v124 = 7i64;
      v125 = 0i64;
      v126 = 0i64;
      v127 = 0i64;
      v94 = v358;
      goto LABEL_168;
    }
    LOBYTE(v310) = 0;
    v119 = &v294;
    if ( v92 < 2u )
    {
      v120 = 7i64;
      v121 = 0i64;
      v122 = 0i64;
      v123 = 0i64;
      v94 = v358;
      goto LABEL_161;
    }
    v294 = 0i64;
    v295 = 0i64;
    v296 = 7i64;
    if ( v92 <= 0xFu )
    {
      v150 = v330;
      v295 = v330;
      sub_7FF61F8716B0(&v294, 0i64);
      *((_WORD *)&v294 + v150) = 0;
      v94 = v358;
      if ( v296 < 8 )
        goto LABEL_160;
LABEL_159:
      v119 = (__int128 *)v294;
      goto LABEL_160;
    }
    sub_7FF61F220190((unsigned int)&v294, v330, v95, v330, 0);
    v94 = v358;
    if ( v296 >= 8 )
      goto LABEL_159;
LABEL_160:
    sub_7FF61F871010(v119, v347, v286);
    v122 = *((_QWORD *)&v294 + 1);
    v123 = (void *)v294;
    v121 = v295;
    v120 = v296;
LABEL_161:
    v325 = v123;
    v326 = v122;
    v327 = v121;
    v328 = v120;
    v329 = 1;
    sub_7FF61F24DE70(&v308, &v325);
    if ( v329 == 1 && v328 >= 8 )
    {
      v128 = v325;
      if ( 2 * v328 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v325 - *((_QWORD *)v325 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v128 = (void *)*((_QWORD *)v325 - 1);
      }
      sub_7FF61F55F4AC(v128);
    }
    v126 = *((_QWORD *)&v308 + 1);
    v127 = v308;
    v124 = *((_QWORD *)&v309 + 1);
    v125 = v309;
LABEL_168:
    v301 = v127;
    v302 = v126;
    v303 = v125;
    v304 = v124;
    v305 = 1;
    sub_7FF61F24DE70(&v282, &v301);
    if ( v305 == 1 && v304 >= 8 )
    {
      v130 = v301;
      if ( 2 * v304 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v301 - 8 - *(_QWORD *)(v301 - 8)) >= 0x20 )
          goto LABEL_410;
        v130 = *(_QWORD *)(v301 - 8);
      }
      sub_7FF61F55F4AC(v130);
    }
    v309 = v283;
    v308 = v282;
    if ( !(_QWORD)v283 )
      goto LABEL_178;
    v131 = &v308;
    if ( *((_QWORD *)&v309 + 1) >= 8ui64 )
      v131 = (__int128 *)v308;
    v132 = (char *)v131 + 2 * v283;
    LOWORD(v129) = 46;
    v133 = sub_7FF61F579240(v131, v132, v129);
    v134 = v133 != (_QWORD)v132;
    v135 = v133 - (_QWORD)v131;
    if ( v135 != -2 && v134 )
    {
      sub_7FF61F24E070(&v249, &v308, 0i64, v135 >> 1);
      if ( *((_QWORD *)&v309 + 1) >= 8ui64 )
      {
        v148 = v308;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v309 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v308 - 8 - *(_QWORD *)(v308 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v148 = *(_QWORD *)(v308 - 8);
        }
        sub_7FF61F55F4AC(v148);
      }
    }
    else
    {
LABEL_178:
      v250 = v309;
      v249 = v308;
    }
    v246 = v249;
    v247 = v250;
    *(_QWORD *)&v250 = 0i64;
    *((_QWORD *)&v250 + 1) = 7i64;
    LOWORD(v249) = 0;
    v248 = 1;
    sub_7FF61F24DE70(&v311, &v246);
    if ( v248 == 1 )
    {
      if ( *((_QWORD *)&v247 + 1) >= 8ui64 )
      {
        v136 = v246;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v247 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v246 - 8 - *(_QWORD *)(v246 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v136 = *(_QWORD *)(v246 - 8);
        }
        sub_7FF61F55F4AC(v136);
      }
      *(_QWORD *)&v247 = 0i64;
      *((_QWORD *)&v247 + 1) = 7i64;
      LOWORD(v246) = 0;
    }
    if ( *((_QWORD *)&v250 + 1) >= 8ui64 )
    {
      v137 = v249;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v250 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v249 - 8 - *(_QWORD *)(v249 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v137 = *(_QWORD *)(v249 - 8);
      }
      sub_7FF61F55F4AC(v137);
    }
    v309 = v312;
    v308 = v311;
    v138 = *((_QWORD *)&v312 + 1);
    v139 = v311;
    v140 = &v308;
    if ( *((_QWORD *)&v312 + 1) >= 8ui64 )
      v140 = (__int128 *)v311;
    if ( !(_QWORD)v312 )
      goto LABEL_204;
    v141 = 2 * v312;
    v142 = 0i64;
    do
    {
      *(_WORD *)((char *)v140 + v142) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v140 + v142));
      v142 += 2i64;
    }
    while ( v141 != v142 );
    v139 = v308;
    v138 = *((_QWORD *)&v309 + 1);
    v94 = v358;
    if ( (_QWORD)v309 )
    {
      v95 = (unsigned __int64)&v308;
      if ( *((_QWORD *)&v309 + 1) >= 8ui64 )
        v95 = v308;
      v143 = -1;
      v144 = 0i64;
      v91 = v355;
      do
      {
        v145 = *(unsigned __int16 *)(v95 + 2 * v144);
        v146 = dword_7FF61F992E40[(unsigned __int8)(v145 ^ v143)] ^ (v143 >> 8) ^ 0xFEA1C0DE;
        v147 = dword_7FF61F992E40[(v145 >> 8) ^ (unsigned __int8)v146] ^ (v146 >> 8);
        v143 = v147 ^ 0xFEA1C0DE;
        ++v144;
      }
      while ( (_QWORD)v309 != v144 );
      if ( v147 == 656884054 )
      {
        v267 = *(_OWORD *)v315;
        v266 = *(_OWORD *)&v314[32];
        v265 = *(_OWORD *)&v314[16];
        v264 = *(_OWORD *)v314;
        v350 = v352;
        v351 = v353;
        v251 = *(_OWORD *)v293;
        v252 = *(_OWORD *)&v293[16];
        v253 = *(_OWORD *)&v293[32];
        v95 = *(unsigned int *)&v348[3];
        *(_DWORD *)&v349[3] = *(_DWORD *)&v348[3];
        *(_DWORD *)v349 = *(_DWORD *)v348;
        v118 = 1;
        v287 = v347;
        v354 = v92;
        v291 = v355;
        v289 = *((_QWORD *)&v307 + 1);
        v290 = v307;
        v288 = v331;
        if ( *((_QWORD *)&v309 + 1) <= 7ui64 )
          goto LABEL_216;
      }
      else
      {
        v118 = 0;
        if ( *((_QWORD *)&v309 + 1) < 8ui64 )
          goto LABEL_216;
      }
    }
    else
    {
LABEL_204:
      v118 = 0;
      v91 = v355;
      if ( v138 <= 7 )
        goto LABEL_216;
    }
    if ( 2 * v138 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v139 - 8 - *(_QWORD *)(v139 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v139 = *(_QWORD *)(v139 - 8);
    }
    sub_7FF61F55F4AC(v139);
LABEL_216:
    v112 = *((_QWORD *)&v298 + 1);
    if ( *((_QWORD *)&v298 + 1) < 8ui64 )
      goto LABEL_221;
LABEL_217:
    v149 = v297;
    if ( (unsigned __int64)(2 * v112 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v297 - 8 - *(_QWORD *)(v297 - 8)) >= 0x20 )
        goto LABEL_405;
      v149 = *(_QWORD *)(v297 - 8);
    }
    sub_7FF61F55F4AC(v149);
LABEL_221:
    if ( v118 )
      break;
    v95 = v356;
    if ( (v93 & 1) != 0 )
    {
      v307 = *(_OWORD *)(v331 - 16);
      v151 = *(_QWORD *)v331;
      *(_OWORD *)v315 = *(_OWORD *)(v331 + 56);
      *(_OWORD *)&v314[32] = *(_OWORD *)(v331 + 40);
      *(_OWORD *)&v314[16] = *(_OWORD *)(v331 + 24);
      *(_OWORD *)v314 = *(_OWORD *)(v331 + 8);
      v92 = *(_WORD *)(v331 + 72);
      v353 = *(_WORD *)(v331 + 78);
      v352 = *(_DWORD *)(v331 + 74);
      v347 = *(_QWORD *)(v331 + 80);
      *(_OWORD *)&v293[16] = *(_OWORD *)(v331 + 104);
      *(_OWORD *)&v293[32] = *(_OWORD *)(v331 + 120);
      *(_OWORD *)v293 = *(_OWORD *)(v331 + 88);
      v91 = v331;
      v331 = v151;
      goto LABEL_114;
    }
  }
  v195 = 0;
LABEL_327:
  if ( v281 )
  {
    sub_7FF6203594CD(0i64, v281, v95);
    v96 = v232;
  }
  if ( v195 )
  {
    v196 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v196 + 8) = 32;
    *(_DWORD *)(v196 + 16) = 1780122670;
    *(_WORD *)(v196 + 20) = 280;
    *(_QWORD *)v196 = &unk_7FF61F98AEE0;
    v293[8] = 32;
    *(_QWORD *)v293 = &unk_7FF61F98AEF0;
    v293[16] = 0;
    *(_QWORD *)&v293[24] = v196;
    sub_7FF61F24DD60(v268, v293);
    v197 = *(_QWORD *)&v268[24];
    v198 = *(_QWORD *)&v268[32];
    v199 = *(_QWORD *)&v268[8];
    v200 = *(_QWORD *)&v268[16];
    memset(&v268[8], 0, 32);
    *(_QWORD *)v314 = &unk_7FF61F98AF00;
    memset(&v314[8], 0, 32);
    sub_7FF61F289F10(v314);
    sub_7FF61F21FAE0(v268);
    *(_QWORD *)v293 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v293[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v293[24])(*(_QWORD *)&v293[24], 1i64);
    v346 = 0;
    *(_QWORD *)&v332[8] = v199;
    *(_QWORD *)&v332[16] = v200;
    *(_QWORD *)&v332[24] = v197;
    *(_QWORD *)v332 = &unk_7FF61F98AF00;
    *(_QWORD *)&v332[32] = v198;
    v201 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v201 + 8) = 1;
    *(_DWORD *)(v201 + 16) = 1273154644;
    *(_WORD *)(v201 + 20) = 21;
    *(_QWORD *)v201 = &unk_7FF61F98AA70;
    *(_QWORD *)v314 = v201;
    sub_7FF61F28A0E0(&v332[8], v314);
    if ( *(_QWORD *)v314 )
      (***(void (__fastcall ****)(_QWORD, __int64))v314)(*(_QWORD *)v314, 1i64);
    v202 = *(_QWORD *)&v332[24];
    v203 = *(_QWORD **)&v332[8];
    v204 = *(_QWORD **)&v332[16];
    memset(&v332[8], 0, 32);
    *(_QWORD *)v314 = &unk_7FF61F98AF00;
    memset(&v314[8], 0, 32);
    sub_7FF61F289F10(v314);
    if ( (v346 & 1) == 0 )
    {
      *(_QWORD *)v332 = &unk_7FF61F98AA68;
      v205 = *(_QWORD **)&v332[8];
      if ( *(_QWORD *)&v332[8] )
      {
        v206 = *(_QWORD **)&v332[16];
        if ( *(_QWORD *)&v332[8] != *(_QWORD *)&v332[16] )
        {
          do
          {
            if ( *v205 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v205)(*v205, 1i64);
            ++v205;
          }
          while ( v205 != v206 );
          v205 = *(_QWORD **)&v332[8];
        }
        if ( *(_QWORD *)&v332[24] - (_QWORD)v205 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v205 - *(v205 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v205 = (_QWORD *)*(v205 - 1);
        }
        sub_7FF61F55F4AC(v205);
      }
    }
    goto LABEL_373;
  }
  v346 = 1;
  *(_QWORD *)v332 = v245;
  *(_QWORD *)&v332[8] = v291;
  *(_QWORD *)&v332[16] = v290;
  *(_QWORD *)&v332[24] = v289;
  *(_QWORD *)&v332[32] = v288;
  v333 = v264;
  v334 = v265;
  v335 = v266;
  v336 = v267;
  v337 = v354;
  v338 = v350;
  v339 = v351;
  v340 = v287;
  v341 = v251;
  v342 = v252;
  v343 = v253;
  v344 = v93;
  *(_DWORD *)v345 = *(_DWORD *)v349;
  *(_DWORD *)&v345[3] = *(_DWORD *)&v349[3];
  sub_7FF61F871010(v239, v332, 176i64);
  if ( v241 != 1
    || (v207 = v240) == 0
    || *(_WORD *)v240 != 23117
    || (v208 = *(int *)(v240 + 60), *(_DWORD *)(v240 + v208) != 17744)
    || (v209 = v240 + v208, v210 = *(unsigned __int16 *)(v209 + 24), v210 != 267) && v210 != 523 )
  {
    v215 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v215 + 8) = 1;
    *(_DWORD *)(v215 + 16) = 1780122670;
    *(_WORD *)(v215 + 20) = 49;
    *(_QWORD *)v215 = &unk_7FF61F98AA70;
    BYTE8(v308) = 32;
    *(_QWORD *)&v308 = &unk_7FF61F98AEF0;
    LOBYTE(v309) = 1;
    *((_QWORD *)&v309 + 1) = v215;
    sub_7FF61F24DD60(v293, &v308);
    goto LABEL_351;
  }
  v211 = 16 * (unsigned int)((unsigned __int16)v210 != 267);
  v358 = *(unsigned int *)(v211 + v209 + 120);
  if ( !v358 || (v212 = *(unsigned int *)(v240 + v358 + 24), !*(_DWORD *)(v240 + v358 + 24)) )
  {
LABEL_393:
    v229 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v229 + 8) = 32;
    *(_DWORD *)(v229 + 16) = 1780122670;
    *(_WORD *)(v229 + 20) = 66;
    *(_QWORD *)v229 = &unk_7FF61F98AEE0;
    BYTE8(v308) = 32;
    *(_QWORD *)&v308 = &unk_7FF61F98AEF0;
    LOBYTE(v309) = 0;
    *((_QWORD *)&v309 + 1) = v229;
    sub_7FF61F24DD60(v293, &v308);
LABEL_351:
    v216 = *(_OWORD *)&v293[8];
    v217 = *(_OWORD *)&v293[24];
    memset(&v293[8], 0, 32);
    *(_QWORD *)v332 = &unk_7FF61F98AF00;
    memset(&v332[8], 0, 32);
    *(_OWORD *)&v268[8] = v216;
    *(_OWORD *)&v268[24] = v217;
    *(_QWORD *)v268 = &unk_7FF61F98AF00;
    v269.m256i_i8[0] = 0;
    sub_7FF61F289F10(v332);
    sub_7FF61F21FAE0(v293);
    *(_QWORD *)&v308 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v309 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v309 + 1))(*((_QWORD *)&v309 + 1), 1i64);
    goto LABEL_353;
  }
  v355 = v211 + v209 + 120;
  v213 = v240 + *(unsigned int *)(v240 + v358 + 32);
  v214 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v213 + 4 * v214) )
    {
      v223 = (unsigned __int8 *)(v207 + *(unsigned int *)(v213 + 4 * v214));
      v224 = sub_7FF61F871C40(v223);
      if ( v224 )
      {
        v226 = -1;
        if ( v224 != 1 )
        {
          v227 = v224 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v228 = v96[*v223 ^ (unsigned __int8)v226] ^ (v226 >> 8) ^ 0xFEA1C0DE;
            v225 = v96[v223[1] ^ (unsigned __int8)v228] ^ (v228 >> 8);
            v226 = v225 ^ 0xFEA1C0DE;
            v223 += 2;
            v227 -= 2i64;
          }
          while ( v227 );
        }
        if ( (v224 & 1) != 0 )
          v225 = v96[*v223 ^ (unsigned __int8)v226] ^ (v226 >> 8);
        if ( v225 == -748338397 )
          break;
      }
    }
    if ( ++v214 == v212 )
      goto LABEL_393;
  }
  if ( (unsigned int)v212 <= (unsigned int)v214 )
  {
LABEL_397:
    v231 = 0i64;
    goto LABEL_401;
  }
  v230 = *(unsigned int *)(v207
                         + *(unsigned int *)(v207 + v358 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v207 + *(unsigned int *)(v207 + v358 + 36) + 2i64 * (unsigned int)v214));
  if ( (unsigned int)v230 >= (unsigned int)v358 )
  {
    if ( (unsigned int)v230 >= (int)v358 + *(_DWORD *)(v355 + 4) )
      goto LABEL_400;
    *(_QWORD *)v332 = v207;
    *(_QWORD *)&v332[8] = v355;
    v332[16] = 0;
    *(_DWORD *)&v332[20] = v214;
    sub_7FF61F24E4F0(v239, v268, v332);
  }
  else
  {
    if ( !(_DWORD)v230 )
      goto LABEL_397;
LABEL_400:
    v231 = v230 + v207;
LABEL_401:
    *(_QWORD *)v268 = v231;
    v269.m256i_i8[0] = 1;
  }
LABEL_353:
  v314[40] = v269.m256i_i8[0];
  if ( v269.m256i_i8[0] == 1 )
  {
    v218 = *(void **)v268;
  }
  else
  {
    v219 = *(_OWORD *)&v268[8];
    v220 = *(_OWORD *)&v268[24];
    memset(&v268[8], 0, 32);
    *(_OWORD *)&v314[8] = v219;
    *(_OWORD *)&v314[24] = v220;
    v218 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)v314 = v218;
  sub_7FF61F24DB10(v268);
  if ( v314[40] )
  {
    v49 = *(_QWORD *)v314;
    sub_7FF61F24DB10(v314);
    if ( v49 )
      qword_7FF61FA5C690 = v49 ^ 0x57B13D1AE8C91977i64;
    v358 = 0i64;
  }
  else
  {
    v221 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v221 + 8) = 1;
    *(_DWORD *)(v221 + 16) = 1273154644;
    *(_WORD *)(v221 + 20) = 22;
    *(_QWORD *)v221 = &unk_7FF61F98AA70;
    *(_QWORD *)v268 = v221;
    sub_7FF61F28A0E0(&v314[8], v268);
    if ( *(_QWORD *)v268 )
      (***(void (__fastcall ****)(_QWORD, __int64))v268)(*(_QWORD *)v268, 1i64);
    v202 = *(_QWORD *)&v314[24];
    v203 = *(_QWORD **)&v314[8];
    v204 = *(_QWORD **)&v314[16];
    memset(&v314[8], 0, 32);
    *(_QWORD *)v268 = &unk_7FF61F98AF00;
    memset(&v268[8], 0, 32);
    sub_7FF61F289F10(v268);
    sub_7FF61F24DB10(v314);
LABEL_373:
    if ( v203 )
    {
      if ( v203 != v204 )
      {
        v222 = v203;
        do
        {
          if ( *v222 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v222)(*v222, 1i64);
          ++v222;
        }
        while ( v222 != v204 );
      }
      if ( (unsigned __int64)(v202 - (_QWORD)v203) >= 0x1000 )
      {
        if ( (unsigned __int64)v203 - *(v203 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v203 = (_QWORD *)*(v203 - 1);
      }
      sub_7FF61F55F4AC(v203);
    }
    v49 = 0i64;
    v358 = 0i64;
  }
LABEL_82:
  v67 = *(_QWORD *)(a1 + 24);
  v355 = *(_QWORD *)(v244 + 8);
  v68 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v68 + 8) = 0x100000001i64;
  *(_QWORD *)v68 = &unk_7FF61F98BA30;
  *(_QWORD *)(v68 + 16) = sub_7FF61F28A2E0;
  UInt32 = v355;
  *(_QWORD *)(v68 + 24) = v355;
  if ( (_DWORD)v358 )
  {
    v70 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v71 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v71 )
      {
        v76 = (unsigned int)v71;
        v77 = (unsigned int)v71
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v71 - 1 >= (unsigned int)v77 && -(int)v71 % (unsigned int)v71 > (unsigned int)v77 )
        {
          v78 = -(int)v71 % (unsigned int)v71;
          do
            v77 = v76 * (unsigned int)Exens_MT19937_NextUInt32(v70);
          while ( v78 > (unsigned int)v77 );
        }
        UInt32 = HIDWORD(v77);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v75 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v75 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v74 = (*v75)(UInt32, v67, -1i64, &v285, 4096i64, 0i64, 0i64);
  }
  else
  {
    v74 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD))v49)(
            UInt32,
            v67,
            -1i64,
            &v285,
            4096,
            0,
            0);
  }
  v79 = v74;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v68 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v68)(v68);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v68 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 8i64))(v68);
  }
  if ( v79 < 0 )
  {
    v85 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v85 + 8) = 18;
    *(_DWORD *)(v85 + 16) = -1762063649;
    *(_WORD *)(v85 + 20) = 232;
    *(_QWORD *)v85 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v85 + 24) = v79;
    v332[8] = -123;
    *(_QWORD *)v332 = &unk_7FF61F993860;
    v332[16] = 2;
    *(_QWORD *)&v332[24] = v85;
    sub_7FF61F3E6B90(v268, v332);
    v86 = *(_OWORD *)&v268[8];
    v87 = *(_OWORD *)&v268[24];
    memset(&v268[8], 0, 32);
    *(_OWORD *)&v314[8] = v86;
    *(_OWORD *)&v314[24] = v87;
    *(_QWORD *)v314 = &unk_7FF61F993858;
    v314[40] = 0;
    *(_QWORD *)v268 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v332[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v332[24])(*(_QWORD *)&v332[24], 1i64);
    goto LABEL_230;
  }
  v358 = v285;
  v80 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v80 + 8) = 0x100000001i64;
  *(_QWORD *)v80 = &unk_7FF61F98BA30;
  *(_QWORD *)(v80 + 16) = sub_7FF61F28A2E0;
  v81 = v358;
  *(_QWORD *)(v80 + 24) = v358;
  v82 = *(_BYTE *)(a1 + 104);
  *(_QWORD *)(a1 + 80) = v81;
  if ( v82 != 1 )
  {
    *(_QWORD *)(a1 + 88) = v80;
    *(_DWORD *)(a1 + 96) = 4096;
    *(_BYTE *)(a1 + 104) = 1;
LABEL_227:
    *(_OWORD *)v314 = 0i64;
    goto LABEL_228;
  }
  v83 = *(volatile signed __int32 **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = v80;
  if ( !v83 )
  {
    *(_DWORD *)(a1 + 96) = 4096;
    goto LABEL_227;
  }
  if ( !_InterlockedDecrement(v83 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v83)(v83);
    if ( !_InterlockedDecrement(v83 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 8i64))(v83);
  }
  v80 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 96) = 4096;
  *(_OWORD *)v314 = 0i64;
  if ( !v80 )
  {
    v84 = 0i64;
    goto LABEL_229;
  }
LABEL_228:
  _InterlockedIncrement((volatile signed __int32 *)(v80 + 8));
  v84 = *(_QWORD *)(a1 + 88);
LABEL_229:
  *(_QWORD *)v314 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&v314[8] = v84;
  v314[40] = 1;
LABEL_230:
  v152 = (volatile signed __int32 *)*((_QWORD *)&v244 + 1);
  if ( *((_QWORD *)&v244 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v244 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v152)(v152);
      if ( !_InterlockedDecrement(v152 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v152 + 8i64))(v152);
    }
  }
LABEL_234:
  v300 = v314[40];
  if ( (v314[40] & 1) != 0 )
  {
    v16 = *(_QWORD *)&v314[8];
    v25 = *(void **)v314;
    goto LABEL_236;
  }
  v153 = *(_OWORD *)&v314[16];
  v154 = *(_QWORD *)&v314[32];
  v16 = *(_QWORD *)&v314[8];
  memset(&v314[8], 0, 32);
  *(_OWORD *)&v299[16] = v153;
  *(_QWORD *)&v299[32] = v154;
  v25 = &unk_7FF61F993858;
LABEL_238:
  *(_QWORD *)v299 = v25;
  *(_QWORD *)&v299[8] = v16;
  sub_7FF61F380A00(v314);
  if ( v300 )
  {
    v155 = *(_OWORD *)v299;
    *(_OWORD *)v299 = 0i64;
    sub_7FF61F380A00(v299);
    Exens_QueryHandleObjectTypeEnum((__int64)v314, v155);
    if ( *((_QWORD *)&v155 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v155 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v155 + 1))(*((_QWORD *)&v155 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v155 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v155 + 1) + 8i64))(*((_QWORD *)&v155 + 1));
      }
    }
  }
  else
  {
    v156 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v156 + 8) = 1;
    *(_DWORD *)(v156 + 16) = -1762063649;
    *(_WORD *)(v156 + 20) = 148;
    *(_QWORD *)v156 = &unk_7FF61F98AA70;
    *(_QWORD *)v314 = v156;
    if ( *(_QWORD *)&v299[16] == *(_QWORD *)&v299[24] )
    {
      sub_7FF61F225570(&v299[8], *(_QWORD *)&v299[16], v314);
    }
    else
    {
      *(_QWORD *)v314 = 0i64;
      **(_QWORD **)&v299[16] = v156;
      *(_QWORD *)&v299[16] += 8i64;
    }
    if ( *(_QWORD *)v314 )
      (***(void (__fastcall ****)(_QWORD, __int64))v314)(*(_QWORD *)v314, 1i64);
    v157 = *(_OWORD *)&v299[8];
    v158 = *(_OWORD *)&v299[24];
    memset(&v299[8], 0, 32);
    *(_OWORD *)&v314[8] = v157;
    *(_OWORD *)&v314[24] = v158;
    *(_QWORD *)v314 = &unk_7FF61F993858;
    v314[40] = 0;
    sub_7FF61F380A00(v299);
  }
  if ( (v238 & 1) == 0 )
  {
    v234 = &unk_7FF61F98AA68;
    v159 = v235;
    if ( v235 )
    {
      v160 = (__int64)v236;
      if ( v235 != v236 )
      {
        do
        {
          if ( *v159 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v159)(*v159, 1i64);
          ++v159;
        }
        while ( v159 != (_QWORD *)v160 );
        v159 = v235;
      }
      if ( (unsigned __int64)(v237 - (_QWORD)v159) >= 0x1000 )
      {
        if ( (unsigned __int64)v159 - *(v159 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v159 = (_QWORD *)*(v159 - 1);
      }
      sub_7FF61F55F4AC(v159);
    }
  }
LABEL_261:
  v161 = v314[40];
  v162 = *(_DWORD *)v314 == 5;
  if ( !v314[40] )
  {
    *(_QWORD *)v314 = &unk_7FF61F98AA68;
    v163 = *(_QWORD **)&v314[8];
    if ( *(_QWORD *)&v314[8] )
    {
      v164 = *(_QWORD **)&v314[16];
      if ( *(_QWORD *)&v314[8] != *(_QWORD *)&v314[16] )
      {
        do
        {
          if ( *v163 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v163)(*v163, 1i64);
          ++v163;
        }
        while ( v163 != v164 );
        v163 = *(_QWORD **)&v314[8];
      }
      if ( *(_QWORD *)&v314[24] - (_QWORD)v163 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v163 - *(v163 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v163 = (_QWORD *)*(v163 - 1);
      }
      sub_7FF61F55F4AC(v163);
    }
  }
  if ( (v162 & v161) != 0 )
  {
    v165 = (__int128 *)(a1 + 8);
    *(_QWORD *)&v314[32] = *((_QWORD *)v165 + 4);
    v166 = *v165;
    *(_OWORD *)&v314[16] = v165[1];
    *(_OWORD *)v314 = v166;
    v315[16] = 0;
    LOBYTE(v318) = 0;
    v319 = 0i64;
    LOBYTE(v320) = 1;
    v263 = 1;
    v167 = v165[1];
    *(_OWORD *)v254 = *v165;
    *(_OWORD *)&v254[16] = v167;
    *(_QWORD *)&v254[32] = *((_QWORD *)v165 + 4);
    v258 = 0;
    v261 = 0;
    v262 = 0i64;
  }
  else
  {
    v168 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v168 + 8) = -123;
    *(_DWORD *)(v168 + 16) = -1762063649;
    *(_WORD *)(v168 + 20) = 297;
    *(_QWORD *)v168 = &unk_7FF61F993898;
    v332[8] = -123;
    *(_QWORD *)v332 = &unk_7FF61F993860;
    v332[16] = 3;
    *(_QWORD *)&v332[24] = v168;
    sub_7FF61F3E6B90(v268, v332);
    v169 = *(_QWORD *)&v268[24];
    v170 = *(_QWORD *)&v268[32];
    v171 = *(_QWORD *)&v268[8];
    v172 = *(_QWORD *)&v268[16];
    memset(&v268[8], 0, 32);
    *(_QWORD *)&v314[8] = v171;
    *(_QWORD *)&v314[16] = v172;
    *(_QWORD *)v314 = &unk_7FF61F993858;
    LOBYTE(v320) = 0;
    *(_QWORD *)v268 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v332[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v332[24])(*(_QWORD *)&v332[24], 1i64);
    v263 = 0;
    memset(&v314[8], 0, 32);
    *(_QWORD *)&v254[8] = v171;
    *(_QWORD *)&v254[16] = v172;
    *(_QWORD *)&v254[24] = v169;
    *(_QWORD *)v254 = &unk_7FF61F993858;
    *(_QWORD *)&v254[32] = v170;
  }
  sub_7FF61F3911B0(v314);
  if ( v263 )
  {
    *(_QWORD *)&v268[32] = *(_QWORD *)&v254[32];
    *(_OWORD *)&v268[16] = *(_OWORD *)&v254[16];
    *(_OWORD *)v268 = *(_OWORD *)v254;
    v269.m256i_i8[24] = 0;
    v173 = v258;
    if ( v258 == 1 )
    {
      v269.m256i_i8[4] = v256;
      v269.m256i_i32[0] = v255;
      *(_OWORD *)&v269.m256i_u64[1] = v257;
      v257 = 0i64;
      v269.m256i_i8[24] = 1;
    }
    BYTE8(v271) = 0;
    v174 = v261;
    if ( v261 == 1 )
    {
      v270 = v259;
      v259 = 0i64;
      LODWORD(v271) = v260;
      BYTE8(v271) = 1;
    }
    v175 = v262;
    v272 = v262;
    sub_7FF61F3911B0(v254);
    *(_QWORD *)v314 = &vtable_Exens_HandleScanner_VMP;
    *(_OWORD *)&v314[8] = *(_OWORD *)v268;
    *(_OWORD *)&v314[24] = *(_OWORD *)&v268[16];
    *(_QWORD *)&v314[40] = *(_QWORD *)&v268[32];
    v316 = 0;
    if ( v173 )
    {
      v315[4] = v269.m256i_i8[4];
      *(_DWORD *)v315 = v269.m256i_i32[0];
      *(_OWORD *)&v315[8] = *(_OWORD *)&v269.m256i_u64[1];
      *(_OWORD *)&v269.m256i_u64[1] = 0i64;
      v316 = 1;
    }
    LOBYTE(v319) = 0;
    if ( v174 )
    {
      v317 = v270;
      v270 = 0i64;
      LODWORD(v318) = v271;
      LOBYTE(v319) = 1;
    }
    v320 = v175;
    v176 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 120i64);
    *(_QWORD *)v176 = &vtable_Exens_HandleScanner_VMP;
    v177 = *(_OWORD *)&v268[16];
    *(_OWORD *)(v176 + 8) = *(_OWORD *)v268;
    *(_OWORD *)(v176 + 24) = v177;
    *(_QWORD *)(v176 + 40) = *(_QWORD *)&v268[32];
    *(_BYTE *)(v176 + 72) = 0;
    if ( v173 )
    {
      *(_BYTE *)(v176 + 52) = v315[4];
      *(_DWORD *)(v176 + 48) = *(_DWORD *)v315;
      *(_QWORD *)(v176 + 56) = *(_QWORD *)&v315[8];
      *(_QWORD *)(v176 + 64) = *(_QWORD *)&v315[16];
      *(_OWORD *)&v315[8] = 0i64;
      *(_BYTE *)(v176 + 72) = 1;
    }
    *(_BYTE *)(v176 + 104) = 0;
    if ( v174 )
    {
      *(_OWORD *)(v176 + 80) = v317;
      v317 = 0i64;
      *(_DWORD *)(v176 + 96) = v318;
      *(_BYTE *)(v176 + 104) = 1;
    }
    *(_QWORD *)(v176 + 112) = v175;
    v178 = v306;
    *v306 = &off_7FF61FA4D0F0;
    v178[1] = v176;
    *((_BYTE *)v178 + 16) = 1;
    *(_QWORD *)v314 = &vtable_Exens_HandleScanner_VMP;
    if ( v173 )
    {
      v179 = *(volatile signed __int32 **)&v315[16];
      if ( *(_QWORD *)&v315[16] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v315[16] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v179)(v179);
          if ( !_InterlockedDecrement(v179 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v179 + 8i64))(v179);
        }
      }
    }
    if ( BYTE8(v271) == 1 )
    {
      v180 = (volatile signed __int32 *)*((_QWORD *)&v270 + 1);
      if ( *((_QWORD *)&v270 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v270 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v180)(v180);
          if ( !_InterlockedDecrement(v180 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v180 + 8i64))(v180);
        }
      }
    }
    if ( v269.m256i_i8[24] == 1 )
    {
      v181 = (volatile signed __int32 *)v269.m256i_i64[2];
      if ( v269.m256i_i64[2] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v269.m256i_i64[2] + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v181)(v181);
          if ( !_InterlockedDecrement(v181 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v181 + 8i64))(v181);
        }
      }
    }
  }
  else
  {
    v182 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v182 + 8) = 1;
    *(_DWORD *)(v182 + 16) = 1464220082;
    *(_WORD *)(v182 + 20) = 803;
    *(_QWORD *)v182 = &unk_7FF61F98AA70;
    *(_QWORD *)v314 = v182;
    v183 = *(_QWORD *)&v254[16];
    if ( *(_QWORD *)&v254[16] == *(_QWORD *)&v254[24] )
    {
      sub_7FF61F225570(&v254[8], *(_QWORD *)&v254[16], v314);
      if ( *(_QWORD *)v314 )
        (***(void (__fastcall ****)(_QWORD, __int64))v314)(*(_QWORD *)v314, 1i64);
    }
    else
    {
      **(_QWORD **)&v254[16] = v182;
      *(_QWORD *)&v254[16] = v183 + 8;
    }
    *(_QWORD *)v314 = &unk_7FF61F993670;
    v184 = *(_QWORD *)&v254[24];
    v185 = *(_QWORD *)&v254[32];
    v186 = *(_QWORD *)&v254[8];
    v187 = *(_QWORD *)&v254[16];
    memset(&v254[8], 0, 32);
    *(_QWORD *)&v314[16] = v186;
    *(_QWORD *)&v314[24] = v187;
    *(_QWORD *)&v314[32] = v184;
    *(_QWORD *)&v314[8] = &unk_7FF61F993858;
    *(_QWORD *)&v314[40] = v185;
    v188 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v188 = &unk_7FF61F993670;
    v188[2] = v186;
    v188[3] = v187;
    v188[4] = v184;
    v188[1] = &unk_7FF61F993858;
    v188[5] = v185;
    v189 = v306;
    *v306 = &off_7FF61FA4D0F0;
    v189[1] = v188;
    *((_BYTE *)v189 + 16) = 0;
    sub_7FF61F3911B0(v254);
  }
  return v306;
}
