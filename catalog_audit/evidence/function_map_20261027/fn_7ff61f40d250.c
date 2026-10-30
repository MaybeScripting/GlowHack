// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_5(__int64 a1, _QWORD *a2, unsigned int a3)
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
  __int64 v15; // rdx
  bool v16; // al
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  char v19; // al
  _OWORD *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int64 v24; // r14
  __int128 v25; // xmm0
  __int64 v26; // rax
  void (__fastcall ***v27)(void *, __int64); // rsi
  __int64 *v28; // r12
  __int64 *v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  volatile signed __int32 *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  char v36; // r13
  int v37; // r15d
  char v38; // cl
  int v39; // ebx
  unsigned int v40; // esi
  _DWORD *v41; // rax
  unsigned int v42; // esi
  unsigned int v43; // edx
  unsigned int v44; // r15d
  unsigned int v45; // eax
  unsigned int v46; // r12d
  unsigned int v47; // r12d
  unsigned int v48; // r15d
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // r12d
  unsigned int v52; // r9d
  int v53; // esi
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // r12
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  _DWORD *v59; // rax
  unsigned int v60; // ebx
  unsigned int v61; // r15d
  __int64 v62; // rdx
  __int64 v63; // r9
  int v64; // r12d
  _DWORD *v65; // rax
  __int64 v66; // rdx
  unsigned int v67; // r12d
  unsigned int v68; // ecx
  __int64 v69; // r9
  unsigned int v70; // r12d
  _DWORD *v71; // rax
  __int64 v72; // rdx
  unsigned int v73; // r12d
  __int64 v74; // r9
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rsi
  struct _LIST_ENTRY *Flink; // rdi
  __int64 p_InLoadOrderModuleList; // rbx
  __int128 *v79; // rdi
  __int64 v80; // r12
  __int64 v81; // r15
  __int64 v82; // r14
  __int64 v83; // r13
  __int128 *v84; // r8
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  void *v88; // r8
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  __int16 v93; // r12
  __int128 *v94; // r13
  __int64 v95; // rdi
  __int128 *v96; // rcx
  void *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // r12
  __int128 *v100; // r13
  __int128 *v101; // r15
  __int128 *v102; // rbx
  unsigned __int64 v103; // rax
  __int128 *v104; // rdx
  __int64 v105; // r9
  unsigned int v106; // r10d
  unsigned int v107; // r8d
  int v108; // r10d
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rdx
  void *v112; // r8
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // r8
  __int128 *v117; // rbx
  void *v118; // rcx
  __int64 v119; // r8
  __int64 v120; // rcx
  __int128 *v121; // rbx
  char *v122; // r15
  __int64 v123; // rax
  bool v124; // cl
  __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rcx
  __int64 v128; // rax
  __int64 v129; // rcx
  __int128 *v130; // r15
  __int128 *v131; // r13
  __int64 v132; // rbx
  __int64 v133; // rdi
  unsigned int v134; // r9d
  __int64 v135; // r10
  unsigned int v136; // r11d
  unsigned int v137; // r9d
  int v138; // r11d
  bool v139; // cc
  __int64 v140; // rcx
  __int64 v141; // rcx
  __int128 *v142; // r15
  __int64 v143; // rdi
  __int64 v144; // rax
  __int128 v145; // xmm0
  __int128 v146; // xmm1
  _QWORD *v147; // r14
  _QWORD *v148; // rbx
  __int64 v149; // rax
  __int64 *v150; // rsi
  __int64 v151; // r14
  __int64 v152; // rdi
  __int64 *v153; // rbx
  __int64 v154; // rax
  __int64 v155; // rax
  __int64 v156; // rax
  int v157; // ecx
  __int64 v158; // rcx
  __int64 v159; // rdi
  __int64 v160; // r12
  __int64 v161; // r15
  __int64 v162; // rax
  __int128 v163; // xmm0
  __int128 v164; // xmm1
  void (__fastcall ***v165)(_QWORD, __int64); // rcx
  char v166; // di
  char v167; // al
  __int64 v168; // rax
  _QWORD *v169; // r15
  _QWORD *v170; // rsi
  _QWORD *v171; // rsi
  __int64 v172; // r15
  __int64 v173; // r14
  __int64 v174; // rcx
  unsigned int *v175; // r12
  unsigned __int64 v176; // r13
  unsigned __int64 v177; // rcx
  int v178; // eax
  __int64 (__fastcall **v179)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD); // rax
  __int64 v180; // rbx
  unsigned __int64 v181; // rcx
  unsigned int v182; // r13d
  int v183; // ebx
  __int64 v184; // rax
  __int64 v185; // rdx
  __int64 v186; // rsi
  char v187; // cl
  volatile signed __int32 *v188; // rbx
  __int64 v189; // rax
  __int64 v190; // rax
  __int128 v191; // xmm0
  __int128 v192; // xmm1
  volatile signed __int32 *v193; // rdi
  __int128 v194; // xmm1
  __int64 v195; // rax
  volatile signed __int32 *v196; // rdi
  __int64 v197; // rax
  __int64 v198; // rdx
  _QWORD *v199; // rax
  _QWORD *v200; // rsi
  __int64 v201; // rsi
  __int64 v202; // rbx
  __int64 v203; // r12
  __int64 v204; // r15
  _QWORD *v205; // rax
  __int64 v207; // rax
  int v208; // r8d
  unsigned int v209; // ecx
  unsigned __int64 v210; // rdx
  unsigned int v211; // ecx
  __int64 v212; // rax
  __int128 v213; // xmm0
  __int128 v214; // xmm1
  __int64 v215; // rax
  _OWORD v216[4]; // [rsp+160h] [rbp-40h] BYREF
  __int64 v217; // [rsp+1A0h] [rbp+0h]
  char v218; // [rsp+208h] [rbp+68h]
  int v219; // [rsp+210h] [rbp+70h]
  char v220; // [rsp+214h] [rbp+74h]
  __int128 v221; // [rsp+218h] [rbp+78h]
  void (__fastcall ***v222)(void *, __int64); // [rsp+228h] [rbp+88h]
  __int128 v223; // [rsp+230h] [rbp+90h] BYREF
  __int128 v224; // [rsp+240h] [rbp+A0h]
  char v225; // [rsp+250h] [rbp+B0h]
  void (__fastcall ***v226)(void *, __int64); // [rsp+258h] [rbp+B8h] BYREF
  __m256i v227; // [rsp+260h] [rbp+C0h] BYREF
  __int128 v228; // [rsp+280h] [rbp+E0h]
  __int128 v229; // [rsp+290h] [rbp+F0h]
  __int128 v230; // [rsp+2A0h] [rbp+100h]
  __int128 v231; // [rsp+2B0h] [rbp+110h]
  unsigned __int16 v232; // [rsp+2C0h] [rbp+120h]
  int v233; // [rsp+2C2h] [rbp+122h]
  __int16 v234; // [rsp+2C6h] [rbp+126h]
  __int64 v235; // [rsp+2C8h] [rbp+128h]
  __int128 v236; // [rsp+2D0h] [rbp+130h]
  __int128 v237; // [rsp+2E0h] [rbp+140h]
  __int128 v238; // [rsp+2F0h] [rbp+150h]
  unsigned __int8 v239; // [rsp+300h] [rbp+160h]
  _DWORD v240[3]; // [rsp+301h] [rbp+161h]
  __int64 v241; // [rsp+310h] [rbp+170h]
  unsigned __int8 v242; // [rsp+3B0h] [rbp+210h]
  _QWORD v243[3]; // [rsp+3B8h] [rbp+218h] BYREF
  __int128 v244; // [rsp+3D0h] [rbp+230h]
  __int128 v245; // [rsp+3E0h] [rbp+240h] BYREF
  __int128 v246; // [rsp+3F0h] [rbp+250h]
  __int128 v247; // [rsp+400h] [rbp+260h]
  __int128 v248; // [rsp+410h] [rbp+270h] BYREF
  __int128 v249; // [rsp+420h] [rbp+280h]
  __int128 v250; // [rsp+430h] [rbp+290h]
  __int128 v251; // [rsp+440h] [rbp+2A0h]
  _BYTE v252[144]; // [rsp+450h] [rbp+2B0h] BYREF
  __int128 v253; // [rsp+4F0h] [rbp+350h] BYREF
  __int128 v254; // [rsp+500h] [rbp+360h]
  char v255; // [rsp+510h] [rbp+370h]
  __int64 v256; // [rsp+518h] [rbp+378h] BYREF
  _QWORD *v257; // [rsp+520h] [rbp+380h]
  __int64 v258; // [rsp+528h] [rbp+388h]
  __int64 v259; // [rsp+530h] [rbp+390h]
  __int64 v260; // [rsp+538h] [rbp+398h]
  __int128 v261; // [rsp+540h] [rbp+3A0h]
  __int64 v262; // [rsp+550h] [rbp+3B0h]
  __int64 v263; // [rsp+558h] [rbp+3B8h]
  _BYTE v264[48]; // [rsp+560h] [rbp+3C0h] BYREF
  __int128 v265; // [rsp+590h] [rbp+3F0h]
  char v266; // [rsp+608h] [rbp+468h]
  __int64 v267; // [rsp+618h] [rbp+478h]
  char v268[160]; // [rsp+620h] [rbp+480h] BYREF
  int v269[4]; // [rsp+6C0h] [rbp+520h] BYREF
  __int128 v270; // [rsp+6D0h] [rbp+530h] BYREF
  __int128 v271; // [rsp+6E0h] [rbp+540h]
  char v272; // [rsp+6F0h] [rbp+550h]
  __int128 v273; // [rsp+770h] [rbp+5D0h] BYREF
  __int128 v274; // [rsp+780h] [rbp+5E0h]
  __int128 v275; // [rsp+790h] [rbp+5F0h] BYREF
  __int64 v276; // [rsp+7A0h] [rbp+600h]
  unsigned __int64 v277; // [rsp+7A8h] [rbp+608h]
  _BYTE v278[40]; // [rsp+7B0h] [rbp+610h] BYREF
  __int64 v279; // [rsp+7D8h] [rbp+638h]
  __int64 v280; // [rsp+7E0h] [rbp+640h] BYREF
  __int64 v281; // [rsp+7E8h] [rbp+648h]
  __int64 v282; // [rsp+7F0h] [rbp+650h]
  unsigned __int64 v283; // [rsp+7F8h] [rbp+658h]
  char v284; // [rsp+800h] [rbp+660h]
  __int64 v285; // [rsp+808h] [rbp+668h]
  __int128 v286; // [rsp+810h] [rbp+670h]
  __int128 v287; // [rsp+820h] [rbp+680h] BYREF
  __int128 v288; // [rsp+830h] [rbp+690h]
  char v289; // [rsp+840h] [rbp+6A0h]
  void *v290; // [rsp+848h] [rbp+6A8h] BYREF
  __int64 v291; // [rsp+850h] [rbp+6B0h]
  __int64 v292; // [rsp+858h] [rbp+6B8h]
  unsigned __int64 v293; // [rsp+860h] [rbp+6C0h]
  char v294; // [rsp+868h] [rbp+6C8h]
  _BYTE v295[40]; // [rsp+870h] [rbp+6D0h] BYREF
  __int128 v296; // [rsp+898h] [rbp+6F8h]
  __int128 v297; // [rsp+8A8h] [rbp+708h]
  __int128 v298; // [rsp+8B8h] [rbp+718h]
  __int128 v299; // [rsp+8C8h] [rbp+728h]
  __int16 v300; // [rsp+8D8h] [rbp+738h]
  int v301; // [rsp+8DAh] [rbp+73Ah]
  __int16 v302; // [rsp+8DEh] [rbp+73Eh]
  __int64 v303; // [rsp+8E0h] [rbp+740h]
  __int128 v304; // [rsp+8E8h] [rbp+748h]
  __int128 v305; // [rsp+8F8h] [rbp+758h]
  __int128 v306; // [rsp+908h] [rbp+768h]
  char v307; // [rsp+918h] [rbp+778h]
  char v308[7]; // [rsp+919h] [rbp+779h]
  char v309; // [rsp+920h] [rbp+780h]
  __int64 v310; // [rsp+930h] [rbp+790h]
  __int64 v311; // [rsp+938h] [rbp+798h]
  __int64 v312; // [rsp+940h] [rbp+7A0h]
  _BYTE v313[7]; // [rsp+94Ch] [rbp+7ACh]
  _BYTE v314[7]; // [rsp+954h] [rbp+7B4h]
  int v315; // [rsp+95Ch] [rbp+7BCh]
  __int16 v316; // [rsp+960h] [rbp+7C0h]
  int v317; // [rsp+964h] [rbp+7C4h]
  __int16 v318; // [rsp+968h] [rbp+7C8h]
  __int16 v319; // [rsp+96Ah] [rbp+7CAh]
  unsigned int v320; // [rsp+96Ch] [rbp+7CCh]
  __int64 v321; // [rsp+970h] [rbp+7D0h]
  unsigned __int8 v322; // [rsp+97Dh] [rbp+7DDh]
  char v323; // [rsp+97Eh] [rbp+7DEh]
  unsigned __int8 v324; // [rsp+97Fh] [rbp+7DFh]
  __int64 v325; // [rsp+980h] [rbp+7E0h]
  __int128 v326; // [rsp+988h] [rbp+7E8h]

  *(_QWORD *)&v326 = -2i64;
  v3 = a1;
  v4 = *(_BYTE *)(a1 + 72) == 1;
  v257 = a2;
  if ( v4 && (~*(_DWORD *)(a1 + 64) & a3) == 0 )
  {
    *(_OWORD *)v264 = 0i64;
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      v6 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v6 = 0i64;
    }
    v27 = *(void (__fastcall ****)(void *, __int64))(a1 + 48);
    v264[40] = 1;
    LOBYTE(v279) = 1;
LABEL_312:
    *(_OWORD *)v264 = 0i64;
    goto LABEL_314;
  }
  v320 = a3;
  v7 = a1 + 16;
  v4 = *(_BYTE *)(a1 + 40) == 1;
  v321 = a1;
  if ( v4 && (~*(_DWORD *)v7 & 0x1040) == 0 )
  {
    v295[4] = *(_BYTE *)(a1 + 20);
    *(_DWORD *)v295 = *(_DWORD *)v7;
    *(_OWORD *)&v295[8] = 0i64;
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      v9 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v9 = 0i64;
    }
    v24 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&v295[8] = v24;
    *(_QWORD *)&v295[16] = v9;
    LOBYTE(v296) = 1;
    goto LABEL_56;
  }
  v290 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v290, v216, *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8i64), 4160i64);
  v295[32] = v216[2];
  if ( LOBYTE(v216[2]) == 1 )
  {
    v10 = *((_QWORD *)&v216[0] + 1);
    v11 = *(void **)&v216[0];
    v216[0] = 0i64;
  }
  else
  {
    v12 = v216[1];
    v10 = *((_QWORD *)&v216[0] + 1);
    memset((char *)v216 + 8, 0, 24);
    *(_OWORD *)&v295[16] = v12;
    v11 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v295 = v11;
  *(_QWORD *)&v295[8] = v10;
  sub_7FF61F3E5FD0(v216);
  if ( !v295[32] )
  {
    LODWORD(v245) = 75;
    LODWORD(v253) = -1514273378;
    *(_QWORD *)&v248 = 0i64;
    *(_QWORD *)v252 = &v248;
    v252[8] = 3;
    *(_QWORD *)&v252[16] = &v253;
    *(_QWORD *)&v252[24] = &v245;
    sub_7FF61F225AF0(v252);
    if ( !(_QWORD)v248 )
    {
      sub_7FF61F2259B0(v252, "NOT FOUND");
      sub_7FF61F7EAA78(v252, &_TI2_AVlogic_error_std__);
LABEL_348:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    BYTE8(v270) = -127;
    *(_QWORD *)&v270 = &unk_7FF61F98A598;
    LOBYTE(v271) = 3;
    *((_QWORD *)&v271 + 1) = v248;
    sub_7FF61F225100(v216, v295, &v270);
    v17 = *(_OWORD *)((char *)v216 + 8);
    v18 = *(_OWORD *)((char *)&v216[1] + 8);
    memset((char *)v216 + 8, 0, 32);
    *(_OWORD *)&v264[8] = v17;
    *(_OWORD *)&v264[24] = v18;
    *(_QWORD *)v264 = &unk_7FF61F98A590;
    v264[40] = 0;
    *(_QWORD *)&v216[0] = &unk_7FF61F98AA68;
    *(_QWORD *)&v270 = &unk_7FF61F98A598;
    if ( *((_QWORD *)&v271 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v271 + 1))(*((_QWORD *)&v271 + 1), 1i64);
    sub_7FF61F3E5FD0(v295);
    goto LABEL_30;
  }
  v13 = *(volatile signed __int32 **)&v295[8];
  v14 = *(_QWORD *)v295;
  v248 = *(_OWORD *)v295;
  *(_OWORD *)v295 = 0i64;
  sub_7FF61F3E5FD0(v295);
  if ( !byte_7FF61FA5B8E8 )
    sub_7FF61F437FC0(&word_7FF61FA5B8F0, v15);
  if ( word_7FF61FA5B8F0 )
  {
    (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v14 + 56i64))(
      v14,
      v216,
      26i64,
      &v270,
      8i64,
      0i64);
    v295[32] = v216[2];
    if ( !LOBYTE(v216[2]) )
    {
      *(_QWORD *)v295 = &unk_7FF61F98AA68;
      v28 = (__int64 *)*((_QWORD *)&v216[1] + 1);
      v29 = *(__int64 **)&v216[1];
      *(_QWORD *)&v295[8] = *((_QWORD *)&v216[0] + 1);
      *(_OWORD *)&v295[16] = v216[1];
      v30 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v30 + 8) = 1;
      *(_DWORD *)(v30 + 16) = -418917238;
      *(_WORD *)(v30 + 20) = 74;
      *(_QWORD *)v30 = &unk_7FF61F98AA70;
      *(_QWORD *)&v216[0] = v30;
      if ( v29 == v28 )
      {
        sub_7FF61F225570(&v295[8], v29, v216);
      }
      else
      {
        *(_QWORD *)&v216[0] = 0i64;
        *v29 = v30;
        *(_QWORD *)&v295[16] += 8i64;
      }
      if ( *(_QWORD *)&v216[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v216[0])(*(_QWORD *)&v216[0], 1i64);
      v252[32] = 0;
      *(_QWORD *)v252 = &unk_7FF61F98AA68;
      *(_OWORD *)&v252[8] = *(_OWORD *)&v295[8];
      *(_QWORD *)&v252[24] = *(_QWORD *)&v295[24];
      LODWORD(v253) = 81;
      LODWORD(v280) = -1514273378;
      *(_QWORD *)&v245 = 0i64;
      *(_QWORD *)&v216[0] = &v245;
      BYTE8(v216[0]) = 3;
      *(_QWORD *)&v216[1] = &v280;
      *((_QWORD *)&v216[1] + 1) = &v253;
      sub_7FF61F225AF0(v216);
      if ( !(_QWORD)v245 )
      {
        sub_7FF61F2259B0(v216, "NOT FOUND");
        sub_7FF61F7EAA78(v216, &_TI2_AVlogic_error_std__);
LABEL_353:
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
      BYTE8(v270) = -127;
      *(_QWORD *)&v270 = &unk_7FF61F98A598;
      LOBYTE(v271) = 3;
      *((_QWORD *)&v271 + 1) = v245;
      sub_7FF61F225100(v295, v252, &v270);
      v145 = *(_OWORD *)&v295[8];
      v146 = *(_OWORD *)&v295[24];
      memset(&v295[8], 0, 32);
      *(_OWORD *)&v264[8] = v145;
      *(_OWORD *)&v264[24] = v146;
      *(_QWORD *)v264 = &unk_7FF61F98A590;
      v264[40] = 0;
      *(_QWORD *)v295 = &unk_7FF61F98AA68;
      *(_QWORD *)&v270 = &unk_7FF61F98A598;
      if ( *((_QWORD *)&v271 + 1) )
        (***((void (__fastcall ****)(_QWORD, __int64))&v271 + 1))(*((_QWORD *)&v271 + 1), 1i64);
      if ( (v252[32] & 1) == 0 )
      {
        *(_QWORD *)v252 = &unk_7FF61F98AA68;
        v147 = *(_QWORD **)&v252[8];
        if ( *(_QWORD *)&v252[8] )
        {
          v148 = *(_QWORD **)&v252[16];
          if ( *(_QWORD *)&v252[8] != *(_QWORD *)&v252[16] )
          {
            do
            {
              if ( *v147 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v147)(*v147, 1i64);
              ++v147;
            }
            while ( v147 != v148 );
            v147 = *(_QWORD **)&v252[8];
          }
          if ( *(_QWORD *)&v252[24] - (_QWORD)v147 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v147 - *(v147 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v147 = (_QWORD *)*(v147 - 1);
          }
          sub_7FF61F55F4AC(v147);
          v13 = (volatile signed __int32 *)*((_QWORD *)&v248 + 1);
        }
      }
      goto LABEL_26;
    }
    v16 = (_QWORD)v270 != 0i64;
    if ( !v13 )
      goto LABEL_18;
LABEL_24:
    _InterlockedIncrement(v13 + 2);
    v13 = (volatile signed __int32 *)*((_QWORD *)&v248 + 1);
    v14 = v248;
    goto LABEL_25;
  }
  v16 = 0;
  if ( v13 )
    goto LABEL_24;
LABEL_18:
  v13 = 0i64;
LABEL_25:
  *(_DWORD *)v264 = 4160;
  v264[4] = v16;
  *(_QWORD *)&v264[8] = v14;
  *(_QWORD *)&v264[16] = v13;
  v264[40] = 1;
LABEL_26:
  v3 = v321;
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
  if ( !v264[40] )
  {
    v22 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v22 + 8) = -123;
    *(_DWORD *)(v22 + 16) = -1762063649;
    *(_WORD *)(v22 + 20) = 214;
    *(_QWORD *)v22 = &unk_7FF61F993278;
    v252[8] = -123;
    *(_QWORD *)v252 = &unk_7FF61F993860;
    v252[16] = 0;
    *(_QWORD *)&v252[24] = v22;
    sub_7FF61F3E6B90(v216, v252);
    v23 = *(_OWORD *)((char *)&v216[1] + 8);
    v24 = *((_QWORD *)&v216[0] + 1);
    v9 = *(_QWORD *)&v216[1];
    memset((char *)v216 + 8, 0, 32);
    *(_QWORD *)&v295[8] = v24;
    *(_QWORD *)&v295[16] = v9;
    *(_OWORD *)&v295[24] = v23;
    *(_QWORD *)v295 = &unk_7FF61F993858;
    LOBYTE(v296) = 0;
    *(_QWORD *)&v216[0] = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v252[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v252[24])(*(_QWORD *)&v252[24], 1i64);
    sub_7FF61F216BD0(v264);
    LOBYTE(v228) = 0;
    v25 = *(_OWORD *)&v295[24];
    memset(&v295[8], 0, 32);
    *(_OWORD *)&v227.m256i_u64[2] = v25;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
    goto LABEL_57;
  }
  v19 = *(_BYTE *)(v3 + 40);
  *(_BYTE *)(v7 + 4) = v264[4];
  *(_DWORD *)v7 = *(_DWORD *)v264;
  v20 = (_OWORD *)(v3 + 24);
  if ( v19 == 1 )
  {
    if ( *(_QWORD *)&v264[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v264[16] + 8i64));
      v21 = *(_QWORD *)&v264[16];
    }
    else
    {
      v21 = 0i64;
    }
    v31 = v321;
    *(_QWORD *)(v321 + 24) = *(_QWORD *)&v264[8];
    v32 = *(volatile signed __int32 **)(v31 + 32);
    *(_QWORD *)(v31 + 32) = v21;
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
    *v20 = 0i64;
    if ( *(_QWORD *)&v264[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v264[16] + 8i64));
      v26 = *(_QWORD *)&v264[16];
    }
    else
    {
      v26 = 0i64;
    }
    v33 = v321;
    *(_QWORD *)(v321 + 24) = *(_QWORD *)&v264[8];
    *(_QWORD *)(v33 + 32) = v26;
    *(_BYTE *)(v33 + 40) = 1;
  }
  v295[4] = *(_BYTE *)(v7 + 4);
  *(_DWORD *)v295 = *(_DWORD *)v7;
  *(_OWORD *)&v295[8] = 0i64;
  v34 = v321;
  v35 = *(_QWORD *)(v321 + 32);
  if ( v35 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
    v9 = *(_QWORD *)(v34 + 32);
  }
  else
  {
    v9 = 0i64;
  }
  v24 = *(_QWORD *)v20;
  *(_QWORD *)&v295[8] = v24;
  *(_QWORD *)&v295[16] = v9;
  LOBYTE(v296) = 1;
  sub_7FF61F216BD0(v264);
LABEL_56:
  LOBYTE(v228) = 1;
  BYTE4(v226) = v295[4];
  LODWORD(v226) = *(_DWORD *)v295;
  *(_OWORD *)v227.m256i_i8 = 0i64;
  *(_OWORD *)&v295[8] = 0i64;
LABEL_57:
  v227.m256i_i64[0] = v24;
  v227.m256i_i64[1] = v9;
  sub_7FF61F387EE0(v295);
  if ( !(_BYTE)v228 )
  {
    v54 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v54 + 8) = 1;
    *(_DWORD *)(v54 + 16) = -1762063649;
    *(_WORD *)(v54 + 20) = 225;
    *(_QWORD *)v54 = &unk_7FF61F98AA70;
    *(_QWORD *)v264 = v54;
    if ( v227.m256i_i64[1] == v227.m256i_i64[2] )
    {
      sub_7FF61F225570(&v227, v227.m256i_i64[1], v264);
    }
    else
    {
      *(_QWORD *)v264 = 0i64;
      *(_QWORD *)v227.m256i_i64[1] = v54;
      v227.m256i_i64[1] += 8i64;
    }
    if ( *(_QWORD *)v264 )
      (***(void (__fastcall ****)(_QWORD, __int64))v264)(*(_QWORD *)v264, 1i64);
    v57 = *(_OWORD *)v227.m256i_i8;
    v58 = *(_OWORD *)&v227.m256i_u64[2];
    memset(&v227, 0, sizeof(v227));
    *(_OWORD *)&v264[8] = v57;
    *(_OWORD *)&v264[24] = v58;
    *(_QWORD *)v264 = &unk_7FF61F993858;
    v264[40] = 0;
    sub_7FF61F387EE0(&v226);
    goto LABEL_310;
  }
  v220 = BYTE4(v226);
  v219 = (int)v226;
  v221 = *(_OWORD *)v227.m256i_i8;
  *(_OWORD *)v227.m256i_i8 = 0i64;
  sub_7FF61F387EE0(&v226);
  v36 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v37 = g_SSN_NtDuplicateObject;
    v38 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v264) % 0x1Fu;
    v39 = -20484810 << v38;
    v40 = 0xFF63B69B >> ~v38;
    v41 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v264);
    v42 = v39 | v40;
    v43 = (v37 ^ ((0x17C345CDu >> (v42 % 0x1F)) | (797346715 << ((v42 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v42 % 0x1F)) | (0x3EED62EDu >> ((v42 % 0x1F) ^ 0x1F)));
    v44 = ((unsigned int)(445198071 * *v41) >> (v42 % 0x1F + 1)) | ((445198071 * *v41) << ((v42 % 0x1F) ^ 0x1F));
    v45 = v44 % 0xA - 7;
    if ( v44 % 0xA < 7 )
      v45 = v44 % 0xA + 3;
    v46 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v45 + 101))(v43, v44, v264);
    v47 = (v46 >> (v44 % 0x1F + 1)) | (v46 << ~(v44 % 0x1F));
    v48 = v42 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v264));
    v49 = v48 % 0xA - 7;
    if ( v48 % 0xA < 7 )
      v49 = v48 % 0xA + 3;
    v50 = v48 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                 + v49
                 + 101))(
                  v47,
                  v48,
                  &v226);
    v51 = (1161068838 << (v42 % 0x1F)) | (0x229A4093u >> ((v42 % 0x1F) ^ 0x1F));
    v52 = v51 % 0xA - 7;
    if ( v51 % 0xA < 7 )
      v52 = v51 % 0xA + 3;
    v53 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v52 + 101))(v50, v51, v264) - v51;
  }
  else
  {
    v53 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  }
  v55 = v321;
  if ( v53 )
  {
    if ( (v36 & 1) != 0 )
    {
      v56 = 0i64;
      goto LABEL_275;
    }
    v59 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v264);
    v60 = (-20484810 << (1233210801 * *v59 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v59 % 0x1Fu));
    v61 = (v60 % 0x1F) ^ 0x1F;
    v63 = 101i64;
    if ( ((1161068838 << (v60 % 0x1F)) | (0x229A4093u >> ((v60 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v63 = ((1161068838 << (v60 % 0x1F)) | (0x229A4093u >> ((v60 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v62 = (1161068838 << (v60 % 0x1F)) | (0x229A4093u >> ((v60 % 0x1F) ^ 0x1F));
    v64 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v63](
            (unsigned int)(v62 + v53),
            v62,
            &v226);
    v65 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v264);
    v66 = v60 ^ (1861206045 * *v65);
    v67 = v66 ^ v64;
    v68 = (v60 ^ (1861206045 * *v65)) % 0xA;
    v69 = 101i64;
    if ( v68 != 9 )
      v69 = v68 + 102;
    v70 = qword_7FF61FA4C638[v69](v67, v66, v264);
    v71 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v264);
    v72 = ((unsigned int)(445198071 * *v71) >> (v60 % 0x1F + 1)) | ((445198071 * *v71) << v61);
    v73 = (v70 << ((unsigned int)v72 % 0x1F + 1)) | (v70 >> ~((unsigned int)v72 % 0x1F));
    v74 = 101i64;
    if ( (unsigned int)v72 % 0xA != 9 )
      v74 = (unsigned int)v72 % 0xA + 102;
    g_SSN_NtDuplicateObject = (((2111489498 << (v60 % 0x1F)) | (0x3EED62EDu >> v61))
                             + (unsigned int)qword_7FF61FA4C638[v74](v73, v72, v264)) ^ ((0x17C345CDu >> (v60 % 0x1F)) | (797346715 << v61)) | 0x100000000i64;
    v56 = 0i64;
    goto LABEL_274;
  }
  if ( qword_7FF61FA5C690 )
  {
    v56 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v53 = 0;
    goto LABEL_275;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v252, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v270, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v264[8] = Flink;
  v79 = &v270;
  sub_7FF61F871010(&v264[16], v252, 152i64);
  v266 = 1;
  v267 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v268, &v270, 152i64);
  v268[152] = 1;
  v269[0] = 0;
  sub_7FF6202FF448(0i64, v269, 0i64);
  sub_7FF61F871010(&v226, v264, 352i64);
  LODWORD(v243[0]) = v269[0];
  v222 = v226;
  v286 = *(_OWORD *)&v227.m256i_u64[1];
  v80 = v227.m256i_i64[0];
  v311 = v227.m256i_i64[3];
  *(_OWORD *)v264 = v228;
  *(_OWORD *)&v264[16] = v229;
  *(_OWORD *)&v264[32] = v230;
  v265 = v231;
  LODWORD(v81) = v232;
  v317 = v233;
  v318 = v234;
  v312 = v235;
  *(_OWORD *)&v252[32] = v238;
  *(_OWORD *)&v252[16] = v237;
  *(_OWORD *)v252 = v236;
  v82 = v239;
  *(_DWORD *)&v313[3] = *(_DWORD *)((char *)v240 + 3);
  *(_DWORD *)v313 = v240[0];
  v83 = v241;
  v84 = (__int128 *)v242;
  v322 = v242;
LABEL_86:
  v323 = (unsigned __int8)v84 & (v80 != v83);
  v258 = (unsigned __int16)v81;
  v310 = (unsigned __int16)v81 >> 1;
  v263 = (unsigned __int16)v81 & 0xFFFE;
  LODWORD(v325) = v81;
  v285 = v80;
  while ( 1 )
  {
    if ( (v82 & 1) != 0 )
    {
      if ( v80 == v83 )
        goto LABEL_213;
      v255 = 0;
      v272 = 0;
      if ( (unsigned __int16)v81 >= 2u )
      {
        v287 = 0i64;
        *(_QWORD *)&v288 = 0i64;
        *((_QWORD *)&v288 + 1) = 7i64;
        if ( (unsigned __int16)v81 <= 0xFu )
        {
          v324 = v82;
          v93 = v81;
          v81 = v83;
          v94 = v79;
          v95 = v310;
          *(_QWORD *)&v288 = v310;
          sub_7FF61F8716B0(&v287, 0i64);
          *((_WORD *)&v287 + v95) = 0;
          v79 = v94;
          v83 = v81;
          LOWORD(v81) = v93;
          v82 = v324;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v287, v310, (_DWORD)v84, v310, 0);
        }
        v96 = &v287;
        if ( *((_QWORD *)&v288 + 1) >= 8ui64 )
          v96 = (__int128 *)v287;
        sub_7FF61F871010(v96, v312, v258);
        v87 = *((_QWORD *)&v287 + 1);
        v88 = (void *)v287;
        v85 = *((_QWORD *)&v288 + 1);
        v86 = v288;
      }
      else
      {
        v85 = 7i64;
        v86 = 0i64;
        v87 = 0i64;
        v88 = 0i64;
      }
      v290 = v88;
      v291 = v87;
      v292 = v86;
      v293 = v85;
      v294 = 1;
      sub_7FF61F24DE70(v79, &v290);
      if ( v294 == 1 && v293 >= 8 )
      {
        v97 = v290;
        if ( 2 * v293 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v290 - *((_QWORD *)v290 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v97 = (void *)*((_QWORD *)v290 - 1);
        }
        sub_7FF61F55F4AC(v97);
      }
      v91 = *((_QWORD *)&v270 + 1);
      v92 = v270;
      v89 = *((_QWORD *)&v271 + 1);
      v90 = v271;
    }
    else
    {
      if ( !v323 )
      {
LABEL_213:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_215;
      }
      v255 = 0;
      v89 = 7i64;
      v90 = 0i64;
      v91 = 0i64;
      v92 = 0i64;
    }
    v280 = v92;
    v281 = v91;
    v282 = v90;
    v283 = v89;
    v284 = 1;
    sub_7FF61F24DE70(&v253, &v280);
    if ( v284 == 1 && v283 >= 8 )
    {
      v98 = v280;
      if ( 2 * v283 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v280 - 8 - *(_QWORD *)(v280 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v98 = *(_QWORD *)(v280 - 8);
      }
      sub_7FF61F55F4AC(v98);
    }
    v99 = v83;
    v274 = v254;
    v273 = v253;
    v100 = &v273;
    if ( *((_QWORD *)&v254 + 1) >= 8ui64 )
      v100 = (__int128 *)v273;
    if ( (_QWORD)v254 )
    {
      v101 = (__int128 *)((char *)v100 + 2 * v254);
      v102 = v100;
      do
      {
        *(_WORD *)v102 = sub_7FF61F842EE4(*(unsigned __int16 *)v100);
        v100 = (__int128 *)((char *)v100 + 2);
        v102 = (__int128 *)((char *)v102 + 2);
      }
      while ( v100 != v101 );
      LOWORD(v81) = v325;
      if ( (_QWORD)v274 )
      {
        v103 = *((_QWORD *)&v274 + 1);
        v104 = &v273;
        if ( *((_QWORD *)&v274 + 1) >= 8ui64 )
          v104 = (__int128 *)v273;
        LODWORD(v84) = -1;
        v105 = 0i64;
        do
        {
          v106 = *((unsigned __int16 *)v104 + v105);
          v107 = dword_7FF61F992E40[(unsigned __int8)(v106 ^ (unsigned __int8)v84)] ^ ((unsigned int)v84 >> 8) ^ 0xFEA1C0DE;
          v108 = dword_7FF61F992E40[(v106 >> 8) ^ (unsigned __int8)v107] ^ (v107 >> 8);
          v84 = (__int128 *)(v108 ^ 0xFEA1C0DE);
          ++v105;
        }
        while ( (_QWORD)v274 != v105 );
        if ( v108 == 656884054 )
        {
          v251 = v265;
          v250 = *(_OWORD *)&v264[32];
          v249 = *(_OWORD *)&v264[16];
          v248 = *(_OWORD *)v264;
          v315 = v317;
          v316 = v318;
          v245 = *(_OWORD *)v252;
          v246 = *(_OWORD *)&v252[16];
          v247 = *(_OWORD *)&v252[32];
          *(_DWORD *)&v314[3] = *(_DWORD *)&v313[3];
          *(_DWORD *)v314 = *(_DWORD *)v313;
          p_InLoadOrderModuleList = 1i64;
          v260 = v285;
          v261 = v286;
          v262 = v311;
          v319 = v325;
          v259 = v312;
          v83 = v99;
          goto LABEL_190;
        }
      }
    }
    v289 = 0;
    v255 = 0;
    if ( (v82 & 1) == 0 )
    {
      v113 = 7i64;
      v114 = 0i64;
      v115 = 0i64;
      v116 = 0i64;
      v83 = v99;
      goto LABEL_139;
    }
    v272 = 0;
    if ( (unsigned __int16)v81 < 2u )
    {
      v109 = 7i64;
      v110 = 0i64;
      v111 = 0i64;
      v112 = 0i64;
      v83 = v99;
      goto LABEL_132;
    }
    v275 = 0i64;
    v276 = 0i64;
    v277 = 7i64;
    if ( (unsigned __int16)v81 <= 0xFu )
    {
      v142 = v79;
      v143 = v310;
      v276 = v310;
      v117 = &v275;
      sub_7FF61F8716B0(&v275, 0i64);
      *((_WORD *)&v275 + v143) = 0;
      v79 = v142;
      v83 = v99;
      if ( v277 < 8 )
        goto LABEL_131;
LABEL_130:
      v117 = (__int128 *)v275;
      goto LABEL_131;
    }
    v117 = &v275;
    sub_7FF61F220190((unsigned int)&v275, v310, (_DWORD)v84, v310, 0);
    v83 = v99;
    if ( v277 >= 8 )
      goto LABEL_130;
LABEL_131:
    sub_7FF61F871010(v117, v312, v258);
    v111 = *((_QWORD *)&v275 + 1);
    v112 = (void *)v275;
    v110 = v276;
    v109 = v277;
LABEL_132:
    v290 = v112;
    v291 = v111;
    v292 = v110;
    v293 = v109;
    v294 = 1;
    sub_7FF61F24DE70(v79, &v290);
    if ( v294 == 1 && v293 >= 8 )
    {
      v118 = v290;
      if ( 2 * v293 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v290 - *((_QWORD *)v290 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v118 = (void *)*((_QWORD *)v290 - 1);
      }
      sub_7FF61F55F4AC(v118);
    }
    v115 = *((_QWORD *)&v270 + 1);
    v116 = v270;
    v113 = *((_QWORD *)&v271 + 1);
    v114 = v271;
LABEL_139:
    v280 = v116;
    v281 = v115;
    v282 = v114;
    v283 = v113;
    v284 = 1;
    sub_7FF61F24DE70(&v253, &v280);
    if ( v284 == 1 && v283 >= 8 )
    {
      v120 = v280;
      if ( 2 * v283 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v280 - 8 - *(_QWORD *)(v280 - 8)) >= 0x20 )
          goto LABEL_353;
        v120 = *(_QWORD *)(v280 - 8);
      }
      sub_7FF61F55F4AC(v120);
    }
    v271 = v254;
    v270 = v253;
    if ( !(_QWORD)v254 )
      goto LABEL_149;
    v121 = v79;
    if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
      v121 = (__int128 *)v270;
    v122 = (char *)v121 + 2 * v254;
    LOWORD(v119) = 46;
    v123 = sub_7FF61F579240(v121, v122, v119);
    v124 = v123 != (_QWORD)v122;
    v125 = v123 - (_QWORD)v121;
    if ( v125 != -2 && v124 )
    {
      sub_7FF61F24E070(&v243[1], v79, 0i64, v125 >> 1);
      if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
      {
        v140 = v270;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v271 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v270 - 8 - *(_QWORD *)(v270 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v140 = *(_QWORD *)(v270 - 8);
        }
        sub_7FF61F55F4AC(v140);
      }
    }
    else
    {
LABEL_149:
      v244 = v271;
      *(_OWORD *)&v243[1] = v270;
    }
    v223 = *(_OWORD *)&v243[1];
    v224 = v244;
    *(_QWORD *)&v244 = 0i64;
    *((_QWORD *)&v244 + 1) = 7i64;
    LOWORD(v243[1]) = 0;
    v225 = 1;
    sub_7FF61F24DE70(&v287, &v223);
    if ( v225 == 1 )
    {
      if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
      {
        v126 = v223;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v224 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v126 = *(_QWORD *)(v223 - 8);
        }
        sub_7FF61F55F4AC(v126);
      }
      *(_QWORD *)&v224 = 0i64;
      *((_QWORD *)&v224 + 1) = 7i64;
      LOWORD(v223) = 0;
    }
    if ( *((_QWORD *)&v244 + 1) >= 8ui64 )
    {
      v127 = v243[1];
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v244 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v243[1] - 8i64 - *(_QWORD *)(v243[1] - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v127 = *(_QWORD *)(v243[1] - 8i64);
      }
      sub_7FF61F55F4AC(v127);
    }
    v271 = v288;
    v270 = v287;
    v128 = *((_QWORD *)&v288 + 1);
    v129 = v287;
    v130 = v79;
    if ( *((_QWORD *)&v288 + 1) >= 8ui64 )
      v130 = (__int128 *)v287;
    if ( !(_QWORD)v288 )
    {
      p_InLoadOrderModuleList = 0i64;
      v139 = *((_QWORD *)&v288 + 1) <= 7ui64;
      goto LABEL_182;
    }
    v131 = v79;
    v132 = 2 * v288;
    v133 = 0i64;
    do
    {
      *(_WORD *)((char *)v130 + v133) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v130 + v133));
      v133 += 2i64;
    }
    while ( v132 != v133 );
    v129 = v270;
    v128 = *((_QWORD *)&v271 + 1);
    if ( !(_QWORD)v271 )
    {
      p_InLoadOrderModuleList = 0i64;
      v139 = *((_QWORD *)&v271 + 1) <= 7ui64;
      v79 = v131;
      v83 = v99;
LABEL_182:
      LOWORD(v81) = v325;
      if ( !v139 )
        goto LABEL_185;
      goto LABEL_189;
    }
    v84 = v131;
    if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
      v84 = (__int128 *)v270;
    v134 = -1;
    v135 = 0i64;
    LOWORD(v81) = v325;
    do
    {
      v136 = *((unsigned __int16 *)v84 + v135);
      v137 = dword_7FF61F992E40[(unsigned __int8)(v136 ^ v134)] ^ (v134 >> 8) ^ 0xFEA1C0DE;
      v138 = dword_7FF61F992E40[(v136 >> 8) ^ (unsigned __int8)v137] ^ (v137 >> 8);
      v134 = v138 ^ 0xFEA1C0DE;
      ++v135;
    }
    while ( (_QWORD)v271 != v135 );
    if ( v138 == 656884054 )
    {
      v251 = v265;
      v250 = *(_OWORD *)&v264[32];
      v249 = *(_OWORD *)&v264[16];
      v248 = *(_OWORD *)v264;
      v315 = v317;
      v316 = v318;
      v245 = *(_OWORD *)v252;
      v246 = *(_OWORD *)&v252[16];
      v247 = *(_OWORD *)&v252[32];
      v84 = (__int128 *)*(unsigned int *)&v313[3];
      *(_DWORD *)&v314[3] = *(_DWORD *)&v313[3];
      *(_DWORD *)v314 = *(_DWORD *)v313;
      p_InLoadOrderModuleList = 1i64;
      v259 = v312;
      v319 = v325;
      v262 = v311;
      v261 = v286;
      v260 = v285;
      v79 = v131;
      v83 = v99;
      if ( *((_QWORD *)&v271 + 1) > 7ui64 )
        goto LABEL_185;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v79 = v131;
      v83 = v99;
      if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
      {
LABEL_185:
        if ( (unsigned __int64)(2 * v128 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v129 - 8 - *(_QWORD *)(v129 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v129 = *(_QWORD *)(v129 - 8);
        }
        sub_7FF61F55F4AC(v129);
      }
    }
LABEL_189:
    v103 = *((_QWORD *)&v274 + 1);
LABEL_190:
    v80 = v285;
    if ( v103 >= 8 )
    {
      v141 = v273;
      if ( 2 * v103 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v273 - 8 - *(_QWORD *)(v273 - 8)) >= 0x20 )
          goto LABEL_348;
        v141 = *(_QWORD *)(v273 - 8);
      }
      sub_7FF61F55F4AC(v141);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v84 = (__int128 *)v322;
    if ( (v82 & 1) != 0 )
    {
      v286 = *(_OWORD *)(v311 - 16);
      v144 = *(_QWORD *)v311;
      v265 = *(_OWORD *)(v311 + 56);
      *(_OWORD *)&v264[32] = *(_OWORD *)(v311 + 40);
      *(_OWORD *)&v264[16] = *(_OWORD *)(v311 + 24);
      *(_OWORD *)v264 = *(_OWORD *)(v311 + 8);
      LODWORD(v81) = *(unsigned __int16 *)(v311 + 72);
      v318 = *(_WORD *)(v311 + 78);
      v317 = *(_DWORD *)(v311 + 74);
      v312 = *(_QWORD *)(v311 + 80);
      *(_OWORD *)&v252[16] = *(_OWORD *)(v311 + 104);
      *(_OWORD *)&v252[32] = *(_OWORD *)(v311 + 120);
      *(_OWORD *)v252 = *(_OWORD *)(v311 + 88);
      v80 = v311;
      v311 = v144;
      goto LABEL_86;
    }
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_215:
  if ( LODWORD(v243[0]) )
    ((void (__fastcall *)(_QWORD, _QWORD, __int128 *))loc_7FF620266B4A)(0i64, LODWORD(v243[0]), v84);
  if ( (_BYTE)p_InLoadOrderModuleList )
  {
    v149 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v149 + 8) = 32;
    *(_DWORD *)(v149 + 16) = 1780122670;
    *(_WORD *)(v149 + 20) = 280;
    *(_QWORD *)v149 = &unk_7FF61F98AEE0;
    v227.m256i_i8[0] = 32;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    v227.m256i_i8[8] = 0;
    v227.m256i_i64[2] = v149;
    sub_7FF61F24DD60(v264, &v226);
    v150 = *(__int64 **)&v264[24];
    v151 = *(_QWORD *)&v264[32];
    v152 = *(_QWORD *)&v264[8];
    v153 = *(__int64 **)&v264[16];
    memset(&v264[8], 0, 32);
    *(_QWORD *)v264 = &unk_7FF61F98AA68;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( v227.m256i_i64[2] )
      (**(void (__fastcall ***)(__int64, __int64))v227.m256i_i64[2])(v227.m256i_i64[2], 1i64);
    v309 = 0;
    *(_QWORD *)&v295[8] = v152;
    *(_QWORD *)&v295[16] = v153;
    *(_QWORD *)&v295[24] = v150;
    *(_QWORD *)v295 = &unk_7FF61F98AF00;
    *(_QWORD *)&v295[32] = v151;
    v154 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v154 + 8) = 1;
    *(_DWORD *)(v154 + 16) = 1273154644;
    *(_WORD *)(v154 + 20) = 21;
    *(_QWORD *)v154 = &unk_7FF61F98AA70;
    *(_QWORD *)v264 = v154;
    if ( v153 == v150 )
    {
      sub_7FF61F225570(&v295[8], v153, v264);
    }
    else
    {
      *(_QWORD *)v264 = 0i64;
      *v153 = v154;
      *(_QWORD *)&v295[16] += 8i64;
    }
    if ( *(_QWORD *)v264 )
      (***(void (__fastcall ****)(_QWORD, __int64))v264)(*(_QWORD *)v264, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v295[24];
    v82 = *(_QWORD *)&v295[8];
    v83 = *(_QWORD *)&v295[16];
    goto LABEL_263;
  }
  v309 = 1;
  *(_QWORD *)v295 = v222;
  *(_QWORD *)&v295[8] = v260;
  *(_OWORD *)&v295[16] = v261;
  *(_QWORD *)&v295[32] = v262;
  v296 = v248;
  v297 = v249;
  v298 = v250;
  v299 = v251;
  v300 = v319;
  v301 = v315;
  v302 = v316;
  v303 = v259;
  v304 = v245;
  v305 = v246;
  v306 = v247;
  v307 = v82;
  *(_DWORD *)v308 = *(_DWORD *)v314;
  *(_DWORD *)&v308[3] = *(_DWORD *)&v314[3];
  sub_7FF61F871010(v216, v295, 176i64);
  if ( v218 != 1
    || (v82 = v217) == 0
    || *(_WORD *)v217 != 23117
    || (v155 = *(int *)(v217 + 60), *(_DWORD *)(v217 + v155) != 17744)
    || (v156 = v217 + v155, v157 = *(unsigned __int16 *)(v156 + 24), v157 != 267) && v157 != 523 )
  {
    v162 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v162 + 8) = 1;
    *(_DWORD *)(v162 + 16) = 1780122670;
    *(_WORD *)(v162 + 20) = 49;
    *(_QWORD *)v162 = &unk_7FF61F98AA70;
    v252[8] = 32;
    *(_QWORD *)v252 = &unk_7FF61F98AEF0;
    v252[16] = 1;
    *(_QWORD *)&v252[24] = v162;
    sub_7FF61F24DD60(v295, v252);
    v163 = *(_OWORD *)&v295[8];
    v164 = *(_OWORD *)&v295[24];
    memset(&v295[8], 0, 32);
    *(_OWORD *)v227.m256i_i8 = v163;
    *(_OWORD *)&v227.m256i_u64[2] = v164;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v228) = 0;
    *(_QWORD *)v295 = &unk_7FF61F98AA68;
    v165 = *(void (__fastcall ****)(_QWORD, __int64))&v252[24];
    *(_QWORD *)v252 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v252[24] )
      goto LABEL_233;
    goto LABEL_232;
  }
  v158 = 16 * (unsigned int)((unsigned __int16)v157 != 267);
  v159 = *(unsigned int *)(v158 + v156 + 120);
  if ( !*(_DWORD *)(v158 + v156 + 120) || (v160 = *(unsigned int *)(v217 + v159 + 24), !*(_DWORD *)(v217 + v159 + 24)) )
  {
LABEL_337:
    v212 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v212 + 8) = 32;
    *(_DWORD *)(v212 + 16) = 1780122670;
    *(_WORD *)(v212 + 20) = 66;
    *(_QWORD *)v212 = &unk_7FF61F98AEE0;
    BYTE8(v270) = 32;
    *(_QWORD *)&v270 = &unk_7FF61F98AEF0;
    LOBYTE(v271) = 0;
    *((_QWORD *)&v271 + 1) = v212;
    sub_7FF61F24DD60(v252, &v270);
    v213 = *(_OWORD *)&v252[8];
    v214 = *(_OWORD *)&v252[24];
    memset(&v252[8], 0, 32);
    *(_QWORD *)v295 = &unk_7FF61F98AF00;
    memset(&v295[8], 0, 32);
    *(_OWORD *)v227.m256i_i8 = v213;
    *(_OWORD *)&v227.m256i_u64[2] = v214;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v228) = 0;
    sub_7FF61F289F10(v295);
    sub_7FF61F21FAE0(v252);
    *(_QWORD *)&v270 = &unk_7FF61F98AEF0;
    v165 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v271 + 1);
    if ( !*((_QWORD *)&v271 + 1) )
      goto LABEL_233;
LABEL_232:
    (**v165)(v165, 1i64);
    goto LABEL_233;
  }
  v325 = v158 + v156 + 120;
  v161 = v217 + *(unsigned int *)(v217 + v159 + 32);
  v83 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v161 + 4 * v83);
    if ( *(_DWORD *)(v161 + 4 * v83) )
    {
      p_InLoadOrderModuleList += v82;
      v207 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v207 )
      {
        v209 = -1;
        if ( v207 != 1 )
        {
          v210 = v207 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v211 = dword_7FF61F992E40[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v209] ^ (v209 >> 8) ^ 0xFEA1C0DE;
            v208 = dword_7FF61F992E40[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v211] ^ (v211 >> 8);
            v209 = v208 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v210 -= 2i64;
          }
          while ( v210 );
        }
        if ( (v207 & 1) != 0 )
          v208 = dword_7FF61F992E40[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v209] ^ (v209 >> 8);
        if ( v208 == -748338397 )
          break;
      }
    }
    if ( ++v83 == v160 )
      goto LABEL_337;
  }
  if ( (unsigned int)v160 <= (unsigned int)v83 )
  {
LABEL_342:
    v82 = 0i64;
    goto LABEL_346;
  }
  v215 = *(unsigned int *)(v82
                         + *(unsigned int *)(v82 + v159 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v82 + *(unsigned int *)(v82 + v159 + 36) + 2i64 * (unsigned int)v83));
  if ( (unsigned int)v215 >= (unsigned int)v159 )
  {
    if ( (unsigned int)v215 >= (int)v159 + *(_DWORD *)(v325 + 4) )
      goto LABEL_345;
    *(_QWORD *)v295 = v82;
    *(_QWORD *)&v295[8] = v325;
    v295[16] = 0;
    *(_DWORD *)&v295[20] = v83;
    sub_7FF61F24E4F0(v216, &v226, v295);
  }
  else
  {
    if ( !(_DWORD)v215 )
      goto LABEL_342;
LABEL_345:
    v82 += v215;
LABEL_346:
    v226 = (void (__fastcall ***)(void *, __int64))v82;
    LOBYTE(v228) = 1;
  }
LABEL_233:
  v166 = v228;
  v264[40] = v228;
  if ( (_BYTE)v228 )
  {
    v56 = (__int64)v226;
    v167 = v228;
  }
  else
  {
    *(__m256i *)&v264[8] = v227;
    v56 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v264 = &unk_7FF61F98AF00;
    v168 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v168 + 8) = 1;
    *(_DWORD *)(v168 + 16) = 1273154644;
    *(_WORD *)(v168 + 20) = 22;
    *(_QWORD *)v168 = &unk_7FF61F98AA70;
    v226 = (void (__fastcall ***)(void *, __int64))v168;
    sub_7FF61F28A0E0(&v264[8], &v226);
    if ( v226 )
      (**v226)(v226, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v264[24];
    v82 = *(_QWORD *)&v264[8];
    v83 = *(_QWORD *)&v264[16];
    memset(&v264[8], 0, 32);
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    memset(&v227, 0, sizeof(v227));
    sub_7FF61F289F10(&v226);
    v167 = v264[40];
  }
  if ( (v167 & 1) == 0 )
  {
    *(_QWORD *)v264 = &unk_7FF61F98AA68;
    v169 = *(_QWORD **)&v264[8];
    if ( *(_QWORD *)&v264[8] )
    {
      v170 = *(_QWORD **)&v264[16];
      if ( *(_QWORD *)&v264[8] != *(_QWORD *)&v264[16] )
      {
        do
        {
          if ( *v169 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v169)(*v169, 1i64);
          ++v169;
        }
        while ( v169 != v170 );
        v169 = *(_QWORD **)&v264[8];
      }
      if ( *(_QWORD *)&v264[24] - (_QWORD)v169 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v169 - *(v169 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v169 = (_QWORD *)*(v169 - 1);
      }
      sub_7FF61F55F4AC(v169);
    }
  }
  if ( !v166 )
  {
LABEL_263:
    if ( v82 )
    {
      if ( v82 != v83 )
      {
        v171 = (_QWORD *)v82;
        do
        {
          if ( *v171 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v171)(*v171, 1i64);
          ++v171;
        }
        while ( v171 != (_QWORD *)v83 );
      }
      if ( (unsigned __int64)(p_InLoadOrderModuleList - v82) >= 0x1000 )
      {
        if ( (unsigned __int64)(v82 - 8 - *(_QWORD *)(v82 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v82 = *(_QWORD *)(v82 - 8);
      }
      sub_7FF61F55F4AC(v82);
    }
    v56 = 0i64;
    v53 = 0;
LABEL_274:
    v55 = v321;
    goto LABEL_275;
  }
  v55 = v321;
  if ( v56 )
    qword_7FF61FA5C690 = v56 ^ 0x57B13D1AE8C91977i64;
  v53 = 0;
LABEL_275:
  v172 = *(_QWORD *)(*(_QWORD *)(v55 + 8) + 16i64);
  v325 = *(_QWORD *)(v221 + 8);
  v173 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v173 + 8) = 0x100000001i64;
  *(_QWORD *)v173 = &unk_7FF61F98BA30;
  *(_QWORD *)(v173 + 16) = sub_7FF61F28A2E0;
  v174 = v325;
  *(_QWORD *)(v173 + 24) = v325;
  if ( v53 )
  {
    v175 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v176 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v176 )
      {
        v180 = (unsigned int)v176;
        v181 = (unsigned int)v176
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v176 - 1 >= (unsigned int)v181 && -(int)v176 % (unsigned int)v176 > (unsigned int)v181 )
        {
          v182 = -(int)v176 % (unsigned int)v176;
          do
            v181 = v180 * (unsigned int)Exens_MT19937_NextUInt32(v175);
          while ( v182 > (unsigned int)v181 );
        }
        v177 = HIDWORD(v181);
      }
      else
      {
        LODWORD(v177) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v179 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                                  + 8i64 * (int)v177);
    }
    else
    {
      v179 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v178 = (*v179)(v320, v172, -1i64, &v256, v320, 0i64, 0i64);
  }
  else
  {
    v178 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, unsigned int, _DWORD, _DWORD))v56)(
             v174,
             v172,
             -1i64,
             &v256,
             v320,
             0,
             0);
  }
  v183 = v178;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v173 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v173)(v173);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v173 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v173 + 8i64))(v173);
  }
  if ( v183 < 0 )
  {
    v190 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v190 + 8) = 18;
    *(_DWORD *)(v190 + 16) = -1762063649;
    *(_WORD *)(v190 + 20) = 232;
    *(_QWORD *)v190 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v190 + 24) = v183;
    v295[8] = -123;
    *(_QWORD *)v295 = &unk_7FF61F993860;
    v295[16] = 2;
    *(_QWORD *)&v295[24] = v190;
    sub_7FF61F3E6B90(&v226, v295);
    v191 = *(_OWORD *)v227.m256i_i8;
    v192 = *(_OWORD *)&v227.m256i_u64[2];
    memset(&v227, 0, sizeof(v227));
    *(_OWORD *)&v264[8] = v191;
    *(_OWORD *)&v264[24] = v192;
    *(_QWORD *)v264 = &unk_7FF61F993858;
    v264[40] = 0;
    v226 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    if ( *(_QWORD *)&v295[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v295[24])(*(_QWORD *)&v295[24], 1i64);
    goto LABEL_306;
  }
  v325 = v256;
  v184 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v184 + 8) = 0x100000001i64;
  *(_QWORD *)v184 = &unk_7FF61F98BA30;
  *(_QWORD *)(v184 + 16) = sub_7FF61F28A2E0;
  v185 = v325;
  *(_QWORD *)(v184 + 24) = v325;
  v186 = v321;
  v187 = *(_BYTE *)(v321 + 72);
  *(_QWORD *)(v321 + 48) = v185;
  if ( v187 != 1 )
  {
    *(_QWORD *)(v186 + 56) = v184;
    *(_DWORD *)(v186 + 64) = v320;
    *(_BYTE *)(v186 + 72) = 1;
LABEL_303:
    *(_OWORD *)v264 = 0i64;
    goto LABEL_304;
  }
  v188 = *(volatile signed __int32 **)(v186 + 56);
  *(_QWORD *)(v186 + 56) = v184;
  if ( !v188 )
  {
    *(_DWORD *)(v186 + 64) = v320;
    goto LABEL_303;
  }
  if ( !_InterlockedDecrement(v188 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v188)(v188);
    if ( !_InterlockedDecrement(v188 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v188 + 8i64))(v188);
  }
  v184 = *(_QWORD *)(v186 + 56);
  *(_DWORD *)(v186 + 64) = v320;
  *(_OWORD *)v264 = 0i64;
  if ( !v184 )
  {
    v189 = 0i64;
    goto LABEL_305;
  }
LABEL_304:
  _InterlockedIncrement((volatile signed __int32 *)(v184 + 8));
  v189 = *(_QWORD *)(v186 + 56);
LABEL_305:
  *(_QWORD *)v264 = *(_QWORD *)(v186 + 48);
  *(_QWORD *)&v264[8] = v189;
  v264[40] = 1;
LABEL_306:
  v193 = (volatile signed __int32 *)*((_QWORD *)&v221 + 1);
  if ( *((_QWORD *)&v221 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v221 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v193)(v193);
      if ( !_InterlockedDecrement(v193 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v193 + 8i64))(v193);
    }
  }
LABEL_310:
  LOBYTE(v279) = v264[40];
  if ( (v264[40] & 1) != 0 )
  {
    v6 = *(_QWORD *)&v264[8];
    v27 = *(void (__fastcall ****)(void *, __int64))v264;
    goto LABEL_312;
  }
  v194 = *(_OWORD *)&v264[16];
  v195 = *(_QWORD *)&v264[32];
  v6 = *(_QWORD *)&v264[8];
  memset(&v264[8], 0, 32);
  *(_OWORD *)&v278[16] = v194;
  *(_QWORD *)&v278[32] = v195;
  v27 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
LABEL_314:
  *(_QWORD *)v278 = v27;
  *(_QWORD *)&v278[8] = v6;
  sub_7FF61F380A00(v264);
  if ( (_BYTE)v279 )
  {
    v226 = v27;
    v227.m256i_i64[0] = v6;
    *(_OWORD *)v278 = 0i64;
    sub_7FF61F380A00(v278);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v27 = v226;
      v196 = (volatile signed __int32 *)v227.m256i_i64[0];
    }
    else
    {
      v196 = 0i64;
    }
    *(_QWORD *)v264 = &unk_7FF61F992C38;
    *(_QWORD *)&v264[8] = v27;
    *(_QWORD *)&v264[16] = v196;
    v199 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 24i64);
    *v199 = &unk_7FF61F992C38;
    v199[1] = v27;
    v199[2] = v196;
    v200 = v257;
    *v257 = &off_7FF61FA4D0F0;
    v200[1] = v199;
    *((_BYTE *)v200 + 16) = 1;
    if ( v196 )
    {
      if ( !_InterlockedDecrement(v196 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v196)(v196);
        if ( !_InterlockedDecrement(v196 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v196 + 8i64))(v196);
      }
    }
  }
  else
  {
    v197 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v197 + 8) = 1;
    *(_DWORD *)(v197 + 16) = 1464220082;
    *(_WORD *)(v197 + 20) = 785;
    *(_QWORD *)v197 = &unk_7FF61F98AA70;
    *(_QWORD *)v264 = v197;
    v198 = *(_QWORD *)&v278[16];
    if ( *(_QWORD *)&v278[16] == *(_QWORD *)&v278[24] )
    {
      sub_7FF61F225570(&v278[8], *(_QWORD *)&v278[16], v264);
      if ( *(_QWORD *)v264 )
        (***(void (__fastcall ****)(_QWORD, __int64))v264)(*(_QWORD *)v264, 1i64);
    }
    else
    {
      **(_QWORD **)&v278[16] = v197;
      *(_QWORD *)&v278[16] = v198 + 8;
    }
    *(_QWORD *)v264 = &unk_7FF61F993670;
    v201 = *(_QWORD *)&v278[24];
    v202 = *(_QWORD *)&v278[32];
    v203 = *(_QWORD *)&v278[8];
    v204 = *(_QWORD *)&v278[16];
    memset(&v278[8], 0, 32);
    *(_QWORD *)&v264[16] = v203;
    *(_QWORD *)&v264[24] = v204;
    *(_QWORD *)&v264[32] = v201;
    *(_QWORD *)&v264[8] = &unk_7FF61F993858;
    *(_QWORD *)&v264[40] = v202;
    v205 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v205 = &unk_7FF61F993670;
    v205[2] = v203;
    v205[3] = v204;
    v205[4] = v201;
    v205[1] = &unk_7FF61F993858;
    v205[5] = v202;
    v200 = v257;
    *v257 = &off_7FF61FA4D0F0;
    v200[1] = v205;
    *((_BYTE *)v200 + 16) = 0;
    sub_7FF61F380A00(v278);
  }
  return v200;
}
