// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_8(__int64 a1, _QWORD *a2, unsigned int a3)
{
  char v4; // di
  __int64 *v5; // r12
  void *v6; // r15
  __int64 v9; // r14
  bool v10; // zf
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rax
  void *v17; // rcx
  __int128 v18; // xmm0
  volatile signed __int32 *v19; // rbx
  __int64 v21; // rdx
  bool v22; // al
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  char v26; // al
  _OWORD *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int16 v31; // ax
  __int128 v32; // xmm0
  __int64 v33; // r14
  char v34; // r8
  __int128 v36; // xmm0
  __int64 v37; // rax
  void (__fastcall ***v38)(void *, __int64); // rsi
  __int64 *v39; // r14
  __int64 v40; // rax
  char v42; // cl
  __int64 v43; // rdx
  volatile signed __int32 *v44; // rbx
  __int64 v45; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  unsigned __int64 v49; // r13
  int v50; // r15d
  int v51; // eax
  char v52; // cl
  int v53; // ebx
  unsigned int v55; // esi
  _DWORD *v56; // rax
  unsigned int v57; // esi
  char v60; // r11
  int v62; // edx
  unsigned int v63; // edx
  unsigned int v64; // r15d
  unsigned int v65; // eax
  unsigned int v66; // r12d
  _DWORD *v67; // rax
  int v68; // edx
  unsigned int v69; // r8d
  unsigned int v72; // r12d
  unsigned int v73; // r15d
  unsigned int v74; // eax
  int v75; // eax
  unsigned __int64 v76; // rdx
  __int128 v80; // rt0
  char v81; // r11
  unsigned int v83; // eax
  unsigned int v85; // r9d
  int v86; // esi
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // r12
  __int128 v90; // xmm0
  __int128 v91; // xmm1
  int v94; // r9d
  int v95; // esp
  int v96; // r9d
  char v98; // cl
  __int64 v101; // rbx
  int v103; // r8d
  unsigned int v105; // r14d
  unsigned int v107; // r15d
  __int64 v110; // rdx
  __int64 v111; // r9
  int v112; // r12d
  __int64 v113; // rdx
  unsigned __int8 v114; // r8
  unsigned int v115; // r12d
  char v116; // cl
  char v117; // r9^1
  __int16 v118; // r9
  __int64 v121; // r9
  unsigned int v122; // r12d
  unsigned int v123; // edx
  unsigned __int16 v124; // r8
  __int64 v127; // rdx
  unsigned int v130; // r12d
  __int64 v132; // r9
  int v133; // eax
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rdi
  __int128 *v140; // rdi
  char v141; // of
  __int64 v142; // r12
  __int16 v146; // r13
  unsigned __int64 v148; // r15
  char v150; // sp
  char v151; // r11
  unsigned __int64 v153; // r14
  __int128 *v154; // r8
  unsigned __int64 v155; // rax
  __int64 v156; // rcx
  __int64 v157; // rdx
  void *v158; // r8
  unsigned __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // r8
  __int16 v163; // r12
  __int128 *v164; // r13
  __int64 v165; // rdi
  __int128 *v166; // rcx
  __int64 v170; // rcx
  unsigned __int64 v171; // r12
  __int128 *v172; // r13
  __int128 *v173; // r15
  __int128 *v174; // rbx
  __int64 v175; // r10
  __int64 v176; // rcx
  unsigned __int64 v177; // rax
  __int128 *v178; // rdx
  __int64 v179; // r9
  unsigned int v180; // r10d
  unsigned int v181; // r8d
  int v182; // r10d
  unsigned __int64 v183; // rax
  __int64 v184; // rcx
  __int64 v185; // rdx
  void *v186; // r8
  unsigned __int64 v187; // rax
  __int64 v188; // rcx
  __int64 v189; // rdx
  __int64 v190; // r8
  __int128 *v191; // rbx
  void *v192; // rcx
  __int64 v193; // r8
  __int64 v194; // rcx
  __int128 *v195; // rbx
  char *v196; // r15
  __int64 v197; // rax
  __int64 v202; // rax
  __int64 v203; // rcx
  __int64 v204; // rcx
  __int64 v205; // rax
  __int128 *v207; // r15
  __int128 *v208; // r13
  __int64 v209; // rbx
  __int64 v210; // rdi
  unsigned int v211; // r9d
  __int64 v212; // r10
  __int64 v213; // rdi
  unsigned int v216; // et0
  int v218; // r11d
  bool v219; // cc
  __int64 v222; // rcx
  __int64 v223; // rcx
  __int128 *v224; // r15
  __int64 v225; // rdi
  char v226; // cl
  __int64 v228; // rax
  __int128 v229; // xmm0
  __int128 v230; // xmm1
  _QWORD *v232; // r14
  _QWORD *v233; // rbx
  __int64 v234; // rax
  __int64 *v235; // rsi
  __int64 v236; // r14
  __int64 v238; // rdi
  __int64 *v239; // rbx
  __int64 v240; // rax
  __int64 v241; // rax
  __int64 v242; // rax
  int v243; // ecx
  __int64 v245; // rcx
  __int64 v246; // rdi
  __int64 v247; // r12
  __int64 v248; // r15
  __int64 v249; // rax
  __int128 v250; // xmm0
  __int128 v251; // xmm1
  char v252; // cl
  void (__fastcall ***v255)(_QWORD, __int64); // rcx
  char v256; // di
  char v257; // al
  __int64 v258; // rax
  _QWORD *v259; // r15
  _QWORD *v260; // rsi
  _QWORD *v261; // rsi
  __int64 v262; // r15
  __int16 v264; // r8
  __int16 v265; // r11
  __int64 v266; // r14
  __int64 v269; // rcx
  unsigned int *v270; // r12
  unsigned int v271; // edi
  bool v272; // cf
  unsigned __int64 v273; // rcx
  char v274; // r10
  int v275; // eax
  __int64 (__fastcall **v276)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD); // rax
  __int64 v277; // rbx
  unsigned __int64 v278; // rcx
  int v283; // ebx
  __int64 v284; // rax
  int v285; // edx
  __int64 v289; // rdx
  __int64 v290; // rsi
  volatile signed __int32 *v291; // rbx
  __int64 v292; // rax
  __int64 v293; // rax
  __int128 v294; // xmm0
  __int128 v295; // xmm1
  volatile signed __int32 *v298; // rdi
  __int128 v299; // xmm1
  __int64 v300; // rax
  volatile signed __int32 *v301; // rdi
  __int64 v302; // rax
  __int64 v303; // rdx
  _QWORD *v304; // rax
  _QWORD *v305; // rsi
  __int64 v306; // rsi
  __int64 v307; // rbx
  __int64 v308; // r12
  __int64 v309; // r15
  _QWORD *v310; // rax
  _QWORD *result; // rax
  __int64 v313; // rax
  unsigned __int64 v314; // rdx
  int v315; // r8d
  unsigned int v318; // r8d
  __int64 v321; // r9
  __int64 v325; // rax
  __int128 v326; // xmm0
  __int128 v327; // xmm1
  __int64 v328; // rax
  void **v329; // [rsp+30h] [rbp-8B8h]
  _OWORD v330[4]; // [rsp+50h] [rbp-898h] BYREF
  _QWORD v331[2]; // [rsp+90h] [rbp-858h] BYREF
  char v332; // [rsp+F8h] [rbp-7F0h]
  int v333; // [rsp+100h] [rbp-7E8h]
  char v334; // [rsp+104h] [rbp-7E4h]
  __int128 v335; // [rsp+108h] [rbp-7E0h]
  void (__fastcall ***v336)(void *, __int64); // [rsp+118h] [rbp-7D0h]
  __int128 v337; // [rsp+120h] [rbp-7C8h] BYREF
  __int128 v338; // [rsp+130h] [rbp-7B8h]
  char v339; // [rsp+140h] [rbp-7A8h]
  void (__fastcall ***v340)(void *, __int64); // [rsp+148h] [rbp-7A0h] BYREF
  __int128 v341; // [rsp+150h] [rbp-798h] BYREF
  __int128 v342; // [rsp+160h] [rbp-788h]
  __int128 v343; // [rsp+170h] [rbp-778h]
  __int128 v344; // [rsp+180h] [rbp-768h]
  __int128 v345; // [rsp+190h] [rbp-758h]
  __int128 v346; // [rsp+1A0h] [rbp-748h]
  unsigned __int16 v347; // [rsp+1B0h] [rbp-738h]
  int v348; // [rsp+1B2h] [rbp-736h]
  __int16 v349; // [rsp+1B6h] [rbp-732h]
  __int64 v350; // [rsp+1B8h] [rbp-730h]
  __int128 v351; // [rsp+1C0h] [rbp-728h]
  __int128 v352; // [rsp+1D0h] [rbp-718h]
  __int128 v353; // [rsp+1E0h] [rbp-708h]
  unsigned __int8 v354; // [rsp+1F0h] [rbp-6F8h]
  _DWORD v355[3]; // [rsp+1F1h] [rbp-6F7h]
  unsigned __int64 v356; // [rsp+200h] [rbp-6E8h]
  unsigned __int8 v357; // [rsp+2A0h] [rbp-648h]
  unsigned int v358; // [rsp+2A8h] [rbp-640h]
  __int128 v359; // [rsp+2B0h] [rbp-638h] BYREF
  __int128 v360; // [rsp+2C0h] [rbp-628h]
  __int128 v361; // [rsp+2D0h] [rbp-618h] BYREF
  __int128 v362; // [rsp+2E0h] [rbp-608h]
  __int128 v363; // [rsp+2F0h] [rbp-5F8h]
  __int128 v364; // [rsp+300h] [rbp-5E8h] BYREF
  __int128 v365; // [rsp+310h] [rbp-5D8h]
  __int128 v366; // [rsp+320h] [rbp-5C8h]
  __int128 v367; // [rsp+330h] [rbp-5B8h]
  _BYTE v368[144]; // [rsp+340h] [rbp-5A8h] BYREF
  __int128 v369; // [rsp+3E0h] [rbp-508h] BYREF
  __int128 v370; // [rsp+3F0h] [rbp-4F8h]
  char v371; // [rsp+400h] [rbp-4E8h]
  __int64 v372; // [rsp+408h] [rbp-4E0h] BYREF
  _QWORD *v373; // [rsp+410h] [rbp-4D8h]
  __int64 v374; // [rsp+418h] [rbp-4D0h]
  __int64 v375; // [rsp+420h] [rbp-4C8h]
  __int64 v376; // [rsp+428h] [rbp-4C0h]
  __int64 v377; // [rsp+430h] [rbp-4B8h]
  __int64 v378; // [rsp+438h] [rbp-4B0h]
  __int64 v379; // [rsp+440h] [rbp-4A8h]
  __int64 v380; // [rsp+448h] [rbp-4A0h]
  _BYTE v381[48]; // [rsp+450h] [rbp-498h] BYREF
  __int128 v382; // [rsp+480h] [rbp-468h]
  char v383; // [rsp+4F8h] [rbp-3F0h]
  __int64 v384; // [rsp+508h] [rbp-3E0h]
  _BYTE v385[160]; // [rsp+510h] [rbp-3D8h] BYREF
  unsigned int v386[4]; // [rsp+5B0h] [rbp-338h] BYREF
  __int128 v387; // [rsp+5C0h] [rbp-328h] BYREF
  __int128 v388; // [rsp+5D0h] [rbp-318h]
  char v389; // [rsp+5E0h] [rbp-308h]
  __int128 v390; // [rsp+660h] [rbp-288h] BYREF
  __int128 v391; // [rsp+670h] [rbp-278h]
  __int128 v392; // [rsp+680h] [rbp-268h] BYREF
  __int64 v393; // [rsp+690h] [rbp-258h]
  unsigned __int64 v394; // [rsp+698h] [rbp-250h]
  char v395[40]; // [rsp+6A0h] [rbp-248h] BYREF
  char v396; // [rsp+6C8h] [rbp-220h]
  __int64 v397; // [rsp+6D0h] [rbp-218h] BYREF
  __int64 v398; // [rsp+6D8h] [rbp-210h]
  __int64 v399; // [rsp+6E0h] [rbp-208h]
  unsigned __int64 v400; // [rsp+6E8h] [rbp-200h]
  char v401; // [rsp+6F0h] [rbp-1F8h]
  __int64 v402; // [rsp+6F8h] [rbp-1F0h]
  __int64 v403; // [rsp+700h] [rbp-1E8h]
  __int64 v404; // [rsp+708h] [rbp-1E0h]
  __int128 v405; // [rsp+710h] [rbp-1D8h] BYREF
  __int128 v406; // [rsp+720h] [rbp-1C8h]
  char v407; // [rsp+730h] [rbp-1B8h]
  void *v408; // [rsp+738h] [rbp-1B0h] BYREF
  __int64 v409; // [rsp+740h] [rbp-1A8h]
  __int64 v410; // [rsp+748h] [rbp-1A0h]
  unsigned __int64 v411; // [rsp+750h] [rbp-198h]
  char v412; // [rsp+758h] [rbp-190h]
  _BYTE v413[40]; // [rsp+760h] [rbp-188h] BYREF
  __int128 v414; // [rsp+788h] [rbp-160h]
  __int128 v415; // [rsp+798h] [rbp-150h]
  __int128 v416; // [rsp+7A8h] [rbp-140h]
  __int128 v417; // [rsp+7B8h] [rbp-130h]
  __int16 v418; // [rsp+7C8h] [rbp-120h]
  int v419; // [rsp+7CAh] [rbp-11Eh]
  __int16 v420; // [rsp+7CEh] [rbp-11Ah]
  __int64 v421; // [rsp+7D0h] [rbp-118h]
  __int128 v422; // [rsp+7D8h] [rbp-110h]
  __int128 v423; // [rsp+7E8h] [rbp-100h]
  __int128 v424; // [rsp+7F8h] [rbp-F0h]
  char v425; // [rsp+808h] [rbp-E0h]
  char v426[7]; // [rsp+809h] [rbp-DFh]
  char v427; // [rsp+810h] [rbp-D8h]
  __int64 v428; // [rsp+820h] [rbp-C8h]
  __int64 v429; // [rsp+828h] [rbp-C0h]
  __int64 v430; // [rsp+830h] [rbp-B8h]
  _DWORD v431[2]; // [rsp+83Ch] [rbp-ACh]
  _DWORD v432[2]; // [rsp+844h] [rbp-A4h]
  int v433; // [rsp+84Ch] [rbp-9Ch]
  __int16 v434; // [rsp+850h] [rbp-98h]
  int v435; // [rsp+854h] [rbp-94h]
  __int16 v436; // [rsp+858h] [rbp-90h]
  __int16 v437; // [rsp+85Ah] [rbp-8Eh]
  unsigned int v438; // [rsp+85Ch] [rbp-8Ch]
  __int64 v439; // [rsp+860h] [rbp-88h]
  unsigned __int8 v440; // [rsp+86Dh] [rbp-7Bh]
  char v441; // [rsp+86Eh] [rbp-7Ah]
  unsigned __int8 v442; // [rsp+86Fh] [rbp-79h]
  __int64 v443; // [rsp+870h] [rbp-78h]
  __int64 v444; // [rsp+878h] [rbp-70h]

  __asm { rcl     bp, 80h }
  _RBP = v331;
  v444 = -2i64;
  v9 = a1;
  v10 = *(_BYTE *)(a1 + 104) == 1;
  v373 = a2;
  if ( v10 && (~*(_DWORD *)(a1 + 96) & a3) == 0 )
  {
    *(_OWORD *)v381 = 0i64;
    v11 = *(_QWORD *)(a1 + 88);
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v12 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v12 = 0i64;
    }
    v38 = *(void (__fastcall ****)(void *, __int64))(a1 + 80);
    v381[40] = 1;
    v396 = 1;
LABEL_314:
    *(_OWORD *)v381 = 0i64;
    goto LABEL_316;
  }
  v438 = a3;
  v13 = a1 + 48;
  v10 = *(_BYTE *)(a1 + 72) == 1;
  v439 = a1;
  if ( v10 && (~*(_DWORD *)v13 & 0x1040) == 0 )
  {
    v413[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v413 = *(_DWORD *)v13;
    *(_OWORD *)&v413[8] = 0i64;
    v14 = *(_QWORD *)(a1 + 64);
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      v15 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v15 = 0i64;
    }
    v33 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v413[8] = v33;
    *(_QWORD *)&v413[16] = v15;
    LOBYTE(v414) = 1;
    goto LABEL_56;
  }
  v408 = &unk_7FF61F993870;
  Exens_Proc_NtOpenProcess((char)&v408, v330, *(_DWORD *)(a1 + 16), 0x1040u);
  v413[32] = v330[2];
  if ( LOBYTE(v330[2]) == 1 )
  {
    v16 = *((_QWORD *)&v330[0] + 1);
    v17 = *(void **)&v330[0];
    v330[0] = 0i64;
  }
  else
  {
    v18 = v330[1];
    v16 = *((_QWORD *)&v330[0] + 1);
    memset((char *)v330 + 8, 0, 24);
    *(_OWORD *)&v413[16] = v18;
    v17 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v413 = v17;
  *(_QWORD *)&v413[8] = v16;
  sub_7FF61F3E5FD0(v330);
  if ( !v413[32] )
  {
    LODWORD(v361) = 75;
    LODWORD(v369) = -1514273378;
    *(_QWORD *)&v364 = 0i64;
    *(_QWORD *)v368 = &v364;
    v368[8] = 3;
    *(_QWORD *)&v368[16] = &v369;
    *(_QWORD *)&v368[24] = &v361;
    sub_7FF61F225AF0(v368);
    if ( !(_QWORD)v364 )
    {
      sub_7FF61F2259B0(v368, "NOT FOUND");
      sub_7FF61F7EAA78(v368, &_TI2_AVlogic_error_std__);
LABEL_350:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
    BYTE8(v387) = -127;
    *(_QWORD *)&v387 = &unk_7FF61F98A598;
    LOBYTE(v388) = 3;
    *((_QWORD *)&v388 + 1) = v364;
    sub_7FF61F225100(v330, v413, &v387);
    v23 = *(_OWORD *)((char *)v330 + 8);
    v24 = *(_OWORD *)((char *)&v330[1] + 8);
    memset((char *)v330 + 8, 0, 32);
    *(_OWORD *)&v381[8] = v23;
    *(_OWORD *)&v381[24] = v24;
    *(_QWORD *)v381 = &unk_7FF61F98A590;
    v381[40] = 0;
    *(_QWORD *)&v330[0] = &unk_7FF61F98AA68;
    *(_QWORD *)&v387 = &unk_7FF61F98A598;
    if ( *((_QWORD *)&v388 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v388 + 1))(*((_QWORD *)&v388 + 1), 1i64);
    sub_7FF61F3E5FD0(v413);
    goto LABEL_30;
  }
  v19 = *(volatile signed __int32 **)&v413[8];
  _R14 = *(_QWORD *)v413;
  v364 = *(_OWORD *)v413;
  *(_OWORD *)v413 = 0i64;
  sub_7FF61F3E5FD0(v413);
  if ( !byte_7FF61FA5B8E8 )
    ((void (__fastcall *)(__int16 *, __int64))sub_7FF6201AB813)(&word_7FF61FA5B8F0, v21);
  if ( word_7FF61FA5B8F0 )
  {
    (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)_R14 + 56i64))(
      _R14,
      v330,
      26i64,
      &v387,
      8i64,
      0i64);
    v413[32] = v330[2];
    if ( !LOBYTE(v330[2]) )
    {
      v6 = &unk_7FF61F98AA68;
      *(_QWORD *)v413 = &unk_7FF61F98AA68;
      v5 = (__int64 *)*((_QWORD *)&v330[1] + 1);
      v39 = *(__int64 **)&v330[1];
      *(_QWORD *)&v413[8] = *((_QWORD *)&v330[0] + 1);
      *(_OWORD *)&v413[16] = v330[1];
      v40 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v40 + 8) = 1;
      *(_DWORD *)(v40 + 16) = -418917238;
      *(_WORD *)(v40 + 20) = 74;
      *(_QWORD *)v40 = &unk_7FF61F98AA70;
      *(_QWORD *)&v330[0] = v40;
      if ( v39 == v5 )
      {
        sub_7FF61F225570(&v413[8], v39, v330);
      }
      else
      {
        *(_QWORD *)&v330[0] = 0i64;
        *v39 = v40;
        *(_QWORD *)&v413[16] += 8i64;
      }
      if ( *(_QWORD *)&v330[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v330[0])(*(_QWORD *)&v330[0], 1i64);
      v368[32] = 0;
      *(_QWORD *)v368 = &unk_7FF61F98AA68;
      *(_OWORD *)&v368[8] = *(_OWORD *)&v413[8];
      *(_QWORD *)&v368[24] = *(_QWORD *)&v413[24];
      LODWORD(v369) = 81;
      LODWORD(v397) = -1514273378;
      *(_QWORD *)&v361 = 0i64;
      *(_QWORD *)&v330[0] = &v361;
      BYTE8(v330[0]) = 3;
      *(_QWORD *)&v330[1] = &v397;
      *((_QWORD *)&v330[1] + 1) = &v369;
      sub_7FF61F225AF0(v330);
      if ( !(_QWORD)v361 )
      {
        sub_7FF61F2259B0(v330, "NOT FOUND");
        sub_7FF61F7EAA78(v330, &_TI2_AVlogic_error_std__);
LABEL_355:
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      }
      BYTE8(v387) = -127;
      *(_QWORD *)&v387 = &unk_7FF61F98A598;
      LOBYTE(v388) = 3;
      *((_QWORD *)&v388 + 1) = v361;
      sub_7FF61F225100(v413, v368, &v387);
      v229 = *(_OWORD *)&v413[8];
      v230 = *(_OWORD *)&v413[24];
      memset(&v413[8], 0, 32);
      *(_OWORD *)&v381[8] = v229;
      *(_OWORD *)&v381[24] = v230;
      _BitScanForward(&_ECX, (unsigned int)v19);
      *(_QWORD *)v381 = &unk_7FF61F98A590;
      __asm { rcr     ecx, 0BCh }
      v381[40] = 0;
      *(_QWORD *)v413 = &unk_7FF61F98AA68;
      *(_QWORD *)&v387 = &unk_7FF61F98A598;
      if ( *((_QWORD *)&v388 + 1) )
        (***((void (__fastcall ****)(_QWORD, __int64))&v388 + 1))(*((_QWORD *)&v388 + 1), 1i64);
      if ( (v368[32] & 1) == 0 )
      {
        *(_QWORD *)v368 = &unk_7FF61F98AA68;
        v232 = *(_QWORD **)&v368[8];
        if ( *(_QWORD *)&v368[8] )
        {
          v233 = *(_QWORD **)&v368[16];
          if ( *(_QWORD *)&v368[8] != *(_QWORD *)&v368[16] )
          {
            do
            {
              if ( *v232 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v232)(*v232, 1i64);
              ++v232;
            }
            while ( v232 != v233 );
            v232 = *(_QWORD **)&v368[8];
          }
          if ( *(_QWORD *)&v368[24] - (_QWORD)v232 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v232 - *(v232 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v232 = (_QWORD *)*(v232 - 1);
          }
          sub_7FF61F55F4AC(v232);
          v19 = (volatile signed __int32 *)*((_QWORD *)&v364 + 1);
        }
      }
      goto LABEL_26;
    }
    v22 = (_QWORD)v387 != 0i64;
    if ( !v19 )
      goto LABEL_18;
LABEL_24:
    _InterlockedIncrement(v19 + 2);
    v19 = (volatile signed __int32 *)*((_QWORD *)&v364 + 1);
    _R14 = v364;
    goto LABEL_25;
  }
  v22 = 0;
  if ( v19 )
    goto LABEL_24;
LABEL_18:
  v19 = 0i64;
LABEL_25:
  *(_DWORD *)v381 = 4160;
  v381[4] = v22;
  *(_QWORD *)&v381[8] = _R14;
  __asm { rcr     r14d, 9Ah }
  *(_QWORD *)&v381[16] = v19;
  v381[40] = 1;
LABEL_26:
  v9 = v439;
  if ( v19 )
  {
    if ( !_InterlockedDecrement(v19 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
      if ( !_InterlockedDecrement(v19 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8i64))(v19);
    }
  }
LABEL_30:
  if ( !v381[40] )
  {
    v30 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v30 + 8) = -123;
    *(_DWORD *)(v30 + 16) = -1762063649;
    *(_WORD *)(v30 + 20) = 214;
    *(_QWORD *)v30 = &unk_7FF61F993278;
    v368[8] = -123;
    *(_QWORD *)v368 = &unk_7FF61F993860;
    v368[16] = 0;
    *(_QWORD *)&v368[24] = v30;
    v31 = sub_7FF61F3E6B90(v330, v368);
    v32 = *(_OWORD *)((char *)&v330[1] + 8);
    v33 = *((_QWORD *)&v330[0] + 1);
    HIBYTE(v31) = __ROL1__(HIBYTE(v31), v34 & (unsigned __int8)v6);
    v15 = *(_QWORD *)&v330[1];
    memset((char *)v330 + 8, 0, 32);
    *(_QWORD *)&v413[8] = v33;
    *(_QWORD *)&v413[16] = v15;
    LOBYTE(v31) = __ROR1__(v31, 31);
    _AX = _byteswap_ushort(v31);
    __asm { rcl     ah, 8Ch }
    *(_OWORD *)&v413[24] = v32;
    *(_QWORD *)v413 = &unk_7FF61F993858;
    LOBYTE(v414) = 0;
    *(_QWORD *)&v330[0] = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v368[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v368[24])(*(_QWORD *)&v368[24], 1i64);
    sub_7FF61F216BD0(v381);
    LOBYTE(v343) = 0;
    v36 = *(_OWORD *)&v413[24];
    memset(&v413[8], 0, 32);
    v342 = v36;
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
    goto LABEL_57;
  }
  v26 = *(_BYTE *)(v9 + 72);
  *(_BYTE *)(v13 + 4) = v381[4];
  _CX = *(_WORD *)v381;
  *(_DWORD *)v13 = *(_DWORD *)v381;
  v28 = (_OWORD *)(v9 + 56);
  if ( v26 == 1 )
  {
    if ( *(_QWORD *)&v381[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v381[16] + 8i64));
      v29 = *(_QWORD *)&v381[16];
    }
    else
    {
      v29 = 0i64;
      __asm { rcl     ch, cl }
    }
    v42 = v381[8];
    v43 = v439;
    *(_QWORD *)(v439 + 56) = *(_QWORD *)&v381[8];
    v44 = *(volatile signed __int32 **)(v43 + 64);
    *(_QWORD *)(v43 + 64) = v29;
    if ( v44 )
    {
      if ( !_InterlockedDecrement(v44 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v44)(v44);
        if ( !_InterlockedDecrement(v44 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8i64))(v44);
      }
    }
  }
  else
  {
    *v28 = 0i64;
    if ( *(_QWORD *)&v381[16] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v381[16] + 8i64));
      v37 = *(_QWORD *)&v381[16];
    }
    else
    {
      v37 = 0i64;
    }
    v42 = v381[8];
    v45 = v439;
    *(_QWORD *)(v439 + 56) = *(_QWORD *)&v381[8];
    *(_QWORD *)(v45 + 64) = v37;
    *(_BYTE *)(v45 + 72) = 1;
  }
  v413[4] = *(_BYTE *)(v13 + 4);
  _CL = v4 & (v42 - 1);
  *(_DWORD *)v413 = *(_DWORD *)v13;
  __asm { rcr     cl, 13h }
  *(_OWORD *)&v413[8] = 0i64;
  v47 = v439;
  v48 = *(_QWORD *)(v439 + 64);
  if ( v48 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v48 + 8));
    v15 = *(_QWORD *)(v47 + 64);
  }
  else
  {
    v15 = 0i64;
  }
  v33 = *(_QWORD *)v28;
  *(_QWORD *)&v413[8] = v33;
  *(_QWORD *)&v413[16] = v15;
  LOBYTE(v414) = 1;
  sub_7FF61F216BD0(v381);
LABEL_56:
  LOBYTE(v343) = 1;
  BYTE4(v340) = v413[4];
  LODWORD(v340) = *(_DWORD *)v413;
  v341 = 0i64;
  *(_OWORD *)&v413[8] = 0i64;
LABEL_57:
  *(_QWORD *)&v341 = v33;
  *((_QWORD *)&v341 + 1) = v15;
  sub_7FF61F387EE0(v413);
  if ( !(_BYTE)v343 )
  {
    v87 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v87 + 8) = 1;
    *(_DWORD *)(v87 + 16) = -1762063649;
    *(_WORD *)(v87 + 20) = 225;
    *(_QWORD *)v87 = &unk_7FF61F98AA70;
    *(_QWORD *)v381 = v87;
    if ( *((_QWORD *)&v341 + 1) == (_QWORD)v342 )
    {
      sub_7FF61F225570(&v341, *((_QWORD *)&v341 + 1), v381);
    }
    else
    {
      *(_QWORD *)v381 = 0i64;
      **((_QWORD **)&v341 + 1) = v87;
      *((_QWORD *)&v341 + 1) += 8i64;
    }
    if ( *(_QWORD *)v381 )
      (***(void (__fastcall ****)(_QWORD, __int64))v381)(*(_QWORD *)v381, 1i64);
    v90 = v341;
    v91 = v342;
    v342 = 0i64;
    v341 = 0i64;
    *(_OWORD *)&v381[8] = v90;
    *(_OWORD *)&v381[24] = v91;
    *(_QWORD *)v381 = &unk_7FF61F993858;
    v381[40] = 0;
    sub_7FF61F387EE0(&v340);
    goto LABEL_312;
  }
  v334 = BYTE4(v340);
  v333 = (int)v340;
  v335 = v341;
  v341 = 0i64;
  sub_7FF61F387EE0(&v340);
  LOBYTE(v49) = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v50 = g_SSN_NtDuplicateObject;
    v51 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v381);
    v52 = v51 % 0x1Fu;
    v53 = -20484810 << v52;
    _DL = v51 >> 31;
    __asm { rcr     dl, 14h }
    v55 = 0xFF63B69B >> ~v52;
    v56 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v381);
    v57 = v53 | v55;
    LODWORD(v33) = (v57 % 0x1F) ^ 0x1F;
    LOWORD(_R8) = 0;
    __asm { rcl     r8, 34h }
    _R8 = 0x17C345CDu >> (v57 % 0x1F);
    _R9 = v60 & 0x14;
    __asm { rcr     r9b, 0A1h }
    v62 = v50 ^ (_R8 | (797346715 << ((v57 % 0x1F) ^ 0x1F)));
    LOBYTE(_R8) = (_BYTE)_R8 << v33;
    v63 = v62 - ((2111489498 << (v57 % 0x1F)) | (0x3EED62EDu >> v33));
    _R8 >>= 11;
    __asm { rcr     r8b, 6 }
    v64 = ((unsigned int)(445198071 * *v56) >> (v57 % 0x1F + 1)) | ((445198071 * *v56) << v33);
    v65 = v64 % 0xA - 7;
    if ( v64 % 0xA < 7 )
      v65 = v64 % 0xA + 3;
    v66 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v65 + 101))(v63, v64, v381);
    v67 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v381);
    LOBYTE(v69) = ~(_BYTE)v69;
    if ( !is_mul_ok(0x8421085ui64, v64) )
      v69 = v66;
    _R8D = __PAIR64__((unsigned int)&unk_7FF61FA4CAD8, v69 + v68) >> 4;
    LOWORD(_R8D) = _R8D & 0xFFBF;
    LOBYTE(_R8D) = v49 & __ROR4__(_R8D, 188);
    _CL = 32 * (v64 / 0x1F);
    __asm { rcl     r8b, cl }
    v72 = (v66 >> (v64 % 0x1F + 1)) | (v66 << ~(v64 % 0x1F));
    v73 = v57 ^ (1861206045 * *v67);
    v74 = v73 % 0xA - 7;
    if ( v73 % 0xA < 7 )
      v74 = v73 % 0xA + 3;
    v75 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v74
           + 101))(
            v72,
            v73,
            &v340);
    v76 = (unsigned int)(1161068838 << (v57 % 0x1F));
    __asm { rcr     r9b, 21h }
    _BitScanForward64(&_R9, v76);
    __asm { rcr     r8b, 2Dh }
    *(_QWORD *)&v80 = _R9;
    *((_QWORD *)&v80 + 1) = v57 % 0x1F;
    _R9 = v80 >> 63;
    LOBYTE(_R9) = v81 & (v75 ^ _R9);
    HIWORD(_R8D) = ((v57 % 0x1F) ^ 0x1F) >> 16;
    v83 = v73 ^ v75;
    LODWORD(v5) = v76 | (0x229A4093u >> v33);
    LOWORD(_R8D) = v76 | (0x229A4093u >> v33) | v33;
    LOBYTE(_R8D) = __ROL1__(_R8D ^ 9, 18);
    __asm { rcl     r8d, 98h }
    LOBYTE(_R9) = (unsigned __int8)((__int16)_byteswap_uint64(_R9 | (1i64 << v49)) >> (10 * ((unsigned int)v5 / 0xA)) >> (10 * ((unsigned int)v5 / 0xA))) >> (10 * ((unsigned int)v5 / 0xA));
    _CL = -10 * ((unsigned int)v5 / 0xA);
    __asm { rcr     r9b, cl }
    v85 = (unsigned int)v5 % 0xA - 7;
    if ( (unsigned int)v5 % 0xA < 7 )
      v85 = (unsigned int)v5 % 0xA + 3;
    v86 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v85 + 101))(
            v83,
            (unsigned int)v5,
            v381)
        - (_DWORD)v5;
  }
  else
  {
    v86 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
  }
  v88 = v439;
  if ( v86 )
  {
    if ( (v49 & 1) != 0 )
    {
      v89 = 0i64;
      goto LABEL_277;
    }
    _RAX = (unsigned int)(1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v381));
    _R14D = v33 + 638711461;
    LOBYTE(_R14D) = v86 ^ _R14D;
    LOWORD(v94) = (char)v331;
    v96 = v95 + v94;
    _BL = (__CFSHR__(
             ((unsigned __int64)(138547333 * _RAX) >> 32)
           + ((unsigned int)(_RAX - ((unsigned __int64)(138547333 * _RAX) >> 32)) >> 1),
             4)
         + (v49 & 0x82)
         - 126) & 0xE;
    v98 = (unsigned int)_RAX % 0x1F;
    LODWORD(_RAX) = -20484810 << v98;
    _CL = ~v98;
    LOBYTE(v96) = __ROR1__(v96 + 1, 24);
    __asm { rcr     bl, cl }
    v101 = (unsigned int)_RAX | (0xFF63B69B >> _CL);
    _CX = v96;
    __asm { rcl     ch, cl }
    _R8D = ((int)_RAX >> 31)
         + (__CFADD__((unsigned int)v101 < (unsigned __int64)(138547333 * v101) >> 32, _R14D & 0x9D) | __CFADD__(((unsigned int)v101 < (unsigned __int64)(138547333 * v101) >> 32) + (_R14D & 0x9D), 63))
         + v103;
    LOWORD(v96) = (unsigned __int8)v5 - 1;
    __asm
    {
      rcr     ch, cl
      rcr     r14w, 0
      rcl     r14d, 0B0h
    }
    LODWORD(v49) = -31 * ((unsigned int)v101 / 0x1F);
    v105 = (unsigned int)v101 % 0x1F;
    _R9D = __CFSHL__(_CX, _CX) + v96 - 1426770087 - 517418691;
    LODWORD(_RAX) = 1161068838 << ((unsigned int)v101 % 0x1F);
    v107 = ((unsigned int)v101 % 0x1F) ^ 0x1F;
    __asm { rcl     r8d, 12h }
    LOBYTE(_CX) = v107;
    LOBYTE(_R9D) = (char)_R9D >> 7;
    _R9D &= 0x239C5133u;
    __asm { rcr     r9d, cl }
    _CX = (((unsigned int)v101 % 0x1F) ^ 0x1F) + 1;
    v110 = (unsigned int)_RAX | (0x229A4093u >> (((unsigned int)v101 % 0x1F) ^ 0x1F));
    __asm { rcl     ax, cl }
    v111 = 101i64;
    if ( (unsigned int)v110 % 0xA != 9 )
      v111 = (unsigned int)v110 % 0xA + 102;
    v112 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v111](
             (unsigned int)(v110 + v86),
             v110,
             &v340);
    v113 = (unsigned int)v101 ^ (1861206045
                               * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v381));
    v115 = v113 ^ v112;
    HIBYTE(v118) = ~v117;
    LOBYTE(v118) = (((_BYTE)v49 + __CFSHR__(v114 ^ 0x2B, 0x80) + (v114 ^ 0x2B)) << (v116 & 0x25)) + 57;
    _R9 = (v118 >> 15) | (1 << ((10 * ((unsigned int)v113 / 0xA)) & 0xF));
    _ECX = (unsigned int)v113 % 0xA;
    __asm { rcr     r9b, cl }
    v121 = 101i64;
    if ( (unsigned int)v113 % 0xA != 9 )
      v121 = (unsigned int)v113 % 0xA + 102;
    v122 = qword_7FF61FA4C638[v121](v115, v113, v381);
    v123 = 445198071 * *(_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v381);
    HIBYTE(v124) = (unsigned __int16)((unsigned int)v101 % 0x1F) >> 8;
    LOBYTE(v124) = -(char)v105;
    _EAX = v123 >> (v101 + v49 + 1);
    _CL = v124 >> (v101 + v49 + 1);
    v127 = _EAX | (v123 << v107);
    __asm { rcl     ax, cl }
    _RCX = (__int16)v101;
    LOBYTE(_EAX) = (unsigned int)v127 % 0x1F;
    __asm { rcl     rcx, 4 }
    _R8 = v122 << (_EAX + 1);
    LOBYTE(_RCX) = ~(_BYTE)_EAX;
    v130 = _R8 | (v122 >> ~(_BYTE)_EAX);
    __asm { rcl     r8, cl }
    v132 = 101i64;
    if ( (unsigned int)v127 % 0xA != 9 )
      v132 = (unsigned int)v127 % 0xA + 102;
    v133 = qword_7FF61FA4C638[v132](v130, v127, v381);
    _CX = (unsigned int)v101 % 0x1F;
    LOBYTE(_CX) = (_BYTE)_CX << _CX;
    __asm { rcr     ch, cl }
    g_SSN_NtDuplicateObject = (((2111489498 << v105) | (0x3EED62EDu >> v107)) + v133) ^ ((0x17C345CDu >> v105) | (797346715 << v107)) | 0x100000000i64;
    v89 = 0i64;
    goto LABEL_276;
  }
  if ( qword_7FF61FA5C690 )
  {
    v89 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v86 = 0;
    goto LABEL_277;
  }
  Ldr = NtCurrentPeb()->Ldr;
  _RSI = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  _R14 = v368;
  sub_7FF61F871010(v368, &Flink[-1], 152i64);
  _RBX = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v387, _RBX, 152i64);
  *(_QWORD *)&v381[8] = Flink;
  v140 = &v387;
  sub_7FF61F871010(&v381[16], v368, 152i64);
  v383 = 1;
  v384 = _RSI;
  sub_7FF61F871010(v385, &v387, 152i64);
  v385[152] = 1;
  v386[0] = 0;
  ((void (__fastcall *)(_QWORD, unsigned int *, _QWORD))loc_7FF61FABF4EE)(0i64, v386, 0i64);
  sub_7FF61F871010(&v340, v381, 352i64);
  v358 = v386[0];
  v336 = v340;
  v142 = v341;
  __asm { rcr     r8b, cl }
  v403 = *((_QWORD *)&v341 + 1);
  HIBYTE(v146) = BYTE1(v341);
  v429 = *((_QWORD *)&v342 + 1);
  v404 = v342;
  *(_OWORD *)v381 = v343;
  LOBYTE(_RSI) = (unsigned __int8)(((!v141 ^ 0xB0) & 0x1D) + 1) >> _CL;
  _R8D = -_R8D;
  *(_OWORD *)&v381[16] = v344;
  *(_OWORD *)&v381[32] = v345;
  v382 = v346;
  LODWORD(v148) = v347;
  _RCX = (unsigned __int16)v341;
  LOBYTE(_RCX) = (char)v341 >> 6;
  v435 = v348;
  LOBYTE(v146) = (char)v142 >> ((char)v142 >> 6);
  v436 = v349;
  v430 = v350;
  LOBYTE(_R14) = v150 & __ROL1__((unsigned __int8)v368, 153);
  LOWORD(_R8D) = v146;
  __asm { rcl     r14d, 12h }
  LODWORD(_RCX) = __ROL8__(_RCX, 143) | (1 << v151);
  LOBYTE(_RSI) = _RSI - 1;
  __asm
  {
    rcl     sil, 29h
    rcl     r8d, cl
  }
  *(_OWORD *)&v368[32] = v353;
  *(_OWORD *)&v368[16] = v352;
  *(_OWORD *)v368 = v351;
  v153 = v354;
  __asm { rcl     ch, 0B6h }
  *(_DWORD *)((char *)v431 + 3) = *(_DWORD *)((char *)v355 + 3);
  v431[0] = v355[0];
  v49 = v356;
  v154 = (__int128 *)v357;
  v440 = v357;
LABEL_88:
  v441 = (unsigned __int8)v154 & (v142 != v49);
  v374 = (unsigned __int16)v148;
  v428 = (unsigned __int16)v148 >> 1;
  v380 = (unsigned __int16)v148 & 0xFFFE;
  LODWORD(v443) = v148;
  v402 = v142;
  while ( 1 )
  {
    if ( (v153 & 1) != 0 )
    {
      if ( v142 == v49 )
        goto LABEL_215;
      v371 = 0;
      v389 = 0;
      if ( (unsigned __int16)v148 >= 2u )
      {
        v405 = 0i64;
        *(_QWORD *)&v406 = 0i64;
        *((_QWORD *)&v406 + 1) = 7i64;
        if ( (unsigned __int16)v148 <= 0xFu )
        {
          v442 = v153;
          v163 = v148;
          v148 = v49;
          v164 = v140;
          v165 = v428;
          *(_QWORD *)&v406 = v428;
          sub_7FF61F8716B0(&v405, 0i64);
          *((_WORD *)&v405 + v165) = 0;
          v140 = v164;
          v49 = v148;
          LOWORD(v148) = v163;
          v153 = v442;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v405, v428, (_DWORD)v154, v428, 0);
        }
        v166 = &v405;
        if ( *((_QWORD *)&v406 + 1) >= 8ui64 )
          v166 = (__int128 *)v405;
        sub_7FF61F871010(v166, v430, v374);
        v157 = *((_QWORD *)&v405 + 1);
        v158 = (void *)v405;
        v155 = *((_QWORD *)&v406 + 1);
        v156 = v406;
      }
      else
      {
        v155 = 7i64;
        v156 = 0i64;
        v157 = 0i64;
        v158 = 0i64;
      }
      v408 = v158;
      v409 = v157;
      v410 = v156;
      v411 = v155;
      v412 = 1;
      sub_7FF61F24DE70(v140, &v408);
      if ( v412 == 1 && v411 >= 8 )
      {
        _RCX = v408;
        _DX = (unsigned __int8)v153;
        __asm { rcl     dx, cl }
        if ( 2 * v411 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v408 - *((_QWORD *)v408 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = (void *)*((_QWORD *)v408 - 1);
        }
        sub_7FF61F55F4AC(_RCX);
      }
      v161 = *((_QWORD *)&v387 + 1);
      v162 = v387;
      v159 = *((_QWORD *)&v388 + 1);
      v160 = v388;
    }
    else
    {
      if ( !v441 )
      {
LABEL_215:
        LOBYTE(_RBX) = 1;
        goto LABEL_217;
      }
      v371 = 0;
      v159 = 7i64;
      v160 = 0i64;
      v161 = 0i64;
      v162 = 0i64;
    }
    v397 = v162;
    v398 = v161;
    v399 = v160;
    v400 = v159;
    v401 = 1;
    sub_7FF61F24DE70(&v369, &v397);
    if ( v401 == 1 && v400 >= 8 )
    {
      v170 = v397;
      if ( 2 * v400 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v397 - 8 - *(_QWORD *)(v397 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v170 = *(_QWORD *)(v397 - 8);
      }
      sub_7FF61F55F4AC(v170);
    }
    v171 = v49;
    v391 = v370;
    v390 = v369;
    v172 = &v390;
    if ( *((_QWORD *)&v370 + 1) >= 8ui64 )
      v172 = (__int128 *)v390;
    if ( (_QWORD)v370 )
    {
      v173 = (__int128 *)((char *)v172 + 2 * v370);
      v174 = v172;
      do
      {
        *(_WORD *)v174 = sub_7FF61F842EE4(*(unsigned __int16 *)v172);
        v172 = (__int128 *)((char *)v172 + 2);
        v174 = (__int128 *)((char *)v174 + 2);
      }
      while ( v172 != v173 );
      v176 = v391;
      LOWORD(v148) = v443;
      if ( (_QWORD)v391 )
      {
        v177 = *((_QWORD *)&v391 + 1);
        v178 = &v390;
        if ( *((_QWORD *)&v391 + 1) >= 8ui64 )
          v178 = (__int128 *)v390;
        LODWORD(v154) = -1;
        _bittestandset64(&v175, (unsigned __int64)v331);
        v179 = 0i64;
        do
        {
          v180 = *((unsigned __int16 *)v178 + v179);
          v181 = dword_7FF61F992E40[(unsigned __int8)(v180 ^ (unsigned __int8)v154)] ^ ((unsigned int)v154 >> 8) ^ 0xFEA1C0DE;
          v182 = dword_7FF61F992E40[(v180 >> 8) ^ (unsigned __int8)v181] ^ (v181 >> 8);
          v154 = (__int128 *)(v182 ^ 0xFEA1C0DE);
          ++v179;
        }
        while ( v176 != v179 );
        if ( v182 == 656884054 )
        {
          v367 = v382;
          v366 = *(_OWORD *)&v381[32];
          v365 = *(_OWORD *)&v381[16];
          v364 = *(_OWORD *)v381;
          v433 = v435;
          v434 = v436;
          v361 = *(_OWORD *)v368;
          v362 = *(_OWORD *)&v368[16];
          v363 = *(_OWORD *)&v368[32];
          *(_DWORD *)((char *)v432 + 3) = *(_DWORD *)((char *)v431 + 3);
          v432[0] = v431[0];
          _RBX = 1i64;
          v376 = v429;
          v377 = v404;
          v378 = v403;
          v379 = v402;
          v437 = v148;
          v375 = v430;
          v49 = v171;
          goto LABEL_192;
        }
      }
    }
    v407 = 0;
    v371 = 0;
    if ( (v153 & 1) == 0 )
    {
      v187 = 7i64;
      v188 = 0i64;
      v189 = 0i64;
      v190 = 0i64;
      v49 = v171;
      goto LABEL_141;
    }
    v389 = 0;
    if ( (unsigned __int16)v148 < 2u )
    {
      v183 = 7i64;
      v184 = 0i64;
      v185 = 0i64;
      v186 = 0i64;
      v49 = v171;
      goto LABEL_134;
    }
    v392 = 0i64;
    v393 = 0i64;
    v394 = 7i64;
    if ( (unsigned __int16)v148 <= 0xFu )
    {
      v224 = v140;
      v225 = v428;
      v393 = v428;
      v191 = &v392;
      sub_7FF61F8716B0(&v392, 0i64);
      *((_WORD *)&v392 + v225) = 0;
      v140 = v224;
      _R13 = (unsigned int)((_DWORD)v172 << v226);
      __asm { rcl     r13, 2Bh }
      v49 = v171;
      if ( v394 < 8 )
        goto LABEL_133;
LABEL_132:
      v191 = (__int128 *)v392;
      goto LABEL_133;
    }
    v191 = &v392;
    sub_7FF61F220190((unsigned int)&v392, v428, (_DWORD)v154, v428, 0);
    v49 = v171;
    if ( v394 >= 8 )
      goto LABEL_132;
LABEL_133:
    sub_7FF61F871010(v191, v430, v374);
    v185 = *((_QWORD *)&v392 + 1);
    v186 = (void *)v392;
    v184 = v393;
    v183 = v394;
LABEL_134:
    v408 = v186;
    v409 = v185;
    v410 = v184;
    v411 = v183;
    v412 = 1;
    sub_7FF61F24DE70(v140, &v408);
    if ( v412 == 1 && v411 >= 8 )
    {
      v192 = v408;
      if ( 2 * v411 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v408 - *((_QWORD *)v408 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v192 = (void *)*((_QWORD *)v408 - 1);
      }
      sub_7FF61F55F4AC(v192);
    }
    v189 = *((_QWORD *)&v387 + 1);
    v190 = v387;
    v187 = *((_QWORD *)&v388 + 1);
    v188 = v388;
LABEL_141:
    v397 = v190;
    v398 = v189;
    v399 = v188;
    v400 = v187;
    v401 = 1;
    sub_7FF61F24DE70(&v369, &v397);
    if ( v401 == 1 && v400 >= 8 )
    {
      v194 = v397;
      if ( 2 * v400 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v397 - 8 - *(_QWORD *)(v397 - 8)) >= 0x20 )
          goto LABEL_355;
        v194 = *(_QWORD *)(v397 - 8);
      }
      sub_7FF61F55F4AC(v194);
    }
    v388 = v370;
    v387 = v369;
    if ( !(_QWORD)v370 )
      goto LABEL_151;
    v195 = v140;
    if ( *((_QWORD *)&v388 + 1) >= 8ui64 )
      v195 = (__int128 *)v387;
    v196 = (char *)v195 + 2 * v370;
    LOWORD(v193) = 46;
    v197 = sub_7FF61F579240(v195, v196, v193);
    _CL = v197 != (_QWORD)v196;
    _DL += 56;
    __asm { rcr     dl, cl }
    v202 = v197 - (_QWORD)v195;
    if ( v202 != -2 && _CL )
    {
      _RCX = &v408;
      v329 = &v408;
      __asm { rcl     r9w, cl }
      sub_7FF61F24E070(&v359, v140, 0i64, v202 >> 1);
      if ( *((_QWORD *)&v388 + 1) >= 8ui64 )
      {
        v222 = v387;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v388 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v387 - 8 - *(_QWORD *)(v387 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v222 = *(_QWORD *)(v387 - 8);
        }
        sub_7FF61F55F4AC(v222);
      }
    }
    else
    {
LABEL_151:
      v360 = v388;
      v359 = v387;
    }
    v337 = v359;
    v338 = v360;
    *(_QWORD *)&v360 = 0i64;
    *((_QWORD *)&v360 + 1) = 7i64;
    LOWORD(v359) = 0;
    v339 = 1;
    sub_7FF61F24DE70(&v405, &v337);
    if ( v339 == 1 )
    {
      if ( *((_QWORD *)&v338 + 1) >= 8ui64 )
      {
        v203 = v337;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v338 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v337 - 8 - *(_QWORD *)(v337 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v203 = *(_QWORD *)(v337 - 8);
        }
        sub_7FF61F55F4AC(v203);
      }
      *(_QWORD *)&v338 = 0i64;
      *((_QWORD *)&v338 + 1) = 7i64;
      LOWORD(v337) = 0;
    }
    if ( *((_QWORD *)&v360 + 1) >= 8ui64 )
    {
      v204 = v359;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v360 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v359 - 8 - *(_QWORD *)(v359 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v204 = *(_QWORD *)(v359 - 8);
      }
      sub_7FF61F55F4AC(v204);
    }
    v388 = v406;
    v387 = v405;
    v205 = *((_QWORD *)&v406 + 1);
    _RCX = v405;
    v207 = v140;
    if ( *((_QWORD *)&v406 + 1) >= 8ui64 )
      v207 = (__int128 *)v387;
    if ( !(_QWORD)v406 )
    {
      _RBX = 0i64;
      v219 = *((_QWORD *)&v406 + 1) <= 7ui64;
      goto LABEL_184;
    }
    v208 = v140;
    v209 = 2 * v406;
    v210 = 0i64;
    do
    {
      *(_WORD *)((char *)v207 + v210) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v207 + v210));
      v210 += 2i64;
    }
    while ( v209 != v210 );
    _RCX = v387;
    v205 = *((_QWORD *)&v388 + 1);
    if ( !(_QWORD)v388 )
    {
      _RBX = 0i64;
      v219 = *((_QWORD *)&v388 + 1) <= 7ui64;
      v140 = v208;
      v49 = v171;
LABEL_184:
      LOWORD(v148) = v443;
      if ( !v219 )
        goto LABEL_187;
      goto LABEL_191;
    }
    v154 = v208;
    if ( *((_QWORD *)&v388 + 1) >= 8ui64 )
      v154 = (__int128 *)v387;
    v211 = -1;
    v212 = 0i64;
    LOWORD(v148) = v443;
    LOWORD(v213) = ((1 << (v209 & 0xF)) ^ 0x7E00) + 128;
    do
    {
      _R11D = *((unsigned __int16 *)v154 + v212);
      LOWORD(v216) = v213;
      HIWORD(v216) = (_WORD)v208;
      _DI = v216 >> 18;
      __asm { rcl     dil, 11h }
      _R9D = dword_7FF61F992E40[(unsigned __int8)(_R11D ^ v211)] ^ (v211 >> 8) ^ 0xFEA1C0DE;
      _R11D >>= 8;
      v213 = _R11D ^ (unsigned __int8)_R9D;
      __asm { rcl     r11w, cl }
      _R9D >>= 8;
      v218 = dword_7FF61F992E40[v213] ^ _R9D;
      __asm { rcl     r9b, cl }
      v211 = v218 ^ 0xFEA1C0DE;
      ++v212;
    }
    while ( (_QWORD)v388 != v212 );
    if ( v218 == 656884054 )
    {
      v367 = v382;
      v366 = *(_OWORD *)&v381[32];
      v365 = *(_OWORD *)&v381[16];
      v364 = *(_OWORD *)v381;
      v433 = v435;
      v434 = v436;
      v361 = *(_OWORD *)v368;
      v362 = *(_OWORD *)&v368[16];
      v363 = *(_OWORD *)&v368[32];
      v154 = (__int128 *)*(_DWORD *)((char *)v431 + 3);
      *(_DWORD *)((char *)v432 + 3) = *(_DWORD *)((char *)v431 + 3);
      v432[0] = v431[0];
      _RBX = 1i64;
      v375 = v430;
      v437 = v443;
      v379 = v402;
      v378 = v403;
      v377 = v404;
      v376 = v429;
      v140 = v208;
      v49 = v171;
      if ( *((_QWORD *)&v388 + 1) > 7ui64 )
        goto LABEL_187;
    }
    else
    {
      _RBX = 0i64;
      v140 = v208;
      v49 = v171;
      if ( *((_QWORD *)&v388 + 1) >= 8ui64 )
      {
LABEL_187:
        if ( (unsigned __int64)(2 * v205 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
    }
LABEL_191:
    v177 = *((_QWORD *)&v391 + 1);
LABEL_192:
    v142 = v402;
    if ( v177 >= 8 )
    {
      v223 = v390;
      if ( 2 * v177 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v390 - 8 - *(_QWORD *)(v390 - 8)) >= 0x20 )
          goto LABEL_350;
        v223 = *(_QWORD *)(v390 - 8);
      }
      sub_7FF61F55F4AC(v223);
    }
    if ( (_DWORD)_RBX )
      break;
    v154 = (__int128 *)v440;
    if ( (v153 & 1) != 0 )
    {
      v403 = *(_QWORD *)(v429 - 16);
      v404 = *(_QWORD *)(v429 - 8);
      v228 = *(_QWORD *)v429;
      v382 = *(_OWORD *)(v429 + 56);
      *(_OWORD *)&v381[32] = *(_OWORD *)(v429 + 40);
      *(_OWORD *)&v381[16] = *(_OWORD *)(v429 + 24);
      *(_OWORD *)v381 = *(_OWORD *)(v429 + 8);
      LODWORD(v148) = *(unsigned __int16 *)(v429 + 72);
      v436 = *(_WORD *)(v429 + 78);
      v435 = *(_DWORD *)(v429 + 74);
      v430 = *(_QWORD *)(v429 + 80);
      *(_OWORD *)&v368[16] = *(_OWORD *)(v429 + 104);
      *(_OWORD *)&v368[32] = *(_OWORD *)(v429 + 120);
      *(_OWORD *)v368 = *(_OWORD *)(v429 + 88);
      v142 = v429;
      v429 = v228;
      goto LABEL_88;
    }
  }
  _RBX = 0i64;
LABEL_217:
  if ( v358 )
    ((void (__fastcall *)(_QWORD, _QWORD, __int128 *))sub_7FF6202DC23C)(0i64, v358, v154);
  if ( (_BYTE)_RBX )
  {
    v234 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v234 + 8) = 32;
    *(_DWORD *)(v234 + 16) = 1780122670;
    *(_WORD *)(v234 + 20) = 280;
    *(_QWORD *)v234 = &unk_7FF61F98AEE0;
    LOBYTE(v341) = 32;
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v341) = 0;
    *(_QWORD *)&v342 = v234;
    sub_7FF61F24DD60(v381, &v340);
    v235 = *(__int64 **)&v381[24];
    v236 = *(_QWORD *)&v381[32];
    __asm { rcl     bh, 27h }
    v238 = *(_QWORD *)&v381[8];
    v239 = *(__int64 **)&v381[16];
    memset(&v381[8], 0, 32);
    *(_QWORD *)v381 = &unk_7FF61F98AA68;
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v342 )
      (**(void (__fastcall ***)(_QWORD, __int64))v342)(v342, 1i64);
    v427 = 0;
    *(_QWORD *)&v413[8] = v238;
    *(_QWORD *)&v413[16] = v239;
    *(_QWORD *)&v413[24] = v235;
    *(_QWORD *)v413 = &unk_7FF61F98AF00;
    *(_QWORD *)&v413[32] = v236;
    v240 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v240 + 8) = 1;
    *(_DWORD *)(v240 + 16) = 1273154644;
    *(_WORD *)(v240 + 20) = 21;
    *(_QWORD *)v240 = &unk_7FF61F98AA70;
    *(_QWORD *)v381 = v240;
    if ( v239 == v235 )
    {
      sub_7FF61F225570(&v413[8], v239, v381);
    }
    else
    {
      *(_QWORD *)v381 = 0i64;
      *v239 = v240;
      *(_QWORD *)&v413[16] += 8i64;
    }
    if ( *(_QWORD *)v381 )
      (***(void (__fastcall ****)(_QWORD, __int64))v381)(*(_QWORD *)v381, 1i64);
    _RBX = *(_QWORD *)&v413[24];
    v153 = *(_QWORD *)&v413[8];
    v49 = *(_QWORD *)&v413[16];
    goto LABEL_265;
  }
  v427 = 1;
  *(_QWORD *)v413 = v336;
  *(_QWORD *)&v413[8] = v379;
  *(_QWORD *)&v413[16] = v378;
  *(_QWORD *)&v413[24] = v377;
  *(_QWORD *)&v413[32] = v376;
  v414 = v364;
  v415 = v365;
  v416 = v366;
  v417 = v367;
  v418 = v437;
  v419 = v433;
  v420 = v434;
  v421 = v375;
  v422 = v361;
  v423 = v362;
  v424 = v363;
  v425 = v153;
  *(_DWORD *)v426 = v432[0];
  *(_DWORD *)&v426[3] = *(_DWORD *)((char *)v432 + 3);
  sub_7FF61F871010(v330, v413, 176i64);
  if ( v332 != 1
    || (v153 = v331[0]) == 0
    || *(_WORD *)v331[0] != 23117
    || (v241 = *(int *)(v331[0] + 60i64), *(_DWORD *)(v331[0] + v241) != 17744)
    || (v242 = v331[0] + v241, v243 = *(unsigned __int16 *)(v242 + 24), v243 != 267) && v243 != 523 )
  {
    v249 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v249 + 8) = 1;
    *(_DWORD *)(v249 + 16) = 1780122670;
    *(_WORD *)(v249 + 20) = 49;
    *(_QWORD *)v249 = &unk_7FF61F98AA70;
    v368[8] = 32;
    *(_QWORD *)v368 = &unk_7FF61F98AEF0;
    v368[16] = 1;
    *(_QWORD *)&v368[24] = v249;
    sub_7FF61F24DD60(v413, v368);
    v250 = *(_OWORD *)&v413[8];
    v251 = *(_OWORD *)&v413[24];
    LOBYTE(_ECX) = v252 << v252;
    LOWORD(_ECX) = _ECX + 1;
    __asm { rcr     ecx, 37h }
    memset(&v413[8], 0, 32);
    v341 = v250;
    v342 = v251;
    _RAX = &unk_7FF61F98AF00;
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    __asm { rcl     al, 0AAh }
    LOBYTE(v343) = 0;
    *(_QWORD *)v413 = &unk_7FF61F98AA68;
    v255 = *(void (__fastcall ****)(_QWORD, __int64))&v368[24];
    *(_QWORD *)v368 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v368[24] )
      goto LABEL_235;
    goto LABEL_234;
  }
  _DI = 0;
  __asm { rcr     dil, 0B5h }
  v245 = 16 * (unsigned int)((unsigned __int16)v243 != 267);
  v246 = *(unsigned int *)(v245 + v242 + 120);
  if ( !*(_DWORD *)(v245 + v242 + 120)
    || (v247 = *(unsigned int *)(v331[0] + v246 + 24), !*(_DWORD *)(v331[0] + v246 + 24)) )
  {
LABEL_339:
    v325 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v325 + 8) = 32;
    *(_DWORD *)(v325 + 16) = 1780122670;
    *(_WORD *)(v325 + 20) = 66;
    *(_QWORD *)v325 = &unk_7FF61F98AEE0;
    BYTE8(v387) = 32;
    *(_QWORD *)&v387 = &unk_7FF61F98AEF0;
    LOBYTE(v388) = 0;
    *((_QWORD *)&v388 + 1) = v325;
    sub_7FF61F24DD60(v368, &v387);
    v326 = *(_OWORD *)&v368[8];
    v327 = *(_OWORD *)&v368[24];
    memset(&v368[8], 0, 32);
    *(_QWORD *)v413 = &unk_7FF61F98AF00;
    memset(&v413[8], 0, 32);
    v341 = v326;
    v342 = v327;
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v343) = 0;
    sub_7FF61F289F10(v413);
    sub_7FF61F21FAE0(v368);
    *(_QWORD *)&v387 = &unk_7FF61F98AEF0;
    v255 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v388 + 1);
    if ( !*((_QWORD *)&v388 + 1) )
      goto LABEL_235;
LABEL_234:
    (**v255)(v255, 1i64);
    goto LABEL_235;
  }
  v443 = v245 + v242 + 120;
  v248 = *(unsigned int *)(v331[0] + v246 + 32) + v331[0];
  v49 = 0i64;
  while ( 1 )
  {
    _RBX = *(unsigned int *)(v248 + 4 * v49);
    if ( *(_DWORD *)(v248 + 4 * v49) )
    {
      _RBX += v153;
      v313 = sub_7FF61F871C40(_RBX);
      if ( v313 )
      {
        _ECX = -1;
        if ( v313 != 1 )
        {
          _R9 = 0;
          v314 = v313 & 0xFFFFFFFFFFFFFFFEui64;
          __asm { rcr     r9b, 22h }
          do
          {
            v318 = *(unsigned __int8 *)_RBX;
            _R9 = v318 ^ (unsigned __int8)_ECX;
            v318 += 173023174;
            LOWORD(v318) = 0;
            _ECX = dword_7FF61F992E40[_R9] ^ (_ECX >> 8);
            LOBYTE(_R9) = _byteswap_ulong(v318) + _R9;
            _ECX ^= 0xFEA1C0DE;
            __asm { rcr     r9d, 12h }
            v321 = *(unsigned __int8 *)(_RBX + 1) ^ (unsigned int)(unsigned __int8)_ECX;
            _R8D = _ECX >> 8;
            __asm { rcl     cl, cl }
            v315 = dword_7FF61F992E40[v321] ^ _R8D;
            _ECX = v315 ^ 0xFEA1C0DE;
            _RBX += 2i64;
            v314 -= 2i64;
          }
          while ( v314 );
        }
        if ( (v313 & 1) != 0 )
        {
          LOBYTE(v315) = ((v314 & 0x80000000) != 0i64) + v315 - 101;
          _R8 = (_WORD)v315 << _ECX;
          __asm { rcr     r8w, cl }
          v315 = dword_7FF61F992E40[*(unsigned __int8 *)_RBX ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
        }
        if ( v315 == -748338397 )
          break;
      }
    }
    if ( ++v49 == v247 )
      goto LABEL_339;
  }
  if ( (unsigned int)v247 <= (unsigned int)v49 )
  {
LABEL_344:
    v153 = 0i64;
    goto LABEL_348;
  }
  v328 = *(unsigned int *)(*(unsigned int *)(v153 + v246 + 28)
                         + v153
                         + 4i64
                         * *(unsigned __int16 *)(v153 + *(unsigned int *)(v153 + v246 + 36) + 2i64 * (unsigned int)v49));
  if ( (unsigned int)v328 >= (unsigned int)v246 )
  {
    if ( (unsigned int)v328 >= (int)v246 + *(_DWORD *)(v443 + 4) )
      goto LABEL_347;
    *(_QWORD *)v413 = v153;
    __rdtsc();
    *(_QWORD *)&v413[8] = v443;
    v413[16] = 0;
    *(_DWORD *)&v413[20] = v49;
    sub_7FF61F24E4F0(v330, &v340, v413);
  }
  else
  {
    if ( !(_DWORD)v328 )
      goto LABEL_344;
LABEL_347:
    v153 += v328;
LABEL_348:
    v340 = (void (__fastcall ***)(void *, __int64))v153;
    LOBYTE(v343) = 1;
  }
LABEL_235:
  v256 = v343;
  v381[40] = v343;
  if ( (_BYTE)v343 )
  {
    v89 = (__int64)v340;
    v257 = v343;
  }
  else
  {
    *(_OWORD *)&v381[8] = v341;
    *(_OWORD *)&v381[24] = v342;
    v89 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v381 = &unk_7FF61F98AF00;
    v258 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v258 + 8) = 1;
    *(_DWORD *)(v258 + 16) = 1273154644;
    *(_WORD *)(v258 + 20) = 22;
    *(_QWORD *)v258 = &unk_7FF61F98AA70;
    v340 = (void (__fastcall ***)(void *, __int64))v258;
    sub_7FF61F28A0E0(&v381[8], &v340);
    if ( v340 )
      (**v340)(v340, 1i64);
    _RBX = *(_QWORD *)&v381[24];
    v153 = *(_QWORD *)&v381[8];
    v49 = *(_QWORD *)&v381[16];
    memset(&v381[8], 0, 32);
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v341 = 0i64;
    v342 = 0i64;
    sub_7FF61F289F10(&v340);
    v257 = v381[40];
  }
  if ( (v257 & 1) == 0 )
  {
    *(_QWORD *)v381 = &unk_7FF61F98AA68;
    v259 = *(_QWORD **)&v381[8];
    if ( *(_QWORD *)&v381[8] )
    {
      v260 = *(_QWORD **)&v381[16];
      if ( *(_QWORD *)&v381[8] != *(_QWORD *)&v381[16] )
      {
        do
        {
          if ( *v259 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v259)(*v259, 1i64);
          ++v259;
        }
        while ( v259 != v260 );
        v259 = *(_QWORD **)&v381[8];
      }
      if ( *(_QWORD *)&v381[24] - (_QWORD)v259 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v259 - *(v259 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v259 = (_QWORD *)*(v259 - 1);
      }
      sub_7FF61F55F4AC(v259);
    }
  }
  if ( !v256 )
  {
LABEL_265:
    if ( v153 )
    {
      if ( v153 != v49 )
      {
        v261 = (_QWORD *)v153;
        do
        {
          if ( *v261 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v261)(*v261, 1i64);
          ++v261;
        }
        while ( v261 != (_QWORD *)v49 );
      }
      if ( _RBX - v153 >= 0x1000 )
      {
        if ( v153 - 8 - *(_QWORD *)(v153 - 8) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v153 = *(_QWORD *)(v153 - 8);
      }
      sub_7FF61F55F4AC(v153);
    }
    v89 = 0i64;
    v86 = 0;
LABEL_276:
    v88 = v439;
    goto LABEL_277;
  }
  v88 = v439;
  if ( v89 )
    qword_7FF61FA5C690 = v89 ^ 0x57B13D1AE8C91977i64;
  v86 = 0;
LABEL_277:
  v262 = *(_QWORD *)(v88 + 24);
  v443 = *(_QWORD *)(v335 + 8);
  v266 = sub_7FF61F55F470(32i64);
  _BitScanForward((unsigned __int16 *)&_CX, _CX);
  _CX >>= 3;
  *(_QWORD *)(v266 + 8) = 0x100000001i64;
  *(_QWORD *)v266 = &unk_7FF61F98BA30;
  *(_QWORD *)(v266 + 16) = sub_7FF61F28A2E0;
  __asm { rcr     cx, cl }
  v269 = v443;
  *(_QWORD *)(v266 + 24) = v443;
  if ( v86 )
  {
    v270 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v49 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      v271 = v49 - 1;
      if ( (_DWORD)v49 )
      {
        v277 = (unsigned int)v49;
        v278 = (unsigned int)v49
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( v271 >= (unsigned int)v278 )
        {
          LODWORD(_RDX) = -(int)v49 % (unsigned int)v49;
          if ( (unsigned int)_RDX > (unsigned int)v278 )
          {
            LODWORD(v49) = -(int)v49 % (unsigned int)v49;
            do
              v278 = v277 * (unsigned int)Exens_MT19937_NextUInt32(v270);
            while ( (unsigned int)v49 > (unsigned int)v278 );
          }
        }
        v272 = __CFSHR__(v278, 32);
        v273 = HIDWORD(v278);
      }
      else
      {
        LODWORD(v273) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      __asm { rcl     dx, 0B6h }
      _BitScanForward64((unsigned __int64 *)&_RDX, (unsigned __int64)v270);
      v276 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                                  + 8i64 * (int)v273);
      LOBYTE(v264) = v274 ^ (v271 + v272 + v264);
    }
    else
    {
      v276 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    _CL = v438;
    _R10 = v265;
    LOBYTE(v264) = ((_BYTE)v276 - v49) & v264;
    __asm
    {
      rcr     r10b, 0BFh
      rcl     edx, cl
    }
    LOWORD(_EDX) = _EDX - (__CFSHR__(_R10, v438) + (_WORD)v262);
    __asm { rcl     dh, 8Bh }
    _R8 = (v264 << v438) + 1;
    __asm { rcl     r8b, 0Ch }
    v275 = (*v276)(v438, v262, -1i64, &v372, v438, 0i64, 0i64);
  }
  else
  {
    LODWORD(v329) = v438;
    v275 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, void **, _DWORD, _DWORD))v89)(
             v269,
             v262,
             -1i64,
             &v372,
             v329,
             0,
             0);
  }
  v283 = v275;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v266 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v266)(v266);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v266 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v266 + 8i64))(v266);
  }
  if ( v283 < 0 )
  {
    v293 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v293 + 8) = 18;
    *(_DWORD *)(v293 + 16) = -1762063649;
    *(_WORD *)(v293 + 20) = 232;
    *(_QWORD *)v293 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v293 + 24) = v283;
    v413[8] = -123;
    *(_QWORD *)v413 = &unk_7FF61F993860;
    v413[16] = 2;
    *(_QWORD *)&v413[24] = v293;
    sub_7FF61F3E6B90(&v340, v413);
    v294 = v341;
    v295 = v342;
    v342 = 0i64;
    v341 = 0i64;
    *(_OWORD *)&v381[8] = v294;
    *(_OWORD *)&v381[24] = v295;
    _RAX = &unk_7FF61F993858;
    *(_QWORD *)v381 = &unk_7FF61F993858;
    v381[40] = 0;
    __asm { rcr     ah, 10h }
    _BitScanReverse(&_CX, (unsigned __int16)v331);
    v340 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    __asm { rcl     cx, 0B8h }
    if ( *(_QWORD *)&v413[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v413[24])(*(_QWORD *)&v413[24], 1i64);
    goto LABEL_308;
  }
  v443 = v372;
  v284 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v284 + 8) = 0x100000001i64;
  *(_QWORD *)v284 = &unk_7FF61F98BA30;
  _RDX = v285 | 0x4DBC4B03u;
  _RCX = sub_7FF61F28A2E0;
  *(_QWORD *)(v284 + 16) = sub_7FF61F28A2E0;
  __asm { rcl     rdx, cl }
  v289 = v443;
  *(_QWORD *)(v284 + 24) = v443;
  v290 = v439;
  LOBYTE(_RCX) = *(_BYTE *)(v439 + 104);
  *(_QWORD *)(v439 + 80) = v289;
  if ( (_BYTE)_RCX != 1 )
  {
    *(_QWORD *)(v290 + 88) = v284;
    *(_DWORD *)(v290 + 96) = v438;
    *(_BYTE *)(v290 + 104) = 1;
LABEL_305:
    *(_OWORD *)v381 = 0i64;
    goto LABEL_306;
  }
  v291 = *(volatile signed __int32 **)(v290 + 88);
  *(_QWORD *)(v290 + 88) = v284;
  if ( !v291 )
  {
    *(_DWORD *)(v290 + 96) = v438;
    goto LABEL_305;
  }
  if ( !_InterlockedDecrement(v291 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v291)(v291);
    if ( !_InterlockedDecrement(v291 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v291 + 8i64))(v291);
  }
  v284 = *(_QWORD *)(v290 + 88);
  *(_DWORD *)(v290 + 96) = v438;
  *(_OWORD *)v381 = 0i64;
  if ( !v284 )
  {
    v292 = 0i64;
    goto LABEL_307;
  }
LABEL_306:
  _InterlockedIncrement((volatile signed __int32 *)(v284 + 8));
  v292 = *(_QWORD *)(v290 + 88);
LABEL_307:
  *(_QWORD *)v381 = *(_QWORD *)(v290 + 80);
  *(_QWORD *)&v381[8] = v292;
  v381[40] = 1;
LABEL_308:
  v298 = (volatile signed __int32 *)*((_QWORD *)&v335 + 1);
  if ( *((_QWORD *)&v335 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v335 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v298)(v298);
      if ( !_InterlockedDecrement(v298 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v298 + 8i64))(v298);
    }
  }
LABEL_312:
  v396 = v381[40];
  if ( (v381[40] & 1) != 0 )
  {
    v38 = *(void (__fastcall ****)(void *, __int64))v381;
    v12 = *(_QWORD *)&v381[8];
    goto LABEL_314;
  }
  v299 = *(_OWORD *)&v381[16];
  v300 = *(_QWORD *)&v381[32];
  v12 = *(_QWORD *)&v381[8];
  memset(&v381[8], 0, 32);
  *(_OWORD *)&v395[16] = v299;
  *(_QWORD *)&v395[32] = v300;
  v38 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993858;
LABEL_316:
  *(_QWORD *)v395 = v38;
  *(_QWORD *)&v395[8] = v12;
  sub_7FF61F380A00(v381);
  if ( v396 )
  {
    v340 = v38;
    *(_QWORD *)&v341 = v12;
    *(_OWORD *)v395 = 0i64;
    sub_7FF61F380A00(v395);
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
      v38 = v340;
      v301 = (volatile signed __int32 *)v341;
    }
    else
    {
      v301 = 0i64;
    }
    *(_QWORD *)v381 = &unk_7FF61F992C38;
    *(_QWORD *)&v381[8] = v38;
    *(_QWORD *)&v381[16] = v301;
    v304 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 24i64);
    *v304 = &unk_7FF61F992C38;
    v304[1] = v38;
    v304[2] = v301;
    v305 = v373;
    *v373 = &off_7FF61FA4D0F0;
    v305[1] = v304;
    *((_BYTE *)v305 + 16) = 1;
    if ( v301 )
    {
      if ( !_InterlockedDecrement(v301 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v301)(v301);
        if ( !_InterlockedDecrement(v301 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v301 + 8i64))(v301);
      }
    }
  }
  else
  {
    v302 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v302 + 8) = 1;
    *(_DWORD *)(v302 + 16) = 1528026707;
    *(_WORD *)(v302 + 20) = 584;
    *(_QWORD *)v302 = &unk_7FF61F98AA70;
    *(_QWORD *)v381 = v302;
    v303 = *(_QWORD *)&v395[16];
    if ( *(_QWORD *)&v395[16] == *(_QWORD *)&v395[24] )
    {
      sub_7FF61F225570(&v395[8], *(_QWORD *)&v395[16], v381);
      if ( *(_QWORD *)v381 )
        (***(void (__fastcall ****)(_QWORD, __int64))v381)(*(_QWORD *)v381, 1i64);
    }
    else
    {
      **(_QWORD **)&v395[16] = v302;
      *(_QWORD *)&v395[16] = v303 + 8;
    }
    *(_QWORD *)v381 = &unk_7FF61F993670;
    v306 = *(_QWORD *)&v395[24];
    v307 = *(_QWORD *)&v395[32];
    v308 = *(_QWORD *)&v395[8];
    v309 = *(_QWORD *)&v395[16];
    memset(&v395[8], 0, 32);
    *(_QWORD *)&v381[16] = v308;
    __rdtsc();
    *(_QWORD *)&v381[24] = v309;
    *(_QWORD *)&v381[32] = v306;
    *(_QWORD *)&v381[8] = &unk_7FF61F993858;
    *(_QWORD *)&v381[40] = v307;
    v310 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v310 = &unk_7FF61F993670;
    v310[2] = v308;
    v310[3] = v309;
    v310[4] = v306;
    v310[1] = &unk_7FF61F993858;
    v310[5] = v307;
    v305 = v373;
    *v373 = &off_7FF61FA4D0F0;
    v305[1] = v310;
    *((_BYTE *)v305 + 16) = 0;
    sub_7FF61F380A00(v395);
  }
  result = v305;
  __asm { rcr     bpl, 93h }
  return result;
}
