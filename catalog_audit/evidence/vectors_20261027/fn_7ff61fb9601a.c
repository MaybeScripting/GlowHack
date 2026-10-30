// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61FB9601A(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  char v4; // r15
  __int64 v8; // rbx
  volatile signed __int32 *v10; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v19; // rcx
  _DWORD *v20; // r8
  unsigned int v21; // r9d
  _WORD *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int16 *v27; // rdi
  __int128 *v28; // rcx
  unsigned int v29; // r15d
  __int64 v30; // rdx
  unsigned int v31; // r9d
  unsigned int v32; // r15d
  __int16 v33; // dx
  char v35; // r10
  char v36; // r12
  __int64 v38; // rdx
  __int64 *v39; // rbx
  __int64 *v40; // rdi
  __int64 v41; // rax
  char v42; // r8
  _QWORD *v47; // r14
  _QWORD *v48; // rdi
  unsigned __int64 v49; // r13
  __int64 v50; // rdi
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int64 *v54; // r12
  __int64 *v55; // rdi
  __int64 v56; // rax
  volatile signed __int32 *v57; // r14
  __int64 *v58; // r12
  __int64 *v59; // rbx
  __int64 v60; // rax
  __int64 *v61; // r12
  __int64 *v62; // rdi
  __int64 v63; // rax
  __int64 v64; // rax
  volatile signed __int32 *v65; // rdi
  char v66; // r14
  __int64 *v67; // rax
  char v68; // r12
  __int64 v69; // rdi
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v73; // r8
  void *v75; // rbx
  char v76; // r14
  __int64 v77; // r14
  __m256 *v78; // r9
  char v79; // r12
  __int64 v81; // rdx
  __int64 v83; // r8
  __m256 *v84; // r9
  __int64 v86; // r14
  __int64 v87; // rax
  __m256 *v88; // r14
  __int64 v89; // rbx
  __int64 *v90; // rbx
  __int64 *v91; // r14
  __int64 v92; // rax
  __int64 v94; // rax
  __int128 v95; // xmm0
  unsigned __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rcx
  unsigned __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  char v108; // r12
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __m256 *v112; // r9
  __int64 v113; // r14
  __int64 v114; // rax
  __int128 v115; // xmm0
  __int16 v116; // cx
  __int128 v118; // xmm1
  char v120; // sp
  __int64 v122; // rax
  __int128 v123; // xmm0
  __m256 *v124; // r14
  __int64 v125; // rbx
  __m256 *v126; // r13
  unsigned __int64 v127; // rax
  __int64 v128; // rcx
  __int64 v129; // r13
  __int64 v130; // rcx
  unsigned __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rcx
  __m256 *v137; // r12
  _WORD *v138; // r13
  __m256 *v139; // rcx
  __int64 v140; // rdx
  unsigned int v141; // r8d
  unsigned int v142; // ebx
  __int64 v143; // rax
  __m256 *v144; // r9
  char v145; // r12
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // r8
  __m256 *v149; // r9
  __int64 v150; // rax
  __int64 v151; // rax
  __int64 v155; // rax
  __int128 v156; // xmm0
  __m256i *v157; // r13
  unsigned __int64 v158; // rax
  __int64 v159; // rcx
  __int64 v160; // r13
  __int64 v161; // rcx
  unsigned __int64 v162; // rax
  char v163; // cl
  __int64 v164; // rax
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v168; // rcx
  __int64 v169; // rcx
  char v172; // r12
  __int64 v173; // rdx
  __int64 v175; // r8
  __m256 *v176; // r9
  __int64 v177; // rax
  __int64 v178; // rax
  __int128 v179; // xmm0
  __int64 v180; // rax
  __int128 v181; // xmm0
  __m256 *v182; // r13
  unsigned __int64 v183; // rax
  __int64 v184; // rcx
  __int64 v185; // r13
  __int64 v186; // rcx
  unsigned __int64 v187; // rax
  __int64 v188; // rcx
  __int64 v189; // rcx
  char *v190; // r13
  __int64 v191; // rax
  __int64 v194; // rax
  __int64 v195; // rax
  __int128 v197; // xmm0
  char v198; // r12
  __int64 v199; // rdx
  __m256 *v200; // r9
  __int64 v202; // r14
  __int64 v203; // rax
  int v204; // eax
  __int128 v205; // xmm0
  __int128 v206; // xmm1
  char v207; // cf
  int v208; // ecx
  char v210; // tt
  char v212; // zf
  __m256 *v213; // r14
  __m256i *v217; // r13
  unsigned __int64 v218; // rax
  __int64 v219; // rcx
  __int64 v220; // r13
  __int64 v221; // rcx
  unsigned __int64 v222; // rax
  __int64 v223; // rcx
  __int64 v224; // rcx
  unsigned __int64 v225; // r14
  _BYTE *v226; // r12
  __int64 v227; // r13
  __int64 v228; // r14
  __int64 v229; // rdx
  unsigned int v230; // r8d
  unsigned int v231; // ebx
  __int64 v232; // rax
  __int64 v233; // rcx
  __int64 v234; // rcx
  __int16 v235; // r10
  char v236; // r11
  unsigned __int8 v237; // r12
  __int64 v238; // rdx
  _QWORD *v239; // r14
  char v240; // al
  __int64 v242; // r9
  __int64 v243; // rbx
  __int64 *v244; // r14
  __int64 v245; // rax
  _QWORD *v250; // r12
  volatile signed __int32 *v251; // rdi
  volatile signed __int32 *v252; // rdi
  volatile signed __int32 *v253; // rdi
  __int64 v254; // rax
  __int128 v255; // xmm0
  __int128 v256; // xmm1
  __int64 v257; // rcx
  volatile signed __int32 *v258; // rdi
  __int64 *v260; // r12
  __int64 *v261; // rbx
  __int64 v262; // rax
  __int64 v263; // r12
  __int64 v264; // rdi
  __int64 v268; // rax
  __int64 v269; // rax
  __int128 v270; // xmm0
  __int128 v271; // xmm2
  volatile signed __int32 *v272; // rdi
  __int64 *v273; // r12
  __int64 *v274; // rdi
  __int64 v275; // rax
  char v276; // r9
  __int64 *v278; // rdi
  __int64 v279; // rax
  unsigned __int8 v280; // r14
  volatile signed __int32 *v281; // rdi
  __int64 v282; // rax
  void (__fastcall **v283)(_QWORD, __int64); // rax
  __int64 v284; // rax
  __int128 v285; // xmm0
  __int64 v286; // r14
  volatile signed __int32 *v287; // rdi
  __int128 v288; // [rsp-B8h] [rbp-B60h] BYREF
  __int64 v289; // [rsp-A8h] [rbp-B50h] BYREF
  void (__fastcall ***v290)(_QWORD, __int64); // [rsp-A0h] [rbp-B48h] BYREF
  _WORD v291[48]; // [rsp-68h] [rbp-B10h] BYREF
  char v292; // [rsp-8h] [rbp-AB0h]
  _BYTE v293[7]; // [rsp-7h] [rbp-AAFh]
  __int128 v294; // [rsp+0h] [rbp-AA8h]
  __int64 v295; // [rsp+10h] [rbp-A98h] BYREF
  __int64 v296; // [rsp+18h] [rbp-A90h] BYREF
  char v297; // [rsp+B0h] [rbp-9F8h]
  char v298[7]; // [rsp+B1h] [rbp-9F7h]
  char v299; // [rsp+B8h] [rbp-9F0h]
  __int64 v300; // [rsp+C8h] [rbp-9E0h]
  __int64 v301; // [rsp+D0h] [rbp-9D8h]
  __int64 v302; // [rsp+D8h] [rbp-9D0h]
  __int64 v303; // [rsp+E0h] [rbp-9C8h]
  __int64 v304; // [rsp+E8h] [rbp-9C0h]
  __int64 v305; // [rsp+F0h] [rbp-9B8h]
  __m256 v306; // [rsp+F8h] [rbp-9B0h] BYREF
  char v307; // [rsp+118h] [rbp-990h]
  __m256 v308; // [rsp+198h] [rbp-910h] BYREF
  char v309; // [rsp+1B8h] [rbp-8F0h]
  __m256 v310; // [rsp+248h] [rbp-860h] BYREF
  char v311; // [rsp+268h] [rbp-840h]
  __int128 v312; // [rsp+2F8h] [rbp-7B0h] BYREF
  __int128 v313; // [rsp+308h] [rbp-7A0h] BYREF
  __int128 v314; // [rsp+318h] [rbp-790h]
  __int128 v315; // [rsp+328h] [rbp-780h]
  __int128 v316; // [rsp+338h] [rbp-770h]
  __int128 v317; // [rsp+348h] [rbp-760h]
  __int128 v318; // [rsp+358h] [rbp-750h]
  char v319; // [rsp+368h] [rbp-740h]
  char v320; // [rsp+3A8h] [rbp-700h]
  char v321; // [rsp+3B0h] [rbp-6F8h]
  __int64 v322; // [rsp+3C0h] [rbp-6E8h]
  __int64 v323; // [rsp+3C8h] [rbp-6E0h]
  __int64 v324; // [rsp+3D0h] [rbp-6D8h]
  __int64 v325; // [rsp+3D8h] [rbp-6D0h]
  __int64 v326; // [rsp+3E0h] [rbp-6C8h]
  _BYTE v327[48]; // [rsp+3E8h] [rbp-6C0h] BYREF
  _BYTE v328[104]; // [rsp+418h] [rbp-690h]
  __int128 v329; // [rsp+480h] [rbp-628h]
  __int64 v330; // [rsp+490h] [rbp-618h]
  char v331; // [rsp+498h] [rbp-610h]
  char v332[7]; // [rsp+499h] [rbp-60Fh]
  __int128 v333; // [rsp+4A0h] [rbp-608h]
  _BYTE v334[168]; // [rsp+4B0h] [rbp-5F8h] BYREF
  char v335; // [rsp+558h] [rbp-550h]
  char v336; // [rsp+560h] [rbp-548h]
  __m256 v337; // [rsp+568h] [rbp-540h] BYREF
  __m256 v338; // [rsp+588h] [rbp-520h] BYREF
  __m256 v339; // [rsp+5A8h] [rbp-500h] BYREF
  __m256 v340; // [rsp+5C8h] [rbp-4E0h] BYREF
  __int128 v341; // [rsp+5E8h] [rbp-4C0h]
  __int128 v342; // [rsp+5F8h] [rbp-4B0h]
  __int128 v343; // [rsp+608h] [rbp-4A0h]
  __int128 v344; // [rsp+618h] [rbp-490h]
  __int128 v345; // [rsp+628h] [rbp-480h]
  __int128 v346; // [rsp+638h] [rbp-470h]
  __int128 v347; // [rsp+648h] [rbp-460h]
  __int64 v348; // [rsp+658h] [rbp-450h]
  char v349; // [rsp+660h] [rbp-448h]
  __m256i v350; // [rsp+668h] [rbp-440h] BYREF
  __int128 v351; // [rsp+688h] [rbp-420h]
  __int128 v352; // [rsp+698h] [rbp-410h]
  __int128 v353; // [rsp+6A8h] [rbp-400h]
  __int128 v354; // [rsp+6B8h] [rbp-3F0h]
  __int128 v355; // [rsp+6C8h] [rbp-3E0h]
  __int128 v356; // [rsp+6D8h] [rbp-3D0h]
  __int128 v357; // [rsp+6E8h] [rbp-3C0h]
  __int64 v358; // [rsp+6F8h] [rbp-3B0h]
  char v359; // [rsp+700h] [rbp-3A8h]
  __int64 v360; // [rsp+728h] [rbp-380h]
  __int64 v361; // [rsp+730h] [rbp-378h]
  __m256 v362; // [rsp+738h] [rbp-370h] BYREF
  __int128 v363; // [rsp+758h] [rbp-350h]
  __int128 v364; // [rsp+768h] [rbp-340h]
  __int128 v365; // [rsp+778h] [rbp-330h]
  __int128 v366; // [rsp+788h] [rbp-320h]
  __int128 v367; // [rsp+798h] [rbp-310h]
  __int128 v368; // [rsp+7A8h] [rbp-300h]
  __int128 v369; // [rsp+7B8h] [rbp-2F0h]
  __int64 v370; // [rsp+7C8h] [rbp-2E0h]
  char v371; // [rsp+7E8h] [rbp-2C0h]
  char v372[7]; // [rsp+7E9h] [rbp-2BFh]
  char v373; // [rsp+7F0h] [rbp-2B8h]
  __int128 v374; // [rsp+7F8h] [rbp-2B0h] BYREF
  __int128 v375; // [rsp+808h] [rbp-2A0h]
  __m256 v376; // [rsp+818h] [rbp-290h] BYREF
  __m256 v377; // [rsp+838h] [rbp-270h] BYREF
  _BYTE v378[64]; // [rsp+858h] [rbp-250h] BYREF
  __int128 v379; // [rsp+898h] [rbp-210h]
  __int128 v380; // [rsp+8A8h] [rbp-200h]
  __int128 v381; // [rsp+8B8h] [rbp-1F0h]
  __int128 v382; // [rsp+8C8h] [rbp-1E0h]
  __int128 v383; // [rsp+8D8h] [rbp-1D0h]
  __int64 v384; // [rsp+8E8h] [rbp-1C0h]
  unsigned __int8 v385; // [rsp+910h] [rbp-198h]
  __m256 v386; // [rsp+918h] [rbp-190h] BYREF
  char v387; // [rsp+938h] [rbp-170h]
  volatile signed __int32 *v388; // [rsp+948h] [rbp-160h] BYREF
  volatile signed __int32 *v389; // [rsp+950h] [rbp-158h]
  __m256i v390; // [rsp+958h] [rbp-150h] BYREF
  char v391; // [rsp+978h] [rbp-130h]
  __int64 v392; // [rsp+980h] [rbp-128h]

  v392 = -2i64;
  _R14 = a1;
  v8 = sub_7FF61F55F470(40i64);
  _EDX += 1808309246;
  v10 = (volatile signed __int32 *)(v8 + 8);
  LOBYTE(_EDX) = v4 ^ _EDX;
  BYTE1(_EDX) = __ROL1__(BYTE1(_EDX), 178);
  *(_QWORD *)(v8 + 8) = 0x100000001i64;
  _RCX = &unk_7FF61F98C5D0;
  __asm { rcl     edx, cl }
  *(_QWORD *)v8 = &unk_7FF61F98C5D0;
  *(_DWORD *)(v8 + 16) = *(_DWORD *)_R14;
  BYTE1(_EDX) = (unsigned int)(__int16)(v8 + 8) >> 24;
  __asm { rcr     dh, 2Ah }
  *(_BYTE *)(v8 + 20) = *(_BYTE *)(_R14 + 4);
  *(_OWORD *)(v8 + 24) = 0i64;
  v13 = *(_QWORD *)(_R14 + 16);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    v14 = *(_QWORD *)(_R14 + 16);
  }
  else
  {
    v14 = 0i64;
  }
  *(_QWORD *)(v8 + 24) = *(_QWORD *)(_R14 + 8);
  *(_QWORD *)(v8 + 32) = v14;
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v388 = (volatile signed __int32 *)(v8 + 16);
  v389 = (volatile signed __int32 *)v8;
  LOWORD(v10) = v8 + 8;
  if ( !_InterlockedDecrement(v10) )
  {
    LOBYTE(_R14) = v8 + 12;
    (**(void (__fastcall ***)(__int64))v8)(v8);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v8 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8i64))(v8);
  }
  _RBX = sub_7FF61F843530(a3);
  __asm { rcr     al, cl }
  v375 = 0i64;
  _BitScanForward(&_AX, a2);
  __asm { rcr     al, cl }
  v374 = 0i64;
  if ( _RBX >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(_RCX);
  v19 = 0x7FFFFFFFFFFFFFFEi64;
  if ( _RBX <= 7 )
  {
    *(_QWORD *)&v375 = _RBX;
    *((_QWORD *)&v375 + 1) = 7i64;
    sub_7FF61F871010(&v374, a3, 2 * _RBX);
    v22 = &v291[_RBX + 1072];
    goto LABEL_18;
  }
  v23 = _RBX | 7;
  if ( (_RBX | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_592;
  v24 = 10i64;
  if ( v23 >= 0xB )
    v24 = _RBX | 7;
  v19 = 2 * v24;
  if ( v23 < 0x7FF )
  {
    _R14 = sub_7FF61F55F470(v19 + 2);
    goto LABEL_17;
  }
  v15 = 0x7FFFFFFFFFFFFFECi64;
  if ( v23 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_592:
    sub_7FF61F21EF40(v19, v15);
  v25 = sub_7FF61F55F470(v19 + 41);
  _R14 = (v25 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
  *(_QWORD *)(_R14 - 8) = v25;
LABEL_17:
  *(_QWORD *)&v374 = _R14;
  *(_QWORD *)&v375 = _RBX;
  *((_QWORD *)&v375 + 1) = v24;
  sub_7FF61F871010(_R14, a3, 2 * _RBX);
  v22 = (_WORD *)(_R14 + 2 * _RBX);
LABEL_18:
  *v22 = 0;
  v26 = v375;
  if ( (unsigned __int64)v375 <= _RBX - 1 )
    sub_7FF61F24E1A0();
  if ( *((_QWORD *)&v375 + 1) < 8ui64 )
  {
    v27 = (unsigned __int16 *)&v374;
    if ( *((_WORD *)&v374 + _RBX - 1) )
      goto LABEL_27;
  }
  else
  {
    v27 = (unsigned __int16 *)v374;
    if ( *(_WORD *)(v374 + 2 * _RBX - 2) )
      goto LABEL_27;
  }
  *(_QWORD *)&v375 = v375 - 1;
  v27[v26 - 1] = 0;
  v26 = v375;
  if ( *((_QWORD *)&v375 + 1) < 8ui64 )
  {
    v27 = (unsigned __int16 *)&v374;
    if ( !(_QWORD)v375 )
    {
LABEL_32:
      v29 = -1;
      goto LABEL_36;
    }
  }
  else
  {
    v27 = (unsigned __int16 *)v374;
    if ( !(_QWORD)v375 )
      goto LABEL_32;
  }
LABEL_27:
  _RBX = (unsigned __int64)&v27[v26];
  _R14 = (unsigned __int64)v27;
  do
  {
    *(_WORD *)_R14 = sub_7FF61F842EE4(*v27++);
    _R14 += 2i64;
  }
  while ( v27 != (unsigned __int16 *)_RBX );
  if ( !(_QWORD)v375 )
    goto LABEL_32;
  if ( *((_QWORD *)&v375 + 1) < 8ui64 )
    v28 = &v374;
  else
    v28 = (__int128 *)v374;
  v29 = -1;
  v30 = 0i64;
  v20 = dword_7FF61F98C1C4;
  do
  {
    v31 = *((unsigned __int16 *)v28 + v30);
    v32 = dword_7FF61F98C1C4[(unsigned __int8)(v31 ^ v29)] ^ (v29 >> 8) ^ 0xFEA1C0DE;
    v21 = v31 >> 8;
    v29 = dword_7FF61F98C1C4[v21 ^ (unsigned __int8)v32] ^ (v32 >> 8) ^ 0xFEA1C0DE;
    ++v30;
  }
  while ( (_QWORD)v375 != v30 );
LABEL_36:
  sub_7FF61FC3F99A((__int64 **)&v388, (__int64)&v312, (__int64)v20, v21);
  v36 = v319;
  v328[64] = v319;
  if ( v319 )
  {
    *(_OWORD *)&v328[48] = v318;
    *(_OWORD *)&v328[32] = v317;
    *(_OWORD *)&v328[16] = v316;
    _EAX = (__int16)v291;
    BYTE1(_EAX) = ((unsigned __int16)((_RBX & v33 & ~(1 << (v35 & 0xF)) ^ (1 << (_R14 & 0xF))) & 0xFF7F) >> 8) ^ ((unsigned __int16)v291 >> 8);
    __asm { rcl     eax, 17h }
    *(_OWORD *)v328 = v315;
    *(_OWORD *)&v327[32] = v314;
    *(_OWORD *)&v327[16] = v313;
    *(_OWORD *)v327 = v312;
    v38 = *((_QWORD *)&v313 + 1);
    v360 = *((_QWORD *)&v313 + 1);
    if ( (v319 & 1) != 0 )
      goto LABEL_56;
    goto LABEL_45;
  }
  *(_QWORD *)v327 = &unk_7FF61F98AA68;
  v39 = (__int64 *)*((_QWORD *)&v313 + 1);
  v40 = (__int64 *)v313;
  *(_QWORD *)&v327[8] = *((_QWORD *)&v312 + 1);
  *(_OWORD *)&v327[16] = v313;
  v41 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v41 + 8) = 1;
  *(_DWORD *)(v41 + 16) = 1780122670;
  *(_WORD *)(v41 + 20) = 315;
  *(_QWORD *)v41 = &unk_7FF61F98AA70;
  *(_QWORD *)&v312 = v41;
  if ( v40 == v39 )
  {
    sub_7FF61F225570(&v327[8], v40, &v312);
  }
  else
  {
    *(_QWORD *)&v312 = 0i64;
    *v40 = v41;
    *(_QWORD *)&v327[16] += 8i64;
  }
  _CL = v312;
  if ( (_QWORD)v312 )
    (**(void (__fastcall ***)(_QWORD, __int64))v312)(v312, 1i64);
  v3 = *(_QWORD *)&v327[24];
  v27 = *(unsigned __int16 **)&v327[8];
  _RBX = *(_QWORD *)&v327[16];
  _AL = v42;
  __asm { rcr     al, 0 }
  memset(&v327[8], 0, 24);
  v38 = 0i64;
  if ( (v328[64] & 1) == 0 )
  {
LABEL_45:
    __asm { rcl     r14b, cl }
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    _R14 = (char)v27;
    __asm { rcl     r14b, cl }
    v47 = *(_QWORD **)&v327[8];
    if ( *(_QWORD *)&v327[8] )
    {
      v361 = (__int64)v27;
      v48 = *(_QWORD **)&v327[16];
      if ( *(_QWORD *)&v327[8] != *(_QWORD *)&v327[16] )
      {
        do
        {
          if ( *v47 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v47)(*v47, 1i64);
          ++v47;
        }
        while ( v47 != v48 );
        v47 = *(_QWORD **)&v327[8];
        v38 = *(_QWORD *)&v327[24];
      }
      v27 = (unsigned __int16 *)v361;
      if ( (unsigned __int64)(v38 - (_QWORD)v47) >= 0x1000 )
      {
        if ( (unsigned __int64)v47 - *(v47 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v47 = (_QWORD *)*(v47 - 1);
      }
      sub_7FF61F55F4AC(v47);
    }
  }
LABEL_56:
  if ( !v36 )
  {
LABEL_74:
    LOBYTE(v351) = 0;
    v350.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v350.m256i_i64[1] = (__int64)v27;
    v350.m256i_i64[2] = _RBX;
    v350.m256i_i64[3] = v3;
    v64 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v64 + 8) = 1;
    *(_DWORD *)(v64 + 16) = 1780122670;
    *(_WORD *)(v64 + 20) = 326;
    *(_QWORD *)v64 = &unk_7FF61F98AA70;
    *(_QWORD *)v327 = v64;
    if ( _RBX == v3 )
    {
      sub_7FF61F225570(&v350.m256i_u64[1], _RBX, v327);
    }
    else
    {
      *(_QWORD *)v327 = 0i64;
      *(_QWORD *)_RBX = v64;
      v350.m256i_i64[2] += 8i64;
    }
    if ( *(_QWORD *)v327 )
      (***(void (__fastcall ****)(_QWORD, __int64))v327)(*(_QWORD *)v327, 1i64);
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    *(_OWORD *)&v327[8] = *(_OWORD *)&v350.m256i_u64[1];
    *(_QWORD *)&v327[24] = v350.m256i_i64[3];
    v336 = 0;
    goto LABEL_80;
  }
  v49 = v360;
  sub_7FF61FC5B665((__int64 *)&v388, (__int64)&v362, v360, (__int64)&v312, (void *)0x58);
  v378[32] = v363;
  if ( !(_BYTE)v363 )
  {
    *(_QWORD *)v378 = &unk_7FF61F98AA68;
    v54 = *(__int64 **)&v362.m256_f32[6];
    v55 = *(__int64 **)&v362.m256_f32[4];
    *(_OWORD *)&v378[8] = *(_OWORD *)&v362.m256_f32[2];
    *(_QWORD *)&v378[24] = *(_QWORD *)&v362.m256_f32[6];
    v56 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v56 + 8) = 1;
    *(_DWORD *)(v56 + 16) = -1961207637;
    *(_WORD *)(v56 + 20) = 173;
    *(_QWORD *)v56 = &unk_7FF61F98AA70;
    *(_QWORD *)v362.m256_f32 = v56;
    if ( v55 == v54 )
    {
      sub_7FF61F225570(&v378[8], v55, &v362);
    }
    else
    {
      *(_QWORD *)v362.m256_f32 = 0i64;
      *v55 = v56;
      *(_QWORD *)&v378[16] += 8i64;
    }
    if ( *(_QWORD *)v362.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v362.m256_f32)(*(_QWORD *)v362.m256_f32, 1i64);
    v61 = *(__int64 **)&v378[24];
    v62 = *(__int64 **)&v378[16];
    v328[40] = 0;
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    *(_QWORD *)&v327[8] = *(_QWORD *)&v378[8];
    *(_QWORD *)&v327[16] = *(_QWORD *)&v378[16];
    *(_QWORD *)&v327[24] = *(_QWORD *)&v378[24];
    v63 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v63 + 8) = 1;
    *(_DWORD *)(v63 + 16) = 1780122670;
    *(_WORD *)(v63 + 20) = 316;
    *(_QWORD *)v63 = &unk_7FF61F98AA70;
    *(_QWORD *)&v312 = v63;
    if ( v62 == v61 )
    {
      sub_7FF61F225570(&v327[8], v62, &v312);
    }
    else
    {
      *(_QWORD *)&v312 = 0i64;
      *v62 = v63;
      *(_QWORD *)&v327[16] += 8i64;
    }
    if ( (_QWORD)v312 )
      (**(void (__fastcall ***)(_QWORD, __int64))v312)(v312, 1i64);
    v3 = *(_QWORD *)&v327[24];
    v27 = *(unsigned __int16 **)&v327[8];
    _RBX = *(_QWORD *)&v327[16];
    goto LABEL_74;
  }
  *(_OWORD *)&v327[32] = v314;
  v50 = v314;
  v321 = 0;
  sub_7FF61FC5B665((__int64 *)&v388, (__int64)&v340, v314 - 16, (__int64)v327, (void *)0x98);
  v311 = v341;
  if ( (_BYTE)v341 )
  {
    v51 = *(_OWORD *)v327;
    v52 = *(_OWORD *)&v327[16];
    __rdtsc();
    v351 = *(_OWORD *)&v327[32];
    v352 = *(_OWORD *)v328;
    v353 = *(_OWORD *)&v328[16];
    v354 = *(_OWORD *)&v328[32];
    __rdtsc();
    v355 = *(_OWORD *)&v328[48];
    v356 = *(_OWORD *)&v328[64];
    v357 = *(_OWORD *)&v328[80];
    v358 = *(_QWORD *)&v328[96];
    v359 = 1;
    *(_OWORD *)v350.m256i_i8 = v51;
    *(_OWORD *)&v350.m256i_u64[2] = v52;
    sub_7FF61F871010(&v308, &v350, 152i64);
    if ( v389 )
    {
      _InterlockedIncrement(v389 + 2);
      _RBX = (__int64)v389;
    }
    else
    {
      _RBX = 0i64;
    }
    v57 = v388;
    sub_7FF61F871010(&v327[24], &v308, 152i64);
    *(_QWORD *)&v327[16] = v50;
    v331 = 1;
    *(_DWORD *)v332 = v350.m256i_i32[0];
    *(_DWORD *)&v332[3] = *(__int32 *)((char *)v350.m256i_i32 + 3);
    LOBYTE(v333) = 1;
    v385 = 1;
    *(_OWORD *)v327 = 0i64;
    sub_7FF61F871010(&v378[16], &v327[16], 168i64);
  }
  else
  {
    v57 = (volatile signed __int32 *)&unk_7FF61F98AA68;
    *(_QWORD *)v310.m256_f32 = &unk_7FF61F98AA68;
    v58 = *(__int64 **)&v340.m256_f32[6];
    v59 = *(__int64 **)&v340.m256_f32[4];
    *(_OWORD *)&v310.m256_f32[2] = *(_OWORD *)&v340.m256_f32[2];
    *(_QWORD *)&v310.m256_f32[6] = *(_QWORD *)&v340.m256_f32[6];
    v60 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v60 + 8) = 1;
    *(_DWORD *)(v60 + 16) = -1961207637;
    *(_WORD *)(v60 + 20) = 173;
    *(_QWORD *)v60 = &unk_7FF61F98AA70;
    *(_QWORD *)v340.m256_f32 = v60;
    if ( v59 == v58 )
    {
      sub_7FF61F225570(&v310.m256_f32[2], v59, &v340);
    }
    else
    {
      *(_QWORD *)v340.m256_f32 = 0i64;
      *v59 = v60;
      *(_QWORD *)&v310.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v340.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v340.m256_f32)(*(_QWORD *)v340.m256_f32, 1i64);
    v260 = *(__int64 **)&v310.m256_f32[6];
    v261 = *(__int64 **)&v310.m256_f32[4];
    v359 = 0;
    v350.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    *(_OWORD *)&v350.m256i_u64[1] = *(_OWORD *)&v310.m256_f32[2];
    v350.m256i_i64[3] = *(_QWORD *)&v310.m256_f32[6];
    v262 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v262 + 8) = 1;
    *(_DWORD *)(v262 + 16) = 1780122670;
    *(_WORD *)(v262 + 20) = 35;
    *(_QWORD *)v262 = &unk_7FF61F98AA70;
    *(_QWORD *)v327 = v262;
    if ( v261 == v260 )
    {
      sub_7FF61F225570(&v350.m256i_u64[1], v261, v327);
    }
    else
    {
      *(_QWORD *)v327 = 0i64;
      *v261 = v262;
      v350.m256i_i64[2] += 8i64;
    }
    if ( *(_QWORD *)v327 )
      (***(void (__fastcall ****)(_QWORD, __int64))v327)(*(_QWORD *)v327, 1i64);
    _RBX = v350.m256i_i64[1];
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    LOBYTE(v333) = 0;
    v385 = 0;
    memset(&v327[8], 0, 24);
    *(_OWORD *)&v378[16] = *(_OWORD *)&v350.m256i_u64[2];
  }
  *(_QWORD *)v378 = v57;
  *(_QWORD *)&v378[8] = _RBX;
  sub_7FF61F2261C0(v327);
  v263 = v385;
  if ( v385 )
  {
    v264 = *(_QWORD *)v378;
    _RBX = *(_QWORD *)&v378[8];
    *(_OWORD *)v378 = 0i64;
    sub_7FF61F871010(&v362, &v378[16], 168i64);
    sub_7FF61F2261C0(v378);
    if ( v321 == 1 )
    {
      if ( _RBX )
      {
        _InterlockedIncrement((volatile signed __int32 *)(_RBX + 8));
        LOBYTE(v57) = -71;
      }
      *(_QWORD *)&v312 = v264;
      _R14 = (_BYTE)v57 - 24;
      __asm { rcr     r14b, cl }
      v57 = (volatile signed __int32 *)*((_QWORD *)&v312 + 1);
      *((_QWORD *)&v312 + 1) = _RBX;
      if ( v57 )
      {
        if ( !_InterlockedDecrement(v57 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v57)(v57);
          if ( !_InterlockedDecrement(v57 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 8i64))(v57);
        }
      }
      sub_7FF61F871010(&v313, &v362, 168i64);
      if ( !_RBX )
        goto LABEL_508;
    }
    else
    {
      v312 = 0i64;
      if ( _RBX )
        _InterlockedIncrement((volatile signed __int32 *)(_RBX + 8));
      *(_QWORD *)&v312 = v264;
      *((_QWORD *)&v312 + 1) = _RBX;
      sub_7FF61F871010(&v313, &v362, 168i64);
      v321 = 1;
      if ( !_RBX )
      {
LABEL_508:
        *(_OWORD *)v350.m256i_i8 = v312;
        v312 = 0i64;
        sub_7FF61F871010(&v350.m256i_u64[2], &v313, 168i64);
        if ( v321 != 1 )
          goto LABEL_518;
        goto LABEL_514;
      }
    }
    if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 8)) )
    {
      (**(void (__fastcall ***)(__int64))_RBX)(_RBX);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)_RBX + 8i64))(_RBX);
    }
    goto LABEL_508;
  }
  v268 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v268 + 8) = 1;
  *(_DWORD *)(v268 + 16) = 1780122670;
  *(_WORD *)(v268 + 20) = 327;
  *(_QWORD *)v268 = &unk_7FF61F98AA70;
  *(_QWORD *)v327 = v268;
  if ( *(_QWORD *)&v378[16] == *(_QWORD *)&v378[24] )
  {
    sub_7FF61F225570(&v378[8], *(_QWORD *)&v378[16], v327);
  }
  else
  {
    *(_QWORD *)v327 = 0i64;
    **(_QWORD **)&v378[16] = v268;
    *(_QWORD *)&v378[16] += 8i64;
  }
  if ( *(_QWORD *)v327 )
    (***(void (__fastcall ****)(_QWORD, __int64))v327)(*(_QWORD *)v327, 1i64);
  v269 = *(_QWORD *)&v378[24];
  v270 = *(_OWORD *)&v378[8];
  memset(&v378[8], 0, 24);
  *(_QWORD *)v327 = &unk_7FF61F98AA68;
  *(_OWORD *)&v327[8] = v270;
  *(_QWORD *)&v327[24] = v269;
  v336 = 0;
  sub_7FF61F2261C0(v378);
  if ( v321 == 1 )
  {
LABEL_514:
    _RBX = *((_QWORD *)&v312 + 1);
    if ( *((_QWORD *)&v312 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v312 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(__int64))_RBX)(_RBX);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 12)) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)_RBX + 8i64))(_RBX);
      }
    }
  }
LABEL_518:
  if ( !(_BYTE)v263 )
    goto LABEL_577;
  v49 += 32i64;
  v321 = 0;
  sub_7FF61FC5B665((__int64 *)&v388, (__int64)&v386, v49 - 16, (__int64)&v362, (void *)0x98);
  v391 = v387;
  if ( v387 )
  {
    v341 = v363;
    v342 = v364;
    v343 = v365;
    v344 = v366;
    v345 = v367;
    v346 = v368;
    v271 = v369;
    __rdtsc();
    v347 = v271;
    v348 = v370;
    v349 = 1;
    v340 = v362;
    sub_7FF61F871010(&v306, &v340, 152i64);
    if ( v389 )
    {
      _InterlockedIncrement(v389 + 2);
      v272 = v389;
    }
    else
    {
      v272 = 0i64;
    }
    _RBX = (__int64)v388;
    sub_7FF61F871010(&v362.m256_f32[6], &v306, 152i64);
    *(_QWORD *)&v362.m256_f32[4] = v49;
    v371 = 1;
    *(float *)v372 = v340.m256_f32[0];
    *(float *)&v372[3] = *(float *)((char *)v340.m256_f32 + 3);
    v373 = 1;
    v385 = 1;
    *(_OWORD *)v362.m256_f32 = 0i64;
    sub_7FF61F871010(&v378[16], &v362.m256_f32[4], 168i64);
  }
  else
  {
    _RBX = (__int64)&unk_7FF61F98AA68;
    v390.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v273 = *(__int64 **)&v386.m256_f32[6];
    v274 = *(__int64 **)&v386.m256_f32[4];
    *(_OWORD *)&v390.m256i_u64[1] = *(_OWORD *)&v386.m256_f32[2];
    v390.m256i_i64[3] = *(_QWORD *)&v386.m256_f32[6];
    v275 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v275 + 8) = 1;
    _R14 = (unsigned __int16)v57 ^ (1 << (v276 & 0xF));
    *(_DWORD *)(v275 + 16) = -1961207637;
    *(_WORD *)(v275 + 20) = 173;
    __asm { rcr     r14w, 0B7h }
    *(_QWORD *)v275 = &unk_7FF61F98AA70;
    *(_QWORD *)v386.m256_f32 = v275;
    if ( v274 == v273 )
    {
      sub_7FF61F225570(&v390.m256i_u64[1], v274, &v386);
    }
    else
    {
      *(_QWORD *)v386.m256_f32 = 0i64;
      *v274 = v275;
      v390.m256i_i64[2] += 8i64;
    }
    if ( *(_QWORD *)v386.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v386.m256_f32)(*(_QWORD *)v386.m256_f32, 1i64);
    v263 = v390.m256i_i64[3];
    v278 = (__int64 *)v390.m256i_i64[2];
    v349 = 0;
    *(_QWORD *)v340.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v340.m256_f32[2] = *(_OWORD *)&v390.m256i_u64[1];
    *(_QWORD *)&v340.m256_f32[6] = v390.m256i_i64[3];
    v279 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v279 + 8) = 1;
    *(_DWORD *)(v279 + 16) = 1780122670;
    *(_WORD *)(v279 + 20) = 35;
    *(_QWORD *)v279 = &unk_7FF61F98AA70;
    *(_QWORD *)v362.m256_f32 = v279;
    if ( v278 == (__int64 *)v263 )
    {
      sub_7FF61F225570(&v340.m256_f32[2], v278, &v362);
    }
    else
    {
      *(_QWORD *)v362.m256_f32 = 0i64;
      *v278 = v279;
      *(_QWORD *)&v340.m256_f32[4] += 8i64;
    }
    if ( *(_QWORD *)v362.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v362.m256_f32)(*(_QWORD *)v362.m256_f32, 1i64);
    v272 = *(volatile signed __int32 **)&v340.m256_f32[2];
    *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AA68;
    v373 = 0;
    v385 = 0;
    memset(&v362.m256_f32[2], 0, 24);
    *(_OWORD *)&v378[16] = *(_OWORD *)&v340.m256_f32[4];
  }
  *(_QWORD *)v378 = _RBX;
  *(_QWORD *)&v378[8] = v272;
  sub_7FF61F2261C0(&v362);
  v280 = v385;
  if ( v385 )
  {
    _RBX = *(_QWORD *)v378;
    v281 = *(volatile signed __int32 **)&v378[8];
    *(_OWORD *)v378 = 0i64;
    sub_7FF61F871010(&v310, &v378[16], 168i64);
    sub_7FF61F2261C0(v378);
    if ( v321 == 1 )
    {
      if ( v281 )
        _InterlockedIncrement(v281 + 2);
      *(_QWORD *)&v312 = _RBX;
      _RBX = *((_QWORD *)&v312 + 1);
      *((_QWORD *)&v312 + 1) = v281;
      if ( _RBX )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 8)) )
        {
          (**(void (__fastcall ***)(__int64))_RBX)(_RBX);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 12)) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)_RBX + 8i64))(_RBX);
        }
      }
      sub_7FF61F871010(&v313, &v310, 168i64);
    }
    else
    {
      v312 = 0i64;
      if ( v281 )
        _InterlockedIncrement(v281 + 2);
      *(_QWORD *)&v312 = _RBX;
      *((_QWORD *)&v312 + 1) = v281;
      sub_7FF61F871010(&v313, &v310, 168i64);
      v321 = 1;
    }
    if ( v281 )
    {
      if ( !_InterlockedDecrement(v281 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v281)(v281);
        if ( !_InterlockedDecrement(v281 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v281 + 8i64))(v281);
      }
    }
    v272 = (volatile signed __int32 *)*((_QWORD *)&v312 + 1);
    v263 = v312;
    v312 = 0i64;
    sub_7FF61F871010(&v308, &v313, 168i64);
    if ( v321 != 1 )
      goto LABEL_563;
  }
  else
  {
    v282 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v282 + 8) = 1;
    *(_DWORD *)(v282 + 16) = 1780122670;
    *(_WORD *)(v282 + 20) = 328;
    *(_QWORD *)v282 = &unk_7FF61F98AA70;
    *(_QWORD *)v362.m256_f32 = v282;
    if ( *(_QWORD *)&v378[16] == *(_QWORD *)&v378[24] )
    {
      sub_7FF61F225570(&v378[8], *(_QWORD *)&v378[16], &v362);
    }
    else
    {
      *(_QWORD *)v362.m256_f32 = 0i64;
      **(_QWORD **)&v378[16] = v282;
      *(_QWORD *)&v378[16] += 8i64;
    }
    if ( *(_QWORD *)v362.m256_f32 )
    {
      v283 = **(void (__fastcall ****)(_QWORD, __int64))v362.m256_f32;
      LOWORD(v283) = **(_QWORD **)v362.m256_f32;
      (*v283)(*(_QWORD *)v362.m256_f32, 1i64);
    }
    v284 = *(_QWORD *)&v378[24];
    v285 = *(_OWORD *)&v378[8];
    memset(&v378[8], 0, 24);
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    *(_OWORD *)&v327[8] = v285;
    *(_QWORD *)&v327[24] = v284;
    v336 = 0;
    sub_7FF61F2261C0(v378);
    if ( v321 != 1 )
      goto LABEL_563;
  }
  _RBX = *((_QWORD *)&v312 + 1);
  if ( *((_QWORD *)&v312 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v312 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(__int64))_RBX)(_RBX);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)_RBX + 8i64))(_RBX);
    }
  }
LABEL_563:
  if ( v280 )
  {
    if ( v350.m256i_i64[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v350.m256i_i64[1] + 8));
      _RBX = v350.m256i_i64[1];
    }
    else
    {
      _RBX = 0i64;
    }
    v286 = v350.m256i_i64[0];
    sub_7FF61F871010(&v312, &v350.m256i_u64[2], 168i64);
    if ( v272 )
      _InterlockedIncrement(v272 + 2);
    sub_7FF61F871010(v334, &v308, 168i64);
    *(_QWORD *)v327 = v286;
    *(_QWORD *)&v327[8] = _RBX;
    sub_7FF61F871010(&v327[16], &v312, 168i64);
    *(_QWORD *)&v333 = v263;
    *((_QWORD *)&v333 + 1) = v272;
    v335 = 0;
    v336 = 1;
    if ( v272 )
    {
      if ( !_InterlockedDecrement(v272 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v272)(v272);
        if ( !_InterlockedDecrement(v272 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v272 + 8i64))(v272);
      }
    }
  }
  v287 = (volatile signed __int32 *)v350.m256i_i64[1];
  if ( v350.m256i_i64[1] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v350.m256i_i64[1] + 8)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v287)(v287);
      if ( !_InterlockedDecrement(v287 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v287 + 8i64))(v287);
    }
  }
LABEL_577:
  if ( (v336 & 1) == 0 )
  {
LABEL_80:
    if ( v389 )
    {
      _InterlockedIncrement(v389 + 2);
      v49 = (unsigned __int64)v388;
      v65 = v389;
      v66 = 1;
      if ( v389 )
      {
        _InterlockedIncrement(v389 + 2);
        v67 = (__int64 *)v388;
        _RBX = (__int64)v389;
        v288 = 0i64;
        if ( v389 )
        {
          _InterlockedIncrement(v389 + 2);
          v66 = 0;
        }
        else
        {
          _RBX = 0i64;
        }
        v68 = 0;
      }
      else
      {
        _RBX = 0i64;
        v67 = (__int64 *)v388;
        v65 = 0i64;
        v68 = 1;
      }
    }
    else
    {
      v67 = (__int64 *)v388;
      v66 = 1;
      _RBX = 0i64;
      v65 = 0i64;
      v49 = (unsigned __int64)v388;
      v68 = 1;
    }
    *(_QWORD *)&v288 = v67;
    *((_QWORD *)&v288 + 1) = _RBX;
    v289 = 0i64;
    sub_7FF61F871010(&v290, v378, 152i64);
    v292 = 0;
    *(_DWORD *)v293 = v350.m256i_i32[0];
    *(_DWORD *)&v293[3] = *(__int32 *)((char *)v350.m256i_i32 + 3);
    v294 = 0i64;
    if ( !v68 )
      _InterlockedIncrement(v65 + 2);
    *(_QWORD *)&v294 = v49;
    *((_QWORD *)&v294 + 1) = v65;
    v295 = 0i64;
    sub_7FF61F871010(&v296, &v312, 152i64);
    v297 = 0;
    *(float *)v298 = v362.m256_f32[0];
    *(float *)&v298[3] = *(float *)((char *)v362.m256_f32 + 3);
    v299 = 0;
    if ( !v66 && !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 8)) )
    {
      (**(void (__fastcall ***)(__int64))_RBX)(_RBX);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(_RBX + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)_RBX + 8i64))(_RBX);
    }
    if ( !v68 && !_InterlockedDecrement(v65 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v65)(v65);
      if ( !_InterlockedDecrement(v65 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 8i64))(v65);
    }
    v69 = *((_QWORD *)&v288 + 1);
    goto LABEL_99;
  }
  v69 = *(_QWORD *)&v327[8];
  v288 = *(_OWORD *)v327;
  *(_OWORD *)v327 = 0i64;
  sub_7FF61F871010(&v289, &v327[16], 168i64);
  v294 = v333;
  v333 = 0i64;
  sub_7FF61F871010(&v295, v334, 168i64);
  v299 = v335;
LABEL_99:
  sub_7FF61F225F60(v327);
  *(_OWORD *)v327 = 0i64;
  if ( v69 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v69 + 8));
    v70 = *((_QWORD *)&v288 + 1);
  }
  else
  {
    v70 = 0i64;
  }
  *(_QWORD *)v327 = v288;
  *(_QWORD *)&v327[8] = v70;
  sub_7FF61F871010(&v327[16], &v289, 168i64);
  v312 = 0i64;
  if ( *((_QWORD *)&v294 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v294 + 1) + 8i64));
    v71 = *((_QWORD *)&v294 + 1);
  }
  else
  {
    v71 = 0i64;
  }
  *(_QWORD *)&v312 = v294;
  *((_QWORD *)&v312 + 1) = v71;
  sub_7FF61F871010(&v313, &v295, 168i64);
  v323 = a2 + 16;
  while ( 1 )
  {
    if ( !v331 )
    {
      v76 = 1;
      if ( !v320 || *(_QWORD *)&v327[16] == (_QWORD)v313 )
        goto LABEL_450;
      LOBYTE(v341) = 0;
      memset(&v390, 0, 24);
      v390.m256i_i64[3] = 7i64;
      goto LABEL_178;
    }
    if ( *(_QWORD *)&v327[16] == (_QWORD)v313 )
      break;
    LOBYTE(v341) = 0;
    __asm { rcr     bl, cl }
    LOBYTE(v351) = 0;
    v75 = (void *)*(unsigned __int16 *)&v328[64];
    if ( *(unsigned __int16 *)&v328[64] <= 1ui64 )
    {
      memset(&v310, 0, 24);
      *(_QWORD *)&v310.m256_f32[6] = 7i64;
LABEL_120:
      v311 = 1;
      v309 = 1;
LABEL_121:
      v308 = v310;
      *(_QWORD *)&v310.m256_f32[4] = 0i64;
      *(_QWORD *)&v310.m256_f32[6] = 7i64;
      LOWORD(v310.m256_f32[0]) = 0;
      goto LABEL_122;
    }
    v77 = *(_QWORD *)&v328[72];
    LODWORD(v49) = *(unsigned __int16 *)&v328[64] >> 1;
    memset(&v386, 0, 24);
    *(_QWORD *)&v386.m256_f32[6] = 7i64;
    if ( *(_WORD *)&v328[64] <= 0xFu )
    {
      *(_QWORD *)&v386.m256_f32[4] = *(unsigned __int16 *)&v328[64] >> 1;
      v49 = (unsigned int)(2 * v49);
      sub_7FF61F8716B0(&v386, 0i64);
      *(_WORD *)((char *)v386.m256_f32 + v49) = 0;
    }
    else
    {
      sub_7FF61F220190(
        (unsigned int)&v386,
        *(unsigned __int16 *)&v328[64] >> 1,
        v73,
        *(unsigned __int16 *)&v328[64] >> 1,
        0);
    }
    v78 = &v386;
    if ( *(_QWORD *)&v386.m256_f32[6] >= 8ui64 )
      v78 = *(__m256 **)v386.m256_f32;
    sub_7FF61FC5B665((__int64 *)v327, (__int64)&v362, v77, (__int64)v78, v75);
    v378[32] = v363;
    if ( (_BYTE)v363 )
    {
      v310 = v386;
      goto LABEL_120;
    }
    *(_QWORD *)v378 = &unk_7FF61F98AA68;
    v90 = *(__int64 **)&v362.m256_f32[6];
    v91 = *(__int64 **)&v362.m256_f32[4];
    *(_OWORD *)&v378[8] = *(_OWORD *)&v362.m256_f32[2];
    *(_QWORD *)&v378[24] = *(_QWORD *)&v362.m256_f32[6];
    v92 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v92 + 8) = 1;
    *(_DWORD *)(v92 + 16) = 1780122670;
    __asm { rcr     cx, 3Ah }
    *(_WORD *)(v92 + 20) = 229;
    *(_QWORD *)v92 = &unk_7FF61F98AA70;
    *(_QWORD *)v362.m256_f32 = v92;
    if ( v91 == v90 )
    {
      sub_7FF61F225570(&v378[8], v91, &v362);
    }
    else
    {
      *(_QWORD *)v362.m256_f32 = 0i64;
      *v91 = v92;
      *(_QWORD *)&v378[16] += 8i64;
    }
    if ( *(_QWORD *)v362.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v362.m256_f32)(*(_QWORD *)v362.m256_f32, 1i64);
    v100 = *(_QWORD *)&v378[24];
    v101 = *(_QWORD *)&v378[8];
    _RDX = *(_QWORD *)&v378[16];
    *(_QWORD *)v310.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v310.m256_f32[2] = *(_OWORD *)&v378[8];
    *(_QWORD *)&v310.m256_f32[6] = *(_QWORD *)&v378[24];
    v311 = 0;
    _R8 = v29 | 0x3C;
    __asm { rcr     r8b, 20h }
    if ( *(_QWORD *)&v386.m256_f32[6] <= 7ui64 )
    {
      v309 = 0;
    }
    else
    {
      _RCX = *(_QWORD *)v386.m256_f32;
      BYTE1(_RDX) = v378[16];
      LOBYTE(_RDX) = v378[17];
      __asm { rcl     edx, cl }
      if ( (unsigned __int64)(2i64 * *(_QWORD *)&v386.m256_f32[6] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(*(_QWORD *)v386.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v386.m256_f32 - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(*(_QWORD *)v386.m256_f32 - 8i64);
      }
      sub_7FF61F55F4AC(_RCX);
      v309 = v311;
      if ( (v311 & 1) != 0 )
        goto LABEL_121;
      v100 = *(_QWORD *)&v310.m256_f32[6];
      _RDX = *(_QWORD *)&v310.m256_f32[4];
      v101 = *(_QWORD *)&v310.m256_f32[2];
    }
    *(_QWORD *)v308.m256_f32 = &unk_7FF61F98AA68;
    memset(&v310.m256_f32[2], 0, 24);
    *(_QWORD *)&v308.m256_f32[2] = v101;
    *(_QWORD *)&v308.m256_f32[4] = _RDX;
    *(_QWORD *)&v308.m256_f32[6] = v100;
LABEL_122:
    sub_7FF61F216950(&v310);
    v79 = v309;
    if ( v309 )
    {
      v377 = v308;
      *(_QWORD *)&v308.m256_f32[4] = 0i64;
      *(_QWORD *)&v308.m256_f32[6] = 7i64;
      LOWORD(v308.m256_f32[0]) = 0;
      _AL = sub_7FF61F216950(&v308);
      if ( (_BYTE)v351 == 1 )
      {
        v84 = &v377;
        if ( *(_QWORD *)&v377.m256_f32[6] >= 8ui64 )
        {
          v84 = *(__m256 **)v377.m256_f32;
          __asm { rcl     al, cl }
        }
        v86 = *(_QWORD *)&v377.m256_f32[4];
        if ( v350.m256i_i64[3] >= *(_QWORD *)&v377.m256_f32[4] )
        {
          v49 = (unsigned __int64)&v350;
          if ( v350.m256i_i64[3] >= 8ui64 )
            v49 = v350.m256i_i64[0];
          v350.m256i_i64[2] = *(_QWORD *)&v377.m256_f32[4];
          sub_7FF61F871010(v49, v84, 2i64 * *(_QWORD *)&v377.m256_f32[4]);
          *(_WORD *)(v49 + 2 * v86) = 0;
        }
        else
        {
          sub_7FF61F226710(&v350, *(_QWORD *)&v377.m256_f32[4], v83, v84);
        }
      }
      else
      {
        memset(&v350, 0, sizeof(v350));
        v88 = &v377;
        if ( *(_QWORD *)&v377.m256_f32[6] >= 8ui64 )
          v88 = *(__m256 **)v377.m256_f32;
        v89 = *(_QWORD *)&v377.m256_f32[4];
        if ( *(_QWORD *)&v377.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20(_RCX);
        if ( *(_QWORD *)&v377.m256_f32[4] > 7ui64 )
        {
          v96 = *(_QWORD *)&v377.m256_f32[4] | 7i64;
          v97 = 0x7FFFFFFFFFFFFFFEi64;
          if ( (*(_QWORD *)&v377.m256_f32[4] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_589;
          v49 = 10i64;
          if ( v96 >= 0xB )
            v49 = *(_QWORD *)&v377.m256_f32[4] | 7i64;
          v97 = 2 * v49;
          if ( v96 < 0x7FF )
          {
            v99 = sub_7FF61F55F470(v97 + 2);
          }
          else
          {
            v81 = 0x7FFFFFFFFFFFFFECi64;
            if ( v96 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_589:
              sub_7FF61F21EF40(v97, v81);
            v98 = sub_7FF61F55F470(v97 + 41);
            v99 = (v98 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
            *(_QWORD *)(v99 - 8) = v98;
          }
          v350.m256i_i64[0] = v99;
          v350.m256i_i64[2] = v89;
          v350.m256i_i64[3] = v49;
          sub_7FF61F871010(v99, v88, 2 * v89 + 2);
        }
        else
        {
          v350.m256i_i64[2] = *(_QWORD *)&v377.m256_f32[4];
          v350.m256i_i64[3] = 7i64;
          *(_OWORD *)v350.m256i_i8 = *(_OWORD *)v88->m256_f32;
        }
        LOBYTE(v351) = 1;
      }
      if ( *(_QWORD *)&v377.m256_f32[6] >= 8ui64 )
      {
        v106 = *(_QWORD *)v377.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v377.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v377.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v377.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v106 = *(_QWORD *)(*(_QWORD *)v377.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v106);
      }
      v300 = v350.m256i_i64[1];
      v360 = v350.m256i_i64[0];
      v361 = v350.m256i_i64[3];
      v322 = v350.m256i_i64[2];
      v350.m256i_i64[2] = 0i64;
      v350.m256i_i64[3] = 7i64;
      v350.m256i_i16[0] = 0;
      if ( (_BYTE)v351 == 1 )
      {
LABEL_171:
        if ( v350.m256i_i64[3] >= 8ui64 )
        {
          v107 = v350.m256i_i64[0];
          if ( (unsigned __int64)(2 * v350.m256i_i64[3] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v350.m256i_i64[0] - 8 - *(_QWORD *)(v350.m256i_i64[0] - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v107 = *(_QWORD *)(v350.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(v107);
        }
      }
    }
    else
    {
      v87 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v87 + 8) = 1;
      *(_DWORD *)(v87 + 16) = 1780122670;
      *(_WORD *)(v87 + 20) = 157;
      *(_QWORD *)v87 = &unk_7FF61F98AA70;
      *(_QWORD *)v378 = v87;
      if ( *(_QWORD *)&v308.m256_f32[4] == *(_QWORD *)&v308.m256_f32[6] )
      {
        sub_7FF61F225570(&v308.m256_f32[2], *(_QWORD *)&v308.m256_f32[4], v378);
      }
      else
      {
        *(_QWORD *)v378 = 0i64;
        **(_QWORD **)&v308.m256_f32[4] = v87;
        *(_QWORD *)&v308.m256_f32[4] += 8i64;
      }
      if ( *(_QWORD *)v378 )
        (***(void (__fastcall ****)(_QWORD, __int64))v378)(*(_QWORD *)v378, 1i64);
      v94 = *(_QWORD *)&v308.m256_f32[6];
      v95 = *(_OWORD *)&v308.m256_f32[2];
      memset(&v308.m256_f32[2], 0, 24);
      v390.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
      *(_OWORD *)&v390.m256i_u64[1] = v95;
      v390.m256i_i64[3] = v94;
      v391 = 0;
      sub_7FF61F216950(&v308);
      if ( (_BYTE)v351 == 1 )
        goto LABEL_171;
    }
    if ( v79 )
    {
      v390.m256i_i64[0] = v360;
      v390.m256i_i64[1] = v300;
      v390.m256i_i64[2] = v322;
      v390.m256i_i64[3] = v361;
      v360 &= 0xFFFFFFFFFFFF0000ui64;
      v361 = 7i64;
      v322 = 0i64;
LABEL_178:
      v391 = 1;
      v307 = 1;
LABEL_179:
      v306 = (__m256)v390;
      v390.m256i_i64[2] = 0i64;
      v390.m256i_i64[3] = 7i64;
      v390.m256i_i16[0] = 0;
      goto LABEL_180;
    }
    v307 = v391;
    if ( (v391 & 1) != 0 )
      goto LABEL_179;
    *(_QWORD *)v306.m256_f32 = &unk_7FF61F98AA68;
    v122 = v390.m256i_i64[3];
    v123 = *(_OWORD *)&v390.m256i_u64[1];
    memset(&v390.m256i_u64[1], 0, 24);
    *(_OWORD *)&v306.m256_f32[2] = v123;
    *(_QWORD *)&v306.m256_f32[6] = v122;
LABEL_180:
    sub_7FF61F216950(&v390);
    v108 = v307;
    if ( v307 )
    {
      v376 = v306;
      *(_QWORD *)&v306.m256_f32[4] = 0i64;
      *(_QWORD *)&v306.m256_f32[6] = 7i64;
      LOWORD(v306.m256_f32[0]) = 0;
      sub_7FF61F216950(&v306);
      if ( (_BYTE)v341 == 1 )
      {
        v112 = &v376;
        if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
          v112 = *(__m256 **)v376.m256_f32;
        v113 = *(_QWORD *)&v376.m256_f32[4];
        if ( *(_QWORD *)&v340.m256_f32[6] >= *(_QWORD *)&v376.m256_f32[4] )
        {
          v126 = &v340;
          if ( *(_QWORD *)&v340.m256_f32[6] >= 8ui64 )
            v126 = *(__m256 **)v340.m256_f32;
          *(_QWORD *)&v340.m256_f32[4] = *(_QWORD *)&v376.m256_f32[4];
          sub_7FF61F871010(v126, v112, 2i64 * *(_QWORD *)&v376.m256_f32[4]);
          *((_WORD *)v126->m256_f32 + v113) = 0;
        }
        else
        {
          sub_7FF61F226710(&v340, *(_QWORD *)&v376.m256_f32[4], v111, v112);
        }
      }
      else
      {
        memset(&v340, 0, sizeof(v340));
        v124 = &v376;
        if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
          v124 = *(__m256 **)v376.m256_f32;
        v125 = *(_QWORD *)&v376.m256_f32[4];
        if ( *(_QWORD *)&v376.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20(v110);
        if ( *(_QWORD *)&v376.m256_f32[4] > 7ui64 )
        {
          v127 = *(_QWORD *)&v376.m256_f32[4] | 7i64;
          v128 = 0x7FFFFFFFFFFFFFFEi64;
          if ( (*(_QWORD *)&v376.m256_f32[4] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_581;
          v129 = 10i64;
          if ( v127 >= 0xB )
            v129 = *(_QWORD *)&v376.m256_f32[4] | 7i64;
          v128 = 2 * v129;
          if ( v127 < 0x7FF )
          {
            v131 = sub_7FF61F55F470(v128 + 2);
          }
          else
          {
            v109 = 0x7FFFFFFFFFFFFFECi64;
            if ( v127 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_581:
              sub_7FF61F21EF40(v128, v109);
            v130 = sub_7FF61F55F470(v128 + 41);
            v131 = (v130 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
            *(_QWORD *)(v131 - 8) = v130;
          }
          *(_QWORD *)v340.m256_f32 = v131;
          *(_QWORD *)&v340.m256_f32[4] = v125;
          *(_QWORD *)&v340.m256_f32[6] = v129;
          sub_7FF61F871010(v131, v124, 2 * v125 + 2);
        }
        else
        {
          *(_QWORD *)&v340.m256_f32[4] = *(_QWORD *)&v376.m256_f32[4];
          *(_QWORD *)&v340.m256_f32[6] = 7i64;
          *(_OWORD *)v340.m256_f32 = *(_OWORD *)v124->m256_f32;
        }
        LOBYTE(v341) = 1;
      }
      if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
      {
        v132 = *(_QWORD *)v376.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v376.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v376.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v376.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v132 = *(_QWORD *)(*(_QWORD *)v376.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v132);
      }
      v338 = v340;
      *(_QWORD *)&v340.m256_f32[4] = 0i64;
      *(_QWORD *)&v340.m256_f32[6] = 7i64;
      LOWORD(v340.m256_f32[0]) = 0;
      if ( (_BYTE)v341 == 1 )
      {
LABEL_215:
        if ( *(_QWORD *)&v340.m256_f32[6] >= 8ui64 )
        {
          v133 = *(_QWORD *)v340.m256_f32;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v340.m256_f32[6] + 2) >= 0x1000 )
          {
            _RCX = *(_QWORD *)v340.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v340.m256_f32 - 8i64);
            if ( _RCX >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            __asm
            {
              rcl     ecx, cl
              rcr     rcx, cl
            }
            v133 = *(_QWORD *)(*(_QWORD *)v340.m256_f32 - 8i64);
          }
          sub_7FF61F55F4AC(v133);
        }
      }
    }
    else
    {
      v114 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v114 + 8) = 1;
      *(_DWORD *)(v114 + 16) = 1780122670;
      *(_WORD *)(v114 + 20) = 265;
      *(_QWORD *)v114 = &unk_7FF61F98AA70;
      LOBYTE(v362.m256_f32[2]) = 32;
      *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AEF0;
      LOBYTE(v362.m256_f32[4]) = 1;
      *(_QWORD *)&v362.m256_f32[6] = v114;
      sub_7FF61F251370(v378, &v306, &v362);
      v115 = *(_OWORD *)&v378[8];
      _CX = v116 ^ (1 << (v49 & 0xF));
      __asm { rcr     cl, cl }
      v118 = *(_OWORD *)&v378[24];
      memset(&v378[8], 0, 32);
      *(_OWORD *)(a2 + 8) = v115;
      *(_OWORD *)(a2 + 24) = v118;
      *(_QWORD *)a2 = &unk_7FF61F98AF00;
      *(_BYTE *)(a2 + 184) = 0;
      _AL = (char)v291 >> 5;
      LOBYTE(_CX) = v120;
      __asm { rcr     al, cl }
      *(_QWORD *)v378 = &unk_7FF61F98AA68;
      *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v362.m256_f32[6] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v362.m256_f32[6])(*(_QWORD *)&v362.m256_f32[6], 1i64);
      sub_7FF61F216950(&v306);
      if ( (_BYTE)v341 == 1 )
        goto LABEL_215;
    }
    if ( !v108 )
      goto LABEL_448;
    _R14 = &v338;
    if ( *(_QWORD *)&v338.m256_f32[6] >= 8ui64 )
      _R14 = *(__m256 **)v338.m256_f32;
    LODWORD(_RBX) = -1;
    if ( *(_QWORD *)&v338.m256_f32[4] )
    {
      v137 = (__m256 *)((char *)_R14 + 2 * *(_QWORD *)&v338.m256_f32[4]);
      v138 = _R14;
      do
      {
        *v138 = sub_7FF61F842EE4(LOWORD(_R14->m256_f32[0]));
        _R14 = (__m256 *)((char *)_R14 + 2);
        ++v138;
      }
      while ( _R14 != v137 );
      if ( *(_QWORD *)&v338.m256_f32[4] )
      {
        v139 = &v338;
        if ( *(_QWORD *)&v338.m256_f32[6] >= 8ui64 )
          v139 = *(__m256 **)v338.m256_f32;
        LODWORD(_RBX) = -1;
        v140 = 0i64;
        do
        {
          v141 = *((unsigned __int16 *)v139->m256_f32 + v140);
          v142 = dword_7FF61F98C1C4[(unsigned __int8)(v141 ^ _RBX)] ^ ((unsigned int)_RBX >> 8) ^ 0xFEA1C0DE;
          LODWORD(v111) = v141 >> 8;
          LODWORD(_RBX) = dword_7FF61F98C1C4[(unsigned int)v111 ^ (unsigned __int8)v142] ^ (v142 >> 8) ^ 0xFEA1C0DE;
          ++v140;
        }
        while ( *(_QWORD *)&v338.m256_f32[4] != v140 );
      }
    }
    if ( (_DWORD)_RBX == v29 )
    {
      *(_OWORD *)a2 = 0i64;
      if ( *(_QWORD *)&v327[8] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v327[8] + 8i64));
        v143 = *(_QWORD *)&v327[8];
      }
      else
      {
        v143 = 0i64;
      }
      *(_QWORD *)a2 = *(_QWORD *)v327;
      *(_QWORD *)(a2 + 8) = v143;
      sub_7FF61F871010(v323, &v327[16], 168i64);
      *(_BYTE *)(a2 + 184) = 1;
      LODWORD(v49) = 1;
      goto LABEL_423;
    }
    v391 = 0;
    LOBYTE(v341) = 0;
    if ( !v331 )
    {
      memset(v378, 0, 24);
      *(_QWORD *)&v378[24] = 7i64;
LABEL_305:
      v378[32] = 1;
      v307 = 1;
LABEL_306:
      v306 = *(__m256 *)v378;
      *(_QWORD *)&v378[16] = 0i64;
      *(_QWORD *)&v378[24] = 7i64;
      *(_WORD *)v378 = 0;
      goto LABEL_307;
    }
    LOBYTE(v351) = 0;
    _RBX = *(unsigned __int16 *)&v328[64];
    if ( *(unsigned __int16 *)&v328[64] <= 1ui64 )
    {
      memset(&v310, 0, 24);
      *(_QWORD *)&v310.m256_f32[6] = 7i64;
LABEL_247:
      v311 = 1;
      v309 = 1;
LABEL_248:
      v308 = v310;
      *(_QWORD *)&v310.m256_f32[4] = 0i64;
      *(_QWORD *)&v310.m256_f32[6] = 7i64;
      LOWORD(v310.m256_f32[0]) = 0;
      goto LABEL_249;
    }
    _R14 = *(__m256 **)&v328[72];
    memset(&v377, 0, 24);
    *(_QWORD *)&v377.m256_f32[6] = 7i64;
    if ( *(_WORD *)&v328[64] <= 0xFu )
    {
      *(_QWORD *)&v377.m256_f32[4] = *(unsigned __int16 *)&v328[64] >> 1;
      sub_7FF61F8716B0(&v377, 0i64);
      *((_WORD *)v377.m256_f32 + ((unsigned int)_RBX >> 1)) = 0;
    }
    else
    {
      sub_7FF61F220190(
        (unsigned int)&v377,
        *(unsigned __int16 *)&v328[64] >> 1,
        v111,
        *(unsigned __int16 *)&v328[64] >> 1,
        0);
    }
    v144 = &v377;
    if ( *(_QWORD *)&v377.m256_f32[6] >= 8ui64 )
      v144 = *(__m256 **)v377.m256_f32;
    sub_7FF61FC5B665((__int64 *)v327, (__int64)&v362, (__int64)_R14, (__int64)v144, (void *)_RBX);
    v378[32] = v363;
    if ( (_BYTE)v363 )
    {
      v310 = v377;
      goto LABEL_247;
    }
    *(_QWORD *)v378 = &unk_7FF61F98AA68;
    _RBX = *(_QWORD *)&v362.m256_f32[6];
    _R14 = *(__m256 **)&v362.m256_f32[4];
    *(_OWORD *)&v378[8] = *(_OWORD *)&v362.m256_f32[2];
    *(_QWORD *)&v378[24] = *(_QWORD *)&v362.m256_f32[6];
    v151 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v151 + 8) = 1;
    __asm { rcl     cx, cl }
    *(_DWORD *)(v151 + 16) = 1780122670;
    *(_WORD *)(v151 + 20) = 229;
    *(_QWORD *)v151 = &unk_7FF61F98AA70;
    *(_QWORD *)v362.m256_f32 = v151;
    if ( _R14 == (__m256 *)_RBX )
    {
      sub_7FF61F225570(&v378[8], _R14, &v362);
    }
    else
    {
      *(_QWORD *)v362.m256_f32 = 0i64;
      *(_QWORD *)_R14->m256_f32 = v151;
      *(_QWORD *)&v378[16] += 8i64;
    }
    v163 = LOBYTE(v362.m256_f32[0]);
    if ( *(_QWORD *)v362.m256_f32 )
      (***(void (__fastcall ****)(_QWORD, __int64))v362.m256_f32)(*(_QWORD *)v362.m256_f32, 1i64);
    v164 = *(_QWORD *)&v378[24];
    LOBYTE(_R8) = __ROR1__(a2 | _R8, v163);
    v165 = *(_QWORD *)&v378[8];
    v166 = *(_QWORD *)&v378[16];
    __asm { rcr     r8w, 0BCh }
    *(_QWORD *)v310.m256_f32 = &unk_7FF61F98AA68;
    *(_OWORD *)&v310.m256_f32[2] = *(_OWORD *)&v378[8];
    *(_QWORD *)&v310.m256_f32[6] = *(_QWORD *)&v378[24];
    v311 = 0;
    if ( *(_QWORD *)&v377.m256_f32[6] <= 7ui64 )
    {
      v309 = 0;
    }
    else
    {
      v168 = *(_QWORD *)v377.m256_f32;
      if ( (unsigned __int64)(2i64 * *(_QWORD *)&v377.m256_f32[6] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(*(_QWORD *)v377.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v377.m256_f32 - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v168 = *(_QWORD *)(*(_QWORD *)v377.m256_f32 - 8i64);
      }
      sub_7FF61F55F4AC(v168);
      v309 = v311;
      if ( (v311 & 1) != 0 )
        goto LABEL_248;
      v164 = *(_QWORD *)&v310.m256_f32[6];
      v166 = *(_QWORD *)&v310.m256_f32[4];
      v165 = *(_QWORD *)&v310.m256_f32[2];
    }
    *(_QWORD *)v308.m256_f32 = &unk_7FF61F98AA68;
    memset(&v310.m256_f32[2], 0, 24);
    *(_QWORD *)&v308.m256_f32[2] = v165;
    *(_QWORD *)&v308.m256_f32[4] = v166;
    *(_QWORD *)&v308.m256_f32[6] = v164;
LABEL_249:
    sub_7FF61F216950(&v310);
    v145 = v309;
    if ( v309 )
    {
      v376 = v308;
      *(_QWORD *)&v308.m256_f32[4] = 0i64;
      *(_QWORD *)&v308.m256_f32[6] = 7i64;
      LOWORD(v308.m256_f32[0]) = 0;
      sub_7FF61F216950(&v308);
      if ( (_BYTE)v351 == 1 )
      {
        v149 = &v376;
        if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
          v149 = *(__m256 **)v376.m256_f32;
        _R14 = *(__m256 **)&v376.m256_f32[4];
        if ( v350.m256i_i64[3] >= *(_QWORD *)&v376.m256_f32[4] )
        {
          v157 = &v350;
          if ( v350.m256i_i64[3] >= 8ui64 )
            v157 = (__m256i *)v350.m256i_i64[0];
          v350.m256i_i64[2] = *(_QWORD *)&v376.m256_f32[4];
          sub_7FF61F871010(v157, v149, 2i64 * *(_QWORD *)&v376.m256_f32[4]);
          v157->m256i_i16[(_QWORD)_R14] = 0;
        }
        else
        {
          sub_7FF61F226710(&v350, *(_QWORD *)&v376.m256_f32[4], v148, v149);
        }
      }
      else
      {
        memset(&v350, 0, sizeof(v350));
        _R14 = &v376;
        if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
          _R14 = *(__m256 **)v376.m256_f32;
        _RBX = *(_QWORD *)&v376.m256_f32[4];
        if ( *(_QWORD *)&v376.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20(v147);
        if ( *(_QWORD *)&v376.m256_f32[4] > 7ui64 )
        {
          v158 = *(_QWORD *)&v376.m256_f32[4] | 7i64;
          v159 = 0x7FFFFFFFFFFFFFFEi64;
          if ( (*(_QWORD *)&v376.m256_f32[4] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_601;
          v160 = 10i64;
          if ( v158 >= 0xB )
            v160 = *(_QWORD *)&v376.m256_f32[4] | 7i64;
          v159 = 2 * v160;
          if ( v158 < 0x7FF )
          {
            v162 = sub_7FF61F55F470(v159 + 2);
          }
          else
          {
            v146 = 0x7FFFFFFFFFFFFFECi64;
            if ( v158 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_601:
              sub_7FF61F21EF40(v159, v146);
            v161 = sub_7FF61F55F470(v159 + 41);
            v162 = (v161 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
            *(_QWORD *)(v162 - 8) = v161;
          }
          v350.m256i_i64[0] = v162;
          v350.m256i_i64[2] = _RBX;
          v350.m256i_i64[3] = v160;
          sub_7FF61F871010(v162, _R14, 2 * _RBX + 2);
        }
        else
        {
          v350.m256i_i64[2] = *(_QWORD *)&v376.m256_f32[4];
          v350.m256i_i64[3] = 7i64;
          *(_OWORD *)v350.m256i_i8 = *(_OWORD *)_R14->m256_f32;
        }
        LOBYTE(v351) = 1;
      }
      if ( *(_QWORD *)&v376.m256_f32[6] >= 8ui64 )
      {
        v169 = *(_QWORD *)v376.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v376.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v376.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v376.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v169 = *(_QWORD *)(*(_QWORD *)v376.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v169);
      }
      v301 = v350.m256i_i64[1];
      v324 = v350.m256i_i64[0];
      v325 = v350.m256i_i64[3];
      v326 = v350.m256i_i64[2];
      v350.m256i_i64[2] = 0i64;
      v350.m256i_i64[3] = 7i64;
      v350.m256i_i16[0] = 0;
      if ( (_BYTE)v351 == 1 )
      {
LABEL_298:
        if ( v350.m256i_i64[3] >= 8ui64 )
        {
          _RCX = v350.m256i_i64[0];
          _RDX = -v146;
          __asm { rcl     dx, cl }
          if ( (unsigned __int64)(2 * v350.m256i_i64[3] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v350.m256i_i64[0] - 8 - *(_QWORD *)(v350.m256i_i64[0] - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            _RCX = *(_QWORD *)(v350.m256i_i64[0] - 8);
          }
          sub_7FF61F55F4AC(_RCX);
        }
      }
    }
    else
    {
      v150 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v150 + 8) = 1;
      *(_DWORD *)(v150 + 16) = 1780122670;
      *(_WORD *)(v150 + 20) = 157;
      *(_QWORD *)v150 = &unk_7FF61F98AA70;
      *(_QWORD *)v378 = v150;
      if ( *(_QWORD *)&v308.m256_f32[4] == *(_QWORD *)&v308.m256_f32[6] )
      {
        sub_7FF61F225570(&v308.m256_f32[2], *(_QWORD *)&v308.m256_f32[4], v378);
      }
      else
      {
        *(_QWORD *)v378 = 0i64;
        **(_QWORD **)&v308.m256_f32[4] = v150;
        *(_QWORD *)&v308.m256_f32[4] += 8i64;
      }
      if ( *(_QWORD *)v378 )
        (***(void (__fastcall ****)(_QWORD, __int64))v378)(*(_QWORD *)v378, 1i64);
      v155 = *(_QWORD *)&v308.m256_f32[6];
      v156 = *(_OWORD *)&v308.m256_f32[2];
      memset(&v308.m256_f32[2], 0, 24);
      *(_QWORD *)v378 = &unk_7FF61F98AA68;
      *(_OWORD *)&v378[8] = v156;
      *(_QWORD *)&v378[24] = v155;
      v378[32] = 0;
      sub_7FF61F216950(&v308);
      if ( (_BYTE)v351 == 1 )
        goto LABEL_298;
    }
    if ( v145 )
    {
      *(_QWORD *)v378 = v324;
      *(_QWORD *)&v378[8] = v301;
      *(_QWORD *)&v378[16] = v326;
      *(_QWORD *)&v378[24] = v325;
      v324 &= 0xFFFFFFFFFFFF0000ui64;
      v325 = 7i64;
      v326 = 0i64;
      goto LABEL_305;
    }
    v307 = v378[32];
    if ( (v378[32] & 1) != 0 )
      goto LABEL_306;
    *(_QWORD *)v306.m256_f32 = &unk_7FF61F98AA68;
    v178 = *(_QWORD *)&v378[24];
    v179 = *(_OWORD *)&v378[8];
    memset(&v378[8], 0, 24);
    *(_OWORD *)&v306.m256_f32[2] = v179;
    *(_QWORD *)&v306.m256_f32[6] = v178;
LABEL_307:
    sub_7FF61F216950(v378);
    v172 = v307;
    if ( v307 )
    {
      v337 = v306;
      *(_QWORD *)&v306.m256_f32[4] = 0i64;
      *(_QWORD *)&v306.m256_f32[6] = 7i64;
      LOWORD(v306.m256_f32[0]) = 0;
      sub_7FF61F216950(&v306);
      if ( (_BYTE)v341 == 1 )
      {
        v176 = &v337;
        if ( *(_QWORD *)&v337.m256_f32[6] >= 8ui64 )
          v176 = *(__m256 **)v337.m256_f32;
        _R14 = *(__m256 **)&v337.m256_f32[4];
        if ( *(_QWORD *)&v340.m256_f32[6] >= *(_QWORD *)&v337.m256_f32[4] )
        {
          v182 = &v340;
          if ( *(_QWORD *)&v340.m256_f32[6] >= 8ui64 )
            v182 = *(__m256 **)v340.m256_f32;
          *(_QWORD *)&v340.m256_f32[4] = *(_QWORD *)&v337.m256_f32[4];
          sub_7FF61F871010(v182, v176, 2i64 * *(_QWORD *)&v337.m256_f32[4]);
          *((_WORD *)v182->m256_f32 + (_QWORD)_R14) = 0;
        }
        else
        {
          sub_7FF61F226710(&v340, *(_QWORD *)&v337.m256_f32[4], v175, v176);
        }
      }
      else
      {
        memset(&v340, 0, sizeof(v340));
        _R14 = &v337;
        if ( *(_QWORD *)&v337.m256_f32[6] >= 8ui64 )
          _R14 = *(__m256 **)v337.m256_f32;
        _RBX = *(_QWORD *)&v337.m256_f32[4];
        if ( *(_QWORD *)&v337.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20(_RCX);
        if ( *(_QWORD *)&v337.m256_f32[4] > 7ui64 )
        {
          v183 = *(_QWORD *)&v337.m256_f32[4] | 7i64;
          v184 = 0x7FFFFFFFFFFFFFFEi64;
          if ( (*(_QWORD *)&v337.m256_f32[4] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_590;
          v185 = 10i64;
          if ( v183 >= 0xB )
            v185 = *(_QWORD *)&v337.m256_f32[4] | 7i64;
          v184 = 2 * v185;
          if ( v183 < 0x7FF )
          {
            v187 = sub_7FF61F55F470(v184 + 2);
          }
          else
          {
            v173 = 0x7FFFFFFFFFFFFFECi64;
            if ( v183 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_590:
              sub_7FF61F21EF40(v184, v173);
            v186 = sub_7FF61F55F470(v184 + 41);
            v187 = (v186 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
            *(_QWORD *)(v187 - 8) = v186;
          }
          *(_QWORD *)v340.m256_f32 = v187;
          *(_QWORD *)&v340.m256_f32[4] = _RBX;
          *(_QWORD *)&v340.m256_f32[6] = v185;
          sub_7FF61F871010(v187, _R14, 2 * _RBX + 2);
        }
        else
        {
          *(_QWORD *)&v340.m256_f32[4] = *(_QWORD *)&v337.m256_f32[4];
          *(_QWORD *)&v340.m256_f32[6] = 7i64;
          *(_OWORD *)v340.m256_f32 = *(_OWORD *)_R14->m256_f32;
        }
        LOBYTE(v341) = 1;
      }
      if ( *(_QWORD *)&v337.m256_f32[6] >= 8ui64 )
      {
        v188 = *(_QWORD *)v337.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v337.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v337.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v337.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v188 = *(_QWORD *)(*(_QWORD *)v337.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v188);
      }
      v362 = v340;
      *(_QWORD *)&v340.m256_f32[4] = 0i64;
      *(_QWORD *)&v340.m256_f32[6] = 7i64;
      LOWORD(v340.m256_f32[0]) = 0;
      if ( (_BYTE)v341 == 1 )
      {
LABEL_345:
        if ( *(_QWORD *)&v340.m256_f32[6] >= 8ui64 )
        {
          v189 = *(_QWORD *)v340.m256_f32;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v340.m256_f32[6] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v340.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v340.m256_f32 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v189 = *(_QWORD *)(*(_QWORD *)v340.m256_f32 - 8i64);
          }
          sub_7FF61F55F4AC(v189);
        }
      }
    }
    else
    {
      v177 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v177 + 8) = 1;
      *(_DWORD *)(v177 + 16) = 1780122670;
      *(_WORD *)(v177 + 20) = 163;
      *(_QWORD *)v177 = &unk_7FF61F98AA70;
      *(_QWORD *)v378 = v177;
      if ( *(_QWORD *)&v306.m256_f32[4] == *(_QWORD *)&v306.m256_f32[6] )
      {
        sub_7FF61F225570(&v306.m256_f32[2], *(_QWORD *)&v306.m256_f32[4], v378);
      }
      else
      {
        *(_QWORD *)v378 = 0i64;
        **(_QWORD **)&v306.m256_f32[4] = v177;
        *(_QWORD *)&v306.m256_f32[4] += 8i64;
      }
      if ( *(_QWORD *)v378 )
        (***(void (__fastcall ****)(_QWORD, __int64))v378)(*(_QWORD *)v378, 1i64);
      v180 = *(_QWORD *)&v306.m256_f32[6];
      v181 = *(_OWORD *)&v306.m256_f32[2];
      memset(&v306.m256_f32[2], 0, 24);
      *(_QWORD *)v378 = &unk_7FF61F98AA68;
      *(_OWORD *)&v378[8] = v181;
      *(_QWORD *)&v378[24] = v180;
      v378[32] = 0;
      sub_7FF61F216950(&v306);
      if ( (_BYTE)v341 == 1 )
        goto LABEL_345;
    }
    if ( v172 )
    {
      if ( !*(_QWORD *)&v362.m256_f32[4] )
        goto LABEL_355;
      _R14 = &v362;
      if ( *(_QWORD *)&v362.m256_f32[6] >= 8ui64 )
        _R14 = *(__m256 **)v362.m256_f32;
      v190 = (char *)_R14 + 2 * *(_QWORD *)&v362.m256_f32[4];
      LOWORD(v175) = 46;
      v191 = sub_7FF61F579240(_R14, v190, v175);
      LOBYTE(_RCX) = v191 != (_QWORD)v190;
      _DL = _RBX;
      __asm { rcl     dl, cl }
      v194 = v191 - (_QWORD)_R14;
      if ( ((v194 != -2) & (unsigned __int8)_RCX) != 0 )
      {
        sub_7FF61F24E070(&v350, &v362, 0i64, v194 >> 1);
        *(__m256i *)v378 = v350;
        v378[32] = 1;
        if ( *(_QWORD *)&v362.m256_f32[6] >= 8ui64 )
        {
          _RCX = *(_QWORD *)v362.m256_f32;
          __asm { rcr     rdx, cl }
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v362.m256_f32[6] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v362.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v362.m256_f32 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            _RCX = *(_QWORD *)(*(_QWORD *)v362.m256_f32 - 8i64);
          }
          sub_7FF61F55F4AC(_RCX);
        }
      }
      else
      {
LABEL_355:
        *(__m256 *)v378 = v362;
        *(_QWORD *)&v362.m256_f32[6] = 7i64;
        v378[32] = 1;
      }
    }
    v387 = v378[32];
    if ( v378[32] == 1 )
    {
      v386 = *(__m256 *)v378;
      *(_WORD *)v378 = 0;
      v195 = 7i64;
    }
    else
    {
      _RCX = (unsigned int)((int)_RCX >> 11);
      *(_QWORD *)v386.m256_f32 = &unk_7FF61F98AA68;
      __asm { rcr     rcx, 8Eh }
      v197 = *(_OWORD *)&v378[8];
      *(_QWORD *)&v378[8] = 0i64;
      *(_OWORD *)&v386.m256_f32[2] = v197;
      *(_QWORD *)&v386.m256_f32[6] = *(_QWORD *)&v378[24];
      v195 = 0i64;
    }
    *(_QWORD *)&v378[16] = 0i64;
    *(_QWORD *)&v378[24] = v195;
    sub_7FF61F216950(v378);
    v198 = v387;
    if ( v387 )
    {
      v339 = v386;
      *(_QWORD *)&v386.m256_f32[4] = 0i64;
      *(_QWORD *)&v386.m256_f32[6] = 7i64;
      LOWORD(v386.m256_f32[0]) = 0;
      sub_7FF61F216950(&v386);
      if ( v391 == 1 )
      {
        v200 = &v339;
        if ( *(_QWORD *)&v339.m256_f32[6] >= 8ui64 )
        {
          v200 = *(__m256 **)v339.m256_f32;
          __asm { rcl     r14d, 0A1h }
        }
        v202 = *(_QWORD *)&v339.m256_f32[4];
        if ( v390.m256i_i64[3] >= *(_QWORD *)&v339.m256_f32[4] )
        {
          v217 = &v390;
          if ( v390.m256i_i64[3] >= 8ui64 )
            v217 = (__m256i *)v390.m256i_i64[0];
          v390.m256i_i64[2] = *(_QWORD *)&v339.m256_f32[4];
          sub_7FF61F871010(v217, v200, 2i64 * *(_QWORD *)&v339.m256_f32[4]);
          v217->m256i_i16[v202] = 0;
        }
        else
        {
          sub_7FF61F226710(&v390, *(_QWORD *)&v339.m256_f32[4], v73, v200);
        }
      }
      else
      {
        memset(&v390, 0, sizeof(v390));
        v213 = &v339;
        if ( *(_QWORD *)&v339.m256_f32[6] >= 8ui64 )
          v213 = *(__m256 **)v339.m256_f32;
        _RBX = *(_QWORD *)&v339.m256_f32[4];
        if ( *(_QWORD *)&v339.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
          sub_7FF61F21EF20(_RCX);
        if ( *(_QWORD *)&v339.m256_f32[4] > 7ui64 )
        {
          v218 = *(_QWORD *)&v339.m256_f32[4] | 7i64;
          v219 = 0x7FFFFFFFFFFFFFFEi64;
          if ( (*(_QWORD *)&v339.m256_f32[4] | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
            goto LABEL_591;
          v220 = 10i64;
          if ( v218 >= 0xB )
            v220 = *(_QWORD *)&v339.m256_f32[4] | 7i64;
          v219 = 2 * v220;
          if ( v218 < 0x7FF )
          {
            v222 = sub_7FF61F55F470(v219 + 2);
          }
          else
          {
            v199 = 0x7FFFFFFFFFFFFFECi64;
            if ( v218 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_591:
              sub_7FF61F21EF40(v219, v199);
            v221 = sub_7FF61F55F470(v219 + 41);
            v222 = (v221 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
            *(_QWORD *)(v222 - 8) = v221;
          }
          v390.m256i_i64[0] = v222;
          v390.m256i_i64[2] = _RBX;
          v390.m256i_i64[3] = v220;
          sub_7FF61F871010(v222, v213, 2 * _RBX + 2);
        }
        else
        {
          v390.m256i_i64[2] = *(_QWORD *)&v339.m256_f32[4];
          v390.m256i_i64[3] = 7i64;
          *(_OWORD *)v390.m256i_i8 = *(_OWORD *)v213->m256_f32;
        }
        v391 = 1;
      }
      if ( *(_QWORD *)&v339.m256_f32[6] >= 8ui64 )
      {
        v223 = *(_QWORD *)v339.m256_f32;
        if ( (unsigned __int64)(2i64 * *(_QWORD *)&v339.m256_f32[6] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v339.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v339.m256_f32 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v223 = *(_QWORD *)(*(_QWORD *)v339.m256_f32 - 8i64);
        }
        sub_7FF61F55F4AC(v223);
      }
      *(__m256i *)v378 = v390;
      v390.m256i_i64[2] = 0i64;
      v390.m256i_i64[3] = 7i64;
      v390.m256i_i16[0] = 0;
      if ( v391 != 1 )
        goto LABEL_402;
    }
    else
    {
      v203 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v203 + 8) = 1;
      *(_DWORD *)(v203 + 16) = 1780122670;
      *(_WORD *)(v203 + 20) = 272;
      *(_QWORD *)v203 = &unk_7FF61F98AA70;
      LOBYTE(v362.m256_f32[2]) = 32;
      *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AEF0;
      LOBYTE(v362.m256_f32[4]) = 1;
      *(_QWORD *)&v362.m256_f32[6] = v203;
      v204 = sub_7FF61F251370(v378, &v386, &v362);
      v205 = *(_OWORD *)&v378[8];
      v206 = *(_OWORD *)&v378[24];
      _RCX = v208 + (unsigned int)v207 + v208;
      memset(&v378[8], 0, 32);
      v210 = v204;
      LOBYTE(v204) = BYTE1(_RCX);
      BYTE1(_RCX) = v210;
      *(_OWORD *)(a2 + 8) = v205;
      _EAX = v204 | (1 << (char)dword_7FF61F98C1C4);
      __asm { rcr     ecx, 18h }
      --BYTE1(_EAX);
      *(_OWORD *)(a2 + 24) = v206;
      LOWORD(_EAX) = _EAX ^ 0x100;
      __asm { rcr     eax, 0ADh }
      *(_QWORD *)a2 = &unk_7FF61F98AF00;
      LOBYTE(_RCX) = !v212 ^ 0x94;
      __asm { rcr     rcx, 11h }
      *(_BYTE *)(a2 + 184) = 0;
      *(_QWORD *)v378 = &unk_7FF61F98AA68;
      *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AEF0;
      if ( *(_QWORD *)&v362.m256_f32[6] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v362.m256_f32[6])(*(_QWORD *)&v362.m256_f32[6], 1i64);
      sub_7FF61F216950(&v386);
      if ( v391 != 1 )
        goto LABEL_402;
    }
    if ( v390.m256i_i64[3] >= 8ui64 )
    {
      v224 = v390.m256i_i64[0];
      if ( (unsigned __int64)(2 * v390.m256i_i64[3] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v390.m256i_i64[0] - 8 - *(_QWORD *)(v390.m256i_i64[0] - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v224 = *(_QWORD *)(v390.m256i_i64[0] - 8);
      }
      sub_7FF61F55F4AC(v224);
    }
LABEL_402:
    LODWORD(v49) = 1;
    if ( v198 )
    {
      v225 = *(_QWORD *)&v378[24];
      v226 = v378;
      if ( *(_QWORD *)&v378[24] >= 8ui64 )
        v226 = *(_BYTE **)v378;
      LODWORD(_RBX) = -1;
      if ( *(_QWORD *)&v378[16] )
      {
        v227 = 2i64 * *(_QWORD *)&v378[16];
        v228 = 0i64;
        do
        {
          *(_WORD *)&v226[v228] = sub_7FF61F842EE4(*(unsigned __int16 *)&v226[v228]);
          v228 += 2i64;
        }
        while ( v227 != v228 );
        v225 = *(_QWORD *)&v378[24];
        if ( *(_QWORD *)&v378[16] )
        {
          _RCX = v378;
          if ( *(_QWORD *)&v378[24] >= 8ui64 )
            _RCX = *(_BYTE **)v378;
          LODWORD(_RBX) = -1;
          v229 = 0i64;
          do
          {
            v230 = *(unsigned __int16 *)&_RCX[2 * v229];
            v231 = dword_7FF61F98C1C4[(unsigned __int8)(v230 ^ _RBX)] ^ ((unsigned int)_RBX >> 8) ^ 0xFEA1C0DE;
            LODWORD(v73) = v230 >> 8;
            LODWORD(_RBX) = dword_7FF61F98C1C4[(unsigned int)v73 ^ (unsigned __int8)v231] ^ (v231 >> 8) ^ 0xFEA1C0DE;
            ++v229;
          }
          while ( *(_QWORD *)&v378[16] != v229 );
        }
      }
      LODWORD(v49) = 0;
      if ( (_DWORD)_RBX == v29 )
      {
        *(_OWORD *)a2 = 0i64;
        if ( *(_QWORD *)&v327[8] )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v327[8] + 8i64));
          v232 = *(_QWORD *)&v327[8];
          v225 = *(_QWORD *)&v378[24];
        }
        else
        {
          v232 = 0i64;
        }
        *(_QWORD *)a2 = *(_QWORD *)v327;
        *(_QWORD *)(a2 + 8) = v232;
        sub_7FF61F871010(v323, &v327[16], 168i64);
        *(_BYTE *)(a2 + 184) = 1;
        LODWORD(v49) = 1;
      }
      if ( v225 >= 8 )
      {
        v233 = *(_QWORD *)v378;
        if ( 2 * v225 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(*(_QWORD *)v378 - 8i64 - *(_QWORD *)(*(_QWORD *)v378 - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v233 = *(_QWORD *)(*(_QWORD *)v378 - 8i64);
        }
        sub_7FF61F55F4AC(v233);
      }
    }
LABEL_423:
    if ( *(_QWORD *)&v338.m256_f32[6] >= 8ui64 )
    {
      v234 = *(_QWORD *)v338.m256_f32;
      if ( (unsigned __int64)(2i64 * *(_QWORD *)&v338.m256_f32[6] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(*(_QWORD *)v338.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v338.m256_f32 - 8i64)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v234 = *(_QWORD *)(*(_QWORD *)v338.m256_f32 - 8i64);
      }
      sub_7FF61F55F4AC(v234);
    }
    if ( (_DWORD)v49 )
    {
LABEL_448:
      v76 = 0;
      goto LABEL_450;
    }
    if ( v331 == 1 )
    {
      *(_QWORD *)&v327[16] = *(_QWORD *)&v327[40];
      sub_7FF61FC5B665((__int64 *)v327, (__int64)&v350, *(_QWORD *)&v327[40] - 16i64, (__int64)v378, (void *)0x98);
      v237 = v351;
      LOBYTE(v363) = v351;
      if ( (_BYTE)v351 )
      {
        v238 = *(_QWORD *)v378;
        v239 = *(_QWORD **)&v378[8];
        _RBX = *(_QWORD *)&v378[16];
        v49 = *(_QWORD *)&v378[24];
        *(_QWORD *)&v368 = v384;
        v367 = v383;
        v366 = v382;
        v365 = v381;
        v364 = v380;
        v363 = v379;
        v362 = *(__m256 *)&v378[32];
        v240 = 1;
        _RCX = *(_QWORD *)&v378[8];
        v73 = *(_QWORD *)&v378[16];
        v242 = *(_QWORD *)&v378[24];
      }
      else
      {
        *(_QWORD *)v362.m256_f32 = &unk_7FF61F98AA68;
        v243 = v350.m256i_i64[3];
        v244 = (__int64 *)v350.m256i_i64[2];
        *(_OWORD *)&v362.m256_f32[2] = *(_OWORD *)&v350.m256i_u64[1];
        *(_QWORD *)&v362.m256_f32[6] = v350.m256i_i64[3];
        v245 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v245 + 8) = 1;
        *(_DWORD *)(v245 + 16) = -1961207637;
        *(_WORD *)(v245 + 20) = 173;
        *(_QWORD *)v245 = &unk_7FF61F98AA70;
        v350.m256i_i64[0] = v245;
        if ( v244 == (__int64 *)v243 )
        {
          sub_7FF61F225570(&v362.m256_f32[2], v244, &v350);
        }
        else
        {
          v350.m256i_i64[0] = 0i64;
          *v244 = v245;
          *(_QWORD *)&v362.m256_f32[4] += 8i64;
        }
        if ( v350.m256i_i64[0] )
          (**(void (__fastcall ***)(__int64, __int64))v350.m256i_i64[0])(v350.m256i_i64[0], 1i64);
        v49 = *(_QWORD *)&v362.m256_f32[6];
        _RBX = *(_QWORD *)&v362.m256_f32[4];
        v239 = *(_QWORD **)&v362.m256_f32[2];
        v240 = 0;
        v238 = v302;
        _RCX = v303;
        v73 = v304;
        v242 = v305;
      }
      v302 = v238;
      *(_QWORD *)&v327[24] = v238;
      v303 = _RCX;
      *(_QWORD *)&v327[32] = _RCX;
      __asm { rcl     ch, cl }
      v304 = v73;
      *(_QWORD *)&v327[40] = v73;
      __asm { rcl     cx, 0Bh }
      _CX = _CX - v235;
      v305 = v242;
      LOBYTE(_CX) = _CX - v236;
      __asm { rcr     ch, cl }
      *(_QWORD *)v328 = v242;
      v330 = v368;
      HIBYTE(_CX) = ((unsigned __int16)((unsigned __int16)dword_7FF61F98C1C4 ^ 0xA30) >> 8) + 42;
      v329 = v367;
      *(_OWORD *)&v328[88] = v366;
      LOBYTE(_CX) = ((unsigned __int8)dword_7FF61F98C1C4 ^ 0x30) - v235;
      _CX = _CX >> _CX;
      __asm { rcl     cx, 0BEh }
      *(_OWORD *)&v328[72] = v365;
      _RCX = (unsigned __int16)dword_7FF61F98C1C4;
      LOBYTE(_RCX) = (unsigned __int16)((unsigned __int16)v291 + 1160) >> 8;
      *(_OWORD *)&v328[56] = v364;
      LOWORD(_RCX) = v73 | _RCX;
      __asm { rcl     rcx, cl }
      *(_OWORD *)&v328[40] = v363;
      *(__m256 *)&v328[8] = v362;
      LOWORD(_RCX) = (unsigned __int8)v242;
      LODWORD(_RCX) = (unsigned int)_RCX ^ 0x1796032F | (1 << v236);
      LOWORD(_RCX) = (unsigned __int16)_RCX | (1 << (v242 & 0xF));
      __asm { rcr     cl, cl }
      v331 = v240;
      LOWORD(_RCX) = (_WORD)_RCX - (v207 - 4464);
      __asm { rcl     ecx, cl }
      LOBYTE(_RCX) = v378[3];
      *(_DWORD *)&v332[3] = *(_DWORD *)&v378[3];
      *(_DWORD *)v332 = *(_DWORD *)v378;
      if ( !((v239 == 0i64) | v237) )
      {
        if ( v239 != (_QWORD *)_RBX )
        {
          v250 = v239;
          do
          {
            if ( *v250 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v250)(*v250, 1i64);
            ++v250;
          }
          while ( v250 != (_QWORD *)_RBX );
        }
        v49 -= (unsigned __int64)v239;
        if ( v49 >= 0x1000 )
        {
          if ( (unsigned __int64)v239 - *(v239 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          LOBYTE(v49) = v49 + 39;
          v239 = (_QWORD *)*(v239 - 1);
        }
        sub_7FF61F55F4AC(v239);
      }
    }
  }
  v76 = 1;
LABEL_450:
  v251 = (volatile signed __int32 *)*((_QWORD *)&v312 + 1);
  if ( *((_QWORD *)&v312 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v312 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v251)(v251);
      if ( !_InterlockedDecrement(v251 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v251 + 8i64))(v251);
    }
  }
  v252 = *(volatile signed __int32 **)&v327[8];
  if ( *(_QWORD *)&v327[8] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v327[8] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v252)(v252);
      if ( !_InterlockedDecrement(v252 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v252 + 8i64))(v252);
    }
  }
  v253 = (volatile signed __int32 *)*((_QWORD *)&v294 + 1);
  if ( *((_QWORD *)&v294 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v294 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v253)(v253);
      if ( !_InterlockedDecrement(v253 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v253 + 8i64))(v253);
    }
  }
  if ( *((_QWORD *)&v288 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v288 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v288 + 1))(*((_QWORD *)&v288 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v288 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v288 + 1) + 8i64))(*((_QWORD *)&v288 + 1));
    }
  }
  if ( v76 )
  {
    v254 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v254 + 8) = 32;
    *(_DWORD *)(v254 + 16) = 1780122670;
    *(_WORD *)(v254 + 20) = 280;
    *(_QWORD *)v254 = &unk_7FF61F98AEE0;
    BYTE8(v288) = 32;
    *(_QWORD *)&v288 = &unk_7FF61F98AEF0;
    LOBYTE(v289) = 0;
    v290 = (void (__fastcall ***)(_QWORD, __int64))v254;
    sub_7FF61F24DD60(v327, &v288);
    v255 = *(_OWORD *)&v327[8];
    v256 = *(_OWORD *)&v327[24];
    memset(&v327[8], 0, 32);
    *(_OWORD *)(a2 + 8) = v255;
    *(_OWORD *)(a2 + 24) = v256;
    *(_QWORD *)a2 = &unk_7FF61F98AF00;
    *(_BYTE *)(a2 + 184) = 0;
    *(_QWORD *)v327 = &unk_7FF61F98AA68;
    *(_QWORD *)&v288 = &unk_7FF61F98AEF0;
    if ( v290 )
      (**v290)(v290, 1i64);
  }
  if ( *((_QWORD *)&v375 + 1) >= 8ui64 )
  {
    v257 = v374;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v375 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v374 - 8 - *(_QWORD *)(v374 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v257 = *(_QWORD *)(v374 - 8);
    }
    sub_7FF61F55F4AC(v257);
  }
  v258 = v389;
  if ( v389 )
  {
    if ( !_InterlockedDecrement(v389 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v258)(v258);
      if ( !_InterlockedDecrement(v258 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v258 + 8i64))(v258);
    }
  }
  return a2;
}
