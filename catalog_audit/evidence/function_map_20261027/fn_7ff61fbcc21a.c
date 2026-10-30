// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
char **__fastcall Exens_HandleScan_NtDuplicateObject_10(__int64 _RCX, char **a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int128 v6; // xmm6
  unsigned int v8; // eax
  unsigned __int64 v10; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  bool v17; // cf
  __int64 v19; // r14
  bool v20; // zf
  __int64 v21; // rax
  _QWORD *v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int128 v26; // xmm0
  __int64 v27; // rbx
  __int16 v29; // r9
  bool v30; // al
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v37; // rdx
  char v38; // al
  _OWORD *v39; // r15
  __int64 v40; // rax
  __int64 v41; // rax
  __int128 v42; // xmm0
  __int64 v43; // r14
  __int128 v44; // xmm0
  __int64 v45; // rax
  void *v46; // rcx
  __int64 *v47; // rbx
  __int64 v48; // rax
  unsigned int v50; // ecx
  volatile signed __int32 *v51; // rdi
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // r14d
  char v57; // cl
  int v58; // edi
  unsigned int v59; // r13d
  _DWORD *v60; // rax
  unsigned int v61; // r13d
  unsigned int v62; // edi
  unsigned int v63; // edx
  __int64 v64; // rsi
  unsigned int v65; // r14d
  unsigned int v67; // eax
  unsigned int v68; // r15d
  _DWORD *v69; // rax
  unsigned int v71; // edx
  __int64 v75; // rcx
  unsigned int v76; // et0
  unsigned int v77; // r15d
  unsigned int v78; // r14d
  unsigned int v80; // eax
  int v81; // eax
  unsigned int v83; // eax
  unsigned int v85; // r15d
  unsigned int v86; // r9d
  int v87; // eax
  int v88; // edi
  __int64 v89; // rbx
  __int64 v90; // rax
  __int16 v91; // dx
  __int16 v92; // cx
  __int16 v93; // dx
  char v94; // sp
  bool v95; // tt
  __int64 v96; // rdx
  unsigned int v99; // eax
  char v101; // cl
  int v102; // eax
  char v104; // sp
  unsigned int v107; // r14d
  __int64 v110; // rdx
  __int64 v111; // r9
  int v112; // r15d
  int v114; // edx
  __int64 v115; // rdx
  unsigned int v117; // r15d
  __int64 v120; // r9
  unsigned int v121; // r15d
  _DWORD *v122; // rax
  unsigned __int16 v123; // r11
  __int64 v124; // rdx
  unsigned int v131; // r15d
  __int64 v132; // r9
  int v133; // eax
  __int64 v135; // r15
  __int64 v136; // r14
  unsigned int *v138; // rbx
  __int128 v139; // xmm0
  __int128 v140; // xmm1
  int v141; // eax
  __int64 (__fastcall **v142)(__int64, __int64, __int64); // rax
  __int64 v143; // r13
  unsigned __int64 v144; // rcx
  int v147; // edi
  __int64 v148; // rax
  char v149; // dh
  unsigned int v150; // edx
  char v151; // r8
  __int64 v153; // r8
  __int64 v154; // rdx
  char v155; // cl
  volatile signed __int32 *v156; // rdi
  __int64 v157; // rax
  __int64 v158; // rax
  __int128 v159; // xmm0
  __int128 v160; // xmm1
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  LIST_ENTRY *p_InLoadOrderModuleList; // rdi
  __int128 *v165; // rsi
  __int64 v168; // r13
  unsigned __int16 v169; // dx
  unsigned int v170; // esp
  int v172; // r10d
  unsigned int v173; // et0
  unsigned __int64 v175; // rt0
  char v177; // t1
  __int64 p_InMemoryOrderModuleList; // r15
  int v180; // r11d
  char v182; // r9
  char v183; // bl
  __int128 *v185; // r8
  unsigned __int64 v186; // rax
  __int64 v187; // rcx
  __int64 v188; // rdx
  __int64 v189; // r8
  unsigned __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // rdx
  __int64 v193; // r8
  __int16 v194; // r13
  __int128 *v195; // r14
  __int64 v196; // rsi
  __int128 *v197; // rcx
  __int64 v198; // rcx
  int v201; // r10d
  __int64 v202; // rcx
  __int64 v203; // r13
  __int128 *v205; // r14
  __int128 *v206; // r15
  __int128 *v207; // rdx
  __int64 v208; // r9
  unsigned int v210; // r8d
  __int64 v211; // r11
  unsigned __int64 v212; // rax
  unsigned __int64 v213; // rax
  __int64 v214; // rcx
  __int64 v215; // rdx
  __int64 v216; // r8
  unsigned __int64 v217; // rax
  __int64 v220; // rdx
  __int64 v221; // r8
  __int128 *v222; // rdi
  __int64 v223; // rcx
  __int64 v224; // r8
  __int64 v225; // rcx
  __int128 *v226; // rdi
  __int64 v227; // rax
  bool v229; // cl
  __int64 v230; // rax
  __int64 v231; // rdx
  char v233; // r10
  __int64 v234; // rcx
  __int64 v237; // rcx
  __int64 v240; // rax
  __int128 *v242; // r15
  __int128 *v243; // r14
  __int64 v244; // rdi
  __int64 v246; // rsi
  unsigned int v247; // r9d
  __int64 v248; // r10
  unsigned int v250; // r9d
  __int64 v251; // rsi
  int v252; // r11d
  bool v255; // cc
  __int64 v257; // rcx
  __int128 v259; // rt0
  __int64 v261; // rcx
  __int128 *v262; // r14
  __int64 v263; // rsi
  __int64 v268; // rax
  __int128 v269; // xmm1
  __int64 v270; // rcx
  char *v271; // r13
  __int64 v272; // rsi
  __int64 v273; // rdi
  __int64 v274; // r14
  __int64 VirtualMemory_1; // rax
  _QWORD *v278; // rax
  volatile signed __int32 *v281; // rbx
  __int64 v282; // rbx
  int Object; // eax
  __int64 v284; // rax
  __int64 v285; // rax
  __int128 v289; // xmm0
  __int128 v290; // xmm1
  int v291; // edi
  __int64 v293; // rax
  char v294; // pf
  char v295; // r11
  volatile signed __int32 *v299; // rsi
  void *v300; // rcx
  __int64 v301; // rax
  __int128 v302; // xmm1
  __int64 v303; // rcx
  _WORD *v304; // rbx
  char v306; // r9
  unsigned __int64 v307; // rax
  __int128 v308; // rdi
  __int128 v309; // xmm0
  __int128 v311; // xmm1
  __int64 v312; // rbx
  __int64 v313; // r15
  __int64 v316; // rcx
  __int64 v317; // rax
  unsigned __int64 v318; // r14
  __int128 v319; // xmm0
  __int128 v320; // xmm1
  _QWORD *v321; // rbx
  _QWORD *v322; // rdi
  volatile signed __int32 *v323; // rsi
  char *v324; // rdi
  char *v325; // rax
  unsigned __int64 v327; // r9
  unsigned __int64 v329; // rbx
  __int128 v330; // xmm0
  __int128 v331; // xmm1
  __int64 v332; // rax
  __int64 v333; // rdx
  __int64 v334; // rbx
  __int64 v335; // r14
  __int64 v336; // r13
  __int64 v337; // r12
  char *v338; // rax
  char **v339; // rcx
  char **v340; // rsi
  unsigned __int64 v343; // r8
  char *v344; // r14
  char *v345; // rcx
  unsigned __int64 v346; // rdx
  __int64 v347; // rcx
  __int128 v348; // xmm1
  unsigned __int64 v349; // r10
  unsigned __int64 v350; // r8
  __int64 v351; // r8
  __int64 v355; // rcx
  char v356; // di
  __int64 v357; // rax
  __int64 v358; // rdi
  __int64 v359; // rbx
  __int64 v360; // r15
  __int64 v361; // rax
  __int64 v362; // rdi
  _QWORD *v363; // rbx
  _QWORD *v364; // r15
  _QWORD *v365; // r14
  __int128 v366; // xmm0
  __int64 v367; // rbx
  __int64 v368; // rax
  __int64 v369; // rax
  int v370; // ecx
  __int64 v372; // rsi
  __int64 v373; // r15
  __int64 v375; // r14
  __int64 v376; // r13
  __int64 v377; // rax
  __int128 v378; // xmm0
  __int128 v379; // xmm1
  void *v380; // rax
  __int128 v381; // xmm0
  __int128 v382; // xmm1
  __int64 v383; // rax
  _QWORD *v384; // rsi
  unsigned __int8 *v385; // rdi
  __int64 v386; // rax
  unsigned __int64 v387; // rdx
  int v388; // r8d
  unsigned int v389; // ecx
  __int64 v391; // r9
  unsigned int v392; // r8d
  __int64 v393; // rax
  __int64 v394; // rax
  __int64 v395; // rax
  __int64 v396; // rbx
  __int64 *v397; // [rsp+28h] [rbp-9C8h]
  __int128 v398; // [rsp+50h] [rbp-9A0h]
  __int64 v399; // [rsp+60h] [rbp-990h]
  __int128 v400; // [rsp+68h] [rbp-988h] BYREF
  __int128 v401; // [rsp+78h] [rbp-978h]
  __int128 v402; // [rsp+88h] [rbp-968h] BYREF
  __int128 v403; // [rsp+98h] [rbp-958h] BYREF
  __int128 v404; // [rsp+A8h] [rbp-948h]
  _OWORD v405[4]; // [rsp+B8h] [rbp-938h] BYREF
  __int64 v406; // [rsp+F8h] [rbp-8F8h]
  char v407; // [rsp+160h] [rbp-890h]
  __int128 v408; // [rsp+168h] [rbp-888h] BYREF
  __int128 v409; // [rsp+178h] [rbp-878h]
  char v410; // [rsp+188h] [rbp-868h]
  __int64 v411; // [rsp+190h] [rbp-860h] BYREF
  char **v412; // [rsp+198h] [rbp-858h]
  __int64 v413; // [rsp+1A0h] [rbp-850h]
  __int64 v414; // [rsp+1A8h] [rbp-848h]
  __int64 v415; // [rsp+1B0h] [rbp-840h]
  __int64 v416; // [rsp+1B8h] [rbp-838h]
  __int64 v417; // [rsp+1C0h] [rbp-830h]
  __int64 v418; // [rsp+1C8h] [rbp-828h]
  __int64 v419; // [rsp+1D0h] [rbp-820h]
  char v420[40]; // [rsp+1D8h] [rbp-818h] BYREF
  __int128 v421; // [rsp+200h] [rbp-7F0h]
  __int128 v422; // [rsp+210h] [rbp-7E0h]
  __int128 v423; // [rsp+220h] [rbp-7D0h]
  __int128 v424; // [rsp+230h] [rbp-7C0h]
  unsigned __int16 v425; // [rsp+240h] [rbp-7B0h]
  int v426; // [rsp+242h] [rbp-7AEh]
  __int16 v427; // [rsp+246h] [rbp-7AAh]
  __int64 v428; // [rsp+248h] [rbp-7A8h]
  __int128 v429; // [rsp+250h] [rbp-7A0h]
  __int128 v430; // [rsp+260h] [rbp-790h]
  __int128 v431; // [rsp+270h] [rbp-780h]
  char v432; // [rsp+280h] [rbp-770h]
  _DWORD v433[3]; // [rsp+281h] [rbp-76Fh]
  __int64 v434; // [rsp+290h] [rbp-760h]
  unsigned __int8 v435; // [rsp+330h] [rbp-6C0h]
  unsigned int v436; // [rsp+338h] [rbp-6B8h]
  __int128 v437; // [rsp+348h] [rbp-6A8h] BYREF
  __int128 v438; // [rsp+358h] [rbp-698h]
  __int128 v439; // [rsp+368h] [rbp-688h]
  __int128 v440; // [rsp+378h] [rbp-678h] BYREF
  __int128 v441; // [rsp+388h] [rbp-668h]
  __int128 v442; // [rsp+398h] [rbp-658h] BYREF
  __int64 v443; // [rsp+3A8h] [rbp-648h]
  unsigned __int64 v444; // [rsp+3B0h] [rbp-640h]
  _BYTE v445[144]; // [rsp+3B8h] [rbp-638h] BYREF
  _OWORD v446[3]; // [rsp+458h] [rbp-598h] BYREF
  __int128 v447; // [rsp+488h] [rbp-568h]
  char v448; // [rsp+500h] [rbp-4F0h]
  __int64 v449; // [rsp+510h] [rbp-4E0h]
  _BYTE v450[160]; // [rsp+518h] [rbp-4D8h] BYREF
  unsigned int v451[4]; // [rsp+5B8h] [rbp-438h] BYREF
  __int128 v452; // [rsp+5C8h] [rbp-428h] BYREF
  __int128 v453; // [rsp+5D8h] [rbp-418h]
  char v454; // [rsp+5E8h] [rbp-408h]
  __int64 v455; // [rsp+668h] [rbp-388h] BYREF
  __int64 v456; // [rsp+670h] [rbp-380h]
  __int64 v457; // [rsp+678h] [rbp-378h]
  unsigned __int64 v458; // [rsp+680h] [rbp-370h]
  char v459; // [rsp+688h] [rbp-368h]
  __int64 v460; // [rsp+690h] [rbp-360h]
  __int64 v461; // [rsp+698h] [rbp-358h]
  __int64 v462; // [rsp+6A0h] [rbp-350h]
  __int128 v463; // [rsp+6A8h] [rbp-348h] BYREF
  __int128 v464; // [rsp+6B8h] [rbp-338h]
  char v465; // [rsp+6C8h] [rbp-328h]
  char v466[40]; // [rsp+6D8h] [rbp-318h] BYREF
  char v467; // [rsp+700h] [rbp-2F0h]
  __int128 v468; // [rsp+708h] [rbp-2E8h] BYREF
  __int128 v469; // [rsp+718h] [rbp-2D8h]
  __int128 v470; // [rsp+728h] [rbp-2C8h]
  __int128 v471; // [rsp+738h] [rbp-2B8h]
  char v472[40]; // [rsp+748h] [rbp-2A8h] BYREF
  char v473; // [rsp+770h] [rbp-280h]
  char v474[40]; // [rsp+778h] [rbp-278h] BYREF
  char v475; // [rsp+7A0h] [rbp-250h]
  __int64 v476; // [rsp+7B0h] [rbp-240h]
  __int64 v477; // [rsp+7B8h] [rbp-238h]
  _QWORD *v478; // [rsp+7C0h] [rbp-230h] BYREF
  __int64 v479; // [rsp+7C8h] [rbp-228h]
  __int64 v480; // [rsp+7D0h] [rbp-220h]
  unsigned __int64 v481; // [rsp+7D8h] [rbp-218h]
  char v482; // [rsp+7E0h] [rbp-210h]
  char v483[40]; // [rsp+7E8h] [rbp-208h] BYREF
  __int128 v484; // [rsp+810h] [rbp-1E0h]
  __int128 v485; // [rsp+820h] [rbp-1D0h]
  __int128 v486; // [rsp+830h] [rbp-1C0h]
  __int128 v487; // [rsp+840h] [rbp-1B0h]
  __int16 v488; // [rsp+850h] [rbp-1A0h]
  int v489; // [rsp+852h] [rbp-19Eh]
  __int16 v490; // [rsp+856h] [rbp-19Ah]
  __int64 v491; // [rsp+858h] [rbp-198h]
  __int128 v492; // [rsp+860h] [rbp-190h]
  __int128 v493; // [rsp+870h] [rbp-180h]
  __int128 v494; // [rsp+880h] [rbp-170h]
  char v495; // [rsp+890h] [rbp-160h]
  char v496[7]; // [rsp+891h] [rbp-15Fh]
  char v497; // [rsp+898h] [rbp-158h]
  __int64 v498; // [rsp+8A8h] [rbp-148h]
  _DWORD v499[2]; // [rsp+8B0h] [rbp-140h]
  _DWORD v500[2]; // [rsp+8B8h] [rbp-138h]
  int v501; // [rsp+8C0h] [rbp-130h]
  __int16 v502; // [rsp+8C4h] [rbp-12Ch]
  _WORD *v503; // [rsp+8C8h] [rbp-128h]
  int v504; // [rsp+8D4h] [rbp-11Ch]
  __int16 v505; // [rsp+8D8h] [rbp-118h]
  __int16 v506; // [rsp+8DAh] [rbp-116h]
  unsigned __int8 v507; // [rsp+8DDh] [rbp-113h]
  char v508; // [rsp+8DEh] [rbp-112h]
  char v509; // [rsp+8DFh] [rbp-111h]
  __int64 v510; // [rsp+8E0h] [rbp-110h]
  __int64 v511; // [rsp+8E8h] [rbp-108h]
  __int128 v512; // [rsp+908h] [rbp-E8h]
  volatile signed __int32 *v513; // [rsp+928h] [rbp-C8h]
  __int64 v514; // [rsp+938h] [rbp-B8h]
  __int64 v515; // [rsp+940h] [rbp-B0h]

  LOWORD(_RAX) = (char)_RAX;
  __asm { rcr     rax, 22h }
  v515 = v5;
  v514 = v4;
  v513 = _RDI;
  LOBYTE(_RAX) = (_BYTE)_RDI + (((char)-(char)_RAX >> 5) & 0x24);
  v512 = v6;
  v511 = -2i64;
  __asm { rcl     al, 86h }
  v412 = a2;
  v8 = *(_DWORD *)(_RCX + 32);
  _R9 = 0x100000001B3i64 * ((unsigned __int8)v8 ^ 0xCBF29CE484222325ui64);
  v10 = _R9 ^ BYTE1(v8);
  __asm { rcl     r9b, cl }
  _RSI = 0x100000001B3i64 * v10;
  v12 = *(_QWORD *)(xmmword_7FF61FA5C600
                  + 16
                  * (qword_7FF61FA5C618 & (0x100000001B3i64 * (HIBYTE(v8) ^ (0x100000001B3i64 * (_RSI ^ BYTE2(v8))))))
                  + 8);
  if ( v12 != qword_7FF61FA5C5F0 )
  {
    if ( v8 == *(_DWORD *)(v12 + 16) )
    {
LABEL_5:
      v13 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v13 + 8) = -123;
      *(_DWORD *)(v13 + 16) = -1762063649;
      *(_WORD *)(v13 + 20) = 190;
      *(_QWORD *)v13 = &unk_7FF61F9938A8;
      v420[8] = -123;
      *(_QWORD *)v420 = &unk_7FF61F993860;
      v420[16] = 4;
      *(_QWORD *)&v420[24] = v13;
      sub_7FF61F3E6B90(v446, v420);
      v15 = *(_OWORD *)((char *)v446 + 8);
      v16 = *(_OWORD *)((char *)&v446[1] + 8);
      if ( v17 )
        _CL = v5;
      __asm { rcr     cl, cl }
      *(_OWORD *)((char *)&v446[1] + 8) = 0i64;
      *(_OWORD *)((char *)v446 + 8) = 0i64;
      *(_OWORD *)&v474[8] = v15;
      *(_OWORD *)&v474[24] = v16;
      *(_QWORD *)v474 = &unk_7FF61F993858;
      v475 = 0;
      *(_QWORD *)&v446[0] = &unk_7FF61F98AA68;
      if ( *(_QWORD *)&v420[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v420[24])(*(_QWORD *)&v420[24], 1i64);
      v473 = 0;
LABEL_316:
      v330 = *(_OWORD *)&v474[8];
      v331 = *(_OWORD *)&v474[24];
      memset(&v474[8], 0, 32);
      *(_OWORD *)&v472[8] = v330;
      *(_OWORD *)&v472[24] = v331;
      *(_QWORD *)v472 = &unk_7FF61F993858;
      sub_7FF61F38CC40(v474);
      v332 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v332 + 8) = 1;
      *(_DWORD *)(v332 + 16) = 1528026707;
      *(_WORD *)(v332 + 20) = 596;
      *(_QWORD *)v332 = &unk_7FF61F98AA70;
      *(_QWORD *)&v446[0] = v332;
      v333 = *(_QWORD *)&v472[16];
      if ( *(_QWORD *)&v472[16] == *(_QWORD *)&v472[24] )
      {
        sub_7FF61F225570(&v472[8], *(_QWORD *)&v472[16], v446);
        if ( *(_QWORD *)&v446[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v446[0])(*(_QWORD *)&v446[0], 1i64);
      }
      else
      {
        **(_QWORD **)&v472[16] = v332;
        *(_QWORD *)&v472[16] = v333 + 8;
      }
      *(_QWORD *)&v446[0] = &unk_7FF61F993670;
      v334 = *(_QWORD *)&v472[24];
      v335 = *(_QWORD *)&v472[32];
      v336 = *(_QWORD *)&v472[8];
      v337 = *(_QWORD *)&v472[16];
      __rdtsc();
      memset(&v472[8], 0, 32);
      *(_QWORD *)&v446[1] = v336;
      *((_QWORD *)&v446[1] + 1) = v337;
      *(_QWORD *)&v446[2] = v334;
      *((_QWORD *)&v446[0] + 1) = &unk_7FF61F993858;
      *((_QWORD *)&v446[2] + 1) = v335;
      v338 = (char *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
      *(_QWORD *)v338 = &unk_7FF61F993670;
      *((_QWORD *)v338 + 2) = v336;
      *((_QWORD *)v338 + 3) = v337;
      *((_QWORD *)v338 + 4) = v334;
      *((_QWORD *)v338 + 1) = &unk_7FF61F993858;
      *((_QWORD *)v338 + 5) = v335;
      v339 = v412;
      *v412 = (char *)&off_7FF61FA4D0F0;
      v340 = v339;
      v339[1] = v338;
      *((_BYTE *)v339 + 32) = 0;
      sub_7FF61F38CC40(v472);
      return v340;
    }
    while ( v12 != *(_QWORD *)(xmmword_7FF61FA5C600
                             + 16
                             * (qword_7FF61FA5C618 & (0x100000001B3i64
                                                    * (HIBYTE(*(_DWORD *)(_RCX + 32)) ^ (0x100000001B3i64
                                                                                       * (_RSI ^ (unsigned __int8)BYTE2(*(_DWORD *)(_RCX + 32)))))))) )
    {
      v12 = *(_QWORD *)(v12 + 8);
      if ( v8 == *(_DWORD *)(v12 + 16) )
        goto LABEL_5;
    }
  }
  if ( *(_BYTE *)(_RCX + 104) == 1 && (*(_BYTE *)(_RCX + 97) & 0x10) != 0 )
  {
    v446[0] = 0i64;
    v34 = *(_QWORD *)(_RCX + 88);
    if ( v34 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
      v35 = *(_QWORD *)(_RCX + 88);
    }
    else
    {
      v35 = 0i64;
    }
    v46 = *(void **)(_RCX + 80);
    BYTE8(v446[2]) = 1;
    v467 = 1;
LABEL_245:
    v446[0] = 0i64;
    goto LABEL_247;
  }
  v19 = _RCX + 48;
  v20 = *(_BYTE *)(_RCX + 72) == 1;
  v503 = (_WORD *)_RCX;
  if ( v20 && (~*(_DWORD *)v19 & 0x1040) == 0 )
  {
    v483[4] = *(_BYTE *)(_RCX + 52);
    *(_DWORD *)v483 = *(_DWORD *)v19;
    *(_OWORD *)&v483[8] = 0i64;
    v21 = *(_QWORD *)(_RCX + 64);
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      _RBX = *(_QWORD *)(_RCX + 64);
    }
    else
    {
      _RBX = 0i64;
    }
    v43 = *(_QWORD *)(_RCX + 56);
    *(_QWORD *)&v483[8] = v43;
    *(_QWORD *)&v483[16] = _RBX;
    LOBYTE(v484) = 1;
LABEL_65:
    LOBYTE(v421) = 1;
    v420[4] = v483[4];
    *(_DWORD *)v420 = *(_DWORD *)v483;
    *(_OWORD *)&v420[8] = 0i64;
    *(_OWORD *)&v483[8] = 0i64;
    goto LABEL_66;
  }
  v23 = &unk_7FF61F993870;
  LOWORD(v23) = (unsigned __int16)&unk_7FF61F993870;
  v478 = v23;
  Exens_Proc_NtOpenProcess((char)&v478, v405, *(_DWORD *)(_RCX + 16), 0x1040u);
  v483[32] = v405[2];
  if ( LOBYTE(v405[2]) == 1 )
  {
    v24 = *((_QWORD *)&v405[0] + 1);
    v25 = *(void **)&v405[0];
    v405[0] = 0i64;
  }
  else
  {
    v26 = v405[1];
    v24 = *((_QWORD *)&v405[0] + 1);
    memset((char *)v405 + 8, 0, 24);
    *(_OWORD *)&v483[16] = v26;
    v25 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v483 = v25;
  *(_QWORD *)&v483[8] = v24;
  sub_7FF61F3E5FD0(v405);
  if ( v483[32] )
  {
    v27 = *(_QWORD *)v483;
    _RDI = *(volatile signed __int32 **)&v483[8];
    v468 = *(_OWORD *)v483;
    *(_OWORD *)v483 = 0i64;
    sub_7FF61F3E5FD0(v483);
    if ( !byte_7FF61FA5B8E8 )
      ((void (__fastcall __noreturn *)(__int16 *))sub_7FF61FC7C310)(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v27 + 56i64))(
        v27,
        v405,
        26i64,
        &v452,
        8i64,
        0i64);
      v483[32] = v405[2];
      if ( !LOBYTE(v405[2]) )
      {
        *(_QWORD *)v483 = &unk_7FF61F98AA68;
        v4 = *((_QWORD *)&v405[1] + 1);
        v47 = *(__int64 **)&v405[1];
        *(_QWORD *)&v483[8] = *((_QWORD *)&v405[0] + 1);
        *(_OWORD *)&v483[16] = v405[1];
        v48 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v48 + 8) = 1;
        *(_DWORD *)(v48 + 16) = -418917238;
        *(_WORD *)(v48 + 20) = 74;
        *(_QWORD *)v48 = &unk_7FF61F98AA70;
        *(_QWORD *)&v405[0] = v48;
        if ( v47 == (__int64 *)v4 )
        {
          sub_7FF61F225570(&v483[8], v47, v405);
        }
        else
        {
          *(_QWORD *)&v405[0] = 0i64;
          *v47 = v48;
          *(_QWORD *)&v483[16] += 8i64;
        }
        if ( *(_QWORD *)&v405[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v405[0])(*(_QWORD *)&v405[0], 1i64);
        v445[32] = 0;
        *(_QWORD *)v445 = &unk_7FF61F98AA68;
        *(_OWORD *)&v445[8] = *(_OWORD *)&v483[8];
        *(_QWORD *)&v445[24] = *(_QWORD *)&v483[24];
        LODWORD(v408) = 81;
        LODWORD(v455) = -1514273378;
        *(_QWORD *)&v437 = 0i64;
        *(_QWORD *)&v405[0] = &v437;
        BYTE8(v405[0]) = 3;
        *(_QWORD *)&v405[1] = &v455;
        *((_QWORD *)&v405[1] + 1) = &v408;
        sub_7FF61F225AF0(v405);
        if ( !(_QWORD)v437 )
        {
          sub_7FF61F2259B0(v405, "NOT FOUND");
          sub_7FF61F7EAA78(v405, &_TI2_AVlogic_error_std__);
LABEL_437:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v452) = -127;
        *(_QWORD *)&v452 = &unk_7FF61F98A598;
        LOBYTE(v453) = 3;
        *((_QWORD *)&v453 + 1) = v437;
        sub_7FF61F225100(v483, v445, &v452);
        v319 = *(_OWORD *)&v483[8];
        v320 = *(_OWORD *)&v483[24];
        memset(&v483[8], 0, 32);
        *(_OWORD *)((char *)v446 + 8) = v319;
        *(_OWORD *)((char *)&v446[1] + 8) = v320;
        *(_QWORD *)&v446[0] = &unk_7FF61F98A590;
        BYTE8(v446[2]) = 0;
        *(_QWORD *)v483 = &unk_7FF61F98AA68;
        *(_QWORD *)&v452 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v453 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v453 + 1))(*((_QWORD *)&v453 + 1), 1i64);
        if ( (v445[32] & 1) == 0 )
        {
          *(_QWORD *)v445 = &unk_7FF61F98AA68;
          v321 = *(_QWORD **)&v445[8];
          if ( *(_QWORD *)&v445[8] )
          {
            v322 = *(_QWORD **)&v445[16];
            if ( *(_QWORD *)&v445[8] != *(_QWORD *)&v445[16] )
            {
              do
              {
                if ( *v321 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v321)(*v321, 1i64);
                ++v321;
              }
              while ( v321 != v322 );
              v321 = *(_QWORD **)&v445[8];
            }
            if ( *(_QWORD *)&v445[24] - (_QWORD)v321 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v321 - *(v321 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v321 = (_QWORD *)*(v321 - 1);
            }
            sub_7FF61F55F4AC(v321);
            _RDI = (volatile signed __int32 *)*((_QWORD *)&v468 + 1);
          }
        }
        goto LABEL_35;
      }
      v30 = (_QWORD)v452 != 0i64;
      if ( !_RDI )
        goto LABEL_25;
    }
    else
    {
      v30 = 0;
      if ( !_RDI )
      {
LABEL_25:
        _RDI = 0i64;
LABEL_34:
        LODWORD(v446[0]) = 4160;
        BYTE4(v446[0]) = v30;
        *((_QWORD *)&v446[0] + 1) = v27;
        *(_QWORD *)&v446[1] = _RDI;
        BYTE8(v446[2]) = 1;
LABEL_35:
        if ( _RDI )
        {
          if ( !_InterlockedDecrement(_RDI + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))_RDI)(_RDI);
            if ( !_InterlockedDecrement(_RDI + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)_RDI + 8i64))(_RDI);
          }
        }
        goto LABEL_39;
      }
    }
    _InterlockedIncrement(_RDI + 2);
    __asm { rcr     di, cl }
    _RDI = (volatile signed __int32 *)*((_QWORD *)&v468 + 1);
    v27 = v468;
    goto LABEL_34;
  }
  LODWORD(v437) = 75;
  LODWORD(v408) = -1514273378;
  *(_QWORD *)&v468 = 0i64;
  *(_QWORD *)v445 = &v468;
  v445[8] = 3;
  *(_QWORD *)&v445[16] = &v408;
  *(_QWORD *)&v445[24] = &v437;
  sub_7FF61F225AF0(v445);
  if ( !(_QWORD)v468 )
  {
LABEL_429:
    sub_7FF61F2259B0(v445, "NOT FOUND");
    sub_7FF61F7EAA78(v445, &_TI2_AVlogic_error_std__);
    goto LABEL_430;
  }
  BYTE8(v452) = -127;
  *(_QWORD *)&v452 = &unk_7FF61F98A598;
  LOBYTE(v453) = 3;
  *((_QWORD *)&v453 + 1) = v468;
  _RAX = sub_7FF61F225100(v405, v483, &v452);
  v32 = *(_OWORD *)((char *)v405 + 8);
  v33 = *(_OWORD *)((char *)&v405[1] + 8);
  __asm { rcr     ah, 18h }
  memset((char *)v405 + 8, 0, 32);
  *(_OWORD *)((char *)v446 + 8) = v32;
  *(_OWORD *)((char *)&v446[1] + 8) = v33;
  *(_QWORD *)&v446[0] = &unk_7FF61F98A590;
  BYTE8(v446[2]) = 0;
  BYTE1(_RAX) = ((unsigned __int16)&unk_7FF61F98A590 >> 8) + (unsigned __int8)&unk_7FF61F98A590;
  __asm { rcr     ah, 88h }
  *(_QWORD *)&v405[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v452 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v453 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v453 + 1))(*((_QWORD *)&v453 + 1), 1i64);
  sub_7FF61F3E5FD0(v483);
LABEL_39:
  if ( BYTE8(v446[2]) )
  {
    v37 = (__int64)v503;
    v38 = *((_BYTE *)v503 + 72);
    *(_BYTE *)(v19 + 4) = BYTE4(v446[0]);
    *(_DWORD *)v19 = v446[0];
    v39 = (_OWORD *)(v37 + 56);
    if ( v38 == 1 )
    {
      if ( *(_QWORD *)&v446[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v446[1] + 8i64));
        v40 = *(_QWORD *)&v446[1];
      }
      else
      {
        v40 = 0i64;
        _DI = __ROL1__((_BYTE)_RDI - 68, 15);
        __asm { rcr     dil, 0A4h }
      }
      v50 = DWORD2(v446[0]);
      *(_QWORD *)(v37 + 56) = *((_QWORD *)&v446[0] + 1);
      v51 = *(volatile signed __int32 **)(v37 + 64);
      *(_QWORD *)(v37 + 64) = v40;
      if ( v51 )
      {
        if ( !_InterlockedDecrement(v51 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v51)(v51);
          if ( !_InterlockedDecrement(v51 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 8i64))(v51);
        }
      }
    }
    else
    {
      *v39 = 0i64;
      if ( *(_QWORD *)&v446[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v446[1] + 8i64));
        v45 = *(_QWORD *)&v446[1];
      }
      else
      {
        v45 = 0i64;
      }
      *(_QWORD *)(v37 + 56) = *((_QWORD *)&v446[0] + 1);
      *(_QWORD *)(v37 + 64) = v45;
      v50 = v29;
      *(_BYTE *)(v37 + 72) = 1;
    }
    v483[4] = *(_BYTE *)(v19 + 4);
    *(_DWORD *)v483 = *(_DWORD *)v19;
    _CX = _byteswap_ulong(v50) + 1;
    --HIBYTE(_CX);
    *(_OWORD *)&v483[8] = 0i64;
    __asm { rcl     cx, cl }
    v54 = (__int64)v503;
    v55 = *((_QWORD *)v503 + 8);
    if ( v55 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v55 + 8));
      _RBX = *(_QWORD *)(v54 + 64);
    }
    else
    {
      _RBX = 0i64;
    }
    v43 = *(_QWORD *)v39;
    *(_QWORD *)&v483[8] = *(_QWORD *)v39;
    *(_QWORD *)&v483[16] = _RBX;
    LOBYTE(v484) = 1;
    sub_7FF61F216BD0(v446);
    goto LABEL_65;
  }
  v41 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v41 + 8) = -123;
  *(_DWORD *)(v41 + 16) = -1762063649;
  *(_WORD *)(v41 + 20) = 214;
  *(_QWORD *)v41 = &unk_7FF61F993278;
  v445[8] = -123;
  *(_QWORD *)v445 = &unk_7FF61F993860;
  v445[16] = 0;
  *(_QWORD *)&v445[24] = v41;
  sub_7FF61F3E6B90(v405, v445);
  v42 = *(_OWORD *)((char *)&v405[1] + 8);
  v43 = *((_QWORD *)&v405[0] + 1);
  _RBX = *(_QWORD *)&v405[1];
  memset((char *)v405 + 8, 0, 32);
  *(_QWORD *)&v483[8] = v43;
  *(_QWORD *)&v483[16] = _RBX;
  *(_OWORD *)&v483[24] = v42;
  *(_QWORD *)v483 = &unk_7FF61F993858;
  LOBYTE(v484) = 0;
  *(_QWORD *)&v405[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v445[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v445[24])(*(_QWORD *)&v445[24], 1i64);
  sub_7FF61F216BD0(v446);
  LOBYTE(v421) = 0;
  v44 = *(_OWORD *)&v483[24];
  memset(&v483[8], 0, 32);
  *(_OWORD *)&v420[24] = v44;
  *(_QWORD *)v420 = &unk_7FF61F993858;
LABEL_66:
  *(_QWORD *)&v420[8] = v43;
  *(_QWORD *)&v420[16] = _RBX;
  sub_7FF61F387EE0(v483);
  if ( !(_BYTE)v421 )
  {
    v90 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v90 + 8) = 1;
    v93 = v91 + v92;
    v17 = __CFSHR__(v93, -123);
    LOBYTE(v93) = (char)v93 >> 5;
    *(_DWORD *)(v90 + 16) = -1762063649;
    v95 = v17;
    v17 = __CFADD__(v17, (_BYTE)v93);
    LOBYTE(v93) = v95 + v93;
    v17 |= __CFADD__(v94, (_BYTE)v93);
    LOBYTE(v93) = v94 + v93;
    LOWORD(v96) = v17 + v93 - 26601;
    *(_WORD *)(v90 + 20) = 225;
    _RCX = &unk_7FF61F98AA70;
    *(_QWORD *)v90 = &unk_7FF61F98AA70;
    BYTE1(v96) ^= 0xABu;
    _RDX = v96 ^ (1i64 << v5);
    __asm { rcl     dx, cl }
    *(_QWORD *)&v446[0] = v90;
    if ( *(_QWORD *)&v420[16] == *(_QWORD *)&v420[24] )
    {
      sub_7FF61F225570(&v420[8], *(_QWORD *)&v420[16], v446);
    }
    else
    {
      *(_QWORD *)&v446[0] = 0i64;
      **(_QWORD **)&v420[16] = v90;
      *(_QWORD *)&v420[16] += 8i64;
    }
    if ( *(_QWORD *)&v446[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v446[0])(*(_QWORD *)&v446[0], 1i64);
    v139 = *(_OWORD *)&v420[8];
    v140 = *(_OWORD *)&v420[24];
    memset(&v420[8], 0, 32);
    *(_OWORD *)((char *)v446 + 8) = v139;
    *(_OWORD *)((char *)&v446[1] + 8) = v140;
    *(_QWORD *)&v446[0] = &unk_7FF61F993858;
    BYTE8(v446[2]) = 0;
    sub_7FF61F387EE0(v420);
    goto LABEL_243;
  }
  v398 = *(_OWORD *)&v420[8];
  *(_OWORD *)&v420[8] = 0i64;
  sub_7FF61F387EE0(v420);
  v4 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v56 = g_SSN_NtDuplicateObject;
    v57 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v446) % 0x1Fu;
    v58 = -20484810 << v57;
    v59 = 0xFF63B69B >> ~v57;
    v60 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v446);
    v61 = v58 | v59;
    v62 = v61 % 0x1F;
    LODWORD(_RBX) = (v61 % 0x1F) ^ 0x1F;
    v63 = (v56 ^ ((0x17C345CDu >> v62) | (797346715 << (v62 ^ 0x1F))))
        - ((2111489498 << v62) | (0x3EED62EDu >> (v62 ^ 0x1F)));
    v64 = (v61 % 0x1F) ^ 0x1F;
    v65 = ((unsigned int)(445198071 * *v60) >> (v62 + 1)) | ((445198071 * *v60) << (v62 ^ 0x1F));
    LOBYTE(v64) = ~((v61 % 0x1F) ^ 0x1F);
    _RSI = ~v64;
    __asm { rcr     rsi, 31h }
    v67 = v65 % 0xA - 7;
    if ( v65 % 0xA < 7 )
      v67 = v65 % 0xA + 3;
    _RSI = (__int64)&unk_7FF61FA4CAD8;
    v68 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v67 + 101))(v63, v65, v446);
    v69 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v446);
    _R8 = 0;
    __asm { rcl     r8b, 98h }
    v71 = v65 % 0x1F;
    _CL = v65 % 0x1F + 1;
    _BitScanReverse64(&_R14, v4);
    _R8D = v68 >> _CL;
    __asm { rcr     r14b, cl }
    LOBYTE(v71) = ~(_BYTE)v71;
    v75 = v71;
    LOWORD(v76) = v71;
    HIWORD(v76) = (unsigned __int16)&unk_7FF61FA4CAD8;
    LOWORD(v75) = v76 >> 8;
    v77 = _R8D | (v68 << v71);
    v78 = v61 ^ (1861206045 * *v69);
    _RCX = v75 | (1i64 << v62);
    __asm { rcr     r8b, cl }
    v80 = v78 % 0xA - 7;
    if ( v78 % 0xA < 7 )
      v80 = v78 % 0xA + 3;
    v81 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, char *))&unk_7FF61FA4CAD8 + v80 + 101))(v77, v78, v420);
    _CH = (unsigned __int16)((v61 % 0x1F) ^ 0x1F) >> 8;
    v83 = v78 ^ v81;
    _R8D = (__int16)v78 ^ (1 << v83);
    v85 = (1161068838 << v62) | (0x229A4093u >> _RBX);
    __asm
    {
      rcr     ch, 21h
      rcr     r8b, 18h
    }
    v86 = v85 % 0xA - 7;
    if ( v85 % 0xA < 7 )
      v86 = v85 % 0xA + 3;
    v87 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v86 + 101))(v83, v85, v446);
    v88 = v87 - v85;
    if ( v87 == v85 )
      goto LABEL_75;
LABEL_80:
    if ( (v4 & 1) == 0 )
    {
      v99 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v446);
      __asm { rcl     sil, 0Bh }
      _EDX = 32 * (v99 / 0x1F);
      _BitScanForward((unsigned __int16 *)&_RBX, v88);
      BYTE1(_RBX) |= 5u;
      __asm { rcl     edx, 87h }
      v101 = v99 % 0x1F;
      v102 = -20484810 << v101;
      LOBYTE(_RSI) = (char)_RSI >> 7 << v101;
      _CL = ~v101;
      LODWORD(v4) = v102 | (0xFF63B69B >> _CL);
      __asm
      {
        rcl     sil, cl
        rcr     bx, 0B6h
      }
      LOWORD(_RBX) = (unsigned __int8)_RBX;
      LOBYTE(_RBX) = v104;
      __asm
      {
        rcr     ebx, 37h
        rcr     bx, 39h
      }
      LODWORD(_RBX) = (unsigned int)v4 % 0x1F;
      _SI = ~(unsigned __int8)((_DWORD)_RSI << 17 << (v88 & 0x89));
      v107 = ((unsigned int)v4 % 0x1F) ^ 0x1F;
      _CL = ((unsigned int)v4 % 0x1F) ^ 0x1F;
      __asm { rcr     sil, cl }
      v110 = (1161068838 << ((unsigned int)v4 % 0x1F)) | (0x229A4093u >> _CL);
      v111 = 101i64;
      if ( (unsigned int)v110 % 0xA != 9 )
        v111 = (unsigned int)v110 % 0xA + 102;
      v112 = qword_7FF61FA4C638[v111]((unsigned int)(v110 + v88), v110, v420);
      _RAX = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v446);
      v114 = 1861206045 * *_RAX;
      __asm { rcr     al, 2Fh }
      v115 = (unsigned int)v4 ^ v114;
      _CL = v4;
      v117 = v115 ^ v112;
      _R8 = v88;
      __asm { rcl     r8b, cl }
      v120 = 101i64;
      if ( (unsigned int)v115 % 0xA != 9 )
        v120 = (unsigned int)v115 % 0xA + 102;
      v121 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v120](v117, v115, v446);
      v122 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v446);
      v124 = ((unsigned int)(445198071 * *v122) >> ((unsigned int)v4 % 0x1F + 1)) | ((445198071 * *v122) << v107);
      _CL = (unsigned int)v124 / 0x1F;
      _R8 = -31 * ((unsigned int)v4 / 0x1F)
          + (((v123 >> v107) & 0xFFDF) << ((unsigned __int64)(138547333 * v124) >> 32))
          - 14986;
      __asm { rcl     r8w, cl }
      LOBYTE(v122) = (unsigned int)v124 % 0x1F;
      _R9 = (unsigned __int16)qword_7FF61FA4C638;
      LOBYTE(_CX) = ~(_BYTE)v122;
      __asm { rcr     r9w, cl }
      HIBYTE(_R9) = HIBYTE(v123);
      v131 = (v121 << ((_BYTE)v122 + 1)) | (v121 >> ~(_BYTE)v122);
      LOBYTE(_R9) = (unsigned __int8)v123 >> ~(_BYTE)v122;
      _BitScanReverse(&_CX, _R9);
      __asm { rcr     r9b, cl }
      v132 = 101i64;
      if ( (unsigned int)v124 % 0xA != 9 )
        v132 = (unsigned int)v124 % 0xA + 102;
      v133 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v132](v131, v124, v446);
      _R15 = (__int16)v88;
      __asm { rcl     r15, 2 }
      g_SSN_NtDuplicateObject = (((2111489498 << _RBX) | (0x3EED62EDu >> v107)) + v133) ^ ((0x17C345CDu >> _RBX) | (797346715 << v107)) | 0x100000000i64;
    }
    v89 = 0i64;
    goto LABEL_89;
  }
  v88 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
  if ( v88 )
    goto LABEL_80;
LABEL_75:
  if ( qword_7FF61FA5C690 )
  {
    v89 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v88 = 0;
    goto LABEL_89;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  _RBX = v445;
  sub_7FF61F871010(v445, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = &Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v452, p_InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v446[0] + 1) = Flink;
  v165 = &v452;
  sub_7FF61F871010(&v446[1], v445, 152i64);
  v448 = 1;
  v449 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v450, &v452, 152i64);
  v450[152] = 1;
  v451[0] = 0;
  ((void (__fastcall *)(_QWORD, unsigned int *, _QWORD))sub_7FF620317248)(0i64, v451, 0i64);
  sub_7FF61F871010(v420, v446, 352i64);
  BYTE1(_RBX) = (unsigned __int16)v445 >> 8 << _CL;
  v436 = v451[0];
  _R14D = _byteswap_ulong((unsigned int)&v452);
  v399 = *(_QWORD *)v420;
  v168 = *(_QWORD *)&v420[8];
  LOWORD(v4) = v4 + 8252;
  v461 = *(_QWORD *)&v420[16];
  v17 = (unsigned __int16)_R14D < v169;
  LOWORD(_R14D) = _R14D - v169;
  v462 = *(_QWORD *)&v420[24];
  --_CL;
  __asm { rcr     bx, cl }
  _R8 = v170;
  v477 = *(_QWORD *)&v420[32];
  __asm { rcr     r8b, 93h }
  LOWORD(v173) = _R8;
  HIWORD(v173) = v172;
  _R8 = v4 ^ (v173 >> 26);
  v446[0] = v421;
  LOBYTE(_R8) = (unsigned __int8)_RBX & _R8;
  v175 = __PAIR64__(_R14D, v170) << 28;
  v177 = _CL - (v17 + (_BYTE)p_InLoadOrderModuleList);
  _CL = v177 + v4;
  LOBYTE(v4) = v177;
  v446[1] = v422;
  v446[2] = v423;
  _R12 = v172 | (unsigned int)v4;
  v447 = v424;
  LODWORD(p_InMemoryOrderModuleList) = v425;
  LOWORD(_RBX) = WORD2(v175) << 11;
  LOBYTE(_R8) = -(char)_R8;
  v504 = v426;
  LODWORD(_RBX) = (_DWORD)_RBX << _CL;
  v17 = __CFADD__((_WORD)_R12, 30859);
  LOWORD(_R12) = _R12 + 30859;
  BYTE1(_RBX) += v17 + 56;
  LOWORD(_RBX) = (_WORD)_RBX - _R8;
  __asm
  {
    rcr     r8b, 9Ch
    rcl     r12b, cl
  }
  v505 = v427;
  __asm { rcr     r12d, cl }
  _ECX = -v180;
  v498 = v428;
  LOBYTE(_R14D) = v182;
  __asm { rcr     cx, cl }
  LOBYTE(_R12) = v428;
  *(_OWORD *)&v445[32] = v431;
  LOWORD(_RBX) = -(__int16)_RBX;
  __asm { rcr     bh, cl }
  *(_OWORD *)&v445[16] = v430;
  *(_OWORD *)v445 = v429;
  v183 = v432;
  *(_DWORD *)((char *)v499 + 3) = *(_DWORD *)((char *)v433 + 3);
  LOWORD(_R12) = _R12 & ~(1 << (v433[0] & 0xF));
  __asm { rcr     r14b, 0BCh }
  v499[0] = v433[0];
  _R14 = v434;
  v185 = (__int128 *)v435;
  __asm { rcl     r12, 0B6h }
  v4 = (__int64)dword_7FF61F992E40;
  v507 = v435;
LABEL_121:
  v508 = (unsigned __int8)v185 & (v168 != _R14);
  v413 = (unsigned __int16)p_InMemoryOrderModuleList;
  v476 = (unsigned __int16)p_InMemoryOrderModuleList >> 1;
  v419 = (unsigned __int16)p_InMemoryOrderModuleList & 0xFFFE;
  LODWORD(v510) = p_InMemoryOrderModuleList;
  v460 = v168;
  while ( 1 )
  {
    if ( (v183 & 1) != 0 )
    {
      if ( v168 == _R14 )
        goto LABEL_350;
      v410 = 0;
      v454 = 0;
      if ( (unsigned __int16)p_InMemoryOrderModuleList >= 2u )
      {
        v463 = 0i64;
        *(_QWORD *)&v464 = 0i64;
        *((_QWORD *)&v464 + 1) = 7i64;
        if ( (unsigned __int16)p_InMemoryOrderModuleList <= 0xFu )
        {
          v509 = v183;
          v194 = p_InMemoryOrderModuleList;
          p_InMemoryOrderModuleList = _R14;
          v195 = v165;
          v196 = v476;
          *(_QWORD *)&v464 = v476;
          p_InLoadOrderModuleList = (LIST_ENTRY *)&v463;
          sub_7FF61F8716B0(&v463, 0i64);
          *((_WORD *)&v463 + v196) = 0;
          v165 = v195;
          _R14 = p_InMemoryOrderModuleList;
          LOWORD(p_InMemoryOrderModuleList) = v194;
          v183 = v509;
        }
        else
        {
          p_InLoadOrderModuleList = (LIST_ENTRY *)&v463;
          sub_7FF61F220190((unsigned int)&v463, v476, (_DWORD)v185, v476, 0);
        }
        v197 = &v463;
        if ( *((_QWORD *)&v464 + 1) >= 8ui64 )
          v197 = (__int128 *)v463;
        sub_7FF61F871010(v197, v498, v413);
        v188 = *((_QWORD *)&v463 + 1);
        v189 = v463;
        v186 = *((_QWORD *)&v464 + 1);
        v187 = v464;
      }
      else
      {
        v186 = 7i64;
        v187 = 0i64;
        v188 = 0i64;
        v189 = 0i64;
      }
      v478 = (_QWORD *)v189;
      v479 = v188;
      v480 = v187;
      v481 = v186;
      v482 = 1;
      sub_7FF61F24DE70(v165, &v478);
      if ( v482 == 1 && v481 >= 8 )
      {
        v198 = (__int64)v478;
        if ( 2 * v481 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v478 - *(v478 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v198 = *(v478 - 1);
        }
        sub_7FF61F55F4AC(v198);
      }
      v192 = *((_QWORD *)&v452 + 1);
      v193 = v452;
      v190 = *((_QWORD *)&v453 + 1);
      v191 = v453;
    }
    else
    {
      if ( !v508 )
      {
LABEL_350:
        v356 = 1;
        goto LABEL_352;
      }
      v410 = 0;
      v190 = 7i64;
      v191 = 0i64;
      v192 = 0i64;
      v193 = 0i64;
    }
    v455 = v193;
    v456 = v192;
    v457 = v191;
    v458 = v190;
    v459 = 1;
    _RAX = sub_7FF61F24DE70(&v408, &v455);
    if ( v459 == 1 )
    {
      BYTE1(_RAX) = BYTE1(v458);
      if ( v458 >= 8 )
      {
        v202 = v455;
        if ( 2 * v458 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v455 - 8 - *(_QWORD *)(v455 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v202 = *(_QWORD *)(v455 - 8);
        }
        _RAX = sub_7FF61F55F4AC(v202);
      }
    }
    v203 = _R14;
    __asm { rcr     ah, cl }
    v441 = v409;
    v440 = v408;
    v205 = &v440;
    if ( *((_QWORD *)&v409 + 1) >= 8ui64 )
      v205 = (__int128 *)v440;
    if ( (_QWORD)v409 )
    {
      v206 = (__int128 *)((char *)v205 + 2 * v409);
      p_InLoadOrderModuleList = (LIST_ENTRY *)v205;
      do
      {
        LOWORD(p_InLoadOrderModuleList->Flink) = sub_7FF61F842EE4(*(unsigned __int16 *)v205);
        v205 = (__int128 *)((char *)v205 + 2);
        p_InLoadOrderModuleList = (LIST_ENTRY *)((char *)p_InLoadOrderModuleList + 2);
      }
      while ( v205 != v206 );
      _RCX = v441;
      LOWORD(p_InMemoryOrderModuleList) = v510;
      if ( (_QWORD)v441 )
      {
        v207 = &v440;
        if ( *((_QWORD *)&v441 + 1) >= 8ui64 )
          v207 = (__int128 *)v440;
        LODWORD(v185) = -1;
        v208 = 0i64;
        do
        {
          _R10D = *((unsigned __int16 *)v207 + v208);
          v210 = dword_7FF61F992E40[(unsigned __int8)(_R10D ^ (unsigned __int8)v185)] ^ ((unsigned int)v185 >> 8) ^ 0xFEA1C0DE;
          _R10D >>= 8;
          v211 = _R10D ^ (unsigned __int8)v210;
          __asm { rcl     r10b, 0 }
          v201 = dword_7FF61F992E40[v211] ^ (v210 >> 8);
          v185 = (__int128 *)(v201 ^ 0xFEA1C0DE);
          ++v208;
        }
        while ( (_QWORD)v441 != v208 );
        if ( v201 == 656884054 )
        {
          v471 = v447;
          v470 = v446[2];
          v469 = v446[1];
          v468 = v446[0];
          v501 = v504;
          v502 = v505;
          v212 = *((_QWORD *)&v441 + 1);
          v437 = *(_OWORD *)v445;
          v438 = *(_OWORD *)&v445[16];
          v439 = *(_OWORD *)&v445[32];
          *(_DWORD *)((char *)v500 + 3) = *(_DWORD *)((char *)v499 + 3);
          v500[0] = v499[0];
          LODWORD(p_InLoadOrderModuleList) = 1;
          v415 = v477;
          v416 = v462;
          v417 = v461;
          v418 = v460;
          v506 = v510;
          v414 = v498;
          _R14 = v203;
          goto LABEL_225;
        }
      }
    }
    v465 = 0;
    v410 = 0;
    if ( (v183 & 1) == 0 )
    {
      v217 = 7i64;
      LOBYTE(v205) = (v201 ^ (unsigned __int8)v205) - 1;
      _RCX = 0i64;
      _R14 = (unsigned __int16)v205 ^ (1 << (v183 & 0xF));
      __asm { rcr     r14b, cl }
      v220 = 0i64;
      v221 = 0i64;
      _R14 = v203;
      goto LABEL_174;
    }
    v454 = 0;
    if ( (unsigned __int16)p_InMemoryOrderModuleList < 2u )
    {
      v213 = 7i64;
      v214 = 0i64;
      v215 = 0i64;
      v216 = 0i64;
      _R14 = v203;
      goto LABEL_167;
    }
    v442 = 0i64;
    v443 = 0i64;
    v444 = 7i64;
    if ( (unsigned __int16)p_InMemoryOrderModuleList <= 0xFu )
    {
      v262 = v165;
      LOBYTE(_RCX) = ((unsigned __int8)p_InLoadOrderModuleList | 0xB2) + _RCX;
      v263 = v476;
      __asm { rcr     rcx, cl }
      v443 = v476;
      v222 = &v442;
      _RCX = &v442;
      _R8 = (_WORD)v185 + 21726;
      __asm { rcl     r8w, cl }
      sub_7FF61F8716B0(&v442, 0i64);
      *((_WORD *)&v442 + v263) = 0;
      v165 = v262;
      _R14 = v203;
      if ( v444 < 8 )
        goto LABEL_166;
LABEL_165:
      v222 = (__int128 *)v442;
      goto LABEL_166;
    }
    v222 = &v442;
    sub_7FF61F220190((unsigned int)&v442, v476, (_DWORD)v185, v476, 0);
    _R14 = v203;
    if ( v444 >= 8 )
      goto LABEL_165;
LABEL_166:
    sub_7FF61F871010(v222, v498, v413);
    v215 = *((_QWORD *)&v442 + 1);
    v216 = v442;
    v214 = v443;
    v213 = v444;
LABEL_167:
    v478 = (_QWORD *)v216;
    v479 = v215;
    v480 = v214;
    v481 = v213;
    v482 = 1;
    sub_7FF61F24DE70(v165, &v478);
    if ( v482 == 1 && v481 >= 8 )
    {
      v223 = (__int64)v478;
      if ( 2 * v481 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v478 - *(v478 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v223 = *(v478 - 1);
      }
      sub_7FF61F55F4AC(v223);
    }
    v220 = *((_QWORD *)&v452 + 1);
    v221 = v452;
    v217 = *((_QWORD *)&v453 + 1);
    _RCX = v453;
LABEL_174:
    v455 = v221;
    v456 = v220;
    v457 = _RCX;
    v458 = v217;
    v459 = 1;
    sub_7FF61F24DE70(&v408, &v455);
    if ( v459 == 1 && v458 >= 8 )
    {
      v225 = v455;
      if ( 2 * v458 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v455 - 8 - *(_QWORD *)(v455 - 8)) >= 0x20 )
          goto LABEL_437;
        v225 = *(_QWORD *)(v455 - 8);
      }
      sub_7FF61F55F4AC(v225);
    }
    v453 = v409;
    v452 = v408;
    if ( !(_QWORD)v409 )
      goto LABEL_184;
    v226 = v165;
    if ( *((_QWORD *)&v453 + 1) >= 8ui64 )
      v226 = (__int128 *)v452;
    p_InMemoryOrderModuleList = (__int64)v226 + 2 * v409;
    LOWORD(v224) = 46;
    v227 = sub_7FF61F579240(v226, p_InMemoryOrderModuleList, v224);
    v229 = v227 != p_InMemoryOrderModuleList;
    v230 = v227 - (_QWORD)v226;
    if ( v230 != -2 && v229 )
    {
      v397 = (__int64 *)&v478;
      LOWORD(_R9D) = __ROL2__(_R9D, (unsigned __int8)&v402 + 56) << ((unsigned __int8)&v402 + 16);
      __asm { rcl     r9d, 17h }
      sub_7FF61F24E070(&v403, v165, 0i64, v230 >> 1);
      if ( *((_QWORD *)&v453 + 1) >= 8ui64 )
      {
        v257 = v452;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v453 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v452 - 8 - *(_QWORD *)(v452 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v257 = *(_QWORD *)(v452 - 8);
        }
        sub_7FF61F55F4AC(v257);
      }
    }
    else
    {
LABEL_184:
      v404 = v453;
      v403 = v452;
    }
    v400 = v403;
    v401 = v404;
    *(_QWORD *)&v404 = 0i64;
    *((_QWORD *)&v404 + 1) = 7i64;
    LOWORD(v403) = 0;
    LOBYTE(v402) = 1;
    sub_7FF61F24DE70(&v463, &v400);
    if ( (_BYTE)v402 == 1 )
    {
      if ( *((_QWORD *)&v401 + 1) >= 8ui64 )
      {
        v234 = v400;
        _RDX = 2i64 * *((_QWORD *)&v401 + 1) + 2;
        if ( _RDX >= 0x1000 )
        {
          if ( (unsigned __int64)(v400 - 8 - *(_QWORD *)(v400 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcl     dx, 0A5h }
          v234 = *(_QWORD *)(v400 - 8);
        }
        sub_7FF61F55F4AC(v234);
      }
      *(_QWORD *)&v401 = 0i64;
      *((_QWORD *)&v401 + 1) = 7i64;
      LOWORD(v400) = 0;
    }
    if ( *((_QWORD *)&v404 + 1) >= 8ui64 )
    {
      v237 = v403;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v404 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v403 - 8 - *(_QWORD *)(v403 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v237 = *(_QWORD *)(v403 - 8);
      }
      sub_7FF61F55F4AC(v237);
    }
    _R15 = p_InMemoryOrderModuleList - 1;
    v453 = v464;
    __asm { rcl     r15w, cl }
    v452 = v463;
    v240 = *((_QWORD *)&v464 + 1);
    _RCX = v463;
    v242 = v165;
    if ( *((_QWORD *)&v464 + 1) >= 8ui64 )
      v242 = (__int128 *)v452;
    if ( !(_QWORD)v464 )
    {
      LODWORD(p_InLoadOrderModuleList) = 0;
      v255 = *((_QWORD *)&v464 + 1) <= 7ui64;
      goto LABEL_217;
    }
    v243 = v165;
    v244 = 2 * v464;
    LOBYTE(_RCX) = (_BYTE)v185 + v463;
    _RCX = _RCX ^ (1i64 << v233);
    __asm { rcl     cx, 0B9h }
    v246 = 0i64;
    do
    {
      *(_WORD *)((char *)v242 + v246) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v242 + v246));
      v246 += 2i64;
    }
    while ( v244 != v246 );
    _RCX = v452;
    v240 = *((_QWORD *)&v453 + 1);
    v231 = v453;
    if ( !(_QWORD)v453 )
    {
      LODWORD(p_InLoadOrderModuleList) = 0;
      v255 = *((_QWORD *)&v453 + 1) <= 7ui64;
      v165 = v243;
      _R14 = v203;
LABEL_217:
      LOWORD(p_InMemoryOrderModuleList) = v510;
      if ( !v255 )
        goto LABEL_220;
      goto LABEL_224;
    }
    v185 = v243;
    if ( *((_QWORD *)&v453 + 1) >= 8ui64 )
      v185 = (__int128 *)v452;
    v247 = -1;
    v248 = 0i64;
    LOWORD(p_InMemoryOrderModuleList) = v510;
    do
    {
      _R11D = *((unsigned __int16 *)v185 + v248);
      v250 = dword_7FF61F992E40[(unsigned __int8)(_R11D ^ v247)] ^ (v247 >> 8) ^ 0xFEA1C0DE;
      _R11D >>= 8;
      v251 = _R11D ^ (unsigned __int8)v250;
      LOBYTE(_R11D) = _R11D - 51;
      __asm { rcl     r11w, cl }
      v252 = dword_7FF61F992E40[v251] ^ (v250 >> 8);
      v247 = v252 ^ 0xFEA1C0DE;
      ++v248;
    }
    while ( (_QWORD)v453 != v248 );
    if ( v252 == 656884054 )
    {
      _DX = (__int16)v453 >> 15;
      v471 = v447;
      v470 = v446[2];
      __asm { rcr     dl, cl }
      v469 = v446[1];
      v468 = v446[0];
      v501 = v504;
      v502 = v505;
      _RDX = (unsigned int)(SDWORD2(v453) >> 31);
      LOWORD(_RDX) = _RDX & ~(1 << (BYTE8(v453) & 0xF));
      __asm { rcr     rdx, 2Eh }
      v437 = *(_OWORD *)v445;
      v438 = *(_OWORD *)&v445[16];
      v439 = *(_OWORD *)&v445[32];
      v185 = (__int128 *)*(_DWORD *)((char *)v499 + 3);
      *(_DWORD *)((char *)v500 + 3) = *(_DWORD *)((char *)v499 + 3);
      v500[0] = v499[0];
      LODWORD(p_InLoadOrderModuleList) = 1;
      v414 = v498;
      v506 = v510;
      v418 = v460;
      v417 = v461;
      v416 = v462;
      v231 = v477;
      v415 = v477;
      v165 = v243;
      _R14 = v203;
      if ( *((_QWORD *)&v453 + 1) > 7ui64 )
        goto LABEL_220;
    }
    else
    {
      LODWORD(p_InLoadOrderModuleList) = 0;
      v165 = v243;
      _R14 = v203;
      if ( *((_QWORD *)&v453 + 1) >= 8ui64 )
      {
LABEL_220:
        if ( (unsigned __int64)(2 * v240 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
    }
LABEL_224:
    v212 = *((_QWORD *)&v441 + 1);
    *((_QWORD *)&v259 + 1) = v203;
    *(_QWORD *)&v259 = v231;
    _R13 = v259 >> 34;
    __asm { rcr     r13, cl }
LABEL_225:
    v168 = v460;
    if ( v212 >= 8 )
    {
      v261 = v440;
      if ( 2 * v212 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v440 - 8 - *(_QWORD *)(v440 - 8)) >= 0x20 )
          goto LABEL_431;
        v261 = *(_QWORD *)(v440 - 8);
      }
      sub_7FF61F55F4AC(v261);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v185 = (__int128 *)v507;
    if ( (v183 & 1) != 0 )
    {
      v461 = *(_QWORD *)(v477 - 16);
      v462 = *(_QWORD *)(v477 - 8);
      v268 = *(_QWORD *)v477;
      v447 = *(_OWORD *)(v477 + 56);
      v446[2] = *(_OWORD *)(v477 + 40);
      v446[1] = *(_OWORD *)(v477 + 24);
      v446[0] = *(_OWORD *)(v477 + 8);
      LODWORD(p_InMemoryOrderModuleList) = *(unsigned __int16 *)(v477 + 72);
      v505 = *(_WORD *)(v477 + 78);
      v504 = *(_DWORD *)(v477 + 74);
      v498 = *(_QWORD *)(v477 + 80);
      *(_OWORD *)&v445[16] = *(_OWORD *)(v477 + 104);
      *(_OWORD *)&v445[32] = *(_OWORD *)(v477 + 120);
      *(_OWORD *)v445 = *(_OWORD *)(v477 + 88);
      v168 = v477;
      v477 = v268;
      goto LABEL_121;
    }
  }
  v356 = 0;
LABEL_352:
  if ( v436 )
    ((void (__fastcall __noreturn *)(_QWORD, _QWORD, __int128 *))sub_7FF61F33CD70)(0i64, v436, v185);
  if ( v356 )
  {
    v357 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v357 + 8) = 32;
    *(_DWORD *)(v357 + 16) = 1780122670;
    *(_WORD *)(v357 + 20) = 280;
    *(_QWORD *)v357 = &unk_7FF61F98AEE0;
    v445[8] = 32;
    *(_QWORD *)v445 = &unk_7FF61F98AEF0;
    v445[16] = 0;
    *(_QWORD *)&v445[24] = v357;
    sub_7FF61F24DD60(v420, v445);
    v358 = *(_QWORD *)&v420[24];
    v359 = *(_QWORD *)&v420[32];
    v4 = *(_QWORD *)&v420[8];
    v360 = *(_QWORD *)&v420[16];
    memset(&v420[8], 0, 32);
    *(_QWORD *)&v446[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v446 + 8) = 0i64;
    *(_OWORD *)((char *)&v446[1] + 8) = 0i64;
    sub_7FF61F289F10(v446);
    sub_7FF61F21FAE0(v420);
    *(_QWORD *)v445 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v445[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v445[24])(*(_QWORD *)&v445[24], 1i64);
    v497 = 0;
    *(_QWORD *)&v483[8] = v4;
    *(_QWORD *)&v483[16] = v360;
    *(_QWORD *)&v483[24] = v358;
    *(_QWORD *)v483 = &unk_7FF61F98AF00;
    *(_QWORD *)&v483[32] = v359;
    v361 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v361 + 8) = 1;
    *(_DWORD *)(v361 + 16) = 1273154644;
    *(_WORD *)(v361 + 20) = 21;
    *(_QWORD *)v361 = &unk_7FF61F98AA70;
    *(_QWORD *)&v446[0] = v361;
    sub_7FF61F28A0E0(&v483[8], v446);
    if ( *(_QWORD *)&v446[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v446[0])(*(_QWORD *)&v446[0], 1i64);
    v362 = *(_QWORD *)&v483[24];
    v363 = *(_QWORD **)&v483[8];
    v364 = *(_QWORD **)&v483[16];
    memset(&v483[8], 0, 32);
    *(_QWORD *)&v446[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v446 + 8) = 0i64;
    *(_OWORD *)((char *)&v446[1] + 8) = 0i64;
    sub_7FF61F289F10(v446);
    if ( (v497 & 1) == 0 )
    {
      *(_QWORD *)v483 = &unk_7FF61F98AA68;
      v365 = *(_QWORD **)&v483[8];
      if ( *(_QWORD *)&v483[8] )
      {
        v4 = *(_QWORD *)&v483[16];
        if ( *(_QWORD *)&v483[8] != *(_QWORD *)&v483[16] )
        {
          do
          {
            if ( *v365 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v365)(*v365, 1i64);
            ++v365;
          }
          while ( v365 != (_QWORD *)v4 );
          v365 = *(_QWORD **)&v483[8];
        }
        if ( *(_QWORD *)&v483[24] - (_QWORD)v365 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v365 - *(v365 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v365 = (_QWORD *)*(v365 - 1);
        }
        sub_7FF61F55F4AC(v365);
      }
    }
    goto LABEL_399;
  }
  v497 = 1;
  *(_QWORD *)v483 = v399;
  *(_QWORD *)&v483[8] = v418;
  *(_QWORD *)&v483[16] = v417;
  *(_QWORD *)&v483[24] = v416;
  __rdtsc();
  *(_QWORD *)&v483[32] = v415;
  __rdtsc();
  v366 = v468;
  __rdtsc();
  v484 = v366;
  v485 = v469;
  v486 = v470;
  v487 = v471;
  v488 = v506;
  v489 = v501;
  v490 = v502;
  v491 = v414;
  __rdtsc();
  v492 = v437;
  v493 = v438;
  v494 = v439;
  v495 = v183;
  *(_DWORD *)v496 = v500[0];
  *(_DWORD *)&v496[3] = *(_DWORD *)((char *)v500 + 3);
  sub_7FF61F871010(v405, v483, 176i64);
  if ( v407 != 1
    || (v367 = v406) == 0
    || *(_WORD *)v406 != 23117
    || (v368 = *(int *)(v406 + 60), *(_DWORD *)(v406 + v368) != 17744)
    || (v369 = v368 + v406, v370 = *(unsigned __int16 *)(v369 + 24), v370 != 267) && v370 != 523 )
  {
    v377 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v377 + 8) = 1;
    *(_DWORD *)(v377 + 16) = 1780122670;
    *(_WORD *)(v377 + 20) = 49;
    *(_QWORD *)v377 = &unk_7FF61F98AA70;
    BYTE8(v452) = 32;
    *(_QWORD *)&v452 = &unk_7FF61F98AEF0;
    LOBYTE(v453) = 1;
    *((_QWORD *)&v453 + 1) = v377;
    sub_7FF61F24DD60(v445, &v452);
    goto LABEL_376;
  }
  _RCX = 16 * (unsigned int)((unsigned __int16)v370 != 267);
  v372 = *(unsigned int *)(_RCX + v369 + 120);
  if ( !*(_DWORD *)(_RCX + v369 + 120) || (v373 = *(unsigned int *)(v406 + v372 + 24), !*(_DWORD *)(v406 + v372 + 24)) )
  {
LABEL_419:
    v393 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v393 + 8) = 32;
    *(_DWORD *)(v393 + 16) = 1780122670;
    *(_WORD *)(v393 + 20) = 66;
    *(_QWORD *)v393 = &unk_7FF61F98AEE0;
    BYTE8(v452) = 32;
    *(_QWORD *)&v452 = &unk_7FF61F98AEF0;
    LOBYTE(v453) = 0;
    *((_QWORD *)&v453 + 1) = v393;
    sub_7FF61F24DD60(v445, &v452);
LABEL_376:
    v378 = *(_OWORD *)&v445[8];
    v379 = *(_OWORD *)&v445[24];
    memset(&v445[8], 0, 32);
    *(_QWORD *)v483 = &unk_7FF61F98AF00;
    memset(&v483[8], 0, 32);
    *(_OWORD *)&v420[8] = v378;
    *(_OWORD *)&v420[24] = v379;
    *(_QWORD *)v420 = &unk_7FF61F98AF00;
    LOBYTE(v421) = 0;
    sub_7FF61F289F10(v483);
    sub_7FF61F21FAE0(v445);
    *(_QWORD *)&v452 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v453 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v453 + 1))(*((_QWORD *)&v453 + 1), 1i64);
    goto LABEL_378;
  }
  __asm { rcl     r14w, cl }
  v510 = _RCX + v369 + 120;
  v375 = v406 + *(unsigned int *)(v406 + v372 + 32);
  v376 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v375 + 4 * v376) )
    {
      v385 = (unsigned __int8 *)(v367 + *(unsigned int *)(v375 + 4 * v376));
      v386 = sub_7FF61F871C40(v385);
      if ( v386 )
      {
        v389 = -1;
        if ( v386 != 1 )
        {
          v387 = v386 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _ECX = dword_7FF61F992E40[*v385 ^ (unsigned __int8)v389] ^ (v389 >> 8) ^ 0xFEA1C0DE;
            v391 = v385[1] ^ (unsigned int)(unsigned __int8)_ECX;
            v392 = _ECX >> 8;
            LOWORD(_ECX) = v385[1] ^ (unsigned __int8)_ECX;
            v388 = dword_7FF61F992E40[v391] ^ v392;
            __asm { rcr     cx, 26h }
            v389 = v388 ^ 0xFEA1C0DE;
            v385 += 2;
            v387 -= 2i64;
          }
          while ( v387 );
        }
        if ( (v386 & 1) != 0 )
        {
          v387 = *v385 ^ (unsigned int)(unsigned __int8)v389;
          v388 = dword_7FF61F992E40[v387] ^ (v389 >> 8);
        }
        if ( v388 == -748338397 )
          break;
      }
    }
    if ( ++v376 == v373 )
      goto LABEL_419;
  }
  if ( (unsigned int)v373 <= (unsigned int)v376 )
  {
LABEL_423:
    v396 = 0i64;
    goto LABEL_427;
  }
  v394 = *(unsigned int *)(v367 + v372 + 28);
  _bittestandcomplement64((__int64 *)&v387, (unsigned __int64)&v402);
  v395 = *(unsigned int *)(v367
                         + v394
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)(v367 + v372 + 36) + v367 + 2i64 * (unsigned int)v376));
  if ( (unsigned int)v395 >= (unsigned int)v372 )
  {
    if ( (unsigned int)v395 >= (int)v372 + *(_DWORD *)(v510 + 4) )
      goto LABEL_426;
    *(_QWORD *)v483 = v367;
    *(_QWORD *)&v483[8] = v510;
    v483[16] = 0;
    *(_DWORD *)&v483[20] = v376;
    sub_7FF61F24E4F0(v405, v420, v483);
  }
  else
  {
    if ( !(_DWORD)v395 )
      goto LABEL_423;
LABEL_426:
    v396 = v395 + v367;
LABEL_427:
    *(_QWORD *)v420 = v396;
    LOBYTE(v421) = 1;
  }
LABEL_378:
  BYTE8(v446[2]) = v421;
  if ( (_BYTE)v421 == 1 )
  {
    v380 = *(void **)v420;
  }
  else
  {
    v381 = *(_OWORD *)&v420[8];
    v382 = *(_OWORD *)&v420[24];
    memset(&v420[8], 0, 32);
    *(_OWORD *)((char *)v446 + 8) = v381;
    *(_OWORD *)((char *)&v446[1] + 8) = v382;
    v380 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)&v446[0] = v380;
  sub_7FF61F24DB10(v420);
  if ( BYTE8(v446[2]) )
  {
    v89 = *(_QWORD *)&v446[0];
    sub_7FF61F24DB10(v446);
    if ( v89 )
      qword_7FF61FA5C690 = v89 ^ 0x57B13D1AE8C91977i64;
    v88 = 0;
  }
  else
  {
    v383 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v383 + 8) = 1;
    *(_DWORD *)(v383 + 16) = 1273154644;
    *(_WORD *)(v383 + 20) = 22;
    *(_QWORD *)v383 = &unk_7FF61F98AA70;
    *(_QWORD *)v420 = v383;
    sub_7FF61F28A0E0((char *)v446 + 8, v420);
    if ( *(_QWORD *)v420 )
      (***(void (__fastcall ****)(_QWORD, __int64))v420)(*(_QWORD *)v420, 1i64);
    v362 = *((_QWORD *)&v446[1] + 1);
    *(_OWORD *)((char *)&v446[1] + 8) = 0i64;
    v363 = (_QWORD *)*((_QWORD *)&v446[0] + 1);
    v364 = *(_QWORD **)&v446[1];
    *(_OWORD *)((char *)v446 + 8) = 0i64;
    *(_QWORD *)v420 = &unk_7FF61F98AF00;
    memset(&v420[8], 0, 32);
    sub_7FF61F289F10(v420);
    sub_7FF61F24DB10(v446);
LABEL_399:
    if ( v363 )
    {
      if ( v363 != v364 )
      {
        v384 = v363;
        do
        {
          if ( *v384 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v384)(*v384, 1i64);
          ++v384;
        }
        while ( v384 != v364 );
      }
      if ( (unsigned __int64)(v362 - (_QWORD)v363) >= 0x1000 )
      {
        if ( (unsigned __int64)v363 - *(v363 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v363 = (_QWORD *)*(v363 - 1);
      }
      sub_7FF61F55F4AC(v363);
    }
    v89 = 0i64;
    v88 = 0;
  }
LABEL_89:
  v135 = *((_QWORD *)v503 + 3);
  v510 = *(_QWORD *)(v398 + 8);
  v136 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v136 + 8) = 0x100000001i64;
  *(_QWORD *)v136 = &unk_7FF61F98BA30;
  *(_QWORD *)(v136 + 16) = sub_7FF61F28A2E0;
  _RCX = v510;
  *(_QWORD *)(v136 + 24) = v510;
  if ( v88 )
  {
    v138 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v4 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v4 )
      {
        v143 = (unsigned int)v4;
        v144 = (unsigned int)v4
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v4 - 1 >= (unsigned int)v144 && -(int)v4 % (unsigned int)v4 > (unsigned int)v144 )
        {
          LODWORD(v4) = -(int)v4 % (unsigned int)v4;
          do
            v144 = v143 * (unsigned int)Exens_MT19937_NextUInt32(v138);
          while ( (unsigned int)v4 > (unsigned int)v144 );
        }
        _RCX = HIDWORD(v144);
        _BL = v135;
        __asm { rcr     bl, cl }
      }
      else
      {
        _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v142 = (__int64 (__fastcall **)(__int64, __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
    }
    else
    {
      v142 = (__int64 (__fastcall **)(__int64, __int64, __int64))g_SyscallGadgetPool_VecBegin;
    }
    v141 = (*v142)(_RCX, v135, -1i64);
  }
  else
  {
    LODWORD(v397) = 4096;
    v141 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, __int64 *, _DWORD, _DWORD))v89)(
             _RCX,
             v135,
             -1i64,
             &v411,
             v397,
             0,
             0);
  }
  v147 = v141;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v136 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v136)(v136);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v136 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 8i64))(v136);
  }
  if ( v147 < 0 )
  {
    v158 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v158 + 8) = 18;
    *(_DWORD *)(v158 + 16) = -1762063649;
    *(_WORD *)(v158 + 20) = 232;
    *(_QWORD *)v158 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v158 + 24) = v147;
    v483[8] = -123;
    *(_QWORD *)v483 = &unk_7FF61F993860;
    v483[16] = 2;
    *(_QWORD *)&v483[24] = v158;
    sub_7FF61F3E6B90(v420, v483);
    v159 = *(_OWORD *)&v420[8];
    v160 = *(_OWORD *)&v420[24];
    memset(&v420[8], 0, 32);
    *(_OWORD *)((char *)v446 + 8) = v159;
    *(_OWORD *)((char *)&v446[1] + 8) = v160;
    *(_QWORD *)&v446[0] = &unk_7FF61F993858;
    BYTE8(v446[2]) = 0;
    *(_QWORD *)v420 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v483[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v483[24])(*(_QWORD *)&v483[24], 1i64);
    goto LABEL_239;
  }
  v510 = v411;
  v148 = sub_7FF61F55F470(32i64);
  BYTE1(v150) = __ROR1__(v149, 9);
  *(_QWORD *)(v148 + 8) = 0x100000001i64;
  *(_QWORD *)v148 = &unk_7FF61F98BA30;
  _R8 = (v151 >> 7) + ((unsigned __int16)_byteswap_ulong(v150) >> 8);
  __asm { rcl     r8b, 0A0h }
  *(_QWORD *)(v148 + 16) = sub_7FF61F28A2E0;
  v153 = v510;
  *(_QWORD *)(v148 + 24) = v510;
  v154 = (__int64)v503;
  v155 = *((_BYTE *)v503 + 104);
  *((_QWORD *)v503 + 10) = v153;
  if ( v155 != 1 )
  {
    *(_QWORD *)(v154 + 88) = v148;
    *(_DWORD *)(v154 + 96) = 4096;
    *(_BYTE *)(v154 + 104) = 1;
LABEL_236:
    v446[0] = 0i64;
    goto LABEL_237;
  }
  v156 = *(volatile signed __int32 **)(v154 + 88);
  *(_QWORD *)(v154 + 88) = v148;
  if ( !v156 )
  {
    *(_DWORD *)(v154 + 96) = 4096;
    goto LABEL_236;
  }
  if ( !_InterlockedDecrement(v156 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v156)(v156);
    if ( !_InterlockedDecrement(v156 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v156 + 8i64))(v156);
  }
  v154 = (__int64)v503;
  v148 = *((_QWORD *)v503 + 11);
  *((_DWORD *)v503 + 24) = 4096;
  v446[0] = 0i64;
  if ( !v148 )
  {
    v157 = 0i64;
    goto LABEL_238;
  }
LABEL_237:
  _InterlockedIncrement((volatile signed __int32 *)(v148 + 8));
  v157 = *(_QWORD *)(v154 + 88);
LABEL_238:
  *(_QWORD *)&v446[0] = *(_QWORD *)(v154 + 80);
  *((_QWORD *)&v446[0] + 1) = v157;
  BYTE8(v446[2]) = 1;
LABEL_239:
  if ( *((_QWORD *)&v398 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v398 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v398 + 1))(*((_QWORD *)&v398 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v398 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v398 + 1) + 8i64))(*((_QWORD *)&v398 + 1));
    }
  }
LABEL_243:
  v467 = BYTE8(v446[2]);
  if ( (BYTE8(v446[2]) & 1) != 0 )
  {
    v35 = *((_QWORD *)&v446[0] + 1);
    v46 = *(void **)&v446[0];
    goto LABEL_245;
  }
  v269 = v446[1];
  v270 = *(_QWORD *)&v446[2];
  *(_OWORD *)((char *)&v446[1] + 8) = 0i64;
  v35 = *((_QWORD *)&v446[0] + 1);
  *(_OWORD *)((char *)v446 + 8) = 0i64;
  *(_OWORD *)&v466[16] = v269;
  *(_QWORD *)&v466[32] = v270;
  v46 = &unk_7FF61F993858;
LABEL_247:
  *(_QWORD *)v466 = v46;
  *(_QWORD *)&v466[8] = v35;
  v271 = (char *)v446;
  sub_7FF61F380A00(v446);
  if ( !v467 )
  {
    v285 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v285 + 8) = 1;
    *(_DWORD *)(v285 + 16) = -1762063649;
    *(_WORD *)(v285 + 20) = 194;
    _RCX = &unk_7FF61F98AA70;
    *(_QWORD *)v285 = &unk_7FF61F98AA70;
    _EDX = v4;
    *(_QWORD *)&v446[0] = v285;
    __asm { rcr     edx, cl }
    if ( *(_QWORD *)&v466[16] == *(_QWORD *)&v466[24] )
    {
      sub_7FF61F225570(&v466[8], *(_QWORD *)&v466[16], v446);
    }
    else
    {
      *(_QWORD *)&v446[0] = 0i64;
      **(_QWORD **)&v466[16] = v285;
      *(_QWORD *)&v466[16] += 8i64;
    }
    if ( *(_QWORD *)&v446[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v446[0])(*(_QWORD *)&v446[0], 1i64);
    v289 = *(_OWORD *)&v466[8];
    v290 = *(_OWORD *)&v466[24];
    memset(&v466[8], 0, 32);
    *(_OWORD *)&v474[8] = v289;
    *(_OWORD *)&v474[24] = v290;
    *(_QWORD *)v474 = &unk_7FF61F993858;
    v475 = 0;
    sub_7FF61F380A00(v466);
    goto LABEL_310;
  }
  v272 = *(_QWORD *)v466;
  v437 = *(_OWORD *)v466;
  *(_OWORD *)v466 = 0i64;
  sub_7FF61F380A00(v466);
  LODWORD(v478) = 0;
  v468 = 0i64;
  v273 = 16i64;
  v274 = -1i64;
  __asm { rcl     r9d, 9Eh }
  LOBYTE(v4) = 1;
  while ( 2 )
  {
    VirtualMemory_1 = Exens_Mem_NtAllocateVirtualMemory_1(0i64, v273, 4096, 4u);
    _RBX = VirtualMemory_1;
    if ( !VirtualMemory_1 )
    {
      *(_QWORD *)&v453 = 0i64;
      *((_QWORD *)&v452 + 1) = "bad allocation";
      *(_QWORD *)&v452 = &unk_7FF61F98D3D8;
      sub_7FF61F7EAA78(&v452, &_TI2_AVbad_alloc_std__);
      goto LABEL_429;
    }
    sub_7FF61F8716B0(VirtualMemory_1, 0i64);
    *(_QWORD *)v420 = _RBX;
    *(_QWORD *)&v420[8] = &v452;
    v420[16] = 1;
    v278 = (_QWORD *)sub_7FF61F55F470(24i64);
    v278[1] = 0x100000001i64;
    *v278 = &unk_7FF61F98F1F0;
    v278[2] = _RBX;
    *(_QWORD *)&v468 = _RBX;
    __asm { rcr     bx, cl }
    v281 = (volatile signed __int32 *)*((_QWORD *)&v468 + 1);
    *((_QWORD *)&v468 + 1) = v278;
    if ( v281 )
    {
      if ( !_InterlockedDecrement(v281 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v281)(v281);
        if ( !_InterlockedDecrement(v281 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 8i64))(v281);
      }
    }
    v282 = v468;
    Object = Exens_HandleScan_NtQueryObject(v272, 1u, v468, v273, (__int64)&v478);
    if ( Object == -1073741820 )
    {
      v273 = (unsigned int)v478;
      if ( --v274 )
        continue;
    }
    break;
  }
  if ( Object < 0 )
  {
    v291 = Object;
    memset(&v483[8], 0, 24);
    _RSI = &loc_7FF61F98AAB0;
    *(_QWORD *)v483 = &loc_7FF61F98AAB0;
    v293 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v293 + 8) = 18;
    *(_DWORD *)(v293 + 16) = 762045988;
    *(_WORD *)(v293 + 20) = 150;
    _R8 = (v295 | v294) ^ 1;
    *(_QWORD *)v293 = &loc_7FF61F98AAB8;
    __asm { rcr     r8b, 8Ah }
    *(_DWORD *)(v293 + 24) = v291;
    *(_QWORD *)&v483[32] = v293;
    *(_QWORD *)v420 = v293;
    sub_7FF61F225570(&v483[8], 0i64, v420);
    _CL = v420[0];
    if ( *(_QWORD *)v420 )
      (***(void (__fastcall ****)(_QWORD, __int64))v420)(*(_QWORD *)v420, 1i64);
    *(_OWORD *)&v420[8] = *(_OWORD *)&v483[8];
    *(_OWORD *)&v420[24] = *(_OWORD *)&v483[24];
    *(_QWORD *)v420 = &loc_7FF61F98AAB0;
    LOBYTE(v421) = 0;
    __asm { rcl     rsi, cl }
  }
  else
  {
    v284 = *((_QWORD *)&v468 + 1);
    v468 = 0i64;
    *(_QWORD *)v420 = v282;
    *(_QWORD *)&v420[8] = v284;
    LOBYTE(v421) = 1;
  }
  v299 = (volatile signed __int32 *)*((_QWORD *)&v468 + 1);
  if ( *((_QWORD *)&v468 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v468 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v299)(v299);
      if ( !_InterlockedDecrement(v299 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v299 + 8i64))(v299);
    }
  }
  BYTE8(v446[2]) = v421;
  v271 = (char *)v446;
  if ( (_BYTE)v421 == 1 )
  {
    v300 = *(void **)v420;
    v301 = *(_QWORD *)&v420[8];
    *(_OWORD *)v420 = 0i64;
  }
  else
  {
    v302 = *(_OWORD *)&v420[16];
    v303 = *(_QWORD *)&v420[32];
    v301 = *(_QWORD *)&v420[8];
    memset(&v420[8], 0, 32);
    v446[1] = v302;
    *(_QWORD *)&v446[2] = v303;
    v300 = &loc_7FF61F98AAB0;
  }
  *(_QWORD *)&v446[0] = v300;
  *((_QWORD *)&v446[0] + 1) = v301;
  sub_7FF61F4061F0(v420);
  if ( BYTE8(v446[2]) )
  {
    v308 = v446[0];
    *(_OWORD *)v466 = v446[0];
    v446[0] = 0i64;
    v304 = v446;
    sub_7FF61F4061F0(v446);
    v307 = *(unsigned __int16 *)v308;
    *(_QWORD *)&v308 = *(_QWORD *)(v308 + 8);
    memset(v446, 0, 32);
    if ( v307 > 1 )
    {
      v312 = (unsigned int)v307 & 0xFFFFFFFE;
      v313 = (unsigned int)v307 >> 1;
      if ( (unsigned __int16)v307 > 0xFu )
      {
        _R12 = __ROR1__(1, _CL) + 90 - v306;
        __asm { rcl     r12b, cl }
        v4 = 10i64;
        if ( (v313 | 7ui64) >= 0xB )
          v4 = v313 | 7;
        v316 = (unsigned int)(2 * v4);
        if ( (v313 | 7ui64) < 0x7FF )
        {
          v318 = sub_7FF61F55F470(v316 + 2);
        }
        else
        {
          v317 = sub_7FF61F55F470(v316 + 41);
          v318 = (v317 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v318 - 8) = v317;
        }
        *(_QWORD *)&v446[0] = v318;
        *(_QWORD *)&v446[1] = v313;
        *((_QWORD *)&v446[1] + 1) = v4;
        sub_7FF61F871010(v318, v308, v312);
        v304 = (_WORD *)(v318 + 2 * v313);
      }
      else
      {
        *(_QWORD *)&v446[1] = (unsigned int)v307 >> 1;
        *((_QWORD *)&v446[1] + 1) = 7i64;
        sub_7FF61F871010(v446, v308, v307 & 0xFFFFFFFE);
        v304 = (_WORD *)&v402 + v313 + 488;
      }
    }
    else
    {
      *((_QWORD *)&v446[1] + 1) = 7i64;
    }
    *v304 = 0;
    *(_OWORD *)&v474[16] = v446[1];
    *(_OWORD *)v474 = v446[0];
    v475 = 1;
    if ( *((_QWORD *)&v308 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v308 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v308 + 1))(*((_QWORD *)&v308 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v308 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v308 + 1) + 8i64))(*((_QWORD *)&v308 + 1));
      }
    }
    goto LABEL_306;
  }
  LODWORD(v468) = 198;
  LODWORD(v478) = -1762063649;
  *(_QWORD *)v445 = 0i64;
  *(_QWORD *)v483 = v445;
  v483[8] = 6;
  *(_QWORD *)&v483[16] = &v478;
  *(_QWORD *)&v483[24] = &v468;
  sub_7FF61F3E63A0(v483);
  if ( !*(_QWORD *)v445 )
  {
LABEL_430:
    sub_7FF61F2259B0(v483, "NOT FOUND");
    sub_7FF61F7EAA78(v483, &_TI2_AVlogic_error_std__);
LABEL_431:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v405[0]) = -123;
  *(_QWORD *)&v405[0] = &unk_7FF61F993860;
  LOBYTE(v405[1]) = 6;
  *((_QWORD *)&v405[1] + 1) = *(_QWORD *)v445;
  sub_7FF61F3E5C50(v420, v446, v405);
  v309 = *(_OWORD *)&v420[8];
  _AX = 0;
  v311 = *(_OWORD *)&v420[24];
  __asm { rcl     ax, 84h }
  memset(&v420[8], 0, 32);
  *(_OWORD *)&v474[8] = v309;
  *(_OWORD *)&v474[24] = v311;
  *(_QWORD *)v474 = &unk_7FF61F993858;
  v475 = 0;
  *(_QWORD *)v420 = &unk_7FF61F98AA68;
  *(_QWORD *)&v405[0] = &unk_7FF61F993860;
  if ( *((_QWORD *)&v405[1] + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v405[1] + 1))(*((_QWORD *)&v405[1] + 1), 1i64);
  sub_7FF61F4061F0(v446);
LABEL_306:
  v323 = (volatile signed __int32 *)*((_QWORD *)&v437 + 1);
  if ( *((_QWORD *)&v437 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v437 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v323)(v323);
      if ( !_InterlockedDecrement(v323 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v323 + 8i64))(v323);
    }
  }
LABEL_310:
  v473 = v475;
  if ( (v475 & 1) == 0 )
    goto LABEL_316;
  *(_OWORD *)&v472[16] = *(_OWORD *)&v474[16];
  *(_OWORD *)v472 = *(_OWORD *)v474;
  *(_QWORD *)&v474[16] = 0i64;
  *(_QWORD *)&v474[24] = 7i64;
  *(_WORD *)v474 = 0;
  sub_7FF61F38CC40(v474);
  v446[0] = *(_OWORD *)v472;
  v446[1] = *(_OWORD *)&v472[16];
  *(_QWORD *)&v472[16] = 0i64;
  *(_QWORD *)&v472[24] = 7i64;
  *(_WORD *)v472 = 0;
  sub_7FF61F38CC40(v472);
  if ( *((_QWORD *)&v446[1] + 1) >= 8ui64 )
    v271 = *(char **)&v446[0];
  v324 = *(char **)&v446[1];
  v325 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                   &off_7FF61FA4D0F0,
                   0i64,
                   2i64);
  *(_WORD *)v325 = 0;
  _RCX = (unsigned __int64)(v324 + 1);
  if ( (unsigned __int64)(v324 + 1) < 2 )
  {
    v329 = 1i64;
    if ( v324 )
      goto LABEL_325;
    goto LABEL_345;
  }
  v329 = _RCX + (_RCX >> 1);
  if ( v329 < 2 )
  {
    v329 = 1i64;
    __asm { rcr     r8b, cl }
  }
  else
  {
    v503 = v325;
    v325 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                     &off_7FF61FA4D0F0,
                     v325,
                     2 * v329);
  }
LABEL_325:
  v343 = 2i64 * (_QWORD)v324;
  if ( (unsigned __int64)(2i64 * (_QWORD)v324) < 8 || (unsigned __int64)(v325 - v271) < 0x20 )
  {
    v344 = v271;
    v345 = v325;
    goto LABEL_330;
  }
  if ( v343 >= 0x20 )
  {
    v327 = v343 & 0xFFFFFFFFFFFFFFE0ui64;
    v347 = 0i64;
    do
    {
      v348 = *(_OWORD *)&v271[v347 + 16];
      *(_OWORD *)&v325[v347] = *(_OWORD *)&v271[v347];
      *(_OWORD *)&v325[v347 + 16] = v348;
      v347 += 32i64;
    }
    while ( v327 != v347 );
    if ( v343 == v327 )
      goto LABEL_345;
    if ( ((unsigned __int8)v324 & 0xC) != 0 )
      goto LABEL_335;
    v343 &= 0x1Eu;
    v345 = &v325[v327];
    v344 = &v271[v327];
LABEL_330:
    v346 = v343;
    goto LABEL_338;
  }
  v327 = 0i64;
LABEL_335:
  v349 = v343 & 0xFFFFFFFFFFFFFFF8ui64;
  v344 = &v271[v343 & 0xFFFFFFFFFFFFFFF8ui64];
  v345 = &v325[v343 & 0xFFFFFFFFFFFFFFF8ui64];
  v346 = v343 & 6;
  do
  {
    *(_QWORD *)&v325[v327] = *(_QWORD *)&v271[v327];
    v327 += 8i64;
  }
  while ( v349 != v327 );
  if ( v343 != v349 )
  {
LABEL_338:
    v350 = v346 - 1;
    if ( (v346 & 6) != 0 )
    {
      v327 = 0i64;
      do
      {
        v345[v327] = v344[v327];
        ++v327;
      }
      while ( (v346 & 6) != v327 );
      v344 += v327;
      v345 += v327;
      v346 -= v327;
    }
    if ( v350 >= 7 )
    {
      v351 = 0i64;
      do
      {
        v345[v351] = v344[v351];
        v345[v351 + 1] = v344[v351 + 1];
        v345[v351 + 2] = v344[v351 + 2];
        v345[v351 + 3] = v344[v351 + 3];
        v345[v351 + 4] = v344[v351 + 4];
        v345[v351 + 5] = v344[v351 + 5];
        v345[v351 + 6] = v344[v351 + 6];
        LOBYTE(v327) = v344[v351 + 7];
        v345[v351 + 7] = v327;
        v351 += 8i64;
      }
      while ( v346 != v351 );
    }
  }
LABEL_345:
  *(_WORD *)&v325[2 * (_QWORD)v324] = 0;
  _RCX = v412;
  *v412 = v325;
  _RCX[1] = v324;
  _RCX[2] = (char *)&off_7FF61FA4D0F0;
  v340 = _RCX;
  _RCX[3] = (char *)v329;
  _AL = (((unsigned __int8)v327 ^ 0xB3) << (char)_RCX) & ~(1 << v4) | 0xF;
  __asm { rcl     al, cl }
  *((_BYTE *)_RCX + 32) = 1;
  if ( *((_QWORD *)&v446[1] + 1) >= 8ui64 )
  {
    v355 = *(_QWORD *)&v446[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v446[1] + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)&v446[0] - 8i64 - *(_QWORD *)(*(_QWORD *)&v446[0] - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v355 = *(_QWORD *)(*(_QWORD *)&v446[0] - 8i64);
    }
    sub_7FF61F55F4AC(v355);
  }
  return v340;
}
