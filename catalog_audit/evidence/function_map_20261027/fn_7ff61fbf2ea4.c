// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_HandleScan_NtDuplicateObject_11(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rbp
  __int64 v5; // r13
  char v6; // r14
  void *v7; // r15
  _DWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  void *v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // r14
  __int16 v17; // r11
  bool v18; // al
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int16 v21; // sp
  char v23; // r11
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // al
  _OWORD *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int128 v31; // xmm0
  __int64 v33; // r14
  __int128 v37; // xmm0
  __int64 v38; // rax
  void *v39; // rcx
  __int64 *v40; // r14
  __int64 v41; // rax
  __int16 v43; // bx
  char v44; // t1
  unsigned int v46; // et0
  volatile signed __int32 *v48; // rbx
  __int64 v50; // rax
  char v51; // r13
  int v52; // r15d
  __int64 v53; // rax
  unsigned int v54; // r11d
  __int16 v56; // cx
  int v57; // ebx
  unsigned int v58; // esi
  unsigned int v60; // esi
  unsigned int v61; // edx
  unsigned int v62; // r15d
  char v63; // fl
  unsigned int v68; // eax
  unsigned int v69; // r12d
  _DWORD *v70; // rax
  unsigned int v72; // edx
  unsigned int v74; // r8d
  char v75; // cl
  int v76; // r12d
  char v77; // sp
  unsigned int v78; // r12d
  int v79; // r15d
  __int64 v80; // r15
  bool v82; // cf
  int v85; // edx
  int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // r9d
  __int64 v89; // rax
  __int64 v90; // rbx
  __int64 v91; // rax
  char v94; // cl
  int v95; // eax
  __int64 v97; // rbx
  unsigned int v99; // r13d
  int v100; // r13d
  __int16 v101; // r14
  __int64 v103; // rdx
  __int64 v104; // r9
  int v105; // r12d
  _DWORD *v106; // rax
  __int64 v107; // rdx
  unsigned int v108; // r12d
  unsigned int v109; // ecx
  __int64 v110; // r9
  unsigned int v111; // r12d
  _DWORD *v112; // rax
  __int64 v113; // r11
  __int64 v114; // rdx
  unsigned int v118; // eax
  int v119; // esp
  int v122; // r9d
  unsigned __int16 v124; // sp
  __int64 v126; // r9
  int v127; // eax
  unsigned int v128; // r8d
  __int64 v131; // r15
  __int64 v132; // r14
  unsigned __int64 v134; // r13
  __int64 v136; // r9
  __int128 v137; // xmm0
  __int128 v138; // xmm1
  int v139; // eax
  __int64 (__fastcall **v140)(__int64, __int64, __int64); // rax
  __int64 v142; // rbx
  unsigned __int64 v143; // rcx
  unsigned int v144; // r13d
  int v148; // ebx
  __int64 v149; // rax
  __int64 v150; // rdx
  char v151; // cl
  __int64 v153; // rax
  __int64 v154; // rax
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // r15
  char v160; // r9
  unsigned __int16 v161; // r8
  __int64 v162; // r13
  __int16 v163; // r8
  unsigned __int16 v164; // r14
  char v165; // r10
  int v166; // r15d
  int v168; // r8d
  unsigned __int64 v172; // rax
  __int64 v173; // rcx
  __int64 v174; // rdx
  void *v175; // r8
  unsigned __int64 v176; // rax
  __int64 v177; // rcx
  __int64 v178; // rdx
  __int64 v179; // r8
  __int64 v180; // r13
  __int128 *v181; // rcx
  void *v182; // rcx
  unsigned int v183; // r8d
  __int64 v184; // rcx
  __int128 *v185; // r12
  __int128 *v186; // r13
  __int128 *v187; // rbx
  __int128 *v188; // rdx
  __int64 v189; // r9
  __int64 v192; // r11
  int v194; // r10d
  int v199; // ebx
  __int128 *v202; // rbx
  unsigned __int64 v203; // rax
  __int64 v204; // rcx
  __int64 v205; // rdx
  void *v206; // r8
  unsigned __int64 v207; // rax
  __int64 v208; // rcx
  __int64 v209; // rdx
  __int64 v210; // r8
  void *v211; // rcx
  __int64 v212; // rax
  char v213; // cl
  __int64 v214; // r8
  __int64 v215; // rcx
  __int128 *v217; // rbx
  char *v218; // r13
  __int64 v219; // rax
  bool v220; // cl
  __int64 v221; // rax
  __int64 v222; // rcx
  __int64 v223; // rcx
  unsigned __int64 v224; // rax
  __int128 *v226; // r13
  __int64 v227; // rbx
  __int64 v228; // r12
  __int128 *v229; // r8
  unsigned int v230; // r9d
  __int64 v231; // r10
  unsigned int v233; // r9d
  __int64 v234; // rbx
  int v236; // r11d
  __int64 v238; // rcx
  __int64 v239; // rcx
  __int64 v240; // r12
  __int64 v241; // rax
  volatile signed __int32 *v243; // rbx
  __int128 v244; // xmm1
  __int64 v245; // rcx
  int v246; // esi
  volatile signed __int32 *v247; // rbx
  __int64 v248; // rax
  __int128 v249; // xmm0
  __int128 v250; // xmm1
  _QWORD *v251; // rbx
  __int64 v252; // rsi
  __int64 v253; // rsi
  bool v254; // r14
  _QWORD *v255; // rbx
  _QWORD *v256; // r15
  __int128 *v257; // rdi
  __int128 v258; // xmm0
  __int128 v259; // xmm1
  __int64 v260; // rax
  __int64 v261; // rdi
  __int64 v262; // r14
  __int64 v263; // rbx
  char v266; // bl
  char v269; // si
  __int64 v270; // r14
  __int64 v271; // rax
  __int128 v272; // xmm1
  _QWORD *v273; // rcx
  volatile signed __int32 *v274; // rdi
  volatile signed __int32 *v275; // rdi
  volatile signed __int32 *v276; // rdi
  __int64 v277; // rax
  __int64 v278; // rdx
  __int64 v279; // rsi
  __int64 v280; // rbx
  __int64 v281; // r12
  __int64 v282; // r15
  _QWORD *v283; // rax
  _QWORD *v284; // rcx
  __int128 v286; // xmm0
  __int128 v287; // xmm1
  _QWORD *v288; // r14
  _QWORD *v289; // rbx
  char v290; // bl
  __int64 v291; // rax
  __int64 v292; // rsi
  __int64 v293; // rbx
  __int64 v294; // r14
  __int64 v295; // rax
  __int64 v296; // rbx
  _QWORD *v297; // r14
  _QWORD *v298; // rsi
  _QWORD *v299; // r15
  __int128 v300; // xmm2
  __int128 v301; // xmm3
  __int64 v302; // r14
  __int64 v303; // rax
  __int64 v304; // rax
  int v305; // ecx
  __int64 v308; // r15
  __int64 v309; // r13
  __int64 v310; // rax
  __int128 v311; // xmm0
  __int128 v312; // xmm1
  void *v313; // rax
  __int128 v314; // xmm0
  __int128 v315; // xmm1
  __int64 v316; // rax
  _QWORD *v317; // r15
  unsigned __int8 *v318; // rbx
  __int64 v319; // rax
  int v320; // r8d
  unsigned int v322; // ecx
  unsigned __int64 v323; // rdx
  unsigned int v325; // ecx
  __int64 v326; // rax
  __int64 v327; // rax
  __int64 v328; // r14
  void **v329; // [rsp+98h] [rbp-958h]
  void *v330; // [rsp+C8h] [rbp-928h] BYREF
  _QWORD *v331; // [rsp+D0h] [rbp-920h]
  _QWORD *v332; // [rsp+D8h] [rbp-918h]
  __int64 v333; // [rsp+E0h] [rbp-910h]
  char v334; // [rsp+F0h] [rbp-900h]
  _OWORD v335[4]; // [rsp+F8h] [rbp-8F8h] BYREF
  __int64 v336; // [rsp+138h] [rbp-8B8h]
  char v337; // [rsp+1A0h] [rbp-850h]
  int v338; // [rsp+1A8h] [rbp-848h]
  char v339; // [rsp+1ACh] [rbp-844h]
  __int128 v340; // [rsp+1B0h] [rbp-840h]
  __int64 v341; // [rsp+1C0h] [rbp-830h]
  __int128 v342; // [rsp+1C8h] [rbp-828h] BYREF
  __int128 v343; // [rsp+1D8h] [rbp-818h]
  char v344; // [rsp+1E8h] [rbp-808h]
  __int128 v345; // [rsp+1F8h] [rbp-7F8h] BYREF
  __int128 v346; // [rsp+208h] [rbp-7E8h]
  __int128 v347; // [rsp+218h] [rbp-7D8h] BYREF
  __int128 v348; // [rsp+228h] [rbp-7C8h]
  __int128 v349; // [rsp+238h] [rbp-7B8h]
  _BYTE v350[40]; // [rsp+248h] [rbp-7A8h] BYREF
  float v351; // [rsp+270h] [rbp-780h]
  char v352; // [rsp+274h] [rbp-77Ch]
  __int128 v353; // [rsp+278h] [rbp-778h]
  char v354; // [rsp+288h] [rbp-768h]
  __int128 v355; // [rsp+290h] [rbp-760h]
  int v356; // [rsp+2A0h] [rbp-750h]
  char v357; // [rsp+2A8h] [rbp-748h]
  __int64 v358; // [rsp+2B0h] [rbp-740h]
  char v359; // [rsp+2B8h] [rbp-738h]
  __int128 v360; // [rsp+2C8h] [rbp-728h] BYREF
  __int128 v361; // [rsp+2D8h] [rbp-718h]
  __int128 v362; // [rsp+2E8h] [rbp-708h]
  __int128 v363; // [rsp+2F8h] [rbp-6F8h]
  _BYTE v364[40]; // [rsp+308h] [rbp-6E8h] BYREF
  __m256 v365; // [rsp+330h] [rbp-6C0h]
  __int128 v366; // [rsp+350h] [rbp-6A0h]
  __int128 v367; // [rsp+360h] [rbp-690h]
  __int64 v368; // [rsp+370h] [rbp-680h]
  __int64 v369; // [rsp+378h] [rbp-678h]
  __int128 v370; // [rsp+380h] [rbp-670h]
  __int128 v371; // [rsp+390h] [rbp-660h]
  __int128 v372; // [rsp+3A0h] [rbp-650h]
  unsigned __int8 v373; // [rsp+3B0h] [rbp-640h]
  _BYTE v374[7]; // [rsp+3B1h] [rbp-63Fh]
  __int64 v375; // [rsp+3C0h] [rbp-630h]
  unsigned __int8 v376; // [rsp+460h] [rbp-590h]
  int v377; // [rsp+468h] [rbp-588h]
  __int128 v378; // [rsp+470h] [rbp-580h] BYREF
  __int128 v379; // [rsp+480h] [rbp-570h]
  char v380; // [rsp+490h] [rbp-560h]
  __int64 v381; // [rsp+498h] [rbp-558h] BYREF
  __int64 v382; // [rsp+4A0h] [rbp-550h]
  __int64 v383; // [rsp+4A8h] [rbp-548h]
  __int64 v384; // [rsp+4B0h] [rbp-540h]
  __int64 v385; // [rsp+4B8h] [rbp-538h]
  __int64 v386; // [rsp+4C0h] [rbp-530h]
  __int64 v387; // [rsp+4C8h] [rbp-528h]
  __int64 v388; // [rsp+4D0h] [rbp-520h]
  _BYTE v389[144]; // [rsp+4D8h] [rbp-518h] BYREF
  __int128 v390; // [rsp+578h] [rbp-478h] BYREF
  __int64 v391; // [rsp+588h] [rbp-468h]
  unsigned __int64 v392; // [rsp+590h] [rbp-460h]
  __int128 v393; // [rsp+598h] [rbp-458h] BYREF
  __int128 v394; // [rsp+5A8h] [rbp-448h]
  char v395[40]; // [rsp+5B8h] [rbp-438h] BYREF
  char v396; // [rsp+5E0h] [rbp-410h]
  __int64 v397; // [rsp+5E8h] [rbp-408h] BYREF
  __int64 v398; // [rsp+5F0h] [rbp-400h]
  __int64 v399; // [rsp+5F8h] [rbp-3F8h]
  unsigned __int64 v400; // [rsp+600h] [rbp-3F0h]
  char v401; // [rsp+608h] [rbp-3E8h]
  _QWORD *v402; // [rsp+610h] [rbp-3E0h]
  __int64 v403; // [rsp+618h] [rbp-3D8h]
  __int64 v404; // [rsp+620h] [rbp-3D0h]
  __int128 v405; // [rsp+628h] [rbp-3C8h] BYREF
  __int128 v406; // [rsp+638h] [rbp-3B8h]
  char v407; // [rsp+648h] [rbp-3A8h]
  __int128 v408; // [rsp+6C8h] [rbp-328h] BYREF
  __int128 v409; // [rsp+6D8h] [rbp-318h]
  char v410; // [rsp+6E8h] [rbp-308h]
  _BYTE v411[48]; // [rsp+6F8h] [rbp-2F8h] BYREF
  char v412[24]; // [rsp+728h] [rbp-2C8h]
  char v413; // [rsp+740h] [rbp-2B0h]
  __int128 v414; // [rsp+748h] [rbp-2A8h]
  int v415; // [rsp+758h] [rbp-298h]
  __int64 v416; // [rsp+760h] [rbp-290h]
  __int64 v417; // [rsp+768h] [rbp-288h]
  char v418; // [rsp+7A0h] [rbp-250h]
  __int64 v419; // [rsp+7B0h] [rbp-240h]
  _BYTE v420[160]; // [rsp+7B8h] [rbp-238h] BYREF
  int v421; // [rsp+858h] [rbp-198h] BYREF
  void *v422; // [rsp+860h] [rbp-190h] BYREF
  __int64 v423; // [rsp+868h] [rbp-188h]
  __int64 v424; // [rsp+870h] [rbp-180h]
  unsigned __int64 v425; // [rsp+878h] [rbp-178h]
  char v426; // [rsp+880h] [rbp-170h]
  __int64 v427; // [rsp+888h] [rbp-168h]
  __int64 v428; // [rsp+890h] [rbp-160h]
  char v429[40]; // [rsp+898h] [rbp-158h] BYREF
  __int128 v430; // [rsp+8C0h] [rbp-130h]
  __int128 v431; // [rsp+8D0h] [rbp-120h]
  __int128 v432; // [rsp+8E0h] [rbp-110h]
  __int128 v433; // [rsp+8F0h] [rbp-100h]
  unsigned __int16 v434; // [rsp+900h] [rbp-F0h]
  int v435; // [rsp+902h] [rbp-EEh]
  __int16 v436; // [rsp+906h] [rbp-EAh]
  __int64 v437; // [rsp+908h] [rbp-E8h]
  __int128 v438; // [rsp+910h] [rbp-E0h]
  __int128 v439; // [rsp+920h] [rbp-D0h]
  __int128 v440; // [rsp+930h] [rbp-C0h]
  char v441; // [rsp+940h] [rbp-B0h]
  char v442[7]; // [rsp+941h] [rbp-AFh]
  char v443; // [rsp+948h] [rbp-A8h]
  __int64 v444; // [rsp+950h] [rbp-A0h]
  int v445[2]; // [rsp+958h] [rbp-98h]
  int v446[2]; // [rsp+960h] [rbp-90h]
  int v447; // [rsp+968h] [rbp-88h]
  __int16 v448; // [rsp+96Ch] [rbp-84h]
  int v449; // [rsp+970h] [rbp-80h]
  __int16 v450; // [rsp+974h] [rbp-7Ch]
  unsigned __int16 v451; // [rsp+976h] [rbp-7Ah]
  __int64 v452; // [rsp+978h] [rbp-78h]
  unsigned __int8 v453; // [rsp+986h] [rbp-6Ah]
  char v454; // [rsp+987h] [rbp-69h]
  __int64 v455; // [rsp+988h] [rbp-68h]
  __int64 v456; // [rsp+990h] [rbp-60h]
  volatile signed __int32 *v457; // [rsp+9B0h] [rbp-40h]
  __int64 v458; // [rsp+9D0h] [rbp-20h]

  _BitScanReverse((unsigned __int16 *)&v3, v5);
  _RBP = (v3 & 0xFFFFFFFF8C036928ui64) >> 27;
  LOWORD(_RBP) = (__int16)_RBP >> 15;
  LOBYTE(_RBP) = _RBP & 0x14;
  __asm { rcr     ebp, 8 }
  v458 = v5;
  v457 = v2;
  v456 = -2i64;
  v402 = a2;
  Exens_ResolveKernelObjectTypeIndex((__int64)&v330, *(_BYTE *)(a1 + 38));
  if ( v334 == 1 )
  {
    v411[40] = 1;
    *(_DWORD *)v411 = (_DWORD)v330;
    goto LABEL_265;
  }
  if ( *(_BYTE *)(a1 + 104) == 1 && (*(_BYTE *)(a1 + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v411 = 0i64;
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
    v411[40] = 1;
    v396 = 1;
LABEL_240:
    *(_OWORD *)v411 = 0i64;
    goto LABEL_242;
  }
  v10 = (_DWORD *)(a1 + 48);
  if ( *(_BYTE *)(a1 + 72) == 1 && (~*v10 & 0x1040) == 0 )
  {
    v429[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v429 = *v10;
    *(_OWORD *)&v429[8] = 0i64;
    v11 = *(_QWORD *)(a1 + 64);
    if ( v11 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v12 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v12 = 0i64;
    }
    v33 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v429[8] = v33;
    *(_QWORD *)&v429[16] = v12;
    LOBYTE(v430) = 1;
LABEL_58:
    LOBYTE(v365.m256_f32[0]) = 1;
    v364[4] = v429[4];
    *(_DWORD *)v364 = *(_DWORD *)v429;
    *(_OWORD *)&v364[8] = 0i64;
    *(_OWORD *)&v429[8] = 0i64;
    goto LABEL_59;
  }
  v422 = &unk_7FF61F993870;
  Exens_Proc_NtOpenProcess((char)&v422, v335, *(_DWORD *)(a1 + 16), 0x1040u);
  v429[32] = v335[2];
  if ( LOBYTE(v335[2]) == 1 )
  {
    v13 = *((_QWORD *)&v335[0] + 1);
    v14 = *(void **)&v335[0];
    v335[0] = 0i64;
  }
  else
  {
    v15 = v335[1];
    v13 = *((_QWORD *)&v335[0] + 1);
    memset((char *)v335 + 8, 0, 24);
    *(_OWORD *)&v429[16] = v15;
    v14 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v429 = v14;
  *(_QWORD *)&v429[8] = v13;
  sub_7FF61F3E5FD0(v335);
  if ( v429[32] )
  {
    v16 = *(_QWORD *)v429;
    v2 = *(volatile signed __int32 **)&v429[8];
    v360 = *(_OWORD *)v429;
    *(_OWORD *)v429 = 0i64;
    sub_7FF61F3E5FD0(v429);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF62028B5C2(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v16 + 56i64))(
        v16,
        v335,
        26i64,
        &v405,
        8i64,
        0i64);
      v429[32] = v335[2];
      if ( !LOBYTE(v335[2]) )
      {
        v7 = &unk_7FF61F98AA68;
        *(_QWORD *)v429 = &unk_7FF61F98AA68;
        _R12 = *((_QWORD *)&v335[1] + 1);
        v40 = *(__int64 **)&v335[1];
        *(_QWORD *)&v429[8] = *((_QWORD *)&v335[0] + 1);
        *(_OWORD *)&v429[16] = v335[1];
        v41 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v41 + 8) = 1;
        *(_DWORD *)(v41 + 16) = -418917238;
        *(_WORD *)(v41 + 20) = 74;
        *(_QWORD *)v41 = &unk_7FF61F98AA70;
        *(_QWORD *)&v335[0] = v41;
        if ( v40 == (__int64 *)_R12 )
        {
          sub_7FF61F225570(&v429[8], v40, v335);
        }
        else
        {
          *(_QWORD *)&v335[0] = 0i64;
          *v40 = v41;
          *(_QWORD *)&v429[16] += 8i64;
        }
        if ( *(_QWORD *)&v335[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v335[0])(*(_QWORD *)&v335[0], 1i64);
        v389[32] = 0;
        *(_QWORD *)v389 = &unk_7FF61F98AA68;
        *(_OWORD *)&v389[8] = *(_OWORD *)&v429[8];
        *(_QWORD *)&v389[24] = *(_QWORD *)&v429[24];
        LODWORD(v378) = 81;
        LODWORD(v397) = -1514273378;
        *(_QWORD *)&v347 = 0i64;
        *(_QWORD *)&v335[0] = &v347;
        BYTE8(v335[0]) = 3;
        *(_QWORD *)&v335[1] = &v397;
        *((_QWORD *)&v335[1] + 1) = &v378;
        sub_7FF61F225AF0(v335);
        if ( !(_QWORD)v347 )
        {
          sub_7FF61F2259B0(v335, "NOT FOUND");
          sub_7FF61F7EAA78(v335, &_TI2_AVlogic_error_std__);
LABEL_414:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v405) = -127;
        *(_QWORD *)&v405 = &unk_7FF61F98A598;
        LOBYTE(v406) = 3;
        *((_QWORD *)&v406 + 1) = v347;
        sub_7FF61F225100(v429, v389, &v405);
        v286 = *(_OWORD *)&v429[8];
        v287 = *(_OWORD *)&v429[24];
        memset(&v429[8], 0, 32);
        *(_OWORD *)&v411[8] = v286;
        *(_OWORD *)&v411[24] = v287;
        *(_QWORD *)v411 = &unk_7FF61F98A590;
        v411[40] = 0;
        *(_QWORD *)v429 = &unk_7FF61F98AA68;
        *(_QWORD *)&v405 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v406 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v406 + 1))(*((_QWORD *)&v406 + 1), 1i64);
        if ( (v389[32] & 1) == 0 )
        {
          *(_QWORD *)v389 = &unk_7FF61F98AA68;
          v288 = *(_QWORD **)&v389[8];
          if ( *(_QWORD *)&v389[8] )
          {
            v289 = *(_QWORD **)&v389[16];
            if ( *(_QWORD *)&v389[8] != *(_QWORD *)&v389[16] )
            {
              do
              {
                if ( *v288 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v288)(*v288, 1i64);
                ++v288;
              }
              while ( v288 != v289 );
              v288 = *(_QWORD **)&v389[8];
            }
            if ( *(_QWORD *)&v389[24] - (_QWORD)v288 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v288 - *(v288 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v288 = (_QWORD *)*(v288 - 1);
            }
            sub_7FF61F55F4AC(v288);
            v2 = (volatile signed __int32 *)*((_QWORD *)&v360 + 1);
          }
        }
        goto LABEL_28;
      }
      v18 = (_QWORD)v405 != 0i64;
      if ( !v2 )
        goto LABEL_18;
    }
    else
    {
      v18 = 0;
      if ( !v2 )
      {
LABEL_18:
        v2 = 0i64;
LABEL_27:
        *(_DWORD *)v411 = 4160;
        v411[4] = v18;
        *(_QWORD *)&v411[8] = v16;
        *(_QWORD *)&v411[16] = v2;
        v411[40] = 1;
LABEL_28:
        if ( v2 )
        {
          if ( !_InterlockedDecrement(v2 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
            if ( !_InterlockedDecrement(v2 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8i64))(v2);
          }
        }
        goto LABEL_32;
      }
    }
    _InterlockedIncrement(v2 + 2);
    v2 = (volatile signed __int32 *)*((_QWORD *)&v360 + 1);
    v16 = v360;
    goto LABEL_27;
  }
  LODWORD(v347) = 75;
  LODWORD(v378) = -1514273378;
  *(_QWORD *)&v360 = 0i64;
  *(_QWORD *)v389 = &v360;
  v389[8] = 3;
  *(_QWORD *)&v389[16] = &v378;
  *(_QWORD *)&v389[24] = &v347;
  sub_7FF61F225AF0(v389);
  if ( !(_QWORD)v360 )
  {
    sub_7FF61F2259B0(v389, "NOT FOUND");
    sub_7FF61F7EAA78(v389, &_TI2_AVlogic_error_std__);
LABEL_409:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v405) = -127;
  *(_QWORD *)&v405 = &unk_7FF61F98A598;
  LOBYTE(v406) = 3;
  *((_QWORD *)&v406 + 1) = v360;
  sub_7FF61F225100(v335, v429, &v405);
  v19 = *(_OWORD *)((char *)v335 + 8);
  v20 = *(_OWORD *)((char *)&v335[1] + 8);
  memset((char *)v335 + 8, 0, 32);
  _CX = v21 ^ v5;
  *(_OWORD *)&v411[8] = v19;
  *(_OWORD *)&v411[24] = v20;
  LOBYTE(_CX) = v23 & (v6 | _CX);
  *(_QWORD *)v411 = &unk_7FF61F98A590;
  v411[40] = 0;
  *(_QWORD *)&v335[0] = &unk_7FF61F98AA68;
  __asm { rcl     cx, cl }
  *(_QWORD *)&v405 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v406 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v406 + 1))(*((_QWORD *)&v406 + 1), 1i64);
  sub_7FF61F3E5FD0(v429);
LABEL_32:
  if ( v411[40] )
  {
    v27 = *(_BYTE *)(a1 + 72);
    *(_BYTE *)(a1 + 52) = v411[4];
    *v10 = *(_DWORD *)v411;
    v28 = (_OWORD *)(a1 + 56);
    if ( v27 == 1 )
    {
      if ( *(_QWORD *)&v411[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v411[16] + 8i64));
        v29 = *(_QWORD *)&v411[16];
      }
      else
      {
        v29 = 0i64;
      }
      _CL = v411[8];
      v43 = ((_DWORD)v2 << v411[8]) | (1 << ((unsigned __int8)v7 & 0xF));
      v44 = HIBYTE(v43);
      HIBYTE(v43) = v43;
      LOBYTE(v43) = v44;
      *(_QWORD *)(a1 + 56) = *(_QWORD *)&v411[8];
      LOWORD(v46) = v43;
      HIWORD(v46) = v17;
      _BX = HIBYTE(v46);
      __asm { rcl     bx, cl }
      v48 = *(volatile signed __int32 **)(a1 + 64);
      *(_QWORD *)(a1 + 64) = v29;
      if ( v48 )
      {
        if ( !_InterlockedDecrement(v48 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v48)(v48);
          if ( !_InterlockedDecrement(v48 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 8i64))(v48);
        }
      }
    }
    else
    {
      *v28 = 0i64;
      if ( *(_QWORD *)&v411[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v411[16] + 8i64));
        v38 = *(_QWORD *)&v411[16];
      }
      else
      {
        v38 = 0i64;
      }
      *(_QWORD *)(a1 + 56) = *(_QWORD *)&v411[8];
      *(_QWORD *)(a1 + 64) = v38;
      *(_BYTE *)(a1 + 72) = 1;
    }
    v429[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v429 = *v10;
    _AX = 2 * *(_WORD *)v429;
    *(_OWORD *)&v429[8] = 0i64;
    __asm { rcl     ax, 0 }
    v50 = *(_QWORD *)(a1 + 64);
    if ( v50 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v50 + 8));
      v12 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v12 = 0i64;
    }
    v33 = *(_QWORD *)v28;
    *(_QWORD *)&v429[8] = v33;
    *(_QWORD *)&v429[16] = v12;
    LOBYTE(v430) = 1;
    sub_7FF61F216BD0(v411);
    goto LABEL_58;
  }
  v30 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v30 + 8) = -123;
  *(_DWORD *)(v30 + 16) = -1762063649;
  *(_WORD *)(v30 + 20) = 214;
  *(_QWORD *)v30 = &unk_7FF61F993278;
  v389[8] = -123;
  *(_QWORD *)v389 = &unk_7FF61F993860;
  v389[16] = 0;
  *(_QWORD *)&v389[24] = v30;
  sub_7FF61F3E6B90(v335, v389);
  v31 = *(_OWORD *)((char *)&v335[1] + 8);
  _CL -= 7;
  v33 = *((_QWORD *)&v335[0] + 1);
  v12 = *(_QWORD *)&v335[1];
  __asm { rcl     ch, cl }
  memset((char *)v335 + 8, 0, 32);
  *(_QWORD *)&v429[8] = v33;
  *(_QWORD *)&v429[16] = v12;
  *(_OWORD *)&v429[24] = v31;
  __asm { rcl     cl, cl }
  *(_QWORD *)v429 = &unk_7FF61F993858;
  LOBYTE(v430) = 0;
  *(_QWORD *)&v335[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v389[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v389[24])(*(_QWORD *)&v389[24], 1i64);
  sub_7FF61F216BD0(v411);
  LOBYTE(v365.m256_f32[0]) = 0;
  v37 = *(_OWORD *)&v429[24];
  memset(&v429[8], 0, 32);
  *(_OWORD *)&v364[24] = v37;
  *(_QWORD *)v364 = &unk_7FF61F993858;
LABEL_59:
  *(_QWORD *)&v364[8] = v33;
  *(_QWORD *)&v364[16] = v12;
  sub_7FF61F387EE0(v429);
  if ( !LOBYTE(v365.m256_f32[0]) )
  {
    v91 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v91 + 8) = 1;
    __asm { rcl     cx, cl }
    *(_DWORD *)(v91 + 16) = -1762063649;
    *(_WORD *)(v91 + 20) = 225;
    *(_QWORD *)v91 = &unk_7FF61F98AA70;
    *(_QWORD *)v411 = v91;
    if ( *(_QWORD *)&v364[16] == *(_QWORD *)&v364[24] )
    {
      sub_7FF61F225570(&v364[8], *(_QWORD *)&v364[16], v411);
    }
    else
    {
      *(_QWORD *)v411 = 0i64;
      **(_QWORD **)&v364[16] = v91;
      *(_QWORD *)&v364[16] += 8i64;
    }
    if ( *(_QWORD *)v411 )
      (***(void (__fastcall ****)(_QWORD, __int64))v411)(*(_QWORD *)v411, 1i64);
    v137 = *(_OWORD *)&v364[8];
    v138 = *(_OWORD *)&v364[24];
    memset(&v364[8], 0, 32);
    *(_OWORD *)&v411[8] = v137;
    *(_OWORD *)&v411[24] = v138;
    *(_QWORD *)v411 = &unk_7FF61F993858;
    v411[40] = 0;
    sub_7FF61F387EE0(v364);
    goto LABEL_238;
  }
  v339 = v364[4];
  v338 = *(_DWORD *)v364;
  v340 = *(_OWORD *)&v364[8];
  *(_OWORD *)&v364[8] = 0i64;
  sub_7FF61F387EE0(v364);
  v51 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v52 = g_SSN_NtDuplicateObject;
    v53 = (unsigned int)(1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v411));
    _BitScanReverse(&_R8D, v54);
    LOBYTE(_R8D) = (_BYTE)_R8D << (((unsigned __int64)(138547333 * v53) >> 32)
                                 + ((unsigned int)(v53 - ((unsigned __int64)(138547333 * v53) >> 32)) >> 1));
    __asm { rcl     r8b, 0 }
    v56 = (unsigned int)v53 % 0x1F;
    v57 = -20484810 << v56;
    v58 = 0xFF63B69B >> ~(_BYTE)v56;
    _RAX = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v411);
    v60 = v57 | v58;
    v61 = (v52 ^ ((0x17C345CDu >> (v60 % 0x1F)) | (797346715 << ((v60 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v60 % 0x1F)) | (0x3EED62EDu >> ((v60 % 0x1F) ^ 0x1F)));
    v62 = 445198071 * *_RAX;
    BYTE1(_RAX) = v63;
    __asm { rcr     ah, 15h }
    _CL = (v60 % 0x1F) ^ 0x1F;
    _R8 = (unsigned __int16)v60;
    _R15D = (v62 >> (v60 % 0x1F + 1)) | (v62 << _CL);
    __asm { rcl     r8, cl }
    v68 = _R15D % 0xA - 7;
    if ( _R15D % 0xA < 7 )
      v68 = _R15D % 0xA + 3;
    v69 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v68 + 101))(v61, _R15D, v411);
    v70 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v411);
    _R9 = (unsigned __int8)(_R15D / 0x1F) << (32 * (_R15D / 0x1F));
    __asm { rcl     r9b, 8Eh }
    v72 = _R15D % 0x1F;
    __asm { rcr     r15w, 6 }
    v74 = v69 >> (v72 + 1);
    v75 = ~(_BYTE)v72;
    v76 = v69 << ~(_BYTE)v72;
    if ( !__SETP__(v76, 0) )
      v75 = v77;
    v78 = v74 | v76;
    v79 = 1861206045 * *v70;
    __rdtsc();
    v80 = v60 ^ v79;
    _RAX = 3435973837i64 * v80;
    *(_QWORD *)&_RAX = (unsigned __int64)_RAX >> 35;
    __asm { rcl     dx, 89h }
    v82 = __CFADD__((_DWORD)_RAX, (_DWORD)_RAX);
    LODWORD(_RAX) = 10 * _RAX;
    _R8 = ((_WORD)v74 << (v75 ^ 2)) - (v82 - 16347);
    _CL = v80 - _RAX;
    v85 = v80 - _RAX + 3;
    __asm { rcr     r8b, cl }
    v82 = (unsigned int)(v80 - _RAX) < 7;
    v86 = v80 - _RAX - 7;
    if ( v82 )
      v86 = v85;
    v87 = v80 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + (unsigned int)(v86 + 101)))(
                  v78,
                  (unsigned int)v80,
                  v364);
    LODWORD(_R12) = (1161068838 << (v60 % 0x1F)) | (0x229A4093u >> ((v60 % 0x1F) ^ 0x1F));
    v88 = (unsigned int)_R12 % 0xA - 7;
    if ( (unsigned int)_R12 % 0xA < 7 )
      v88 = (unsigned int)_R12 % 0xA + 3;
    v89 = (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v88 + 101))(
            v87,
            (unsigned int)_R12,
            v411)
        - (unsigned int)_R12;
    if ( !(_DWORD)v89 )
      goto LABEL_70;
LABEL_75:
    v455 = v89;
    if ( (v51 & 1) == 0 )
    {
      v94 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v411) % 0x1Fu;
      v95 = -20484810 << v94;
      _CL = ~v94;
      v97 = v95 | (0xFF63B69B >> _CL);
      _RAX = (unsigned __int64)(138547333 * v97) >> 32;
      v99 = _RAX + ((unsigned int)(v97 - _RAX) >> 1);
      __asm { rcr     ax, cl }
      v100 = -31 * (v99 >> 4);
      v101 = v97 + v100;
      _R15 = (v97 + v100) ^ 0x1F;
      v104 = 101i64;
      if ( ((1161068838 << (v97 + v100)) | (0x229A4093u >> _R15)) % 0xA != 9 )
        v104 = ((1161068838 << (v97 + v100)) | (0x229A4093u >> ((v97 + v100) ^ 0x1F))) % 0xA + 102;
      v103 = (1161068838 << (v97 + v100)) | (0x229A4093u >> ((v97 + v100) ^ 0x1F));
      v105 = qword_7FF61FA4C638[v104]((unsigned int)(v103 + v455), v103, v364);
      v106 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v411);
      v107 = (unsigned int)v97 ^ (1861206045 * *v106);
      v108 = v107 ^ v105;
      v109 = ((unsigned int)v97 ^ (1861206045 * *v106)) % 0xA;
      v110 = 101i64;
      if ( v109 != 9 )
        v110 = v109 + 102;
      v111 = qword_7FF61FA4C638[v110](v108, v107, v411);
      v112 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v411);
      v114 = ((unsigned int)(445198071 * *v112) >> (v97 + v100 + 1)) | ((445198071 * *v112) << _R15);
      _R8 = 18395;
      __asm { rcr     r8w, 8Ch }
      v118 = (unsigned int)v114 % 0x1F;
      HIWORD(_R9D) = (unsigned int)(v97 + v100) >> 16;
      BYTE1(_R9D) = ~HIBYTE(v101);
      LOBYTE(_R9D) = ~(_BYTE)v101 & 0xB9;
      LOWORD(_R9D) = _R9D + 1;
      LOBYTE(_R9D) = v100 ^ _R9D;
      _R8D = v111 << ((unsigned int)v114 % 0x1F + 1);
      LOBYTE(v118) = ~((unsigned int)v114 % 0x1F);
      if ( (__int64)(v113
                   + __CFSHL__(v111, (unsigned int)v114 % 0x1F + 1)
                   + (unsigned __int64)((unsigned int)v114 % 0x1F + 1)) >= 0 )
        _R9D = v119;
      LOWORD(_R9D) = _R9D | (1 << (v113 & 0xF));
      _CL = ~((unsigned int)v114 % 0x1F);
      __asm { rcl     r9d, 3Eh }
      LODWORD(_R12) = _R8D | (v111 >> v118);
      v122 = (unsigned __int16)v118;
      __asm { rcl     r8b, cl }
      _BitScanReverse((unsigned __int16 *)&v122, v124);
      _R8 = __CFADD__(v118, 1435940228i64) + _R8 - 104;
      __asm { rcl     r8b, 30h }
      _bittest(&v122, 2 * ((unsigned int)v114 / 0xA));
      v126 = 101i64;
      if ( (unsigned int)v114 % 0xA != 9 )
        v126 = (unsigned int)v114 % 0xA + 102;
      v127 = qword_7FF61FA4C638[v126]((unsigned int)_R12, v114, v411);
      v128 = 0x3EED62EDu >> _R15;
      _CL = (v97 + v100) ^ 0x1F;
      __asm { rcl     r15b, cl }
      g_SSN_NtDuplicateObject = (((2111489498 << v101) | v128) + v127) ^ ((0x17C345CDu >> v101) | (797346715 << _CL)) | 0x100000000i64;
    }
    v90 = 0i64;
    goto LABEL_86;
  }
  v89 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
  if ( (_DWORD)v89 )
    goto LABEL_75;
LABEL_70:
  if ( qword_7FF61FA5C690 )
  {
    v90 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v455 = 0i64;
    goto LABEL_86;
  }
  Ldr = NtCurrentPeb()->Ldr;
  _RSI = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v389, &Flink[-1], 152i64);
  Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
  sub_7FF61F871010(&v405, Ldr, 152i64);
  *(_QWORD *)&v411[8] = Flink;
  sub_7FF61F871010(&v411[16], v389, 152i64);
  v418 = 1;
  v419 = _RSI;
  sub_7FF61F871010(v420, &v405, 152i64);
  v420[152] = 1;
  v421 = 0;
  sub_7FF62032B855(0i64, &v421, 0i64);
  sub_7FF61F871010(v364, v411, 352i64);
  v377 = v421;
  LOBYTE(_RCX) = v160 & (_RCX - 1);
  v341 = *(_QWORD *)v364;
  v162 = *(_QWORD *)&v364[8];
  v403 = *(_QWORD *)&v364[16];
  v404 = *(_QWORD *)&v364[24];
  _BitScanForward((unsigned int *)&_RSI, (unsigned int)Ldr);
  v428 = *(_QWORD *)&v364[32];
  v163 = (v161 | (unsigned __int16)(1 << ((unsigned __int8)Flink & 0xF))) << _RCX;
  *(__m256 *)v411 = v365;
  *(_OWORD *)&v411[32] = v366;
  *(_OWORD *)v412 = v367;
  v164 = v368;
  __asm { rcr     cl, 92h }
  v449 = *(_DWORD *)((char *)&v368 + 2);
  v450 = HIWORD(v368);
  LOBYTE(_RSI) = ((v163 - (__CFSHL__(_RSI, -108) - 67)) | 0x2C) + _RSI;
  v444 = v369;
  LOBYTE(_RCX) = v165 << v165;
  *(_OWORD *)&v389[32] = v372;
  *(_OWORD *)&v389[16] = v371;
  *(_OWORD *)v389 = v370;
  v166 = v373;
  __asm { rcr     sil, cl }
  LOBYTE(_RCX) = v374[3];
  *(int *)((char *)v445 + 3) = *(_DWORD *)&v374[3];
  v445[0] = *(_DWORD *)v374;
  _R12 = v375;
  v168 = v376;
  v453 = v376;
  _AL = (unsigned __int8)((char)__ROR1__(v374[0] >> 7, 144) >> 7) >> v374[3];
  v455 = v375;
  __asm { rcl     al, cl }
LABEL_118:
  v454 = v168 & (v162 != _R12);
  v382 = v164;
  v427 = v164 >> 1;
  _AX = (v164 >> 1) ^ 0x6A8;
  __asm { rcr     al, cl }
  v388 = v164 & 0xFFFE;
  v452 = v162;
  while ( 1 )
  {
    if ( (v166 & 1) != 0 )
    {
      if ( v162 == _R12 )
        goto LABEL_329;
      v380 = 0;
      v407 = 0;
      if ( v164 >= 2u )
      {
        v408 = 0i64;
        *(_QWORD *)&v409 = 0i64;
        *((_QWORD *)&v409 + 1) = 7i64;
        if ( v164 <= 0xFu )
        {
          v180 = v427;
          *(_QWORD *)&v409 = v427;
          sub_7FF61F8716B0(&v408, 0i64);
          *((_WORD *)&v408 + v180) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v408, v427, v168, v427, 0);
        }
        v181 = &v408;
        if ( *((_QWORD *)&v409 + 1) >= 8ui64 )
          v181 = (__int128 *)v408;
        sub_7FF61F871010(v181, v444, v382);
        v174 = *((_QWORD *)&v408 + 1);
        v175 = (void *)v408;
        v172 = *((_QWORD *)&v409 + 1);
        v173 = v409;
      }
      else
      {
        v172 = 7i64;
        v173 = 0i64;
        v174 = 0i64;
        v175 = 0i64;
      }
      v422 = v175;
      v423 = v174;
      v424 = v173;
      v425 = v172;
      v426 = 1;
      sub_7FF61F24DE70(&v405, &v422);
      if ( v426 == 1 && v425 >= 8 )
      {
        v182 = v422;
        if ( 2 * v425 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v422 - *((_QWORD *)v422 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v182 = (void *)*((_QWORD *)v422 - 1);
        }
        sub_7FF61F55F4AC(v182);
      }
      v178 = *((_QWORD *)&v405 + 1);
      v179 = v405;
      v176 = *((_QWORD *)&v406 + 1);
      v177 = v406;
    }
    else
    {
      if ( !v454 )
      {
LABEL_329:
        v290 = 1;
        goto LABEL_331;
      }
      v380 = 0;
      v176 = 7i64;
      v177 = 0i64;
      v178 = 0i64;
      v179 = 0i64;
    }
    v397 = v179;
    v398 = v178;
    v399 = v177;
    v400 = v176;
    v401 = 1;
    sub_7FF61F24DE70(&v378, &v397);
    if ( v401 == 1 && v400 >= 8 )
    {
      v184 = v397;
      if ( 2 * v400 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v397 - 8 - *(_QWORD *)(v397 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v184 = *(_QWORD *)(v397 - 8);
      }
      sub_7FF61F55F4AC(v184);
    }
    v394 = v379;
    v393 = v378;
    v185 = &v393;
    if ( *((_QWORD *)&v379 + 1) >= 8ui64 )
      v185 = (__int128 *)v393;
    if ( (_QWORD)v379 )
    {
      v186 = (__int128 *)((char *)v185 + 2 * v379);
      v187 = v185;
      do
      {
        *(_WORD *)v187 = sub_7FF61F842EE4(*(unsigned __int16 *)v185);
        v185 = (__int128 *)((char *)v185 + 2);
        v187 = (__int128 *)((char *)v187 + 2);
      }
      while ( v185 != v186 );
      v162 = v452;
      if ( (_QWORD)v394 )
      {
        v188 = &v393;
        if ( *((_QWORD *)&v394 + 1) >= 8ui64 )
          v188 = (__int128 *)v393;
        v183 = -1;
        v189 = 0i64;
        do
        {
          _R10D = *((unsigned __int16 *)v188 + v189);
          _R8D = dword_7FF61F992E40[(unsigned __int8)(_R10D ^ v183)] ^ (v183 >> 8) ^ 0xFEA1C0DE;
          _R10D >>= 8;
          v192 = _R10D ^ (unsigned __int8)_R8D;
          __asm { rcl     r10w, 20h }
          _R10D = _R8D >> 8;
          __asm { rcr     r8w, 99h }
          v194 = dword_7FF61F992E40[v192] ^ _R10D;
          v183 = v194 ^ 0xFEA1C0DE;
          ++v189;
        }
        while ( (_QWORD)v394 != v189 );
        if ( v194 == 656884054 )
        {
          _CX = (v166 + v394) & 0x5807;
          __asm { rcr     ch, cl }
          v363 = *(_OWORD *)v412;
          v362 = *(_OWORD *)&v411[32];
          v361 = *(_OWORD *)&v411[16];
          v360 = *(_OWORD *)v411;
          _EBX = ((unsigned int)v187 & 0xDFFFFFFF) - v189;
          _RAX = *((__int64 *)&v394 + 1);
          v447 = v449;
          BYTE1(_EBX) = __ROR1__(BYTE1(_EBX), 14);
          __asm { rcl     ebx, cl }
          v448 = v450;
          __asm { rcl     edx, 0Ah }
          v347 = *(_OWORD *)v389;
          v348 = *(_OWORD *)&v389[16];
          v349 = *(_OWORD *)&v389[32];
          *(int *)((char *)v446 + 3) = *(int *)((char *)v445 + 3);
          v446[0] = v445[0];
          v199 = 1;
          HIWORD(_R12D) = HIWORD(v166) ^ 0x832D;
          v384 = v428;
          LOWORD(_R12D) = (v166 ^ 0x422D) & 0xFBFF;
          LOBYTE(_R12D) = v452;
          v385 = v404;
          __asm { rcl     r12d, cl }
          v386 = v403;
          v387 = v452;
          v451 = v164;
          v383 = v444;
          _R12 = v455;
          if ( *((_QWORD *)&v394 + 1) < 8ui64 )
            goto LABEL_225;
          goto LABEL_221;
        }
      }
    }
    v410 = 0;
    v380 = 0;
    if ( (v166 & 1) == 0 )
    {
      v207 = 7i64;
      v208 = 0i64;
      v209 = 0i64;
      v210 = 0i64;
      _R12 = v455;
      goto LABEL_172;
    }
    v407 = 0;
    v202 = &v390;
    if ( v164 < 2u )
    {
      v203 = 7i64;
      v204 = 0i64;
      v205 = 0i64;
      v206 = 0i64;
      _R12 = v455;
      goto LABEL_165;
    }
    v390 = 0i64;
    v391 = 0i64;
    v392 = 7i64;
    if ( v164 <= 0xFu )
    {
      v240 = v427;
      v391 = v427;
      sub_7FF61F8716B0(&v390, 0i64);
      *((_WORD *)&v390 + v240) = 0;
      _R12 = v455;
      if ( v392 < 8 )
        goto LABEL_164;
LABEL_163:
      v202 = (__int128 *)v390;
      goto LABEL_164;
    }
    sub_7FF61F220190((unsigned int)&v390, v427, v183, v427, 0);
    _R12 = v455;
    if ( v392 >= 8 )
      goto LABEL_163;
LABEL_164:
    sub_7FF61F871010(v202, v444, v382);
    v205 = *((_QWORD *)&v390 + 1);
    v206 = (void *)v390;
    v204 = v391;
    v203 = v392;
LABEL_165:
    v422 = v206;
    v423 = v205;
    v424 = v204;
    v425 = v203;
    v426 = 1;
    sub_7FF61F24DE70(&v405, &v422);
    if ( v426 == 1 && v425 >= 8 )
    {
      v211 = v422;
      if ( 2 * v425 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v422 - *((_QWORD *)v422 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v211 = (void *)*((_QWORD *)v422 - 1);
      }
      sub_7FF61F55F4AC(v211);
    }
    v209 = *((_QWORD *)&v405 + 1);
    v210 = v405;
    v207 = *((_QWORD *)&v406 + 1);
    v208 = v406;
LABEL_172:
    v397 = v210;
    v398 = v209;
    v399 = v208;
    v400 = v207;
    v401 = 1;
    v212 = sub_7FF61F24DE70(&v378, &v397);
    if ( v401 == 1 )
    {
      BYTE1(v212) = BYTE1(v400);
      if ( v400 >= 8 )
      {
        v215 = v397;
        if ( 2 * v400 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v397 - 8 - *(_QWORD *)(v397 - 8)) >= 0x20 )
            goto LABEL_414;
          v215 = *(_QWORD *)(v397 - 8);
        }
        v212 = sub_7FF61F55F4AC(v215);
      }
    }
    _AH = BYTE1(v212) >> v213;
    __asm { rcl     ah, 99h }
    v406 = v379;
    v405 = v378;
    if ( !(_QWORD)v379 )
      goto LABEL_182;
    v217 = &v405;
    if ( *((_QWORD *)&v406 + 1) >= 8ui64 )
      v217 = (__int128 *)v405;
    v218 = (char *)v217 + 2 * v379;
    LOWORD(v214) = 46;
    v219 = sub_7FF61F579240(v217, v218, v214);
    v220 = v219 != (_QWORD)v218;
    v221 = v219 - (_QWORD)v217;
    if ( v221 != -2 && v220 )
    {
      v329 = &v422;
      sub_7FF61F24E070(&v345, &v405, 0i64, v221 >> 1);
      if ( *((_QWORD *)&v406 + 1) >= 8ui64 )
      {
        v238 = v405;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v406 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v405 - 8 - *(_QWORD *)(v405 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v238 = *(_QWORD *)(v405 - 8);
        }
        sub_7FF61F55F4AC(v238);
      }
    }
    else
    {
LABEL_182:
      v346 = v406;
      v345 = v405;
    }
    v342 = v345;
    v343 = v346;
    *(_QWORD *)&v346 = 0i64;
    *((_QWORD *)&v346 + 1) = 7i64;
    LOWORD(v345) = 0;
    v344 = 1;
    sub_7FF61F24DE70(&v408, &v342);
    if ( v344 == 1 )
    {
      if ( *((_QWORD *)&v343 + 1) >= 8ui64 )
      {
        v222 = v342;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v343 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v342 - 8 - *(_QWORD *)(v342 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v222 = *(_QWORD *)(v342 - 8);
        }
        sub_7FF61F55F4AC(v222);
      }
      *(_QWORD *)&v343 = 0i64;
      *((_QWORD *)&v343 + 1) = 7i64;
      LOWORD(v342) = 0;
    }
    if ( *((_QWORD *)&v346 + 1) >= 8ui64 )
    {
      v223 = v345;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v346 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v345 - 8 - *(_QWORD *)(v345 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v223 = *(_QWORD *)(v345 - 8);
      }
      sub_7FF61F55F4AC(v223);
    }
    v406 = v409;
    v405 = v408;
    v224 = *((_QWORD *)&v409 + 1);
    _RCX = v408;
    v226 = &v405;
    if ( *((_QWORD *)&v409 + 1) >= 8ui64 )
      v226 = (__int128 *)v405;
    if ( !(_QWORD)v409 )
      goto LABEL_208;
    v227 = 2 * v409;
    v228 = 0i64;
    do
    {
      *(_WORD *)((char *)v226 + v228) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v226 + v228));
      v228 += 2i64;
    }
    while ( v227 != v228 );
    _RCX = v405;
    v224 = *((_QWORD *)&v406 + 1);
    _R12 = v455;
    if ( (_QWORD)v406 )
    {
      v229 = &v405;
      if ( *((_QWORD *)&v406 + 1) >= 8ui64 )
        v229 = (__int128 *)v405;
      v230 = -1;
      v231 = 0i64;
      v162 = v452;
      do
      {
        _R11D = *((unsigned __int16 *)v229 + v231);
        v233 = dword_7FF61F992E40[(unsigned __int8)(_R11D ^ v230)] ^ (v230 >> 8) ^ 0xFEA1C0DE;
        _R11D >>= 8;
        v234 = _R11D ^ (unsigned __int8)v233;
        LOBYTE(_R11D) = (char)_R11D >> 7;
        __asm { rcr     r11d, cl }
        v236 = dword_7FF61F992E40[v234] ^ (v233 >> 8);
        v230 = v236 ^ 0xFEA1C0DE;
        ++v231;
      }
      while ( (_QWORD)v406 != v231 );
      if ( v236 == 656884054 )
      {
        _DX = v406 + (_WORD)v229;
        v363 = *(_OWORD *)v412;
        __asm { rcr     dh, cl }
        v362 = *(_OWORD *)&v411[32];
        v361 = *(_OWORD *)&v411[16];
        v360 = *(_OWORD *)v411;
        v447 = v449;
        v448 = v450;
        v347 = *(_OWORD *)v389;
        v348 = *(_OWORD *)&v389[16];
        v349 = *(_OWORD *)&v389[32];
        *(int *)((char *)v446 + 3) = *(int *)((char *)v445 + 3);
        v446[0] = v445[0];
        v199 = 1;
        v383 = v444;
        v451 = v164;
        v387 = v452;
        v386 = v403;
        v385 = v404;
        v384 = v428;
        if ( *((_QWORD *)&v406 + 1) <= 7ui64 )
          goto LABEL_220;
      }
      else
      {
        v199 = 0;
        if ( *((_QWORD *)&v406 + 1) < 8ui64 )
          goto LABEL_220;
      }
    }
    else
    {
LABEL_208:
      v199 = 0;
      v162 = v452;
      if ( v224 <= 7 )
        goto LABEL_220;
    }
    if ( 2 * v224 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_220:
    *(_QWORD *)&_RAX = *((_QWORD *)&v394 + 1);
    if ( *((_QWORD *)&v394 + 1) < 8ui64 )
      goto LABEL_225;
LABEL_221:
    v239 = v393;
    WORD4(_RAX) = v199;
    __asm { rcr     dx, 98h }
    if ( (unsigned __int64)(2 * _RAX + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v393 - 8 - *(_QWORD *)(v393 - 8)) >= 0x20 )
        goto LABEL_409;
      v239 = *(_QWORD *)(v393 - 8);
    }
    sub_7FF61F55F4AC(v239);
LABEL_225:
    if ( v199 )
      break;
    v168 = v453;
    if ( (v166 & 1) != 0 )
    {
      v403 = *(_QWORD *)(v428 - 16);
      v404 = *(_QWORD *)(v428 - 8);
      v241 = *(_QWORD *)v428;
      *(_OWORD *)v412 = *(_OWORD *)(v428 + 56);
      *(_OWORD *)&v411[32] = *(_OWORD *)(v428 + 40);
      *(_OWORD *)&v411[16] = *(_OWORD *)(v428 + 24);
      *(_OWORD *)v411 = *(_OWORD *)(v428 + 8);
      v164 = *(_WORD *)(v428 + 72);
      v450 = *(_WORD *)(v428 + 78);
      v449 = *(_DWORD *)(v428 + 74);
      _RCX = *(_QWORD *)(v428 + 80);
      v444 = _RCX;
      *(_OWORD *)&v389[16] = *(_OWORD *)(v428 + 104);
      *(_OWORD *)&v389[32] = *(_OWORD *)(v428 + 120);
      *(_OWORD *)v389 = *(_OWORD *)(v428 + 88);
      v162 = v428;
      v428 = v241;
      goto LABEL_118;
    }
  }
  v290 = 0;
LABEL_331:
  if ( v377 )
    sub_7FF61F278FB2(0i64);
  if ( v290 )
  {
    v291 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v291 + 8) = 32;
    *(_DWORD *)(v291 + 16) = 1780122670;
    *(_WORD *)(v291 + 20) = 280;
    *(_QWORD *)v291 = &unk_7FF61F98AEE0;
    v389[8] = 32;
    *(_QWORD *)v389 = &unk_7FF61F98AEF0;
    v389[16] = 0;
    *(_QWORD *)&v389[24] = v291;
    sub_7FF61F24DD60(v364, v389);
    v292 = *(_QWORD *)&v364[24];
    v293 = *(_QWORD *)&v364[32];
    _R12 = *(_QWORD *)&v364[8];
    v294 = *(_QWORD *)&v364[16];
    memset(&v364[8], 0, 32);
    *(_QWORD *)v411 = &unk_7FF61F98AF00;
    memset(&v411[8], 0, 32);
    sub_7FF61F289F10(v411);
    sub_7FF61F21FAE0(v364);
    *(_QWORD *)v389 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v389[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v389[24])(*(_QWORD *)&v389[24], 1i64);
    v443 = 0;
    *(_QWORD *)&v429[8] = _R12;
    *(_QWORD *)&v429[16] = v294;
    *(_QWORD *)&v429[24] = v292;
    *(_QWORD *)v429 = &unk_7FF61F98AF00;
    *(_QWORD *)&v429[32] = v293;
    v295 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v295 + 8) = 1;
    *(_DWORD *)(v295 + 16) = 1273154644;
    *(_WORD *)(v295 + 20) = 21;
    *(_QWORD *)v295 = &unk_7FF61F98AA70;
    *(_QWORD *)v411 = v295;
    sub_7FF61F28A0E0(&v429[8], v411);
    if ( *(_QWORD *)v411 )
      (***(void (__fastcall ****)(_QWORD, __int64))v411)(*(_QWORD *)v411, 1i64);
    v296 = *(_QWORD *)&v429[24];
    v297 = *(_QWORD **)&v429[8];
    v298 = *(_QWORD **)&v429[16];
    memset(&v429[8], 0, 32);
    *(_QWORD *)v411 = &unk_7FF61F98AF00;
    memset(&v411[8], 0, 32);
    sub_7FF61F289F10(v411);
    if ( (v443 & 1) == 0 )
    {
      *(_QWORD *)v429 = &unk_7FF61F98AA68;
      v299 = *(_QWORD **)&v429[8];
      if ( *(_QWORD *)&v429[8] )
      {
        _R12 = *(_QWORD *)&v429[16];
        if ( *(_QWORD *)&v429[8] != *(_QWORD *)&v429[16] )
        {
          do
          {
            if ( *v299 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v299)(*v299, 1i64);
            ++v299;
          }
          while ( v299 != (_QWORD *)_R12 );
          v299 = *(_QWORD **)&v429[8];
        }
        if ( *(_QWORD *)&v429[24] - (_QWORD)v299 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v299 - *(v299 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v299 = (_QWORD *)*(v299 - 1);
        }
        sub_7FF61F55F4AC(v299);
      }
    }
    goto LABEL_377;
  }
  v443 = 1;
  *(_QWORD *)v429 = v341;
  *(_QWORD *)&v429[8] = v387;
  *(_QWORD *)&v429[16] = v386;
  *(_QWORD *)&v429[24] = v385;
  *(_QWORD *)&v429[32] = v384;
  v300 = v362;
  v301 = v363;
  v430 = v360;
  v431 = v361;
  __rdtsc();
  v432 = v300;
  v433 = v301;
  v434 = v451;
  v435 = v447;
  v436 = v448;
  v437 = v383;
  v438 = v347;
  v439 = v348;
  v440 = v349;
  v441 = v166;
  *(_DWORD *)v442 = v446[0];
  *(_DWORD *)&v442[3] = *(int *)((char *)v446 + 3);
  sub_7FF61F871010(v335, v429, 176i64);
  if ( v337 != 1
    || (v302 = v336) == 0
    || *(_WORD *)v336 != 23117
    || (v303 = *(int *)(v336 + 60), *(_DWORD *)(v336 + v303) != 17744)
    || (v304 = v336 + v303, v305 = *(unsigned __int16 *)(v304 + 24), v305 != 267) && v305 != 523 )
  {
    v310 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v310 + 8) = 1;
    *(_DWORD *)(v310 + 16) = 1780122670;
    *(_WORD *)(v310 + 20) = 49;
    *(_QWORD *)v310 = &unk_7FF61F98AA70;
    BYTE8(v405) = 32;
    *(_QWORD *)&v405 = &unk_7FF61F98AEF0;
    LOBYTE(v406) = 1;
    *((_QWORD *)&v406 + 1) = v310;
    sub_7FF61F24DD60(v389, &v405);
    goto LABEL_355;
  }
  _RCX = 16 * (unsigned int)((unsigned __int16)v305 != 267);
  v455 = *(unsigned int *)(_RCX + v304 + 120);
  if ( !v455 )
    goto LABEL_397;
  __asm { rcl     r12b, cl }
  _R12 = *(unsigned int *)(v336 + v455 + 24);
  if ( !*(_DWORD *)(v336 + v455 + 24) )
  {
LABEL_397:
    v326 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v326 + 8) = 32;
    *(_DWORD *)(v326 + 16) = 1780122670;
    *(_WORD *)(v326 + 20) = 66;
    *(_QWORD *)v326 = &unk_7FF61F98AEE0;
    BYTE8(v405) = 32;
    *(_QWORD *)&v405 = &unk_7FF61F98AEF0;
    LOBYTE(v406) = 0;
    *((_QWORD *)&v406 + 1) = v326;
    sub_7FF61F24DD60(v389, &v405);
LABEL_355:
    v311 = *(_OWORD *)&v389[8];
    v312 = *(_OWORD *)&v389[24];
    memset(&v389[8], 0, 32);
    *(_QWORD *)v429 = &unk_7FF61F98AF00;
    memset(&v429[8], 0, 32);
    *(_OWORD *)&v364[8] = v311;
    *(_OWORD *)&v364[24] = v312;
    *(_QWORD *)v364 = &unk_7FF61F98AF00;
    LOBYTE(v365.m256_f32[0]) = 0;
    sub_7FF61F289F10(v429);
    sub_7FF61F21FAE0(v389);
    *(_QWORD *)&v405 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v406 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v406 + 1))(*((_QWORD *)&v406 + 1), 1i64);
    goto LABEL_357;
  }
  v452 = v304 + _RCX + 120;
  v308 = v336 + *(unsigned int *)(v336 + v455 + 32);
  v309 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v308 + 4 * v309) )
    {
      v318 = (unsigned __int8 *)(v302 + *(unsigned int *)(v308 + 4 * v309));
      v319 = sub_7FF61F871C40(v318);
      if ( v319 )
      {
        v322 = -1;
        if ( v319 != 1 )
        {
          v323 = v319 & 0xFFFFFFFFFFFFFFFEui64;
          __asm { rcr     r9d, 0B1h }
          do
          {
            v325 = dword_7FF61F992E40[*v318 ^ (unsigned __int8)v322] ^ (v322 >> 8) ^ 0xFEA1C0DE;
            v320 = dword_7FF61F992E40[v318[1] ^ (unsigned __int8)v325] ^ (v325 >> 8);
            v322 = v320 ^ 0xFEA1C0DE;
            v318 += 2;
            v323 -= 2i64;
          }
          while ( v323 );
        }
        if ( (v319 & 1) != 0 )
          v320 = dword_7FF61F992E40[*v318 ^ (unsigned __int8)v322] ^ (v322 >> 8);
        if ( v320 == -748338397 )
          break;
      }
    }
    if ( ++v309 == _R12 )
      goto LABEL_397;
  }
  if ( (unsigned int)_R12 <= (unsigned int)v309 )
  {
LABEL_401:
    v328 = 0i64;
    goto LABEL_405;
  }
  v327 = *(unsigned int *)(*(unsigned int *)(v302 + v455 + 28)
                         + v302
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)(v302 + v455 + 36) + v302 + 2i64 * (unsigned int)v309));
  if ( (unsigned int)v327 >= (unsigned int)v455 )
  {
    if ( (unsigned int)v327 >= (int)v455 + *(_DWORD *)(v452 + 4) )
      goto LABEL_404;
    *(_QWORD *)v429 = v302;
    *(_QWORD *)&v429[8] = v452;
    v429[16] = 0;
    *(_DWORD *)&v429[20] = v309;
    sub_7FF61F24E4F0(v335, v364, v429);
  }
  else
  {
    if ( !(_DWORD)v327 )
      goto LABEL_401;
LABEL_404:
    v328 = v327 + v302;
LABEL_405:
    *(_QWORD *)v364 = v328;
    LOBYTE(v365.m256_f32[0]) = 1;
  }
LABEL_357:
  v411[40] = LOBYTE(v365.m256_f32[0]);
  if ( LOBYTE(v365.m256_f32[0]) == 1 )
  {
    v313 = *(void **)v364;
  }
  else
  {
    v314 = *(_OWORD *)&v364[8];
    v315 = *(_OWORD *)&v364[24];
    memset(&v364[8], 0, 32);
    *(_OWORD *)&v411[8] = v314;
    *(_OWORD *)&v411[24] = v315;
    v313 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)v411 = v313;
  sub_7FF61F24DB10(v364);
  if ( v411[40] )
  {
    v90 = *(_QWORD *)v411;
    sub_7FF61F24DB10(v411);
    if ( v90 )
      qword_7FF61FA5C690 = v90 ^ 0x57B13D1AE8C91977i64;
    v455 = 0i64;
  }
  else
  {
    v316 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v316 + 8) = 1;
    *(_DWORD *)(v316 + 16) = 1273154644;
    *(_WORD *)(v316 + 20) = 22;
    *(_QWORD *)v316 = &unk_7FF61F98AA70;
    *(_QWORD *)v364 = v316;
    sub_7FF61F28A0E0(&v411[8], v364);
    if ( *(_QWORD *)v364 )
      (***(void (__fastcall ****)(_QWORD, __int64))v364)(*(_QWORD *)v364, 1i64);
    v296 = *(_QWORD *)&v411[24];
    v297 = *(_QWORD **)&v411[8];
    v298 = *(_QWORD **)&v411[16];
    memset(&v411[8], 0, 32);
    *(_QWORD *)v364 = &unk_7FF61F98AF00;
    memset(&v364[8], 0, 32);
    sub_7FF61F289F10(v364);
    sub_7FF61F24DB10(v411);
LABEL_377:
    if ( v297 )
    {
      if ( v297 != v298 )
      {
        v317 = v297;
        do
        {
          if ( *v317 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v317)(*v317, 1i64);
          ++v317;
        }
        while ( v317 != v298 );
      }
      if ( (unsigned __int64)(v296 - (_QWORD)v297) >= 0x1000 )
      {
        if ( (unsigned __int64)v297 - *(v297 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v297 = (_QWORD *)*(v297 - 1);
      }
      sub_7FF61F55F4AC(v297);
    }
    v90 = 0i64;
    v455 = 0i64;
  }
LABEL_86:
  v131 = *(_QWORD *)(a1 + 24);
  v452 = *(_QWORD *)(v340 + 8);
  v132 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v132 + 8) = 0x100000001i64;
  *(_QWORD *)v132 = &unk_7FF61F98BA30;
  *(_QWORD *)(v132 + 16) = sub_7FF61F28A2E0;
  _RCX = v452;
  *(_QWORD *)(v132 + 24) = v452;
  if ( (_DWORD)v455 )
  {
    _R12 = g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v134 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v134 )
      {
        _EAX = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        v142 = (unsigned int)v134;
        v143 = (unsigned int)v134 * (unsigned __int64)_EAX;
        if ( (int)v134 - 1 >= (unsigned int)v143 )
        {
          _EAX = -(int)v134 / (unsigned int)v134;
          if ( -(int)v134 % (unsigned int)v134 > (unsigned int)v143 )
          {
            v144 = -(int)v134 % (unsigned int)v134;
            do
            {
              _EAX = Exens_MT19937_NextUInt32((unsigned int *)_R12);
              v143 = v142 * _EAX;
            }
            while ( v144 > (unsigned int)v143 );
          }
        }
        _RCX = HIDWORD(v143);
        __asm { rcl     ah, cl }
      }
      else
      {
        _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      __asm { rcr     r8b, 0B8h }
      _R9 = v136 | (1i64 << _RCX);
      v140 = (__int64 (__fastcall **)(__int64, __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
      LOBYTE(_R9) = _R9 + 1;
      __asm { rcl     r9, 0BBh }
    }
    else
    {
      v140 = (__int64 (__fastcall **)(__int64, __int64, __int64))g_SyscallGadgetPool_VecBegin;
    }
    v139 = (*v140)(_RCX, v131, -1i64);
  }
  else
  {
    LODWORD(v329) = 4096;
    v139 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, void **, _DWORD, _DWORD))v90)(
             _RCX,
             v131,
             -1i64,
             &v381,
             v329,
             0,
             0);
  }
  v148 = v139;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v132 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v132)(v132);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v132 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 8i64))(v132);
  }
  if ( v148 < 0 )
  {
    v154 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v154 + 8) = 18;
    *(_DWORD *)(v154 + 16) = -1762063649;
    *(_WORD *)(v154 + 20) = 232;
    *(_QWORD *)v154 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v154 + 24) = v148;
    v429[8] = -123;
    *(_QWORD *)v429 = &unk_7FF61F993860;
    v429[16] = 2;
    *(_QWORD *)&v429[24] = v154;
    sub_7FF61F3E6B90(v364, v429);
    v155 = *(_OWORD *)&v364[8];
    v156 = *(_OWORD *)&v364[24];
    memset(&v364[8], 0, 32);
    *(_OWORD *)&v411[8] = v155;
    *(_OWORD *)&v411[24] = v156;
    *(_QWORD *)v411 = &unk_7FF61F993858;
    v411[40] = 0;
    *(_QWORD *)v364 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v429[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v429[24])(*(_QWORD *)&v429[24], 1i64);
    goto LABEL_234;
  }
  v455 = v381;
  v149 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v149 + 8) = 0x100000001i64;
  *(_QWORD *)v149 = &unk_7FF61F98BA30;
  *(_QWORD *)(v149 + 16) = sub_7FF61F28A2E0;
  v150 = v455;
  *(_QWORD *)(v149 + 24) = v455;
  v151 = *(_BYTE *)(a1 + 104);
  *(_QWORD *)(a1 + 80) = v150;
  if ( v151 != 1 )
  {
    *(_QWORD *)(a1 + 88) = v149;
    *(_DWORD *)(a1 + 96) = 4096;
    *(_BYTE *)(a1 + 104) = 1;
LABEL_231:
    *(_OWORD *)v411 = 0i64;
    goto LABEL_232;
  }
  _RBX = *(volatile signed __int32 **)(a1 + 88);
  *(_QWORD *)(a1 + 88) = v149;
  if ( !_RBX )
  {
    *(_DWORD *)(a1 + 96) = 4096;
    goto LABEL_231;
  }
  if ( !_InterlockedDecrement(_RBX + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))_RBX)(_RBX);
    if ( !_InterlockedDecrement(_RBX + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)_RBX + 8i64))(_RBX);
  }
  v149 = *(_QWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 96) = 4096;
  *(_OWORD *)v411 = 0i64;
  if ( !v149 )
  {
    v153 = 0i64;
    goto LABEL_233;
  }
LABEL_232:
  _InterlockedIncrement((volatile signed __int32 *)(v149 + 8));
  v153 = *(_QWORD *)(a1 + 88);
  LOWORD(_RBX) = a1;
LABEL_233:
  __asm { rcl     bx, 15h }
  *(_QWORD *)v411 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)&v411[8] = v153;
  v411[40] = 1;
LABEL_234:
  v243 = (volatile signed __int32 *)*((_QWORD *)&v340 + 1);
  if ( *((_QWORD *)&v340 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v340 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v243)(v243);
      if ( !_InterlockedDecrement(v243 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v243 + 8i64))(v243);
    }
  }
LABEL_238:
  v396 = v411[40];
  if ( (v411[40] & 1) != 0 )
  {
    v39 = *(void **)v411;
    v26 = *(_QWORD *)&v411[8];
    goto LABEL_240;
  }
  v244 = *(_OWORD *)&v411[16];
  v245 = *(_QWORD *)&v411[32];
  v26 = *(_QWORD *)&v411[8];
  memset(&v411[8], 0, 32);
  *(_OWORD *)&v395[16] = v244;
  *(_QWORD *)&v395[32] = v245;
  v39 = &unk_7FF61F993858;
LABEL_242:
  *(_QWORD *)v395 = v39;
  *(_QWORD *)&v395[8] = v26;
  sub_7FF61F380A00(v411);
  if ( v396 )
  {
    v246 = *(_DWORD *)v395;
    v247 = *(volatile signed __int32 **)&v395[8];
    *(_OWORD *)v395 = 0i64;
    sub_7FF61F380A00(v395);
    Exens_QueryHandleObjectTypeEnum((__int64)v411, v246);
    if ( v247 )
    {
      if ( !_InterlockedDecrement(v247 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v247)(v247);
        if ( !_InterlockedDecrement(v247 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v247 + 8i64))(v247);
      }
    }
  }
  else
  {
    v248 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v248 + 8) = 1;
    *(_DWORD *)(v248 + 16) = -1762063649;
    *(_WORD *)(v248 + 20) = 148;
    *(_QWORD *)v248 = &unk_7FF61F98AA70;
    *(_QWORD *)v411 = v248;
    if ( *(_QWORD *)&v395[16] == *(_QWORD *)&v395[24] )
    {
      sub_7FF61F225570(&v395[8], *(_QWORD *)&v395[16], v411);
    }
    else
    {
      *(_QWORD *)v411 = 0i64;
      **(_QWORD **)&v395[16] = v248;
      *(_QWORD *)&v395[16] += 8i64;
    }
    if ( *(_QWORD *)v411 )
      (***(void (__fastcall ****)(_QWORD, __int64))v411)(*(_QWORD *)v411, 1i64);
    v249 = *(_OWORD *)&v395[8];
    v250 = *(_OWORD *)&v395[24];
    memset(&v395[8], 0, 32);
    *(_OWORD *)&v411[8] = v249;
    *(_OWORD *)&v411[24] = v250;
    *(_QWORD *)v411 = &unk_7FF61F993858;
    v411[40] = 0;
    sub_7FF61F380A00(v395);
  }
  if ( (v334 & 1) == 0 )
  {
    v330 = &unk_7FF61F98AA68;
    v251 = v331;
    if ( v331 )
    {
      v252 = (__int64)v332;
      if ( v331 != v332 )
      {
        do
        {
          if ( *v251 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v251)(*v251, 1i64);
          ++v251;
        }
        while ( v251 != (_QWORD *)v252 );
        v251 = v331;
      }
      if ( (unsigned __int64)(v333 - (_QWORD)v251) >= 0x1000 )
      {
        if ( (unsigned __int64)v251 - *(v251 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v251 = (_QWORD *)*(v251 - 1);
      }
      sub_7FF61F55F4AC(v251);
    }
  }
LABEL_265:
  LODWORD(v253) = v411[40];
  v254 = *(_DWORD *)v411 == 5;
  if ( !v411[40] )
  {
    *(_QWORD *)v411 = &unk_7FF61F98AA68;
    v255 = *(_QWORD **)&v411[8];
    if ( *(_QWORD *)&v411[8] )
    {
      v256 = *(_QWORD **)&v411[16];
      if ( *(_QWORD *)&v411[8] != *(_QWORD *)&v411[16] )
      {
        do
        {
          if ( *v255 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v255)(*v255, 1i64);
          ++v255;
        }
        while ( v255 != v256 );
        v255 = *(_QWORD **)&v411[8];
      }
      if ( *(_QWORD *)&v411[24] - (_QWORD)v255 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v255 - *(v255 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v255 = (_QWORD *)*(v255 - 1);
      }
      sub_7FF61F55F4AC(v255);
    }
  }
  LOBYTE(v253) = v254 & v253;
  if ( (_BYTE)v253 )
  {
    v257 = (__int128 *)(a1 + 8);
    *(_QWORD *)&v411[32] = *((_QWORD *)v257 + 4);
    v258 = *v257;
    *(_OWORD *)&v411[16] = v257[1];
    *(_OWORD *)v411 = v258;
    v412[16] = 0;
    LOBYTE(v415) = 0;
    v416 = 0i64;
    LOBYTE(v417) = 1;
    v359 = 1;
    v259 = v257[1];
    *(_OWORD *)v350 = *v257;
    *(_OWORD *)&v350[16] = v259;
    *(_QWORD *)&v350[32] = *((_QWORD *)v257 + 4);
    v354 = 0;
    v357 = 0;
    v358 = 0i64;
  }
  else
  {
    v260 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v260 + 8) = -123;
    *(_DWORD *)(v260 + 16) = -1762063649;
    *(_WORD *)(v260 + 20) = 297;
    *(_QWORD *)v260 = &unk_7FF61F993898;
    v429[8] = -123;
    *(_QWORD *)v429 = &unk_7FF61F993860;
    v429[16] = 3;
    *(_QWORD *)&v429[24] = v260;
    sub_7FF61F3E6B90(v364, v429);
    v253 = *(_QWORD *)&v364[24];
    v261 = *(_QWORD *)&v364[32];
    v262 = *(_QWORD *)&v364[8];
    v263 = *(_QWORD *)&v364[16];
    memset(&v364[8], 0, 32);
    _R12 = (__int64)&v411[8];
    *(_QWORD *)&v411[8] = v262;
    *(_QWORD *)&v411[16] = v263;
    *(_QWORD *)v411 = &unk_7FF61F993858;
    LOBYTE(v417) = 0;
    *(_QWORD *)v364 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v429[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v429[24])(*(_QWORD *)&v429[24], 1i64);
    v359 = 0;
    memset(&v411[8], 0, 32);
    *(_QWORD *)&v350[8] = v262;
    *(_QWORD *)&v350[16] = v263;
    *(_QWORD *)&v350[24] = v253;
    *(_QWORD *)v350 = &unk_7FF61F993858;
    *(_QWORD *)&v350[32] = v261;
  }
  sub_7FF61F3911B0(v411);
  if ( v359 )
  {
    *(_QWORD *)&v364[32] = *(_QWORD *)&v350[32];
    _EBX = (unsigned int)v253 >> _CL;
    __asm { rcr     bl, 8Fh }
    *(_OWORD *)&v364[16] = *(_OWORD *)&v350[16];
    *(_OWORD *)v364 = *(_OWORD *)v350;
    LOBYTE(v365.m256_f32[6]) = 0;
    v266 = v354;
    if ( v354 == 1 )
    {
      LOBYTE(v365.m256_f32[1]) = v352;
      _SI = _R12;
      v365.m256_f32[0] = v351;
      __asm { rcl     si, cl }
      *(_OWORD *)&v365.m256_f32[2] = v353;
      v353 = 0i64;
      LOBYTE(v365.m256_f32[6]) = 1;
    }
    BYTE8(v367) = 0;
    v269 = v357;
    if ( v357 == 1 )
    {
      v366 = v355;
      v355 = 0i64;
      LODWORD(v367) = v356;
      BYTE8(v367) = 1;
    }
    v270 = v358;
    v368 = v358;
    sub_7FF61F3911B0(v350);
    *(_QWORD *)v411 = &vtable_Exens_HandleScanner_VMP;
    *(_OWORD *)&v411[8] = *(_OWORD *)v364;
    *(_OWORD *)&v411[24] = *(_OWORD *)&v364[16];
    *(_QWORD *)&v411[40] = *(_QWORD *)&v364[32];
    v413 = 0;
    if ( v266 )
    {
      v412[4] = LOBYTE(v365.m256_f32[1]);
      *(float *)v412 = v365.m256_f32[0];
      *(_OWORD *)&v412[8] = *(_OWORD *)&v365.m256_f32[2];
      *(_OWORD *)&v365.m256_f32[2] = 0i64;
      v413 = 1;
    }
    LOBYTE(v416) = 0;
    if ( v269 )
    {
      v414 = v366;
      __rdtsc();
      v366 = 0i64;
      v415 = v367;
      LOBYTE(v416) = 1;
    }
    v417 = v270;
    v271 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 120i64);
    *(_QWORD *)v271 = &vtable_Exens_HandleScanner_VMP;
    v272 = *(_OWORD *)&v364[16];
    *(_OWORD *)(v271 + 8) = *(_OWORD *)v364;
    *(_OWORD *)(v271 + 24) = v272;
    *(_QWORD *)(v271 + 40) = *(_QWORD *)&v364[32];
    *(_BYTE *)(v271 + 72) = 0;
    if ( v266 )
    {
      *(_BYTE *)(v271 + 52) = v412[4];
      *(_DWORD *)(v271 + 48) = *(_DWORD *)v412;
      *(_QWORD *)(v271 + 56) = *(_QWORD *)&v412[8];
      *(_QWORD *)(v271 + 64) = *(_QWORD *)&v412[16];
      *(_OWORD *)&v412[8] = 0i64;
      *(_BYTE *)(v271 + 72) = 1;
    }
    *(_BYTE *)(v271 + 104) = 0;
    if ( v269 )
    {
      *(_OWORD *)(v271 + 80) = v414;
      v414 = 0i64;
      *(_DWORD *)(v271 + 96) = v415;
      *(_BYTE *)(v271 + 104) = 1;
    }
    *(_QWORD *)(v271 + 112) = v270;
    v273 = v402;
    *v402 = &off_7FF61FA4D0F0;
    v273[1] = v271;
    *((_BYTE *)v273 + 16) = 1;
    *(_QWORD *)v411 = &vtable_Exens_HandleScanner_VMP;
    if ( v266 )
    {
      v274 = *(volatile signed __int32 **)&v412[16];
      if ( *(_QWORD *)&v412[16] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v412[16] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v274)(v274);
          if ( !_InterlockedDecrement(v274 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v274 + 8i64))(v274);
        }
      }
    }
    if ( BYTE8(v367) == 1 )
    {
      v275 = (volatile signed __int32 *)*((_QWORD *)&v366 + 1);
      if ( *((_QWORD *)&v366 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v366 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v275)(v275);
          if ( !_InterlockedDecrement(v275 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v275 + 8i64))(v275);
        }
      }
    }
    if ( LOBYTE(v365.m256_f32[6]) == 1 )
    {
      v276 = *(volatile signed __int32 **)&v365.m256_f32[4];
      if ( *(_QWORD *)&v365.m256_f32[4] )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v365.m256_f32[4] + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v276)(v276);
          if ( !_InterlockedDecrement(v276 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v276 + 8i64))(v276);
        }
      }
    }
  }
  else
  {
    v277 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v277 + 8) = 1;
    *(_DWORD *)(v277 + 16) = 1528026707;
    *(_WORD *)(v277 + 20) = 602;
    *(_QWORD *)v277 = &unk_7FF61F98AA70;
    *(_QWORD *)v411 = v277;
    v278 = *(_QWORD *)&v350[16];
    if ( *(_QWORD *)&v350[16] == *(_QWORD *)&v350[24] )
    {
      sub_7FF61F225570(&v350[8], *(_QWORD *)&v350[16], v411);
      if ( *(_QWORD *)v411 )
        (***(void (__fastcall ****)(_QWORD, __int64))v411)(*(_QWORD *)v411, 1i64);
    }
    else
    {
      **(_QWORD **)&v350[16] = v277;
      *(_QWORD *)&v350[16] = v278 + 8;
    }
    *(_QWORD *)v411 = &unk_7FF61F993670;
    v279 = *(_QWORD *)&v350[24];
    v280 = *(_QWORD *)&v350[32];
    v281 = *(_QWORD *)&v350[8];
    v282 = *(_QWORD *)&v350[16];
    memset(&v350[8], 0, 32);
    *(_QWORD *)&v411[16] = v281;
    *(_QWORD *)&v411[24] = v282;
    *(_QWORD *)&v411[32] = v279;
    *(_QWORD *)&v411[8] = &unk_7FF61F993858;
    *(_QWORD *)&v411[40] = v280;
    v283 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *v283 = &unk_7FF61F993670;
    v283[2] = v281;
    v283[3] = v282;
    v283[4] = v279;
    v283[1] = &unk_7FF61F993858;
    v283[5] = v280;
    v284 = v402;
    *v402 = &off_7FF61FA4D0F0;
    v284[1] = v283;
    *((_BYTE *)v284 + 16) = 0;
    sub_7FF61F3911B0(v350);
  }
  return v402;
}
