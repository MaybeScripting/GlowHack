// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_4(__int64 a1, _QWORD *a2)
{
  _DWORD *v4; // rsi
  bool v5; // zf
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rcx
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  __int64 v12; // r14
  bool v13; // al
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // al
  _OWORD *v20; // r14
  __int64 v21; // rax
  __int64 v22; // rax
  __int128 v23; // xmm0
  unsigned __int64 v24; // r14
  __int128 v25; // xmm0
  __int64 v26; // rax
  void *v27; // rcx
  __int64 *v28; // r12
  __int64 *v29; // r14
  __int64 v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // rax
  char v34; // r13
  int v35; // r15d
  char v36; // cl
  int v37; // ebx
  unsigned int v38; // esi
  _DWORD *v39; // rax
  unsigned int v40; // esi
  unsigned int v41; // edx
  unsigned int v42; // r15d
  unsigned int v43; // eax
  unsigned int v44; // r12d
  unsigned int v45; // r12d
  unsigned int v46; // r15d
  unsigned int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // r12d
  unsigned int v50; // r9d
  int v51; // eax
  int v52; // esi
  __int64 v53; // rbx
  __int64 v54; // rax
  _DWORD *v55; // rax
  unsigned int v56; // ebx
  unsigned int v57; // r15d
  __int64 v58; // rdx
  __int64 v59; // r9
  int v60; // r12d
  _DWORD *v61; // rax
  __int64 v62; // rdx
  unsigned int v63; // r12d
  unsigned int v64; // ecx
  __int64 v65; // r9
  unsigned int v66; // r12d
  _DWORD *v67; // rax
  __int64 v68; // rdx
  unsigned int v69; // r12d
  __int64 v70; // r9
  __int64 v71; // r15
  __int64 v72; // r14
  __int64 UInt32; // rcx
  unsigned int *v74; // r12
  unsigned __int64 v75; // r13
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  int v78; // eax
  __int64 (__fastcall **v79)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v80; // rbx
  unsigned __int64 v81; // rcx
  unsigned int v82; // r13d
  int v83; // ebx
  __int64 v84; // rax
  __int64 v85; // r8
  __int64 v86; // rdx
  char v87; // cl
  volatile signed __int32 *v88; // rbx
  __int64 v89; // rax
  __int64 v90; // rax
  __int128 v91; // xmm0
  __int128 v92; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  __int128 *v95; // rdi
  __int64 v96; // r14
  __int64 v97; // r13
  char v98; // r15
  __int64 v99; // r12
  __int128 *v100; // r8
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  void *v104; // r8
  __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // r8
  __int16 v109; // r14
  __int128 *v110; // r12
  __int64 v111; // rdi
  __int128 *v112; // rcx
  void *v113; // rcx
  __int64 v114; // rcx
  __int64 v115; // r14
  __int128 *v116; // r12
  __int128 *v117; // r13
  __int128 *v118; // rbx
  unsigned __int64 v119; // rax
  __int128 *v120; // rdx
  __int64 v121; // r9
  unsigned int v122; // r10d
  unsigned int v123; // r8d
  int v124; // r10d
  int v125; // ebx
  unsigned __int64 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rdx
  void *v129; // r8
  __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r8
  __int128 *v134; // rbx
  void *v135; // rcx
  __int64 v136; // r8
  __int64 v137; // rcx
  __int128 *v138; // rbx
  char *v139; // r13
  __int64 v140; // rax
  bool v141; // cl
  __int64 v142; // rax
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rcx
  __int128 *v147; // r13
  __int128 *v148; // r12
  __int64 v149; // rbx
  __int64 v150; // rdi
  unsigned int v151; // r9d
  __int64 v152; // r10
  unsigned int v153; // r11d
  unsigned int v154; // r9d
  int v155; // r11d
  bool v156; // cc
  __int64 v157; // rcx
  __int64 v158; // rcx
  __int128 *v159; // r12
  __int64 v160; // rdi
  __int64 v161; // rax
  volatile signed __int32 *v162; // rdi
  __int128 v163; // xmm1
  __int64 v164; // rcx
  __int128 v165; // krE0_16
  __int64 v166; // rax
  __int128 v167; // xmm0
  __int128 v168; // xmm1
  _QWORD *v169; // rdi
  __int64 v170; // rsi
  char v171; // bl
  void *v172; // rsi
  __int64 *v173; // r14
  __int64 *v174; // rdi
  __int64 v175; // rax
  unsigned __int64 v176; // r14
  unsigned __int64 v177; // r15
  __int128 v178; // kr100_16
  __int64 v179; // rax
  char v180; // cl
  _QWORD *v181; // rdi
  _QWORD *v182; // r14
  __int128 v184; // xmm0
  __int128 v185; // xmm1
  _QWORD *v186; // r14
  _QWORD *v187; // rbx
  char v188; // bl
  __int64 v189; // rax
  __int128 v190; // kr110_16
  __int128 v191; // kr120_16
  __int64 v192; // rax
  __int64 v193; // rbx
  _QWORD *v194; // r14
  _QWORD *v195; // rsi
  _QWORD *v196; // r15
  _QWORD *v197; // r12
  __int64 v198; // r14
  __int64 v199; // rax
  __int64 v200; // rax
  int v201; // ecx
  __int64 v202; // rcx
  __int64 v203; // rdi
  __int64 v204; // r12
  __int64 v205; // r15
  __int64 v206; // r13
  __int64 v207; // rax
  __int128 v208; // xmm0
  __int128 v209; // xmm1
  void (__fastcall ***v210)(void *, __int64); // rax
  __int128 v211; // xmm0
  __int128 v212; // xmm1
  __int64 v213; // rax
  _QWORD *v214; // rdi
  unsigned __int8 *v215; // rbx
  __int64 v216; // rax
  int v217; // r8d
  unsigned int v218; // ecx
  unsigned __int64 v219; // rdx
  unsigned int v220; // ecx
  __int64 v221; // rax
  __int64 v222; // rax
  void (__fastcall ***v223)(void *, __int64); // r14
  void *v224; // [rsp+E8h] [rbp-30h] BYREF
  _QWORD *v225; // [rsp+F0h] [rbp-28h]
  _QWORD *v226; // [rsp+F8h] [rbp-20h]
  __int64 v227; // [rsp+100h] [rbp-18h]
  char v228; // [rsp+110h] [rbp-8h]
  _OWORD v229[4]; // [rsp+118h] [rbp+0h] BYREF
  __int64 v230; // [rsp+158h] [rbp+40h]
  char v231; // [rsp+1C0h] [rbp+A8h]
  int v232; // [rsp+1C8h] [rbp+B0h]
  char v233; // [rsp+1CCh] [rbp+B4h]
  __int128 v234; // [rsp+1D0h] [rbp+B8h]
  void (__fastcall ***v235)(void *, __int64); // [rsp+1E0h] [rbp+C8h]
  __int128 v236; // [rsp+1E8h] [rbp+D0h] BYREF
  __int128 v237; // [rsp+1F8h] [rbp+E0h]
  char v238; // [rsp+208h] [rbp+F0h]
  void (__fastcall ***v239)(void *, __int64); // [rsp+210h] [rbp+F8h] BYREF
  __int128 v240; // [rsp+218h] [rbp+100h] BYREF
  __int128 v241; // [rsp+228h] [rbp+110h]
  __int128 v242; // [rsp+238h] [rbp+120h]
  __int128 v243; // [rsp+248h] [rbp+130h]
  __int128 v244; // [rsp+258h] [rbp+140h]
  __int128 v245; // [rsp+268h] [rbp+150h]
  unsigned __int16 v246; // [rsp+278h] [rbp+160h]
  int v247; // [rsp+27Ah] [rbp+162h]
  __int16 v248; // [rsp+27Eh] [rbp+166h]
  __int64 v249; // [rsp+280h] [rbp+168h]
  __int128 v250; // [rsp+288h] [rbp+170h]
  __int128 v251; // [rsp+298h] [rbp+180h]
  __int128 v252; // [rsp+2A8h] [rbp+190h]
  char v253; // [rsp+2B8h] [rbp+1A0h]
  _DWORD v254[3]; // [rsp+2B9h] [rbp+1A1h]
  __int64 v255; // [rsp+2C8h] [rbp+1B0h]
  unsigned __int8 v256; // [rsp+368h] [rbp+250h]
  unsigned int v257; // [rsp+370h] [rbp+258h]
  void *v258; // [rsp+378h] [rbp+260h] BYREF
  __int128 v259; // [rsp+380h] [rbp+268h]
  __int128 v260; // [rsp+390h] [rbp+278h]
  char v261; // [rsp+3A0h] [rbp+288h]
  __int128 v262; // [rsp+3A8h] [rbp+290h] BYREF
  __int128 v263; // [rsp+3B8h] [rbp+2A0h]
  __int128 v264; // [rsp+3C8h] [rbp+2B0h] BYREF
  __int128 v265; // [rsp+3D8h] [rbp+2C0h]
  __int128 v266; // [rsp+3E8h] [rbp+2D0h]
  __int128 v267; // [rsp+3F8h] [rbp+2E0h] BYREF
  __int128 v268; // [rsp+408h] [rbp+2F0h]
  __int128 v269; // [rsp+418h] [rbp+300h]
  __int128 v270; // [rsp+428h] [rbp+310h]
  _BYTE v271[48]; // [rsp+438h] [rbp+320h] BYREF
  __int128 v272; // [rsp+468h] [rbp+350h]
  char v273; // [rsp+4E0h] [rbp+3C8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+4F0h] [rbp+3D8h]
  char v275[160]; // [rsp+4F8h] [rbp+3E0h] BYREF
  unsigned int v276; // [rsp+598h] [rbp+480h] BYREF
  __int128 v277; // [rsp+5A0h] [rbp+488h] BYREF
  __int128 v278; // [rsp+5B0h] [rbp+498h]
  char v279; // [rsp+5C0h] [rbp+4A8h]
  __int64 v280; // [rsp+5C8h] [rbp+4B0h] BYREF
  __int64 v281; // [rsp+5D0h] [rbp+4B8h]
  __int64 v282; // [rsp+5D8h] [rbp+4C0h]
  __int64 v283; // [rsp+5E0h] [rbp+4C8h]
  __int64 v284; // [rsp+5E8h] [rbp+4D0h]
  __int128 v285; // [rsp+5F0h] [rbp+4D8h]
  __int64 v286; // [rsp+600h] [rbp+4E8h]
  _BYTE v287[144]; // [rsp+608h] [rbp+4F0h] BYREF
  __int128 v288; // [rsp+6A8h] [rbp+590h] BYREF
  __int128 v289; // [rsp+6B8h] [rbp+5A0h]
  void *v290; // [rsp+6C8h] [rbp+5B0h]
  __int128 v291; // [rsp+6D0h] [rbp+5B8h] BYREF
  __int128 v292; // [rsp+6E0h] [rbp+5C8h]
  char v293; // [rsp+6F0h] [rbp+5D8h]
  __int128 v294; // [rsp+6F8h] [rbp+5E0h] BYREF
  __int64 v295; // [rsp+708h] [rbp+5F0h]
  unsigned __int64 v296; // [rsp+710h] [rbp+5F8h]
  _BYTE v297[40]; // [rsp+718h] [rbp+600h] BYREF
  char v298; // [rsp+740h] [rbp+628h]
  __int128 v299; // [rsp+748h] [rbp+630h] BYREF
  __int128 v300; // [rsp+758h] [rbp+640h]
  char v301; // [rsp+768h] [rbp+650h]
  __int64 v302; // [rsp+7E8h] [rbp+6D0h] BYREF
  __int64 v303; // [rsp+7F0h] [rbp+6D8h]
  __int64 v304; // [rsp+7F8h] [rbp+6E0h]
  unsigned __int64 v305; // [rsp+800h] [rbp+6E8h]
  char v306; // [rsp+808h] [rbp+6F0h]
  __int64 v307; // [rsp+810h] [rbp+6F8h]
  __int64 v308; // [rsp+818h] [rbp+700h]
  __int64 v309; // [rsp+820h] [rbp+708h]
  __int128 v310; // [rsp+828h] [rbp+710h] BYREF
  __int128 v311; // [rsp+838h] [rbp+720h]
  char v312; // [rsp+848h] [rbp+730h]
  void *v313; // [rsp+850h] [rbp+738h] BYREF
  __int64 v314; // [rsp+858h] [rbp+740h]
  __int64 v315; // [rsp+860h] [rbp+748h]
  unsigned __int64 v316; // [rsp+868h] [rbp+750h]
  char v317; // [rsp+870h] [rbp+758h]
  _BYTE v318[40]; // [rsp+878h] [rbp+760h] BYREF
  __int128 v319; // [rsp+8A0h] [rbp+788h]
  __int128 v320; // [rsp+8B0h] [rbp+798h]
  __int128 v321; // [rsp+8C0h] [rbp+7A8h]
  __int128 v322; // [rsp+8D0h] [rbp+7B8h]
  __int16 v323; // [rsp+8E0h] [rbp+7C8h]
  int v324; // [rsp+8E2h] [rbp+7CAh]
  __int16 v325; // [rsp+8E6h] [rbp+7CEh]
  __int64 v326; // [rsp+8E8h] [rbp+7D0h]
  __int128 v327; // [rsp+8F0h] [rbp+7D8h]
  __int128 v328; // [rsp+900h] [rbp+7E8h]
  __int128 v329; // [rsp+910h] [rbp+7F8h]
  char v330; // [rsp+920h] [rbp+808h]
  char v331[7]; // [rsp+921h] [rbp+809h]
  char v332; // [rsp+928h] [rbp+810h]
  __int64 v333; // [rsp+938h] [rbp+820h]
  __int64 v334; // [rsp+940h] [rbp+828h]
  _QWORD *v335; // [rsp+948h] [rbp+830h]
  __int64 v336; // [rsp+950h] [rbp+838h]
  __int64 v337; // [rsp+958h] [rbp+840h]
  _BYTE v338[7]; // [rsp+964h] [rbp+84Ch]
  _BYTE v339[7]; // [rsp+96Ch] [rbp+854h]
  int v340; // [rsp+974h] [rbp+85Ch]
  __int16 v341; // [rsp+978h] [rbp+860h]
  int v342; // [rsp+97Ch] [rbp+864h]
  __int16 v343; // [rsp+980h] [rbp+868h]
  __int16 v344; // [rsp+982h] [rbp+86Ah]
  unsigned __int8 v345; // [rsp+985h] [rbp+86Dh]
  char v346; // [rsp+986h] [rbp+86Eh]
  char v347; // [rsp+987h] [rbp+86Fh]
  __int64 v348; // [rsp+988h] [rbp+870h]
  __int128 v349; // [rsp+990h] [rbp+878h]

  *(_QWORD *)&v349 = -2i64;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v224, *(_BYTE *)(*(_QWORD *)(a1 + 8) + 30i64));
  v335 = a2;
  if ( v228 == 1 )
  {
    v261 = 1;
    LODWORD(v258) = (_DWORD)v224;
    goto LABEL_263;
  }
  if ( *(_BYTE *)(a1 + 72) == 1 && (*(_BYTE *)(a1 + 65) & 0x10) != 0 )
  {
    *(_OWORD *)v271 = 0i64;
    v16 = *(_QWORD *)(a1 + 56);
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v17 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v17 = 0i64;
    }
    v27 = *(void **)(a1 + 48);
    v271[40] = 1;
    v298 = 1;
LABEL_238:
    *(_OWORD *)v271 = 0i64;
    goto LABEL_240;
  }
  v4 = (_DWORD *)(a1 + 16);
  v5 = *(_BYTE *)(a1 + 40) == 1;
  v336 = a1;
  if ( v5 && (~*v4 & 0x1040) == 0 )
  {
    v318[4] = *(_BYTE *)(a1 + 20);
    *(_DWORD *)v318 = *v4;
    *(_OWORD *)&v318[8] = 0i64;
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v7 = *(_QWORD *)(a1 + 32);
    }
    else
    {
      v7 = 0i64;
    }
    v24 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&v318[8] = v24;
    *(_QWORD *)&v318[16] = v7;
    LOBYTE(v319) = 1;
LABEL_58:
    LOBYTE(v242) = 1;
    BYTE4(v239) = v318[4];
    LODWORD(v239) = *(_DWORD *)v318;
    v240 = 0i64;
    *(_OWORD *)&v318[8] = 0i64;
    goto LABEL_59;
  }
  v313 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v313, v229, *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8i64), 4160i64);
  v318[32] = v229[2];
  if ( LOBYTE(v229[2]) == 1 )
  {
    v8 = *((_QWORD *)&v229[0] + 1);
    v9 = *(void **)&v229[0];
    v229[0] = 0i64;
  }
  else
  {
    v10 = v229[1];
    v8 = *((_QWORD *)&v229[0] + 1);
    memset((char *)v229 + 8, 0, 24);
    *(_OWORD *)&v318[16] = v10;
    v9 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v318 = v9;
  *(_QWORD *)&v318[8] = v8;
  sub_7FF61F3E5FD0(v229);
  if ( v318[32] )
  {
    v11 = *(volatile signed __int32 **)&v318[8];
    v12 = *(_QWORD *)v318;
    v267 = *(_OWORD *)v318;
    *(_OWORD *)v318 = 0i64;
    sub_7FF61F3E5FD0(v318);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF6202181E3(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v12 + 56i64))(
        v12,
        v229,
        26i64,
        &v299,
        8i64,
        0i64);
      v318[32] = v229[2];
      if ( !LOBYTE(v229[2]) )
      {
        *(_QWORD *)v318 = &unk_7FF61F98AA68;
        v28 = (__int64 *)*((_QWORD *)&v229[1] + 1);
        v29 = *(__int64 **)&v229[1];
        *(_OWORD *)&v318[8] = *(_OWORD *)((char *)v229 + 8);
        *(_QWORD *)&v318[24] = *((_QWORD *)&v229[1] + 1);
        v30 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v30 + 8) = 1;
        *(_DWORD *)(v30 + 16) = -418917238;
        *(_WORD *)(v30 + 20) = 74;
        *(_QWORD *)v30 = &unk_7FF61F98AA70;
        *(_QWORD *)&v229[0] = v30;
        if ( v29 == v28 )
        {
          sub_7FF61F225570(&v318[8], v29, v229);
        }
        else
        {
          *(_QWORD *)&v229[0] = 0i64;
          *v29 = v30;
          *(_QWORD *)&v318[16] += 8i64;
        }
        if ( *(_QWORD *)&v229[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v229[0])(*(_QWORD *)&v229[0], 1i64);
        v287[32] = 0;
        *(_QWORD *)v287 = &unk_7FF61F98AA68;
        *(_OWORD *)&v287[8] = *(_OWORD *)&v318[8];
        *(_QWORD *)&v287[24] = *(_QWORD *)&v318[24];
        LODWORD(v277) = 81;
        LODWORD(v302) = -1514273378;
        *(_QWORD *)&v264 = 0i64;
        *(_QWORD *)&v229[0] = &v264;
        BYTE8(v229[0]) = 3;
        *(_QWORD *)&v229[1] = &v302;
        *((_QWORD *)&v229[1] + 1) = &v277;
        sub_7FF61F225AF0(v229);
        if ( !(_QWORD)v264 )
        {
          sub_7FF61F2259B0(v229, "NOT FOUND");
          sub_7FF61F7EAA78(v229, &_TI2_AVlogic_error_std__);
LABEL_383:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v299) = -127;
        *(_QWORD *)&v299 = &unk_7FF61F98A598;
        LOBYTE(v300) = 3;
        *((_QWORD *)&v300 + 1) = v264;
        sub_7FF61F225100(v318, v287, &v299);
        v184 = *(_OWORD *)&v318[8];
        v185 = *(_OWORD *)&v318[24];
        memset(&v318[8], 0, 32);
        *(_OWORD *)&v271[8] = v184;
        *(_OWORD *)&v271[24] = v185;
        *(_QWORD *)v271 = &unk_7FF61F98A590;
        v271[40] = 0;
        *(_QWORD *)v318 = &unk_7FF61F98AA68;
        *(_QWORD *)&v299 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v300 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v300 + 1))(*((_QWORD *)&v300 + 1), 1i64);
        if ( (v287[32] & 1) == 0 )
        {
          *(_QWORD *)v287 = &unk_7FF61F98AA68;
          v186 = *(_QWORD **)&v287[8];
          if ( *(_QWORD *)&v287[8] )
          {
            v187 = *(_QWORD **)&v287[16];
            if ( *(_QWORD *)&v287[8] != *(_QWORD *)&v287[16] )
            {
              do
              {
                if ( *v186 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v186)(*v186, 1i64);
                ++v186;
              }
              while ( v186 != v187 );
              v186 = *(_QWORD **)&v287[8];
            }
            if ( *(_QWORD *)&v287[24] - (_QWORD)v186 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v186 - *(v186 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v186 = (_QWORD *)*(v186 - 1);
            }
            sub_7FF61F55F4AC(v186);
            v11 = (volatile signed __int32 *)*((_QWORD *)&v267 + 1);
          }
        }
        goto LABEL_28;
      }
      v13 = (_QWORD)v299 != 0i64;
      if ( !v11 )
        goto LABEL_18;
    }
    else
    {
      v13 = 0;
      if ( !v11 )
      {
LABEL_18:
        v11 = 0i64;
LABEL_27:
        *(_DWORD *)v271 = 4160;
        v271[4] = v13;
        *(_QWORD *)&v271[8] = v12;
        *(_QWORD *)&v271[16] = v11;
        v271[40] = 1;
LABEL_28:
        if ( v11 )
        {
          if ( !_InterlockedDecrement(v11 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
            if ( !_InterlockedDecrement(v11 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8i64))(v11);
          }
        }
        goto LABEL_32;
      }
    }
    _InterlockedIncrement(v11 + 2);
    v11 = (volatile signed __int32 *)*((_QWORD *)&v267 + 1);
    v12 = v267;
    goto LABEL_27;
  }
  LODWORD(v264) = 75;
  LODWORD(v277) = -1514273378;
  *(_QWORD *)&v267 = 0i64;
  *(_QWORD *)v287 = &v267;
  v287[8] = 3;
  *(_QWORD *)&v287[16] = &v277;
  *(_QWORD *)&v287[24] = &v264;
  sub_7FF61F225AF0(v287);
  if ( !(_QWORD)v267 )
  {
    sub_7FF61F2259B0(v287, "NOT FOUND");
    sub_7FF61F7EAA78(v287, &_TI2_AVlogic_error_std__);
LABEL_378:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v299) = -127;
  *(_QWORD *)&v299 = &unk_7FF61F98A598;
  LOBYTE(v300) = 3;
  *((_QWORD *)&v300 + 1) = v267;
  sub_7FF61F225100(v229, v318, &v299);
  v14 = *(_OWORD *)((char *)v229 + 8);
  v15 = *(_OWORD *)((char *)&v229[1] + 8);
  memset((char *)v229 + 8, 0, 32);
  *(_OWORD *)&v271[8] = v14;
  *(_OWORD *)&v271[24] = v15;
  *(_QWORD *)v271 = &unk_7FF61F98A590;
  v271[40] = 0;
  *(_QWORD *)&v229[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v299 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v300 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v300 + 1))(*((_QWORD *)&v300 + 1), 1i64);
  sub_7FF61F3E5FD0(v318);
LABEL_32:
  if ( v271[40] )
  {
    v18 = v336;
    v19 = *(_BYTE *)(v336 + 40);
    *(_BYTE *)(a1 + 20) = v271[4];
    *v4 = *(_DWORD *)v271;
    v20 = (_OWORD *)(v18 + 24);
    if ( v19 == 1 )
    {
      if ( *(_QWORD *)&v271[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v271[16] + 8i64));
        v21 = *(_QWORD *)&v271[16];
      }
      else
      {
        v21 = 0i64;
      }
      *(_QWORD *)(v18 + 24) = *(_QWORD *)&v271[8];
      v31 = *(volatile signed __int32 **)(v18 + 32);
      *(_QWORD *)(v18 + 32) = v21;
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
      *v20 = 0i64;
      if ( *(_QWORD *)&v271[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v271[16] + 8i64));
        v26 = *(_QWORD *)&v271[16];
      }
      else
      {
        v26 = 0i64;
      }
      *(_QWORD *)(v18 + 24) = *(_QWORD *)&v271[8];
      *(_QWORD *)(v18 + 32) = v26;
      *(_BYTE *)(v18 + 40) = 1;
    }
    v318[4] = *(_BYTE *)(a1 + 20);
    *(_DWORD *)v318 = *v4;
    *(_OWORD *)&v318[8] = 0i64;
    v32 = v336;
    v33 = *(_QWORD *)(v336 + 32);
    if ( v33 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
      v7 = *(_QWORD *)(v32 + 32);
    }
    else
    {
      v7 = 0i64;
    }
    v24 = *(_QWORD *)v20;
    *(_QWORD *)&v318[8] = v24;
    *(_QWORD *)&v318[16] = v7;
    LOBYTE(v319) = 1;
    sub_7FF61F216BD0(v271);
    goto LABEL_58;
  }
  v22 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v22 + 8) = -123;
  *(_DWORD *)(v22 + 16) = -1762063649;
  *(_WORD *)(v22 + 20) = 214;
  *(_QWORD *)v22 = &unk_7FF61F993278;
  v287[8] = -123;
  *(_QWORD *)v287 = &unk_7FF61F993860;
  v287[16] = 0;
  *(_QWORD *)&v287[24] = v22;
  sub_7FF61F3E6B90(v229, v287);
  v23 = *(_OWORD *)((char *)&v229[1] + 8);
  v7 = *(_QWORD *)&v229[1];
  v24 = *((_QWORD *)&v229[0] + 1);
  memset((char *)v229 + 8, 0, 32);
  *(_OWORD *)&v318[8] = __PAIR128__(v7, v24);
  *(_OWORD *)&v318[24] = v23;
  *(_QWORD *)v318 = &unk_7FF61F993858;
  LOBYTE(v319) = 0;
  *(_QWORD *)&v229[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v287[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v287[24])(*(_QWORD *)&v287[24], 1i64);
  sub_7FF61F216BD0(v271);
  LOBYTE(v242) = 0;
  v25 = *(_OWORD *)&v318[24];
  memset(&v318[8], 0, 32);
  v241 = v25;
  v239 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
LABEL_59:
  *(_QWORD *)&v240 = v24;
  *((_QWORD *)&v240 + 1) = v7;
  sub_7FF61F387EE0(v318);
  if ( !(_BYTE)v242 )
  {
    v54 = sub_7FF61F55F470(24i64);
    a2 = v335;
    *(_BYTE *)(v54 + 8) = 1;
    *(_DWORD *)(v54 + 16) = -1762063649;
    *(_WORD *)(v54 + 20) = 225;
    *(_QWORD *)v54 = &unk_7FF61F98AA70;
    *(_QWORD *)v271 = v54;
    if ( *((_QWORD *)&v240 + 1) == (_QWORD)v241 )
    {
      sub_7FF61F225570(&v240, *((_QWORD *)&v240 + 1), v271);
    }
    else
    {
      *(_QWORD *)v271 = 0i64;
      **((_QWORD **)&v240 + 1) = v54;
      *((_QWORD *)&v240 + 1) += 8i64;
    }
    if ( *(_QWORD *)v271 )
      (***(void (__fastcall ****)(_QWORD, __int64))v271)(*(_QWORD *)v271, 1i64);
    v76 = v240;
    v77 = v241;
    v241 = 0i64;
    v240 = 0i64;
    *(_OWORD *)&v271[8] = v76;
    *(_OWORD *)&v271[24] = v77;
    *(_QWORD *)v271 = &unk_7FF61F993858;
    v271[40] = 0;
    sub_7FF61F387EE0(&v239);
    goto LABEL_236;
  }
  v233 = BYTE4(v239);
  v232 = (int)v239;
  v234 = v240;
  v240 = 0i64;
  sub_7FF61F387EE0(&v239);
  v34 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v35 = g_SSN_NtDuplicateObject;
    v36 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v271) % 0x1Fu;
    v37 = -20484810 << v36;
    v38 = 0xFF63B69B >> ~v36;
    v39 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v271);
    v40 = v37 | v38;
    v41 = (v35 ^ ((0x17C345CDu >> (v40 % 0x1F)) | (797346715 << ((v40 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v40 % 0x1F)) | (0x3EED62EDu >> ((v40 % 0x1F) ^ 0x1F)));
    v42 = ((unsigned int)(445198071 * *v39) >> (v40 % 0x1F + 1)) | ((445198071 * *v39) << ((v40 % 0x1F) ^ 0x1F));
    v43 = v42 % 0xA - 7;
    if ( v42 % 0xA < 7 )
      v43 = v42 % 0xA + 3;
    v44 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v43 + 101))(v41, v42, v271);
    v45 = (v44 >> (v42 % 0x1F + 1)) | (v44 << ~(v42 % 0x1F));
    v46 = v40 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v271));
    v47 = v46 % 0xA - 7;
    if ( v46 % 0xA < 7 )
      v47 = v46 % 0xA + 3;
    v48 = v46 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                 + v47
                 + 101))(
                  v45,
                  v46,
                  &v239);
    v49 = (1161068838 << (v40 % 0x1F)) | (0x229A4093u >> ((v40 % 0x1F) ^ 0x1F));
    v50 = v49 % 0xA - 7;
    if ( v49 % 0xA < 7 )
      v50 = v49 % 0xA + 3;
    v51 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v50 + 101))(v48, v49, v271);
    v52 = v51 - v49;
    if ( v51 == v49 )
      goto LABEL_68;
LABEL_73:
    if ( (v34 & 1) == 0 )
    {
      v55 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v271);
      v56 = (-20484810 << (1233210801 * *v55 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v55 % 0x1Fu));
      v57 = (v56 % 0x1F) ^ 0x1F;
      v59 = 101i64;
      if ( ((1161068838 << (v56 % 0x1F)) | (0x229A4093u >> ((v56 % 0x1F) ^ 0x1F))) % 0xA != 9 )
        v59 = ((1161068838 << (v56 % 0x1F)) | (0x229A4093u >> ((v56 % 0x1F) ^ 0x1F))) % 0xA + 102;
      v58 = (1161068838 << (v56 % 0x1F)) | (0x229A4093u >> ((v56 % 0x1F) ^ 0x1F));
      v60 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v59](
              (unsigned int)(v58 + v52),
              v58,
              &v239);
      v61 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v271);
      v62 = v56 ^ (1861206045 * *v61);
      v63 = v62 ^ v60;
      v64 = (v56 ^ (1861206045 * *v61)) % 0xA;
      v65 = 101i64;
      if ( v64 != 9 )
        v65 = v64 + 102;
      v66 = qword_7FF61FA4C638[v65](v63, v62, v271);
      v67 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v271);
      v68 = ((unsigned int)(445198071 * *v67) >> (v56 % 0x1F + 1)) | ((445198071 * *v67) << v57);
      v69 = (v66 << ((unsigned int)v68 % 0x1F + 1)) | (v66 >> ~((unsigned int)v68 % 0x1F));
      v70 = 101i64;
      if ( (unsigned int)v68 % 0xA != 9 )
        v70 = (unsigned int)v68 % 0xA + 102;
      g_SSN_NtDuplicateObject = (((2111489498 << (v56 % 0x1F)) | (0x3EED62EDu >> v57))
                               + (unsigned int)qword_7FF61FA4C638[v70](v69, v68, v271)) ^ ((0x17C345CDu >> (v56 % 0x1F)) | (797346715 << v57)) | 0x100000000i64;
    }
    v53 = 0i64;
    goto LABEL_82;
  }
  v52 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  if ( v52 )
    goto LABEL_73;
LABEL_68:
  if ( qword_7FF61FA5C690 )
  {
    v53 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v52 = 0;
    goto LABEL_82;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v287, &Flink[-1], 152i64);
  sub_7FF61F871010(&v299, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v271[8] = Flink;
  v95 = &v299;
  sub_7FF61F871010(&v271[16], v287, 152i64);
  v273 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v275, &v299, 152i64);
  v275[152] = 1;
  v276 = 0;
  sub_7FF61FAC78EF(0i64, &v276, 0i64);
  sub_7FF61F871010(&v239, v271, 352i64);
  v257 = v276;
  v235 = v239;
  v308 = *((_QWORD *)&v240 + 1);
  v96 = v240;
  v334 = *((_QWORD *)&v241 + 1);
  v309 = v241;
  *(_OWORD *)v271 = v242;
  *(_OWORD *)&v271[16] = v243;
  *(_OWORD *)&v271[32] = v244;
  v272 = v245;
  LODWORD(v97) = v246;
  v342 = v247;
  v343 = v248;
  v337 = v249;
  *(_OWORD *)&v287[32] = v252;
  *(_OWORD *)&v287[16] = v251;
  *(_OWORD *)v287 = v250;
  v98 = v253;
  *(_DWORD *)&v338[3] = *(_DWORD *)((char *)v254 + 3);
  *(_DWORD *)v338 = v254[0];
  v99 = v255;
  v100 = (__int128 *)v256;
  v345 = v256;
LABEL_114:
  v346 = (unsigned __int8)v100 & (v96 != v99);
  v281 = (unsigned __int16)v97;
  v333 = (unsigned __int16)v97 >> 1;
  v286 = (unsigned __int16)v97 & 0xFFFE;
  LODWORD(v348) = v97;
  v307 = v96;
  while ( 1 )
  {
    if ( (v98 & 1) != 0 )
    {
      if ( v96 == v99 )
        goto LABEL_298;
      v279 = 0;
      v301 = 0;
      if ( (unsigned __int16)v97 >= 2u )
      {
        v310 = 0i64;
        *(_QWORD *)&v311 = 0i64;
        *((_QWORD *)&v311 + 1) = 7i64;
        if ( (unsigned __int16)v97 <= 0xFu )
        {
          v347 = v98;
          v109 = v97;
          v97 = v99;
          v110 = v95;
          v111 = v333;
          *(_QWORD *)&v311 = v333;
          sub_7FF61F8716B0(&v310, 0i64);
          *((_WORD *)&v310 + v111) = 0;
          v95 = v110;
          v99 = v97;
          LOWORD(v97) = v109;
          v98 = v347;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v310, v333, (_DWORD)v100, v333, 0);
        }
        v112 = &v310;
        if ( *((_QWORD *)&v311 + 1) >= 8ui64 )
          v112 = (__int128 *)v310;
        sub_7FF61F871010(v112, v337, v281);
        v103 = *((_QWORD *)&v310 + 1);
        v104 = (void *)v310;
        v101 = *((_QWORD *)&v311 + 1);
        v102 = v311;
      }
      else
      {
        v101 = 7i64;
        v102 = 0i64;
        v103 = 0i64;
        v104 = 0i64;
      }
      v313 = v104;
      v314 = v103;
      v315 = v102;
      v316 = v101;
      v317 = 1;
      sub_7FF61F24DE70(v95, &v313);
      if ( v317 == 1 && v316 >= 8 )
      {
        v113 = v313;
        if ( 2 * v316 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v313 - *((_QWORD *)v313 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v113 = (void *)*((_QWORD *)v313 - 1);
        }
        sub_7FF61F55F4AC(v113);
      }
      v107 = *((_QWORD *)&v299 + 1);
      v108 = v299;
      v105 = *((_QWORD *)&v300 + 1);
      v106 = v300;
    }
    else
    {
      if ( !v346 )
      {
LABEL_298:
        v188 = 1;
        goto LABEL_300;
      }
      v279 = 0;
      v105 = 7i64;
      v106 = 0i64;
      v107 = 0i64;
      v108 = 0i64;
    }
    v302 = v108;
    v303 = v107;
    v304 = v106;
    v305 = v105;
    v306 = 1;
    sub_7FF61F24DE70(&v277, &v302);
    if ( v306 == 1 && v305 >= 8 )
    {
      v114 = v302;
      if ( 2 * v305 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v302 - 8 - *(_QWORD *)(v302 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v114 = *(_QWORD *)(v302 - 8);
      }
      sub_7FF61F55F4AC(v114);
    }
    v115 = v99;
    v289 = v278;
    v288 = v277;
    v116 = &v288;
    if ( *((_QWORD *)&v278 + 1) >= 8ui64 )
      v116 = (__int128 *)v288;
    if ( (_QWORD)v278 )
    {
      v117 = (__int128 *)((char *)v116 + 2 * v278);
      v118 = v116;
      do
      {
        *(_WORD *)v118 = sub_7FF61F842EE4(*(unsigned __int16 *)v116);
        v116 = (__int128 *)((char *)v116 + 2);
        v118 = (__int128 *)((char *)v118 + 2);
      }
      while ( v116 != v117 );
      LOWORD(v97) = v348;
      if ( (_QWORD)v289 )
      {
        v119 = *((_QWORD *)&v289 + 1);
        v120 = &v288;
        if ( *((_QWORD *)&v289 + 1) >= 8ui64 )
          v120 = (__int128 *)v288;
        LODWORD(v100) = -1;
        v121 = 0i64;
        do
        {
          v122 = *((unsigned __int16 *)v120 + v121);
          v123 = dword_7FF61F992E40[(unsigned __int8)(v122 ^ (unsigned __int8)v100)] ^ ((unsigned int)v100 >> 8) ^ 0xFEA1C0DE;
          v124 = dword_7FF61F992E40[(v122 >> 8) ^ (unsigned __int8)v123] ^ (v123 >> 8);
          v100 = (__int128 *)(v124 ^ 0xFEA1C0DE);
          ++v121;
        }
        while ( (_QWORD)v289 != v121 );
        if ( v124 == 656884054 )
        {
          v270 = v272;
          v269 = *(_OWORD *)&v271[32];
          v268 = *(_OWORD *)&v271[16];
          v267 = *(_OWORD *)v271;
          v340 = v342;
          v341 = v343;
          v264 = *(_OWORD *)v287;
          v265 = *(_OWORD *)&v287[16];
          v266 = *(_OWORD *)&v287[32];
          *(_DWORD *)&v339[3] = *(_DWORD *)&v338[3];
          *(_DWORD *)v339 = *(_DWORD *)v338;
          v125 = 1;
          v283 = v307;
          v284 = v308;
          *(_QWORD *)&v285 = v309;
          *((_QWORD *)&v285 + 1) = v334;
          v344 = v348;
          v282 = v337;
          v99 = v115;
          goto LABEL_218;
        }
      }
    }
    v312 = 0;
    v279 = 0;
    if ( (v98 & 1) == 0 )
    {
      v130 = 7i64;
      v131 = 0i64;
      v132 = 0i64;
      v133 = 0i64;
      v99 = v115;
      goto LABEL_167;
    }
    v301 = 0;
    if ( (unsigned __int16)v97 < 2u )
    {
      v126 = 7i64;
      v127 = 0i64;
      v128 = 0i64;
      v129 = 0i64;
      v99 = v115;
      goto LABEL_160;
    }
    v294 = 0i64;
    v295 = 0i64;
    v296 = 7i64;
    if ( (unsigned __int16)v97 <= 0xFu )
    {
      v159 = v95;
      v160 = v333;
      v295 = v333;
      v134 = &v294;
      sub_7FF61F8716B0(&v294, 0i64);
      *((_WORD *)&v294 + v160) = 0;
      v95 = v159;
      v99 = v115;
      if ( v296 < 8 )
        goto LABEL_159;
LABEL_158:
      v134 = (__int128 *)v294;
      goto LABEL_159;
    }
    v134 = &v294;
    sub_7FF61F220190((unsigned int)&v294, v333, (_DWORD)v100, v333, 0);
    v99 = v115;
    if ( v296 >= 8 )
      goto LABEL_158;
LABEL_159:
    sub_7FF61F871010(v134, v337, v281);
    v128 = *((_QWORD *)&v294 + 1);
    v129 = (void *)v294;
    v127 = v295;
    v126 = v296;
LABEL_160:
    v313 = v129;
    v314 = v128;
    v315 = v127;
    v316 = v126;
    v317 = 1;
    sub_7FF61F24DE70(v95, &v313);
    if ( v317 == 1 && v316 >= 8 )
    {
      v135 = v313;
      if ( 2 * v316 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v313 - *((_QWORD *)v313 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v135 = (void *)*((_QWORD *)v313 - 1);
      }
      sub_7FF61F55F4AC(v135);
    }
    v132 = *((_QWORD *)&v299 + 1);
    v133 = v299;
    v130 = *((_QWORD *)&v300 + 1);
    v131 = v300;
LABEL_167:
    v302 = v133;
    v303 = v132;
    v304 = v131;
    v305 = v130;
    v306 = 1;
    sub_7FF61F24DE70(&v277, &v302);
    if ( v306 == 1 && v305 >= 8 )
    {
      v137 = v302;
      if ( 2 * v305 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v302 - 8 - *(_QWORD *)(v302 - 8)) >= 0x20 )
          goto LABEL_383;
        v137 = *(_QWORD *)(v302 - 8);
      }
      sub_7FF61F55F4AC(v137);
    }
    v300 = v278;
    v299 = v277;
    if ( !(_QWORD)v278 )
      goto LABEL_177;
    v138 = v95;
    if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
      v138 = (__int128 *)v299;
    v139 = (char *)v138 + 2 * v278;
    LOWORD(v136) = 46;
    v140 = sub_7FF61F579240(v138, v139, v136);
    v141 = v140 != (_QWORD)v139;
    v142 = v140 - (_QWORD)v138;
    if ( v142 != -2 && v141 )
    {
      sub_7FF61F24E070(&v262, v95, 0i64, v142 >> 1);
      if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
      {
        v157 = v299;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v300 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v299 - 8 - *(_QWORD *)(v299 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v157 = *(_QWORD *)(v299 - 8);
        }
        sub_7FF61F55F4AC(v157);
      }
    }
    else
    {
LABEL_177:
      v263 = v300;
      v262 = v299;
    }
    v236 = v262;
    v237 = v263;
    *(_QWORD *)&v263 = 0i64;
    *((_QWORD *)&v263 + 1) = 7i64;
    LOWORD(v262) = 0;
    v238 = 1;
    sub_7FF61F24DE70(&v310, &v236);
    if ( v238 == 1 )
    {
      if ( *((_QWORD *)&v237 + 1) >= 8ui64 )
      {
        v143 = v236;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v237 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v236 - 8 - *(_QWORD *)(v236 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v143 = *(_QWORD *)(v236 - 8);
        }
        sub_7FF61F55F4AC(v143);
      }
      *(_QWORD *)&v237 = 0i64;
      *((_QWORD *)&v237 + 1) = 7i64;
      LOWORD(v236) = 0;
    }
    if ( *((_QWORD *)&v263 + 1) >= 8ui64 )
    {
      v144 = v262;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v263 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v262 - 8 - *(_QWORD *)(v262 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v144 = *(_QWORD *)(v262 - 8);
      }
      sub_7FF61F55F4AC(v144);
    }
    v300 = v311;
    v299 = v310;
    v145 = *((_QWORD *)&v311 + 1);
    v146 = v310;
    v147 = v95;
    if ( *((_QWORD *)&v311 + 1) >= 8ui64 )
      v147 = (__int128 *)v310;
    if ( !(_QWORD)v311 )
    {
      v125 = 0;
      v156 = *((_QWORD *)&v311 + 1) <= 7ui64;
      goto LABEL_210;
    }
    v148 = v95;
    v149 = 2 * v311;
    v150 = 0i64;
    do
    {
      *(_WORD *)((char *)v147 + v150) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v147 + v150));
      v150 += 2i64;
    }
    while ( v149 != v150 );
    v146 = v299;
    v145 = *((_QWORD *)&v300 + 1);
    if ( !(_QWORD)v300 )
    {
      v125 = 0;
      v156 = *((_QWORD *)&v300 + 1) <= 7ui64;
      v95 = v148;
      v99 = v115;
LABEL_210:
      LOWORD(v97) = v348;
      if ( !v156 )
        goto LABEL_213;
      goto LABEL_217;
    }
    v100 = v148;
    if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
      v100 = (__int128 *)v299;
    v151 = -1;
    v152 = 0i64;
    LOWORD(v97) = v348;
    do
    {
      v153 = *((unsigned __int16 *)v100 + v152);
      v154 = dword_7FF61F992E40[(unsigned __int8)(v153 ^ v151)] ^ (v151 >> 8) ^ 0xFEA1C0DE;
      v155 = dword_7FF61F992E40[(v153 >> 8) ^ (unsigned __int8)v154] ^ (v154 >> 8);
      v151 = v155 ^ 0xFEA1C0DE;
      ++v152;
    }
    while ( (_QWORD)v300 != v152 );
    if ( v155 == 656884054 )
    {
      v270 = v272;
      v269 = *(_OWORD *)&v271[32];
      v268 = *(_OWORD *)&v271[16];
      v267 = *(_OWORD *)v271;
      v340 = v342;
      v341 = v343;
      v264 = *(_OWORD *)v287;
      v265 = *(_OWORD *)&v287[16];
      v266 = *(_OWORD *)&v287[32];
      v100 = (__int128 *)*(unsigned int *)&v338[3];
      *(_DWORD *)&v339[3] = *(_DWORD *)&v338[3];
      *(_DWORD *)v339 = *(_DWORD *)v338;
      v125 = 1;
      v282 = v337;
      v344 = v348;
      *((_QWORD *)&v285 + 1) = v334;
      *(_QWORD *)&v285 = v309;
      v284 = v308;
      v283 = v307;
      v95 = v148;
      v99 = v115;
      if ( *((_QWORD *)&v300 + 1) > 7ui64 )
        goto LABEL_213;
    }
    else
    {
      v125 = 0;
      v95 = v148;
      v99 = v115;
      if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
      {
LABEL_213:
        if ( (unsigned __int64)(2 * v145 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v146 - 8 - *(_QWORD *)(v146 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v146 = *(_QWORD *)(v146 - 8);
        }
        sub_7FF61F55F4AC(v146);
      }
    }
LABEL_217:
    v119 = *((_QWORD *)&v289 + 1);
LABEL_218:
    v96 = v307;
    if ( v119 >= 8 )
    {
      v158 = v288;
      if ( 2 * v119 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v288 - 8 - *(_QWORD *)(v288 - 8)) >= 0x20 )
          goto LABEL_378;
        v158 = *(_QWORD *)(v288 - 8);
      }
      sub_7FF61F55F4AC(v158);
    }
    if ( v125 )
      break;
    v100 = (__int128 *)v345;
    if ( (v98 & 1) != 0 )
    {
      v308 = *(_QWORD *)(v334 - 16);
      v309 = *(_QWORD *)(v334 - 8);
      v161 = *(_QWORD *)v334;
      v272 = *(_OWORD *)(v334 + 56);
      *(_OWORD *)&v271[32] = *(_OWORD *)(v334 + 40);
      *(_OWORD *)&v271[16] = *(_OWORD *)(v334 + 24);
      *(_OWORD *)v271 = *(_OWORD *)(v334 + 8);
      LODWORD(v97) = *(unsigned __int16 *)(v334 + 72);
      v343 = *(_WORD *)(v334 + 78);
      v342 = *(_DWORD *)(v334 + 74);
      v337 = *(_QWORD *)(v334 + 80);
      *(_OWORD *)&v287[16] = *(_OWORD *)(v334 + 104);
      *(_OWORD *)&v287[32] = *(_OWORD *)(v334 + 120);
      *(_OWORD *)v287 = *(_OWORD *)(v334 + 88);
      v96 = v334;
      v334 = v161;
      goto LABEL_114;
    }
  }
  v188 = 0;
LABEL_300:
  if ( v257 )
    sub_7FF62026ADDD(0i64, v257, v100);
  if ( v188 )
  {
    v189 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v189 + 8) = 32;
    *(_DWORD *)(v189 + 16) = 1780122670;
    *(_WORD *)(v189 + 20) = 280;
    *(_QWORD *)v189 = &unk_7FF61F98AEE0;
    v287[8] = 32;
    *(_QWORD *)v287 = &unk_7FF61F98AEF0;
    v287[16] = 0;
    *(_QWORD *)&v287[24] = v189;
    sub_7FF61F24DD60(&v239, v287);
    v190 = v241;
    v241 = 0i64;
    v191 = v240;
    v240 = 0i64;
    *(_QWORD *)v271 = &unk_7FF61F98AF00;
    memset(&v271[8], 0, 32);
    sub_7FF61F289F10(v271);
    sub_7FF61F21FAE0(&v239);
    *(_QWORD *)v287 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v287[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v287[24])(*(_QWORD *)&v287[24], 1i64);
    v332 = 0;
    *(_OWORD *)&v318[8] = v191;
    *(_OWORD *)&v318[24] = v190;
    *(_QWORD *)v318 = &unk_7FF61F98AF00;
    v192 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v192 + 8) = 1;
    *(_DWORD *)(v192 + 16) = 1273154644;
    *(_WORD *)(v192 + 20) = 21;
    *(_QWORD *)v192 = &unk_7FF61F98AA70;
    *(_QWORD *)v271 = v192;
    sub_7FF61F28A0E0(&v318[8], v271);
    if ( *(_QWORD *)v271 )
      (***(void (__fastcall ****)(_QWORD, __int64))v271)(*(_QWORD *)v271, 1i64);
    v193 = *(_QWORD *)&v318[24];
    v194 = *(_QWORD **)&v318[8];
    v195 = *(_QWORD **)&v318[16];
    memset(&v318[8], 0, 32);
    *(_QWORD *)v271 = &unk_7FF61F98AF00;
    memset(&v271[8], 0, 32);
    sub_7FF61F289F10(v271);
    if ( (v332 & 1) == 0 )
    {
      *(_QWORD *)v318 = &unk_7FF61F98AA68;
      v196 = *(_QWORD **)&v318[8];
      if ( *(_QWORD *)&v318[8] )
      {
        v197 = *(_QWORD **)&v318[16];
        if ( *(_QWORD *)&v318[8] != *(_QWORD *)&v318[16] )
        {
          do
          {
            if ( *v196 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v196)(*v196, 1i64);
            ++v196;
          }
          while ( v196 != v197 );
          v196 = *(_QWORD **)&v318[8];
        }
        if ( *(_QWORD *)&v318[24] - (_QWORD)v196 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v196 - *(v196 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v196 = (_QWORD *)*(v196 - 1);
        }
        sub_7FF61F55F4AC(v196);
      }
    }
    goto LABEL_346;
  }
  v332 = 1;
  *(_QWORD *)v318 = v235;
  *(_QWORD *)&v318[8] = v283;
  *(_QWORD *)&v318[16] = v284;
  *(_OWORD *)&v318[24] = v285;
  v319 = v267;
  v320 = v268;
  v321 = v269;
  v322 = v270;
  v323 = v344;
  v324 = v340;
  v325 = v341;
  v326 = v282;
  v327 = v264;
  v328 = v265;
  v329 = v266;
  v330 = v98;
  *(_DWORD *)v331 = *(_DWORD *)v339;
  *(_DWORD *)&v331[3] = *(_DWORD *)&v339[3];
  sub_7FF61F871010(v229, v318, 176i64);
  if ( v231 != 1
    || (v198 = v230) == 0
    || *(_WORD *)v230 != 23117
    || (v199 = *(int *)(v230 + 60), *(_DWORD *)(v230 + v199) != 17744)
    || (v200 = v230 + v199, v201 = *(unsigned __int16 *)(v200 + 24), v201 != 267) && v201 != 523 )
  {
    v207 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v207 + 8) = 1;
    *(_DWORD *)(v207 + 16) = 1780122670;
    *(_WORD *)(v207 + 20) = 49;
    *(_QWORD *)v207 = &unk_7FF61F98AA70;
    BYTE8(v299) = 32;
    *(_QWORD *)&v299 = &unk_7FF61F98AEF0;
    LOBYTE(v300) = 1;
    *((_QWORD *)&v300 + 1) = v207;
    sub_7FF61F24DD60(v287, &v299);
    goto LABEL_324;
  }
  v202 = 16 * (unsigned int)((unsigned __int16)v201 != 267);
  v203 = *(unsigned int *)(v202 + v200 + 120);
  if ( !*(_DWORD *)(v202 + v200 + 120) || (v204 = *(unsigned int *)(v230 + v203 + 24), !*(_DWORD *)(v230 + v203 + 24)) )
  {
LABEL_366:
    v221 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v221 + 8) = 32;
    *(_DWORD *)(v221 + 16) = 1780122670;
    *(_WORD *)(v221 + 20) = 66;
    *(_QWORD *)v221 = &unk_7FF61F98AEE0;
    BYTE8(v299) = 32;
    *(_QWORD *)&v299 = &unk_7FF61F98AEF0;
    LOBYTE(v300) = 0;
    *((_QWORD *)&v300 + 1) = v221;
    sub_7FF61F24DD60(v287, &v299);
LABEL_324:
    v208 = *(_OWORD *)&v287[8];
    v209 = *(_OWORD *)&v287[24];
    memset(&v287[8], 0, 32);
    *(_QWORD *)v318 = &unk_7FF61F98AF00;
    memset(&v318[8], 0, 32);
    v240 = v208;
    v241 = v209;
    v239 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v242) = 0;
    sub_7FF61F289F10(v318);
    sub_7FF61F21FAE0(v287);
    *(_QWORD *)&v299 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v300 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v300 + 1))(*((_QWORD *)&v300 + 1), 1i64);
    goto LABEL_326;
  }
  v348 = v202 + v200 + 120;
  v205 = v230 + *(unsigned int *)(v230 + v203 + 32);
  v206 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v205 + 4 * v206) )
    {
      v215 = (unsigned __int8 *)(v198 + *(unsigned int *)(v205 + 4 * v206));
      v216 = sub_7FF61F871C40(v215);
      if ( v216 )
      {
        v218 = -1;
        if ( v216 != 1 )
        {
          v219 = v216 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v220 = dword_7FF61F992E40[*v215 ^ (unsigned __int8)v218] ^ (v218 >> 8) ^ 0xFEA1C0DE;
            v217 = dword_7FF61F992E40[v215[1] ^ (unsigned __int8)v220] ^ (v220 >> 8);
            v218 = v217 ^ 0xFEA1C0DE;
            v215 += 2;
            v219 -= 2i64;
          }
          while ( v219 );
        }
        if ( (v216 & 1) != 0 )
          v217 = dword_7FF61F992E40[*v215 ^ (unsigned __int8)v218] ^ (v218 >> 8);
        if ( v217 == -748338397 )
          break;
      }
    }
    if ( ++v206 == v204 )
      goto LABEL_366;
  }
  if ( (unsigned int)v204 <= (unsigned int)v206 )
  {
LABEL_370:
    v223 = 0i64;
    goto LABEL_374;
  }
  v222 = *(unsigned int *)(v198
                         + *(unsigned int *)(v198 + v203 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v198 + *(unsigned int *)(v198 + v203 + 36) + 2i64 * (unsigned int)v206));
  if ( (unsigned int)v222 >= (unsigned int)v203 )
  {
    if ( (unsigned int)v222 >= (int)v203 + *(_DWORD *)(v348 + 4) )
      goto LABEL_373;
    *(_QWORD *)v318 = v198;
    *(_QWORD *)&v318[8] = v348;
    v318[16] = 0;
    *(_DWORD *)&v318[20] = v206;
    sub_7FF61F24E4F0(v229, &v239, v318);
  }
  else
  {
    if ( !(_DWORD)v222 )
      goto LABEL_370;
LABEL_373:
    v223 = (void (__fastcall ***)(void *, __int64))(v222 + v198);
LABEL_374:
    v239 = v223;
    LOBYTE(v242) = 1;
  }
LABEL_326:
  v271[40] = v242;
  if ( (_BYTE)v242 == 1 )
  {
    v210 = v239;
  }
  else
  {
    v211 = v240;
    v212 = v241;
    v241 = 0i64;
    v240 = 0i64;
    *(_OWORD *)&v271[8] = v211;
    *(_OWORD *)&v271[24] = v212;
    v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
  }
  *(_QWORD *)v271 = v210;
  sub_7FF61F24DB10(&v239);
  if ( v271[40] )
  {
    v53 = *(_QWORD *)v271;
    sub_7FF61F24DB10(v271);
    if ( v53 )
      qword_7FF61FA5C690 = v53 ^ 0x57B13D1AE8C91977i64;
    v52 = 0;
  }
  else
  {
    v213 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v213 + 8) = 1;
    *(_DWORD *)(v213 + 16) = 1273154644;
    *(_WORD *)(v213 + 20) = 22;
    *(_QWORD *)v213 = &unk_7FF61F98AA70;
    v239 = (void (__fastcall ***)(void *, __int64))v213;
    sub_7FF61F28A0E0(&v271[8], &v239);
    if ( v239 )
      (**v239)(v239, 1i64);
    v193 = *(_QWORD *)&v271[24];
    v194 = *(_QWORD **)&v271[8];
    v195 = *(_QWORD **)&v271[16];
    memset(&v271[8], 0, 32);
    v239 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v240 = 0i64;
    v241 = 0i64;
    sub_7FF61F289F10(&v239);
    sub_7FF61F24DB10(v271);
LABEL_346:
    if ( v194 )
    {
      if ( v194 != v195 )
      {
        v214 = v194;
        do
        {
          if ( *v214 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v214)(*v214, 1i64);
          ++v214;
        }
        while ( v214 != v195 );
      }
      if ( (unsigned __int64)(v193 - (_QWORD)v194) >= 0x1000 )
      {
        if ( (unsigned __int64)v194 - *(v194 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v194 = (_QWORD *)*(v194 - 1);
      }
      sub_7FF61F55F4AC(v194);
    }
    v53 = 0i64;
    v52 = 0;
  }
LABEL_82:
  v71 = *(_QWORD *)(*(_QWORD *)(v336 + 8) + 16i64);
  v348 = *(_QWORD *)(v234 + 8);
  v72 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v72 + 8) = 0x100000001i64;
  *(_QWORD *)v72 = &unk_7FF61F98BA30;
  *(_QWORD *)(v72 + 16) = sub_7FF61F28A2E0;
  UInt32 = v348;
  *(_QWORD *)(v72 + 24) = v348;
  if ( v52 )
  {
    v74 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v75 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v75 )
      {
        v80 = (unsigned int)v75;
        v81 = (unsigned int)v75
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v75 - 1 >= (unsigned int)v81 && -(int)v75 % (unsigned int)v75 > (unsigned int)v81 )
        {
          v82 = -(int)v75 % (unsigned int)v75;
          do
            v81 = v80 * (unsigned int)Exens_MT19937_NextUInt32(v74);
          while ( v82 > (unsigned int)v81 );
        }
        UInt32 = HIDWORD(v81);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v79 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v79 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v78 = (*v79)(UInt32, v71, -1i64, &v280, 4096i64, 0i64, 0i64);
  }
  else
  {
    v78 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD))v53)(
            UInt32,
            v71,
            -1i64,
            &v280,
            4096,
            0,
            0);
  }
  v83 = v78;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v72 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v72)(v72);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v72 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 8i64))(v72);
  }
  if ( v83 < 0 )
  {
    v90 = sub_7FF61F55F470(32i64);
    a2 = v335;
    *(_BYTE *)(v90 + 8) = 18;
    *(_DWORD *)(v90 + 16) = -1762063649;
    *(_WORD *)(v90 + 20) = 232;
    *(_QWORD *)v90 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v90 + 24) = v83;
    v318[8] = -123;
    *(_QWORD *)v318 = &unk_7FF61F993860;
    v318[16] = 2;
    *(_QWORD *)&v318[24] = v90;
    sub_7FF61F3E6B90(&v239, v318);
    v91 = v240;
    v92 = v241;
    v241 = 0i64;
    v240 = 0i64;
    *(_OWORD *)&v271[8] = v91;
    *(_OWORD *)&v271[24] = v92;
    *(_QWORD *)v271 = &unk_7FF61F993858;
    v271[40] = 0;
    v239 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    if ( *(_QWORD *)&v318[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v318[24])(*(_QWORD *)&v318[24], 1i64);
    goto LABEL_232;
  }
  v348 = v280;
  v84 = sub_7FF61F55F470(32i64);
  a2 = v335;
  *(_QWORD *)(v84 + 8) = 0x100000001i64;
  *(_QWORD *)v84 = &unk_7FF61F98BA30;
  *(_QWORD *)(v84 + 16) = sub_7FF61F28A2E0;
  v85 = v348;
  *(_QWORD *)(v84 + 24) = v348;
  v86 = v336;
  v87 = *(_BYTE *)(v336 + 72);
  *(_QWORD *)(v336 + 48) = v85;
  if ( v87 != 1 )
  {
    *(_QWORD *)(v86 + 56) = v84;
    *(_DWORD *)(v86 + 64) = 4096;
    *(_BYTE *)(v86 + 72) = 1;
LABEL_229:
    *(_OWORD *)v271 = 0i64;
    goto LABEL_230;
  }
  v88 = *(volatile signed __int32 **)(v86 + 56);
  *(_QWORD *)(v86 + 56) = v84;
  if ( !v88 )
  {
    *(_DWORD *)(v86 + 64) = 4096;
    goto LABEL_229;
  }
  if ( !_InterlockedDecrement(v88 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v88)(v88);
    if ( !_InterlockedDecrement(v88 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v88 + 8i64))(v88);
  }
  v86 = v336;
  v84 = *(_QWORD *)(v336 + 56);
  *(_DWORD *)(v336 + 64) = 4096;
  *(_OWORD *)v271 = 0i64;
  if ( !v84 )
  {
    v89 = 0i64;
    goto LABEL_231;
  }
LABEL_230:
  _InterlockedIncrement((volatile signed __int32 *)(v84 + 8));
  v89 = *(_QWORD *)(v86 + 56);
LABEL_231:
  *(_QWORD *)v271 = *(_QWORD *)(v86 + 48);
  *(_QWORD *)&v271[8] = v89;
  v271[40] = 1;
LABEL_232:
  v162 = (volatile signed __int32 *)*((_QWORD *)&v234 + 1);
  if ( *((_QWORD *)&v234 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v234 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v162)(v162);
      if ( !_InterlockedDecrement(v162 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v162 + 8i64))(v162);
    }
  }
LABEL_236:
  v298 = v271[40];
  if ( (v271[40] & 1) != 0 )
  {
    v17 = *(_QWORD *)&v271[8];
    v27 = *(void **)v271;
    goto LABEL_238;
  }
  v163 = *(_OWORD *)&v271[16];
  v164 = *(_QWORD *)&v271[32];
  v17 = *(_QWORD *)&v271[8];
  memset(&v271[8], 0, 32);
  *(_OWORD *)&v297[16] = v163;
  *(_QWORD *)&v297[32] = v164;
  v27 = &unk_7FF61F993858;
LABEL_240:
  *(_QWORD *)v297 = v27;
  *(_QWORD *)&v297[8] = v17;
  sub_7FF61F380A00(v271);
  if ( v298 )
  {
    v165 = *(_OWORD *)v297;
    *(_OWORD *)v297 = 0i64;
    sub_7FF61F380A00(v297);
    Exens_QueryHandleObjectTypeEnum((__int64)&v258, v165);
    if ( *((_QWORD *)&v165 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v165 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v165 + 1))(*((_QWORD *)&v165 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v165 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v165 + 1) + 8i64))(*((_QWORD *)&v165 + 1));
      }
    }
  }
  else
  {
    v166 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v166 + 8) = 1;
    *(_DWORD *)(v166 + 16) = -1762063649;
    *(_WORD *)(v166 + 20) = 148;
    *(_QWORD *)v166 = &unk_7FF61F98AA70;
    *(_QWORD *)v271 = v166;
    if ( *(_QWORD *)&v297[16] == *(_QWORD *)&v297[24] )
    {
      sub_7FF61F225570(&v297[8], *(_QWORD *)&v297[16], v271);
    }
    else
    {
      *(_QWORD *)v271 = 0i64;
      **(_QWORD **)&v297[16] = v166;
      *(_QWORD *)&v297[16] += 8i64;
    }
    if ( *(_QWORD *)v271 )
      (***(void (__fastcall ****)(_QWORD, __int64))v271)(*(_QWORD *)v271, 1i64);
    v167 = *(_OWORD *)&v297[8];
    v168 = *(_OWORD *)&v297[24];
    memset(&v297[8], 0, 32);
    v259 = v167;
    v260 = v168;
    v258 = &unk_7FF61F993858;
    v261 = 0;
    sub_7FF61F380A00(v297);
  }
  if ( (v228 & 1) == 0 )
  {
    v224 = &unk_7FF61F98AA68;
    v169 = v225;
    if ( v225 )
    {
      v170 = (__int64)v226;
      if ( v225 != v226 )
      {
        do
        {
          if ( *v169 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v169)(*v169, 1i64);
          ++v169;
        }
        while ( v169 != (_QWORD *)v170 );
        v169 = v225;
      }
      if ( (unsigned __int64)(v227 - (_QWORD)v169) >= 0x1000 )
      {
        if ( (unsigned __int64)v169 - *(v169 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v169 = (_QWORD *)*(v169 - 1);
      }
      sub_7FF61F55F4AC(v169);
    }
  }
LABEL_263:
  v171 = v261;
  v293 = v261;
  if ( v261 )
  {
    LODWORD(v172) = (_DWORD)v258;
    if ( (v261 & 1) != 0 )
      goto LABEL_282;
LABEL_271:
    v290 = &unk_7FF61F98AA68;
    v181 = (_QWORD *)v291;
    if ( (_QWORD)v291 )
    {
      v182 = (_QWORD *)*((_QWORD *)&v291 + 1);
      if ( (_QWORD)v291 != *((_QWORD *)&v291 + 1) )
      {
        do
        {
          if ( *v181 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v181)(*v181, 1i64);
          ++v181;
        }
        while ( v181 != v182 );
        v181 = (_QWORD *)v291;
      }
      a2 = v335;
      if ( (_QWORD)v292 - (_QWORD)v181 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v181 - *(v181 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v181 = (_QWORD *)*(v181 - 1);
      }
      sub_7FF61F55F4AC(v181);
    }
  }
  else
  {
    v173 = (__int64 *)v260;
    v174 = (__int64 *)*((_QWORD *)&v259 + 1);
    v291 = v259;
    v292 = v260;
    v172 = &unk_7FF61F993858;
    v290 = &unk_7FF61F993858;
    v175 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v175 + 8) = 1;
    *(_DWORD *)(v175 + 16) = 1464220082;
    *(_WORD *)(v175 + 20) = 760;
    *(_QWORD *)v175 = &unk_7FF61F98AA70;
    *(_QWORD *)v271 = v175;
    if ( v174 == v173 )
    {
      sub_7FF61F225570(&v291, v174, v271);
      if ( *(_QWORD *)v271 )
        (***(void (__fastcall ****)(_QWORD, __int64))v271)(*(_QWORD *)v271, 1i64);
    }
    else
    {
      *v174 = v175;
      *((_QWORD *)&v291 + 1) = v174 + 1;
    }
    *(_QWORD *)v271 = &unk_7FF61F993670;
    v177 = *((_QWORD *)&v292 + 1);
    v176 = v292;
    v292 = 0i64;
    v178 = v291;
    v291 = 0i64;
    *(_OWORD *)&v271[16] = v178;
    *(_OWORD *)&v271[32] = __PAIR128__(v177, v176);
    *(_QWORD *)&v271[8] = &unk_7FF61F993858;
    v179 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *(_QWORD *)v179 = &unk_7FF61F993670;
    *(_OWORD *)(v179 + 16) = v178;
    *(_QWORD *)(v179 + 32) = v176;
    *(_QWORD *)(v179 + 8) = &unk_7FF61F993858;
    *(_QWORD *)(v179 + 40) = v177;
    v180 = v293;
    a2 = v335;
    *v335 = &off_7FF61FA4D0F0;
    a2[1] = v179;
    *((_BYTE *)a2 + 16) = 0;
    if ( (v180 & 1) == 0 )
      goto LABEL_271;
  }
LABEL_282:
  if ( v171 )
  {
    *(_DWORD *)a2 = (_DWORD)v172;
    *((_BYTE *)a2 + 16) = 1;
  }
  return a2;
}
