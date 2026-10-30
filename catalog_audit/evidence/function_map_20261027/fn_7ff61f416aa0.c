// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_7(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  void *v7; // rcx
  __int128 v8; // xmm0
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r14
  unsigned int v11; // eax
  char v12; // zf
  bool v13; // al
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // al
  _OWORD *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int64 v23; // r14
  __int128 v24; // xmm0
  __int64 v25; // rax
  void *v26; // rcx
  __int64 *v27; // r12
  __int64 *v28; // r14
  __int64 v29; // rax
  _QWORD *v30; // rdx
  volatile signed __int32 *v31; // rbx
  _QWORD *v32; // rdx
  _QWORD *v33; // rcx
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
  _QWORD *v54; // rdi
  __int64 v55; // rbx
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
  struct _LIST_ENTRY *Flink; // rdi
  __int128 *v76; // rdi
  __int64 v77; // r9
  __int64 v78; // r14
  __int64 v79; // r13
  char v80; // r15
  __int64 v81; // r12
  __int128 *v82; // r8
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  void *v86; // r8
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int16 v91; // r14
  __int128 *v92; // r12
  __int64 v93; // rdi
  __int128 *v94; // rcx
  void *v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // r14
  __int128 *v98; // r12
  __int128 *v99; // r13
  __int128 *v100; // rbx
  unsigned __int64 v101; // rax
  __int128 *v102; // rdx
  unsigned int v103; // r10d
  unsigned int v104; // r8d
  int v105; // r10d
  int v106; // ebx
  unsigned __int64 v107; // rax
  __int64 v108; // rcx
  __int64 v109; // rdx
  void *v110; // r8
  unsigned __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // r8
  __int128 *v115; // rbx
  void *v116; // rcx
  __int64 v117; // r8
  __int64 v118; // rcx
  __int128 *v119; // rbx
  char *v120; // r13
  __int64 v121; // rax
  bool v122; // cl
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rcx
  __int64 v126; // rax
  __int64 v127; // rcx
  __int128 *v128; // r13
  __int128 *v129; // r12
  __int64 v130; // rbx
  __int64 v131; // rdi
  __int64 v132; // r10
  unsigned int v133; // r11d
  unsigned int v134; // r9d
  int v135; // r11d
  bool v136; // cc
  __int64 v137; // rcx
  __int64 v138; // rcx
  __int128 *v139; // r12
  __int64 v140; // rdi
  __int64 v141; // rax
  __int128 v142; // xmm0
  __int128 v143; // xmm1
  _QWORD *v144; // r14
  _QWORD *v145; // rbx
  char v146; // bl
  __int64 v147; // rax
  __int64 v148; // rsi
  __int64 v149; // rbx
  __int64 v150; // r12
  __int64 v151; // r14
  __int64 v152; // rax
  __int64 v153; // rbx
  _QWORD *v154; // r14
  _QWORD *v155; // rsi
  _QWORD *v156; // r15
  _QWORD *v157; // r12
  __int64 v158; // r14
  __int64 v159; // rax
  __int64 v160; // rax
  int v161; // ecx
  __int64 v162; // rcx
  __int64 v163; // rdi
  __int64 v164; // r12
  __int64 v165; // r15
  __int64 v166; // r13
  __int64 v167; // rax
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  void *v170; // rax
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int64 v173; // rax
  _QWORD *v174; // rdi
  __int64 v175; // r15
  __int64 v176; // r14
  __int64 UInt32; // rcx
  unsigned int *v178; // r12
  unsigned __int64 v179; // r13
  int v180; // eax
  __int64 (__fastcall **v181)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v182; // rbx
  unsigned __int64 v183; // rcx
  unsigned int v184; // r13d
  int v185; // ebx
  __int64 v186; // rax
  _QWORD *v187; // rsi
  __int64 v188; // rdx
  char v189; // cl
  volatile signed __int32 *v190; // rbx
  __int64 v191; // rax
  __int64 v192; // rax
  __int128 v193; // xmm0
  __int128 v194; // xmm1
  volatile signed __int32 *v195; // rbx
  __int128 v196; // xmm1
  __int64 v197; // rcx
  __int128 v198; // krD0_16
  __int64 v199; // rax
  __int128 v200; // xmm0
  __int128 v201; // xmm1
  _QWORD *v202; // rbx
  __int64 v203; // rsi
  unsigned __int8 v204; // si
  bool v205; // r14
  _QWORD *v206; // rbx
  _QWORD *v207; // r15
  __int128 *v208; // rax
  __int128 v209; // xmm0
  __int64 v210; // rax
  __int64 v211; // rsi
  __int64 v212; // rdi
  __int64 v213; // r14
  __int64 v214; // rbx
  char v215; // bl
  char v216; // si
  __int64 v217; // r14
  __int64 v218; // rax
  __int128 v219; // xmm1
  _QWORD *v220; // rcx
  volatile signed __int32 *v221; // rdi
  volatile signed __int32 *v222; // rdi
  volatile signed __int32 *v223; // rdi
  __int64 v224; // rax
  __int64 v225; // rdx
  __int64 v226; // rsi
  __int64 v227; // rbx
  __int64 v228; // r12
  __int64 v229; // r15
  _QWORD *v230; // rax
  _QWORD *v231; // rcx
  unsigned __int8 *v233; // rbx
  __int64 v234; // rax
  int v235; // r8d
  unsigned int v236; // ecx
  unsigned __int64 v237; // rdx
  unsigned int v238; // ecx
  __int64 v239; // rax
  __int64 v240; // rax
  __int64 v241; // r14
  void *v242; // [rsp+C8h] [rbp-30h] BYREF
  _QWORD *v243; // [rsp+D0h] [rbp-28h]
  _QWORD *v244; // [rsp+D8h] [rbp-20h]
  __int64 v245; // [rsp+E0h] [rbp-18h]
  __int64 v246; // [rsp+F0h] [rbp-8h]
  _OWORD v247[4]; // [rsp+F8h] [rbp+0h] BYREF
  __int64 v248; // [rsp+138h] [rbp+40h]
  char v249; // [rsp+1A0h] [rbp+A8h]
  int v250; // [rsp+1A8h] [rbp+B0h]
  char v251; // [rsp+1ACh] [rbp+B4h]
  __int128 v252; // [rsp+1B0h] [rbp+B8h]
  __int64 v253; // [rsp+1C0h] [rbp+C8h]
  __int128 v254; // [rsp+1C8h] [rbp+D0h] BYREF
  __int128 v255; // [rsp+1D8h] [rbp+E0h]
  char v256; // [rsp+1E8h] [rbp+F0h]
  __int128 v257; // [rsp+1F8h] [rbp+100h] BYREF
  __int128 v258; // [rsp+208h] [rbp+110h]
  __int128 v259; // [rsp+218h] [rbp+120h] BYREF
  __int128 v260; // [rsp+228h] [rbp+130h]
  __int128 v261; // [rsp+238h] [rbp+140h]
  _BYTE v262[40]; // [rsp+248h] [rbp+150h] BYREF
  int v263; // [rsp+270h] [rbp+178h]
  char v264; // [rsp+274h] [rbp+17Ch]
  __int128 v265; // [rsp+278h] [rbp+180h]
  __int64 v266; // [rsp+288h] [rbp+190h]
  __int128 v267; // [rsp+290h] [rbp+198h]
  int v268; // [rsp+2A0h] [rbp+1A8h]
  char v269; // [rsp+2A8h] [rbp+1B0h]
  __int64 v270; // [rsp+2B0h] [rbp+1B8h]
  char v271; // [rsp+2B8h] [rbp+1C0h]
  __int128 v272; // [rsp+2C8h] [rbp+1D0h] BYREF
  __int128 v273; // [rsp+2D8h] [rbp+1E0h]
  __int128 v274; // [rsp+2E8h] [rbp+1F0h]
  __int128 v275; // [rsp+2F8h] [rbp+200h]
  _BYTE v276[40]; // [rsp+308h] [rbp+210h] BYREF
  __m256i v277; // [rsp+330h] [rbp+238h]
  __int128 v278; // [rsp+350h] [rbp+258h]
  __int128 v279; // [rsp+360h] [rbp+268h]
  __int64 v280; // [rsp+370h] [rbp+278h]
  __int64 v281; // [rsp+378h] [rbp+280h]
  __int128 v282; // [rsp+380h] [rbp+288h]
  __int128 v283; // [rsp+390h] [rbp+298h]
  __int128 v284; // [rsp+3A0h] [rbp+2A8h]
  char v285; // [rsp+3B0h] [rbp+2B8h]
  _DWORD v286[3]; // [rsp+3B1h] [rbp+2B9h]
  __int64 v287; // [rsp+3C0h] [rbp+2C8h]
  unsigned __int8 v288; // [rsp+460h] [rbp+368h]
  unsigned int v289; // [rsp+468h] [rbp+370h]
  __int128 v290; // [rsp+470h] [rbp+378h] BYREF
  __int128 v291; // [rsp+480h] [rbp+388h]
  char v292; // [rsp+490h] [rbp+398h]
  __int64 v293; // [rsp+498h] [rbp+3A0h] BYREF
  __int64 v294; // [rsp+4A0h] [rbp+3A8h]
  __int64 v295; // [rsp+4A8h] [rbp+3B0h]
  __int64 v296; // [rsp+4B0h] [rbp+3B8h]
  __int64 v297; // [rsp+4B8h] [rbp+3C0h]
  __int64 v298; // [rsp+4C0h] [rbp+3C8h]
  __int64 v299; // [rsp+4C8h] [rbp+3D0h]
  __int64 v300; // [rsp+4D0h] [rbp+3D8h]
  _BYTE v301[144]; // [rsp+4D8h] [rbp+3E0h] BYREF
  __int128 v302; // [rsp+578h] [rbp+480h] BYREF
  __int128 v303; // [rsp+588h] [rbp+490h]
  __int128 v304; // [rsp+598h] [rbp+4A0h] BYREF
  __int64 v305; // [rsp+5A8h] [rbp+4B0h]
  unsigned __int64 v306; // [rsp+5B0h] [rbp+4B8h]
  _BYTE v307[40]; // [rsp+5B8h] [rbp+4C0h] BYREF
  char v308; // [rsp+5E0h] [rbp+4E8h]
  __int128 v309; // [rsp+5E8h] [rbp+4F0h] BYREF
  __int128 v310; // [rsp+5F8h] [rbp+500h]
  char v311; // [rsp+608h] [rbp+510h]
  __int64 v312; // [rsp+680h] [rbp+588h] BYREF
  __int64 v313; // [rsp+688h] [rbp+590h]
  __int64 v314; // [rsp+690h] [rbp+598h]
  unsigned __int64 v315; // [rsp+698h] [rbp+5A0h]
  char v316; // [rsp+6A0h] [rbp+5A8h]
  _QWORD *v317; // [rsp+6A8h] [rbp+5B0h]
  __int64 v318; // [rsp+6B0h] [rbp+5B8h]
  __int128 v319; // [rsp+6B8h] [rbp+5C0h]
  __int128 v320; // [rsp+6C8h] [rbp+5D0h] BYREF
  __int128 v321; // [rsp+6D8h] [rbp+5E0h]
  __int128 v322; // [rsp+6E8h] [rbp+5F0h]
  _BYTE v323[48]; // [rsp+6F8h] [rbp+600h] BYREF
  _BYTE v324[24]; // [rsp+728h] [rbp+630h]
  char v325; // [rsp+740h] [rbp+648h]
  __int128 v326; // [rsp+748h] [rbp+650h]
  int v327; // [rsp+758h] [rbp+660h]
  __int64 v328; // [rsp+760h] [rbp+668h]
  __int64 v329; // [rsp+768h] [rbp+670h]
  char v330; // [rsp+7A0h] [rbp+6A8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+7B0h] [rbp+6B8h]
  char v332[160]; // [rsp+7B8h] [rbp+6C0h] BYREF
  unsigned int v333; // [rsp+858h] [rbp+760h] BYREF
  void *v334; // [rsp+860h] [rbp+768h] BYREF
  __int64 v335; // [rsp+868h] [rbp+770h]
  __int64 v336; // [rsp+870h] [rbp+778h]
  unsigned __int64 v337; // [rsp+878h] [rbp+780h]
  char v338; // [rsp+880h] [rbp+788h]
  __int64 v339; // [rsp+888h] [rbp+790h]
  __int64 v340; // [rsp+890h] [rbp+798h]
  _BYTE v341[40]; // [rsp+898h] [rbp+7A0h] BYREF
  __int128 v342; // [rsp+8C0h] [rbp+7C8h]
  __int128 v343; // [rsp+8D0h] [rbp+7D8h]
  __int128 v344; // [rsp+8E0h] [rbp+7E8h]
  __int128 v345; // [rsp+8F0h] [rbp+7F8h]
  __int16 v346; // [rsp+900h] [rbp+808h]
  int v347; // [rsp+902h] [rbp+80Ah]
  __int16 v348; // [rsp+906h] [rbp+80Eh]
  _QWORD v349[3]; // [rsp+908h] [rbp+810h]
  __int128 v350; // [rsp+920h] [rbp+828h]
  __int128 v351; // [rsp+930h] [rbp+838h]
  char v352; // [rsp+940h] [rbp+848h]
  char v353[7]; // [rsp+941h] [rbp+849h]
  char v354; // [rsp+948h] [rbp+850h]
  __int64 v355; // [rsp+950h] [rbp+858h]
  _BYTE v356[7]; // [rsp+958h] [rbp+860h]
  _BYTE v357[7]; // [rsp+960h] [rbp+868h]
  int v358; // [rsp+968h] [rbp+870h]
  __int16 v359; // [rsp+96Ch] [rbp+874h]
  int v360; // [rsp+970h] [rbp+878h]
  __int16 v361; // [rsp+974h] [rbp+87Ch]
  __int16 v362; // [rsp+976h] [rbp+87Eh]
  _QWORD *v363; // [rsp+978h] [rbp+880h]
  unsigned __int8 v364; // [rsp+985h] [rbp+88Dh]
  char v365; // [rsp+986h] [rbp+88Eh]
  char v366; // [rsp+987h] [rbp+88Fh]
  __int64 v367; // [rsp+988h] [rbp+890h]
  __int128 v368; // [rsp+990h] [rbp+898h]

  *(_QWORD *)&v368 = -2i64;
  v317 = a2;
  v2 = a1;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v242, *(_BYTE *)(a1[1] + 30i64));
  v363 = v2;
  if ( (_BYTE)v246 == 1 )
  {
    v323[40] = 1;
    *(_DWORD *)v323 = (_DWORD)v242;
    goto LABEL_336;
  }
  if ( *((_BYTE *)v2 + 72) == 1 && (*((_BYTE *)v2 + 65) & 0x10) != 0 )
  {
    *(_OWORD *)v323 = 0i64;
    v16 = v2[7];
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v17 = v2[7];
    }
    else
    {
      v17 = 0i64;
    }
    v26 = (void *)v2[6];
    v323[40] = 1;
    v308 = 1;
LABEL_311:
    *(_OWORD *)v323 = 0i64;
    goto LABEL_313;
  }
  v3 = v2 + 2;
  if ( *((_BYTE *)v2 + 40) == 1 && (~*(_DWORD *)v3 & 0x1040) == 0 )
  {
    v341[4] = *((_BYTE *)v2 + 20);
    *(_DWORD *)v341 = *(_DWORD *)v3;
    *(_OWORD *)&v341[8] = 0i64;
    v4 = v2[4];
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      v5 = v2[4];
    }
    else
    {
      v5 = 0i64;
    }
    v23 = v2[3];
    *(_QWORD *)&v341[8] = v23;
    *(_QWORD *)&v341[16] = v5;
    LOBYTE(v342) = 1;
    goto LABEL_57;
  }
  v334 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v334, v247, *(unsigned int *)(v2[1] + 8i64), 4160i64);
  v341[32] = v247[2];
  if ( LOBYTE(v247[2]) == 1 )
  {
    v6 = *((_QWORD *)&v247[0] + 1);
    v7 = *(void **)&v247[0];
    v247[0] = 0i64;
  }
  else
  {
    v8 = v247[1];
    v6 = *((_QWORD *)&v247[0] + 1);
    memset((char *)v247 + 8, 0, 24);
    *(_OWORD *)&v341[16] = v8;
    v7 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v341 = v7;
  *(_QWORD *)&v341[8] = v6;
  sub_7FF61F3E5FD0(v247);
  if ( !v341[32] )
  {
    LODWORD(v259) = 75;
    LODWORD(v290) = -1514273378;
    *(_QWORD *)&v272 = 0i64;
    *(_QWORD *)v301 = &v272;
    v301[8] = 3;
    *(_QWORD *)&v301[16] = &v290;
    *(_QWORD *)&v301[24] = &v259;
    sub_7FF61F225AF0(v301);
    if ( !(_QWORD)v272 )
    {
      sub_7FF61F2259B0(v301, "NOT FOUND");
      sub_7FF61F7EAA78(v301, &_TI2_AVlogic_error_std__);
LABEL_408:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    BYTE8(v309) = -127;
    *(_QWORD *)&v309 = &unk_7FF61F98A598;
    LOBYTE(v310) = 3;
    *((_QWORD *)&v310 + 1) = v272;
    sub_7FF61F225100(v247, v341, &v309);
    v14 = *(_OWORD *)((char *)v247 + 8);
    v15 = *(_OWORD *)((char *)&v247[1] + 8);
    memset((char *)v247 + 8, 0, 32);
    *(_OWORD *)&v323[8] = v14;
    *(_OWORD *)&v323[24] = v15;
    *(_QWORD *)v323 = &unk_7FF61F98A590;
    v323[40] = 0;
    *(_QWORD *)&v247[0] = &unk_7FF61F98AA68;
    *(_QWORD *)&v309 = &unk_7FF61F98A598;
    if ( *((_QWORD *)&v310 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v310 + 1))(*((_QWORD *)&v310 + 1), 1i64);
    sub_7FF61F3E5FD0(v341);
    goto LABEL_31;
  }
  v9 = *(volatile signed __int32 **)&v341[8];
  v10 = *(_QWORD *)v341;
  v272 = *(_OWORD *)v341;
  *(_OWORD *)v341 = 0i64;
  sub_7FF61F3E5FD0(v341);
  if ( byte_7FF61FA5B8E8 )
    JUMPOUT(0x7FF61F416C48i64);
  v11 = sub_7FF62018B603(&word_7FF61FA5B8F0);
  __addfsbyte(v11, v11);
  if ( !v12 )
  {
    (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v10 + 56i64))(
      v10,
      v247,
      26i64,
      &v309,
      8i64,
      0i64);
    v341[32] = v247[2];
    if ( !LOBYTE(v247[2]) )
    {
      *(_QWORD *)v341 = &unk_7FF61F98AA68;
      v27 = (__int64 *)*((_QWORD *)&v247[1] + 1);
      v28 = *(__int64 **)&v247[1];
      *(_QWORD *)&v341[8] = *((_QWORD *)&v247[0] + 1);
      *(_OWORD *)&v341[16] = v247[1];
      v29 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v29 + 8) = 1;
      *(_DWORD *)(v29 + 16) = -418917238;
      *(_WORD *)(v29 + 20) = 74;
      *(_QWORD *)v29 = &unk_7FF61F98AA70;
      *(_QWORD *)&v247[0] = v29;
      if ( v28 == v27 )
      {
        sub_7FF61F225570(&v341[8], v28, v247);
      }
      else
      {
        *(_QWORD *)&v247[0] = 0i64;
        *v28 = v29;
        *(_QWORD *)&v341[16] += 8i64;
      }
      if ( *(_QWORD *)&v247[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v247[0])(*(_QWORD *)&v247[0], 1i64);
      v301[32] = 0;
      *(_QWORD *)v301 = &unk_7FF61F98AA68;
      *(_OWORD *)&v301[8] = *(_OWORD *)&v341[8];
      *(_QWORD *)&v301[24] = *(_QWORD *)&v341[24];
      LODWORD(v290) = 81;
      LODWORD(v312) = -1514273378;
      *(_QWORD *)&v259 = 0i64;
      *(_QWORD *)&v247[0] = &v259;
      BYTE8(v247[0]) = 3;
      *(_QWORD *)&v247[1] = &v312;
      *((_QWORD *)&v247[1] + 1) = &v290;
      sub_7FF61F225AF0(v247);
      if ( !(_QWORD)v259 )
      {
        sub_7FF61F2259B0(v247, "NOT FOUND");
        sub_7FF61F7EAA78(v247, &_TI2_AVlogic_error_std__);
LABEL_413:
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
      BYTE8(v309) = -127;
      *(_QWORD *)&v309 = &unk_7FF61F98A598;
      LOBYTE(v310) = 3;
      *((_QWORD *)&v310 + 1) = v259;
      sub_7FF61F225100(v341, v301, &v309);
      v142 = *(_OWORD *)&v341[8];
      v143 = *(_OWORD *)&v341[24];
      memset(&v341[8], 0, 32);
      *(_OWORD *)&v323[8] = v142;
      *(_OWORD *)&v323[24] = v143;
      *(_QWORD *)v323 = &unk_7FF61F98A590;
      v323[40] = 0;
      *(_QWORD *)v341 = &unk_7FF61F98AA68;
      *(_QWORD *)&v309 = &unk_7FF61F98A598;
      if ( *((_QWORD *)&v310 + 1) )
        (***((void (__fastcall ****)(_QWORD, __int64))&v310 + 1))(*((_QWORD *)&v310 + 1), 1i64);
      if ( (v301[32] & 1) == 0 )
      {
        *(_QWORD *)v301 = &unk_7FF61F98AA68;
        v144 = *(_QWORD **)&v301[8];
        if ( *(_QWORD *)&v301[8] )
        {
          v145 = *(_QWORD **)&v301[16];
          if ( *(_QWORD *)&v301[8] != *(_QWORD *)&v301[16] )
          {
            do
            {
              if ( *v144 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v144)(*v144, 1i64);
              ++v144;
            }
            while ( v144 != v145 );
            v144 = *(_QWORD **)&v301[8];
          }
          if ( *(_QWORD *)&v301[24] - (_QWORD)v144 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v144 - *(v144 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v144 = (_QWORD *)*(v144 - 1);
          }
          sub_7FF61F55F4AC(v144);
          v9 = (volatile signed __int32 *)*((_QWORD *)&v272 + 1);
        }
      }
      goto LABEL_27;
    }
    v13 = (_QWORD)v309 != 0i64;
    if ( !v9 )
      goto LABEL_17;
LABEL_25:
    _InterlockedIncrement(v9 + 2);
    v9 = (volatile signed __int32 *)*((_QWORD *)&v272 + 1);
    v10 = v272;
    goto LABEL_26;
  }
  v13 = 0;
  if ( v9 )
    goto LABEL_25;
LABEL_17:
  v9 = 0i64;
LABEL_26:
  *(_DWORD *)v323 = 4160;
  v323[4] = v13;
  *(_QWORD *)&v323[8] = v10;
  *(_QWORD *)&v323[16] = v9;
  v323[40] = 1;
LABEL_27:
  v2 = v363;
  if ( v9 )
  {
    if ( !_InterlockedDecrement(v9 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( !_InterlockedDecrement(v9 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8i64))(v9);
    }
  }
LABEL_31:
  if ( !v323[40] )
  {
    v21 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v21 + 8) = -123;
    *(_DWORD *)(v21 + 16) = -1762063649;
    *(_WORD *)(v21 + 20) = 214;
    *(_QWORD *)v21 = &unk_7FF61F993278;
    v301[8] = -123;
    *(_QWORD *)v301 = &unk_7FF61F993860;
    v301[16] = 0;
    *(_QWORD *)&v301[24] = v21;
    sub_7FF61F3E6B90(v247, v301);
    v22 = *(_OWORD *)((char *)&v247[1] + 8);
    v23 = *((_QWORD *)&v247[0] + 1);
    v5 = *(_QWORD *)&v247[1];
    memset((char *)v247 + 8, 0, 32);
    *(_QWORD *)&v341[8] = v23;
    *(_QWORD *)&v341[16] = v5;
    *(_OWORD *)&v341[24] = v22;
    *(_QWORD *)v341 = &unk_7FF61F993858;
    LOBYTE(v342) = 0;
    *(_QWORD *)&v247[0] = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v301[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v301[24])(*(_QWORD *)&v301[24], 1i64);
    sub_7FF61F216BD0(v323);
    v277.m256i_i8[0] = 0;
    v24 = *(_OWORD *)&v341[24];
    memset(&v341[8], 0, 32);
    *(_OWORD *)&v276[24] = v24;
    *(_QWORD *)v276 = &unk_7FF61F993858;
    goto LABEL_58;
  }
  v18 = *((_BYTE *)v2 + 40);
  *((_BYTE *)v3 + 4) = v323[4];
  *(_DWORD *)v3 = *(_DWORD *)v323;
  v19 = v2 + 3;
  if ( v18 == 1 )
  {
    if ( *(_QWORD *)&v323[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v323[16] + 8i64));
      v20 = *(_QWORD *)&v323[16];
    }
    else
    {
      v20 = 0i64;
    }
    v30 = v363;
    v363[3] = *(_QWORD *)&v323[8];
    v31 = (volatile signed __int32 *)v30[4];
    v30[4] = v20;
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
    if ( *(_QWORD *)&v323[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v323[16] + 8i64));
      v25 = *(_QWORD *)&v323[16];
    }
    else
    {
      v25 = 0i64;
    }
    v32 = v363;
    v363[3] = *(_QWORD *)&v323[8];
    v32[4] = v25;
    *((_BYTE *)v32 + 40) = 1;
  }
  v341[4] = *((_BYTE *)v3 + 4);
  *(_DWORD *)v341 = *(_DWORD *)v3;
  *(_OWORD *)&v341[8] = 0i64;
  v33 = v363;
  v34 = v363[4];
  if ( v34 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
    v5 = v33[4];
  }
  else
  {
    v5 = 0i64;
  }
  v23 = *(_QWORD *)v19;
  *(_QWORD *)&v341[8] = v23;
  *(_QWORD *)&v341[16] = v5;
  LOBYTE(v342) = 1;
  sub_7FF61F216BD0(v323);
LABEL_57:
  v277.m256i_i8[0] = 1;
  v276[4] = v341[4];
  *(_DWORD *)v276 = *(_DWORD *)v341;
  *(_OWORD *)&v276[8] = 0i64;
  *(_OWORD *)&v341[8] = 0i64;
LABEL_58:
  *(_QWORD *)&v276[8] = v23;
  *(_QWORD *)&v276[16] = v5;
  sub_7FF61F387EE0(v341);
  if ( !v277.m256i_i8[0] )
  {
    v53 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v53 + 8) = 1;
    *(_DWORD *)(v53 + 16) = -1762063649;
    *(_WORD *)(v53 + 20) = 225;
    *(_QWORD *)v53 = &unk_7FF61F98AA70;
    *(_QWORD *)v323 = v53;
    if ( *(_QWORD *)&v276[16] == *(_QWORD *)&v276[24] )
    {
      sub_7FF61F225570(&v276[8], *(_QWORD *)&v276[16], v323);
    }
    else
    {
      *(_QWORD *)v323 = 0i64;
      **(_QWORD **)&v276[16] = v53;
      *(_QWORD *)&v276[16] += 8i64;
    }
    if ( *(_QWORD *)v323 )
      (***(void (__fastcall ****)(_QWORD, __int64))v323)(*(_QWORD *)v323, 1i64);
    v56 = *(_OWORD *)&v276[8];
    v57 = *(_OWORD *)&v276[24];
    memset(&v276[8], 0, 32);
    *(_OWORD *)&v323[8] = v56;
    *(_OWORD *)&v323[24] = v57;
    *(_QWORD *)v323 = &unk_7FF61F993858;
    v323[40] = 0;
    sub_7FF61F387EE0(v276);
    goto LABEL_309;
  }
  v251 = v276[4];
  v250 = *(_DWORD *)v276;
  v252 = *(_OWORD *)&v276[8];
  *(_OWORD *)&v276[8] = 0i64;
  sub_7FF61F387EE0(v276);
  v35 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v36 = g_SSN_NtDuplicateObject;
    v37 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v323) % 0x1Fu;
    v38 = -20484810 << v37;
    v39 = 0xFF63B69B >> ~v37;
    v40 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v323);
    v41 = v38 | v39;
    v42 = (v36 ^ ((0x17C345CDu >> (v41 % 0x1F)) | (797346715 << ((v41 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v41 % 0x1F)) | (0x3EED62EDu >> ((v41 % 0x1F) ^ 0x1F)));
    v43 = ((unsigned int)(445198071 * *v40) >> (v41 % 0x1F + 1)) | ((445198071 * *v40) << ((v41 % 0x1F) ^ 0x1F));
    v44 = v43 % 0xA - 7;
    if ( v43 % 0xA < 7 )
      v44 = v43 % 0xA + 3;
    v45 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v44 + 101))(v42, v43, v323);
    v46 = (v45 >> (v43 % 0x1F + 1)) | (v45 << ~(v43 % 0x1F));
    v47 = v41 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v323));
    v48 = v47 % 0xA - 7;
    if ( v47 % 0xA < 7 )
      v48 = v47 % 0xA + 3;
    v49 = v47 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v48 + 101))(v46, v47, v276);
    v50 = (1161068838 << (v41 % 0x1F)) | (0x229A4093u >> ((v41 % 0x1F) ^ 0x1F));
    v51 = v50 % 0xA - 7;
    if ( v50 % 0xA < 7 )
      v51 = v50 % 0xA + 3;
    v52 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v51 + 101))(v49, v50, v323) - v50;
  }
  else
  {
    v52 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  }
  v54 = v363;
  if ( v52 )
  {
    if ( (v35 & 1) != 0 )
    {
      v55 = 0i64;
      goto LABEL_274;
    }
    v58 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v323);
    v59 = (-20484810 << (1233210801 * *v58 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v58 % 0x1Fu));
    v60 = (v59 % 0x1F) ^ 0x1F;
    v62 = 101i64;
    if ( ((1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v62 = ((1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v61 = (1161068838 << (v59 % 0x1F)) | (0x229A4093u >> ((v59 % 0x1F) ^ 0x1F));
    v63 = qword_7FF61FA4C638[v62]((unsigned int)(v61 + v52), v61, v276);
    v64 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v323);
    v65 = v59 ^ (1861206045 * *v64);
    v66 = v65 ^ v63;
    v67 = (v59 ^ (1861206045 * *v64)) % 0xA;
    v68 = 101i64;
    if ( v67 != 9 )
      v68 = v67 + 102;
    v69 = qword_7FF61FA4C638[v68](v66, v65, v323);
    v70 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v323);
    v71 = ((unsigned int)(445198071 * *v70) >> (v59 % 0x1F + 1)) | ((445198071 * *v70) << v60);
    v72 = (v69 << ((unsigned int)v71 % 0x1F + 1)) | (v69 >> ~((unsigned int)v71 % 0x1F));
    v73 = 101i64;
    if ( (unsigned int)v71 % 0xA != 9 )
      v73 = (unsigned int)v71 % 0xA + 102;
    g_SSN_NtDuplicateObject = (((2111489498 << (v59 % 0x1F)) | (0x3EED62EDu >> v60))
                             + (unsigned int)qword_7FF61FA4C638[v73](v72, v71, v323)) ^ ((0x17C345CDu >> (v59 % 0x1F)) | (797346715 << v60)) | 0x100000000i64;
    v55 = 0i64;
    goto LABEL_273;
  }
  if ( qword_7FF61FA5C690 )
  {
    v55 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v52 = 0;
    goto LABEL_274;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v301, &Flink[-1], 152i64);
  sub_7FF61F871010(&v309, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v323[8] = Flink;
  v76 = &v309;
  sub_7FF61F871010(&v323[16], v301, 152i64);
  v330 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v332, &v309, 152i64);
  v332[152] = 1;
  v333 = 0;
  sub_7FF62022E984(0i64, &v333, 0i64);
  sub_7FF61F871010(v276, v323, 352i64);
  v289 = v333;
  v78 = *(_QWORD *)&v276[8];
  v253 = *(_QWORD *)v276;
  v319 = *(_OWORD *)&v276[16];
  v340 = *(_QWORD *)&v276[32];
  *(__m256i *)v323 = v277;
  *(_OWORD *)&v323[32] = v278;
  *(_OWORD *)v324 = v279;
  LODWORD(v79) = (unsigned __int16)v280;
  v360 = *(_DWORD *)((char *)&v280 + 2);
  v361 = HIWORD(v280);
  v355 = v281;
  *(_OWORD *)&v301[32] = v284;
  *(_OWORD *)&v301[16] = v283;
  *(_OWORD *)v301 = v282;
  v80 = v285;
  *(_DWORD *)&v356[3] = *(_DWORD *)((char *)v286 + 3);
  *(_DWORD *)v356 = v286[0];
  v81 = v287;
  v82 = (__int128 *)v288;
  v364 = v288;
LABEL_87:
  v365 = (unsigned __int8)v82 & (v78 != v81);
  v294 = (unsigned __int16)v79;
  v339 = (unsigned __int16)v79 >> 1;
  v300 = (unsigned __int16)v79 & 0xFFFE;
  LODWORD(v367) = v79;
  v318 = v78;
  while ( 1 )
  {
    if ( (v80 & 1) != 0 )
    {
      if ( v78 == v81 )
        goto LABEL_214;
      v292 = 0;
      v311 = 0;
      if ( (unsigned __int16)v79 >= 2u )
      {
        v320 = 0i64;
        *(_QWORD *)&v321 = 0i64;
        *((_QWORD *)&v321 + 1) = 7i64;
        if ( (unsigned __int16)v79 <= 0xFu )
        {
          v366 = v80;
          v91 = v79;
          v79 = v81;
          v92 = v76;
          v93 = v339;
          *(_QWORD *)&v321 = v339;
          sub_7FF61F8716B0(&v320, 0i64);
          *((_WORD *)&v320 + v93) = 0;
          v76 = v92;
          v81 = v79;
          LOWORD(v79) = v91;
          v80 = v366;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v320, v339, (_DWORD)v82, v339, 0);
        }
        v94 = &v320;
        if ( *((_QWORD *)&v321 + 1) >= 8ui64 )
          v94 = (__int128 *)v320;
        sub_7FF61F871010(v94, v355, v294);
        v85 = *((_QWORD *)&v320 + 1);
        v86 = (void *)v320;
        v83 = *((_QWORD *)&v321 + 1);
        v84 = v321;
      }
      else
      {
        v83 = 7i64;
        v84 = 0i64;
        v85 = 0i64;
        v86 = 0i64;
      }
      v334 = v86;
      v335 = v85;
      v336 = v84;
      v337 = v83;
      v338 = 1;
      sub_7FF61F24DE70(v76, &v334);
      if ( v338 == 1 && v337 >= 8 )
      {
        v95 = v334;
        if ( 2 * v337 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v334 - *((_QWORD *)v334 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v95 = (void *)*((_QWORD *)v334 - 1);
        }
        sub_7FF61F55F4AC(v95);
      }
      v89 = *((_QWORD *)&v309 + 1);
      v90 = v309;
      v87 = *((_QWORD *)&v310 + 1);
      v88 = v310;
    }
    else
    {
      if ( !v365 )
      {
LABEL_214:
        v146 = 1;
        goto LABEL_216;
      }
      v292 = 0;
      v87 = 7i64;
      v88 = 0i64;
      v89 = 0i64;
      v90 = 0i64;
    }
    v312 = v90;
    v313 = v89;
    v314 = v88;
    v315 = v87;
    v316 = 1;
    sub_7FF61F24DE70(&v290, &v312);
    if ( v316 == 1 && v315 >= 8 )
    {
      v96 = v312;
      if ( 2 * v315 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v312 - 8 - *(_QWORD *)(v312 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v96 = *(_QWORD *)(v312 - 8);
      }
      sub_7FF61F55F4AC(v96);
    }
    v97 = v81;
    v303 = v291;
    v302 = v290;
    v98 = &v302;
    if ( *((_QWORD *)&v291 + 1) >= 8ui64 )
      v98 = (__int128 *)v302;
    if ( (_QWORD)v291 )
    {
      v99 = (__int128 *)((char *)v98 + 2 * v291);
      v100 = v98;
      do
      {
        *(_WORD *)v100 = sub_7FF61F842EE4(*(unsigned __int16 *)v98);
        v98 = (__int128 *)((char *)v98 + 2);
        v100 = (__int128 *)((char *)v100 + 2);
      }
      while ( v98 != v99 );
      LOWORD(v79) = v367;
      if ( (_QWORD)v303 )
      {
        v101 = *((_QWORD *)&v303 + 1);
        v102 = &v302;
        if ( *((_QWORD *)&v303 + 1) >= 8ui64 )
          v102 = (__int128 *)v302;
        LODWORD(v82) = -1;
        v77 = 0i64;
        do
        {
          v103 = *((unsigned __int16 *)v102 + v77);
          v104 = dword_7FF61F992E40[(unsigned __int8)(v103 ^ (unsigned __int8)v82)] ^ ((unsigned int)v82 >> 8) ^ 0xFEA1C0DE;
          v105 = dword_7FF61F992E40[(v103 >> 8) ^ (unsigned __int8)v104] ^ (v104 >> 8);
          v82 = (__int128 *)(v105 ^ 0xFEA1C0DE);
          ++v77;
        }
        while ( (_QWORD)v303 != v77 );
        if ( v105 == 656884054 )
        {
          v275 = *(_OWORD *)v324;
          v274 = *(_OWORD *)&v323[32];
          v273 = *(_OWORD *)&v323[16];
          v272 = *(_OWORD *)v323;
          v358 = v360;
          v359 = v361;
          v259 = *(_OWORD *)v301;
          v260 = *(_OWORD *)&v301[16];
          v261 = *(_OWORD *)&v301[32];
          *(_DWORD *)&v357[3] = *(_DWORD *)&v356[3];
          *(_DWORD *)v357 = *(_DWORD *)v356;
          v106 = 1;
          v296 = v340;
          v297 = *((_QWORD *)&v319 + 1);
          v298 = v319;
          v299 = v318;
          v362 = v367;
          v295 = v355;
          v81 = v97;
          goto LABEL_191;
        }
      }
    }
    LOBYTE(v322) = 0;
    v292 = 0;
    if ( (v80 & 1) == 0 )
    {
      v111 = 7i64;
      v112 = 0i64;
      v113 = 0i64;
      v114 = 0i64;
      v81 = v97;
      goto LABEL_140;
    }
    v311 = 0;
    if ( (unsigned __int16)v79 < 2u )
    {
      v107 = 7i64;
      v108 = 0i64;
      v109 = 0i64;
      v110 = 0i64;
      v81 = v97;
      goto LABEL_133;
    }
    v304 = 0i64;
    v305 = 0i64;
    v306 = 7i64;
    if ( (unsigned __int16)v79 <= 0xFu )
    {
      v139 = v76;
      v140 = v339;
      v305 = v339;
      v115 = &v304;
      sub_7FF61F8716B0(&v304, 0i64);
      *((_WORD *)&v304 + v140) = 0;
      v76 = v139;
      v81 = v97;
      if ( v306 < 8 )
        goto LABEL_132;
LABEL_131:
      v115 = (__int128 *)v304;
      goto LABEL_132;
    }
    v115 = &v304;
    sub_7FF61F220190((unsigned int)&v304, v339, (_DWORD)v82, v339, 0);
    v81 = v97;
    if ( v306 >= 8 )
      goto LABEL_131;
LABEL_132:
    sub_7FF61F871010(v115, v355, v294);
    v109 = *((_QWORD *)&v304 + 1);
    v110 = (void *)v304;
    v108 = v305;
    v107 = v306;
LABEL_133:
    v334 = v110;
    v335 = v109;
    v336 = v108;
    v337 = v107;
    v338 = 1;
    sub_7FF61F24DE70(v76, &v334);
    if ( v338 == 1 && v337 >= 8 )
    {
      v116 = v334;
      if ( 2 * v337 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v334 - *((_QWORD *)v334 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v116 = (void *)*((_QWORD *)v334 - 1);
      }
      sub_7FF61F55F4AC(v116);
    }
    v113 = *((_QWORD *)&v309 + 1);
    v114 = v309;
    v111 = *((_QWORD *)&v310 + 1);
    v112 = v310;
LABEL_140:
    v312 = v114;
    v313 = v113;
    v314 = v112;
    v315 = v111;
    v316 = 1;
    sub_7FF61F24DE70(&v290, &v312);
    if ( v316 == 1 && v315 >= 8 )
    {
      v118 = v312;
      if ( 2 * v315 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v312 - 8 - *(_QWORD *)(v312 - 8)) >= 0x20 )
          goto LABEL_413;
        v118 = *(_QWORD *)(v312 - 8);
      }
      sub_7FF61F55F4AC(v118);
    }
    v310 = v291;
    v309 = v290;
    if ( !(_QWORD)v291 )
      goto LABEL_150;
    v119 = v76;
    if ( *((_QWORD *)&v310 + 1) >= 8ui64 )
      v119 = (__int128 *)v309;
    v120 = (char *)v119 + 2 * v291;
    LOWORD(v117) = 46;
    v121 = sub_7FF61F579240(v119, v120, v117);
    v122 = v121 != (_QWORD)v120;
    v123 = v121 - (_QWORD)v119;
    if ( v123 != -2 && v122 )
    {
      sub_7FF61F24E070(&v257, v76, 0i64, v123 >> 1);
      if ( *((_QWORD *)&v310 + 1) >= 8ui64 )
      {
        v137 = v309;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v310 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v309 - 8 - *(_QWORD *)(v309 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v137 = *(_QWORD *)(v309 - 8);
        }
        sub_7FF61F55F4AC(v137);
      }
    }
    else
    {
LABEL_150:
      v258 = v310;
      v257 = v309;
    }
    v254 = v257;
    v255 = v258;
    *(_QWORD *)&v258 = 0i64;
    *((_QWORD *)&v258 + 1) = 7i64;
    LOWORD(v257) = 0;
    v256 = 1;
    sub_7FF61F24DE70(&v320, &v254);
    if ( v256 == 1 )
    {
      if ( *((_QWORD *)&v255 + 1) >= 8ui64 )
      {
        v124 = v254;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v255 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v254 - 8 - *(_QWORD *)(v254 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v124 = *(_QWORD *)(v254 - 8);
        }
        sub_7FF61F55F4AC(v124);
      }
      *(_QWORD *)&v255 = 0i64;
      *((_QWORD *)&v255 + 1) = 7i64;
      LOWORD(v254) = 0;
    }
    if ( *((_QWORD *)&v258 + 1) >= 8ui64 )
    {
      v125 = v257;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v258 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v257 - 8 - *(_QWORD *)(v257 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v125 = *(_QWORD *)(v257 - 8);
      }
      sub_7FF61F55F4AC(v125);
    }
    v310 = v321;
    v309 = v320;
    v126 = *((_QWORD *)&v321 + 1);
    v127 = v320;
    v128 = v76;
    if ( *((_QWORD *)&v321 + 1) >= 8ui64 )
      v128 = (__int128 *)v320;
    if ( !(_QWORD)v321 )
    {
      v106 = 0;
      v136 = *((_QWORD *)&v321 + 1) <= 7ui64;
      goto LABEL_183;
    }
    v129 = v76;
    v130 = 2 * v321;
    v131 = 0i64;
    do
    {
      *(_WORD *)((char *)v128 + v131) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v128 + v131));
      v131 += 2i64;
    }
    while ( v130 != v131 );
    v127 = v309;
    v126 = *((_QWORD *)&v310 + 1);
    if ( !(_QWORD)v310 )
    {
      v106 = 0;
      v136 = *((_QWORD *)&v310 + 1) <= 7ui64;
      v76 = v129;
      v81 = v97;
LABEL_183:
      LOWORD(v79) = v367;
      if ( !v136 )
        goto LABEL_186;
      goto LABEL_190;
    }
    v82 = v129;
    if ( *((_QWORD *)&v310 + 1) >= 8ui64 )
      v82 = (__int128 *)v309;
    LODWORD(v77) = -1;
    v132 = 0i64;
    LOWORD(v79) = v367;
    do
    {
      v133 = *((unsigned __int16 *)v82 + v132);
      v134 = dword_7FF61F992E40[(unsigned __int8)(v133 ^ v77)] ^ ((unsigned int)v77 >> 8) ^ 0xFEA1C0DE;
      v135 = dword_7FF61F992E40[(v133 >> 8) ^ (unsigned __int8)v134] ^ (v134 >> 8);
      v77 = v135 ^ 0xFEA1C0DE;
      ++v132;
    }
    while ( (_QWORD)v310 != v132 );
    if ( v135 == 656884054 )
    {
      v275 = *(_OWORD *)v324;
      v274 = *(_OWORD *)&v323[32];
      v273 = *(_OWORD *)&v323[16];
      v272 = *(_OWORD *)v323;
      v358 = v360;
      v359 = v361;
      v259 = *(_OWORD *)v301;
      v260 = *(_OWORD *)&v301[16];
      v261 = *(_OWORD *)&v301[32];
      v82 = (__int128 *)*(unsigned int *)&v356[3];
      *(_DWORD *)&v357[3] = *(_DWORD *)&v356[3];
      *(_DWORD *)v357 = *(_DWORD *)v356;
      v106 = 1;
      v295 = v355;
      v362 = v367;
      v299 = v318;
      v297 = *((_QWORD *)&v319 + 1);
      v298 = v319;
      v296 = v340;
      v76 = v129;
      v81 = v97;
      if ( *((_QWORD *)&v310 + 1) > 7ui64 )
        goto LABEL_186;
    }
    else
    {
      v106 = 0;
      v76 = v129;
      v81 = v97;
      if ( *((_QWORD *)&v310 + 1) >= 8ui64 )
      {
LABEL_186:
        if ( (unsigned __int64)(2 * v126 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v127 - 8 - *(_QWORD *)(v127 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v127 = *(_QWORD *)(v127 - 8);
        }
        sub_7FF61F55F4AC(v127);
      }
    }
LABEL_190:
    v101 = *((_QWORD *)&v303 + 1);
LABEL_191:
    v78 = v318;
    if ( v101 >= 8 )
    {
      v138 = v302;
      if ( 2 * v101 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v302 - 8 - *(_QWORD *)(v302 - 8)) >= 0x20 )
          goto LABEL_408;
        v138 = *(_QWORD *)(v302 - 8);
      }
      sub_7FF61F55F4AC(v138);
    }
    if ( v106 )
      break;
    v82 = (__int128 *)v364;
    if ( (v80 & 1) != 0 )
    {
      v319 = *(_OWORD *)(v340 - 16);
      v141 = *(_QWORD *)v340;
      *(_OWORD *)v324 = *(_OWORD *)(v340 + 56);
      *(_OWORD *)&v323[32] = *(_OWORD *)(v340 + 40);
      *(_OWORD *)&v323[16] = *(_OWORD *)(v340 + 24);
      *(_OWORD *)v323 = *(_OWORD *)(v340 + 8);
      LODWORD(v79) = *(unsigned __int16 *)(v340 + 72);
      v361 = *(_WORD *)(v340 + 78);
      v360 = *(_DWORD *)(v340 + 74);
      v355 = *(_QWORD *)(v340 + 80);
      *(_OWORD *)&v301[16] = *(_OWORD *)(v340 + 104);
      *(_OWORD *)&v301[32] = *(_OWORD *)(v340 + 120);
      *(_OWORD *)v301 = *(_OWORD *)(v340 + 88);
      v78 = v340;
      v340 = v141;
      goto LABEL_87;
    }
  }
  v146 = 0;
LABEL_216:
  if ( v289 )
    ((void (__fastcall __noreturn *)(_QWORD, _QWORD, __int128 *, __int64))((char *)&loc_7FF62030E9EF + 1))(
      0i64,
      v289,
      v82,
      v77);
  if ( v146 )
  {
    v147 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v147 + 8) = 32;
    *(_DWORD *)(v147 + 16) = 1780122670;
    *(_WORD *)(v147 + 20) = 280;
    *(_QWORD *)v147 = &unk_7FF61F98AEE0;
    v301[8] = 32;
    *(_QWORD *)v301 = &unk_7FF61F98AEF0;
    v301[16] = 0;
    *(_QWORD *)&v301[24] = v147;
    sub_7FF61F24DD60(v276, v301);
    v148 = *(_QWORD *)&v276[24];
    v149 = *(_QWORD *)&v276[32];
    v150 = *(_QWORD *)&v276[8];
    v151 = *(_QWORD *)&v276[16];
    memset(&v276[8], 0, 32);
    *(_QWORD *)v323 = &unk_7FF61F98AF00;
    memset(&v323[8], 0, 32);
    sub_7FF61F289F10(v323);
    sub_7FF61F21FAE0(v276);
    *(_QWORD *)v301 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v301[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v301[24])(*(_QWORD *)&v301[24], 1i64);
    v354 = 0;
    *(_QWORD *)&v341[8] = v150;
    *(_QWORD *)&v341[16] = v151;
    *(_QWORD *)&v341[24] = v148;
    *(_QWORD *)v341 = &unk_7FF61F98AF00;
    *(_QWORD *)&v341[32] = v149;
    v152 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v152 + 8) = 1;
    *(_DWORD *)(v152 + 16) = 1273154644;
    *(_WORD *)(v152 + 20) = 21;
    *(_QWORD *)v152 = &unk_7FF61F98AA70;
    *(_QWORD *)v323 = v152;
    sub_7FF61F28A0E0(&v341[8], v323);
    if ( *(_QWORD *)v323 )
      (***(void (__fastcall ****)(_QWORD, __int64))v323)(*(_QWORD *)v323, 1i64);
    v153 = *(_QWORD *)&v341[24];
    v154 = *(_QWORD **)&v341[8];
    v155 = *(_QWORD **)&v341[16];
    memset(&v341[8], 0, 32);
    *(_QWORD *)v323 = &unk_7FF61F98AF00;
    memset(&v323[8], 0, 32);
    sub_7FF61F289F10(v323);
    if ( (v354 & 1) == 0 )
    {
      *(_QWORD *)v341 = &unk_7FF61F98AA68;
      v156 = *(_QWORD **)&v341[8];
      if ( *(_QWORD *)&v341[8] )
      {
        v157 = *(_QWORD **)&v341[16];
        if ( *(_QWORD *)&v341[8] != *(_QWORD *)&v341[16] )
        {
          do
          {
            if ( *v156 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v156)(*v156, 1i64);
            ++v156;
          }
          while ( v156 != v157 );
          v156 = *(_QWORD **)&v341[8];
        }
        if ( *(_QWORD *)&v341[24] - (_QWORD)v156 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v156 - *(v156 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v156 = (_QWORD *)*(v156 - 1);
        }
        sub_7FF61F55F4AC(v156);
      }
    }
    goto LABEL_262;
  }
  v354 = 1;
  *(_QWORD *)v341 = v253;
  *(_QWORD *)&v341[8] = v299;
  *(_QWORD *)&v341[16] = v298;
  *(_QWORD *)&v341[24] = v297;
  *(_QWORD *)&v341[32] = v296;
  v342 = v272;
  v343 = v273;
  v344 = v274;
  v345 = v275;
  v346 = v362;
  v347 = v358;
  v348 = v359;
  v349[0] = v295;
  *(_OWORD *)&v349[1] = v259;
  v350 = v260;
  v351 = v261;
  v352 = v80;
  *(_DWORD *)v353 = *(_DWORD *)v357;
  *(_DWORD *)&v353[3] = *(_DWORD *)&v357[3];
  sub_7FF61F871010(v247, v341, 176i64);
  if ( v249 != 1
    || (v158 = v248) == 0
    || *(_WORD *)v248 != 23117
    || (v159 = *(int *)(v248 + 60), *(_DWORD *)(v248 + v159) != 17744)
    || (v160 = v248 + v159, v161 = *(unsigned __int16 *)(v160 + 24), v161 != 267) && v161 != 523 )
  {
    v167 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v167 + 8) = 1;
    *(_DWORD *)(v167 + 16) = 1780122670;
    *(_WORD *)(v167 + 20) = 49;
    *(_QWORD *)v167 = &unk_7FF61F98AA70;
    BYTE8(v309) = 32;
    *(_QWORD *)&v309 = &unk_7FF61F98AEF0;
    LOBYTE(v310) = 1;
    *((_QWORD *)&v310 + 1) = v167;
    sub_7FF61F24DD60(v301, &v309);
    goto LABEL_240;
  }
  v162 = 16 * (unsigned int)((unsigned __int16)v161 != 267);
  v163 = *(unsigned int *)(v162 + v160 + 120);
  if ( !*(_DWORD *)(v162 + v160 + 120) || (v164 = *(unsigned int *)(v248 + v163 + 24), !*(_DWORD *)(v248 + v163 + 24)) )
  {
LABEL_396:
    v239 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v239 + 8) = 32;
    *(_DWORD *)(v239 + 16) = 1780122670;
    *(_WORD *)(v239 + 20) = 66;
    *(_QWORD *)v239 = &unk_7FF61F98AEE0;
    BYTE8(v309) = 32;
    *(_QWORD *)&v309 = &unk_7FF61F98AEF0;
    LOBYTE(v310) = 0;
    *((_QWORD *)&v310 + 1) = v239;
    sub_7FF61F24DD60(v301, &v309);
LABEL_240:
    v168 = *(_OWORD *)&v301[8];
    v169 = *(_OWORD *)&v301[24];
    memset(&v301[8], 0, 32);
    *(_QWORD *)v341 = &unk_7FF61F98AF00;
    memset(&v341[8], 0, 32);
    *(_OWORD *)&v276[8] = v168;
    *(_OWORD *)&v276[24] = v169;
    *(_QWORD *)v276 = &unk_7FF61F98AF00;
    v277.m256i_i8[0] = 0;
    sub_7FF61F289F10(v341);
    sub_7FF61F21FAE0(v301);
    *(_QWORD *)&v309 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v310 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v310 + 1))(*((_QWORD *)&v310 + 1), 1i64);
    goto LABEL_242;
  }
  v367 = v162 + v160 + 120;
  v165 = v248 + *(unsigned int *)(v248 + v163 + 32);
  v166 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v165 + 4 * v166) )
    {
      v233 = (unsigned __int8 *)(v158 + *(unsigned int *)(v165 + 4 * v166));
      v234 = sub_7FF61F871C40(v233);
      if ( v234 )
      {
        v236 = -1;
        if ( v234 != 1 )
        {
          v237 = v234 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v238 = dword_7FF61F992E40[*v233 ^ (unsigned __int8)v236] ^ (v236 >> 8) ^ 0xFEA1C0DE;
            v235 = dword_7FF61F992E40[v233[1] ^ (unsigned __int8)v238] ^ (v238 >> 8);
            v236 = v235 ^ 0xFEA1C0DE;
            v233 += 2;
            v237 -= 2i64;
          }
          while ( v237 );
        }
        if ( (v234 & 1) != 0 )
          v235 = dword_7FF61F992E40[*v233 ^ (unsigned __int8)v236] ^ (v236 >> 8);
        if ( v235 == -748338397 )
          break;
      }
    }
    if ( ++v166 == v164 )
      goto LABEL_396;
  }
  if ( (unsigned int)v164 <= (unsigned int)v166 )
  {
LABEL_400:
    v241 = 0i64;
    goto LABEL_404;
  }
  v240 = *(unsigned int *)(v158
                         + *(unsigned int *)(v158 + v163 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v158 + *(unsigned int *)(v158 + v163 + 36) + 2i64 * (unsigned int)v166));
  if ( (unsigned int)v240 >= (unsigned int)v163 )
  {
    if ( (unsigned int)v240 >= (int)v163 + *(_DWORD *)(v367 + 4) )
      goto LABEL_403;
    *(_QWORD *)v341 = v158;
    *(_QWORD *)&v341[8] = v367;
    v341[16] = 0;
    *(_DWORD *)&v341[20] = v166;
    sub_7FF61F24E4F0(v247, v276, v341);
  }
  else
  {
    if ( !(_DWORD)v240 )
      goto LABEL_400;
LABEL_403:
    v241 = v240 + v158;
LABEL_404:
    *(_QWORD *)v276 = v241;
    v277.m256i_i8[0] = 1;
  }
LABEL_242:
  v323[40] = v277.m256i_i8[0];
  if ( v277.m256i_i8[0] == 1 )
  {
    v170 = *(void **)v276;
  }
  else
  {
    v171 = *(_OWORD *)&v276[8];
    v172 = *(_OWORD *)&v276[24];
    memset(&v276[8], 0, 32);
    *(_OWORD *)&v323[8] = v171;
    *(_OWORD *)&v323[24] = v172;
    v170 = &unk_7FF61F98AF00;
  }
  v54 = v363;
  *(_QWORD *)v323 = v170;
  sub_7FF61F24DB10(v276);
  if ( !v323[40] )
  {
    v173 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v173 + 8) = 1;
    *(_DWORD *)(v173 + 16) = 1273154644;
    *(_WORD *)(v173 + 20) = 22;
    *(_QWORD *)v173 = &unk_7FF61F98AA70;
    *(_QWORD *)v276 = v173;
    sub_7FF61F28A0E0(&v323[8], v276);
    if ( *(_QWORD *)v276 )
      (***(void (__fastcall ****)(_QWORD, __int64))v276)(*(_QWORD *)v276, 1i64);
    v153 = *(_QWORD *)&v323[24];
    v154 = *(_QWORD **)&v323[8];
    v155 = *(_QWORD **)&v323[16];
    memset(&v323[8], 0, 32);
    *(_QWORD *)v276 = &unk_7FF61F98AF00;
    memset(&v276[8], 0, 32);
    sub_7FF61F289F10(v276);
    sub_7FF61F24DB10(v323);
LABEL_262:
    if ( v154 )
    {
      if ( v154 != v155 )
      {
        v174 = v154;
        do
        {
          if ( *v174 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v174)(*v174, 1i64);
          ++v174;
        }
        while ( v174 != v155 );
      }
      if ( (unsigned __int64)(v153 - (_QWORD)v154) >= 0x1000 )
      {
        if ( (unsigned __int64)v154 - *(v154 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v154 = (_QWORD *)*(v154 - 1);
      }
      sub_7FF61F55F4AC(v154);
    }
    v55 = 0i64;
    v52 = 0;
LABEL_273:
    v54 = v363;
    goto LABEL_274;
  }
  v55 = *(_QWORD *)v323;
  sub_7FF61F24DB10(v323);
  if ( v55 )
    qword_7FF61FA5C690 = v55 ^ 0x57B13D1AE8C91977i64;
  v52 = 0;
LABEL_274:
  v175 = *(_QWORD *)(v54[1] + 16i64);
  v367 = *(_QWORD *)(v252 + 8);
  v176 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v176 + 8) = 0x100000001i64;
  *(_QWORD *)v176 = &unk_7FF61F98BA30;
  *(_QWORD *)(v176 + 16) = sub_7FF61F28A2E0;
  UInt32 = v367;
  *(_QWORD *)(v176 + 24) = v367;
  if ( v52 )
  {
    v178 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v179 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v179 )
      {
        v182 = (unsigned int)v179;
        v183 = (unsigned int)v179
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v179 - 1 >= (unsigned int)v183 && -(int)v179 % (unsigned int)v179 > (unsigned int)v183 )
        {
          v184 = -(int)v179 % (unsigned int)v179;
          do
            v183 = v182 * (unsigned int)Exens_MT19937_NextUInt32(v178);
          while ( v184 > (unsigned int)v183 );
        }
        UInt32 = HIDWORD(v183);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v181 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v181 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v180 = (*v181)(UInt32, v175, -1i64, &v293, 4096i64, 0i64, 0i64);
  }
  else
  {
    v180 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD))v55)(
             UInt32,
             v175,
             -1i64,
             &v293,
             4096,
             0,
             0);
  }
  v185 = v180;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v176 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v176)(v176);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v176 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v176 + 8i64))(v176);
  }
  if ( v185 < 0 )
  {
    v192 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v192 + 8) = 18;
    *(_DWORD *)(v192 + 16) = -1762063649;
    *(_WORD *)(v192 + 20) = 232;
    *(_QWORD *)v192 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v192 + 24) = v185;
    v341[8] = -123;
    *(_QWORD *)v341 = &unk_7FF61F993860;
    v341[16] = 2;
    *(_QWORD *)&v341[24] = v192;
    sub_7FF61F3E6B90(v276, v341);
    v193 = *(_OWORD *)&v276[8];
    v194 = *(_OWORD *)&v276[24];
    memset(&v276[8], 0, 32);
    *(_OWORD *)&v323[8] = v193;
    *(_OWORD *)&v323[24] = v194;
    *(_QWORD *)v323 = &unk_7FF61F993858;
    v323[40] = 0;
    *(_QWORD *)v276 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v341[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v341[24])(*(_QWORD *)&v341[24], 1i64);
    goto LABEL_305;
  }
  v367 = v293;
  v186 = sub_7FF61F55F470(32i64);
  v187 = v363;
  *(_QWORD *)(v186 + 8) = 0x100000001i64;
  *(_QWORD *)v186 = &unk_7FF61F98BA30;
  *(_QWORD *)(v186 + 16) = sub_7FF61F28A2E0;
  v188 = v367;
  *(_QWORD *)(v186 + 24) = v367;
  v189 = *((_BYTE *)v187 + 72);
  v187[6] = v188;
  if ( v189 != 1 )
  {
    v187[7] = v186;
    *((_DWORD *)v187 + 16) = 4096;
    *((_BYTE *)v187 + 72) = 1;
LABEL_302:
    *(_OWORD *)v323 = 0i64;
    goto LABEL_303;
  }
  v190 = (volatile signed __int32 *)v187[7];
  v187[7] = v186;
  if ( !v190 )
  {
    *((_DWORD *)v187 + 16) = 4096;
    goto LABEL_302;
  }
  if ( !_InterlockedDecrement(v190 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v190)(v190);
    if ( !_InterlockedDecrement(v190 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v190 + 8i64))(v190);
  }
  v186 = v187[7];
  *((_DWORD *)v187 + 16) = 4096;
  *(_OWORD *)v323 = 0i64;
  if ( !v186 )
  {
    v191 = 0i64;
    goto LABEL_304;
  }
LABEL_303:
  _InterlockedIncrement((volatile signed __int32 *)(v186 + 8));
  v191 = v187[7];
LABEL_304:
  *(_QWORD *)v323 = v187[6];
  *(_QWORD *)&v323[8] = v191;
  v323[40] = 1;
LABEL_305:
  v195 = (volatile signed __int32 *)*((_QWORD *)&v252 + 1);
  if ( *((_QWORD *)&v252 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v252 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v195)(v195);
      if ( !_InterlockedDecrement(v195 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 8i64))(v195);
    }
  }
LABEL_309:
  v308 = v323[40];
  if ( (v323[40] & 1) != 0 )
  {
    v17 = *(_QWORD *)&v323[8];
    v26 = *(void **)v323;
    goto LABEL_311;
  }
  v196 = *(_OWORD *)&v323[16];
  v197 = *(_QWORD *)&v323[32];
  v17 = *(_QWORD *)&v323[8];
  memset(&v323[8], 0, 32);
  *(_OWORD *)&v307[16] = v196;
  *(_QWORD *)&v307[32] = v197;
  v26 = &unk_7FF61F993858;
LABEL_313:
  *(_QWORD *)v307 = v26;
  *(_QWORD *)&v307[8] = v17;
  sub_7FF61F380A00(v323);
  if ( v308 )
  {
    v198 = *(_OWORD *)v307;
    *(_OWORD *)v307 = 0i64;
    sub_7FF61F380A00(v307);
    Exens_QueryHandleObjectTypeEnum((__int64)v323, v198);
    if ( *((_QWORD *)&v198 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v198 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v198 + 1))(*((_QWORD *)&v198 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v198 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v198 + 1) + 8i64))(*((_QWORD *)&v198 + 1));
      }
    }
  }
  else
  {
    v199 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v199 + 8) = 1;
    *(_DWORD *)(v199 + 16) = -1762063649;
    *(_WORD *)(v199 + 20) = 148;
    *(_QWORD *)v199 = &unk_7FF61F98AA70;
    *(_QWORD *)v323 = v199;
    if ( *(_QWORD *)&v307[16] == *(_QWORD *)&v307[24] )
    {
      sub_7FF61F225570(&v307[8], *(_QWORD *)&v307[16], v323);
    }
    else
    {
      *(_QWORD *)v323 = 0i64;
      **(_QWORD **)&v307[16] = v199;
      *(_QWORD *)&v307[16] += 8i64;
    }
    if ( *(_QWORD *)v323 )
      (***(void (__fastcall ****)(_QWORD, __int64))v323)(*(_QWORD *)v323, 1i64);
    v200 = *(_OWORD *)&v307[8];
    v201 = *(_OWORD *)&v307[24];
    memset(&v307[8], 0, 32);
    *(_OWORD *)&v323[8] = v200;
    *(_OWORD *)&v323[24] = v201;
    *(_QWORD *)v323 = &unk_7FF61F993858;
    v323[40] = 0;
    sub_7FF61F380A00(v307);
  }
  if ( (v246 & 1) == 0 )
  {
    v242 = &unk_7FF61F98AA68;
    v202 = v243;
    if ( v243 )
    {
      v203 = (__int64)v244;
      if ( v243 != v244 )
      {
        do
        {
          if ( *v202 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v202)(*v202, 1i64);
          ++v202;
        }
        while ( v202 != (_QWORD *)v203 );
        v202 = v243;
      }
      if ( (unsigned __int64)(v245 - (_QWORD)v202) >= 0x1000 )
      {
        if ( (unsigned __int64)v202 - *(v202 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v202 = (_QWORD *)*(v202 - 1);
      }
      sub_7FF61F55F4AC(v202);
    }
  }
LABEL_336:
  v204 = v323[40];
  v205 = *(_DWORD *)v323 == 5;
  if ( !v323[40] )
  {
    *(_QWORD *)v323 = &unk_7FF61F98AA68;
    v206 = *(_QWORD **)&v323[8];
    if ( *(_QWORD *)&v323[8] )
    {
      v207 = *(_QWORD **)&v323[16];
      if ( *(_QWORD *)&v323[8] != *(_QWORD *)&v323[16] )
      {
        do
        {
          if ( *v206 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v206)(*v206, 1i64);
          ++v206;
        }
        while ( v206 != v207 );
        v206 = *(_QWORD **)&v323[8];
      }
      if ( *(_QWORD *)&v323[24] - (_QWORD)v206 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v206 - *(v206 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v206 = (_QWORD *)*(v206 - 1);
      }
      sub_7FF61F55F4AC(v206);
    }
  }
  if ( (v205 & v204) != 0 )
  {
    v208 = (__int128 *)v363[1];
    *(_QWORD *)&v323[32] = *((_QWORD *)v208 + 4);
    v209 = *v208;
    *(_OWORD *)&v323[16] = v208[1];
    *(_OWORD *)v323 = v209;
    v324[16] = 0;
    LOBYTE(v327) = 0;
    v328 = 0i64;
    LOBYTE(v329) = 1;
    v271 = 1;
    *(_OWORD *)v262 = v209;
    *(_OWORD *)&v262[16] = *(_OWORD *)&v323[16];
    *(_QWORD *)&v262[32] = *(_QWORD *)&v323[32];
    LOBYTE(v266) = 0;
    v269 = 0;
    v270 = 0i64;
  }
  else
  {
    v210 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v210 + 8) = -123;
    *(_DWORD *)(v210 + 16) = -1762063649;
    *(_WORD *)(v210 + 20) = 297;
    *(_QWORD *)v210 = &unk_7FF61F993898;
    v341[8] = -123;
    *(_QWORD *)v341 = &unk_7FF61F993860;
    v341[16] = 3;
    *(_QWORD *)&v341[24] = v210;
    sub_7FF61F3E6B90(v276, v341);
    v211 = *(_QWORD *)&v276[24];
    v212 = *(_QWORD *)&v276[32];
    v213 = *(_QWORD *)&v276[8];
    v214 = *(_QWORD *)&v276[16];
    memset(&v276[8], 0, 32);
    *(_QWORD *)&v323[8] = v213;
    *(_QWORD *)&v323[16] = v214;
    *(_QWORD *)v323 = &unk_7FF61F993858;
    LOBYTE(v329) = 0;
    *(_QWORD *)v276 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v341[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v341[24])(*(_QWORD *)&v341[24], 1i64);
    v271 = 0;
    memset(&v323[8], 0, 32);
    *(_QWORD *)&v262[8] = v213;
    *(_QWORD *)&v262[16] = v214;
    *(_QWORD *)&v262[24] = v211;
    *(_QWORD *)v262 = &unk_7FF61F993858;
    *(_QWORD *)&v262[32] = v212;
  }
  sub_7FF61F3911B0(v323);
  if ( v271 )
  {
    *(_QWORD *)&v276[32] = *(_QWORD *)&v262[32];
    *(_OWORD *)&v276[16] = *(_OWORD *)&v262[16];
    *(_OWORD *)v276 = *(_OWORD *)v262;
    v277.m256i_i8[24] = 0;
    v215 = v266;
    if ( (_BYTE)v266 == 1 )
    {
      v277.m256i_i8[4] = v264;
      v277.m256i_i32[0] = v263;
      *(_OWORD *)&v277.m256i_u64[1] = v265;
      v265 = 0i64;
      v277.m256i_i8[24] = 1;
    }
    BYTE8(v279) = 0;
    v216 = v269;
    if ( v269 == 1 )
    {
      v278 = v267;
      v267 = 0i64;
      LODWORD(v279) = v268;
      BYTE8(v279) = 1;
    }
    v217 = v270;
    v280 = v270;
    sub_7FF61F3911B0(v262);
    *(_QWORD *)v323 = &vtable_Exens_HandleScanner_VMP;
    *(_OWORD *)&v323[8] = *(_OWORD *)v276;
    *(_OWORD *)&v323[24] = *(_OWORD *)&v276[16];
    *(_QWORD *)&v323[40] = *(_QWORD *)&v276[32];
    v325 = 0;
    if ( v215 )
    {
      v324[4] = v277.m256i_i8[4];
      *(_DWORD *)v324 = v277.m256i_i32[0];
      *(_OWORD *)&v324[8] = *(_OWORD *)&v277.m256i_u64[1];
      *(_OWORD *)&v277.m256i_u64[1] = 0i64;
      v325 = 1;
    }
    LOBYTE(v328) = 0;
    if ( v216 )
    {
      v326 = v278;
      v278 = 0i64;
      v327 = v279;
      LOBYTE(v328) = 1;
    }
    v329 = v217;
    v218 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 120i64);
    *(_QWORD *)v218 = &vtable_Exens_HandleScanner_VMP;
    v219 = *(_OWORD *)&v276[16];
    *(_OWORD *)(v218 + 8) = *(_OWORD *)v276;
    *(_OWORD *)(v218 + 24) = v219;
    *(_QWORD *)(v218 + 40) = *(_QWORD *)&v276[32];
    *(_BYTE *)(v218 + 72) = 0;
    if ( v215 )
    {
      *(_BYTE *)(v218 + 52) = v324[4];
      *(_DWORD *)(v218 + 48) = *(_DWORD *)v324;
      *(_QWORD *)(v218 + 56) = *(_QWORD *)&v324[8];
      *(_QWORD *)(v218 + 64) = *(_QWORD *)&v324[16];
      *(_OWORD *)&v324[8] = 0i64;
      *(_BYTE *)(v218 + 72) = 1;
    }
    *(_BYTE *)(v218 + 104) = 0;
    if ( v216 )
    {
      *(_OWORD *)(v218 + 80) = v326;
      v326 = 0i64;
      *(_DWORD *)(v218 + 96) = v327;
      *(_BYTE *)(v218 + 104) = 1;
    }
    *(_QWORD *)(v218 + 112) = v217;
    v220 = v317;
    *v317 = &off_7FF61FA4D0F0;
    v220[1] = v218;
    *((_BYTE *)v220 + 16) = 1;
    *(_QWORD *)v323 = &vtable_Exens_HandleScanner_VMP;
    if ( v215 )
    {
      v221 = *(volatile signed __int32 **)&v324[16];
      if ( *(_QWORD *)&v324[16] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v324[16] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v221)(v221);
          if ( !_InterlockedDecrement(v221 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v221 + 8i64))(v221);
        }
      }
    }
    if ( BYTE8(v279) == 1 )
    {
      v222 = (volatile signed __int32 *)*((_QWORD *)&v278 + 1);
      if ( *((_QWORD *)&v278 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v278 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v222)(v222);
          if ( !_InterlockedDecrement(v222 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v222 + 8i64))(v222);
        }
      }
    }
    if ( v277.m256i_i8[24] == 1 )
    {
      v223 = (volatile signed __int32 *)v277.m256i_i64[2];
      if ( v277.m256i_i64[2] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v277.m256i_i64[2] + 8)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v223)(v223);
          if ( !_InterlockedDecrement(v223 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v223 + 8i64))(v223);
        }
      }
    }
  }
  else
  {
    v224 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v224 + 8) = 1;
    *(_DWORD *)(v224 + 16) = 1464220082;
    *(_WORD *)(v224 + 20) = 803;
    *(_QWORD *)v224 = &unk_7FF61F98AA70;
    *(_QWORD *)v323 = v224;
    v225 = *(_QWORD *)&v262[16];
    if ( *(_QWORD *)&v262[16] == *(_QWORD *)&v262[24] )
    {
      sub_7FF61F225570(&v262[8], *(_QWORD *)&v262[16], v323);
      if ( *(_QWORD *)v323 )
        (***(void (__fastcall ****)(_QWORD, __int64))v323)(*(_QWORD *)v323, 1i64);
    }
    else
    {
      **(_QWORD **)&v262[16] = v224;
      *(_QWORD *)&v262[16] = v225 + 8;
    }
    *(_QWORD *)v323 = &unk_7FF61F993670;
    v226 = *(_QWORD *)&v262[24];
    v227 = *(_QWORD *)&v262[32];
    v228 = *(_QWORD *)&v262[8];
    v229 = *(_QWORD *)&v262[16];
    memset(&v262[8], 0, 32);
    *(_QWORD *)&v323[16] = v228;
    *(_QWORD *)&v323[24] = v229;
    *(_QWORD *)&v323[32] = v226;
    *(_QWORD *)&v323[8] = &unk_7FF61F993858;
    *(_QWORD *)&v323[40] = v227;
    v230 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v230 = &unk_7FF61F993670;
    v230[2] = v228;
    v230[3] = v229;
    v230[4] = v226;
    v230[1] = &unk_7FF61F993858;
    v230[5] = v227;
    v231 = v317;
    *v317 = &off_7FF61FA4D0F0;
    v231[1] = v230;
    *((_BYTE *)v231 + 16) = 0;
    sub_7FF61F3911B0(v262);
  }
  return v317;
}
