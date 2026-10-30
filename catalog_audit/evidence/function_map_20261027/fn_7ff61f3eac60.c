// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_1(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // r14
  bool v4; // zf
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  void *v11; // rcx
  __int128 v12; // xmm0
  volatile signed __int32 *v13; // rbx
  __int64 v14; // r14
  bool v15; // al
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  char v18; // al
  _OWORD *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // r14
  __int128 v24; // xmm0
  __int64 v25; // rax
  void (__fastcall ***v26)(void *, __int64); // rsi
  __int64 *v27; // r12
  __int64 *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rdx
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rdx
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
  int v52; // esi
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r12
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  _DWORD *v58; // rax
  unsigned int v59; // ebx
  unsigned int v60; // r15d
  __int64 v61; // rdx
  __int64 v62; // r9
  int v63; // r12d
  _DWORD *v64; // rax
  __int64 v65; // rdx
  unsigned int v66; // r12d
  unsigned int v67; // ecx
  __int64 v68; // r9
  unsigned int v69; // r12d
  _DWORD *v70; // rax
  __int64 v71; // rdx
  unsigned int v72; // r12d
  __int64 v73; // r9
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rsi
  struct _LIST_ENTRY *Flink; // rdi
  __int64 p_InLoadOrderModuleList; // rbx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdi
  __int64 v81; // r12
  __int64 v82; // r15
  __int64 v83; // r14
  __int64 v84; // r13
  __int64 v85; // r8
  unsigned __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  void *v89; // r8
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int16 v94; // r12
  __int64 v95; // r13
  __int64 v96; // rdi
  __int128 *v97; // rcx
  void *v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // r12
  __int128 *v101; // r13
  __int128 *v102; // r15
  __int128 *v103; // rbx
  unsigned __int64 v104; // rax
  __int128 *v105; // rdx
  __int64 v106; // r9
  unsigned int v107; // r10d
  unsigned int v108; // r8d
  int v109; // r10d
  unsigned __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // rdx
  void *v113; // r8
  __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  __int128 *v118; // rbx
  void *v119; // rcx
  __int64 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rbx
  __int64 v123; // r15
  __int64 v124; // rax
  bool v125; // cl
  __int64 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rcx
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // r15
  __int64 v132; // r13
  __int64 v133; // rbx
  __int64 v134; // rdi
  unsigned int v135; // r9d
  __int64 v136; // r10
  unsigned int v137; // r11d
  unsigned int v138; // r9d
  int v139; // r11d
  bool v140; // cc
  __int64 v141; // rcx
  __int64 v142; // rcx
  __int64 v143; // r15
  __int64 v144; // rdi
  __int64 v145; // rax
  __int128 v146; // xmm0
  __int128 v147; // xmm1
  _QWORD *v148; // r14
  _QWORD *v149; // rbx
  __int64 v150; // rax
  __int64 *v151; // rsi
  __int64 v152; // r14
  __int64 v153; // rdi
  __int64 *v154; // rbx
  __int64 v155; // rax
  __int64 v156; // rax
  __int64 v157; // rax
  int v158; // ecx
  __int64 v159; // rcx
  __int64 v160; // rdi
  __int64 v161; // r12
  __int64 v162; // r15
  __int64 v163; // rax
  __int128 v164; // xmm0
  __int128 v165; // xmm1
  void (__fastcall ***v166)(_QWORD, __int64); // rcx
  char v167; // di
  char v168; // al
  __int64 v169; // rax
  _QWORD *v170; // r15
  _QWORD *v171; // rsi
  _QWORD *v172; // rsi
  __int64 v173; // r15
  __int64 v174; // r14
  __int64 v175; // rcx
  unsigned int *v176; // r12
  unsigned __int64 v177; // r13
  unsigned __int64 v178; // rcx
  int v179; // eax
  __int64 (__fastcall **v180)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD); // rax
  __int64 v181; // rbx
  unsigned __int64 v182; // rcx
  unsigned int v183; // r13d
  int v184; // ebx
  __int64 v185; // rax
  __int64 v186; // rdx
  __int64 v187; // rsi
  char v188; // cl
  volatile signed __int32 *v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rax
  __int128 v192; // xmm0
  __int128 v193; // xmm1
  volatile signed __int32 *v194; // rdi
  __int128 v195; // xmm1
  __int64 v196; // rax
  volatile signed __int32 *v197; // rdi
  __int64 v198; // rax
  __int64 v199; // rdx
  _QWORD *v200; // rax
  _QWORD *v201; // rsi
  __int64 v202; // rsi
  __int64 v203; // rbx
  __int64 v204; // r12
  __int64 v205; // r15
  _QWORD *v206; // rax
  __int64 v208; // rax
  int v209; // r8d
  unsigned int v210; // ecx
  unsigned __int64 v211; // rdx
  unsigned int v212; // ecx
  __int64 v213; // rax
  __int128 v214; // xmm0
  __int128 v215; // xmm1
  __int64 v216; // rax
  void **v217; // [rsp+48h] [rbp-60h]
  _OWORD v218[4]; // [rsp+68h] [rbp-40h] BYREF
  __int64 v219; // [rsp+A8h] [rbp+0h] BYREF
  char v220; // [rsp+110h] [rbp+68h]
  int v221; // [rsp+118h] [rbp+70h]
  char v222; // [rsp+11Ch] [rbp+74h]
  __int128 v223; // [rsp+120h] [rbp+78h]
  void (__fastcall ***v224)(void *, __int64); // [rsp+130h] [rbp+88h]
  __int128 v225; // [rsp+138h] [rbp+90h] BYREF
  __int128 v226; // [rsp+148h] [rbp+A0h]
  char v227; // [rsp+158h] [rbp+B0h]
  void (__fastcall ***v228)(void *, __int64); // [rsp+160h] [rbp+B8h] BYREF
  __int128 v229; // [rsp+168h] [rbp+C0h] BYREF
  __int128 v230; // [rsp+178h] [rbp+D0h]
  __int128 v231; // [rsp+188h] [rbp+E0h]
  __int128 v232; // [rsp+198h] [rbp+F0h]
  __int128 v233; // [rsp+1A8h] [rbp+100h]
  __int128 v234; // [rsp+1B8h] [rbp+110h]
  unsigned __int16 v235; // [rsp+1C8h] [rbp+120h]
  int v236; // [rsp+1CAh] [rbp+122h]
  __int16 v237; // [rsp+1CEh] [rbp+126h]
  __int64 v238; // [rsp+1D0h] [rbp+128h]
  __int128 v239; // [rsp+1D8h] [rbp+130h]
  __int128 v240; // [rsp+1E8h] [rbp+140h]
  __int128 v241; // [rsp+1F8h] [rbp+150h]
  unsigned __int8 v242; // [rsp+208h] [rbp+160h]
  _DWORD v243[3]; // [rsp+209h] [rbp+161h]
  __int64 v244; // [rsp+218h] [rbp+170h]
  unsigned __int8 v245; // [rsp+2B8h] [rbp+210h]
  _QWORD v246[3]; // [rsp+2C0h] [rbp+218h] BYREF
  __int128 v247; // [rsp+2D8h] [rbp+230h]
  __int128 v248; // [rsp+2E8h] [rbp+240h] BYREF
  __int128 v249; // [rsp+2F8h] [rbp+250h]
  __int128 v250; // [rsp+308h] [rbp+260h]
  __int128 v251; // [rsp+318h] [rbp+270h] BYREF
  __int128 v252; // [rsp+328h] [rbp+280h]
  __int128 v253; // [rsp+338h] [rbp+290h]
  __int128 v254; // [rsp+348h] [rbp+2A0h]
  _BYTE v255[144]; // [rsp+358h] [rbp+2B0h] BYREF
  __int128 v256; // [rsp+3F8h] [rbp+350h] BYREF
  __int128 v257; // [rsp+408h] [rbp+360h]
  char v258; // [rsp+418h] [rbp+370h]
  __int64 v259; // [rsp+420h] [rbp+378h] BYREF
  _QWORD *v260; // [rsp+428h] [rbp+380h]
  __int64 v261; // [rsp+430h] [rbp+388h]
  __int64 v262; // [rsp+438h] [rbp+390h]
  __int64 v263; // [rsp+440h] [rbp+398h]
  __int64 v264; // [rsp+448h] [rbp+3A0h]
  __int64 v265; // [rsp+450h] [rbp+3A8h]
  __int64 v266; // [rsp+458h] [rbp+3B0h]
  __int64 v267; // [rsp+460h] [rbp+3B8h]
  _BYTE v268[48]; // [rsp+468h] [rbp+3C0h] BYREF
  __int128 v269; // [rsp+498h] [rbp+3F0h]
  char v270; // [rsp+510h] [rbp+468h]
  __int64 v271; // [rsp+520h] [rbp+478h]
  char v272[160]; // [rsp+528h] [rbp+480h] BYREF
  int v273[4]; // [rsp+5C8h] [rbp+520h] BYREF
  __int128 v274; // [rsp+5D8h] [rbp+530h] BYREF
  __int128 v275; // [rsp+5E8h] [rbp+540h]
  char v276; // [rsp+5F8h] [rbp+550h]
  __int128 v277; // [rsp+678h] [rbp+5D0h] BYREF
  __int128 v278; // [rsp+688h] [rbp+5E0h]
  __int128 v279; // [rsp+698h] [rbp+5F0h] BYREF
  __int64 v280; // [rsp+6A8h] [rbp+600h]
  unsigned __int64 v281; // [rsp+6B0h] [rbp+608h]
  _BYTE v282[40]; // [rsp+6B8h] [rbp+610h] BYREF
  __int64 v283; // [rsp+6E0h] [rbp+638h]
  __int64 v284; // [rsp+6E8h] [rbp+640h] BYREF
  __int64 v285; // [rsp+6F0h] [rbp+648h]
  __int64 v286; // [rsp+6F8h] [rbp+650h]
  unsigned __int64 v287; // [rsp+700h] [rbp+658h]
  char v288; // [rsp+708h] [rbp+660h]
  __int64 v289; // [rsp+710h] [rbp+668h]
  __int64 v290; // [rsp+718h] [rbp+670h]
  __int64 v291; // [rsp+720h] [rbp+678h]
  __int128 v292; // [rsp+728h] [rbp+680h] BYREF
  __int128 v293; // [rsp+738h] [rbp+690h]
  char v294; // [rsp+748h] [rbp+6A0h]
  void *v295; // [rsp+750h] [rbp+6A8h] BYREF
  __int64 v296; // [rsp+758h] [rbp+6B0h]
  __int64 v297; // [rsp+760h] [rbp+6B8h]
  unsigned __int64 v298; // [rsp+768h] [rbp+6C0h]
  char v299; // [rsp+770h] [rbp+6C8h]
  _BYTE v300[40]; // [rsp+778h] [rbp+6D0h] BYREF
  __int128 v301; // [rsp+7A0h] [rbp+6F8h]
  __int128 v302; // [rsp+7B0h] [rbp+708h]
  __int128 v303; // [rsp+7C0h] [rbp+718h]
  __int128 v304; // [rsp+7D0h] [rbp+728h]
  __int16 v305; // [rsp+7E0h] [rbp+738h]
  int v306; // [rsp+7E2h] [rbp+73Ah]
  __int16 v307; // [rsp+7E6h] [rbp+73Eh]
  __int64 v308; // [rsp+7E8h] [rbp+740h]
  __int128 v309; // [rsp+7F0h] [rbp+748h]
  __int128 v310; // [rsp+800h] [rbp+758h]
  __int128 v311; // [rsp+810h] [rbp+768h]
  char v312; // [rsp+820h] [rbp+778h]
  char v313[7]; // [rsp+821h] [rbp+779h]
  char v314; // [rsp+828h] [rbp+780h]
  __int64 v315; // [rsp+838h] [rbp+790h]
  __int64 v316; // [rsp+840h] [rbp+798h]
  __int64 v317; // [rsp+848h] [rbp+7A0h]
  _BYTE v318[7]; // [rsp+854h] [rbp+7ACh]
  _BYTE v319[7]; // [rsp+85Ch] [rbp+7B4h]
  int v320; // [rsp+864h] [rbp+7BCh]
  __int16 v321; // [rsp+868h] [rbp+7C0h]
  int v322; // [rsp+86Ch] [rbp+7C4h]
  __int16 v323; // [rsp+870h] [rbp+7C8h]
  __int16 v324; // [rsp+872h] [rbp+7CAh]
  unsigned int v325; // [rsp+874h] [rbp+7CCh]
  __int64 v326; // [rsp+878h] [rbp+7D0h]
  unsigned __int8 v327; // [rsp+885h] [rbp+7DDh]
  char v328; // [rsp+886h] [rbp+7DEh]
  unsigned __int8 v329; // [rsp+887h] [rbp+7DFh]
  __int64 v330; // [rsp+888h] [rbp+7E0h]
  __int64 v331; // [rsp+890h] [rbp+7E8h]

  v331 = -2i64;
  v3 = a1;
  v4 = *(_BYTE *)(a1 + 104) == 1;
  v260 = a2;
  if ( v4 && (~*(_DWORD *)(a1 + 96) & a3) == 0 )
  {
    *(_OWORD *)v268 = 0i64;
    v5 = *(_QWORD *)(a1 + 88);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v6 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v6 = 0i64;
    }
    v26 = *(void (__fastcall ****)(void *, __int64))(a1 + 80);
    v268[40] = 1;
    LOBYTE(v283) = 1;
LABEL_312:
    *(_OWORD *)v268 = 0i64;
    goto LABEL_314;
  }
  v325 = a3;
  v7 = a1 + 48;
  v4 = *(_BYTE *)(a1 + 72) == 1;
  v326 = a1;
  if ( v4 && (~*(_DWORD *)v7 & 0x1040) == 0 )
  {
    v300[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v300 = *(_DWORD *)v7;
    *(_OWORD *)&v300[8] = 0i64;
    v8 = *(_QWORD *)(a1 + 64);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v9 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v9 = 0i64;
    }
    v23 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v300[8] = v23;
    *(_QWORD *)&v300[16] = v9;
    LOBYTE(v301) = 1;
    goto LABEL_56;
  }
  v295 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v295, v218, *(unsigned int *)(a1 + 16), 4160i64);
  v300[32] = v218[2];
  if ( LOBYTE(v218[2]) == 1 )
  {
    v10 = *((_QWORD *)&v218[0] + 1);
    v11 = *(void **)&v218[0];
    v218[0] = 0i64;
  }
  else
  {
    v12 = v218[1];
    v10 = *((_QWORD *)&v218[0] + 1);
    memset((char *)v218 + 8, 0, 24);
    *(_OWORD *)&v300[16] = v12;
    v11 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v300 = v11;
  *(_QWORD *)&v300[8] = v10;
  sub_7FF61F3E5FD0(v218);
  if ( !v300[32] )
  {
    LODWORD(v248) = 75;
    LODWORD(v256) = -1514273378;
    *(_QWORD *)&v251 = 0i64;
    *(_QWORD *)v255 = &v251;
    v255[8] = 3;
    *(_QWORD *)&v255[16] = &v256;
    *(_QWORD *)&v255[24] = &v248;
    sub_7FF61F225AF0(v255);
    if ( !(_QWORD)v251 )
    {
      sub_7FF61F2259B0(v255, "NOT FOUND");
      sub_7FF61F7EAA78(v255, &_TI2_AVlogic_error_std__);
LABEL_348:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    BYTE8(v274) = -127;
    *(_QWORD *)&v274 = &unk_7FF61F98A598;
    LOBYTE(v275) = 3;
    *((_QWORD *)&v275 + 1) = v251;
    sub_7FF61F225100(v218, v300, &v274);
    v16 = *(_OWORD *)((char *)v218 + 8);
    v17 = *(_OWORD *)((char *)&v218[1] + 8);
    memset((char *)v218 + 8, 0, 32);
    *(_OWORD *)&v268[8] = v16;
    *(_OWORD *)&v268[24] = v17;
    *(_QWORD *)v268 = &unk_7FF61F98A590;
    v268[40] = 0;
    *(_QWORD *)&v218[0] = &unk_7FF61F98AA68;
    *(_QWORD *)&v274 = &unk_7FF61F98A598;
    if ( *((_QWORD *)&v275 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v275 + 1))(*((_QWORD *)&v275 + 1), 1i64);
    sub_7FF61F3E5FD0(v300);
    goto LABEL_30;
  }
  v13 = *(volatile signed __int32 **)&v300[8];
  v14 = *(_QWORD *)v300;
  v251 = *(_OWORD *)v300;
  *(_OWORD *)v300 = 0i64;
  sub_7FF61F3E5FD0(v300);
  if ( !byte_7FF61FA5B8E8 )
    sub_7FF620323EC9(&word_7FF61FA5B8F0);
  if ( word_7FF61FA5B8F0 )
  {
    (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v14 + 56i64))(
      v14,
      v218,
      26i64,
      &v274,
      8i64,
      0i64);
    v300[32] = v218[2];
    if ( !LOBYTE(v218[2]) )
    {
      *(_QWORD *)v300 = &unk_7FF61F98AA68;
      v27 = (__int64 *)*((_QWORD *)&v218[1] + 1);
      v28 = *(__int64 **)&v218[1];
      *(_QWORD *)&v300[8] = *((_QWORD *)&v218[0] + 1);
      *(_OWORD *)&v300[16] = v218[1];
      v29 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v29 + 8) = 1;
      *(_DWORD *)(v29 + 16) = -418917238;
      *(_WORD *)(v29 + 20) = 74;
      *(_QWORD *)v29 = &unk_7FF61F98AA70;
      *(_QWORD *)&v218[0] = v29;
      if ( v28 == v27 )
      {
        sub_7FF61F225570(&v300[8], v28, v218);
      }
      else
      {
        *(_QWORD *)&v218[0] = 0i64;
        *v28 = v29;
        *(_QWORD *)&v300[16] += 8i64;
      }
      if ( *(_QWORD *)&v218[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v218[0])(*(_QWORD *)&v218[0], 1i64);
      v255[32] = 0;
      *(_QWORD *)v255 = &unk_7FF61F98AA68;
      *(_OWORD *)&v255[8] = *(_OWORD *)&v300[8];
      *(_QWORD *)&v255[24] = *(_QWORD *)&v300[24];
      LODWORD(v256) = 81;
      LODWORD(v284) = -1514273378;
      *(_QWORD *)&v248 = 0i64;
      *(_QWORD *)&v218[0] = &v248;
      BYTE8(v218[0]) = 3;
      *(_QWORD *)&v218[1] = &v284;
      *((_QWORD *)&v218[1] + 1) = &v256;
      sub_7FF61F225AF0(v218);
      if ( !(_QWORD)v248 )
      {
        sub_7FF61F2259B0(v218, "NOT FOUND");
        sub_7FF61F7EAA78(v218, &_TI2_AVlogic_error_std__);
LABEL_353:
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
      BYTE8(v274) = -127;
      *(_QWORD *)&v274 = &unk_7FF61F98A598;
      LOBYTE(v275) = 3;
      *((_QWORD *)&v275 + 1) = v248;
      sub_7FF61F225100(v300, v255, &v274);
      v146 = *(_OWORD *)&v300[8];
      v147 = *(_OWORD *)&v300[24];
      memset(&v300[8], 0, 32);
      *(_OWORD *)&v268[8] = v146;
      *(_OWORD *)&v268[24] = v147;
      *(_QWORD *)v268 = &unk_7FF61F98A590;
      v268[40] = 0;
      *(_QWORD *)v300 = &unk_7FF61F98AA68;
      *(_QWORD *)&v274 = &unk_7FF61F98A598;
      if ( *((_QWORD *)&v275 + 1) )
        (***((void (__fastcall ****)(_QWORD, __int64))&v275 + 1))(*((_QWORD *)&v275 + 1), 1i64);
      if ( (v255[32] & 1) == 0 )
      {
        *(_QWORD *)v255 = &unk_7FF61F98AA68;
        v148 = *(_QWORD **)&v255[8];
        if ( *(_QWORD *)&v255[8] )
        {
          v149 = *(_QWORD **)&v255[16];
          if ( *(_QWORD *)&v255[8] != *(_QWORD *)&v255[16] )
          {
            do
            {
              if ( *v148 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v148)(*v148, 1i64);
              ++v148;
            }
            while ( v148 != v149 );
            v148 = *(_QWORD **)&v255[8];
          }
          if ( *(_QWORD *)&v255[24] - (_QWORD)v148 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v148 - *(v148 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v148 = (_QWORD *)*(v148 - 1);
          }
          sub_7FF61F55F4AC(v148);
          v13 = (volatile signed __int32 *)*((_QWORD *)&v251 + 1);
        }
      }
      goto LABEL_26;
    }
    v15 = (_QWORD)v274 != 0i64;
    if ( !v13 )
      goto LABEL_18;
LABEL_24:
    _InterlockedIncrement(v13 + 2);
    v13 = (volatile signed __int32 *)*((_QWORD *)&v251 + 1);
    v14 = v251;
    goto LABEL_25;
  }
  v15 = 0;
  if ( v13 )
    goto LABEL_24;
LABEL_18:
  v13 = 0i64;
LABEL_25:
  *(_DWORD *)v268 = 4160;
  v268[4] = v15;
  *(_QWORD *)&v268[8] = v14;
  *(_QWORD *)&v268[16] = v13;
  v268[40] = 1;
LABEL_26:
  v3 = v326;
  if ( v13 )
  {
    if ( !_InterlockedDecrement(v13 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( !_InterlockedDecrement(v13 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8i64))(v13);
    }
  }
LABEL_30:
  if ( !v268[40] )
  {
    v21 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v21 + 8) = -123;
    *(_DWORD *)(v21 + 16) = -1762063649;
    *(_WORD *)(v21 + 20) = 214;
    *(_QWORD *)v21 = &unk_7FF61F993278;
    v255[8] = -123;
    *(_QWORD *)v255 = &unk_7FF61F993860;
    v255[16] = 0;
    *(_QWORD *)&v255[24] = v21;
    sub_7FF61F3E6B90(v218, v255);
    v22 = *(_OWORD *)((char *)&v218[1] + 8);
    v23 = *((_QWORD *)&v218[0] + 1);
    v9 = *(_QWORD *)&v218[1];
    memset((char *)v218 + 8, 0, 32);
    *(_QWORD *)&v300[8] = v23;
    *(_QWORD *)&v300[16] = v9;
    *(_OWORD *)&v300[24] = v22;
    *(_QWORD *)v300 = &unk_7FF61F993858;
    LOBYTE(v301) = 0;
    *(_QWORD *)&v218[0] = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v255[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v255[24])(*(_QWORD *)&v255[24], 1i64);
    sub_7FF61F216BD0(v268);
    LOBYTE(v231) = 0;
    v24 = *(_OWORD *)&v300[24];
    memset(&v300[8], 0, 32);
    v230 = v24;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
    goto LABEL_57;
  }
  v18 = *(_BYTE *)(v3 + 72);
  *(_BYTE *)(v7 + 4) = v268[4];
  *(_DWORD *)v7 = *(_DWORD *)v268;
  v19 = (_OWORD *)(v3 + 56);
  if ( v18 == 1 )
  {
    if ( *(_QWORD *)&v268[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v268[16] + 8i64));
      v20 = *(_QWORD *)&v268[16];
    }
    else
    {
      v20 = 0i64;
    }
    v30 = v326;
    *(_QWORD *)(v326 + 56) = *(_QWORD *)&v268[8];
    v31 = *(volatile signed __int32 **)(v30 + 64);
    *(_QWORD *)(v30 + 64) = v20;
    if ( v31 )
    {
      if ( !_InterlockedDecrement(v31 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
        if ( !_InterlockedDecrement(v31 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8i64))(v31);
      }
    }
  }
  else
  {
    *v19 = 0i64;
    if ( *(_QWORD *)&v268[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v268[16] + 8i64));
      v25 = *(_QWORD *)&v268[16];
    }
    else
    {
      v25 = 0i64;
    }
    v32 = v326;
    *(_QWORD *)(v326 + 56) = *(_QWORD *)&v268[8];
    *(_QWORD *)(v32 + 64) = v25;
    *(_BYTE *)(v32 + 72) = 1;
  }
  v300[4] = *(_BYTE *)(v7 + 4);
  *(_DWORD *)v300 = *(_DWORD *)v7;
  *(_OWORD *)&v300[8] = 0i64;
  v33 = v326;
  v34 = *(_QWORD *)(v326 + 64);
  if ( v34 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
    v9 = *(_QWORD *)(v33 + 64);
  }
  else
  {
    v9 = 0i64;
  }
  v23 = *(_QWORD *)v19;
  *(_QWORD *)&v300[8] = v23;
  *(_QWORD *)&v300[16] = v9;
  LOBYTE(v301) = 1;
  sub_7FF61F216BD0(v268);
LABEL_56:
  LOBYTE(v231) = 1;
  BYTE4(v228) = v300[4];
  LODWORD(v228) = *(_DWORD *)v300;
  v229 = 0i64;
  *(_OWORD *)&v300[8] = 0i64;
LABEL_57:
  *(_QWORD *)&v229 = v23;
  *((_QWORD *)&v229 + 1) = v9;
  sub_7FF61F387EE0(v300);
  if ( !(_BYTE)v231 )
  {
    v53 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v53 + 8) = 1;
    *(_DWORD *)(v53 + 16) = -1762063649;
    *(_WORD *)(v53 + 20) = 225;
    *(_QWORD *)v53 = &unk_7FF61F98AA70;
    *(_QWORD *)v268 = v53;
    if ( *((_QWORD *)&v229 + 1) == (_QWORD)v230 )
    {
      sub_7FF61F225570(&v229, *((_QWORD *)&v229 + 1), v268);
    }
    else
    {
      *(_QWORD *)v268 = 0i64;
      **((_QWORD **)&v229 + 1) = v53;
      *((_QWORD *)&v229 + 1) += 8i64;
    }
    if ( *(_QWORD *)v268 )
      (***(void (__fastcall ****)(_QWORD, __int64))v268)(*(_QWORD *)v268, 1i64);
    v56 = v229;
    v57 = v230;
    v230 = 0i64;
    v229 = 0i64;
    *(_OWORD *)&v268[8] = v56;
    *(_OWORD *)&v268[24] = v57;
    *(_QWORD *)v268 = &unk_7FF61F993858;
    v268[40] = 0;
    sub_7FF61F387EE0(&v228);
    goto LABEL_310;
  }
  v222 = BYTE4(v228);
  v221 = (int)v228;
  v223 = v229;
  v229 = 0i64;
  sub_7FF61F387EE0(&v228);
  v35 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v36 = g_SSN_NtDuplicateObject;
    v37 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v268) % 0x1Fu;
    v38 = -20484810 << v37;
    v39 = 0xFF63B69B >> ~v37;
    v40 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v268);
    v41 = v38 | v39;
    v42 = (v36 ^ ((0x17C345CDu >> (v41 % 0x1F)) | (797346715 << ((v41 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v41 % 0x1F)) | (0x3EED62EDu >> ((v41 % 0x1F) ^ 0x1F)));
    v43 = ((unsigned int)(445198071 * *v40) >> (v41 % 0x1F + 1)) | ((445198071 * *v40) << ((v41 % 0x1F) ^ 0x1F));
    v44 = v43 % 0xA - 7;
    if ( v43 % 0xA < 7 )
      v44 = v43 % 0xA + 3;
    v45 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v44 + 101))(v42, v43, v268);
    v46 = (v45 >> (v43 % 0x1F + 1)) | (v45 << ~(v43 % 0x1F));
    v47 = v41 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v268));
    v48 = v47 % 0xA - 7;
    if ( v47 % 0xA < 7 )
      v48 = v47 % 0xA + 3;
    v49 = v47 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                 + v48
                 + 101))(
                  v46,
                  v47,
                  &v228);
    v50 = (1161068838 << (v41 % 0x1F)) | (0x229A4093u >> ((v41 % 0x1F) ^ 0x1F));
    v51 = v50 % 0xA - 7;
    if ( v50 % 0xA < 7 )
      v51 = v50 % 0xA + 3;
    v52 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v51 + 101))(v49, v50, v268) - v50;
  }
  else
  {
    v52 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  }
  v54 = v326;
  if ( v52 )
  {
    if ( (v35 & 1) != 0 )
    {
      v55 = 0i64;
      goto LABEL_275;
    }
    v58 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v268);
    v59 = (-20484810 << (1233210801 * *v58 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v58 % 0x1Fu));
    v60 = (v59 % 0x1F) ^ 0x1F;
    v62 = 101i64;
    if ( ((1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v62 = ((1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v61 = (1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F));
    v63 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v62](
            (unsigned int)(v61 + v52),
            v61,
            &v228);
    v64 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v268);
    v65 = v59 ^ (1861206045 * *v64);
    v66 = v65 ^ v63;
    v67 = (v59 ^ (1861206045 * *v64)) % 0xA;
    v68 = 101i64;
    if ( v67 != 9 )
      v68 = v67 + 102;
    v69 = qword_7FF61FA4C638[v68](v66, v65, v268);
    v70 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v268);
    v71 = ((unsigned int)(445198071 * *v70) >> (v59 % 0x1F + 1)) | ((445198071 * *v70) << v60);
    v72 = (v69 << ((unsigned int)v71 % 0x1F + 1)) | (v69 >> ~((unsigned int)v71 % 0x1F));
    v73 = 101i64;
    if ( (unsigned int)v71 % 0xA != 9 )
      v73 = (unsigned int)v71 % 0xA + 102;
    g_SSN_NtDuplicateObject = (((2111489498 << (v59 % 0x1F)) | (0x3EED62EDu >> v60))
                             + (unsigned int)qword_7FF61FA4C638[v73](v72, v71, v268)) ^ ((0x17C345CDu >> (v59 % 0x1F)) | (797346715 << v60)) | 0x100000000i64;
    v55 = 0i64;
    goto LABEL_274;
  }
  if ( qword_7FF61FA5C690 )
  {
    v55 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v52 = 0;
    goto LABEL_275;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v255, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v274, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v268[8] = Flink;
  sub_7FF61F871010(&v268[16], v255, 152i64);
  v270 = 1;
  v271 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v272, &v274, 152i64);
  v272[152] = 1;
  v273[0] = 0;
  v78 = sub_7FF61F267B3C(0i64, v273, 0i64);
  *(_BYTE *)(v78 - 115) |= v79;
  v80 = (unsigned int)(v78 + 1207959552);
  sub_7FF61F871010(v79, (unsigned int)&v219 + 960, 352i64);
  LODWORD(v246[0]) = v273[0];
  v224 = v228;
  v290 = *((_QWORD *)&v229 + 1);
  v81 = v229;
  v316 = *((_QWORD *)&v230 + 1);
  v291 = v230;
  *(_OWORD *)v268 = v231;
  *(_OWORD *)&v268[16] = v232;
  *(_OWORD *)&v268[32] = v233;
  v269 = v234;
  LODWORD(v82) = v235;
  v322 = v236;
  v323 = v237;
  v317 = v238;
  *(_OWORD *)&v255[32] = v241;
  *(_OWORD *)&v255[16] = v240;
  *(_OWORD *)v255 = v239;
  v83 = v242;
  *(_DWORD *)&v318[3] = *(_DWORD *)((char *)v243 + 3);
  *(_DWORD *)v318 = v243[0];
  v84 = v244;
  v85 = v245;
  v327 = v245;
LABEL_86:
  v328 = v85 & (v81 != v84);
  v261 = (unsigned __int16)v82;
  v315 = (unsigned __int16)v82 >> 1;
  v267 = (unsigned __int16)v82 & 0xFFFE;
  LODWORD(v330) = v82;
  v289 = v81;
  while ( 1 )
  {
    if ( (v83 & 1) != 0 )
    {
      if ( v81 == v84 )
        goto LABEL_213;
      v258 = 0;
      v276 = 0;
      if ( (unsigned __int16)v82 >= 2u )
      {
        v292 = 0i64;
        *(_QWORD *)&v293 = 0i64;
        *((_QWORD *)&v293 + 1) = 7i64;
        if ( (unsigned __int16)v82 <= 0xFu )
        {
          v329 = v83;
          v94 = v82;
          v82 = v84;
          v95 = v80;
          v96 = v315;
          *(_QWORD *)&v293 = v315;
          sub_7FF61F8716B0(&v292, 0i64);
          *((_WORD *)&v292 + v96) = 0;
          v80 = v95;
          v84 = v82;
          LOWORD(v82) = v94;
          v83 = v329;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v292, v315, v85, v315, 0);
        }
        v97 = &v292;
        if ( *((_QWORD *)&v293 + 1) >= 8ui64 )
          v97 = (__int128 *)v292;
        sub_7FF61F871010(v97, v317, v261);
        v88 = *((_QWORD *)&v292 + 1);
        v89 = (void *)v292;
        v86 = *((_QWORD *)&v293 + 1);
        v87 = v293;
      }
      else
      {
        v86 = 7i64;
        v87 = 0i64;
        v88 = 0i64;
        v89 = 0i64;
      }
      v295 = v89;
      v296 = v88;
      v297 = v87;
      v298 = v86;
      v299 = 1;
      sub_7FF61F24DE70(v80, &v295);
      if ( v299 == 1 && v298 >= 8 )
      {
        v98 = v295;
        if ( 2 * v298 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v295 - *((_QWORD *)v295 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v98 = (void *)*((_QWORD *)v295 - 1);
        }
        sub_7FF61F55F4AC(v98);
      }
      v92 = *((_QWORD *)&v274 + 1);
      v93 = v274;
      v90 = *((_QWORD *)&v275 + 1);
      v91 = v275;
    }
    else
    {
      if ( !v328 )
      {
LABEL_213:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_215;
      }
      v258 = 0;
      v90 = 7i64;
      v91 = 0i64;
      v92 = 0i64;
      v93 = 0i64;
    }
    v284 = v93;
    v285 = v92;
    v286 = v91;
    v287 = v90;
    v288 = 1;
    sub_7FF61F24DE70(&v256, &v284);
    if ( v288 == 1 && v287 >= 8 )
    {
      v99 = v284;
      if ( 2 * v287 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v284 - 8 - *(_QWORD *)(v284 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v99 = *(_QWORD *)(v284 - 8);
      }
      sub_7FF61F55F4AC(v99);
    }
    v100 = v84;
    v278 = v257;
    v277 = v256;
    v101 = &v277;
    if ( *((_QWORD *)&v257 + 1) >= 8ui64 )
      v101 = (__int128 *)v277;
    if ( (_QWORD)v257 )
    {
      v102 = (__int128 *)((char *)v101 + 2 * v257);
      v103 = v101;
      do
      {
        *(_WORD *)v103 = sub_7FF61F842EE4(*(unsigned __int16 *)v101);
        v101 = (__int128 *)((char *)v101 + 2);
        v103 = (__int128 *)((char *)v103 + 2);
      }
      while ( v101 != v102 );
      LOWORD(v82) = v330;
      if ( (_QWORD)v278 )
      {
        v104 = *((_QWORD *)&v278 + 1);
        v105 = &v277;
        if ( *((_QWORD *)&v278 + 1) >= 8ui64 )
          v105 = (__int128 *)v277;
        LODWORD(v85) = -1;
        v106 = 0i64;
        do
        {
          v107 = *((unsigned __int16 *)v105 + v106);
          v108 = dword_7FF61F992E40[(unsigned __int8)(v107 ^ v85)] ^ ((unsigned int)v85 >> 8) ^ 0xFEA1C0DE;
          v109 = dword_7FF61F992E40[(v107 >> 8) ^ (unsigned __int8)v108] ^ (v108 >> 8);
          v85 = v109 ^ 0xFEA1C0DE;
          ++v106;
        }
        while ( (_QWORD)v278 != v106 );
        if ( v109 == 656884054 )
        {
          v254 = v269;
          v253 = *(_OWORD *)&v268[32];
          v252 = *(_OWORD *)&v268[16];
          v251 = *(_OWORD *)v268;
          v320 = v322;
          v321 = v323;
          v248 = *(_OWORD *)v255;
          v249 = *(_OWORD *)&v255[16];
          v250 = *(_OWORD *)&v255[32];
          *(_DWORD *)&v319[3] = *(_DWORD *)&v318[3];
          *(_DWORD *)v319 = *(_DWORD *)v318;
          p_InLoadOrderModuleList = 1i64;
          v263 = v316;
          v264 = v291;
          v265 = v290;
          v266 = v289;
          v324 = v330;
          v262 = v317;
          v84 = v100;
          goto LABEL_190;
        }
      }
    }
    v294 = 0;
    v258 = 0;
    if ( (v83 & 1) == 0 )
    {
      v114 = 7i64;
      v115 = 0i64;
      v116 = 0i64;
      v117 = 0i64;
      v84 = v100;
      goto LABEL_139;
    }
    v276 = 0;
    if ( (unsigned __int16)v82 < 2u )
    {
      v110 = 7i64;
      v111 = 0i64;
      v112 = 0i64;
      v113 = 0i64;
      v84 = v100;
      goto LABEL_132;
    }
    v279 = 0i64;
    v280 = 0i64;
    v281 = 7i64;
    if ( (unsigned __int16)v82 <= 0xFu )
    {
      v143 = v80;
      v144 = v315;
      v280 = v315;
      v118 = &v279;
      sub_7FF61F8716B0(&v279, 0i64);
      *((_WORD *)&v279 + v144) = 0;
      v80 = v143;
      v84 = v100;
      if ( v281 < 8 )
        goto LABEL_131;
LABEL_130:
      v118 = (__int128 *)v279;
      goto LABEL_131;
    }
    v118 = &v279;
    sub_7FF61F220190((unsigned int)&v279, v315, v85, v315, 0);
    v84 = v100;
    if ( v281 >= 8 )
      goto LABEL_130;
LABEL_131:
    sub_7FF61F871010(v118, v317, v261);
    v112 = *((_QWORD *)&v279 + 1);
    v113 = (void *)v279;
    v111 = v280;
    v110 = v281;
LABEL_132:
    v295 = v113;
    v296 = v112;
    v297 = v111;
    v298 = v110;
    v299 = 1;
    sub_7FF61F24DE70(v80, &v295);
    if ( v299 == 1 && v298 >= 8 )
    {
      v119 = v295;
      if ( 2 * v298 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v295 - *((_QWORD *)v295 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v119 = (void *)*((_QWORD *)v295 - 1);
      }
      sub_7FF61F55F4AC(v119);
    }
    v116 = *((_QWORD *)&v274 + 1);
    v117 = v274;
    v114 = *((_QWORD *)&v275 + 1);
    v115 = v275;
LABEL_139:
    v284 = v117;
    v285 = v116;
    v286 = v115;
    v287 = v114;
    v288 = 1;
    sub_7FF61F24DE70(&v256, &v284);
    if ( v288 == 1 && v287 >= 8 )
    {
      v121 = v284;
      if ( 2 * v287 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v284 - 8 - *(_QWORD *)(v284 - 8)) >= 0x20 )
          goto LABEL_353;
        v121 = *(_QWORD *)(v284 - 8);
      }
      sub_7FF61F55F4AC(v121);
    }
    v275 = v257;
    v274 = v256;
    if ( !(_QWORD)v257 )
      goto LABEL_149;
    v122 = v80;
    if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
      v122 = v274;
    v123 = v122 + 2 * v257;
    LOWORD(v120) = 46;
    v124 = sub_7FF61F579240(v122, v123, v120);
    v125 = v124 != v123;
    v126 = v124 - v122;
    if ( v126 != -2 && v125 )
    {
      v217 = &v295;
      sub_7FF61F24E070(&v246[1], v80, 0i64, v126 >> 1);
      if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
      {
        v141 = v274;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v275 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v274 - 8 - *(_QWORD *)(v274 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v141 = *(_QWORD *)(v274 - 8);
        }
        sub_7FF61F55F4AC(v141);
      }
    }
    else
    {
LABEL_149:
      v247 = v275;
      *(_OWORD *)&v246[1] = v274;
    }
    v225 = *(_OWORD *)&v246[1];
    v226 = v247;
    *(_QWORD *)&v247 = 0i64;
    *((_QWORD *)&v247 + 1) = 7i64;
    LOWORD(v246[1]) = 0;
    v227 = 1;
    sub_7FF61F24DE70(&v292, &v225);
    if ( v227 == 1 )
    {
      if ( *((_QWORD *)&v226 + 1) >= 8ui64 )
      {
        v127 = v225;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v226 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v225 - 8 - *(_QWORD *)(v225 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v127 = *(_QWORD *)(v225 - 8);
        }
        sub_7FF61F55F4AC(v127);
      }
      *(_QWORD *)&v226 = 0i64;
      *((_QWORD *)&v226 + 1) = 7i64;
      LOWORD(v225) = 0;
    }
    if ( *((_QWORD *)&v247 + 1) >= 8ui64 )
    {
      v128 = v246[1];
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v247 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v246[1] - 8i64 - *(_QWORD *)(v246[1] - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v128 = *(_QWORD *)(v246[1] - 8i64);
      }
      sub_7FF61F55F4AC(v128);
    }
    v275 = v293;
    v274 = v292;
    v129 = *((_QWORD *)&v293 + 1);
    v130 = v292;
    v131 = v80;
    if ( *((_QWORD *)&v293 + 1) >= 8ui64 )
      v131 = v292;
    if ( !(_QWORD)v293 )
    {
      p_InLoadOrderModuleList = 0i64;
      v140 = *((_QWORD *)&v293 + 1) <= 7ui64;
      goto LABEL_182;
    }
    v132 = v80;
    v133 = 2 * v293;
    v134 = 0i64;
    do
    {
      *(_WORD *)(v131 + v134) = sub_7FF61F842EE4(*(unsigned __int16 *)(v131 + v134));
      v134 += 2i64;
    }
    while ( v133 != v134 );
    v130 = v274;
    v129 = *((_QWORD *)&v275 + 1);
    if ( !(_QWORD)v275 )
    {
      p_InLoadOrderModuleList = 0i64;
      v140 = *((_QWORD *)&v275 + 1) <= 7ui64;
      v80 = v132;
      v84 = v100;
LABEL_182:
      LOWORD(v82) = v330;
      if ( !v140 )
        goto LABEL_185;
      goto LABEL_189;
    }
    v85 = v132;
    if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
      v85 = v274;
    v135 = -1;
    v136 = 0i64;
    LOWORD(v82) = v330;
    do
    {
      v137 = *(unsigned __int16 *)(v85 + 2 * v136);
      v138 = dword_7FF61F992E40[(unsigned __int8)(v137 ^ v135)] ^ (v135 >> 8) ^ 0xFEA1C0DE;
      v139 = dword_7FF61F992E40[(v137 >> 8) ^ (unsigned __int8)v138] ^ (v138 >> 8);
      v135 = v139 ^ 0xFEA1C0DE;
      ++v136;
    }
    while ( (_QWORD)v275 != v136 );
    if ( v139 == 656884054 )
    {
      v254 = v269;
      v253 = *(_OWORD *)&v268[32];
      v252 = *(_OWORD *)&v268[16];
      v251 = *(_OWORD *)v268;
      v320 = v322;
      v321 = v323;
      v248 = *(_OWORD *)v255;
      v249 = *(_OWORD *)&v255[16];
      v250 = *(_OWORD *)&v255[32];
      v85 = *(unsigned int *)&v318[3];
      *(_DWORD *)&v319[3] = *(_DWORD *)&v318[3];
      *(_DWORD *)v319 = *(_DWORD *)v318;
      p_InLoadOrderModuleList = 1i64;
      v262 = v317;
      v324 = v330;
      v266 = v289;
      v265 = v290;
      v264 = v291;
      v263 = v316;
      v80 = v132;
      v84 = v100;
      if ( *((_QWORD *)&v275 + 1) > 7ui64 )
        goto LABEL_185;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v80 = v132;
      v84 = v100;
      if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
      {
LABEL_185:
        if ( (unsigned __int64)(2 * v129 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v130 - 8 - *(_QWORD *)(v130 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v130 = *(_QWORD *)(v130 - 8);
        }
        sub_7FF61F55F4AC(v130);
      }
    }
LABEL_189:
    v104 = *((_QWORD *)&v278 + 1);
LABEL_190:
    v81 = v289;
    if ( v104 >= 8 )
    {
      v142 = v277;
      if ( 2 * v104 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v277 - 8 - *(_QWORD *)(v277 - 8)) >= 0x20 )
          goto LABEL_348;
        v142 = *(_QWORD *)(v277 - 8);
      }
      sub_7FF61F55F4AC(v142);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v85 = v327;
    if ( (v83 & 1) != 0 )
    {
      v290 = *(_QWORD *)(v316 - 16);
      v291 = *(_QWORD *)(v316 - 8);
      v145 = *(_QWORD *)v316;
      v269 = *(_OWORD *)(v316 + 56);
      *(_OWORD *)&v268[32] = *(_OWORD *)(v316 + 40);
      *(_OWORD *)&v268[16] = *(_OWORD *)(v316 + 24);
      *(_OWORD *)v268 = *(_OWORD *)(v316 + 8);
      LODWORD(v82) = *(unsigned __int16 *)(v316 + 72);
      v323 = *(_WORD *)(v316 + 78);
      v322 = *(_DWORD *)(v316 + 74);
      v317 = *(_QWORD *)(v316 + 80);
      *(_OWORD *)&v255[16] = *(_OWORD *)(v316 + 104);
      *(_OWORD *)&v255[32] = *(_OWORD *)(v316 + 120);
      *(_OWORD *)v255 = *(_OWORD *)(v316 + 88);
      v81 = v316;
      v316 = v145;
      goto LABEL_86;
    }
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_215:
  if ( LODWORD(v246[0]) )
    sub_7FF6202378BA(0i64, LODWORD(v246[0]), v85);
  if ( (_BYTE)p_InLoadOrderModuleList )
  {
    v150 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v150 + 8) = 32;
    *(_DWORD *)(v150 + 16) = 1780122670;
    *(_WORD *)(v150 + 20) = 280;
    *(_QWORD *)v150 = &unk_7FF61F98AEE0;
    LOBYTE(v229) = 32;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v229) = 0;
    *(_QWORD *)&v230 = v150;
    sub_7FF61F24DD60(v268, &v228);
    v151 = *(__int64 **)&v268[24];
    v152 = *(_QWORD *)&v268[32];
    v153 = *(_QWORD *)&v268[8];
    v154 = *(__int64 **)&v268[16];
    memset(&v268[8], 0, 32);
    *(_QWORD *)v268 = &unk_7FF61F98AA68;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v230 )
      (**(void (__fastcall ***)(_QWORD, __int64))v230)(v230, 1i64);
    v314 = 0;
    *(_QWORD *)&v300[8] = v153;
    *(_QWORD *)&v300[16] = v154;
    *(_QWORD *)&v300[24] = v151;
    *(_QWORD *)v300 = &unk_7FF61F98AF00;
    *(_QWORD *)&v300[32] = v152;
    v155 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v155 + 8) = 1;
    *(_DWORD *)(v155 + 16) = 1273154644;
    *(_WORD *)(v155 + 20) = 21;
    *(_QWORD *)v155 = &unk_7FF61F98AA70;
    *(_QWORD *)v268 = v155;
    if ( v154 == v151 )
    {
      sub_7FF61F225570(&v300[8], v154, v268);
    }
    else
    {
      *(_QWORD *)v268 = 0i64;
      *v154 = v155;
      *(_QWORD *)&v300[16] += 8i64;
    }
    if ( *(_QWORD *)v268 )
      (***(void (__fastcall ****)(_QWORD, __int64))v268)(*(_QWORD *)v268, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v300[24];
    v83 = *(_QWORD *)&v300[8];
    v84 = *(_QWORD *)&v300[16];
    goto LABEL_263;
  }
  v314 = 1;
  *(_QWORD *)v300 = v224;
  *(_QWORD *)&v300[8] = v266;
  *(_QWORD *)&v300[16] = v265;
  *(_QWORD *)&v300[24] = v264;
  *(_QWORD *)&v300[32] = v263;
  v301 = v251;
  v302 = v252;
  v303 = v253;
  v304 = v254;
  v305 = v324;
  v306 = v320;
  v307 = v321;
  v308 = v262;
  v309 = v248;
  v310 = v249;
  v311 = v250;
  v312 = v83;
  *(_DWORD *)v313 = *(_DWORD *)v319;
  *(_DWORD *)&v313[3] = *(_DWORD *)&v319[3];
  sub_7FF61F871010(v218, v300, 176i64);
  if ( v220 != 1
    || (v83 = v219) == 0
    || *(_WORD *)v219 != 23117
    || (v156 = *(int *)(v219 + 60), *(_DWORD *)(v219 + v156) != 17744)
    || (v157 = v219 + v156, v158 = *(unsigned __int16 *)(v157 + 24), v158 != 267) && v158 != 523 )
  {
    v163 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v163 + 8) = 1;
    *(_DWORD *)(v163 + 16) = 1780122670;
    *(_WORD *)(v163 + 20) = 49;
    *(_QWORD *)v163 = &unk_7FF61F98AA70;
    v255[8] = 32;
    *(_QWORD *)v255 = &unk_7FF61F98AEF0;
    v255[16] = 1;
    *(_QWORD *)&v255[24] = v163;
    sub_7FF61F24DD60(v300, v255);
    v164 = *(_OWORD *)&v300[8];
    v165 = *(_OWORD *)&v300[24];
    memset(&v300[8], 0, 32);
    v229 = v164;
    v230 = v165;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v231) = 0;
    *(_QWORD *)v300 = &unk_7FF61F98AA68;
    v166 = *(void (__fastcall ****)(_QWORD, __int64))&v255[24];
    *(_QWORD *)v255 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v255[24] )
      goto LABEL_233;
    goto LABEL_232;
  }
  v159 = 16 * (unsigned int)((unsigned __int16)v158 != 267);
  v160 = *(unsigned int *)(v159 + v157 + 120);
  if ( !*(_DWORD *)(v159 + v157 + 120) || (v161 = *(unsigned int *)(v219 + v160 + 24), !*(_DWORD *)(v219 + v160 + 24)) )
  {
LABEL_337:
    v213 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v213 + 8) = 32;
    *(_DWORD *)(v213 + 16) = 1780122670;
    *(_WORD *)(v213 + 20) = 66;
    *(_QWORD *)v213 = &unk_7FF61F98AEE0;
    BYTE8(v274) = 32;
    *(_QWORD *)&v274 = &unk_7FF61F98AEF0;
    LOBYTE(v275) = 0;
    *((_QWORD *)&v275 + 1) = v213;
    sub_7FF61F24DD60(v255, &v274);
    v214 = *(_OWORD *)&v255[8];
    v215 = *(_OWORD *)&v255[24];
    memset(&v255[8], 0, 32);
    *(_QWORD *)v300 = &unk_7FF61F98AF00;
    memset(&v300[8], 0, 32);
    v229 = v214;
    v230 = v215;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v231) = 0;
    sub_7FF61F289F10(v300);
    sub_7FF61F21FAE0(v255);
    *(_QWORD *)&v274 = &unk_7FF61F98AEF0;
    v166 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v275 + 1);
    if ( !*((_QWORD *)&v275 + 1) )
      goto LABEL_233;
LABEL_232:
    (**v166)(v166, 1i64);
    goto LABEL_233;
  }
  v330 = v159 + v157 + 120;
  v162 = v219 + *(unsigned int *)(v219 + v160 + 32);
  v84 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v162 + 4 * v84);
    if ( *(_DWORD *)(v162 + 4 * v84) )
    {
      p_InLoadOrderModuleList += v83;
      v208 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v208 )
      {
        v210 = -1;
        if ( v208 != 1 )
        {
          v211 = v208 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v212 = dword_7FF61F992E40[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v210] ^ (v210 >> 8) ^ 0xFEA1C0DE;
            v209 = dword_7FF61F992E40[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v212] ^ (v212 >> 8);
            v210 = v209 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v211 -= 2i64;
          }
          while ( v211 );
        }
        if ( (v208 & 1) != 0 )
          v209 = dword_7FF61F992E40[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v210] ^ (v210 >> 8);
        if ( v209 == -748338397 )
          break;
      }
    }
    if ( ++v84 == v161 )
      goto LABEL_337;
  }
  if ( (unsigned int)v161 <= (unsigned int)v84 )
  {
LABEL_342:
    v83 = 0i64;
    goto LABEL_346;
  }
  v216 = *(unsigned int *)(v83
                         + *(unsigned int *)(v83 + v160 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v83 + *(unsigned int *)(v83 + v160 + 36) + 2i64 * (unsigned int)v84));
  if ( (unsigned int)v216 >= (unsigned int)v160 )
  {
    if ( (unsigned int)v216 >= (int)v160 + *(_DWORD *)(v330 + 4) )
      goto LABEL_345;
    *(_QWORD *)v300 = v83;
    *(_QWORD *)&v300[8] = v330;
    v300[16] = 0;
    *(_DWORD *)&v300[20] = v84;
    sub_7FF61F24E4F0(v218, &v228, v300);
  }
  else
  {
    if ( !(_DWORD)v216 )
      goto LABEL_342;
LABEL_345:
    v83 += v216;
LABEL_346:
    v228 = (void (__fastcall ***)(void *, __int64))v83;
    LOBYTE(v231) = 1;
  }
LABEL_233:
  v167 = v231;
  v268[40] = v231;
  if ( (_BYTE)v231 )
  {
    v55 = (__int64)v228;
    v168 = v231;
  }
  else
  {
    *(_OWORD *)&v268[8] = v229;
    *(_OWORD *)&v268[24] = v230;
    v55 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v268 = &unk_7FF61F98AF00;
    v169 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v169 + 8) = 1;
    *(_DWORD *)(v169 + 16) = 1273154644;
    *(_WORD *)(v169 + 20) = 22;
    *(_QWORD *)v169 = &unk_7FF61F98AA70;
    v228 = (void (__fastcall ***)(void *, __int64))v169;
    sub_7FF61F28A0E0(&v268[8], &v228);
    if ( v228 )
      (**v228)(v228, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v268[24];
    v83 = *(_QWORD *)&v268[8];
    v84 = *(_QWORD *)&v268[16];
    memset(&v268[8], 0, 32);
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v229 = 0i64;
    v230 = 0i64;
    sub_7FF61F289F10(&v228);
    v168 = v268[40];
  }
  if ( (v168 & 1) == 0 )
  {
    *(_QWORD *)v268 = &unk_7FF61F98AA68;
    v170 = *(_QWORD **)&v268[8];
    if ( *(_QWORD *)&v268[8] )
    {
      v171 = *(_QWORD **)&v268[16];
      if ( *(_QWORD *)&v268[8] != *(_QWORD *)&v268[16] )
      {
        do
        {
          if ( *v170 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v170)(*v170, 1i64);
          ++v170;
        }
        while ( v170 != v171 );
        v170 = *(_QWORD **)&v268[8];
      }
      if ( *(_QWORD *)&v268[24] - (_QWORD)v170 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v170 - *(v170 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v170 = (_QWORD *)*(v170 - 1);
      }
      sub_7FF61F55F4AC(v170);
    }
  }
  if ( !v167 )
  {
LABEL_263:
    if ( v83 )
    {
      if ( v83 != v84 )
      {
        v172 = (_QWORD *)v83;
        do
        {
          if ( *v172 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v172)(*v172, 1i64);
          ++v172;
        }
        while ( v172 != (_QWORD *)v84 );
      }
      if ( (unsigned __int64)(p_InLoadOrderModuleList - v83) >= 0x1000 )
      {
        if ( (unsigned __int64)(v83 - 8 - *(_QWORD *)(v83 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v83 = *(_QWORD *)(v83 - 8);
      }
      sub_7FF61F55F4AC(v83);
    }
    v55 = 0i64;
    v52 = 0;
LABEL_274:
    v54 = v326;
    goto LABEL_275;
  }
  v54 = v326;
  if ( v55 )
    qword_7FF61FA5C690 = v55 ^ 0x57B13D1AE8C91977i64;
  v52 = 0;
LABEL_275:
  v173 = *(_QWORD *)(v54 + 24);
  v330 = *(_QWORD *)(v223 + 8);
  v174 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v174 + 8) = 0x100000001i64;
  *(_QWORD *)v174 = &unk_7FF61F98BA30;
  *(_QWORD *)(v174 + 16) = sub_7FF61F28A2E0;
  v175 = v330;
  *(_QWORD *)(v174 + 24) = v330;
  if ( v52 )
  {
    v176 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v177 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v177 )
      {
        v181 = (unsigned int)v177;
        v182 = (unsigned int)v177
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v177 - 1 >= (unsigned int)v182 && -(int)v177 % (unsigned int)v177 > (unsigned int)v182 )
        {
          v183 = -(int)v177 % (unsigned int)v177;
          do
            v182 = v181 * (unsigned int)Exens_MT19937_NextUInt32(v176);
          while ( v183 > (unsigned int)v182 );
        }
        v178 = HIDWORD(v182);
      }
      else
      {
        LODWORD(v178) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v180 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                                  + 8i64 * (int)v178);
    }
    else
    {
      v180 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v179 = (*v180)(v325, v173, -1i64, &v259, v325, 0i64, 0i64);
  }
  else
  {
    LODWORD(v217) = v325;
    v179 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, void **, _DWORD, _DWORD))v55)(
             v175,
             v173,
             -1i64,
             &v259,
             v217,
             0,
             0);
  }
  v184 = v179;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v174 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v174)(v174);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v174 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v174 + 8i64))(v174);
  }
  if ( v184 < 0 )
  {
    v191 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v191 + 8) = 18;
    *(_DWORD *)(v191 + 16) = -1762063649;
    *(_WORD *)(v191 + 20) = 232;
    *(_QWORD *)v191 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v191 + 24) = v184;
    v300[8] = -123;
    *(_QWORD *)v300 = &unk_7FF61F993860;
    v300[16] = 2;
    *(_QWORD *)&v300[24] = v191;
    sub_7FF61F3E6B90(&v228, v300);
    v192 = v229;
    v193 = v230;
    v230 = 0i64;
    v229 = 0i64;
    *(_OWORD *)&v268[8] = v192;
    *(_OWORD *)&v268[24] = v193;
    *(_QWORD *)v268 = &unk_7FF61F993858;
    v268[40] = 0;
    v228 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    if ( *(_QWORD *)&v300[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v300[24])(*(_QWORD *)&v300[24], 1i64);
    goto LABEL_306;
  }
  v330 = v259;
  v185 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v185 + 8) = 0x100000001i64;
  *(_QWORD *)v185 = &unk_7FF61F98BA30;
  *(_QWORD *)(v185 + 16) = sub_7FF61F28A2E0;
  v186 = v330;
  *(_QWORD *)(v185 + 24) = v330;
  v187 = v326;
  v188 = *(_BYTE *)(v326 + 104);
  *(_QWORD *)(v326 + 80) = v186;
  if ( v188 != 1 )
  {
    *(_QWORD *)(v187 + 88) = v185;
    *(_DWORD *)(v187 + 96) = v325;
    *(_BYTE *)(v187 + 104) = 1;
LABEL_303:
    *(_OWORD *)v268 = 0i64;
    goto LABEL_304;
  }
  v189 = *(volatile signed __int32 **)(v187 + 88);
  *(_QWORD *)(v187 + 88) = v185;
  if ( !v189 )
  {
    *(_DWORD *)(v187 + 96) = v325;
    goto LABEL_303;
  }
  if ( !_InterlockedDecrement(v189 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v189)(v189);
    if ( !_InterlockedDecrement(v189 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 8i64))(v189);
  }
  v185 = *(_QWORD *)(v187 + 88);
  *(_DWORD *)(v187 + 96) = v325;
  *(_OWORD *)v268 = 0i64;
  if ( !v185 )
  {
    v190 = 0i64;
    goto LABEL_305;
  }
LABEL_304:
  _InterlockedIncrement((volatile signed __int32 *)(v185 + 8));
  v190 = *(_QWORD *)(v187 + 88);
LABEL_305:
  *(_QWORD *)v268 = *(_QWORD *)(v187 + 80);
  *(_QWORD *)&v268[8] = v190;
  v268[40] = 1;
LABEL_306:
  v194 = (volatile signed __int32 *)*((_QWORD *)&v223 + 1);
  if ( *((_QWORD *)&v223 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v223 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v194)(v194);
      if ( !_InterlockedDecrement(v194 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v194 + 8i64))(v194);
    }
  }
LABEL_310:
  LOBYTE(v283) = v268[40];
  if ( (v268[40] & 1) != 0 )
  {
    v6 = *(_QWORD *)&v268[8];
    v26 = *(void (__fastcall ****)(void *, __int64))v268;
    goto LABEL_312;
  }
  v195 = *(_OWORD *)&v268[16];
  v196 = *(_QWORD *)&v268[32];
  v6 = *(_QWORD *)&v268[8];
  memset(&v268[8], 0, 32);
  *(_OWORD *)&v282[16] = v195;
  *(_QWORD *)&v282[32] = v196;
  v26 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
LABEL_314:
  *(_QWORD *)v282 = v26;
  *(_QWORD *)&v282[8] = v6;
  sub_7FF61F380A00(v268);
  if ( (_BYTE)v283 )
  {
    v228 = v26;
    *(_QWORD *)&v229 = v6;
    *(_OWORD *)v282 = 0i64;
    sub_7FF61F380A00(v282);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v26 = v228;
      v197 = (volatile signed __int32 *)v229;
    }
    else
    {
      v197 = 0i64;
    }
    *(_QWORD *)v268 = &unk_7FF61F992C38;
    *(_QWORD *)&v268[8] = v26;
    *(_QWORD *)&v268[16] = v197;
    v200 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 24i64);
    *v200 = &unk_7FF61F992C38;
    v200[1] = v26;
    v200[2] = v197;
    v201 = v260;
    *v260 = &off_7FF61FA4D0F0;
    v201[1] = v200;
    *((_BYTE *)v201 + 16) = 1;
    if ( v197 )
    {
      if ( !_InterlockedDecrement(v197 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v197)(v197);
        if ( !_InterlockedDecrement(v197 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v197 + 8i64))(v197);
      }
    }
  }
  else
  {
    v198 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v198 + 8) = 1;
    *(_DWORD *)(v198 + 16) = 1464220082;
    *(_WORD *)(v198 + 20) = 785;
    *(_QWORD *)v198 = &unk_7FF61F98AA70;
    *(_QWORD *)v268 = v198;
    v199 = *(_QWORD *)&v282[16];
    if ( *(_QWORD *)&v282[16] == *(_QWORD *)&v282[24] )
    {
      sub_7FF61F225570(&v282[8], *(_QWORD *)&v282[16], v268);
      if ( *(_QWORD *)v268 )
        (***(void (__fastcall ****)(_QWORD, __int64))v268)(*(_QWORD *)v268, 1i64);
    }
    else
    {
      **(_QWORD **)&v282[16] = v198;
      *(_QWORD *)&v282[16] = v199 + 8;
    }
    *(_QWORD *)v268 = &unk_7FF61F993670;
    v202 = *(_QWORD *)&v282[24];
    v203 = *(_QWORD *)&v282[32];
    v204 = *(_QWORD *)&v282[8];
    v205 = *(_QWORD *)&v282[16];
    memset(&v282[8], 0, 32);
    *(_QWORD *)&v268[16] = v204;
    *(_QWORD *)&v268[24] = v205;
    *(_QWORD *)&v268[32] = v202;
    *(_QWORD *)&v268[8] = &unk_7FF61F993858;
    *(_QWORD *)&v268[40] = v203;
    v206 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v206 = &unk_7FF61F993670;
    v206[2] = v204;
    v206[3] = v205;
    v206[4] = v202;
    v206[1] = &unk_7FF61F993858;
    v206[5] = v203;
    v201 = v260;
    *v260 = &off_7FF61FA4D0F0;
    v201[1] = v206;
    *((_BYTE *)v201 + 16) = 0;
    sub_7FF61F380A00(v282);
  }
  return v201;
}
