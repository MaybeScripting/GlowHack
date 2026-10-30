// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 *__fastcall Exens_ModInspector_VerifySectionHashes(__int64 a1, unsigned __int64 *a2, __int64 *a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  volatile signed __int32 *v9; // r14
  volatile signed __int32 *v10; // r14
  volatile signed __int32 *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // r15
  char *v15; // r8
  __int64 v16; // r13
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // r8
  __int64 v21; // r11
  __int64 v22; // rsi
  bool v23; // cc
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // r12
  __int64 v27; // r14
  char v28; // si
  bool v29; // zf
  __int64 v30; // r15
  __int64 v31; // rax
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  char v34; // si
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r9
  char *v38; // r9
  unsigned __int64 v39; // r10
  char *v40; // r11
  __int64 v41; // rsi
  __int64 v42; // r13
  __int64 v43; // r12
  char *v44; // r15
  __int64 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r15
  unsigned __int64 v49; // r13
  __int64 v50; // rax
  unsigned __int64 v51; // rcx
  __int64 v52; // r15
  __int64 v53; // rdx
  __int64 v54; // r10
  __int64 v55; // r11
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // r12
  __int64 *v59; // r14
  char v60; // si
  char v61; // si
  __int64 *v62; // r8
  __int64 v63; // rcx
  char *v64; // rcx
  unsigned __int64 v65; // r10
  __int64 v66; // rsi
  __int64 *v67; // rdx
  __int64 *v68; // r13
  unsigned __int64 v69; // r12
  __int64 v70; // r15
  __int64 *v71; // r9
  __int64 *v72; // rax
  __int64 v73; // r14
  unsigned __int64 v74; // r14
  __int64 v75; // rax
  unsigned __int64 v76; // rcx
  __int64 v77; // r15
  __int64 v78; // rdx
  __int64 v79; // r10
  __int64 v80; // r11
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // r12
  __int64 *v84; // r13
  char v85; // si
  char v86; // si
  __int64 *v87; // r8
  __int64 v88; // rcx
  char *v89; // rcx
  unsigned __int64 v90; // r10
  __int64 v91; // rsi
  __int64 *v92; // rdx
  __int64 *v93; // r12
  unsigned __int64 v94; // r15
  __int64 v95; // r14
  __int64 *v96; // r9
  __int64 *v97; // rax
  __int64 v98; // r15
  unsigned int v99; // eax
  __int64 v100; // r14
  unsigned __int64 v101; // r13
  __int64 v102; // rax
  unsigned __int64 v103; // rcx
  __int64 v104; // r15
  __int64 v105; // rdx
  __int64 v106; // r10
  __int64 v107; // r11
  unsigned __int64 v108; // rax
  char v109; // si
  char *v110; // rax
  __int64 v111; // r12
  char v112; // si
  char *v113; // r8
  unsigned __int64 v114; // rcx
  unsigned __int64 v115; // r10
  __int64 v116; // rsi
  char *v117; // rdx
  _QWORD *v118; // r13
  unsigned __int64 v119; // r12
  __int64 v120; // r15
  _QWORD *v121; // r9
  char *v122; // rax
  __int64 v123; // r12
  int v124; // eax
  __int64 v125; // rax
  __int128 v126; // xmm0
  __int128 v127; // xmm1
  volatile signed __int32 *v128; // rdi
  volatile signed __int32 *v129; // rdi
  volatile signed __int32 *v130; // rdi
  volatile signed __int32 *v131; // rdi
  volatile signed __int32 *v132; // rdi
  volatile signed __int32 *v133; // rdi
  char v134; // bl
  unsigned __int64 v135; // r14
  __int64 *v136; // r15
  __int64 *v137; // rdi
  __int64 v138; // rax
  __int128 v139; // kr00_16
  unsigned __int64 v140; // rsi
  _QWORD *v141; // rax
  char v142; // cl
  _QWORD *v143; // rdi
  _QWORD *v144; // r15
  volatile signed __int32 *v146; // rbx
  volatile signed __int32 *v147; // r13
  volatile signed __int32 *v148; // r15
  unsigned __int64 v149; // rbx
  __int64 v150; // r13
  unsigned __int64 v151; // rax
  __int64 v152; // rdx
  __int64 v153; // r8
  unsigned __int64 v154; // rax
  unsigned __int64 v155; // r12
  __int64 v156; // rcx
  __int64 v157; // r8
  __int64 v158; // r9
  char *v159; // r9
  unsigned __int64 v160; // r10
  __int64 v161; // rsi
  __int64 v162; // rdx
  __int64 v163; // r13
  char *v164; // r12
  __int64 v165; // rbx
  __int64 v166; // r15
  __int64 v167; // rax
  __int64 v168; // rsi
  __int64 v169; // r12
  unsigned int v170; // r12d
  unsigned __int64 v171; // rbx
  __int64 v172; // r13
  unsigned __int64 v173; // rax
  __int64 v174; // rdx
  __int64 v175; // r8
  unsigned __int64 v176; // rax
  unsigned __int64 v177; // r14
  __int64 v178; // rdx
  __int64 v179; // r8
  unsigned __int64 v180; // rax
  unsigned __int64 v181; // r14
  _QWORD *v182; // rcx
  char *v183; // r8
  __int64 v184; // r9
  char *v185; // r9
  unsigned __int64 v186; // r10
  __int64 v187; // rsi
  char *v188; // rdx
  _QWORD *v189; // r13
  char *v190; // r14
  __int64 v191; // rbx
  _QWORD *v192; // r15
  char *v193; // rax
  __int64 v194; // rsi
  __int64 v195; // r14
  _QWORD *v196; // rcx
  char *v197; // r8
  __int64 v198; // r9
  char *v199; // r9
  unsigned __int64 v200; // r10
  __int64 v201; // rsi
  char *v202; // rdx
  _QWORD *v203; // r13
  char *v204; // r14
  __int64 v205; // rbx
  _QWORD *v206; // r15
  char *v207; // rax
  __int64 v208; // rsi
  __int64 v209; // r14
  unsigned __int64 v210; // r12
  __int64 *v211; // r8
  __int64 v212; // r13
  __int64 v213; // rax
  unsigned __int64 v214; // rcx
  __int64 v215; // rdx
  __int64 v216; // r8
  unsigned __int64 v217; // rax
  unsigned __int64 v218; // rbx
  __int64 *v219; // r15
  __int64 v220; // r10
  __int64 v221; // r11
  unsigned __int64 v222; // rcx
  unsigned __int64 v223; // rbx
  __int64 *v224; // r8
  __int64 v225; // r9
  unsigned __int64 v226; // r9
  unsigned __int64 v227; // r10
  __int64 v228; // rsi
  __int64 *v229; // rdx
  __int64 *v230; // r14
  unsigned __int64 v231; // r12
  __int64 v232; // rbx
  __int64 *v233; // r13
  __int64 *v234; // rax
  __int64 v235; // rsi
  __int64 v236; // r14
  int v237; // eax
  __int64 v238; // rcx
  __int64 v239; // r10
  char *v240; // r10
  unsigned __int64 v241; // r11
  __int64 v242; // rsi
  __int64 v243; // rdx
  __int64 v244; // r9
  char *v245; // r12
  __int64 v246; // rbx
  __int64 v247; // r15
  __int64 v248; // r14
  __int64 v249; // rsi
  __int64 v250; // r12
  unsigned __int64 v251; // rbx
  __int64 v252; // r12
  unsigned __int64 v253; // rax
  __int64 v254; // rdx
  __int64 v255; // r8
  unsigned __int64 v256; // rax
  unsigned __int64 v257; // r13
  __int64 *v258; // r15
  __int64 *v259; // rcx
  __int64 *v260; // r8
  __int64 v261; // r9
  unsigned __int64 v262; // r9
  unsigned __int64 v263; // r10
  __int64 v264; // rsi
  __int64 *v265; // rdx
  __int64 *v266; // r13
  unsigned __int64 v267; // r12
  __int64 v268; // rbx
  __int64 *v269; // r14
  __int64 *v270; // rax
  __int64 v271; // rsi
  __int64 v272; // r15
  unsigned __int64 v273; // rbx
  __int64 *v274; // r8
  __int64 v275; // r13
  __int64 v276; // rax
  unsigned __int64 v277; // rcx
  __int64 v278; // r10
  __int64 v279; // r11
  unsigned __int64 v280; // rcx
  unsigned __int64 v281; // r12
  __int64 v282; // rcx
  __int64 v283; // r10
  char *v284; // r10
  unsigned __int64 v285; // r11
  __int64 v286; // rsi
  __int64 v287; // rdx
  __int64 v288; // r9
  char *v289; // r12
  __int64 v290; // rbx
  __int64 v291; // r15
  __int64 v292; // r14
  __int64 v293; // rsi
  __int64 v294; // r12
  unsigned __int64 v295; // rbx
  __int64 v296; // r13
  unsigned __int64 v297; // rax
  __int64 v298; // rdx
  __int64 v299; // r8
  unsigned __int64 v300; // rax
  unsigned __int64 v301; // r12
  __int64 *v302; // r15
  __int64 *v303; // rcx
  __int64 *v304; // r8
  __int64 v305; // r9
  unsigned __int64 v306; // r9
  unsigned __int64 v307; // r10
  __int64 v308; // rsi
  __int64 *v309; // rdx
  __int64 *v310; // r13
  unsigned __int64 v311; // r12
  __int64 v312; // rbx
  __int64 *v313; // r14
  __int64 *v314; // rax
  __int64 v315; // rsi
  __int64 v316; // r15
  unsigned __int64 v317; // r13
  unsigned int v318; // r15d
  __int64 v319; // rbx
  unsigned __int64 v320; // rax
  __int64 v321; // rdx
  __int64 v322; // r8
  unsigned __int64 v323; // rax
  unsigned __int64 v324; // r12
  __int64 v325; // r14
  __int64 v326; // rax
  __int64 v327; // rcx
  __int64 v328; // rcx
  __int64 v329; // rdx
  __int64 v330; // r8
  unsigned __int64 v331; // rax
  unsigned __int64 v332; // r12
  __int64 v333; // r14
  __int64 v334; // rcx
  __int64 v335; // r8
  __int64 v336; // r9
  char *v337; // r9
  unsigned __int64 v338; // r10
  __int64 v339; // rsi
  __int64 v340; // rdx
  __int64 v341; // r13
  char *v342; // r12
  __int64 v343; // rbx
  __int64 v344; // rdi
  __int64 v345; // rax
  __int64 v346; // rsi
  __int64 v347; // r14
  __int64 v348; // r8
  __int64 v349; // r9
  char *v350; // r9
  unsigned __int64 v351; // r10
  __int64 v352; // rsi
  __int64 v353; // rdx
  __int64 v354; // rdi
  char *v355; // r12
  __int64 v356; // rbx
  __int64 v357; // r13
  __int64 v358; // rax
  __int64 v359; // rsi
  __int64 v360; // rdi
  unsigned __int64 v361; // r15
  __int64 *v362; // r8
  __int64 v363; // r12
  __int64 *v364; // rax
  unsigned __int64 v365; // rcx
  __int64 v366; // rdx
  __int64 v367; // r8
  unsigned __int64 v368; // rax
  unsigned __int64 v369; // rbx
  _QWORD *v370; // r14
  __int64 v371; // r10
  __int64 v372; // r11
  unsigned __int64 v373; // rcx
  unsigned __int64 v374; // rbx
  __int64 *v375; // r14
  _QWORD *v376; // r8
  unsigned __int64 v377; // r9
  unsigned __int64 v378; // r10
  __int64 v379; // rsi
  _QWORD *v380; // r13
  _QWORD *v381; // r12
  unsigned __int64 v382; // r15
  __int64 v383; // rbx
  _QWORD *v384; // rax
  _QWORD *v385; // rdx
  __int64 v386; // rsi
  __int64 v387; // rdi
  int v388; // eax
  __int64 *v389; // rcx
  __int64 v390; // r10
  unsigned __int64 v391; // r10
  unsigned __int64 v392; // r11
  __int64 v393; // rsi
  __int64 *v394; // rdx
  __int64 *v395; // r13
  unsigned __int64 v396; // r15
  __int64 v397; // rbx
  __int64 *v398; // rdi
  __int64 *v399; // r9
  __int64 v400; // rsi
  __int64 v401; // r14
  unsigned __int64 v402; // rbx
  __int64 v403; // r15
  unsigned __int64 v404; // rax
  __int64 v405; // rdx
  __int64 v406; // r8
  unsigned __int64 v407; // rdi
  unsigned __int64 v408; // rax
  unsigned __int64 v409; // r12
  unsigned int **v410; // r14
  unsigned int **v411; // rcx
  unsigned int **v412; // r8
  unsigned int *v413; // r9
  char *v414; // r9
  unsigned int *v415; // r10
  __int64 v416; // rsi
  unsigned int **v417; // r13
  unsigned int **v418; // r12
  char *v419; // r15
  __int64 v420; // rbx
  unsigned int **v421; // rax
  unsigned int **v422; // rdx
  __int64 v423; // rsi
  __int64 v424; // r14
  unsigned __int64 v425; // rbx
  __int64 *v426; // r8
  __int64 v427; // r12
  __int64 v428; // rax
  unsigned __int64 v429; // rcx
  __int64 v430; // r10
  __int64 v431; // r11
  unsigned __int64 v432; // rcx
  unsigned __int64 v433; // r13
  __int64 v434; // r14
  __int64 v435; // rcx
  __int64 v436; // r10
  char *v437; // r10
  unsigned __int64 v438; // r11
  __int64 v439; // rsi
  __int64 v440; // rdx
  __int64 v441; // r15
  char *v442; // r12
  __int64 v443; // rbx
  __int64 v444; // rdi
  __int64 v445; // r9
  __int64 v446; // rsi
  __int64 v447; // r14
  unsigned __int64 v448; // rbx
  __int64 v449; // r12
  unsigned __int64 v450; // rax
  __int64 v451; // rdx
  __int64 v452; // r8
  unsigned __int64 v453; // rdi
  unsigned __int64 v454; // rax
  unsigned __int64 v455; // r13
  unsigned int **v456; // r14
  unsigned int **v457; // rcx
  unsigned int **v458; // r8
  unsigned int *v459; // r9
  char *v460; // r9
  unsigned int *v461; // r10
  __int64 v462; // rsi
  unsigned int **v463; // r13
  unsigned int **v464; // r12
  char *v465; // r15
  __int64 v466; // rbx
  unsigned int **v467; // rax
  unsigned int **v468; // rdx
  __int64 v469; // rsi
  __int64 v470; // r14
  _QWORD *v471; // [rsp+88h] [rbp-50h]
  void *v472; // [rsp+98h] [rbp-40h] BYREF
  __int128 v473; // [rsp+A0h] [rbp-38h]
  __int128 v474; // [rsp+B0h] [rbp-28h]
  char v475; // [rsp+C0h] [rbp-18h]
  __int64 v476; // [rsp+C8h] [rbp-10h]
  void *v477; // [rsp+D0h] [rbp-8h]
  __int128 v478; // [rsp+D8h] [rbp+0h] BYREF
  __int128 v479; // [rsp+E8h] [rbp+10h]
  char v480; // [rsp+F8h] [rbp+20h]
  unsigned int v481; // [rsp+100h] [rbp+28h]
  __int16 v482; // [rsp+105h] [rbp+2Dh]
  char v483; // [rsp+107h] [rbp+2Fh]
  __int128 v484; // [rsp+108h] [rbp+30h]
  __int128 v485; // [rsp+118h] [rbp+40h]
  volatile signed __int32 *v486; // [rsp+128h] [rbp+50h]
  __int128 v487; // [rsp+130h] [rbp+58h]
  __int128 v488; // [rsp+140h] [rbp+68h] BYREF
  char v489; // [rsp+150h] [rbp+78h]
  __int128 v490; // [rsp+158h] [rbp+80h] BYREF
  __int64 v491; // [rsp+168h] [rbp+90h]
  void (__fastcall ***v492)(_QWORD, __int64); // [rsp+170h] [rbp+98h]
  char *v493; // [rsp+180h] [rbp+A8h]
  _BYTE v494[24]; // [rsp+188h] [rbp+B0h] BYREF
  __int128 v495; // [rsp+1A0h] [rbp+C8h]
  __int128 v496; // [rsp+1B0h] [rbp+D8h]
  __int128 v497; // [rsp+1C0h] [rbp+E8h]
  __int128 v498; // [rsp+1D0h] [rbp+F8h]
  _BYTE v499[56]; // [rsp+1E8h] [rbp+110h] BYREF
  __int128 v500; // [rsp+220h] [rbp+148h] BYREF
  __int128 v501; // [rsp+230h] [rbp+158h]
  char v502; // [rsp+240h] [rbp+168h]
  unsigned __int64 *v503; // [rsp+248h] [rbp+170h]
  char *v504; // [rsp+250h] [rbp+178h]
  char *v505; // [rsp+258h] [rbp+180h]
  __int64 v506; // [rsp+260h] [rbp+188h]
  __int64 v507; // [rsp+268h] [rbp+190h]

  v507 = -2i64;
  v4 = (_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 184) )
    v5 = *(_QWORD *)(a1 + 80);
  else
    v5 = 0i64;
  v6 = *a3;
  Exens_ModInspector_CacheRemotePeImageHeader((__int64)v499, v5, v4);
  if ( *(_QWORD *)v499
    && **(_WORD **)v499 == 23117
    && (v7 = *(int *)(*(_QWORD *)v499 + 60i64), *(_DWORD *)(*(_QWORD *)v499 + v7) == 17744)
    && ((v8 = *(unsigned __int16 *)(*(_QWORD *)v499 + v7 + 24), v8 == 523) || v8 == 267) )
  {
    v484 = *(_OWORD *)v499;
    v485 = *(_OWORD *)&v499[16];
    v486 = *(volatile signed __int32 **)&v499[32];
    memset(&v499[24], 0, 32);
    v487 = *(_OWORD *)&v499[40];
    v488 = v500;
    v500 = 0i64;
    v489 = 1;
  }
  else
  {
    v489 = 0;
    v9 = (volatile signed __int32 *)*((_QWORD *)&v500 + 1);
    if ( *((_QWORD *)&v500 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v500 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( !_InterlockedDecrement(v9 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8i64))(v9);
      }
    }
  }
  v10 = *(volatile signed __int32 **)&v499[48];
  if ( *(_QWORD *)&v499[48] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v499[48] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( !_InterlockedDecrement(v10 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8i64))(v10);
    }
  }
  v11 = *(volatile signed __int32 **)&v499[32];
  if ( *(_QWORD *)&v499[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v499[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( !_InterlockedDecrement(v11 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8i64))(v11);
    }
  }
  if ( v489 )
  {
    v12 = v484 + *(int *)(v484 + 60);
    v13 = 16 * (unsigned int)(*(_WORD *)(v12 + 24) != 267);
    v14 = *(unsigned int *)(v13 + v12 + 120);
    if ( !*(_DWORD *)(v13 + v12 + 120) )
      goto LABEL_135;
    v15 = (char *)(v13 + v12 + 120);
    v16 = *(unsigned int *)(v13 + v12 + 124);
    if ( !*(_DWORD *)(v13 + v12 + 124) )
      goto LABEL_135;
    if ( !(_QWORD)v487 )
      goto LABEL_135;
    v17 = *(_QWORD *)v487;
    v18 = (__int64)(*(_QWORD *)(v487 + 8) - *(_QWORD *)v487) >> 4;
    if ( (__int64)v18 <= 0 )
      goto LABEL_135;
    v505 = v15;
    v503 = a2;
    v19 = v17;
    do
    {
      v20 = v19;
      v21 = 16 * (v18 >> 1);
      v22 = v18 + ~(v18 >> 1);
      v23 = *(_QWORD *)(v19 + v21) <= v14;
      v19 += v21 + 16;
      if ( !v23 )
      {
        v19 = v20;
        v22 = v18 >> 1;
      }
      v18 = v22;
    }
    while ( v22 > 0 );
    a2 = v503;
    if ( v19 == v17 )
      goto LABEL_135;
    v24 = *(_QWORD *)(v19 - 16) + *(_QWORD *)(v19 - 8);
    v25 = v14 + v16;
    v26 = v14 + v16 - v24;
    if ( v14 + v16 > v24 )
    {
      if ( v24 >= v14 )
      {
        if ( v25 > (unsigned __int64)v485 )
          goto LABEL_135;
        v30 = v19 - 16;
        sub_7FF61F2A9340((__int64)&v488, (__int64)v499, v24 + *((_QWORD *)&v484 + 1), v24 + v484, v26);
        v34 = v499[32];
        sub_7FF61F225330(v499);
        v29 = v34 == 1;
        a2 = v503;
        if ( !v29 )
          goto LABEL_135;
        *(_QWORD *)(v19 - 8) += v26;
      }
      else
      {
        if ( v25 > (unsigned __int64)v485 )
          goto LABEL_135;
        v27 = v19 - 16;
        sub_7FF61F2A9340((__int64)&v488, (__int64)v499, v14 + *((_QWORD *)&v484 + 1), v484 + v14, v16);
        v28 = v499[32];
        sub_7FF61F225330(v499);
        v29 = v28 == 1;
        a2 = v503;
        if ( !v29 )
          goto LABEL_135;
        *(_QWORD *)v494 = v14;
        *(_QWORD *)&v494[8] = v16;
        v494[16] = 1;
        sub_7FF61F3D4220(v487, v499, v27, v494);
        v30 = *(_QWORD *)v499;
      }
      v35 = *(_QWORD *)(v487 + 8);
      v506 = v30 + 16;
      if ( v30 + 16 != v35 )
      {
        v36 = v30;
        v37 = *(_QWORD *)(v30 + 8);
        v504 = *(char **)v30;
        v38 = &v504[v37];
        v39 = *(_QWORD *)(v30 + 16);
        if ( (unsigned __int64)v38 >= v39 )
        {
          v40 = (char *)(v39 + *(_QWORD *)(v30 + 24));
          v41 = -16i64;
          v42 = v30 + 32;
          v43 = v30 + 32;
          v44 = v38;
          while ( 1 )
          {
            v45 = v41;
            v46 = v43;
            v47 = v42;
            if ( v40 > v44 )
              v44 = v40;
            if ( v42 == v35 )
              break;
            v41 -= 16i64;
            v43 += 16i64;
            v42 += 16i64;
            if ( (unsigned __int64)v44 < v39 )
            {
              a2 = v503;
              if ( (unsigned __int64)v38 < v39 )
                goto LABEL_51;
              break;
            }
          }
          *(_QWORD *)(v36 + 8) = v44 - v504;
          v48 = *(_QWORD *)(v487 + 8);
          sub_7FF61F871010(v506, v47, v48 - v46);
          *(_QWORD *)(v487 + 8) = v48 + v45;
          a2 = v503;
        }
      }
    }
LABEL_51:
    v49 = *(unsigned int *)v505;
    if ( !*(_DWORD *)v505 )
      goto LABEL_135;
    if ( !(_QWORD)v487 )
      goto LABEL_135;
    v50 = *(_QWORD *)v487;
    v51 = (__int64)(*(_QWORD *)(v487 + 8) - *(_QWORD *)v487) >> 4;
    if ( (__int64)v51 <= 0 )
      goto LABEL_135;
    v506 = v484 + v49;
    v52 = v50;
    do
    {
      v53 = v52;
      v54 = 16 * (v51 >> 1);
      v55 = v51 + ~(v51 >> 1);
      v23 = *(_QWORD *)(v52 + v54) <= v49;
      v52 += v54 + 16;
      if ( !v23 )
      {
        v52 = v53;
        v55 = v51 >> 1;
      }
      v51 = v55;
    }
    while ( v55 > 0 );
    if ( v52 == v50 )
      goto LABEL_135;
    v56 = *(_QWORD *)(v52 - 16) + *(_QWORD *)(v52 - 8);
    v57 = v49 + 40;
    v58 = v49 + 40 - v56;
    if ( v49 + 40 > v56 )
    {
      v59 = (__int64 *)(v52 - 16);
      if ( v56 >= v49 )
      {
        if ( v57 > (unsigned __int64)v485 )
          goto LABEL_135;
        sub_7FF61F2A9340((__int64)&v488, (__int64)v499, v56 + *((_QWORD *)&v484 + 1), v56 + v484, v49 + 40 - v56);
        v61 = v499[32];
        sub_7FF61F225330(v499);
        v29 = v61 == 1;
        a2 = v503;
        if ( !v29 )
          goto LABEL_135;
        *(_QWORD *)(v52 - 8) += v58;
      }
      else
      {
        if ( v57 > (unsigned __int64)v485 )
          goto LABEL_135;
        sub_7FF61F2A9340((__int64)&v488, (__int64)v499, v49 + *((_QWORD *)&v484 + 1), v506, 40i64);
        v60 = v499[32];
        sub_7FF61F225330(v499);
        v29 = v60 == 1;
        a2 = v503;
        if ( !v29 )
          goto LABEL_135;
        *(_QWORD *)v494 = v49;
        *(_QWORD *)&v494[8] = 40i64;
        v494[16] = 1;
        sub_7FF61F3D4220(v487, v499, v52 - 16, v494);
        v59 = *(__int64 **)v499;
      }
      v62 = *(__int64 **)(v487 + 8);
      v504 = (char *)(v59 + 2);
      if ( v59 + 2 != v62 )
      {
        v63 = v59[1];
        v493 = (char *)*v59;
        v64 = &v493[v63];
        v65 = v59[2];
        if ( (unsigned __int64)v64 >= v65 )
        {
          v66 = -16i64;
          v67 = v59 + 4;
          v68 = v59 + 4;
          v69 = (unsigned __int64)v64;
          while ( 1 )
          {
            v70 = v66;
            v71 = v68;
            v72 = v67;
            if ( v65 + v59[3] > v69 )
              v69 = v65 + v59[3];
            if ( v67 == v62 )
              break;
            v66 -= 16i64;
            v68 += 2;
            v67 += 2;
            if ( v69 < v65 )
            {
              a2 = v503;
              if ( (unsigned __int64)v64 < v65 )
                goto LABEL_76;
              break;
            }
          }
          v59[1] = v69 - (_QWORD)v493;
          v73 = *(_QWORD *)(v487 + 8);
          sub_7FF61F871010(v504, v72, v73 - (_QWORD)v71);
          *(_QWORD *)(v487 + 8) = v73 + v70;
          a2 = v503;
        }
      }
    }
LABEL_76:
    if ( *(_DWORD *)(v506 + 24) )
    {
      v74 = *(unsigned int *)(v506 + 32);
      if ( *(_DWORD *)(v506 + 32) )
      {
        if ( (_QWORD)v487 )
        {
          v75 = *(_QWORD *)v487;
          v76 = (__int64)(*(_QWORD *)(v487 + 8) - *(_QWORD *)v487) >> 4;
          if ( (__int64)v76 > 0 )
          {
            v476 = v484 + v74;
            v77 = v75;
            do
            {
              v78 = v77;
              v79 = 16 * (v76 >> 1);
              v80 = v76 + ~(v76 >> 1);
              v23 = *(_QWORD *)(v77 + v79) <= v74;
              v77 += v79 + 16;
              if ( !v23 )
              {
                v77 = v78;
                v80 = v76 >> 1;
              }
              v76 = v80;
            }
            while ( v80 > 0 );
            if ( v77 != v75 )
            {
              v81 = *(_QWORD *)(v77 - 16) + *(_QWORD *)(v77 - 8);
              v82 = v74 + 4;
              v83 = v74 + 4 - v81;
              if ( v74 + 4 <= v81 )
                goto LABEL_102;
              v84 = (__int64 *)(v77 - 16);
              if ( v81 >= v74 )
              {
                a2 = v503;
                if ( v82 <= (unsigned __int64)v485 )
                {
                  sub_7FF61F2A9340(
                    (__int64)&v488,
                    (__int64)v499,
                    v81 + *((_QWORD *)&v484 + 1),
                    v81 + v484,
                    v74 + 4 - v81);
                  v86 = v499[32];
                  sub_7FF61F225330(v499);
                  v29 = v86 == 1;
                  a2 = v503;
                  if ( v29 )
                  {
                    *(_QWORD *)(v77 - 8) += v83;
                    goto LABEL_93;
                  }
                }
              }
              else
              {
                if ( v82 <= (unsigned __int64)v485 )
                {
                  sub_7FF61F2A9340((__int64)&v488, (__int64)v499, v74 + *((_QWORD *)&v484 + 1), v476, 4i64);
                  v85 = v499[32];
                  sub_7FF61F225330(v499);
                  if ( v85 == 1 )
                  {
                    *(_QWORD *)v494 = v74;
                    *(_QWORD *)&v494[8] = 4i64;
                    v494[16] = 1;
                    sub_7FF61F3D4220(v487, v499, v77 - 16, v494);
                    v84 = *(__int64 **)v499;
LABEL_93:
                    v87 = *(__int64 **)(v487 + 8);
                    v504 = (char *)(v84 + 2);
                    if ( v84 + 2 != v87 )
                    {
                      v88 = v84[1];
                      v493 = (char *)*v84;
                      v89 = &v493[v88];
                      v90 = v84[2];
                      if ( (unsigned __int64)v89 >= v90 )
                      {
                        v91 = -16i64;
                        v92 = v84 + 4;
                        v93 = v84 + 4;
                        v94 = (unsigned __int64)v89;
                        while ( 1 )
                        {
                          v95 = v91;
                          v96 = v93;
                          v97 = v92;
                          if ( v90 + v84[3] > v94 )
                            v94 = v90 + v84[3];
                          if ( v92 == v87 )
                            break;
                          v91 -= 16i64;
                          v93 += 2;
                          v92 += 2;
                          if ( v94 < v90 )
                          {
                            if ( (unsigned __int64)v89 < v90 )
                              goto LABEL_102;
                            break;
                          }
                        }
                        v84[1] = v94 - (_QWORD)v493;
                        v98 = *(_QWORD *)(v487 + 8);
                        sub_7FF61F871010(v504, v97, v98 - (_QWORD)v96);
                        *(_QWORD *)(v487 + 8) = v98 + v95;
                      }
                    }
LABEL_102:
                    v99 = *(_DWORD *)(v506 + 24) - 1;
                    LODWORD(v506) = 0;
                    a2 = v503;
                    while ( 1 )
                    {
                      v481 = v99;
                      if ( v99 < (unsigned int)v506 )
                        goto LABEL_135;
                      v100 = (unsigned int)v506 + ((v99 - (unsigned int)v506) >> 1);
                      v101 = *(unsigned int *)(v476 + 4 * v100);
                      if ( !*(_DWORD *)(v476 + 4 * v100) )
                        goto LABEL_135;
                      if ( !(_QWORD)v487 )
                        goto LABEL_135;
                      v102 = *(_QWORD *)v487;
                      v103 = (__int64)(*(_QWORD *)(v487 + 8) - *(_QWORD *)v487) >> 4;
                      if ( (__int64)v103 <= 0 )
                        goto LABEL_135;
                      v493 = (char *)(v484 + v101);
                      v104 = v102;
                      do
                      {
                        v105 = v104;
                        v106 = 16 * (v103 >> 1);
                        v107 = v103 + ~(v103 >> 1);
                        v23 = *(_QWORD *)(v104 + v106) <= v101;
                        v104 += v106 + 16;
                        if ( !v23 )
                        {
                          v104 = v105;
                          v107 = v103 >> 1;
                        }
                        v103 = v107;
                      }
                      while ( v107 > 0 );
                      if ( v104 == v102 )
                        goto LABEL_135;
                      v504 = (char *)(v104 - 16);
                      v108 = *(_QWORD *)(v104 - 16) + *(_QWORD *)(v104 - 8);
                      if ( v108 <= v101 )
                      {
                        if ( v108 >= v101 )
                        {
                          a2 = v503;
                          if ( (unsigned __int64)v485 <= v101 )
                            goto LABEL_135;
                          v111 = v101 + 1 - v108;
                          sub_7FF61F2A9340(
                            (__int64)&v488,
                            (__int64)v499,
                            v108 + *((_QWORD *)&v484 + 1),
                            v108 + v484,
                            v111);
                          v112 = v499[32];
                          sub_7FF61F225330(v499);
                          v29 = v112 == 1;
                          a2 = v503;
                          if ( !v29 )
                            goto LABEL_135;
                          *(_QWORD *)(v104 - 8) += v111;
                          v110 = v504;
                        }
                        else
                        {
                          a2 = v503;
                          if ( (unsigned __int64)v485 <= v101 )
                            goto LABEL_135;
                          sub_7FF61F2A9340(
                            (__int64)&v488,
                            (__int64)v499,
                            v101 + *((_QWORD *)&v484 + 1),
                            (__int64)v493,
                            1i64);
                          v109 = v499[32];
                          sub_7FF61F225330(v499);
                          v29 = v109 == 1;
                          a2 = v503;
                          if ( !v29 )
                            goto LABEL_135;
                          *(_QWORD *)v494 = v101;
                          *(_QWORD *)&v494[8] = 1i64;
                          v494[16] = 1;
                          sub_7FF61F3D4220(v487, v499, v504, v494);
                          v110 = *(char **)v499;
                        }
                        v504 = v110;
                        v113 = *(char **)(v487 + 8);
                        v471 = v110 + 16;
                        if ( v110 + 16 != v113 )
                        {
                          v114 = *(_QWORD *)v504 + *((_QWORD *)v504 + 1);
                          v115 = *((_QWORD *)v504 + 2);
                          if ( v114 >= v115 )
                          {
                            v116 = -16i64;
                            v117 = v504 + 32;
                            v118 = v504 + 32;
                            v119 = *(_QWORD *)v504 + *((_QWORD *)v504 + 1);
                            while ( 1 )
                            {
                              v120 = v116;
                              v121 = v118;
                              v122 = v117;
                              if ( v115 + *((_QWORD *)v504 + 3) > v119 )
                                v119 = v115 + *((_QWORD *)v504 + 3);
                              if ( v117 == v113 )
                                break;
                              v116 -= 16i64;
                              v118 += 2;
                              v117 += 16;
                              if ( v119 < v115 )
                              {
                                if ( v114 < v115 )
                                  goto LABEL_129;
                                break;
                              }
                            }
                            *((_QWORD *)v504 + 1) = v119 - *(_QWORD *)v504;
                            v123 = *(_QWORD *)(v487 + 8);
                            sub_7FF61F871010(v471, v122, v123 - (_QWORD)v121);
                            *(_QWORD *)(v487 + 8) = v123 + v120;
                          }
                        }
                      }
LABEL_129:
                      v124 = sub_7FF61F871A50(v493, v6);
                      if ( !v124 )
                        break;
                      a2 = v503;
                      if ( v124 < 0 )
                      {
                        LODWORD(v506) = v100 + 1;
                        v99 = v481;
                      }
                      else
                      {
                        if ( !(_DWORD)v100 )
                          goto LABEL_135;
                        v99 = v100 - 1;
                      }
                    }
                    v490 = v484;
                    v491 = v485;
                    if ( v486 )
                    {
                      _InterlockedIncrement(v486 + 2);
                      v146 = v486;
                    }
                    else
                    {
                      v146 = 0i64;
                    }
                    if ( *((_QWORD *)&v487 + 1) )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v487 + 1) + 8i64));
                      v147 = (volatile signed __int32 *)*((_QWORD *)&v487 + 1);
                    }
                    else
                    {
                      v147 = 0i64;
                    }
                    if ( *((_QWORD *)&v488 + 1) )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v488 + 1) + 8i64));
                      v148 = (volatile signed __int32 *)*((_QWORD *)&v488 + 1);
                    }
                    else
                    {
                      v148 = 0i64;
                    }
                    v506 = v488;
                    *(_OWORD *)v494 = v490;
                    *(_QWORD *)&v494[16] = v491;
                    if ( v146 )
                      _InterlockedIncrement(v146 + 2);
                    if ( v147 )
                      _InterlockedIncrement(v147 + 2);
                    if ( v148 )
                    {
                      _InterlockedIncrement(v148 + 2);
                      if ( !_InterlockedDecrement(v148 + 2) )
                      {
                        (**(void (__fastcall ***)(volatile signed __int32 *))v148)(v148);
                        if ( !_InterlockedDecrement(v148 + 3) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v148 + 8i64))(v148);
                      }
                    }
                    if ( v147 )
                    {
                      if ( !_InterlockedDecrement(v147 + 2) )
                      {
                        (**(void (__fastcall ***)(volatile signed __int32 *))v147)(v147);
                        if ( !_InterlockedDecrement(v147 + 3) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v147 + 8i64))(v147);
                      }
                    }
                    if ( v146 )
                    {
                      if ( !_InterlockedDecrement(v146 + 2) )
                      {
                        (**(void (__fastcall ***)(volatile signed __int32 *))v146)(v146);
                        if ( !_InterlockedDecrement(v146 + 3) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v146 + 8i64))(v146);
                      }
                    }
                    *(_QWORD *)&v499[16] = *(_QWORD *)&v494[16];
                    *(_OWORD *)v499 = *(_OWORD *)v494;
                    *(_QWORD *)&v499[24] = *((_QWORD *)&v485 + 1);
                    *(_QWORD *)&v499[32] = v146;
                    *(_QWORD *)&v499[40] = v487;
                    *(_QWORD *)&v499[48] = v147;
                    *(_QWORD *)&v500 = v506;
                    *((_QWORD *)&v500 + 1) = v148;
                    *(_QWORD *)&v501 = v505;
                    BYTE8(v501) = 0;
                    *(_WORD *)((char *)&v501 + 9) = v482;
                    BYTE11(v501) = v483;
                    HIDWORD(v501) = v100;
                    v502 = 1;
                    if ( !*(_QWORD *)v494 )
                      goto LABEL_380;
                    v149 = *(unsigned int *)v505;
                    v150 = *(_QWORD *)v487;
                    v151 = (__int64)(*(_QWORD *)(v487 + 8) - *(_QWORD *)v487) >> 4;
                    if ( (__int64)v151 > 0 )
                    {
                      do
                      {
                        v152 = 16 * (v151 >> 1);
                        v153 = v151 + ~(v151 >> 1);
                        if ( *(_QWORD *)(v150 + v152) > v149 )
                          v153 = v151 >> 1;
                        else
                          v150 += v152 + 16;
                        v151 = v153;
                      }
                      while ( v153 > 0 );
                    }
                    v505 = (char *)(*(_QWORD *)v494 + v149);
                    v154 = *(_QWORD *)(v150 - 16) + *(_QWORD *)(v150 - 8);
                    v155 = v149 + 40 - v154;
                    if ( v149 + 40 > v154 )
                    {
                      v506 = v150 - 16;
                      if ( v154 >= v149 )
                      {
                        sub_7FF61F2A9340(
                          (__int64)&v500,
                          (__int64)v494,
                          v154 + *(_QWORD *)&v499[8],
                          v154 + *(_QWORD *)v494,
                          v149 + 40 - v154);
                        sub_7FF61F225330(v494);
                        *(_QWORD *)(v150 - 8) += v155;
                      }
                      else
                      {
                        sub_7FF61F2A9340(
                          (__int64)&v500,
                          (__int64)v494,
                          v149 + *(_QWORD *)&v499[8],
                          (__int64)v505,
                          40i64);
                        sub_7FF61F225330(v494);
                        *(_QWORD *)v494 = v149;
                        *(_QWORD *)&v494[8] = 40i64;
                        v494[16] = 1;
                        sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v506, v494);
                        v506 = v490;
                      }
                      v156 = v506 + 16;
                      v157 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                      if ( v506 + 16 != v157 )
                      {
                        v158 = *(_QWORD *)(v506 + 8);
                        v504 = *(char **)v506;
                        v159 = &v504[v158];
                        v160 = *(_QWORD *)(v506 + 16);
                        if ( (unsigned __int64)v159 >= v160 )
                        {
                          v161 = -16i64;
                          v162 = v506 + 32;
                          v163 = v506 + 32;
                          v164 = v159;
                          while ( 1 )
                          {
                            v165 = v161;
                            v166 = v163;
                            v167 = v162;
                            if ( v160 + *(_QWORD *)(v506 + 24) > (unsigned __int64)v164 )
                              v164 = (char *)(v160 + *(_QWORD *)(v506 + 24));
                            if ( v162 == v157 )
                              break;
                            v161 -= 16i64;
                            v163 += 16i64;
                            v162 += 16i64;
                            if ( (unsigned __int64)v164 < v160 )
                            {
                              if ( (unsigned __int64)v159 < v160 )
                                goto LABEL_229;
                              break;
                            }
                          }
                          *(_QWORD *)(v506 + 8) = v164 - v504;
                          v168 = *(_QWORD *)&v499[40];
                          v169 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                          sub_7FF61F871010(v156, v167, v169 - v166);
                          *(_QWORD *)(v168 + 8) = v169 + v165;
                        }
                      }
                    }
LABEL_229:
                    if ( (unsigned int)v100 >= *((_DWORD *)v505 + 6) )
                    {
LABEL_380:
                      *(_QWORD *)&v494[16] = *(_QWORD *)&v499[16];
                      *(_OWORD *)v494 = *(_OWORD *)v499;
                      v495 = 0i64;
                      if ( *(_QWORD *)&v499[32] )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v499[32] + 8i64));
                        v326 = *(_QWORD *)&v499[32];
                      }
                      else
                      {
                        v326 = 0i64;
                      }
                      *(_QWORD *)&v495 = *(_QWORD *)&v499[24];
                      *((_QWORD *)&v495 + 1) = v326;
                      v496 = 0i64;
                      if ( *(_QWORD *)&v499[48] )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v499[48] + 8i64));
                        v327 = *(_QWORD *)&v499[48];
                      }
                      else
                      {
                        v327 = 0i64;
                      }
                      *(_QWORD *)&v496 = *(_QWORD *)&v499[40];
                      *((_QWORD *)&v496 + 1) = v327;
                      v497 = 0i64;
                      if ( *((_QWORD *)&v500 + 1) )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v500 + 1) + 8i64));
                        v328 = *((_QWORD *)&v500 + 1);
                      }
                      else
                      {
                        v328 = 0i64;
                      }
                      *(_QWORD *)&v497 = v500;
                      *((_QWORD *)&v497 + 1) = v328;
                      v498 = v501;
                      sub_7FF61F3D44E0(v4, &v472, v494);
                      a2 = v503;
LABEL_137:
                      if ( v502 == 1 )
                      {
                        v128 = (volatile signed __int32 *)*((_QWORD *)&v500 + 1);
                        if ( *((_QWORD *)&v500 + 1) )
                        {
                          if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v500 + 1) + 8i64)) )
                          {
                            (**(void (__fastcall ***)(volatile signed __int32 *))v128)(v128);
                            if ( !_InterlockedDecrement(v128 + 3) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v128 + 8i64))(v128);
                          }
                        }
                        v129 = *(volatile signed __int32 **)&v499[48];
                        if ( *(_QWORD *)&v499[48] )
                        {
                          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v499[48] + 8i64)) )
                          {
                            (**(void (__fastcall ***)(volatile signed __int32 *))v129)(v129);
                            if ( !_InterlockedDecrement(v129 + 3) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v129 + 8i64))(v129);
                          }
                        }
                        v130 = *(volatile signed __int32 **)&v499[32];
                        if ( *(_QWORD *)&v499[32] )
                        {
                          if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v499[32] + 8i64)) )
                          {
                            (**(void (__fastcall ***)(volatile signed __int32 *))v130)(v130);
                            if ( !_InterlockedDecrement(v130 + 3) )
                              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v130 + 8i64))(v130);
                          }
                        }
                      }
                      goto LABEL_150;
                    }
                    v170 = 0;
                    if ( *(_QWORD *)v499 != 0i64 && (_QWORD)v501 != 0i64 )
                    {
                      LODWORD(v506) = HIDWORD(v501);
                      v171 = *(unsigned int *)v501;
                      v505 = (char *)(*(_QWORD *)v499 + v171);
                      v172 = **(_QWORD **)&v499[40];
                      v173 = (__int64)(*(_QWORD *)(*(_QWORD *)&v499[40] + 8i64) - **(_QWORD **)&v499[40]) >> 4;
                      if ( BYTE8(v501) == 1 )
                      {
                        if ( (__int64)v173 > 0 )
                        {
                          do
                          {
                            v174 = 16 * (v173 >> 1);
                            v175 = v173 + ~(v173 >> 1);
                            if ( *(_QWORD *)(v172 + v174) > v171 )
                              v175 = v173 >> 1;
                            else
                              v172 += v174 + 16;
                            v173 = v175;
                          }
                          while ( v175 > 0 );
                        }
                        v176 = *(_QWORD *)(v172 - 16) + *(_QWORD *)(v172 - 8);
                        v177 = v171 + 40 - v176;
                        if ( v171 + 40 > v176 )
                        {
                          v504 = (char *)(v172 - 16);
                          if ( v176 >= v171 )
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v176 + *(_QWORD *)&v499[8],
                              v176 + *(_QWORD *)v499,
                              v171 + 40 - v176);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)(v172 - 8) += v177;
                          }
                          else
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v171 + *(_QWORD *)&v499[8],
                              (__int64)v505,
                              40i64);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)v494 = v171;
                            *(_QWORD *)&v494[8] = 40i64;
                            v494[16] = 1;
                            sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v504, v494);
                            v504 = (char *)v490;
                          }
                          v182 = v504 + 16;
                          v183 = *(char **)(*(_QWORD *)&v499[40] + 8i64);
                          if ( v504 + 16 != v183 )
                          {
                            v184 = *((_QWORD *)v504 + 1);
                            v493 = *(char **)v504;
                            v185 = &v493[v184];
                            v186 = *((_QWORD *)v504 + 2);
                            if ( (unsigned __int64)v185 >= v186 )
                            {
                              v187 = -16i64;
                              v188 = v504 + 32;
                              v189 = v504 + 32;
                              v190 = v185;
                              while ( 1 )
                              {
                                v191 = v187;
                                v192 = v189;
                                v193 = v188;
                                if ( v186 + *((_QWORD *)v504 + 3) > (unsigned __int64)v190 )
                                  v190 = (char *)(v186 + *((_QWORD *)v504 + 3));
                                if ( v188 == v183 )
                                  break;
                                v187 -= 16i64;
                                v189 += 2;
                                v188 += 16;
                                if ( (unsigned __int64)v190 < v186 )
                                {
                                  if ( (unsigned __int64)v185 < v186 )
                                    goto LABEL_258;
                                  break;
                                }
                              }
                              *((_QWORD *)v504 + 1) = v190 - v493;
                              v194 = *(_QWORD *)&v499[40];
                              v195 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              sub_7FF61F871010(v182, v193, v195 - (_QWORD)v192);
                              *(_QWORD *)(v194 + 8) = v195 + v191;
                            }
                          }
                        }
LABEL_258:
                        if ( (unsigned int)v506 >= *((_DWORD *)v505 + 5) )
                          goto LABEL_368;
LABEL_271:
                        v210 = *(unsigned int *)v501;
                        v211 = *(__int64 **)&v499[40];
                        v505 = (char *)(*(_QWORD *)v499 + v210);
                        v212 = **(_QWORD **)&v499[40];
                        v213 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                        v214 = (v213 - **(_QWORD **)&v499[40]) >> 4;
                        if ( BYTE8(v501) == 1 )
                        {
                          if ( (__int64)v214 > 0 )
                          {
                            do
                            {
                              v215 = 16 * (v214 >> 1);
                              v216 = v214 + ~(v214 >> 1);
                              if ( *(_QWORD *)(v212 + v215) > v210 )
                                v216 = v214 >> 1;
                              else
                                v212 += v215 + 16;
                              v214 = v216;
                            }
                            while ( v216 > 0 );
                          }
                          v217 = *(_QWORD *)(v212 - 16) + *(_QWORD *)(v212 - 8);
                          v218 = v210 + 40 - v217;
                          if ( v210 + 40 > v217 )
                          {
                            v219 = (__int64 *)(v212 - 16);
                            if ( v217 >= v210 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v217 + *(_QWORD *)&v499[8],
                                v217 + *(_QWORD *)v499,
                                v210 + 40 - v217);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v212 - 8) += v218;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v210 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v210;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v212 - 16, v494);
                              v219 = (__int64 *)v490;
                            }
                            v224 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v219 + 2 != v224 )
                            {
                              v225 = v219[1];
                              v506 = *v219;
                              v226 = v506 + v225;
                              v227 = v219[2];
                              if ( v226 >= v227 )
                              {
                                v228 = -16i64;
                                v229 = v219 + 4;
                                v230 = v219 + 4;
                                v231 = v226;
                                while ( 1 )
                                {
                                  v232 = v228;
                                  v233 = v230;
                                  v234 = v229;
                                  if ( v227 + v219[3] > v231 )
                                    v231 = v227 + v219[3];
                                  if ( v229 == v224 )
                                    break;
                                  v228 -= 16i64;
                                  v230 += 2;
                                  v229 += 2;
                                  if ( v231 < v227 )
                                  {
                                    if ( v226 < v227 )
                                      goto LABEL_298;
                                    break;
                                  }
                                }
                                v219[1] = v231 - v506;
                                v235 = *(_QWORD *)&v499[40];
                                v236 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v219 + 2, v234, v236 - (_QWORD)v233);
                                *(_QWORD *)(v235 + 8) = v236 + v232;
                              }
                            }
                          }
LABEL_298:
                          v237 = *((_DWORD *)v505 + 4) + HIDWORD(v501);
                        }
                        else
                        {
                          if ( (__int64)v214 > 0 )
                          {
                            do
                            {
                              v220 = 16 * (v214 >> 1);
                              v221 = v214 + ~(v214 >> 1);
                              if ( *(_QWORD *)(v212 + v220) > v210 )
                                v221 = v214 >> 1;
                              else
                                v212 += v220 + 16;
                              v214 = v221;
                            }
                            while ( v221 > 0 );
                          }
                          v222 = *(_QWORD *)(v212 - 16) + *(_QWORD *)(v212 - 8);
                          v223 = v210 + 40 - v222;
                          if ( v210 + 40 > v222 )
                          {
                            v506 = v212 - 16;
                            if ( v222 >= v210 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v222 + *(_QWORD *)&v499[8],
                                v222 + *(_QWORD *)v499,
                                v210 + 40 - v222);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v212 - 8) += v223;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v210 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v210;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v506, v494);
                              v506 = v490;
                            }
                            v238 = v506 + 16;
                            v211 = *(__int64 **)&v499[40];
                            v213 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v506 + 16 == v213 )
                            {
                              v213 = v506 + 16;
                            }
                            else
                            {
                              v239 = *(_QWORD *)(v506 + 8);
                              v504 = *(char **)v506;
                              v240 = &v504[v239];
                              v241 = *(_QWORD *)(v506 + 16);
                              if ( (unsigned __int64)v240 >= v241 )
                              {
                                v242 = -16i64;
                                v243 = v506 + 32;
                                v244 = v506 + 32;
                                v245 = v240;
                                while ( 1 )
                                {
                                  v246 = v242;
                                  v247 = v244;
                                  v248 = v243;
                                  if ( v241 + *(_QWORD *)(v506 + 24) > (unsigned __int64)v245 )
                                    v245 = (char *)(v241 + *(_QWORD *)(v506 + 24));
                                  if ( v243 == v213 )
                                    break;
                                  v242 -= 16i64;
                                  v244 += 16i64;
                                  v243 += 16i64;
                                  if ( (unsigned __int64)v245 < v241 )
                                  {
                                    if ( (unsigned __int64)v240 < v241 )
                                      goto LABEL_311;
                                    break;
                                  }
                                }
                                *(_QWORD *)(v506 + 8) = v245 - v504;
                                v249 = *(_QWORD *)&v499[40];
                                v250 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v238, v248, v250 - v247);
                                *(_QWORD *)(v249 + 8) = v250 + v246;
                                v211 = *(__int64 **)&v499[40];
                                v213 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              }
                            }
                          }
LABEL_311:
                          v251 = *((unsigned int *)v505 + 9);
                          v252 = *v211;
                          v253 = (v213 - *v211) >> 4;
                          if ( (__int64)v253 > 0 )
                          {
                            do
                            {
                              v254 = 16 * (v253 >> 1);
                              v255 = v253 + ~(v253 >> 1);
                              if ( *(_QWORD *)(v252 + v254) > v251 )
                                v255 = v253 >> 1;
                              else
                                v252 += v254 + 16;
                              v253 = v255;
                            }
                            while ( v255 > 0 );
                          }
                          v505 = (char *)(*(_QWORD *)v499 + v251);
                          v256 = *(_QWORD *)(v252 - 16) + *(_QWORD *)(v252 - 8);
                          v257 = v251 + 2 - v256;
                          if ( v251 + 2 > v256 )
                          {
                            v258 = (__int64 *)(v252 - 16);
                            if ( v256 >= v251 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v256 + *(_QWORD *)&v499[8],
                                v256 + *(_QWORD *)v499,
                                v251 + 2 - v256);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v252 - 8) += v257;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v251 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                2i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v251;
                              *(_QWORD *)&v494[8] = 2i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v252 - 16, v494);
                              v258 = (__int64 *)v490;
                            }
                            v259 = v258 + 2;
                            v260 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v258 + 2 != v260 )
                            {
                              v261 = v258[1];
                              v506 = *v258;
                              v262 = v506 + v261;
                              v263 = v258[2];
                              if ( v262 >= v263 )
                              {
                                v264 = -16i64;
                                v265 = v258 + 4;
                                v266 = v258 + 4;
                                v267 = v262;
                                while ( 1 )
                                {
                                  v268 = v264;
                                  v269 = v266;
                                  v270 = v265;
                                  if ( v263 + v258[3] > v267 )
                                    v267 = v263 + v258[3];
                                  if ( v265 == v260 )
                                    break;
                                  v264 -= 16i64;
                                  v266 += 2;
                                  v265 += 2;
                                  if ( v267 < v263 )
                                  {
                                    if ( v262 < v263 )
                                      goto LABEL_329;
                                    break;
                                  }
                                }
                                v258[1] = v267 - v506;
                                v271 = *(_QWORD *)&v499[40];
                                v272 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v259, v270, v272 - (_QWORD)v269);
                                *(_QWORD *)(v271 + 8) = v272 + v268;
                              }
                            }
                          }
LABEL_329:
                          v237 = *(unsigned __int16 *)&v505[2 * HIDWORD(v501)];
                        }
                        LODWORD(v504) = v237;
                        v273 = *(unsigned int *)v501;
                        v274 = *(__int64 **)&v499[40];
                        v275 = **(_QWORD **)&v499[40];
                        v276 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                        v277 = (v276 - **(_QWORD **)&v499[40]) >> 4;
                        if ( (__int64)v277 > 0 )
                        {
                          do
                          {
                            v278 = 16 * (v277 >> 1);
                            v279 = v277 + ~(v277 >> 1);
                            if ( *(_QWORD *)(v275 + v278) > v273 )
                              v279 = v277 >> 1;
                            else
                              v275 += v278 + 16;
                            v277 = v279;
                          }
                          while ( v279 > 0 );
                        }
                        v505 = (char *)(*(_QWORD *)v499 + v273);
                        v280 = *(_QWORD *)(v275 - 16) + *(_QWORD *)(v275 - 8);
                        v281 = v273 + 40 - v280;
                        if ( v273 + 40 > v280 )
                        {
                          v506 = v275 - 16;
                          if ( v280 >= v273 )
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v280 + *(_QWORD *)&v499[8],
                              v280 + *(_QWORD *)v499,
                              v273 + 40 - v280);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)(v275 - 8) += v281;
                          }
                          else
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v273 + *(_QWORD *)&v499[8],
                              (__int64)v505,
                              40i64);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)v494 = v273;
                            *(_QWORD *)&v494[8] = 40i64;
                            v494[16] = 1;
                            sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v506, v494);
                            v506 = v490;
                          }
                          v282 = v506 + 16;
                          v274 = *(__int64 **)&v499[40];
                          v276 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                          if ( v506 + 16 == v276 )
                          {
                            v276 = v506 + 16;
                          }
                          else
                          {
                            v283 = *(_QWORD *)(v506 + 8);
                            v493 = *(char **)v506;
                            v284 = &v493[v283];
                            v285 = *(_QWORD *)(v506 + 16);
                            if ( (unsigned __int64)v284 >= v285 )
                            {
                              v286 = -16i64;
                              v287 = v506 + 32;
                              v288 = v506 + 32;
                              v289 = v284;
                              while ( 1 )
                              {
                                v290 = v286;
                                v291 = v288;
                                v292 = v287;
                                if ( v285 + *(_QWORD *)(v506 + 24) > (unsigned __int64)v289 )
                                  v289 = (char *)(v285 + *(_QWORD *)(v506 + 24));
                                if ( v287 == v276 )
                                  break;
                                v286 -= 16i64;
                                v288 += 16i64;
                                v287 += 16i64;
                                if ( (unsigned __int64)v289 < v285 )
                                {
                                  if ( (unsigned __int64)v284 < v285 )
                                    goto LABEL_349;
                                  break;
                                }
                              }
                              *(_QWORD *)(v506 + 8) = v289 - v493;
                              v293 = *(_QWORD *)&v499[40];
                              v294 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              sub_7FF61F871010(v282, v292, v294 - v291);
                              *(_QWORD *)(v293 + 8) = v294 + v290;
                              v274 = *(__int64 **)&v499[40];
                              v276 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            }
                          }
                        }
LABEL_349:
                        v295 = *((unsigned int *)v505 + 7);
                        v296 = *v274;
                        v297 = (v276 - *v274) >> 4;
                        if ( (__int64)v297 > 0 )
                        {
                          do
                          {
                            v298 = 16 * (v297 >> 1);
                            v299 = v297 + ~(v297 >> 1);
                            if ( *(_QWORD *)(v296 + v298) > v295 )
                              v299 = v297 >> 1;
                            else
                              v296 += v298 + 16;
                            v297 = v299;
                          }
                          while ( v299 > 0 );
                        }
                        v505 = (char *)(*(_QWORD *)v499 + v295);
                        v300 = *(_QWORD *)(v296 - 16) + *(_QWORD *)(v296 - 8);
                        v301 = v295 + 4 - v300;
                        if ( v295 + 4 > v300 )
                        {
                          v302 = (__int64 *)(v296 - 16);
                          if ( v300 >= v295 )
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v300 + *(_QWORD *)&v499[8],
                              v300 + *(_QWORD *)v499,
                              v295 + 4 - v300);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)(v296 - 8) += v301;
                          }
                          else
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v295 + *(_QWORD *)&v499[8],
                              (__int64)v505,
                              4i64);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)v494 = v295;
                            *(_QWORD *)&v494[8] = 4i64;
                            v494[16] = 1;
                            sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v296 - 16, v494);
                            v302 = (__int64 *)v490;
                          }
                          v303 = v302 + 2;
                          v304 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                          if ( v302 + 2 != v304 )
                          {
                            v305 = v302[1];
                            v506 = *v302;
                            v306 = v506 + v305;
                            v307 = v302[2];
                            if ( v306 >= v307 )
                            {
                              v308 = -16i64;
                              v309 = v302 + 4;
                              v310 = v302 + 4;
                              v311 = v306;
                              while ( 1 )
                              {
                                v312 = v308;
                                v313 = v310;
                                v314 = v309;
                                if ( v307 + v302[3] > v311 )
                                  v311 = v307 + v302[3];
                                if ( v309 == v304 )
                                  break;
                                v308 -= 16i64;
                                v310 += 2;
                                v309 += 2;
                                if ( v311 < v307 )
                                {
                                  if ( v306 < v307 )
                                    goto LABEL_367;
                                  break;
                                }
                              }
                              v302[1] = v311 - v506;
                              v315 = *(_QWORD *)&v499[40];
                              v316 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              sub_7FF61F871010(v303, v314, v316 - (_QWORD)v313);
                              *(_QWORD *)(v315 + 8) = v316 + v312;
                            }
                          }
                        }
LABEL_367:
                        v170 = *(_DWORD *)&v505[4 * (unsigned int)v504];
                        goto LABEL_368;
                      }
                      if ( (__int64)v173 > 0 )
                      {
                        do
                        {
                          v178 = 16 * (v173 >> 1);
                          v179 = v173 + ~(v173 >> 1);
                          if ( *(_QWORD *)(v172 + v178) > v171 )
                            v179 = v173 >> 1;
                          else
                            v172 += v178 + 16;
                          v173 = v179;
                        }
                        while ( v179 > 0 );
                      }
                      v180 = *(_QWORD *)(v172 - 16) + *(_QWORD *)(v172 - 8);
                      v181 = v171 + 40 - v180;
                      if ( v171 + 40 > v180 )
                      {
                        v504 = (char *)(v172 - 16);
                        if ( v180 >= v171 )
                        {
                          sub_7FF61F2A9340(
                            (__int64)&v500,
                            (__int64)v494,
                            v180 + *(_QWORD *)&v499[8],
                            v180 + *(_QWORD *)v499,
                            v171 + 40 - v180);
                          sub_7FF61F225330(v494);
                          *(_QWORD *)(v172 - 8) += v181;
                        }
                        else
                        {
                          sub_7FF61F2A9340(
                            (__int64)&v500,
                            (__int64)v494,
                            v171 + *(_QWORD *)&v499[8],
                            (__int64)v505,
                            40i64);
                          sub_7FF61F225330(v494);
                          *(_QWORD *)v494 = v171;
                          *(_QWORD *)&v494[8] = 40i64;
                          v494[16] = 1;
                          sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v504, v494);
                          v504 = (char *)v490;
                        }
                        v196 = v504 + 16;
                        v197 = *(char **)(*(_QWORD *)&v499[40] + 8i64);
                        if ( v504 + 16 != v197 )
                        {
                          v198 = *((_QWORD *)v504 + 1);
                          v493 = *(char **)v504;
                          v199 = &v493[v198];
                          v200 = *((_QWORD *)v504 + 2);
                          if ( (unsigned __int64)v199 >= v200 )
                          {
                            v201 = -16i64;
                            v202 = v504 + 32;
                            v203 = v504 + 32;
                            v204 = v199;
                            while ( 1 )
                            {
                              v205 = v201;
                              v206 = v203;
                              v207 = v202;
                              if ( v200 + *((_QWORD *)v504 + 3) > (unsigned __int64)v204 )
                                v204 = (char *)(v200 + *((_QWORD *)v504 + 3));
                              if ( v202 == v197 )
                                break;
                              v201 -= 16i64;
                              v203 += 2;
                              v202 += 16;
                              if ( (unsigned __int64)v204 < v200 )
                              {
                                if ( (unsigned __int64)v199 < v200 )
                                  goto LABEL_270;
                                break;
                              }
                            }
                            *((_QWORD *)v504 + 1) = v204 - v493;
                            v208 = *(_QWORD *)&v499[40];
                            v209 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            sub_7FF61F871010(v196, v207, v209 - (_QWORD)v206);
                            *(_QWORD *)(v208 + 8) = v209 + v205;
                          }
                        }
                      }
LABEL_270:
                      if ( (unsigned int)v506 < *((_DWORD *)v505 + 6) )
                        goto LABEL_271;
                    }
LABEL_368:
                    v317 = *(unsigned int *)v501;
                    if ( v170 >= (unsigned int)v317 && v170 < (int)v317 + *(_DWORD *)(v501 + 4) )
                    {
                      v318 = 0;
                      if ( *(_QWORD *)v499 )
                      {
                        LODWORD(v506) = HIDWORD(v501);
                        v505 = (char *)(*(_QWORD *)v499 + v317);
                        v319 = **(_QWORD **)&v499[40];
                        v320 = (__int64)(*(_QWORD *)(*(_QWORD *)&v499[40] + 8i64) - **(_QWORD **)&v499[40]) >> 4;
                        if ( BYTE8(v501) == 1 )
                        {
                          if ( (__int64)v320 > 0 )
                          {
                            do
                            {
                              v321 = 16 * (v320 >> 1);
                              v322 = v320 + ~(v320 >> 1);
                              if ( *(_QWORD *)(v319 + v321) > v317 )
                                v322 = v320 >> 1;
                              else
                                v319 += v321 + 16;
                              v320 = v322;
                            }
                            while ( v322 > 0 );
                          }
                          v323 = *(_QWORD *)(v319 - 16) + *(_QWORD *)(v319 - 8);
                          v324 = v317 + 40 - v323;
                          if ( v317 + 40 > v323 )
                          {
                            v325 = v319 - 16;
                            if ( v323 >= v317 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v323 + *(_QWORD *)&v499[8],
                                v323 + *(_QWORD *)v499,
                                v317 + 40 - v323);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v319 - 8) += v324;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v317 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v317;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v319 - 16, v494);
                              v325 = v490;
                            }
                            v334 = v325 + 16;
                            v335 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v325 + 16 != v335 )
                            {
                              v336 = *(_QWORD *)(v325 + 8);
                              v504 = *(char **)v325;
                              v337 = &v504[v336];
                              v338 = *(_QWORD *)(v325 + 16);
                              if ( (unsigned __int64)v337 >= v338 )
                              {
                                v339 = -16i64;
                                v340 = v325 + 32;
                                v341 = v325 + 32;
                                v342 = v337;
                                while ( 1 )
                                {
                                  v343 = v339;
                                  v344 = v341;
                                  v345 = v340;
                                  if ( v338 + *(_QWORD *)(v325 + 24) > (unsigned __int64)v342 )
                                    v342 = (char *)(v338 + *(_QWORD *)(v325 + 24));
                                  if ( v340 == v335 )
                                    break;
                                  v339 -= 16i64;
                                  v341 += 16i64;
                                  v340 += 16i64;
                                  if ( (unsigned __int64)v342 < v338 )
                                  {
                                    if ( (unsigned __int64)v337 < v338 )
                                      goto LABEL_408;
                                    break;
                                  }
                                }
                                *(_QWORD *)(v325 + 8) = v342 - v504;
                                v346 = *(_QWORD *)&v499[40];
                                v347 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v334, v345, v347 - v344);
                                *(_QWORD *)(v346 + 8) = v347 + v343;
                              }
                            }
                          }
LABEL_408:
                          if ( (unsigned int)v506 >= *((_DWORD *)v505 + 5) )
                            goto LABEL_517;
                        }
                        else
                        {
                          if ( (__int64)v320 > 0 )
                          {
                            do
                            {
                              v329 = 16 * (v320 >> 1);
                              v330 = v320 + ~(v320 >> 1);
                              if ( *(_QWORD *)(v319 + v329) > v317 )
                                v330 = v320 >> 1;
                              else
                                v319 += v329 + 16;
                              v320 = v330;
                            }
                            while ( v330 > 0 );
                          }
                          v331 = *(_QWORD *)(v319 - 16) + *(_QWORD *)(v319 - 8);
                          v332 = v317 + 40 - v331;
                          if ( v317 + 40 > v331 )
                          {
                            v333 = v319 - 16;
                            if ( v331 >= v317 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v331 + *(_QWORD *)&v499[8],
                                v331 + *(_QWORD *)v499,
                                v317 + 40 - v331);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v319 - 8) += v332;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v317 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v317;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v319 - 16, v494);
                              v333 = v490;
                            }
                            v348 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v333 + 16 != v348 )
                            {
                              v349 = *(_QWORD *)(v333 + 8);
                              v504 = *(char **)v333;
                              v350 = &v504[v349];
                              v351 = *(_QWORD *)(v333 + 16);
                              if ( (unsigned __int64)v350 >= v351 )
                              {
                                v352 = -16i64;
                                v353 = v333 + 32;
                                v354 = v333 + 32;
                                v355 = v350;
                                while ( 1 )
                                {
                                  v356 = v352;
                                  v357 = v354;
                                  v358 = v353;
                                  if ( v351 + *(_QWORD *)(v333 + 24) > (unsigned __int64)v355 )
                                    v355 = (char *)(v351 + *(_QWORD *)(v333 + 24));
                                  if ( v353 == v348 )
                                    break;
                                  v352 -= 16i64;
                                  v354 += 16i64;
                                  v353 += 16i64;
                                  if ( (unsigned __int64)v355 < v351 )
                                  {
                                    if ( (unsigned __int64)v350 < v351 )
                                      goto LABEL_420;
                                    break;
                                  }
                                }
                                *(_QWORD *)(v333 + 8) = v355 - v504;
                                v359 = *(_QWORD *)&v499[40];
                                v360 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v333 + 16, v358, v360 - v357);
                                *(_QWORD *)(v359 + 8) = v360 + v356;
                              }
                            }
                          }
LABEL_420:
                          if ( (unsigned int)v506 >= *((_DWORD *)v505 + 6) )
                            goto LABEL_517;
                        }
                        v361 = *(unsigned int *)v501;
                        v362 = *(__int64 **)&v499[40];
                        v505 = (char *)(*(_QWORD *)v499 + v361);
                        v363 = **(_QWORD **)&v499[40];
                        v364 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                        v365 = ((__int64)v364 - **(_QWORD **)&v499[40]) >> 4;
                        if ( BYTE8(v501) == 1 )
                        {
                          if ( (__int64)v365 > 0 )
                          {
                            do
                            {
                              v366 = 16 * (v365 >> 1);
                              v367 = v365 + ~(v365 >> 1);
                              if ( *(_QWORD *)(v363 + v366) > v361 )
                                v367 = v365 >> 1;
                              else
                                v363 += v366 + 16;
                              v365 = v367;
                            }
                            while ( v367 > 0 );
                          }
                          v368 = *(_QWORD *)(v363 - 16) + *(_QWORD *)(v363 - 8);
                          v369 = v361 + 40 - v368;
                          if ( v361 + 40 > v368 )
                          {
                            v370 = (_QWORD *)(v363 - 16);
                            if ( v368 >= v361 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v368 + *(_QWORD *)&v499[8],
                                v368 + *(_QWORD *)v499,
                                v361 + 40 - v368);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v363 - 8) += v369;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v361 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v361;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v363 - 16, v494);
                              v370 = (_QWORD *)v490;
                            }
                            v376 = *(_QWORD **)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v370 + 2 != v376 )
                            {
                              v377 = *v370 + v370[1];
                              v378 = v370[2];
                              if ( v377 >= v378 )
                              {
                                v379 = -16i64;
                                v380 = v370 + 4;
                                v381 = v370 + 4;
                                v382 = *v370 + v370[1];
                                while ( 1 )
                                {
                                  v383 = v379;
                                  v384 = v381;
                                  v385 = v380;
                                  if ( v378 + v370[3] > v382 )
                                    v382 = v378 + v370[3];
                                  if ( v380 == v376 )
                                    break;
                                  v379 -= 16i64;
                                  v381 += 2;
                                  v380 += 2;
                                  if ( v382 < v378 )
                                  {
                                    if ( v377 < v378 )
                                      goto LABEL_448;
                                    break;
                                  }
                                }
                                v370[1] = v382 - *v370;
                                v386 = *(_QWORD *)&v499[40];
                                v387 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v370 + 2, v385, v387 - (_QWORD)v384);
                                *(_QWORD *)(v386 + 8) = v387 + v383;
                              }
                            }
                          }
LABEL_448:
                          v388 = *((_DWORD *)v505 + 4) + HIDWORD(v501);
                        }
                        else
                        {
                          if ( (__int64)v365 > 0 )
                          {
                            do
                            {
                              v371 = 16 * (v365 >> 1);
                              v372 = v365 + ~(v365 >> 1);
                              if ( *(_QWORD *)(v363 + v371) > v361 )
                                v372 = v365 >> 1;
                              else
                                v363 += v371 + 16;
                              v365 = v372;
                            }
                            while ( v372 > 0 );
                          }
                          v373 = *(_QWORD *)(v363 - 16) + *(_QWORD *)(v363 - 8);
                          v374 = v361 + 40 - v373;
                          if ( v361 + 40 > v373 )
                          {
                            v375 = (__int64 *)(v363 - 16);
                            if ( v373 >= v361 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v373 + *(_QWORD *)&v499[8],
                                v373 + *(_QWORD *)v499,
                                v361 + 40 - v373);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v363 - 8) += v374;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v361 + *(_QWORD *)&v499[8],
                                (__int64)v505,
                                40i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v361;
                              *(_QWORD *)&v494[8] = 40i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v363 - 16, v494);
                              v375 = (__int64 *)v490;
                            }
                            v389 = v375 + 2;
                            v362 = *(__int64 **)&v499[40];
                            v364 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v375 + 2 == v364 )
                            {
                              v364 = v375 + 2;
                            }
                            else
                            {
                              v390 = v375[1];
                              v506 = *v375;
                              v391 = v506 + v390;
                              v392 = v375[2];
                              if ( v391 >= v392 )
                              {
                                v393 = -16i64;
                                v394 = v375 + 4;
                                v395 = v375 + 4;
                                v396 = v391;
                                while ( 1 )
                                {
                                  v397 = v393;
                                  v398 = v395;
                                  v399 = v394;
                                  if ( v392 + v375[3] > v396 )
                                    v396 = v392 + v375[3];
                                  if ( v394 == v364 )
                                    break;
                                  v393 -= 16i64;
                                  v395 += 2;
                                  v394 += 2;
                                  if ( v396 < v392 )
                                  {
                                    if ( v391 < v392 )
                                      goto LABEL_460;
                                    break;
                                  }
                                }
                                v375[1] = v396 - v506;
                                v400 = *(_QWORD *)&v499[40];
                                v401 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v389, v399, v401 - (_QWORD)v398);
                                *(_QWORD *)(v400 + 8) = v401 + v397;
                                v362 = *(__int64 **)&v499[40];
                                v364 = *(__int64 **)(*(_QWORD *)&v499[40] + 8i64);
                              }
                            }
                          }
LABEL_460:
                          v402 = *((unsigned int *)v505 + 9);
                          v403 = *v362;
                          v404 = ((__int64)v364 - *v362) >> 4;
                          if ( (__int64)v404 > 0 )
                          {
                            do
                            {
                              v405 = 16 * (v404 >> 1);
                              v406 = v404 + ~(v404 >> 1);
                              if ( *(_QWORD *)(v403 + v405) > v402 )
                                v406 = v404 >> 1;
                              else
                                v403 += v405 + 16;
                              v404 = v406;
                            }
                            while ( v406 > 0 );
                          }
                          v407 = *(_QWORD *)v499 + v402;
                          v408 = *(_QWORD *)(v403 - 16) + *(_QWORD *)(v403 - 8);
                          v409 = v402 + 2 - v408;
                          if ( v402 + 2 > v408 )
                          {
                            v410 = (unsigned int **)(v403 - 16);
                            if ( v408 >= v402 )
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v408 + *(_QWORD *)&v499[8],
                                v408 + *(_QWORD *)v499,
                                v402 + 2 - v408);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)(v403 - 8) += v409;
                            }
                            else
                            {
                              sub_7FF61F2A9340(
                                (__int64)&v500,
                                (__int64)v494,
                                v402 + *(_QWORD *)&v499[8],
                                *(_QWORD *)v499 + v402,
                                2i64);
                              sub_7FF61F225330(v494);
                              *(_QWORD *)v494 = v402;
                              *(_QWORD *)&v494[8] = 2i64;
                              v494[16] = 1;
                              sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v403 - 16, v494);
                              v410 = (unsigned int **)v490;
                            }
                            v411 = v410 + 2;
                            v412 = *(unsigned int ***)(*(_QWORD *)&v499[40] + 8i64);
                            if ( v410 + 2 != v412 )
                            {
                              v413 = v410[1];
                              v505 = (char *)*v410;
                              v414 = (char *)v413 + (_QWORD)v505;
                              v415 = v410[2];
                              if ( v414 >= (char *)v415 )
                              {
                                v416 = -16i64;
                                v417 = v410 + 4;
                                v418 = v410 + 4;
                                v419 = v414;
                                while ( 1 )
                                {
                                  v420 = v416;
                                  v421 = v418;
                                  v422 = v417;
                                  if ( (char *)v410[3] + (unsigned __int64)v415 > v419 )
                                    v419 = (char *)v410[3] + (_QWORD)v415;
                                  if ( v417 == v412 )
                                    break;
                                  v416 -= 16i64;
                                  v418 += 2;
                                  v417 += 2;
                                  if ( v419 < (char *)v415 )
                                  {
                                    if ( v414 < (char *)v415 )
                                      goto LABEL_478;
                                    break;
                                  }
                                }
                                v410[1] = (unsigned int *)(v419 - v505);
                                v423 = *(_QWORD *)&v499[40];
                                v424 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                                sub_7FF61F871010(v411, v422, v424 - (_QWORD)v421);
                                *(_QWORD *)(v423 + 8) = v424 + v420;
                              }
                            }
                          }
LABEL_478:
                          v388 = *(unsigned __int16 *)(v407 + 2i64 * HIDWORD(v501));
                        }
                        LODWORD(v506) = v388;
                        v425 = *(unsigned int *)v501;
                        v426 = *(__int64 **)&v499[40];
                        v427 = **(_QWORD **)&v499[40];
                        v428 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                        v429 = (v428 - **(_QWORD **)&v499[40]) >> 4;
                        if ( (__int64)v429 > 0 )
                        {
                          do
                          {
                            v430 = 16 * (v429 >> 1);
                            v431 = v429 + ~(v429 >> 1);
                            if ( *(_QWORD *)(v427 + v430) > v425 )
                              v431 = v429 >> 1;
                            else
                              v427 += v430 + 16;
                            v429 = v431;
                          }
                          while ( v431 > 0 );
                        }
                        v505 = (char *)(*(_QWORD *)v499 + v425);
                        v432 = *(_QWORD *)(v427 - 16) + *(_QWORD *)(v427 - 8);
                        v433 = v425 + 40 - v432;
                        if ( v425 + 40 > v432 )
                        {
                          v434 = v427 - 16;
                          if ( v432 >= v425 )
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v432 + *(_QWORD *)&v499[8],
                              v432 + *(_QWORD *)v499,
                              v425 + 40 - v432);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)(v427 - 8) += v433;
                          }
                          else
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v425 + *(_QWORD *)&v499[8],
                              (__int64)v505,
                              40i64);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)v494 = v425;
                            *(_QWORD *)&v494[8] = 40i64;
                            v494[16] = 1;
                            sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v427 - 16, v494);
                            v434 = v490;
                          }
                          v435 = v434 + 16;
                          v426 = *(__int64 **)&v499[40];
                          v428 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                          if ( v434 + 16 == v428 )
                          {
                            v428 = v434 + 16;
                          }
                          else
                          {
                            v436 = *(_QWORD *)(v434 + 8);
                            v504 = *(char **)v434;
                            v437 = &v504[v436];
                            v438 = *(_QWORD *)(v434 + 16);
                            if ( (unsigned __int64)v437 >= v438 )
                            {
                              v439 = -16i64;
                              v440 = v434 + 32;
                              v441 = v434 + 32;
                              v442 = v437;
                              while ( 1 )
                              {
                                v443 = v439;
                                v444 = v441;
                                v445 = v440;
                                if ( v438 + *(_QWORD *)(v434 + 24) > (unsigned __int64)v442 )
                                  v442 = (char *)(v438 + *(_QWORD *)(v434 + 24));
                                if ( v440 == v428 )
                                  break;
                                v439 -= 16i64;
                                v441 += 16i64;
                                v440 += 16i64;
                                if ( (unsigned __int64)v442 < v438 )
                                {
                                  if ( (unsigned __int64)v437 < v438 )
                                    goto LABEL_498;
                                  break;
                                }
                              }
                              *(_QWORD *)(v434 + 8) = v442 - v504;
                              v446 = *(_QWORD *)&v499[40];
                              v447 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              sub_7FF61F871010(v435, v445, v447 - v444);
                              *(_QWORD *)(v446 + 8) = v447 + v443;
                              v426 = *(__int64 **)&v499[40];
                              v428 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                            }
                          }
                        }
LABEL_498:
                        v448 = *((unsigned int *)v505 + 7);
                        v449 = *v426;
                        v450 = (v428 - *v426) >> 4;
                        if ( (__int64)v450 > 0 )
                        {
                          do
                          {
                            v451 = 16 * (v450 >> 1);
                            v452 = v450 + ~(v450 >> 1);
                            if ( *(_QWORD *)(v449 + v451) > v448 )
                              v452 = v450 >> 1;
                            else
                              v449 += v451 + 16;
                            v450 = v452;
                          }
                          while ( v452 > 0 );
                        }
                        v453 = *(_QWORD *)v499 + v448;
                        v454 = *(_QWORD *)(v449 - 16) + *(_QWORD *)(v449 - 8);
                        v455 = v448 + 4 - v454;
                        if ( v448 + 4 > v454 )
                        {
                          v456 = (unsigned int **)(v449 - 16);
                          if ( v454 >= v448 )
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v454 + *(_QWORD *)&v499[8],
                              v454 + *(_QWORD *)v499,
                              v448 + 4 - v454);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)(v449 - 8) += v455;
                          }
                          else
                          {
                            sub_7FF61F2A9340(
                              (__int64)&v500,
                              (__int64)v494,
                              v448 + *(_QWORD *)&v499[8],
                              *(_QWORD *)v499 + v448,
                              4i64);
                            sub_7FF61F225330(v494);
                            *(_QWORD *)v494 = v448;
                            *(_QWORD *)&v494[8] = 4i64;
                            v494[16] = 1;
                            sub_7FF61F3D4220(*(_QWORD *)&v499[40], &v490, v449 - 16, v494);
                            v456 = (unsigned int **)v490;
                          }
                          v457 = v456 + 2;
                          v458 = *(unsigned int ***)(*(_QWORD *)&v499[40] + 8i64);
                          if ( v456 + 2 != v458 )
                          {
                            v459 = v456[1];
                            v505 = (char *)*v456;
                            v460 = (char *)v459 + (_QWORD)v505;
                            v461 = v456[2];
                            if ( v460 >= (char *)v461 )
                            {
                              v462 = -16i64;
                              v463 = v456 + 4;
                              v464 = v456 + 4;
                              v465 = v460;
                              while ( 1 )
                              {
                                v466 = v462;
                                v467 = v464;
                                v468 = v463;
                                if ( (char *)v456[3] + (unsigned __int64)v461 > v465 )
                                  v465 = (char *)v456[3] + (_QWORD)v461;
                                if ( v463 == v458 )
                                  break;
                                v462 -= 16i64;
                                v464 += 2;
                                v463 += 2;
                                if ( v465 < (char *)v461 )
                                {
                                  if ( v460 < (char *)v461 )
                                    goto LABEL_516;
                                  break;
                                }
                              }
                              v456[1] = (unsigned int *)(v465 - v505);
                              v469 = *(_QWORD *)&v499[40];
                              v470 = *(_QWORD *)(*(_QWORD *)&v499[40] + 8i64);
                              sub_7FF61F871010(v457, v468, v470 - (_QWORD)v467);
                              *(_QWORD *)(v469 + 8) = v470 + v466;
                            }
                          }
                        }
LABEL_516:
                        v318 = *(_DWORD *)(v453 + 4i64 * (unsigned int)v506);
                      }
LABEL_517:
                      v472 = (void *)(*(_QWORD *)&v499[8] + v318);
                      v475 = 1;
                      a2 = v503;
                      goto LABEL_137;
                    }
                    goto LABEL_380;
                  }
                }
                a2 = v503;
              }
            }
          }
        }
      }
    }
LABEL_135:
    v502 = 0;
    v125 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v125 + 8) = 32;
    *(_DWORD *)(v125 + 16) = 1780122670;
    *(_WORD *)(v125 + 20) = 78;
    *(_QWORD *)v125 = &unk_7FF61F98AEE0;
    BYTE8(v490) = 32;
    *(_QWORD *)&v490 = &unk_7FF61F98AEF0;
    LOBYTE(v491) = 0;
    v492 = (void (__fastcall ***)(_QWORD, _QWORD))v125;
    sub_7FF61F24DD60(v494, &v490);
    v126 = *(_OWORD *)&v494[8];
    v127 = v495;
    v495 = 0i64;
    *(_OWORD *)&v494[8] = 0i64;
    v473 = v126;
    v474 = v127;
    v472 = &unk_7FF61F98AF00;
    v475 = 0;
    *(_QWORD *)v494 = &unk_7FF61F98AA68;
    *(_QWORD *)&v490 = &unk_7FF61F98AEF0;
    if ( v492 )
      (**v492)(v492, 1i64);
    goto LABEL_137;
  }
  v31 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v31 + 8) = 1;
  *(_DWORD *)(v31 + 16) = 1780122670;
  *(_WORD *)(v31 + 20) = 74;
  *(_QWORD *)v31 = &unk_7FF61F98AA70;
  v494[8] = 32;
  *(_QWORD *)v494 = &unk_7FF61F98AEF0;
  v494[16] = 1;
  *(_QWORD *)&v495 = v31;
  sub_7FF61F24DD60(v499, v494);
  v32 = *(_OWORD *)&v499[8];
  v33 = *(_OWORD *)&v499[24];
  memset(&v499[8], 0, 32);
  v473 = v32;
  v474 = v33;
  v472 = &unk_7FF61F98AF00;
  v475 = 0;
  *(_QWORD *)v499 = &unk_7FF61F98AA68;
  *(_QWORD *)v494 = &unk_7FF61F98AEF0;
  if ( (_QWORD)v495 )
    (**(void (__fastcall ***)(_QWORD, __int64))v495)(v495, 1i64);
LABEL_150:
  if ( v489 == 1 )
  {
    v131 = (volatile signed __int32 *)*((_QWORD *)&v488 + 1);
    if ( *((_QWORD *)&v488 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v488 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v131)(v131);
        if ( !_InterlockedDecrement(v131 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v131 + 8i64))(v131);
      }
    }
    v132 = (volatile signed __int32 *)*((_QWORD *)&v487 + 1);
    if ( *((_QWORD *)&v487 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v487 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v132)(v132);
        if ( !_InterlockedDecrement(v132 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v132 + 8i64))(v132);
      }
    }
    v133 = v486;
    if ( v486 )
    {
      if ( !_InterlockedDecrement(v486 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v133)(v133);
        if ( !_InterlockedDecrement(v133 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v133 + 8i64))(v133);
      }
    }
  }
  v134 = v475;
  v480 = v475;
  if ( v475 )
  {
    v135 = (unsigned __int64)v472;
    if ( (v475 & 1) != 0 )
      goto LABEL_182;
    goto LABEL_171;
  }
  v136 = (__int64 *)v474;
  v137 = (__int64 *)*((_QWORD *)&v473 + 1);
  v478 = v473;
  v479 = v474;
  v477 = &unk_7FF61F98AF00;
  v138 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v138 + 8) = 1;
  *(_DWORD *)(v138 + 16) = 1464220082;
  *(_WORD *)(v138 + 20) = 549;
  *(_QWORD *)v138 = &unk_7FF61F98AA70;
  *(_QWORD *)v499 = v138;
  v503 = a2;
  if ( v137 == v136 )
  {
    sub_7FF61F225570(&v478, v137, v499);
    if ( *(_QWORD *)v499 )
      (***(void (__fastcall ****)(_QWORD, __int64))v499)(*(_QWORD *)v499, 1i64);
  }
  else
  {
    *v137 = v138;
    *((_QWORD *)&v478 + 1) = v137 + 1;
  }
  *(_QWORD *)v499 = &vtable_Exens_SystemScannerSuite;
  v139 = v479;
  v479 = 0i64;
  v140 = *((_QWORD *)&v478 + 1);
  v135 = v478;
  v478 = 0i64;
  *(_OWORD *)&v499[16] = __PAIR128__(v140, v135);
  *(_OWORD *)&v499[32] = v139;
  *(_QWORD *)&v499[8] = &unk_7FF61F98AF00;
  v141 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *v141 = &vtable_Exens_SystemScannerSuite;
  v141[2] = v135;
  v141[3] = v140;
  v141[4] = v139;
  v141[1] = &unk_7FF61F98AF00;
  v141[5] = *((_QWORD *)&v139 + 1);
  v142 = v480;
  a2 = v503;
  *v503 = (unsigned __int64)&off_7FF61FA4D0F0;
  a2[1] = (unsigned __int64)v141;
  *((_BYTE *)a2 + 16) = 0;
  if ( (v142 & 1) == 0 )
  {
LABEL_171:
    v477 = &unk_7FF61F98AA68;
    v143 = (_QWORD *)v478;
    if ( (_QWORD)v478 )
    {
      v144 = (_QWORD *)*((_QWORD *)&v478 + 1);
      if ( (_QWORD)v478 != *((_QWORD *)&v478 + 1) )
      {
        do
        {
          if ( *v143 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v143)(*v143, 1i64);
          ++v143;
        }
        while ( v143 != v144 );
        v143 = (_QWORD *)v478;
      }
      if ( (_QWORD)v479 - (_QWORD)v143 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v143 - *(v143 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v143 = (_QWORD *)*(v143 - 1);
      }
      sub_7FF61F55F4AC(v143);
    }
  }
LABEL_182:
  if ( v134 )
  {
    *a2 = v135;
    *((_BYTE *)a2 + 16) = 1;
  }
  return a2;
}
