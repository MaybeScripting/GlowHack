// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtCreateFile(__int64 a1, const __m128i *a2, __int16 a3, __int64 a4, unsigned int a5)
{
  char v5; // r14
  unsigned __int64 v6; // r13
  __int64 v7; // rax
  __m128i v8; // xmm1
  __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r15
  const __m128i *v14; // rsi
  __int64 v15; // rax
  __m128i *v16; // rdi
  unsigned __int64 v17; // rcx
  __m128i *v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  __m128i si128; // xmm0
  __m128i v23; // xmm1
  int v24; // r9d
  __m128i v25; // xmm1
  int v26; // r9d
  const __m128i *v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // r8d
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  const __m128i *v38; // rsi
  _BYTE *v39; // rcx
  wchar_t *v40; // rdi
  __int64 v41; // r13
  __int64 v42; // rcx
  __m128i *v43; // rcx
  int v44; // r8d
  int v45; // edx
  int v46; // r14d
  __int64 v47; // rdx
  unsigned int v48; // r8d
  unsigned __int8 v49; // si
  __int64 v50; // rcx
  unsigned __int64 v51; // rdi
  const __m128i *v52; // rsi
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rax
  unsigned __int64 v57; // rcx
  __int64 *v58; // rbx
  __m128i *v59; // rsi
  char *v60; // rdi
  __int64 v61; // rax
  int v62; // ecx
  __int64 v63; // rdi
  int v64; // ecx
  void (__fastcall ***v65)(void *, __int64); // rax
  int v66; // esi
  __int64 v67; // rcx
  __int64 v68; // rcx
  __m128i v69; // xmm0
  __int64 v70; // rsi
  __int64 v71; // r15
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // r12
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdi
  __int64 v76; // r14
  __int64 v77; // rax
  __int64 v78; // rbx
  __int64 v79; // r15
  __int64 v80; // rax
  __int64 v81; // rax
  __m128i v82; // xmm0
  __int64 v83; // rcx
  __int64 v84; // rcx
  __m128i v85; // xmm0
  __int64 v86; // rdx
  __int64 v87; // rax
  __m128i v88; // xmm0
  __int64 v89; // rcx
  __int64 *v90; // rsi
  __int64 v91; // rcx
  unsigned __int64 v92; // rax
  const __m128i *v93; // r14
  int v94; // r8d
  int v95; // r9d
  char v96; // bl
  int v97; // r12d
  __int64 v98; // rax
  __int64 v99; // rdi
  __int64 *v100; // rsi
  __int64 v101; // rax
  _QWORD *v102; // rsi
  _QWORD *v103; // rbx
  __int64 v104; // r15
  _QWORD *v105; // rbx
  _QWORD *v106; // rsi
  char v107; // si
  __int64 v108; // r14
  __int64 v109; // r15
  __int64 v110; // rcx
  char v111; // bl
  unsigned __int8 v112; // r13
  int v113; // edi
  int v114; // r14d
  int v115; // r15d
  int v116; // r12d
  __int64 v117; // rcx
  unsigned int v118; // esi
  unsigned int v119; // eax
  unsigned int v120; // eax
  unsigned int v121; // edi
  int v122; // eax
  unsigned int v123; // r12d
  unsigned int v124; // r13d
  int v125; // r14d
  __int64 v126; // r9
  int v127; // esi
  int v128; // r15d
  int v129; // r12d
  unsigned int *v130; // rsi
  unsigned __int64 v131; // rbx
  unsigned __int64 v132; // rcx
  int v133; // eax
  __int64 v134; // rax
  __int64 (__fastcall **v135)(_QWORD, _QWORD, __int128 *, char *, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v136; // r14
  unsigned __int64 v137; // rcx
  unsigned int v138; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  __int64 p_InMemoryOrderModuleList; // r14
  struct _LIST_ENTRY *Flink; // r15
  __int64 p_InLoadOrderModuleList; // rsi
  __m128i *v143; // r8
  __int64 v144; // r14
  unsigned __int16 v145; // r13
  __m128i v146; // xmm0
  __m128i v147; // xmm1
  char v148; // bl
  __int64 v149; // r15
  __int64 v150; // rdi
  _DWORD *v151; // r12
  __int64 v152; // rax
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // r8
  __int64 v156; // rax
  __int64 v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // r8
  __int64 v160; // rdi
  __m128i *v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rcx
  __m128i v164; // xmm0
  __m128i v165; // xmm1
  __int128 *v166; // r15
  __int128 *v167; // rdi
  __int128 *v168; // rsi
  __int64 v169; // rax
  __int128 *v170; // rdx
  __int64 v171; // r9
  unsigned int v172; // r10d
  unsigned int v173; // r8d
  int v174; // r10d
  __int128 *v175; // rsi
  unsigned __int64 v176; // rax
  __int64 v177; // rcx
  __int64 v178; // rdx
  __int64 v179; // r8
  __int64 v180; // rax
  __int64 v181; // rcx
  __int64 v182; // rdx
  __int64 v183; // r8
  __int64 v184; // rcx
  __int64 v185; // r8
  __int64 v186; // rcx
  __m128i v187; // xmm0
  __m128i v188; // xmm1
  __m128i *v189; // rsi
  __int64 v190; // rax
  bool v191; // cl
  __int64 v192; // rax
  __m128i v193; // xmm0
  __int64 v194; // rcx
  __int64 v195; // rcx
  __m128i v196; // xmm0
  __m128i v197; // xmm1
  __int64 v198; // rax
  __int64 v199; // rcx
  __m128i *v200; // rdi
  __int64 v201; // r15
  unsigned int v202; // r9d
  __int64 v203; // r10
  unsigned int v204; // r11d
  unsigned int v205; // r9d
  int v206; // r11d
  __int64 v207; // rcx
  __int64 v208; // rcx
  __int64 v209; // rdi
  __int64 v210; // rax
  __m128i v211; // xmm1
  __int64 v212; // rax
  __int64 v213; // rax
  char v214; // dh
  char v215; // sf
  char v216; // of
  __m128i v217; // xmm1
  __int64 v218; // rax
  __int64 v219; // rax
  int v220; // ecx
  __int64 v221; // rcx
  __int64 v222; // rbx
  __int64 v223; // r13
  __int64 v224; // r14
  __int64 v225; // r15
  __int64 v226; // rax
  __m128i v227; // xmm0
  __m128i v228; // xmm1
  void (__fastcall ***v229)(_QWORD, __int64); // rcx
  char v230; // r15
  __int64 v231; // r14
  __int64 *v232; // rdi
  __int64 *v233; // rsi
  __int64 v234; // rax
  _QWORD *v235; // rbx
  _QWORD *v236; // r13
  __int64 v237; // rcx
  int v238; // edi
  __int64 v239; // rax
  __m128i v240; // xmm1
  __int64 v241; // rcx
  __int64 v242; // rcx
  __int64 v243; // rcx
  __int64 v245; // rax
  int v246; // r8d
  unsigned int v247; // ecx
  unsigned __int64 v248; // rdx
  unsigned int v249; // ecx
  __int64 v250; // rax
  __m128i v251; // xmm0
  __m128i v252; // xmm1
  __int64 v253; // rax
  __int64 v254; // rax
  __m128i v255; // krE0_16
  __int64 v256; // r14
  __int64 *v257; // rsi
  __int64 v258; // rax
  _QWORD *v259; // rbx
  void *v260; // [rsp+11D0h] [rbp-20h] BYREF
  __m128i v261; // [rsp+11D8h] [rbp-18h] BYREF
  __m128i v262; // [rsp+11E8h] [rbp-8h] BYREF
  char v263; // [rsp+11F8h] [rbp+8h]
  __int64 v264; // [rsp+1210h] [rbp+20h]
  char v265; // [rsp+1278h] [rbp+88h]
  char v266[16]; // [rsp+1280h] [rbp+90h] BYREF
  __int128 v267; // [rsp+1290h] [rbp+A0h] BYREF
  __int16 *v268; // [rsp+12A0h] [rbp+B0h]
  __int64 v269; // [rsp+12A8h] [rbp+B8h]
  __int128 v270; // [rsp+12B0h] [rbp+C0h]
  __int128 v271; // [rsp+12C0h] [rbp+D0h]
  __int128 v272; // [rsp+12D0h] [rbp+E0h]
  __int128 v273; // [rsp+12E0h] [rbp+F0h]
  __int128 v274; // [rsp+12F0h] [rbp+100h]
  __m128i v275; // [rsp+1300h] [rbp+110h] BYREF
  __m128i v276; // [rsp+1310h] [rbp+120h] BYREF
  __int128 v277; // [rsp+1320h] [rbp+130h]
  __int16 v278[4]; // [rsp+1338h] [rbp+148h] BYREF
  __m128i *v279; // [rsp+1340h] [rbp+150h]
  void (__fastcall ***v280)(void *, __int64); // [rsp+1348h] [rbp+158h]
  __m128i v281; // [rsp+1350h] [rbp+160h] BYREF
  __m128i v282; // [rsp+1360h] [rbp+170h]
  char v283; // [rsp+1370h] [rbp+180h]
  void (__fastcall ***v284)(void *, __int64); // [rsp+1380h] [rbp+190h] BYREF
  __int128 v285; // [rsp+1388h] [rbp+198h] BYREF
  __m128i v286; // [rsp+1398h] [rbp+1A8h]
  __int128 v287; // [rsp+13A8h] [rbp+1B8h]
  __int128 v288; // [rsp+13B8h] [rbp+1C8h]
  __int128 v289; // [rsp+13C8h] [rbp+1D8h]
  __int128 v290; // [rsp+13D8h] [rbp+1E8h]
  unsigned __int16 v291; // [rsp+13E8h] [rbp+1F8h]
  int v292; // [rsp+13EAh] [rbp+1FAh]
  __int16 v293; // [rsp+13EEh] [rbp+1FEh]
  __int64 v294; // [rsp+13F0h] [rbp+200h]
  __m128i v295; // [rsp+13F8h] [rbp+208h] BYREF
  __m128i v296[2]; // [rsp+1408h] [rbp+218h] BYREF
  char v297; // [rsp+1428h] [rbp+238h]
  _DWORD v298[3]; // [rsp+1429h] [rbp+239h]
  __int64 v299; // [rsp+1438h] [rbp+248h]
  unsigned __int8 v300; // [rsp+14D8h] [rbp+2E8h]
  int v301; // [rsp+14E0h] [rbp+2F0h]
  __m128i v302; // [rsp+14E8h] [rbp+2F8h] BYREF
  __m128i v303; // [rsp+14F8h] [rbp+308h] BYREF
  char v304; // [rsp+1508h] [rbp+318h]
  __m128i v305; // [rsp+1510h] [rbp+320h] BYREF
  __m128i v306; // [rsp+1520h] [rbp+330h]
  __m128i v307; // [rsp+1530h] [rbp+340h] BYREF
  __m128i v308; // [rsp+1540h] [rbp+350h] BYREF
  char v309; // [rsp+1550h] [rbp+360h]
  __m128i v310; // [rsp+15D0h] [rbp+3E0h] BYREF
  __m128i v311; // [rsp+15E0h] [rbp+3F0h]
  _BYTE v312[144]; // [rsp+15F0h] [rbp+400h] BYREF
  void (__fastcall ***v313)(void *, __int64); // [rsp+1688h] [rbp+498h] BYREF
  __int128 v314; // [rsp+1690h] [rbp+4A0h] BYREF
  __m128i v315; // [rsp+16A0h] [rbp+4B0h] BYREF
  __int128 v316; // [rsp+16B0h] [rbp+4C0h]
  __int128 v317; // [rsp+16C0h] [rbp+4D0h]
  __int128 v318; // [rsp+16D0h] [rbp+4E0h]
  __int128 v319; // [rsp+16E0h] [rbp+4F0h]
  unsigned __int16 v320; // [rsp+16F0h] [rbp+500h]
  int v321; // [rsp+16F2h] [rbp+502h]
  __int16 v322; // [rsp+16F6h] [rbp+506h]
  __int64 v323; // [rsp+16F8h] [rbp+508h]
  __m128i v324; // [rsp+1700h] [rbp+510h]
  __m128i v325; // [rsp+1710h] [rbp+520h]
  __int128 v326; // [rsp+1720h] [rbp+530h]
  char v327; // [rsp+1730h] [rbp+540h]
  char v328[7]; // [rsp+1731h] [rbp+541h]
  char v329; // [rsp+1738h] [rbp+548h]
  __int64 v330[2]; // [rsp+1740h] [rbp+550h] BYREF
  unsigned __int64 v331; // [rsp+1750h] [rbp+560h]
  unsigned __int64 v332; // [rsp+1758h] [rbp+568h]
  _BYTE v333[48]; // [rsp+1760h] [rbp+570h] BYREF
  __int128 v334; // [rsp+1790h] [rbp+5A0h]
  char v335; // [rsp+1808h] [rbp+618h]
  __int64 v336; // [rsp+1818h] [rbp+628h]
  char v337[160]; // [rsp+1820h] [rbp+630h] BYREF
  int v338[4]; // [rsp+18C0h] [rbp+6D0h] BYREF
  __int64 v339; // [rsp+18D0h] [rbp+6E0h] BYREF
  __int64 v340; // [rsp+18D8h] [rbp+6E8h]
  __int64 v341; // [rsp+18E0h] [rbp+6F0h]
  __int64 v342; // [rsp+18E8h] [rbp+6F8h]
  __int64 v343; // [rsp+18F0h] [rbp+700h]
  __int64 v344; // [rsp+18F8h] [rbp+708h]
  __int64 v345; // [rsp+1900h] [rbp+710h]
  __int64 v346; // [rsp+1908h] [rbp+718h]
  __int128 v347; // [rsp+1910h] [rbp+720h] BYREF
  __int64 v348; // [rsp+1920h] [rbp+730h]
  unsigned __int64 v349; // [rsp+1928h] [rbp+738h]
  __m128i v350; // [rsp+1930h] [rbp+740h] BYREF
  __m128i v351; // [rsp+1940h] [rbp+750h]
  __m128i v352; // [rsp+1950h] [rbp+760h] BYREF
  __int128 v353; // [rsp+1960h] [rbp+770h]
  __int64 v354; // [rsp+1978h] [rbp+788h] BYREF
  __int64 v355; // [rsp+1980h] [rbp+790h]
  __int64 v356; // [rsp+1988h] [rbp+798h]
  unsigned __int64 v357; // [rsp+1990h] [rbp+7A0h]
  char v358; // [rsp+1998h] [rbp+7A8h]
  __int64 v359; // [rsp+19A0h] [rbp+7B0h] BYREF
  __int64 v360; // [rsp+19A8h] [rbp+7B8h]
  __int64 v361; // [rsp+19B0h] [rbp+7C0h]
  unsigned __int64 v362; // [rsp+19B8h] [rbp+7C8h]
  char v363; // [rsp+19C0h] [rbp+7D0h]
  int v364; // [rsp+19CCh] [rbp+7DCh]
  __int64 v365; // [rsp+19D0h] [rbp+7E0h]
  __int64 v366; // [rsp+19D8h] [rbp+7E8h]
  __m128i v367; // [rsp+19E0h] [rbp+7F0h] BYREF
  __m128i v368; // [rsp+19F0h] [rbp+800h] BYREF
  char v369; // [rsp+1A00h] [rbp+810h]
  __int64 v370; // [rsp+1A10h] [rbp+820h]
  __int64 v371; // [rsp+1A18h] [rbp+828h]
  unsigned int v372; // [rsp+1A20h] [rbp+830h]
  unsigned int v373; // [rsp+1A24h] [rbp+834h]
  __int64 v374; // [rsp+1A28h] [rbp+838h]
  __m128i v375; // [rsp+1A30h] [rbp+840h] BYREF
  __m128i v376; // [rsp+1A40h] [rbp+850h]
  _BYTE v377[7]; // [rsp+1A54h] [rbp+864h]
  _BYTE v378[7]; // [rsp+1A5Ch] [rbp+86Ch]
  int v379; // [rsp+1A64h] [rbp+874h]
  __int16 v380; // [rsp+1A68h] [rbp+878h]
  unsigned int v381; // [rsp+1A6Ch] [rbp+87Ch]
  __int64 v382; // [rsp+1A70h] [rbp+880h]
  __int64 v383; // [rsp+1A78h] [rbp+888h]
  int v384; // [rsp+1A80h] [rbp+890h]
  __int16 v385; // [rsp+1A84h] [rbp+894h]
  unsigned __int16 v386; // [rsp+1A86h] [rbp+896h]
  __int64 v387; // [rsp+1A88h] [rbp+898h]
  bool v388; // [rsp+1A97h] [rbp+8A7h]
  __int64 v389; // [rsp+1A98h] [rbp+8A8h]

  v389 = -2i64;
  v383 = a4;
  v5 = a3;
  v374 = a1;
  v6 = a5;
  if ( a5 == 2 && (a3 == 4 || a3 == 2) )
  {
    memset(&v333[8], 0, 24);
    *(_QWORD *)v333 = &loc_7FF61F98AAB0;
    v7 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v7 + 8) = 18;
    *(_DWORD *)(v7 + 16) = -602725983;
    *(_WORD *)(v7 + 20) = 193;
    *(_QWORD *)v7 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v7 + 24) = -1073741811;
    *(_QWORD *)&v333[32] = v7;
    v284 = (void (__fastcall ***)(void *, __int64))v7;
    sub_7FF61F225570(&v333[8], 0i64, &v284);
    if ( v284 )
      (**v284)(v284, 1i64);
    v8 = _mm_loadu_si128((const __m128i *)&v333[24]);
    v9 = v374;
    *(__m128i *)(v374 + 8) = _mm_loadu_si128((const __m128i *)&v333[8]);
    *(__m128i *)(v9 + 24) = v8;
    *(_QWORD *)v9 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v9 + 40) = 0;
    return v374;
  }
  v353 = 0i64;
  v352 = 0i64;
  v10 = a2[1].m128i_u64[0];
  if ( a2[1].m128i_i64[1] >= 8ui64 )
    a2 = (const __m128i *)a2->m128i_i64[0];
  if ( v10 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(a1);
  if ( v10 >= 8 )
  {
    v11 = v10 | 7;
    v12 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v13 = 10i64;
      if ( v11 >= 0xB )
        v13 = v10 | 7;
      v12 = 2 * v13;
      if ( v11 < 0x7FF )
      {
        v14 = a2;
        v16 = (__m128i *)sub_7FF61F55F470(v12 + 2);
        goto LABEL_20;
      }
      if ( v11 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v14 = a2;
        v15 = sub_7FF61F55F470(v12 + 41);
        v16 = (__m128i *)((v15 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
        v16[-1].m128i_i64[1] = v15;
LABEL_20:
        v352.m128i_i64[0] = (__int64)v16;
        *(_QWORD *)&v353 = v10;
        *((_QWORD *)&v353 + 1) = v13;
        sub_7FF61F871010(v16, v14, 2 * v10 + 2);
        goto LABEL_21;
      }
    }
    sub_7FF61F21EF40(v12, a2);
  }
  *(_QWORD *)&v353 = v10;
  *((_QWORD *)&v353 + 1) = 7i64;
  v352 = _mm_loadu_si128(a2);
  if ( !v10 )
    goto LABEL_57;
  v16 = &v352;
LABEL_21:
  v17 = (v10 - 1) & 0x7FFFFFFFFFFFFFFFi64;
  v18 = v16;
  if ( v17 < 0xF )
    goto LABEL_509;
  v19 = v17 + 1;
  v20 = v19 & 0xFFFFFFFFFFFFFFF0ui64;
  v18 = (__m128i *)((char *)v16 + 2 * (v19 & 0xFFFFFFFFFFFFFFF0ui64));
  v21 = 0i64;
  si128 = _mm_load_si128((const __m128i *)&xmmword_7FF61F9948F0);
  do
  {
    v23 = _mm_cmpeq_epi16(_mm_loadu_si128(&v16[v21 / 8]), si128);
    v24 = _mm_cvtsi128_si32(v23);
    if ( (v24 & 1) != 0 )
      v16[v21 / 8].m128i_i16[0] = 92;
    if ( (v24 & 0x10000) != 0 )
      v16[v21 / 8].m128i_i16[1] = 92;
    if ( (_mm_extract_epi16(v23, 2) & 1) != 0 )
      v16[v21 / 8].m128i_i16[2] = 92;
    if ( (_mm_extract_epi16(v23, 3) & 1) != 0 )
      v16[v21 / 8].m128i_i16[3] = 92;
    if ( (_mm_extract_epi16(v23, 4) & 1) != 0 )
      v16[v21 / 8].m128i_i16[4] = 92;
    if ( (_mm_extract_epi16(v23, 5) & 1) != 0 )
      v16[v21 / 8].m128i_i16[5] = 92;
    if ( (_mm_extract_epi16(v23, 6) & 1) != 0 )
      v16[v21 / 8].m128i_i16[6] = 92;
    if ( (_mm_extract_epi16(v23, 7) & 1) != 0 )
      v16[v21 / 8].m128i_i16[7] = 92;
    v25 = _mm_cmpeq_epi16(_mm_loadu_si128(&v16[v21 / 8 + 1]), si128);
    v26 = _mm_cvtsi128_si32(v25);
    if ( (v26 & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[0] = 92;
    if ( (v26 & 0x10000) != 0 )
      v16[v21 / 8 + 1].m128i_i16[1] = 92;
    if ( (_mm_extract_epi16(v25, 2) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[2] = 92;
    if ( (_mm_extract_epi16(v25, 3) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[3] = 92;
    if ( (_mm_extract_epi16(v25, 4) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[4] = 92;
    if ( (_mm_extract_epi16(v25, 5) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[5] = 92;
    if ( (_mm_extract_epi16(v25, 6) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[6] = 92;
    if ( (_mm_extract_epi16(v25, 7) & 1) != 0 )
      v16[v21 / 8 + 1].m128i_i16[7] = 92;
    v21 += 16i64;
  }
  while ( v20 != v21 );
  if ( v19 != v20 )
  {
LABEL_509:
    do
    {
      if ( v18->m128i_i16[0] == 47 )
        v18->m128i_i16[0] = 92;
      v18 = (__m128i *)((char *)v18 + 2);
    }
    while ( v18 != (__m128i *)((char *)v16 + 2 * v10) );
  }
LABEL_57:
  v27 = (const __m128i *)v330;
  sub_7FF61F448E60(v330, &v352);
  memset(v333, 0, 32);
  v31 = v331;
  if ( v332 >= 8 )
    v27 = (const __m128i *)v330[0];
  if ( v331 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(v29);
  if ( v331 > 7 )
  {
    v33 = v331 | 7;
    v34 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (v331 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v35 = 10i64;
      if ( v33 >= 0xB )
        v35 = v331 | 7;
      v34 = 2 * v35;
      if ( v33 < 0x7FF )
      {
        v37 = sub_7FF61F55F470(v34 + 2);
        goto LABEL_73;
      }
      v28 = 0x7FFFFFFFFFFFFFECi64;
      if ( v33 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v36 = sub_7FF61F55F470(v34 + 41);
        v37 = (v36 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v37 - 8) = v36;
LABEL_73:
        *(_QWORD *)v333 = v37;
        *(_QWORD *)&v333[16] = v31;
        *(_QWORD *)&v333[24] = v35;
        sub_7FF61F871010(v37, v27, 2 * v31 + 2);
        v32 = *(_QWORD *)&v333[24];
        v31 = *(_QWORD *)&v333[16];
        goto LABEL_74;
      }
    }
    sub_7FF61F21EF40(v34, v28);
  }
  *(_QWORD *)&v333[16] = v331;
  *(_QWORD *)&v333[24] = 7i64;
  *(__m128i *)v333 = _mm_loadu_si128(v27);
  v32 = 7i64;
LABEL_74:
  if ( v32 - v31 >= 4 )
  {
    *(_QWORD *)&v333[16] = v31 + 4;
    v39 = *(_BYTE **)v333;
    v38 = (const __m128i *)v333;
    v40 = (wchar_t *)v333;
    if ( v32 >= 8 )
      v40 = *(wchar_t **)v333;
    v41 = 4i64;
    if ( v40 < L"" && &v40[v31] >= L"\\??\\" )
    {
      if ( v40 <= L"\\??\\" )
        v41 = 0i64;
      else
        v41 = v40 - L"\\??\\";
    }
    if ( v32 < 8 )
      v39 = v333;
    sub_7FF61F871010(v39 + 8, v40, 2 * v31 + 2);
    sub_7FF61F871010(v40, L"\\??\\", 2 * v41);
    sub_7FF61F871010(&v40[v41], &asc_7FF61F994900[v41 + 4], 8 - 2 * v41);
    v6 = a5;
  }
  else
  {
    v38 = (const __m128i *)sub_7FF61F28D580((unsigned int)v333, 4, v30, 0, (__int64)L"\\??\\", 4i64);
  }
  v306 = _mm_loadu_si128(v38 + 1);
  v305 = _mm_loadu_si128(v38);
  v38[1].m128i_i64[0] = 0i64;
  v38[1].m128i_i64[1] = 7i64;
  v38->m128i_i16[0] = 0;
  if ( *(_QWORD *)&v333[24] >= 8ui64 )
  {
    v42 = *(_QWORD *)v333;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v333[24] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v333 - 8i64 - *(_QWORD *)(*(_QWORD *)v333 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v42 = *(_QWORD *)(*(_QWORD *)v333 - 8i64);
    }
    sub_7FF61F55F4AC(v42);
  }
  if ( v306.m128i_i64[1] < 8ui64 )
    v43 = &v305;
  else
    v43 = (__m128i *)v305.m128i_i64[0];
  v44 = 1179785;
  if ( (v5 & 1) == 0 )
    v44 = 0x100000;
  v45 = v44 | 0x120116;
  if ( (v5 & 2) == 0 )
    v45 = v44;
  v46 = v45 | v5 & 4;
  v47 = (unsigned int)~(_DWORD)v383;
  v48 = v46 + 0x10000;
  if ( (~(_BYTE)v383 & 3) != 0 )
    v48 = v46;
  v372 = v48;
  v49 = (_DWORD)v6 == 2;
  v278[0] = 2 * v306.m128i_i16[0];
  v279 = v43;
  v278[1] = 2 * v306.m128i_i16[0];
  v267 = 0i64;
  LODWORD(v267) = 48;
  v269 = 64i64;
  v268 = v278;
  v270 = 0i64;
  v50 = 128i64;
  if ( (_DWORD)v6 == 2 )
    v50 = 16i64;
  v373 = v50;
  if ( (v383 & 2) == 0 )
    goto LABEL_235;
  v388 = (_DWORD)v6 == 2;
  v375 = 0i64;
  v376 = 0i64;
  v51 = v331;
  if ( v332 < 8 )
    v52 = (const __m128i *)v330;
  else
    v52 = (const __m128i *)v330[0];
  if ( v331 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(v50);
  if ( v331 <= 7 )
  {
    v376.m128i_i64[0] = v331;
    v376.m128i_i64[1] = 7i64;
    v375 = _mm_loadu_si128(v52);
    goto LABEL_117;
  }
  v53 = v331 | 7;
  v54 = 0x7FFFFFFFFFFFFFFEi64;
  if ( (v331 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_473;
  v55 = 10i64;
  if ( v53 >= 0xB )
    v55 = v331 | 7;
  v54 = 2 * v55;
  if ( v53 < 0x7FF )
  {
    v57 = sub_7FF61F55F470(v54 + 2);
    goto LABEL_116;
  }
  v47 = 0x7FFFFFFFFFFFFFECi64;
  if ( v53 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_473:
    sub_7FF61F21EF40(v54, v47);
  v56 = sub_7FF61F55F470(v54 + 41);
  v57 = (v56 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
  *(_QWORD *)(v57 - 8) = v56;
LABEL_116:
  v375.m128i_i64[0] = v57;
  v376.m128i_i64[0] = v51;
  v376.m128i_i64[1] = v55;
  sub_7FF61F871010(v57, v52, 2 * v51 + 2);
LABEL_117:
  memset(v312, 0, 24);
LABEL_121:
  v59 = &v375;
  if ( v376.m128i_i64[1] >= 8ui64 )
    v59 = (__m128i *)v375.m128i_i64[0];
  v60 = &v59->m128i_i8[2 * v376.m128i_i64[0]];
  v61 = sub_7FF61F2207F0(v59, v60);
  do
  {
    if ( v60 == (char *)v61 )
    {
LABEL_133:
      v63 = v61;
      if ( (__m128i *)v61 == v59 )
        goto LABEL_187;
LABEL_134:
      sub_7FF61F44FA90(&v375, v333);
      v65 = (void (__fastcall ***)(void *, __int64))v333;
      if ( *(_QWORD *)&v333[24] >= 8ui64 )
        v65 = *(void (__fastcall ****)(void *, __int64))v333;
      v284 = v65;
      *(_QWORD *)&v285 = *(_QWORD *)&v333[16];
      v66 = sub_7FF61F2A8DA0(&v375, &v284);
      if ( *(_QWORD *)&v333[24] >= 8ui64 )
      {
        v67 = *(_QWORD *)v333;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v333[24] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v333 - 8i64 - *(_QWORD *)(*(_QWORD *)v333 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v67 = *(_QWORD *)(*(_QWORD *)v333 - 8i64);
        }
        sub_7FF61F55F4AC(v67);
      }
      if ( !v66 )
        goto LABEL_187;
      sub_7FF61F44FA90(&v375, v333);
      if ( v376.m128i_i64[1] >= 8ui64 )
      {
        v68 = v375.m128i_i64[0];
        if ( (unsigned __int64)(2 * v376.m128i_i64[1] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v375.m128i_i64[0] - 8 - *(_QWORD *)(v375.m128i_i64[0] - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v68 = *(_QWORD *)(v375.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v68);
      }
      v69 = _mm_loadu_si128((const __m128i *)v333);
      v376 = _mm_loadu_si128((const __m128i *)&v333[16]);
      v375 = v69;
      v70 = *(_QWORD *)&v312[8];
      if ( *(_QWORD *)&v312[8] != *(_QWORD *)&v312[16] )
      {
        sub_7FF61F216700(*(_QWORD *)&v312[8], &v375);
        *(_QWORD *)&v312[8] += 32i64;
        goto LABEL_121;
      }
      v71 = *(_QWORD *)&v312[8] - *(_QWORD *)v312;
      v72 = (__int64)(*(_QWORD *)&v312[8] - *(_QWORD *)v312) >> 5;
      v73 = v72 + 1;
      v74 = 0x7FFFFFFFFFFFFFFi64 - (v72 >> 1);
      v75 = v72 + (v72 >> 1);
      if ( v75 <= v72 + 1 )
        v75 = v72 + 1;
      if ( v72 > v74 )
        v75 = 0x7FFFFFFFFFFFFFFi64;
      if ( v75 >> 59 )
        sub_7FF61F21EF40(v74, 0x7FFFFFFFFFFFFFFi64);
      v76 = 32 * v75;
      if ( v75 )
      {
        if ( v75 < 0x80 )
        {
          v6 = sub_7FF61F55F470(32 * v75);
        }
        else
        {
          if ( v75 == 0x7FFFFFFFFFFFFFFi64 )
            sub_7FF61F21EF40(v74, 0x7FFFFFFFFFFFFFFi64);
          v77 = sub_7FF61F55F470(v76 + 39);
          v6 = (v77 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v6 - 8) = v77;
        }
      }
      else
      {
        v6 = 0i64;
      }
      v78 = v6 + v71;
      v79 = v6 + v71 + 32;
      *(_QWORD *)v333 = v312;
      *(_QWORD *)&v333[8] = v6;
      *(_QWORD *)&v333[16] = v75;
      *(_QWORD *)&v333[24] = v79;
      *(_QWORD *)&v333[32] = v79;
      sub_7FF61F216700(v78, &v375);
      *(_QWORD *)&v333[24] = v78;
      v80 = *(_QWORD *)&v312[8];
      v58 = *(__int64 **)v312;
      if ( *(_QWORD *)&v312[8] == v70 )
      {
        if ( *(_QWORD *)v312 == v70 )
        {
LABEL_173:
          *(_QWORD *)&v333[8] = 0i64;
          if ( v58 )
          {
            v90 = *(__int64 **)&v312[8];
            if ( v58 != *(__int64 **)&v312[8] )
            {
              do
              {
                v92 = v58[3];
                if ( v92 >= 8 )
                {
                  v91 = *v58;
                  if ( 2 * v92 + 2 >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v91 - 8 - *(_QWORD *)(v91 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v91 = *(_QWORD *)(v91 - 8);
                  }
                  sub_7FF61F55F4AC(v91);
                }
                v58[2] = 0i64;
                v58[3] = 7i64;
                *(_WORD *)v58 = 0;
                v58 += 4;
              }
              while ( v58 != v90 );
              v58 = *(__int64 **)v312;
            }
            if ( *(_QWORD *)&v312[16] - (_QWORD)v58 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v58 - *(v58 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v58 = (__int64 *)*(v58 - 1);
            }
            sub_7FF61F55F4AC(v58);
          }
          *(_QWORD *)v312 = v6;
          *(_QWORD *)&v312[8] = v6 + 32 * v73;
          *(_QWORD *)&v312[16] = v6 + v76;
          sub_7FF61F46A9A0(v333);
          goto LABEL_121;
        }
        v87 = 0i64;
        do
        {
          *(_OWORD *)(v6 + v87 * 8 + 16) = 0i64;
          *(_OWORD *)(v6 + v87 * 8) = 0i64;
          v88 = _mm_loadu_si128((const __m128i *)&v58[v87]);
          *(__m128i *)(v6 + v87 * 8 + 16) = _mm_loadu_si128((const __m128i *)&v58[v87 + 2]);
          *(__m128i *)(v6 + v87 * 8) = v88;
          v58[v87 + 2] = 0i64;
          v58[v87 + 3] = 7i64;
          LOWORD(v58[v87]) = 0;
          v89 = (__int64)&v58[v87 + 4];
          v87 += 4i64;
        }
        while ( v89 != v70 );
      }
      else
      {
        if ( *(_QWORD *)v312 != v70 )
        {
          v81 = 0i64;
          do
          {
            *(_OWORD *)(v6 + v81 * 8 + 16) = 0i64;
            *(_OWORD *)(v6 + v81 * 8) = 0i64;
            v82 = _mm_loadu_si128((const __m128i *)&v58[v81]);
            *(__m128i *)(v6 + v81 * 8 + 16) = _mm_loadu_si128((const __m128i *)&v58[v81 + 2]);
            *(__m128i *)(v6 + v81 * 8) = v82;
            v58[v81 + 2] = 0i64;
            v58[v81 + 3] = 7i64;
            LOWORD(v58[v81]) = 0;
            v83 = (__int64)&v58[v81 + 4];
            v81 += 4i64;
          }
          while ( v83 != v70 );
          v80 = *(_QWORD *)&v312[8];
        }
        *(_QWORD *)&v333[24] = v6;
        if ( v80 != v70 )
        {
          v84 = 0i64;
          do
          {
            *(_OWORD *)(v79 + v84 + 16) = 0i64;
            *(_OWORD *)(v79 + v84) = 0i64;
            v85 = _mm_loadu_si128((const __m128i *)(v70 + v84));
            *(__m128i *)(v79 + v84 + 16) = _mm_loadu_si128((const __m128i *)(v70 + v84 + 16));
            *(__m128i *)(v79 + v84) = v85;
            *(_QWORD *)(v70 + v84 + 16) = 0i64;
            *(_QWORD *)(v70 + v84 + 24) = 7i64;
            *(_WORD *)(v70 + v84) = 0;
            v86 = v70 + v84 + 32;
            v84 += 32i64;
          }
          while ( v86 != v80 );
        }
      }
      v58 = *(__int64 **)v312;
      goto LABEL_173;
    }
    v62 = *((unsigned __int16 *)v60 - 1);
    v60 -= 2;
  }
  while ( v62 != 92 && v62 != 47 );
  v63 = (__int64)(v60 + 2);
  while ( 1 )
  {
    v64 = *(unsigned __int16 *)(v63 - 2);
    if ( v64 != 92 && v64 != 47 )
      break;
    v63 -= 2i64;
    if ( v63 == v61 )
      goto LABEL_133;
  }
  if ( (__m128i *)v63 != v59 )
    goto LABEL_134;
LABEL_187:
  v93 = *(const __m128i **)&v312[8];
  while ( v93 != *(const __m128i **)v312 )
  {
    v93 -= 2;
    Exens_File_NtQueryAttributesFile((__int64)v333, v93);
    v96 = v333[40];
    if ( v333[40] == 1 )
    {
      v97 = 6;
      if ( (v333[32] & 0x10) == 0 )
      {
        v285 = 0i64;
        v286.m128i_i64[0] = 0i64;
        v284 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
        v98 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v98 + 8) = 18;
        *(_DWORD *)(v98 + 16) = -602725983;
        *(_WORD *)(v98 + 20) = 272;
        *(_QWORD *)v98 = &loc_7FF61F98AAB8;
        *(_DWORD *)(v98 + 24) = -1073741565;
        v286.m128i_i64[1] = v98;
        v313 = (void (__fastcall ***)(void *, __int64))v98;
        sub_7FF61F225570(&v285, 0i64, &v313);
        if ( v313 )
          (**v313)(v313, 1i64);
        v387 = v286.m128i_i64[0];
        v6 = *((_QWORD *)&v285 + 1);
        v63 = v285;
        v382 = v286.m128i_i64[1];
        v97 = 1;
      }
    }
    else
    {
      LOWORD(v94) = 1;
      LOWORD(v95) = 1;
      Exens_File_NtCreateFile((unsigned int)&v313, (_DWORD)v93, v94, v95, 2);
      LOBYTE(v287) = v316;
      if ( (_BYTE)v316 == 1 )
      {
        v97 = 0;
      }
      else
      {
        v99 = v315.m128i_i64[0];
        v100 = (__int64 *)*((_QWORD *)&v314 + 1);
        v285 = v314;
        v286 = v315;
        v284 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
        v101 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v101 + 8) = 1;
        *(_DWORD *)(v101 + 16) = -602725983;
        *(_WORD *)(v101 + 20) = 275;
        *(_QWORD *)v101 = &unk_7FF61F98AA70;
        v313 = (void (__fastcall ***)(void *, __int64))v101;
        if ( v100 == (__int64 *)v99 )
        {
          sub_7FF61F225570(&v285, v100, &v313);
        }
        else
        {
          v313 = 0i64;
          *v100 = v101;
          *((_QWORD *)&v285 + 1) += 8i64;
        }
        if ( v313 )
          (**v313)(v313, 1i64);
        v382 = v286.m128i_i64[1];
        v387 = v286.m128i_i64[0];
        v286 = 0i64;
        v6 = *((_QWORD *)&v285 + 1);
        v63 = v285;
        v285 = 0i64;
        v97 = 1;
        if ( (v287 & 1) == 0 )
        {
          v284 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
          v102 = (_QWORD *)v285;
          if ( (_QWORD)v285 )
          {
            v103 = (_QWORD *)*((_QWORD *)&v285 + 1);
            if ( (_QWORD)v285 != *((_QWORD *)&v285 + 1) )
            {
              do
              {
                if ( *v102 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v102)(*v102, 1i64);
                ++v102;
              }
              while ( v102 != v103 );
              v102 = (_QWORD *)v285;
            }
            if ( v286.m128i_i64[0] - (__int64)v102 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v102 - *(v102 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v102 = (_QWORD *)*(v102 - 1);
            }
            sub_7FF61F55F4AC(v102);
            v96 = v333[40];
          }
        }
      }
    }
    if ( (v96 & 1) == 0 )
    {
      v104 = *(_QWORD *)&v333[8];
      if ( *(_QWORD *)&v333[8] )
      {
        v105 = *(_QWORD **)&v333[16];
        if ( *(_QWORD *)&v333[8] != *(_QWORD *)&v333[16] )
        {
          v106 = *(_QWORD **)&v333[8];
          do
          {
            if ( *v106 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v106)(*v106, 1i64);
            ++v106;
          }
          while ( v106 != v105 );
        }
        if ( (unsigned __int64)(*(_QWORD *)&v333[24] - v104) >= 0x1000 )
        {
          if ( (unsigned __int64)(v104 - 8 - *(_QWORD *)(v104 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v104 = *(_QWORD *)(v104 - 8);
        }
        sub_7FF61F55F4AC(v104);
      }
    }
    if ( v97 && v97 != 6 )
    {
      v107 = 0;
      goto LABEL_228;
    }
  }
  v107 = 1;
LABEL_228:
  v108 = v387;
  v109 = v382;
  sub_7FF61F46AB00(v312);
  if ( v376.m128i_i64[1] >= 8ui64 )
  {
    v110 = v375.m128i_i64[0];
    if ( (unsigned __int64)(2 * v376.m128i_i64[1] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v375.m128i_i64[0] - 8 - *(_QWORD *)(v375.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v110 = *(_QWORD *)(v375.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v110);
  }
  v376.m128i_i64[0] = 0i64;
  v376.m128i_i64[1] = 7i64;
  v375.m128i_i16[0] = 0;
  v263 = v107;
  if ( !v107 )
  {
    v261.m128i_i64[0] = v63;
    v261.m128i_i64[1] = v6;
    v262.m128i_i64[0] = v108;
    v260 = &loc_7FF61F98AAB0;
    v262.m128i_i64[1] = v109;
    v134 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v134 + 8) = 1;
    *(_DWORD *)(v134 + 16) = -602725983;
    *(_WORD *)(v134 + 20) = 240;
    *(_QWORD *)v134 = &unk_7FF61F98AA70;
    *(_QWORD *)v333 = v134;
    if ( v6 == v108 )
    {
      sub_7FF61F225570(&v261, v6, v333);
    }
    else
    {
      *(_QWORD *)v333 = 0i64;
      *(_QWORD *)v6 = v134;
      v261.m128i_i64[1] += 8i64;
    }
    if ( *(_QWORD *)v333 )
      (***(void (__fastcall ****)(_QWORD, __int64))v333)(*(_QWORD *)v333, 1i64);
    v211 = _mm_loadu_si128(&v262);
    v212 = v374;
    *(__m128i *)(v374 + 8) = _mm_loadu_si128(&v261);
    *(__m128i *)(v212 + 24) = v211;
    *(_QWORD *)v212 = &loc_7FF61F98AAB0;
    goto LABEL_425;
  }
  v49 = v388;
LABEL_235:
  v111 = BYTE4(g_SSN_NtCreateFile);
  if ( BYTE4(g_SSN_NtCreateFile) == 1 )
  {
    v112 = v49;
    v113 = g_SSN_NtCreateFile;
    v114 = 326817847 * *(_DWORD *)off_7FF61FA4CE88(0x7FCC6B83FB0AE96Di64, 0x2BAF770ABAD0B6AFi64, v333);
    v115 = *(_DWORD *)off_7FF61FA4CE80(0xE92D412B0E9BA205ui64, 0x5B510D0EC275735Di64, v333);
    v116 = *(_DWORD *)off_7FF61FA4CE78(0x73DFA9CFE70403FCi64, 0x29510D0A3FD181EFi64, v333);
    v117 = (((v113 ^ (v114 + 447065939 + 1645180531 * v115)) + v114 + 447065939 + 1961187959 * v116) ^ (unsigned int)(332378790 - v114))
         - v114
         - 832017627 * *(_DWORD *)off_7FF61FA4CE80(0xD314BE5A6AED4C0Fui64, 0x56B70D1EC9443355i64, v333)
         - 447065939;
    v118 = (v114 + 447065939) ^ 0x96FD0CB7;
    v119 = v118 % 0xA - 7;
    if ( v118 % 0xA < 7 )
      v119 = v118 % 0xA + 3;
    v120 = (*((__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v119 + 101))(v117, v118, v333);
    v121 = (v120 >> (v118 % 0x1F + 1)) | (v120 << ~(v118 % 0x1F));
    v49 = v112;
  }
  else
  {
    v121 = Exens_ResolveSSNByHash_Thunk(793603210, 936566443);
  }
  v122 = v383 & 1;
  v123 = 2 * v122 + 1;
  v124 = v49 | 0x20;
  if ( v121 )
  {
    if ( !v111 )
    {
      v381 = 2 * v122 + 1;
      v125 = 326817847 * *(_DWORD *)off_7FF61FA4CE88(0x7FCC6B83FB0AE96Di64, 0x2BAF770ABAD0B6AFi64, v333);
      v126 = 101i64;
      if ( ((v125 + 447065939) ^ 0x96FD0CB7) % 0xA != 9 )
        v126 = ((v125 + 447065939) ^ 0x96FD0CB7) % 0xA + 102;
      v127 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v126](
               (v121 << (((v125 + 447065939) ^ 0x96FD0CB7) % 0x1F + 1)) | (v121 >> ~(((v125 + 447065939) ^ 0x96FD0CB7)
                                                                                   % 0x1F)),
               (v125 + 447065939) ^ 0x96FD0CB7,
               &v284);
      v128 = *(_DWORD *)off_7FF61FA4CE80(0xD314BE5A6AED4C0Fui64, 0x56B70D1EC9443355i64, v333);
      v129 = *(_DWORD *)off_7FF61FA4CE78(0x73DFA9CFE70403FCi64, 0x29510D0A3FD181EFi64, v333);
      g_SSN_NtCreateFile = (-1961187959 * v129
                          + ((832017627 * v128 + v125 + 447065939 + v127) ^ (332378790 - v125))
                          - v125
                          - 447065939) ^ (unsigned int)(v125
                                                      + 447065939
                                                      + 1645180531
                                                      * *(_DWORD *)off_7FF61FA4CE80(
                                                                     0xE92D412B0E9BA205ui64,
                                                                     0x5B510D0EC275735Di64,
                                                                     v333)) | 0x100000000i64;
      v123 = v381;
    }
    v130 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v131 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v131 )
      {
        v136 = (unsigned int)v131;
        v137 = (unsigned int)v131
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v131 - 1 >= (unsigned int)v137 && -(int)v131 % (unsigned int)v131 > (unsigned int)v137 )
        {
          v138 = -(int)v131 % (unsigned int)v131;
          do
            v137 = v136 * (unsigned int)Exens_MT19937_NextUInt32(v130);
          while ( v138 > (unsigned int)v137 );
        }
        v132 = HIDWORD(v137);
      }
      else
      {
        LODWORD(v132) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v135 = (__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *, char *, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v132);
    }
    else
    {
      v135 = (__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *, char *, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v133 = (*v135)(v373, v372, &v267, v266, 0i64, v373, 7i64, v123, v124, 0i64, 0i64);
    goto LABEL_420;
  }
  if ( qword_7FF61FA5C7C0 )
  {
    v133 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int128 *, char *, _QWORD, unsigned int, int, unsigned int, unsigned int, _QWORD, _DWORD))(qword_7FF61FA5C7C0 ^ 0x57B13D1AE8C91977i64))(
             &v339,
             v372,
             &v267,
             v266,
             0i64,
             v373,
             7,
             v123,
             v124,
             0i64,
             0);
    goto LABEL_420;
  }
  v381 = 2 * v122 + 1;
  v364 = v49 | 0x20;
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v312, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v307, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v333[8] = Flink;
  sub_7FF61F871010(&v333[16], v312, 152i64);
  v335 = 1;
  v336 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v337, &v307, 152i64);
  v337[152] = 1;
  v338[0] = 0;
  sub_7FF61FACCFB2(0i64, v338, 0i64);
  sub_7FF61F871010(&v284, v333, 352i64);
  v301 = v338[0];
  v280 = v284;
  v365 = *((_QWORD *)&v285 + 1);
  v144 = v285;
  v371 = v286.m128i_i64[1];
  v366 = v286.m128i_i64[0];
  *(_OWORD *)v333 = v287;
  *(_OWORD *)&v333[16] = v288;
  *(_OWORD *)&v333[32] = v289;
  v334 = v290;
  v145 = v291;
  v384 = v292;
  v385 = v293;
  v383 = v294;
  v146 = _mm_loadu_si128(&v295);
  v147 = _mm_loadu_si128(v296);
  *(__m128i *)&v312[32] = v296[1];
  *(__m128i *)&v312[16] = v147;
  *(__m128i *)v312 = v146;
  v148 = v297;
  *(_DWORD *)&v377[3] = *(_DWORD *)((char *)v298 + 3);
  *(_DWORD *)v377 = v298[0];
  v149 = v299;
  v150 = v300;
  v151 = dword_7FF61F99490C;
  LOBYTE(v382) = v300;
  v387 = v299;
  while ( 2 )
  {
    v388 = v150 & (v144 != v149);
    v340 = v145;
    v370 = v145 >> 1;
    v346 = v145 & 0xFFFE;
LABEL_262:
    if ( (v148 & 1) != 0 )
    {
      if ( v144 == v149 )
        goto LABEL_379;
      v304 = 0;
      v309 = 0;
      if ( v145 >= 2u )
      {
        v367 = 0i64;
        v368.m128i_i64[0] = 0i64;
        v368.m128i_i64[1] = 7i64;
        if ( v145 <= 0xFu )
        {
          v160 = v370;
          v368.m128i_i64[0] = v370;
          sub_7FF61F8716B0(&v367, 0i64);
          v367.m128i_i16[v160] = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v367, v370, (_DWORD)v143, v370, 0);
        }
        v161 = &v367;
        if ( v368.m128i_i64[1] >= 8ui64 )
          v161 = (__m128i *)v367.m128i_i64[0];
        sub_7FF61F871010(v161, v383, v340);
        v154 = v367.m128i_i64[1];
        v155 = v367.m128i_i64[0];
        v152 = v368.m128i_i64[1];
        v153 = v368.m128i_i64[0];
      }
      else
      {
        v152 = 7i64;
        v153 = 0i64;
        v154 = 0i64;
        v155 = 0i64;
      }
      v359 = v155;
      v360 = v154;
      v361 = v153;
      v362 = v152;
      v363 = 1;
      sub_7FF61F24DE70(&v307, &v359);
      if ( v363 == 1 && v362 >= 8 )
      {
        v162 = v359;
        if ( 2 * v362 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v359 - 8 - *(_QWORD *)(v359 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v162 = *(_QWORD *)(v359 - 8);
        }
        sub_7FF61F55F4AC(v162);
      }
      v158 = v307.m128i_i64[1];
      v159 = v307.m128i_i64[0];
      v156 = v308.m128i_i64[1];
      v157 = v308.m128i_i64[0];
    }
    else
    {
      if ( !v388 )
      {
LABEL_379:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_381;
      }
      v304 = 0;
      v156 = 7i64;
      v157 = 0i64;
      v158 = 0i64;
      v159 = 0i64;
    }
    v354 = v159;
    v355 = v158;
    v356 = v157;
    v357 = v156;
    v358 = 1;
    sub_7FF61F24DE70(&v302, &v354);
    if ( v358 == 1 && v357 >= 8 )
    {
      v163 = v354;
      if ( 2 * v357 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v354 - 8 - *(_QWORD *)(v354 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v163 = *(_QWORD *)(v354 - 8);
      }
      sub_7FF61F55F4AC(v163);
    }
    v164 = _mm_loadu_si128(&v302);
    v165 = _mm_loadu_si128(&v303);
    v351 = v165;
    v350 = v164;
    v166 = (__int128 *)&v350;
    if ( v165.m128i_i64[1] >= 8ui64 )
      v166 = (__int128 *)v350.m128i_i64[0];
    if ( v165.m128i_i64[0] )
    {
      v167 = (__int128 *)((char *)v166 + 2 * v165.m128i_i64[0]);
      v168 = v166;
      do
      {
        *(_WORD *)v168 = sub_7FF61F842EE4(*(unsigned __int16 *)v166);
        v166 = (__int128 *)((char *)v166 + 2);
        v168 = (__int128 *)((char *)v168 + 2);
      }
      while ( v166 != v167 );
      v150 = (unsigned __int8)v382;
      if ( v351.m128i_i64[0] )
      {
        v169 = v351.m128i_i64[1];
        v170 = (__int128 *)&v350;
        if ( v351.m128i_i64[1] >= 8ui64 )
          v170 = (__int128 *)v350.m128i_i64[0];
        LODWORD(v143) = -1;
        v171 = 0i64;
        do
        {
          v172 = *((unsigned __int16 *)v170 + v171);
          v173 = dword_7FF61F99490C[(unsigned __int8)(v172 ^ (unsigned __int8)v143)] ^ ((unsigned int)v143 >> 8) ^ 0xFEA1C0DE;
          v174 = dword_7FF61F99490C[(v172 >> 8) ^ (unsigned __int8)v173] ^ (v173 >> 8);
          LODWORD(v143) = v174 ^ 0xFEA1C0DE;
          ++v171;
        }
        while ( v351.m128i_i64[0] != v171 );
        if ( v174 == 656884054 )
        {
          v274 = v334;
          v273 = *(_OWORD *)&v333[32];
          v272 = *(_OWORD *)&v333[16];
          v271 = *(_OWORD *)v333;
          v379 = v384;
          v380 = v385;
          v275 = _mm_load_si128((const __m128i *)v312);
          v276 = _mm_load_si128((const __m128i *)&v312[16]);
          v277 = *(_OWORD *)&v312[32];
          *(_DWORD *)&v378[3] = *(_DWORD *)&v377[3];
          *(_DWORD *)v378 = *(_DWORD *)v377;
          p_InLoadOrderModuleList = 1i64;
          v342 = v371;
          v343 = v366;
          v344 = v365;
          v345 = v144;
          v386 = v145;
          v341 = v383;
          v149 = v387;
          if ( v351.m128i_i64[1] < 8ui64 )
            goto LABEL_370;
          goto LABEL_366;
        }
      }
    }
    v369 = 0;
    v304 = 0;
    if ( (v148 & 1) == 0 )
    {
      v180 = 7i64;
      v181 = 0i64;
      v182 = 0i64;
      v183 = 0i64;
      v149 = v387;
      goto LABEL_315;
    }
    v309 = 0;
    v175 = &v347;
    if ( v145 >= 2u )
    {
      v347 = 0i64;
      v348 = 0i64;
      v349 = 7i64;
      if ( v145 <= 0xFu )
      {
        v209 = v370;
        v348 = v370;
        sub_7FF61F8716B0(&v347, 0i64);
        *((_WORD *)&v347 + v209) = 0;
        v149 = v387;
        if ( v349 < 8 )
          goto LABEL_307;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v347, v370, (_DWORD)v143, v370, 0);
        v149 = v387;
        if ( v349 < 8 )
        {
LABEL_307:
          sub_7FF61F871010(v175, v383, v340);
          v178 = *((_QWORD *)&v347 + 1);
          v179 = v347;
          v177 = v348;
          v176 = v349;
          goto LABEL_308;
        }
      }
      v175 = (__int128 *)v347;
      goto LABEL_307;
    }
    v176 = 7i64;
    v177 = 0i64;
    v178 = 0i64;
    v179 = 0i64;
    v149 = v387;
LABEL_308:
    v359 = v179;
    v360 = v178;
    v361 = v177;
    v362 = v176;
    v363 = 1;
    sub_7FF61F24DE70(&v307, &v359);
    if ( v363 == 1 && v362 >= 8 )
    {
      v184 = v359;
      if ( 2 * v362 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v359 - 8 - *(_QWORD *)(v359 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v184 = *(_QWORD *)(v359 - 8);
      }
      sub_7FF61F55F4AC(v184);
    }
    v182 = v307.m128i_i64[1];
    v183 = v307.m128i_i64[0];
    v180 = v308.m128i_i64[1];
    v181 = v308.m128i_i64[0];
LABEL_315:
    v354 = v183;
    v355 = v182;
    v356 = v181;
    v357 = v180;
    v358 = 1;
    sub_7FF61F24DE70(&v302, &v354);
    if ( v358 == 1 && v357 >= 8 )
    {
      v186 = v354;
      if ( 2 * v357 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v354 - 8 - *(_QWORD *)(v354 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v186 = *(_QWORD *)(v354 - 8);
      }
      sub_7FF61F55F4AC(v186);
    }
    v187 = _mm_loadu_si128(&v302);
    v188 = _mm_loadu_si128(&v303);
    v308 = v188;
    v307 = v187;
    if ( !v188.m128i_i64[0] )
      goto LABEL_325;
    v189 = &v307;
    if ( v308.m128i_i64[1] >= 8ui64 )
      v189 = (__m128i *)v307.m128i_i64[0];
    LOWORD(v185) = 46;
    v190 = sub_7FF61F579240(v189, (char *)v189 + 2 * v188.m128i_i64[0], v185);
    v191 = v190 != (_QWORD)v189 + 2 * v188.m128i_i64[0];
    v192 = v190 - (_QWORD)v189;
    if ( v192 != -2 && v191 )
    {
      sub_7FF61F24E070(&v310, &v307, 0i64, v192 >> 1);
      if ( v308.m128i_i64[1] >= 8ui64 )
      {
        v207 = v307.m128i_i64[0];
        if ( (unsigned __int64)(2 * v308.m128i_i64[1] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v307.m128i_i64[0] - 8 - *(_QWORD *)(v307.m128i_i64[0] - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v207 = *(_QWORD *)(v307.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v207);
      }
    }
    else
    {
LABEL_325:
      v193 = _mm_load_si128(&v307);
      v311 = _mm_load_si128(&v308);
      v310 = v193;
    }
    v281 = v310;
    v282 = v311;
    v311.m128i_i64[0] = 0i64;
    v311.m128i_i64[1] = 7i64;
    v310.m128i_i16[0] = 0;
    v283 = 1;
    sub_7FF61F24DE70(&v367, &v281);
    if ( v283 == 1 )
    {
      if ( v282.m128i_i64[1] >= 8ui64 )
      {
        v194 = v281.m128i_i64[0];
        if ( (unsigned __int64)(2 * v282.m128i_i64[1] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v281.m128i_i64[0] - 8 - *(_QWORD *)(v281.m128i_i64[0] - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v194 = *(_QWORD *)(v281.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v194);
      }
      v282.m128i_i64[0] = 0i64;
      v282.m128i_i64[1] = 7i64;
      v281.m128i_i16[0] = 0;
    }
    if ( v311.m128i_i64[1] >= 8ui64 )
    {
      v195 = v310.m128i_i64[0];
      if ( (unsigned __int64)(2 * v311.m128i_i64[1] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v310.m128i_i64[0] - 8 - *(_QWORD *)(v310.m128i_i64[0] - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v195 = *(_QWORD *)(v310.m128i_i64[0] - 8);
      }
      sub_7FF61F55F4AC(v195);
    }
    v196 = _mm_loadu_si128(&v367);
    v197 = _mm_loadu_si128(&v368);
    v308 = v197;
    v307 = v196;
    v198 = v197.m128i_i64[1];
    v199 = v196.m128i_i64[0];
    v200 = &v307;
    if ( v197.m128i_i64[1] >= 8ui64 )
      v200 = (__m128i *)v196.m128i_i64[0];
    if ( v197.m128i_i64[0] )
    {
      v201 = 0i64;
      do
      {
        v200->m128i_i16[v201] = sub_7FF61F842EE4(v200->m128i_u16[v201]);
        ++v201;
      }
      while ( v197.m128i_i64[0] != v201 );
      v199 = v307.m128i_i64[0];
      v198 = v308.m128i_i64[1];
      v149 = v387;
      v150 = (unsigned __int8)v382;
      if ( v308.m128i_i64[0] )
      {
        v143 = &v307;
        if ( v308.m128i_i64[1] >= 8ui64 )
          v143 = (__m128i *)v307.m128i_i64[0];
        v202 = -1;
        v203 = 0i64;
        do
        {
          v204 = v143->m128i_u16[v203];
          v205 = dword_7FF61F99490C[(unsigned __int8)(v204 ^ v202)] ^ (v202 >> 8) ^ 0xFEA1C0DE;
          v206 = dword_7FF61F99490C[(v204 >> 8) ^ (unsigned __int8)v205] ^ (v205 >> 8);
          v202 = v206 ^ 0xFEA1C0DE;
          ++v203;
        }
        while ( v308.m128i_i64[0] != v203 );
        if ( v206 == 656884054 )
        {
          v274 = v334;
          v273 = *(_OWORD *)&v333[32];
          v272 = *(_OWORD *)&v333[16];
          v271 = *(_OWORD *)v333;
          v379 = v384;
          v380 = v385;
          v275 = _mm_load_si128((const __m128i *)v312);
          v276 = _mm_load_si128((const __m128i *)&v312[16]);
          v277 = *(_OWORD *)&v312[32];
          LODWORD(v143) = *(_DWORD *)&v377[3];
          *(_DWORD *)&v378[3] = *(_DWORD *)&v377[3];
          *(_DWORD *)v378 = *(_DWORD *)v377;
          p_InLoadOrderModuleList = 1i64;
          v341 = v383;
          v386 = v145;
          v345 = v144;
          v344 = v365;
          v343 = v366;
          v342 = v371;
          goto LABEL_358;
        }
        p_InLoadOrderModuleList = 0i64;
        if ( v308.m128i_i64[1] >= 8ui64 )
        {
LABEL_361:
          if ( (unsigned __int64)(2 * v198 + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v199 - 8 - *(_QWORD *)(v199 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v199 = *(_QWORD *)(v199 - 8);
          }
          sub_7FF61F55F4AC(v199);
        }
      }
      else
      {
        p_InLoadOrderModuleList = 0i64;
LABEL_358:
        if ( v308.m128i_i64[1] > 7ui64 )
          goto LABEL_361;
      }
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v150 = (unsigned __int8)v382;
      if ( v197.m128i_i64[1] > 7ui64 )
        goto LABEL_361;
    }
    v169 = v351.m128i_i64[1];
    if ( v351.m128i_i64[1] < 8ui64 )
      goto LABEL_370;
LABEL_366:
    v208 = v350.m128i_i64[0];
    if ( (unsigned __int64)(2 * v169 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v350.m128i_i64[0] - 8 - *(_QWORD *)(v350.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v208 = *(_QWORD *)(v350.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v208);
LABEL_370:
    if ( !(_DWORD)p_InLoadOrderModuleList )
    {
      if ( (v148 & 1) != 0 )
      {
        v144 = v371;
        v365 = *(_QWORD *)(v371 - 16);
        v366 = *(_QWORD *)(v371 - 8);
        v210 = *(_QWORD *)v371;
        v334 = *(_OWORD *)(v371 + 56);
        *(_OWORD *)&v333[32] = *(_OWORD *)(v371 + 40);
        *(_OWORD *)&v333[16] = *(_OWORD *)(v371 + 24);
        *(_OWORD *)v333 = *(_OWORD *)(v371 + 8);
        v145 = *(_WORD *)(v371 + 72);
        v385 = *(_WORD *)(v371 + 78);
        v384 = *(_DWORD *)(v371 + 74);
        v383 = *(_QWORD *)(v371 + 80);
        *(_OWORD *)&v312[16] = *(_OWORD *)(v371 + 104);
        *(_OWORD *)&v312[32] = *(_OWORD *)(v371 + 120);
        *(__m128i *)v312 = _mm_loadu_si128((const __m128i *)(v371 + 88));
        v371 = v210;
        continue;
      }
      goto LABEL_262;
    }
    break;
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_381:
  if ( !v301 )
    JUMPOUT(0x7FF61F4578ACi64);
  v213 = sub_7FF61F33F4C5(0i64);
  if ( v215 != v216 )
  {
    if ( !v214 )
    {
      v329 = 1;
      v313 = v280;
      *(_QWORD *)&v314 = v345;
      *((_QWORD *)&v314 + 1) = v344;
      v213 = v343;
      goto LABEL_385;
    }
    v254 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v254 + 8) = 32;
    *(_DWORD *)(v254 + 16) = 1780122670;
    *(_WORD *)(v254 + 20) = 280;
    *(_QWORD *)v254 = &unk_7FF61F98AEE0;
    LOBYTE(v285) = 32;
    v284 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v285) = 0;
    v286.m128i_i64[0] = v254;
    sub_7FF61F24DD60(v333, &v284);
    v255 = *(__m128i *)&v333[24];
    v256 = *(_QWORD *)&v333[8];
    v257 = *(__int64 **)&v333[16];
    memset(&v333[8], 0, 32);
    *(_QWORD *)v333 = &unk_7FF61F98AA68;
    v284 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( v286.m128i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v286.m128i_i64[0])(v286.m128i_i64[0], 1i64);
    v329 = 0;
    *(_QWORD *)&v314 = v256;
    *((_QWORD *)&v314 + 1) = v257;
    v315 = v255;
    v313 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v258 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v258 + 8) = 1;
    *(_DWORD *)(v258 + 16) = 1273154644;
    *(_WORD *)(v258 + 20) = 21;
    *(_QWORD *)v258 = &unk_7FF61F98AA70;
    *(_QWORD *)v333 = v258;
    if ( v257 == (__int64 *)v255.m128i_i64[0] )
    {
      sub_7FF61F225570(&v314, v257, v333);
    }
    else
    {
      *(_QWORD *)v333 = 0i64;
      *v257 = v258;
      *((_QWORD *)&v314 + 1) += 8i64;
    }
    if ( *(_QWORD *)v333 )
      (***(void (__fastcall ****)(_QWORD, __int64))v333)(*(_QWORD *)v333, 1i64);
    p_InLoadOrderModuleList = v315.m128i_i64[0];
    v151 = (_DWORD *)*((_QWORD *)&v314 + 1);
    v150 = v314;
LABEL_496:
    if ( (_DWORD *)v150 != v151 )
    {
      v259 = (_QWORD *)v150;
      do
      {
        if ( *v259 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v259)(*v259, 1i64);
        ++v259;
      }
      while ( v259 != (_QWORD *)v151 );
    }
    if ( (unsigned __int64)(p_InLoadOrderModuleList - v150) >= 0x1000 )
    {
      if ( (unsigned __int64)(v150 - 8 - *(_QWORD *)(v150 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v150 = *(_QWORD *)(v150 - 8);
    }
    sub_7FF61F55F4AC(v150);
    __debugbreak();
  }
LABEL_385:
  v315.m128i_i64[0] = v213;
  v315.m128i_i64[1] = v342;
  v316 = v271;
  v317 = v272;
  v318 = v273;
  v319 = v274;
  v320 = v386;
  v321 = v379;
  v322 = v380;
  v323 = v341;
  v217 = _mm_load_si128(&v276);
  v324 = _mm_load_si128(&v275);
  v325 = v217;
  v326 = v277;
  v327 = v148;
  *(_DWORD *)v328 = *(_DWORD *)v378;
  *(_DWORD *)&v328[3] = *(_DWORD *)&v378[3];
  sub_7FF61F871010(&v260, &v313, 176i64);
  if ( v265 != 1
    || (v150 = v264) == 0
    || *(_WORD *)v264 != 23117
    || (v218 = *(int *)(v264 + 60), *(_DWORD *)(v264 + v218) != 17744)
    || (v219 = v264 + v218, v220 = *(unsigned __int16 *)(v219 + 24), v220 != 267) && v220 != 523 )
  {
    v226 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v226 + 8) = 1;
    *(_DWORD *)(v226 + 16) = 1780122670;
    *(_WORD *)(v226 + 20) = 49;
    *(_QWORD *)v226 = &unk_7FF61F98AA70;
    v312[8] = 32;
    *(_QWORD *)v312 = &unk_7FF61F98AEF0;
    v312[16] = 1;
    *(_QWORD *)&v312[24] = v226;
    sub_7FF61F24DD60(&v313, v312);
    v227 = _mm_loadu_si128((const __m128i *)&v314);
    v228 = _mm_loadu_si128(&v315);
    v315 = 0i64;
    v314 = 0i64;
    v285 = (__int128)v227;
    v286 = v228;
    v284 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v287) = 0;
    v313 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v229 = *(void (__fastcall ****)(_QWORD, __int64))&v312[24];
    *(_QWORD *)v312 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v312[24] )
      goto LABEL_396;
    goto LABEL_395;
  }
  v221 = 16 * (unsigned int)((unsigned __int16)v220 != 267);
  v222 = *(unsigned int *)(v221 + v219 + 120);
  if ( !*(_DWORD *)(v221 + v219 + 120) || (v223 = *(unsigned int *)(v264 + v222 + 24), !*(_DWORD *)(v264 + v222 + 24)) )
  {
LABEL_451:
    v250 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v250 + 8) = 32;
    *(_DWORD *)(v250 + 16) = 1780122670;
    *(_WORD *)(v250 + 20) = 66;
    *(_QWORD *)v250 = &unk_7FF61F98AEE0;
    v307.m128i_i8[8] = 32;
    v307.m128i_i64[0] = (__int64)&unk_7FF61F98AEF0;
    v308.m128i_i8[0] = 0;
    v308.m128i_i64[1] = v250;
    sub_7FF61F24DD60(v312, &v307);
    v251 = _mm_loadu_si128((const __m128i *)&v312[8]);
    v252 = _mm_loadu_si128((const __m128i *)&v312[24]);
    memset(&v312[8], 0, 32);
    v313 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v314 = 0i64;
    v315 = 0i64;
    v285 = (__int128)v251;
    v286 = v252;
    v284 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v287) = 0;
    sub_7FF61F289F10(&v313);
    sub_7FF61F21FAE0(v312);
    v307.m128i_i64[0] = (__int64)&unk_7FF61F98AEF0;
    v229 = (void (__fastcall ***)(_QWORD, __int64))v308.m128i_i64[1];
    if ( !v308.m128i_i64[1] )
      goto LABEL_396;
LABEL_395:
    (**v229)(v229, 1i64);
    goto LABEL_396;
  }
  v387 = v221 + v219 + 120;
  v224 = v264 + *(unsigned int *)(v264 + v222 + 32);
  v225 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v224 + 4 * v225);
    if ( *(_DWORD *)(v224 + 4 * v225) )
    {
      p_InLoadOrderModuleList += v150;
      v245 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v245 )
      {
        v247 = -1;
        if ( v245 != 1 )
        {
          v248 = v245 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v249 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v247] ^ (v247 >> 8) ^ 0xFEA1C0DE;
            v246 = dword_7FF61F99490C[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v249] ^ (v249 >> 8);
            v247 = v246 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v248 -= 2i64;
          }
          while ( v248 );
        }
        if ( (v245 & 1) != 0 )
          v246 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v247] ^ (v247 >> 8);
        if ( v246 == 1069085559 )
          break;
      }
    }
    if ( ++v225 == v223 )
      goto LABEL_451;
  }
  if ( (unsigned int)v223 <= (unsigned int)v225 )
  {
LABEL_456:
    v150 = 0i64;
    goto LABEL_460;
  }
  v253 = *(unsigned int *)(v150
                         + *(unsigned int *)(v150 + v222 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v150 + *(unsigned int *)(v150 + v222 + 36) + 2i64 * (unsigned int)v225));
  if ( (unsigned int)v253 >= (unsigned int)v222 )
  {
    if ( (unsigned int)v253 >= (int)v222 + *(_DWORD *)(v387 + 4) )
      goto LABEL_459;
    v313 = (void (__fastcall ***)(void *, __int64))v150;
    *(_QWORD *)&v314 = v387;
    BYTE8(v314) = 0;
    HIDWORD(v314) = v225;
    sub_7FF61F24E4F0(&v260, &v284, &v313);
  }
  else
  {
    if ( !(_DWORD)v253 )
      goto LABEL_456;
LABEL_459:
    v150 += v253;
LABEL_460:
    v284 = (void (__fastcall ***)(void *, __int64))v150;
    LOBYTE(v287) = 1;
  }
LABEL_396:
  v230 = v287;
  v333[40] = v287;
  if ( (_BYTE)v287 )
  {
    v231 = (__int64)v284;
    if ( (v287 & 1) != 0 )
      goto LABEL_416;
LABEL_405:
    *(_QWORD *)v333 = &unk_7FF61F98AA68;
    v235 = *(_QWORD **)&v333[8];
    if ( *(_QWORD *)&v333[8] )
    {
      v236 = *(_QWORD **)&v333[16];
      if ( *(_QWORD *)&v333[8] != *(_QWORD *)&v333[16] )
      {
        do
        {
          if ( *v235 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v235)(*v235, 1i64);
          ++v235;
        }
        while ( v235 != v236 );
        v235 = *(_QWORD **)&v333[8];
      }
      if ( *(_QWORD *)&v333[24] - (_QWORD)v235 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v235 - *(v235 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v235 = (_QWORD *)*(v235 - 1);
      }
      sub_7FF61F55F4AC(v235);
    }
  }
  else
  {
    v232 = (__int64 *)v286.m128i_i64[0];
    v233 = (__int64 *)*((_QWORD *)&v285 + 1);
    *(_OWORD *)&v333[8] = v285;
    *(__m128i *)&v333[24] = v286;
    v231 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v333 = &unk_7FF61F98AF00;
    v234 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v234 + 8) = 1;
    *(_DWORD *)(v234 + 16) = 1273154644;
    *(_WORD *)(v234 + 20) = 22;
    *(_QWORD *)v234 = &unk_7FF61F98AA70;
    v284 = (void (__fastcall ***)(void *, __int64))v234;
    if ( v233 == v232 )
    {
      sub_7FF61F225570(&v333[8], v233, &v284);
    }
    else
    {
      v284 = 0i64;
      *v233 = v234;
      *(_QWORD *)&v333[16] += 8i64;
    }
    if ( v284 )
      (**v284)(v284, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v333[24];
    v150 = *(_QWORD *)&v333[8];
    v151 = *(_DWORD **)&v333[16];
    memset(&v333[8], 0, 32);
    if ( (v333[40] & 1) == 0 )
      goto LABEL_405;
  }
LABEL_416:
  if ( !v230 )
    goto LABEL_496;
  if ( v231 )
    qword_7FF61FA5C7C0 = v231 ^ 0x57B13D1AE8C91977i64;
  v133 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int128 *, char *, _QWORD, unsigned int, int, unsigned int, int, _QWORD, _DWORD))v231)(
           &v339,
           v372,
           &v267,
           v266,
           0i64,
           v373,
           7,
           v381,
           v364,
           0i64,
           0);
LABEL_420:
  if ( v133 >= 0 )
  {
    v237 = v374;
    *(_QWORD *)v374 = v339;
    *(_BYTE *)(v237 + 40) = 1;
    goto LABEL_426;
  }
  v238 = v133;
  memset(&v333[8], 0, 24);
  *(_QWORD *)v333 = &loc_7FF61F98AAB0;
  v239 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v239 + 8) = 18;
  *(_DWORD *)(v239 + 16) = -602725983;
  *(_WORD *)(v239 + 20) = 246;
  *(_QWORD *)v239 = &loc_7FF61F98AAB8;
  *(_DWORD *)(v239 + 24) = v238;
  *(_QWORD *)&v333[32] = v239;
  v284 = (void (__fastcall ***)(void *, __int64))v239;
  sub_7FF61F225570(&v333[8], 0i64, &v284);
  if ( v284 )
    (**v284)(v284, 1i64);
  v240 = _mm_loadu_si128((const __m128i *)&v333[24]);
  v212 = v374;
  *(__m128i *)(v374 + 8) = _mm_loadu_si128((const __m128i *)&v333[8]);
  *(__m128i *)(v212 + 24) = v240;
  *(_QWORD *)v212 = &loc_7FF61F98AAB0;
LABEL_425:
  *(_BYTE *)(v212 + 40) = 0;
LABEL_426:
  if ( v306.m128i_i64[1] >= 8ui64 )
  {
    v241 = v305.m128i_i64[0];
    if ( (unsigned __int64)(2 * v306.m128i_i64[1] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v305.m128i_i64[0] - 8 - *(_QWORD *)(v305.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v241 = *(_QWORD *)(v305.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v241);
  }
  if ( v332 >= 8 )
  {
    v242 = v330[0];
    if ( 2 * v332 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v330[0] - 8 - *(_QWORD *)(v330[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v242 = *(_QWORD *)(v330[0] - 8);
    }
    sub_7FF61F55F4AC(v242);
  }
  if ( *((_QWORD *)&v353 + 1) >= 8ui64 )
  {
    v243 = v352.m128i_i64[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v353 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v352.m128i_i64[0] - 8 - *(_QWORD *)(v352.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v243 = *(_QWORD *)(v352.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v243);
  }
  return v374;
}
