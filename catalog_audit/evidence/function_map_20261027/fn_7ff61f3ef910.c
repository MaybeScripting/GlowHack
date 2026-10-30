// C / Hex-Rays export / saved IDB / unverified pseudocode.
char **__fastcall Exens_HandleScan_NtDuplicateObject_2(__int64 a1, char **a2)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // r14
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  void *v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // rbx
  volatile signed __int32 *v16; // rdi
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  bool v20; // al
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  char v26; // al
  _OWORD *v27; // r15
  __int64 v28; // rax
  __int64 v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // r14
  __int128 v32; // xmm0
  __int64 v33; // rax
  void *v34; // rcx
  __int64 *v35; // r12
  __int64 *v36; // rbx
  __int64 v37; // rax
  volatile signed __int32 *v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rax
  char v41; // r12
  int v42; // r14d
  char v43; // cl
  int v44; // edi
  unsigned int v45; // r13d
  _DWORD *v46; // rax
  unsigned int v47; // r13d
  unsigned int v48; // edx
  unsigned int v49; // r14d
  unsigned int v50; // eax
  unsigned int v51; // r15d
  unsigned int v52; // r15d
  unsigned int v53; // r14d
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // r15d
  unsigned int v57; // r9d
  int v58; // eax
  int v59; // edi
  __int64 v60; // rbx
  __int64 v61; // rax
  _DWORD *v62; // rax
  unsigned int v63; // r12d
  unsigned int v64; // r14d
  __int64 v65; // rdx
  __int64 v66; // r9
  int v67; // r15d
  _DWORD *v68; // rax
  __int64 v69; // rdx
  unsigned int v70; // r15d
  unsigned int v71; // ecx
  __int64 v72; // r9
  unsigned int v73; // r15d
  _DWORD *v74; // rax
  __int64 v75; // rdx
  unsigned int v76; // r15d
  __int64 v77; // r9
  __int64 v78; // r15
  __int64 v79; // r14
  __int64 UInt32; // rcx
  unsigned int *v81; // rbx
  unsigned __int64 v82; // r12
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  int v85; // eax
  __int64 (__fastcall **v86)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD); // rax
  __int64 v87; // r13
  unsigned __int64 v88; // rcx
  unsigned int v89; // r12d
  int v90; // edi
  __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rdx
  char v94; // cl
  volatile signed __int32 *v95; // rdi
  __int64 v96; // rax
  __int64 v97; // rax
  __int128 v98; // xmm0
  __int128 v99; // xmm1
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  __int128 *v102; // rsi
  __int64 v103; // r13
  __int64 v104; // r15
  char v105; // bl
  __int64 v106; // r14
  __int128 *v107; // r8
  unsigned __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rdx
  void *v111; // r8
  unsigned __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r8
  __int16 v116; // r13
  __int128 *v117; // r14
  __int64 v118; // rsi
  __int128 *v119; // rcx
  void *v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // r13
  __int128 *v123; // r14
  __int128 *v124; // r15
  __int128 *v125; // rdi
  unsigned __int64 v126; // rax
  __int128 *v127; // rdx
  __int64 v128; // r9
  unsigned int v129; // r10d
  unsigned int v130; // r8d
  int v131; // r10d
  int v132; // edi
  unsigned __int64 v133; // rax
  __int64 v134; // rcx
  __int64 v135; // rdx
  void *v136; // r8
  unsigned __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rdx
  __int64 v140; // r8
  __int128 *v141; // rdi
  void *v142; // rcx
  __int64 v143; // r8
  __int64 v144; // rcx
  __int128 *v145; // rdi
  char *v146; // r15
  __int64 v147; // rax
  bool v148; // cl
  __int64 v149; // rax
  __int64 v150; // rcx
  __int64 v151; // rcx
  __int64 v152; // rax
  __int64 v153; // rcx
  __int128 *v154; // r15
  __int128 *v155; // r14
  __int64 v156; // rdi
  __int64 v157; // rsi
  unsigned int v158; // r9d
  __int64 v159; // r10
  unsigned int v160; // r11d
  unsigned int v161; // r9d
  int v162; // r11d
  bool v163; // cc
  __int64 v164; // rcx
  __int64 v165; // rcx
  __int128 *v166; // r14
  __int64 v167; // rsi
  __int64 v168; // rax
  __int128 v169; // xmm1
  __int64 v170; // rcx
  _BYTE *v171; // r13
  int v172; // esi
  __int64 v173; // rdi
  __int64 v174; // r14
  __int64 VirtualMemory_1; // rax
  __int64 v176; // rbx
  _QWORD *v177; // rax
  volatile signed __int32 *v178; // rbx
  __int64 v179; // rbx
  int Object; // eax
  __int64 v181; // rax
  __int64 v182; // rax
  __int128 v183; // xmm0
  __int128 v184; // xmm1
  int v185; // edi
  __int64 v186; // rax
  volatile signed __int32 *v187; // rsi
  __int64 v188; // rax
  void *v189; // rcx
  __int128 v190; // xmm1
  __int64 v191; // rcx
  _WORD *v192; // rbx
  unsigned __int64 v193; // rax
  __int128 v194; // rdi
  __int128 v195; // xmm0
  __int128 v196; // xmm1
  __int64 v197; // rbx
  __int64 v198; // r15
  __int64 v199; // r12
  __int64 v200; // rcx
  __int64 v201; // rax
  unsigned __int64 v202; // r14
  __int128 v203; // xmm0
  __int128 v204; // xmm1
  _QWORD *v205; // rbx
  _QWORD *v206; // rdi
  volatile signed __int32 *v207; // rsi
  char *v208; // rdi
  char *v209; // rax
  unsigned __int64 v210; // rbx
  __int128 v211; // xmm0
  __int128 v212; // xmm1
  __int64 v213; // rax
  __int64 v214; // rdx
  __int64 v215; // rbx
  __int64 v216; // r14
  __int64 v217; // r13
  __int64 v218; // r12
  char *v219; // rax
  char **v220; // rcx
  char **v221; // rsi
  unsigned __int64 v223; // r8
  unsigned __int64 v224; // r9
  _BYTE *v225; // r14
  char *v226; // rcx
  unsigned __int64 v227; // rdx
  __int64 v228; // rcx
  __int128 v229; // xmm1
  unsigned __int64 v230; // r10
  unsigned __int64 v231; // r8
  __int64 v232; // r9
  __int64 v233; // r8
  char **v234; // rcx
  __int64 v235; // rcx
  char v236; // di
  __int64 v239; // rax
  __int64 v240; // rdi
  __int64 v241; // rbx
  __int64 v242; // r12
  __int64 v243; // r15
  __int64 v244; // rax
  __int64 v245; // rdi
  _QWORD *v246; // rbx
  _QWORD *v247; // r15
  _QWORD *v248; // r14
  _QWORD *v249; // r12
  __int64 v250; // rbx
  __int64 v251; // rax
  __int64 v252; // rax
  int v253; // ecx
  __int64 v254; // rcx
  __int64 v255; // rsi
  __int64 v256; // r15
  __int64 v257; // r14
  __int64 v258; // r13
  __int64 v259; // rax
  __int128 v260; // xmm0
  __int128 v261; // xmm1
  void *v262; // rax
  __int128 v263; // xmm0
  __int128 v264; // xmm1
  __int64 v265; // rax
  _QWORD *v266; // rsi
  unsigned __int8 *v267; // rdi
  __int64 v268; // rax
  int v269; // r8d
  unsigned int v270; // ecx
  unsigned __int64 v271; // rdx
  unsigned int v272; // ecx
  __int64 v273; // rax
  __int64 v274; // rax
  __int64 v275; // rbx
  __int64 v276; // [rsp+A90h] [rbp-68h]
  __int128 v277; // [rsp+AC0h] [rbp-38h]
  __int64 v278; // [rsp+AD0h] [rbp-28h]
  __int128 v279; // [rsp+AD8h] [rbp-20h] BYREF
  __int128 v280; // [rsp+AE8h] [rbp-10h]
  _WORD v281[8]; // [rsp+AF8h] [rbp+0h] BYREF
  __int128 v282; // [rsp+B08h] [rbp+10h] BYREF
  __int128 v283; // [rsp+B18h] [rbp+20h]
  _OWORD v284[4]; // [rsp+B28h] [rbp+30h] BYREF
  __int64 v285; // [rsp+B68h] [rbp+70h]
  char v286; // [rsp+BD0h] [rbp+D8h]
  __int128 v287; // [rsp+BD8h] [rbp+E0h] BYREF
  __int128 v288; // [rsp+BE8h] [rbp+F0h]
  char v289; // [rsp+BF8h] [rbp+100h]
  __int64 v290; // [rsp+C00h] [rbp+108h] BYREF
  char **v291; // [rsp+C08h] [rbp+110h]
  __int64 v292; // [rsp+C10h] [rbp+118h]
  __int64 v293; // [rsp+C18h] [rbp+120h]
  __int64 v294; // [rsp+C20h] [rbp+128h]
  __int64 v295; // [rsp+C28h] [rbp+130h]
  __int64 v296; // [rsp+C30h] [rbp+138h]
  __int64 v297; // [rsp+C38h] [rbp+140h]
  __int64 v298; // [rsp+C40h] [rbp+148h]
  _BYTE v299[40]; // [rsp+C48h] [rbp+150h] BYREF
  __int128 v300; // [rsp+C70h] [rbp+178h]
  __int128 v301; // [rsp+C80h] [rbp+188h]
  __int128 v302; // [rsp+C90h] [rbp+198h]
  __int128 v303; // [rsp+CA0h] [rbp+1A8h]
  unsigned __int16 v304; // [rsp+CB0h] [rbp+1B8h]
  int v305; // [rsp+CB2h] [rbp+1BAh]
  __int16 v306; // [rsp+CB6h] [rbp+1BEh]
  __int64 v307; // [rsp+CB8h] [rbp+1C0h]
  __int128 v308; // [rsp+CC0h] [rbp+1C8h]
  __int128 v309; // [rsp+CD0h] [rbp+1D8h]
  __int128 v310; // [rsp+CE0h] [rbp+1E8h]
  char v311; // [rsp+CF0h] [rbp+1F8h]
  _DWORD v312[3]; // [rsp+CF1h] [rbp+1F9h]
  __int64 v313; // [rsp+D00h] [rbp+208h]
  unsigned __int8 v314; // [rsp+DA0h] [rbp+2A8h]
  unsigned int v315; // [rsp+DA8h] [rbp+2B0h]
  __int128 v316; // [rsp+DB8h] [rbp+2C0h] BYREF
  __int128 v317; // [rsp+DC8h] [rbp+2D0h]
  __int128 v318; // [rsp+DD8h] [rbp+2E0h]
  __int128 v319; // [rsp+DE8h] [rbp+2F0h] BYREF
  __int128 v320; // [rsp+DF8h] [rbp+300h]
  __int128 v321; // [rsp+E08h] [rbp+310h] BYREF
  __int64 v322; // [rsp+E18h] [rbp+320h]
  unsigned __int64 v323; // [rsp+E20h] [rbp+328h]
  _BYTE v324[144]; // [rsp+E28h] [rbp+330h] BYREF
  _BYTE v325[48]; // [rsp+EC8h] [rbp+3D0h] BYREF
  __int128 v326; // [rsp+EF8h] [rbp+400h]
  char v327; // [rsp+F70h] [rbp+478h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+F80h] [rbp+488h]
  char v329[160]; // [rsp+F88h] [rbp+490h] BYREF
  unsigned int v330[4]; // [rsp+1028h] [rbp+530h] BYREF
  __int128 v331; // [rsp+1038h] [rbp+540h] BYREF
  __int128 v332; // [rsp+1048h] [rbp+550h]
  char v333; // [rsp+1058h] [rbp+560h]
  __int64 v334; // [rsp+10D8h] [rbp+5E0h] BYREF
  __int64 v335; // [rsp+10E0h] [rbp+5E8h]
  __int64 v336; // [rsp+10E8h] [rbp+5F0h]
  unsigned __int64 v337; // [rsp+10F0h] [rbp+5F8h]
  char v338; // [rsp+10F8h] [rbp+600h]
  __int64 v339; // [rsp+1100h] [rbp+608h]
  __int128 v340; // [rsp+1108h] [rbp+610h]
  __int128 v341; // [rsp+1118h] [rbp+620h] BYREF
  __int128 v342; // [rsp+1128h] [rbp+630h]
  char v343; // [rsp+1138h] [rbp+640h]
  _BYTE v344[40]; // [rsp+1148h] [rbp+650h] BYREF
  char v345; // [rsp+1170h] [rbp+678h]
  __int128 v346; // [rsp+1178h] [rbp+680h] BYREF
  __int128 v347; // [rsp+1188h] [rbp+690h]
  __int128 v348; // [rsp+1198h] [rbp+6A0h]
  __int128 v349; // [rsp+11A8h] [rbp+6B0h]
  _BYTE v350[40]; // [rsp+11B8h] [rbp+6C0h] BYREF
  char v351; // [rsp+11E0h] [rbp+6E8h]
  _BYTE v352[40]; // [rsp+11E8h] [rbp+6F0h] BYREF
  char v353; // [rsp+1210h] [rbp+718h]
  __int64 v354; // [rsp+1220h] [rbp+728h]
  __int64 v355; // [rsp+1228h] [rbp+730h]
  void *v356; // [rsp+1230h] [rbp+738h] BYREF
  __int64 v357; // [rsp+1238h] [rbp+740h]
  __int64 v358; // [rsp+1240h] [rbp+748h]
  unsigned __int64 v359; // [rsp+1248h] [rbp+750h]
  char v360; // [rsp+1250h] [rbp+758h]
  _BYTE v361[40]; // [rsp+1258h] [rbp+760h] BYREF
  __int128 v362; // [rsp+1280h] [rbp+788h]
  __int128 v363; // [rsp+1290h] [rbp+798h]
  __int128 v364; // [rsp+12A0h] [rbp+7A8h]
  __int128 v365; // [rsp+12B0h] [rbp+7B8h]
  __int16 v366; // [rsp+12C0h] [rbp+7C8h]
  int v367; // [rsp+12C2h] [rbp+7CAh]
  __int16 v368; // [rsp+12C6h] [rbp+7CEh]
  __int64 v369; // [rsp+12C8h] [rbp+7D0h]
  __int128 v370; // [rsp+12D0h] [rbp+7D8h]
  __int128 v371; // [rsp+12E0h] [rbp+7E8h]
  __int128 v372; // [rsp+12F0h] [rbp+7F8h]
  char v373; // [rsp+1300h] [rbp+808h]
  char v374[7]; // [rsp+1301h] [rbp+809h]
  char v375; // [rsp+1308h] [rbp+810h]
  __int64 v376; // [rsp+1318h] [rbp+820h]
  _BYTE v377[7]; // [rsp+1320h] [rbp+828h]
  _BYTE v378[7]; // [rsp+1328h] [rbp+830h]
  int v379; // [rsp+1330h] [rbp+838h]
  __int16 v380; // [rsp+1334h] [rbp+83Ch]
  _WORD *v381; // [rsp+1338h] [rbp+840h]
  int v382; // [rsp+1344h] [rbp+84Ch]
  __int16 v383; // [rsp+1348h] [rbp+850h]
  __int16 v384; // [rsp+134Ah] [rbp+852h]
  unsigned __int8 v385; // [rsp+134Dh] [rbp+855h]
  char v386; // [rsp+134Eh] [rbp+856h]
  char v387; // [rsp+134Fh] [rbp+857h]
  __int64 v388; // [rsp+1350h] [rbp+858h]
  __int64 v389; // [rsp+1358h] [rbp+860h]

  v389 = -2i64;
  v291 = a2;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = 0x100000001B3i64 * ((0x100000001B3i64 * ((unsigned __int8)v2 ^ 0xCBF29CE484222325ui64)) ^ BYTE1(v2));
  v4 = *(_QWORD *)(xmmword_7FF61FA5C600
                 + 16 * (qword_7FF61FA5C618 & (0x100000001B3i64 * (HIBYTE(v2) ^ (0x100000001B3i64 * (v3 ^ BYTE2(v2))))))
                 + 8);
  if ( v4 != qword_7FF61FA5C5F0 )
  {
    if ( v2 == *(_DWORD *)(v4 + 16) )
    {
LABEL_5:
      v5 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v5 + 8) = -123;
      *(_DWORD *)(v5 + 16) = -1762063649;
      *(_WORD *)(v5 + 20) = 190;
      *(_QWORD *)v5 = &unk_7FF61F9938A8;
      v299[8] = -123;
      *(_QWORD *)v299 = &unk_7FF61F993860;
      v299[16] = 4;
      *(_QWORD *)&v299[24] = v5;
      sub_7FF61F3E6B90(v325, v299);
      v6 = *(_OWORD *)&v325[8];
      v7 = *(_OWORD *)&v325[24];
      memset(&v325[8], 0, 32);
      *(_OWORD *)&v352[8] = v6;
      *(_OWORD *)&v352[24] = v7;
      *(_QWORD *)v352 = &unk_7FF61F993858;
      v353 = 0;
      *(_QWORD *)v325 = &unk_7FF61F98AA68;
      if ( *(_QWORD *)&v299[24] )
        (***(void (__fastcall ****)(_QWORD, __int64))&v299[24])(*(_QWORD *)&v299[24], 1i64);
      v351 = 0;
LABEL_314:
      v211 = *(_OWORD *)&v352[8];
      v212 = *(_OWORD *)&v352[24];
      memset(&v352[8], 0, 32);
      *(_OWORD *)&v350[8] = v211;
      *(_OWORD *)&v350[24] = v212;
      *(_QWORD *)v350 = &unk_7FF61F993858;
      sub_7FF61F38CC40(v352);
      v213 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v213 + 8) = 1;
      *(_DWORD *)(v213 + 16) = 1464220082;
      *(_WORD *)(v213 + 20) = 797;
      *(_QWORD *)v213 = &unk_7FF61F98AA70;
      *(_QWORD *)v325 = v213;
      v214 = *(_QWORD *)&v350[16];
      if ( *(_QWORD *)&v350[16] == *(_QWORD *)&v350[24] )
      {
        sub_7FF61F225570(&v350[8], *(_QWORD *)&v350[16], v325);
        if ( *(_QWORD *)v325 )
          (***(void (__fastcall ****)(_QWORD, __int64))v325)(*(_QWORD *)v325, 1i64);
      }
      else
      {
        **(_QWORD **)&v350[16] = v213;
        *(_QWORD *)&v350[16] = v214 + 8;
      }
      *(_QWORD *)v325 = &unk_7FF61F993670;
      v215 = *(_QWORD *)&v350[24];
      v216 = *(_QWORD *)&v350[32];
      v217 = *(_QWORD *)&v350[8];
      v218 = *(_QWORD *)&v350[16];
      memset(&v350[8], 0, 32);
      *(_QWORD *)&v325[16] = v217;
      *(_QWORD *)&v325[24] = v218;
      *(_QWORD *)&v325[32] = v215;
      *(_QWORD *)&v325[8] = &unk_7FF61F993858;
      *(_QWORD *)&v325[40] = v216;
      v219 = (char *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
      *(_QWORD *)v219 = &unk_7FF61F993670;
      *((_QWORD *)v219 + 2) = v217;
      *((_QWORD *)v219 + 3) = v218;
      *((_QWORD *)v219 + 4) = v215;
      *((_QWORD *)v219 + 1) = &unk_7FF61F993858;
      *((_QWORD *)v219 + 5) = v216;
      v220 = v291;
      *v291 = (char *)&off_7FF61FA4D0F0;
      v221 = v220;
      v220[1] = v219;
      *((_BYTE *)v220 + 32) = 0;
      sub_7FF61F38CC40(v350);
      return v221;
    }
    while ( v4 != *(_QWORD *)(xmmword_7FF61FA5C600
                            + 16
                            * (qword_7FF61FA5C618 & (0x100000001B3i64
                                                   * (HIBYTE(*(_DWORD *)(a1 + 32)) ^ (0x100000001B3i64
                                                                                    * (v3 ^ (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)))))))) )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( v2 == *(_DWORD *)(v4 + 16) )
        goto LABEL_5;
    }
  }
  if ( *(_BYTE *)(a1 + 104) == 1 && (*(_BYTE *)(a1 + 97) & 0x10) != 0 )
  {
    *(_OWORD *)v325 = 0i64;
    v23 = *(_QWORD *)(a1 + 88);
    if ( v23 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
      v24 = *(_QWORD *)(a1 + 88);
    }
    else
    {
      v24 = 0i64;
    }
    v34 = *(void **)(a1 + 80);
    v325[40] = 1;
    v345 = 1;
LABEL_243:
    *(_OWORD *)v325 = 0i64;
    goto LABEL_245;
  }
  v8 = a1 + 48;
  v9 = *(_BYTE *)(a1 + 72) == 1;
  v381 = (_WORD *)a1;
  if ( v9 && (~*(_DWORD *)v8 & 0x1040) == 0 )
  {
    v361[4] = *(_BYTE *)(a1 + 52);
    *(_DWORD *)v361 = *(_DWORD *)v8;
    *(_OWORD *)&v361[8] = 0i64;
    v10 = *(_QWORD *)(a1 + 64);
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v11 = *(_QWORD *)(a1 + 64);
    }
    else
    {
      v11 = 0i64;
    }
    v31 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)&v361[8] = v31;
    *(_QWORD *)&v361[16] = v11;
    LOBYTE(v362) = 1;
LABEL_63:
    LOBYTE(v300) = 1;
    v299[4] = v361[4];
    *(_DWORD *)v299 = *(_DWORD *)v361;
    *(_OWORD *)&v299[8] = 0i64;
    *(_OWORD *)&v361[8] = 0i64;
    goto LABEL_64;
  }
  v356 = &unk_7FF61F993870;
  j_Exens_Proc_NtOpenProcess(&v356, v284, *(unsigned int *)(a1 + 16), 4160i64);
  v361[32] = v284[2];
  if ( LOBYTE(v284[2]) == 1 )
  {
    v12 = *((_QWORD *)&v284[0] + 1);
    v13 = *(void **)&v284[0];
    v284[0] = 0i64;
  }
  else
  {
    v14 = v284[1];
    v12 = *((_QWORD *)&v284[0] + 1);
    memset((char *)v284 + 8, 0, 24);
    *(_OWORD *)&v361[16] = v14;
    v13 = &unk_7FF61F98AA68;
  }
  *(_QWORD *)v361 = v13;
  *(_QWORD *)&v361[8] = v12;
  sub_7FF61F3E5FD0(v284);
  if ( v361[32] )
  {
    v16 = *(volatile signed __int32 **)&v361[8];
    v15 = *(_QWORD *)v361;
    v346 = *(_OWORD *)v361;
    *(_OWORD *)v361 = 0i64;
    sub_7FF61F3E5FD0(v361);
    if ( !byte_7FF61FA5B8E8 )
      sub_7FF61F26F0A2((unsigned int)&word_7FF61FA5B8F0, v17, v18, v19, v276);
    if ( word_7FF61FA5B8F0 )
    {
      (*(void (__fastcall **)(__int64, _OWORD *, __int64, __int128 *, __int64, _QWORD))(*(_QWORD *)v15 + 56i64))(
        v15,
        v284,
        26i64,
        &v331,
        8i64,
        0i64);
      v361[32] = v284[2];
      if ( !LOBYTE(v284[2]) )
      {
        *(_QWORD *)v361 = &unk_7FF61F98AA68;
        v35 = (__int64 *)*((_QWORD *)&v284[1] + 1);
        v36 = *(__int64 **)&v284[1];
        *(_QWORD *)&v361[8] = *((_QWORD *)&v284[0] + 1);
        *(_OWORD *)&v361[16] = v284[1];
        v37 = sub_7FF61F55F470(24i64);
        *(_BYTE *)(v37 + 8) = 1;
        *(_DWORD *)(v37 + 16) = -418917238;
        *(_WORD *)(v37 + 20) = 74;
        *(_QWORD *)v37 = &unk_7FF61F98AA70;
        *(_QWORD *)&v284[0] = v37;
        if ( v36 == v35 )
        {
          sub_7FF61F225570(&v361[8], v36, v284);
        }
        else
        {
          *(_QWORD *)&v284[0] = 0i64;
          *v36 = v37;
          *(_QWORD *)&v361[16] += 8i64;
        }
        if ( *(_QWORD *)&v284[0] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v284[0])(*(_QWORD *)&v284[0], 1i64);
        v324[32] = 0;
        *(_QWORD *)v324 = &unk_7FF61F98AA68;
        *(_OWORD *)&v324[8] = *(_OWORD *)&v361[8];
        *(_QWORD *)&v324[24] = *(_QWORD *)&v361[24];
        LODWORD(v287) = 81;
        LODWORD(v334) = -1514273378;
        *(_QWORD *)&v316 = 0i64;
        *(_QWORD *)&v284[0] = &v316;
        BYTE8(v284[0]) = 3;
        *(_QWORD *)&v284[1] = &v334;
        *((_QWORD *)&v284[1] + 1) = &v287;
        sub_7FF61F225AF0(v284);
        if ( !(_QWORD)v316 )
        {
          sub_7FF61F2259B0(v284, "NOT FOUND");
          sub_7FF61F7EAA78(v284, &_TI2_AVlogic_error_std__);
LABEL_435:
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        }
        BYTE8(v331) = -127;
        *(_QWORD *)&v331 = &unk_7FF61F98A598;
        LOBYTE(v332) = 3;
        *((_QWORD *)&v332 + 1) = v316;
        sub_7FF61F225100(v361, v324, &v331);
        v203 = *(_OWORD *)&v361[8];
        v204 = *(_OWORD *)&v361[24];
        memset(&v361[8], 0, 32);
        *(_OWORD *)&v325[8] = v203;
        *(_OWORD *)&v325[24] = v204;
        *(_QWORD *)v325 = &unk_7FF61F98A590;
        v325[40] = 0;
        *(_QWORD *)v361 = &unk_7FF61F98AA68;
        *(_QWORD *)&v331 = &unk_7FF61F98A598;
        if ( *((_QWORD *)&v332 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v332 + 1))(*((_QWORD *)&v332 + 1), 1i64);
        if ( (v324[32] & 1) == 0 )
        {
          *(_QWORD *)v324 = &unk_7FF61F98AA68;
          v205 = *(_QWORD **)&v324[8];
          if ( *(_QWORD *)&v324[8] )
          {
            v206 = *(_QWORD **)&v324[16];
            if ( *(_QWORD *)&v324[8] != *(_QWORD *)&v324[16] )
            {
              do
              {
                if ( *v205 )
                  (**(void (__fastcall ***)(_QWORD, __int64))*v205)(*v205, 1i64);
                ++v205;
              }
              while ( v205 != v206 );
              v205 = *(_QWORD **)&v324[8];
            }
            if ( *(_QWORD *)&v324[24] - (_QWORD)v205 >= 0x1000ui64 )
            {
              if ( (unsigned __int64)v205 - *(v205 - 1) - 8 >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v205 = (_QWORD *)*(v205 - 1);
            }
            sub_7FF61F55F4AC(v205);
            v16 = (volatile signed __int32 *)*((_QWORD *)&v346 + 1);
          }
        }
        goto LABEL_33;
      }
      v20 = (_QWORD)v331 != 0i64;
      if ( !v16 )
        goto LABEL_23;
    }
    else
    {
      v20 = 0;
      if ( !v16 )
      {
LABEL_23:
        v16 = 0i64;
LABEL_32:
        *(_DWORD *)v325 = 4160;
        v325[4] = v20;
        *(_QWORD *)&v325[8] = v15;
        *(_QWORD *)&v325[16] = v16;
        v325[40] = 1;
LABEL_33:
        if ( v16 )
        {
          if ( !_InterlockedDecrement(v16 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
            if ( !_InterlockedDecrement(v16 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8i64))(v16);
          }
        }
        goto LABEL_37;
      }
    }
    _InterlockedIncrement(v16 + 2);
    v16 = (volatile signed __int32 *)*((_QWORD *)&v346 + 1);
    v15 = v346;
    goto LABEL_32;
  }
  LODWORD(v316) = 75;
  LODWORD(v287) = -1514273378;
  *(_QWORD *)&v346 = 0i64;
  *(_QWORD *)v324 = &v346;
  v324[8] = 3;
  *(_QWORD *)&v324[16] = &v287;
  *(_QWORD *)&v324[24] = &v316;
  sub_7FF61F225AF0(v324);
  if ( !(_QWORD)v346 )
  {
LABEL_427:
    sub_7FF61F2259B0(v324, "NOT FOUND");
    sub_7FF61F7EAA78(v324, &_TI2_AVlogic_error_std__);
    goto LABEL_428;
  }
  BYTE8(v331) = -127;
  *(_QWORD *)&v331 = &unk_7FF61F98A598;
  LOBYTE(v332) = 3;
  *((_QWORD *)&v332 + 1) = v346;
  sub_7FF61F225100(v284, v361, &v331);
  v21 = *(_OWORD *)((char *)v284 + 8);
  v22 = *(_OWORD *)((char *)&v284[1] + 8);
  memset((char *)v284 + 8, 0, 32);
  *(_OWORD *)&v325[8] = v21;
  *(_OWORD *)&v325[24] = v22;
  *(_QWORD *)v325 = &unk_7FF61F98A590;
  v325[40] = 0;
  *(_QWORD *)&v284[0] = &unk_7FF61F98AA68;
  *(_QWORD *)&v331 = &unk_7FF61F98A598;
  if ( *((_QWORD *)&v332 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v332 + 1))(*((_QWORD *)&v332 + 1), 1i64);
  sub_7FF61F3E5FD0(v361);
LABEL_37:
  if ( v325[40] )
  {
    v25 = (__int64)v381;
    v26 = *((_BYTE *)v381 + 72);
    *(_BYTE *)(v8 + 4) = v325[4];
    *(_DWORD *)v8 = *(_DWORD *)v325;
    v27 = (_OWORD *)(v25 + 56);
    if ( v26 == 1 )
    {
      if ( *(_QWORD *)&v325[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v325[16] + 8i64));
        v28 = *(_QWORD *)&v325[16];
      }
      else
      {
        v28 = 0i64;
      }
      *(_QWORD *)(v25 + 56) = *(_QWORD *)&v325[8];
      v38 = *(volatile signed __int32 **)(v25 + 64);
      *(_QWORD *)(v25 + 64) = v28;
      if ( v38 )
      {
        if ( !_InterlockedDecrement(v38 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v38)(v38);
          if ( !_InterlockedDecrement(v38 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 8i64))(v38);
        }
      }
    }
    else
    {
      *v27 = 0i64;
      if ( *(_QWORD *)&v325[16] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v325[16] + 8i64));
        v33 = *(_QWORD *)&v325[16];
      }
      else
      {
        v33 = 0i64;
      }
      *(_QWORD *)(v25 + 56) = *(_QWORD *)&v325[8];
      *(_QWORD *)(v25 + 64) = v33;
      *(_BYTE *)(v25 + 72) = 1;
    }
    v361[4] = *(_BYTE *)(v8 + 4);
    *(_DWORD *)v361 = *(_DWORD *)v8;
    *(_OWORD *)&v361[8] = 0i64;
    v39 = (__int64)v381;
    v40 = *((_QWORD *)v381 + 8);
    if ( v40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v40 + 8));
      v11 = *(_QWORD *)(v39 + 64);
    }
    else
    {
      v11 = 0i64;
    }
    v31 = *(_QWORD *)v27;
    *(_QWORD *)&v361[8] = *(_QWORD *)v27;
    *(_QWORD *)&v361[16] = v11;
    LOBYTE(v362) = 1;
    sub_7FF61F216BD0(v325);
    goto LABEL_63;
  }
  v29 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v29 + 8) = -123;
  *(_DWORD *)(v29 + 16) = -1762063649;
  *(_WORD *)(v29 + 20) = 214;
  *(_QWORD *)v29 = &unk_7FF61F993278;
  v324[8] = -123;
  *(_QWORD *)v324 = &unk_7FF61F993860;
  v324[16] = 0;
  *(_QWORD *)&v324[24] = v29;
  sub_7FF61F3E6B90(v284, v324);
  v30 = *(_OWORD *)((char *)&v284[1] + 8);
  v31 = *((_QWORD *)&v284[0] + 1);
  v11 = *(_QWORD *)&v284[1];
  memset((char *)v284 + 8, 0, 32);
  *(_QWORD *)&v361[8] = v31;
  *(_QWORD *)&v361[16] = v11;
  *(_OWORD *)&v361[24] = v30;
  *(_QWORD *)v361 = &unk_7FF61F993858;
  LOBYTE(v362) = 0;
  *(_QWORD *)&v284[0] = &unk_7FF61F98AA68;
  if ( *(_QWORD *)&v324[24] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v324[24])(*(_QWORD *)&v324[24], 1i64);
  sub_7FF61F216BD0(v325);
  LOBYTE(v300) = 0;
  v32 = *(_OWORD *)&v361[24];
  memset(&v361[8], 0, 32);
  *(_OWORD *)&v299[24] = v32;
  *(_QWORD *)v299 = &unk_7FF61F993858;
LABEL_64:
  *(_QWORD *)&v299[8] = v31;
  *(_QWORD *)&v299[16] = v11;
  sub_7FF61F387EE0(v361);
  if ( !(_BYTE)v300 )
  {
    v61 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v61 + 8) = 1;
    *(_DWORD *)(v61 + 16) = -1762063649;
    *(_WORD *)(v61 + 20) = 225;
    *(_QWORD *)v61 = &unk_7FF61F98AA70;
    *(_QWORD *)v325 = v61;
    if ( *(_QWORD *)&v299[16] == *(_QWORD *)&v299[24] )
    {
      sub_7FF61F225570(&v299[8], *(_QWORD *)&v299[16], v325);
    }
    else
    {
      *(_QWORD *)v325 = 0i64;
      **(_QWORD **)&v299[16] = v61;
      *(_QWORD *)&v299[16] += 8i64;
    }
    if ( *(_QWORD *)v325 )
      (***(void (__fastcall ****)(_QWORD, __int64))v325)(*(_QWORD *)v325, 1i64);
    v83 = *(_OWORD *)&v299[8];
    v84 = *(_OWORD *)&v299[24];
    memset(&v299[8], 0, 32);
    *(_OWORD *)&v325[8] = v83;
    *(_OWORD *)&v325[24] = v84;
    *(_QWORD *)v325 = &unk_7FF61F993858;
    v325[40] = 0;
    sub_7FF61F387EE0(v299);
    goto LABEL_241;
  }
  v277 = *(_OWORD *)&v299[8];
  *(_OWORD *)&v299[8] = 0i64;
  sub_7FF61F387EE0(v299);
  v41 = BYTE4(g_SSN_NtDuplicateObject);
  if ( BYTE4(g_SSN_NtDuplicateObject) == 1 )
  {
    v42 = g_SSN_NtDuplicateObject;
    v43 = 1233210801 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v325) % 0x1Fu;
    v44 = -20484810 << v43;
    v45 = 0xFF63B69B >> ~v43;
    v46 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v325);
    v47 = v44 | v45;
    v48 = (v42 ^ ((0x17C345CDu >> (v47 % 0x1F)) | (797346715 << ((v47 % 0x1F) ^ 0x1F))))
        - ((2111489498 << (v47 % 0x1F)) | (0x3EED62EDu >> ((v47 % 0x1F) ^ 0x1F)));
    v49 = ((unsigned int)(445198071 * *v46) >> (v47 % 0x1F + 1)) | ((445198071 * *v46) << ((v47 % 0x1F) ^ 0x1F));
    v50 = v49 % 0xA - 7;
    if ( v49 % 0xA < 7 )
      v50 = v49 % 0xA + 3;
    v51 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v50 + 101))(v48, v49, v325);
    v52 = (v51 >> (v49 % 0x1F + 1)) | (v51 << ~(v49 % 0x1F));
    v53 = v47 ^ (1861206045 * *(_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v325));
    v54 = v53 % 0xA - 7;
    if ( v53 % 0xA < 7 )
      v54 = v53 % 0xA + 3;
    v55 = v53 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v54 + 101))(v52, v53, v299);
    v56 = (1161068838 << (v47 % 0x1F)) | (0x229A4093u >> ((v47 % 0x1F) ^ 0x1F));
    v57 = v56 % 0xA - 7;
    if ( v56 % 0xA < 7 )
      v57 = v56 % 0xA + 3;
    v58 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v57 + 101))(v55, v56, v325);
    v59 = v58 - v56;
    if ( v58 == v56 )
      goto LABEL_73;
LABEL_78:
    if ( (v41 & 1) == 0 )
    {
      v62 = (_DWORD *)off_7FF61FA4CEB0(0xC15CCBD017FC71CCui64, 0x6EB10D3A4C47D127i64, v325);
      v63 = (-20484810 << (1233210801 * *v62 % 0x1Fu)) | (0xFF63B69B >> ~(1233210801 * *v62 % 0x1Fu));
      v64 = (v63 % 0x1F) ^ 0x1F;
      v66 = 101i64;
      if ( ((1161068838 << (v63 % 0x1F)) | (0x229A4093u >> ((v63 % 0x1F) ^ 0x1F))) % 0xA != 9 )
        v66 = ((1161068838 << (v63 % 0x1F)) | (0x229A4093u >> ((v63 % 0x1F) ^ 0x1F))) % 0xA + 102;
      v65 = (1161068838 << (v63 % 0x1F)) | (0x229A4093u >> ((v63 % 0x1F) ^ 0x1F));
      v67 = qword_7FF61FA4C638[v66]((unsigned int)(v65 + v59), v65, v299);
      v68 = (_DWORD *)off_7FF61FA4CE78(0x73DF89CFEFD60DDCi64, 0xD9511D0AA379490Bui64, v325);
      v69 = v63 ^ (1861206045 * *v68);
      v70 = v69 ^ v67;
      v71 = (v63 ^ (1861206045 * *v68)) % 0xA;
      v72 = 101i64;
      if ( v71 != 9 )
        v72 = v71 + 102;
      v73 = qword_7FF61FA4C638[v72](v70, v69, v325);
      v74 = (_DWORD *)off_7FF61FA4CE60(0x49F8943F9F264BA0i64, 0xFFD30B7614BEB4C9ui64, v325);
      v75 = ((unsigned int)(445198071 * *v74) >> (v63 % 0x1F + 1)) | ((445198071 * *v74) << v64);
      v76 = (v73 << ((unsigned int)v75 % 0x1F + 1)) | (v73 >> ~((unsigned int)v75 % 0x1F));
      v77 = 101i64;
      if ( (unsigned int)v75 % 0xA != 9 )
        v77 = (unsigned int)v75 % 0xA + 102;
      g_SSN_NtDuplicateObject = (((2111489498 << (v63 % 0x1F)) | (0x3EED62EDu >> v64))
                               + (unsigned int)qword_7FF61FA4C638[v77](v76, v75, v325)) ^ ((0x17C345CDu >> (v63 % 0x1F)) | (797346715 << v64)) | 0x100000000i64;
    }
    v60 = 0i64;
    goto LABEL_87;
  }
  v59 = Exens_ResolveSSNByHash_Thunk(793603210, -619745537);
  if ( v59 )
    goto LABEL_78;
LABEL_73:
  if ( qword_7FF61FA5C690 )
  {
    v60 = qword_7FF61FA5C690 ^ 0x57B13D1AE8C91977i64;
    v59 = 0;
    goto LABEL_87;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v324, &Flink[-1], 152i64);
  sub_7FF61F871010(&v331, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v325[8] = Flink;
  v102 = &v331;
  sub_7FF61F871010(&v325[16], v324, 152i64);
  v327 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v329, &v331, 152i64);
  v329[152] = 1;
  v330[0] = 0;
  sub_7FF620326D9A(0i64, v330, 0i64);
  sub_7FF61F871010(v299, v325, 352i64);
  v315 = v330[0];
  v103 = *(_QWORD *)&v299[8];
  v278 = *(_QWORD *)v299;
  v340 = *(_OWORD *)&v299[16];
  v355 = *(_QWORD *)&v299[32];
  *(_OWORD *)v325 = v300;
  *(_OWORD *)&v325[16] = v301;
  *(_OWORD *)&v325[32] = v302;
  v326 = v303;
  LODWORD(v104) = v304;
  v382 = v305;
  v383 = v306;
  v376 = v307;
  *(_OWORD *)&v324[32] = v310;
  *(_OWORD *)&v324[16] = v309;
  *(_OWORD *)v324 = v308;
  v105 = v311;
  *(_DWORD *)&v377[3] = *(_DWORD *)((char *)v312 + 3);
  *(_DWORD *)v377 = v312[0];
  v106 = v313;
  v107 = (__int128 *)v314;
  v385 = v314;
LABEL_119:
  v386 = (unsigned __int8)v107 & (v103 != v106);
  v292 = (unsigned __int16)v104;
  v354 = (unsigned __int16)v104 >> 1;
  v298 = (unsigned __int16)v104 & 0xFFFE;
  LODWORD(v388) = v104;
  v339 = v103;
  while ( 1 )
  {
    if ( (v105 & 1) != 0 )
    {
      if ( v103 == v106 )
        goto LABEL_348;
      v289 = 0;
      v333 = 0;
      if ( (unsigned __int16)v104 >= 2u )
      {
        v341 = 0i64;
        *(_QWORD *)&v342 = 0i64;
        *((_QWORD *)&v342 + 1) = 7i64;
        if ( (unsigned __int16)v104 <= 0xFu )
        {
          v387 = v105;
          v116 = v104;
          v104 = v106;
          v117 = v102;
          v118 = v354;
          *(_QWORD *)&v342 = v354;
          sub_7FF61F8716B0(&v341, 0i64);
          *((_WORD *)&v341 + v118) = 0;
          v102 = v117;
          v106 = v104;
          LOWORD(v104) = v116;
          v105 = v387;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v341, v354, (_DWORD)v107, v354, 0);
        }
        v119 = &v341;
        if ( *((_QWORD *)&v342 + 1) >= 8ui64 )
          v119 = (__int128 *)v341;
        sub_7FF61F871010(v119, v376, v292);
        v110 = *((_QWORD *)&v341 + 1);
        v111 = (void *)v341;
        v108 = *((_QWORD *)&v342 + 1);
        v109 = v342;
      }
      else
      {
        v108 = 7i64;
        v109 = 0i64;
        v110 = 0i64;
        v111 = 0i64;
      }
      v356 = v111;
      v357 = v110;
      v358 = v109;
      v359 = v108;
      v360 = 1;
      sub_7FF61F24DE70(v102, &v356);
      if ( v360 == 1 && v359 >= 8 )
      {
        v120 = v356;
        if ( 2 * v359 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)v356 - *((_QWORD *)v356 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v120 = (void *)*((_QWORD *)v356 - 1);
        }
        sub_7FF61F55F4AC(v120);
      }
      v114 = *((_QWORD *)&v331 + 1);
      v115 = v331;
      v112 = *((_QWORD *)&v332 + 1);
      v113 = v332;
    }
    else
    {
      if ( !v386 )
      {
LABEL_348:
        v236 = 1;
        goto LABEL_350;
      }
      v289 = 0;
      v112 = 7i64;
      v113 = 0i64;
      v114 = 0i64;
      v115 = 0i64;
    }
    v334 = v115;
    v335 = v114;
    v336 = v113;
    v337 = v112;
    v338 = 1;
    sub_7FF61F24DE70(&v287, &v334);
    if ( v338 == 1 && v337 >= 8 )
    {
      v121 = v334;
      if ( 2 * v337 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v334 - 8 - *(_QWORD *)(v334 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v121 = *(_QWORD *)(v334 - 8);
      }
      sub_7FF61F55F4AC(v121);
    }
    v122 = v106;
    v320 = v288;
    v319 = v287;
    v123 = &v319;
    if ( *((_QWORD *)&v288 + 1) >= 8ui64 )
      v123 = (__int128 *)v319;
    if ( (_QWORD)v288 )
    {
      v124 = (__int128 *)((char *)v123 + 2 * v288);
      v125 = v123;
      do
      {
        *(_WORD *)v125 = sub_7FF61F842EE4(*(unsigned __int16 *)v123);
        v123 = (__int128 *)((char *)v123 + 2);
        v125 = (__int128 *)((char *)v125 + 2);
      }
      while ( v123 != v124 );
      LOWORD(v104) = v388;
      if ( (_QWORD)v320 )
      {
        v126 = *((_QWORD *)&v320 + 1);
        v127 = &v319;
        if ( *((_QWORD *)&v320 + 1) >= 8ui64 )
          v127 = (__int128 *)v319;
        LODWORD(v107) = -1;
        v128 = 0i64;
        do
        {
          v129 = *((unsigned __int16 *)v127 + v128);
          v130 = dword_7FF61F992E40[(unsigned __int8)(v129 ^ (unsigned __int8)v107)] ^ ((unsigned int)v107 >> 8) ^ 0xFEA1C0DE;
          v131 = dword_7FF61F992E40[(v129 >> 8) ^ (unsigned __int8)v130] ^ (v130 >> 8);
          v107 = (__int128 *)(v131 ^ 0xFEA1C0DE);
          ++v128;
        }
        while ( (_QWORD)v320 != v128 );
        if ( v131 == 656884054 )
        {
          v349 = v326;
          v348 = *(_OWORD *)&v325[32];
          v347 = *(_OWORD *)&v325[16];
          v346 = *(_OWORD *)v325;
          v379 = v382;
          v380 = v383;
          v316 = *(_OWORD *)v324;
          v317 = *(_OWORD *)&v324[16];
          v318 = *(_OWORD *)&v324[32];
          *(_DWORD *)&v378[3] = *(_DWORD *)&v377[3];
          *(_DWORD *)v378 = *(_DWORD *)v377;
          v132 = 1;
          v294 = v355;
          v295 = *((_QWORD *)&v340 + 1);
          v296 = v340;
          v297 = v339;
          v384 = v388;
          v293 = v376;
          v106 = v122;
          goto LABEL_223;
        }
      }
    }
    v343 = 0;
    v289 = 0;
    if ( (v105 & 1) == 0 )
    {
      v137 = 7i64;
      v138 = 0i64;
      v139 = 0i64;
      v140 = 0i64;
      v106 = v122;
      goto LABEL_172;
    }
    v333 = 0;
    if ( (unsigned __int16)v104 < 2u )
    {
      v133 = 7i64;
      v134 = 0i64;
      v135 = 0i64;
      v136 = 0i64;
      v106 = v122;
      goto LABEL_165;
    }
    v321 = 0i64;
    v322 = 0i64;
    v323 = 7i64;
    if ( (unsigned __int16)v104 <= 0xFu )
    {
      v166 = v102;
      v167 = v354;
      v322 = v354;
      v141 = &v321;
      sub_7FF61F8716B0(&v321, 0i64);
      *((_WORD *)&v321 + v167) = 0;
      v102 = v166;
      v106 = v122;
      if ( v323 < 8 )
        goto LABEL_164;
LABEL_163:
      v141 = (__int128 *)v321;
      goto LABEL_164;
    }
    v141 = &v321;
    sub_7FF61F220190((unsigned int)&v321, v354, (_DWORD)v107, v354, 0);
    v106 = v122;
    if ( v323 >= 8 )
      goto LABEL_163;
LABEL_164:
    sub_7FF61F871010(v141, v376, v292);
    v135 = *((_QWORD *)&v321 + 1);
    v136 = (void *)v321;
    v134 = v322;
    v133 = v323;
LABEL_165:
    v356 = v136;
    v357 = v135;
    v358 = v134;
    v359 = v133;
    v360 = 1;
    sub_7FF61F24DE70(v102, &v356);
    if ( v360 == 1 && v359 >= 8 )
    {
      v142 = v356;
      if ( 2 * v359 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)v356 - *((_QWORD *)v356 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v142 = (void *)*((_QWORD *)v356 - 1);
      }
      sub_7FF61F55F4AC(v142);
    }
    v139 = *((_QWORD *)&v331 + 1);
    v140 = v331;
    v137 = *((_QWORD *)&v332 + 1);
    v138 = v332;
LABEL_172:
    v334 = v140;
    v335 = v139;
    v336 = v138;
    v337 = v137;
    v338 = 1;
    sub_7FF61F24DE70(&v287, &v334);
    if ( v338 == 1 && v337 >= 8 )
    {
      v144 = v334;
      if ( 2 * v337 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v334 - 8 - *(_QWORD *)(v334 - 8)) >= 0x20 )
          goto LABEL_435;
        v144 = *(_QWORD *)(v334 - 8);
      }
      sub_7FF61F55F4AC(v144);
    }
    v332 = v288;
    v331 = v287;
    if ( !(_QWORD)v288 )
      goto LABEL_182;
    v145 = v102;
    if ( *((_QWORD *)&v332 + 1) >= 8ui64 )
      v145 = (__int128 *)v331;
    v146 = (char *)v145 + 2 * v288;
    LOWORD(v143) = 46;
    v147 = sub_7FF61F579240(v145, v146, v143);
    v148 = v147 != (_QWORD)v146;
    v149 = v147 - (_QWORD)v145;
    if ( v149 != -2 && v148 )
    {
      sub_7FF61F24E070(&v282, v102, 0i64, v149 >> 1);
      if ( *((_QWORD *)&v332 + 1) >= 8ui64 )
      {
        v164 = v331;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v332 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v331 - 8 - *(_QWORD *)(v331 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v164 = *(_QWORD *)(v331 - 8);
        }
        sub_7FF61F55F4AC(v164);
      }
    }
    else
    {
LABEL_182:
      v283 = v332;
      v282 = v331;
    }
    v279 = v282;
    v280 = v283;
    *(_QWORD *)&v283 = 0i64;
    *((_QWORD *)&v283 + 1) = 7i64;
    LOWORD(v282) = 0;
    LOBYTE(v281[0]) = 1;
    sub_7FF61F24DE70(&v341, &v279);
    if ( LOBYTE(v281[0]) == 1 )
    {
      if ( *((_QWORD *)&v280 + 1) >= 8ui64 )
      {
        v150 = v279;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v280 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v279 - 8 - *(_QWORD *)(v279 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v150 = *(_QWORD *)(v279 - 8);
        }
        sub_7FF61F55F4AC(v150);
      }
      *(_QWORD *)&v280 = 0i64;
      *((_QWORD *)&v280 + 1) = 7i64;
      LOWORD(v279) = 0;
    }
    if ( *((_QWORD *)&v283 + 1) >= 8ui64 )
    {
      v151 = v282;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v283 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v151 = *(_QWORD *)(v282 - 8);
      }
      sub_7FF61F55F4AC(v151);
    }
    v332 = v342;
    v331 = v341;
    v152 = *((_QWORD *)&v342 + 1);
    v153 = v341;
    v154 = v102;
    if ( *((_QWORD *)&v342 + 1) >= 8ui64 )
      v154 = (__int128 *)v341;
    if ( !(_QWORD)v342 )
    {
      v132 = 0;
      v163 = *((_QWORD *)&v342 + 1) <= 7ui64;
      goto LABEL_215;
    }
    v155 = v102;
    v156 = 2 * v342;
    v157 = 0i64;
    do
    {
      *(_WORD *)((char *)v154 + v157) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v154 + v157));
      v157 += 2i64;
    }
    while ( v156 != v157 );
    v153 = v331;
    v152 = *((_QWORD *)&v332 + 1);
    if ( !(_QWORD)v332 )
    {
      v132 = 0;
      v163 = *((_QWORD *)&v332 + 1) <= 7ui64;
      v102 = v155;
      v106 = v122;
LABEL_215:
      LOWORD(v104) = v388;
      if ( !v163 )
        goto LABEL_218;
      goto LABEL_222;
    }
    v107 = v155;
    if ( *((_QWORD *)&v332 + 1) >= 8ui64 )
      v107 = (__int128 *)v331;
    v158 = -1;
    v159 = 0i64;
    LOWORD(v104) = v388;
    do
    {
      v160 = *((unsigned __int16 *)v107 + v159);
      v161 = dword_7FF61F992E40[(unsigned __int8)(v160 ^ v158)] ^ (v158 >> 8) ^ 0xFEA1C0DE;
      v162 = dword_7FF61F992E40[(v160 >> 8) ^ (unsigned __int8)v161] ^ (v161 >> 8);
      v158 = v162 ^ 0xFEA1C0DE;
      ++v159;
    }
    while ( (_QWORD)v332 != v159 );
    if ( v162 == 656884054 )
    {
      v349 = v326;
      v348 = *(_OWORD *)&v325[32];
      v347 = *(_OWORD *)&v325[16];
      v346 = *(_OWORD *)v325;
      v379 = v382;
      v380 = v383;
      v316 = *(_OWORD *)v324;
      v317 = *(_OWORD *)&v324[16];
      v318 = *(_OWORD *)&v324[32];
      v107 = (__int128 *)*(unsigned int *)&v377[3];
      *(_DWORD *)&v378[3] = *(_DWORD *)&v377[3];
      *(_DWORD *)v378 = *(_DWORD *)v377;
      v132 = 1;
      v293 = v376;
      v384 = v388;
      v297 = v339;
      v295 = *((_QWORD *)&v340 + 1);
      v296 = v340;
      v294 = v355;
      v102 = v155;
      v106 = v122;
      if ( *((_QWORD *)&v332 + 1) > 7ui64 )
        goto LABEL_218;
    }
    else
    {
      v132 = 0;
      v102 = v155;
      v106 = v122;
      if ( *((_QWORD *)&v332 + 1) >= 8ui64 )
      {
LABEL_218:
        if ( (unsigned __int64)(2 * v152 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v153 - 8 - *(_QWORD *)(v153 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v153 = *(_QWORD *)(v153 - 8);
        }
        sub_7FF61F55F4AC(v153);
      }
    }
LABEL_222:
    v126 = *((_QWORD *)&v320 + 1);
LABEL_223:
    v103 = v339;
    if ( v126 >= 8 )
    {
      v165 = v319;
      if ( 2 * v126 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v319 - 8 - *(_QWORD *)(v319 - 8)) >= 0x20 )
          goto LABEL_429;
        v165 = *(_QWORD *)(v319 - 8);
      }
      sub_7FF61F55F4AC(v165);
    }
    if ( v132 )
      break;
    v107 = (__int128 *)v385;
    if ( (v105 & 1) != 0 )
    {
      v340 = *(_OWORD *)(v355 - 16);
      v168 = *(_QWORD *)v355;
      v326 = *(_OWORD *)(v355 + 56);
      *(_OWORD *)&v325[32] = *(_OWORD *)(v355 + 40);
      *(_OWORD *)&v325[16] = *(_OWORD *)(v355 + 24);
      *(_OWORD *)v325 = *(_OWORD *)(v355 + 8);
      LODWORD(v104) = *(unsigned __int16 *)(v355 + 72);
      v383 = *(_WORD *)(v355 + 78);
      v382 = *(_DWORD *)(v355 + 74);
      v376 = *(_QWORD *)(v355 + 80);
      *(_OWORD *)&v324[16] = *(_OWORD *)(v355 + 104);
      *(_OWORD *)&v324[32] = *(_OWORD *)(v355 + 120);
      *(_OWORD *)v324 = *(_OWORD *)(v355 + 88);
      v103 = v355;
      v355 = v168;
      goto LABEL_119;
    }
  }
  v236 = 0;
LABEL_350:
  if ( v315 )
  {
    sub_7FF6202D1A77(0i64, v315, v107);
    __asm { insd }
  }
  if ( v236 )
  {
    v239 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v239 + 8) = 32;
    *(_DWORD *)(v239 + 16) = 1780122670;
    *(_WORD *)(v239 + 20) = 280;
    *(_QWORD *)v239 = &unk_7FF61F98AEE0;
    v324[8] = 32;
    *(_QWORD *)v324 = &unk_7FF61F98AEF0;
    v324[16] = 0;
    *(_QWORD *)&v324[24] = v239;
    sub_7FF61F24DD60(v299, v324);
    v240 = *(_QWORD *)&v299[24];
    v241 = *(_QWORD *)&v299[32];
    v242 = *(_QWORD *)&v299[8];
    v243 = *(_QWORD *)&v299[16];
    memset(&v299[8], 0, 32);
    *(_QWORD *)v325 = &unk_7FF61F98AF00;
    memset(&v325[8], 0, 32);
    sub_7FF61F289F10(v325);
    sub_7FF61F21FAE0(v299);
    *(_QWORD *)v324 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v324[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v324[24])(*(_QWORD *)&v324[24], 1i64);
    v375 = 0;
    *(_QWORD *)&v361[8] = v242;
    *(_QWORD *)&v361[16] = v243;
    *(_QWORD *)&v361[24] = v240;
    *(_QWORD *)v361 = &unk_7FF61F98AF00;
    *(_QWORD *)&v361[32] = v241;
    v244 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v244 + 8) = 1;
    *(_DWORD *)(v244 + 16) = 1273154644;
    *(_WORD *)(v244 + 20) = 21;
    *(_QWORD *)v244 = &unk_7FF61F98AA70;
    *(_QWORD *)v325 = v244;
    sub_7FF61F28A0E0(&v361[8], v325);
    if ( *(_QWORD *)v325 )
      (***(void (__fastcall ****)(_QWORD, __int64))v325)(*(_QWORD *)v325, 1i64);
    v245 = *(_QWORD *)&v361[24];
    v246 = *(_QWORD **)&v361[8];
    v247 = *(_QWORD **)&v361[16];
    memset(&v361[8], 0, 32);
    *(_QWORD *)v325 = &unk_7FF61F98AF00;
    memset(&v325[8], 0, 32);
    sub_7FF61F289F10(v325);
    if ( (v375 & 1) == 0 )
    {
      *(_QWORD *)v361 = &unk_7FF61F98AA68;
      v248 = *(_QWORD **)&v361[8];
      if ( *(_QWORD *)&v361[8] )
      {
        v249 = *(_QWORD **)&v361[16];
        if ( *(_QWORD *)&v361[8] != *(_QWORD *)&v361[16] )
        {
          do
          {
            if ( *v248 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v248)(*v248, 1i64);
            ++v248;
          }
          while ( v248 != v249 );
          v248 = *(_QWORD **)&v361[8];
        }
        if ( *(_QWORD *)&v361[24] - (_QWORD)v248 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v248 - *(v248 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v248 = (_QWORD *)*(v248 - 1);
        }
        sub_7FF61F55F4AC(v248);
      }
    }
    goto LABEL_397;
  }
  v375 = 1;
  *(_QWORD *)v361 = v278;
  *(_QWORD *)&v361[8] = v297;
  *(_QWORD *)&v361[16] = v296;
  *(_QWORD *)&v361[24] = v295;
  *(_QWORD *)&v361[32] = v294;
  v362 = v346;
  v363 = v347;
  v364 = v348;
  v365 = v349;
  v366 = v384;
  v367 = v379;
  v368 = v380;
  v369 = v293;
  v370 = v316;
  v371 = v317;
  v372 = v318;
  v373 = v105;
  *(_DWORD *)v374 = *(_DWORD *)v378;
  *(_DWORD *)&v374[3] = *(_DWORD *)&v378[3];
  sub_7FF61F871010(v284, v361, 176i64);
  if ( v286 != 1
    || (v250 = v285) == 0
    || *(_WORD *)v285 != 23117
    || (v251 = *(int *)(v285 + 60), *(_DWORD *)(v285 + v251) != 17744)
    || (v252 = v285 + v251, v253 = *(unsigned __int16 *)(v252 + 24), v253 != 267) && v253 != 523 )
  {
    v259 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v259 + 8) = 1;
    *(_DWORD *)(v259 + 16) = 1780122670;
    *(_WORD *)(v259 + 20) = 49;
    *(_QWORD *)v259 = &unk_7FF61F98AA70;
    BYTE8(v331) = 32;
    *(_QWORD *)&v331 = &unk_7FF61F98AEF0;
    LOBYTE(v332) = 1;
    *((_QWORD *)&v332 + 1) = v259;
    sub_7FF61F24DD60(v324, &v331);
    goto LABEL_374;
  }
  v254 = 16 * (unsigned int)((unsigned __int16)v253 != 267);
  v255 = *(unsigned int *)(v254 + v252 + 120);
  if ( !*(_DWORD *)(v254 + v252 + 120) || (v256 = *(unsigned int *)(v285 + v255 + 24), !*(_DWORD *)(v285 + v255 + 24)) )
  {
LABEL_417:
    v273 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v273 + 8) = 32;
    *(_DWORD *)(v273 + 16) = 1780122670;
    *(_WORD *)(v273 + 20) = 66;
    *(_QWORD *)v273 = &unk_7FF61F98AEE0;
    BYTE8(v331) = 32;
    *(_QWORD *)&v331 = &unk_7FF61F98AEF0;
    LOBYTE(v332) = 0;
    *((_QWORD *)&v332 + 1) = v273;
    sub_7FF61F24DD60(v324, &v331);
LABEL_374:
    v260 = *(_OWORD *)&v324[8];
    v261 = *(_OWORD *)&v324[24];
    memset(&v324[8], 0, 32);
    *(_QWORD *)v361 = &unk_7FF61F98AF00;
    memset(&v361[8], 0, 32);
    *(_OWORD *)&v299[8] = v260;
    *(_OWORD *)&v299[24] = v261;
    *(_QWORD *)v299 = &unk_7FF61F98AF00;
    LOBYTE(v300) = 0;
    sub_7FF61F289F10(v361);
    sub_7FF61F21FAE0(v324);
    *(_QWORD *)&v331 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v332 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v332 + 1))(*((_QWORD *)&v332 + 1), 1i64);
    goto LABEL_376;
  }
  v388 = v254 + v252 + 120;
  v257 = v285 + *(unsigned int *)(v285 + v255 + 32);
  v258 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v257 + 4 * v258) )
    {
      v267 = (unsigned __int8 *)(v250 + *(unsigned int *)(v257 + 4 * v258));
      v268 = sub_7FF61F871C40(v267);
      if ( v268 )
      {
        v270 = -1;
        if ( v268 != 1 )
        {
          v271 = v268 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v272 = dword_7FF61F992E40[*v267 ^ (unsigned __int8)v270] ^ (v270 >> 8) ^ 0xFEA1C0DE;
            v269 = dword_7FF61F992E40[v267[1] ^ (unsigned __int8)v272] ^ (v272 >> 8);
            v270 = v269 ^ 0xFEA1C0DE;
            v267 += 2;
            v271 -= 2i64;
          }
          while ( v271 );
        }
        if ( (v268 & 1) != 0 )
          v269 = dword_7FF61F992E40[*v267 ^ (unsigned __int8)v270] ^ (v270 >> 8);
        if ( v269 == -748338397 )
          break;
      }
    }
    if ( ++v258 == v256 )
      goto LABEL_417;
  }
  if ( (unsigned int)v256 <= (unsigned int)v258 )
  {
LABEL_421:
    v275 = 0i64;
    goto LABEL_425;
  }
  v274 = *(unsigned int *)(v250
                         + *(unsigned int *)(v250 + v255 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v250 + *(unsigned int *)(v250 + v255 + 36) + 2i64 * (unsigned int)v258));
  if ( (unsigned int)v274 >= (unsigned int)v255 )
  {
    if ( (unsigned int)v274 >= (int)v255 + *(_DWORD *)(v388 + 4) )
      goto LABEL_424;
    *(_QWORD *)v361 = v250;
    *(_QWORD *)&v361[8] = v388;
    v361[16] = 0;
    *(_DWORD *)&v361[20] = v258;
    sub_7FF61F24E4F0(v284, v299, v361);
  }
  else
  {
    if ( !(_DWORD)v274 )
      goto LABEL_421;
LABEL_424:
    v275 = v274 + v250;
LABEL_425:
    *(_QWORD *)v299 = v275;
    LOBYTE(v300) = 1;
  }
LABEL_376:
  v325[40] = v300;
  if ( (_BYTE)v300 == 1 )
  {
    v262 = *(void **)v299;
  }
  else
  {
    v263 = *(_OWORD *)&v299[8];
    v264 = *(_OWORD *)&v299[24];
    memset(&v299[8], 0, 32);
    *(_OWORD *)&v325[8] = v263;
    *(_OWORD *)&v325[24] = v264;
    v262 = &unk_7FF61F98AF00;
  }
  *(_QWORD *)v325 = v262;
  sub_7FF61F24DB10(v299);
  if ( v325[40] )
  {
    v60 = *(_QWORD *)v325;
    sub_7FF61F24DB10(v325);
    if ( v60 )
      qword_7FF61FA5C690 = v60 ^ 0x57B13D1AE8C91977i64;
    v59 = 0;
  }
  else
  {
    v265 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v265 + 8) = 1;
    *(_DWORD *)(v265 + 16) = 1273154644;
    *(_WORD *)(v265 + 20) = 22;
    *(_QWORD *)v265 = &unk_7FF61F98AA70;
    *(_QWORD *)v299 = v265;
    sub_7FF61F28A0E0(&v325[8], v299);
    if ( *(_QWORD *)v299 )
      (***(void (__fastcall ****)(_QWORD, __int64))v299)(*(_QWORD *)v299, 1i64);
    v245 = *(_QWORD *)&v325[24];
    v246 = *(_QWORD **)&v325[8];
    v247 = *(_QWORD **)&v325[16];
    memset(&v325[8], 0, 32);
    *(_QWORD *)v299 = &unk_7FF61F98AF00;
    memset(&v299[8], 0, 32);
    sub_7FF61F289F10(v299);
    sub_7FF61F24DB10(v325);
LABEL_397:
    if ( v246 )
    {
      if ( v246 != v247 )
      {
        v266 = v246;
        do
        {
          if ( *v266 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v266)(*v266, 1i64);
          ++v266;
        }
        while ( v266 != v247 );
      }
      if ( (unsigned __int64)(v245 - (_QWORD)v246) >= 0x1000 )
      {
        if ( (unsigned __int64)v246 - *(v246 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v246 = (_QWORD *)*(v246 - 1);
      }
      sub_7FF61F55F4AC(v246);
    }
    v60 = 0i64;
    v59 = 0;
  }
LABEL_87:
  v78 = *((_QWORD *)v381 + 3);
  v388 = *(_QWORD *)(v277 + 8);
  v79 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v79 + 8) = 0x100000001i64;
  *(_QWORD *)v79 = &unk_7FF61F98BA30;
  *(_QWORD *)(v79 + 16) = sub_7FF61F28A2E0;
  UInt32 = v388;
  *(_QWORD *)(v79 + 24) = v388;
  if ( v59 )
  {
    v81 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v82 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v82 )
      {
        v87 = (unsigned int)v82;
        v88 = (unsigned int)v82
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v82 - 1 >= (unsigned int)v88 && -(int)v82 % (unsigned int)v82 > (unsigned int)v88 )
        {
          v89 = -(int)v82 % (unsigned int)v82;
          do
            v88 = v87 * (unsigned int)Exens_MT19937_NextUInt32(v81);
          while ( v89 > (unsigned int)v88 );
        }
        UInt32 = HIDWORD(v88);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v86 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
    }
    else
    {
      v86 = (__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *, __int64, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v85 = (*v86)(UInt32, v78, -1i64, &v290, 4096i64, 0i64, 0i64);
  }
  else
  {
    v85 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *, int, _DWORD, _DWORD))v60)(
            UInt32,
            v78,
            -1i64,
            &v290,
            4096,
            0,
            0);
  }
  v90 = v85;
  if ( !_InterlockedDecrement((volatile signed __int32 *)(v79 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v79)(v79);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v79 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 8i64))(v79);
  }
  if ( v90 < 0 )
  {
    v97 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v97 + 8) = 18;
    *(_DWORD *)(v97 + 16) = -1762063649;
    *(_WORD *)(v97 + 20) = 232;
    *(_QWORD *)v97 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v97 + 24) = v90;
    v361[8] = -123;
    *(_QWORD *)v361 = &unk_7FF61F993860;
    v361[16] = 2;
    *(_QWORD *)&v361[24] = v97;
    sub_7FF61F3E6B90(v299, v361);
    v98 = *(_OWORD *)&v299[8];
    v99 = *(_OWORD *)&v299[24];
    memset(&v299[8], 0, 32);
    *(_OWORD *)&v325[8] = v98;
    *(_OWORD *)&v325[24] = v99;
    *(_QWORD *)v325 = &unk_7FF61F993858;
    v325[40] = 0;
    *(_QWORD *)v299 = &unk_7FF61F98AA68;
    if ( *(_QWORD *)&v361[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v361[24])(*(_QWORD *)&v361[24], 1i64);
    goto LABEL_237;
  }
  v388 = v290;
  v91 = sub_7FF61F55F470(32i64);
  *(_QWORD *)(v91 + 8) = 0x100000001i64;
  *(_QWORD *)v91 = &unk_7FF61F98BA30;
  *(_QWORD *)(v91 + 16) = sub_7FF61F28A2E0;
  v92 = v388;
  *(_QWORD *)(v91 + 24) = v388;
  v93 = (__int64)v381;
  v94 = *((_BYTE *)v381 + 104);
  *((_QWORD *)v381 + 10) = v92;
  if ( v94 != 1 )
  {
    *(_QWORD *)(v93 + 88) = v91;
    *(_DWORD *)(v93 + 96) = 4096;
    *(_BYTE *)(v93 + 104) = 1;
LABEL_234:
    *(_OWORD *)v325 = 0i64;
    goto LABEL_235;
  }
  v95 = *(volatile signed __int32 **)(v93 + 88);
  *(_QWORD *)(v93 + 88) = v91;
  if ( !v95 )
  {
    *(_DWORD *)(v93 + 96) = 4096;
    goto LABEL_234;
  }
  if ( !_InterlockedDecrement(v95 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v95)(v95);
    if ( !_InterlockedDecrement(v95 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v95 + 8i64))(v95);
  }
  v93 = (__int64)v381;
  v91 = *((_QWORD *)v381 + 11);
  *((_DWORD *)v381 + 24) = 4096;
  *(_OWORD *)v325 = 0i64;
  if ( !v91 )
  {
    v96 = 0i64;
    goto LABEL_236;
  }
LABEL_235:
  _InterlockedIncrement((volatile signed __int32 *)(v91 + 8));
  v96 = *(_QWORD *)(v93 + 88);
LABEL_236:
  *(_QWORD *)v325 = *(_QWORD *)(v93 + 80);
  *(_QWORD *)&v325[8] = v96;
  v325[40] = 1;
LABEL_237:
  if ( *((_QWORD *)&v277 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v277 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v277 + 1))(*((_QWORD *)&v277 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v277 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v277 + 1) + 8i64))(*((_QWORD *)&v277 + 1));
    }
  }
LABEL_241:
  v345 = v325[40];
  if ( (v325[40] & 1) != 0 )
  {
    v24 = *(_QWORD *)&v325[8];
    v34 = *(void **)v325;
    goto LABEL_243;
  }
  v169 = *(_OWORD *)&v325[16];
  v170 = *(_QWORD *)&v325[32];
  v24 = *(_QWORD *)&v325[8];
  memset(&v325[8], 0, 32);
  *(_OWORD *)&v344[16] = v169;
  *(_QWORD *)&v344[32] = v170;
  v34 = &unk_7FF61F993858;
LABEL_245:
  *(_QWORD *)v344 = v34;
  *(_QWORD *)&v344[8] = v24;
  v171 = v325;
  sub_7FF61F380A00(v325);
  if ( !v345 )
  {
    v182 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v182 + 8) = 1;
    *(_DWORD *)(v182 + 16) = -1762063649;
    *(_WORD *)(v182 + 20) = 194;
    *(_QWORD *)v182 = &unk_7FF61F98AA70;
    *(_QWORD *)v325 = v182;
    if ( *(_QWORD *)&v344[16] == *(_QWORD *)&v344[24] )
    {
      sub_7FF61F225570(&v344[8], *(_QWORD *)&v344[16], v325);
    }
    else
    {
      *(_QWORD *)v325 = 0i64;
      **(_QWORD **)&v344[16] = v182;
      *(_QWORD *)&v344[16] += 8i64;
    }
    if ( *(_QWORD *)v325 )
      (***(void (__fastcall ****)(_QWORD, __int64))v325)(*(_QWORD *)v325, 1i64);
    v183 = *(_OWORD *)&v344[8];
    v184 = *(_OWORD *)&v344[24];
    memset(&v344[8], 0, 32);
    *(_OWORD *)&v352[8] = v183;
    *(_OWORD *)&v352[24] = v184;
    *(_QWORD *)v352 = &unk_7FF61F993858;
    v353 = 0;
    sub_7FF61F380A00(v344);
    goto LABEL_308;
  }
  v172 = *(_DWORD *)v344;
  v316 = *(_OWORD *)v344;
  *(_OWORD *)v344 = 0i64;
  sub_7FF61F380A00(v344);
  LODWORD(v356) = 0;
  v346 = 0i64;
  v173 = 16i64;
  v174 = -1i64;
  while ( 2 )
  {
    VirtualMemory_1 = j_Exens_Mem_NtAllocateVirtualMemory_1(0i64, v173, 4096i64, 4i64);
    v176 = VirtualMemory_1;
    if ( !VirtualMemory_1 )
    {
      *(_QWORD *)&v332 = 0i64;
      *((_QWORD *)&v331 + 1) = "bad allocation";
      *(_QWORD *)&v331 = &unk_7FF61F98D3D8;
      sub_7FF61F7EAA78(&v331, &_TI2_AVbad_alloc_std__);
      goto LABEL_427;
    }
    sub_7FF61F8716B0(VirtualMemory_1, 0i64);
    *(_QWORD *)v299 = v176;
    *(_QWORD *)&v299[8] = &v331;
    v299[16] = 1;
    v177 = (_QWORD *)sub_7FF61F55F470(24i64);
    v177[1] = 0x100000001i64;
    *v177 = &unk_7FF61F98F1F0;
    v177[2] = v176;
    *(_QWORD *)&v346 = v176;
    v178 = (volatile signed __int32 *)*((_QWORD *)&v346 + 1);
    *((_QWORD *)&v346 + 1) = v177;
    if ( v178 )
    {
      if ( !_InterlockedDecrement(v178 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v178)(v178);
        if ( !_InterlockedDecrement(v178 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v178 + 8i64))(v178);
      }
    }
    v179 = v346;
    Object = Exens_HandleScan_NtQueryObject(v172, 1, v346, v173, (__int64)&v356);
    if ( Object == -1073741820 )
    {
      v173 = (unsigned int)v356;
      if ( --v174 )
        continue;
    }
    break;
  }
  if ( Object < 0 )
  {
    v185 = Object;
    memset(&v361[8], 0, 24);
    *(_QWORD *)v361 = &loc_7FF61F98AAB0;
    v186 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v186 + 8) = 18;
    *(_DWORD *)(v186 + 16) = 762045988;
    *(_WORD *)(v186 + 20) = 150;
    *(_QWORD *)v186 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v186 + 24) = v185;
    *(_QWORD *)&v361[32] = v186;
    *(_QWORD *)v299 = v186;
    sub_7FF61F225570(&v361[8], 0i64, v299);
    if ( *(_QWORD *)v299 )
      (***(void (__fastcall ****)(_QWORD, __int64))v299)(*(_QWORD *)v299, 1i64);
    *(_OWORD *)&v299[8] = *(_OWORD *)&v361[8];
    *(_OWORD *)&v299[24] = *(_OWORD *)&v361[24];
    *(_QWORD *)v299 = &loc_7FF61F98AAB0;
    LOBYTE(v300) = 0;
  }
  else
  {
    v181 = *((_QWORD *)&v346 + 1);
    v346 = 0i64;
    *(_QWORD *)v299 = v179;
    *(_QWORD *)&v299[8] = v181;
    LOBYTE(v300) = 1;
  }
  v187 = (volatile signed __int32 *)*((_QWORD *)&v346 + 1);
  if ( *((_QWORD *)&v346 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v346 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v187)(v187);
      if ( !_InterlockedDecrement(v187 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v187 + 8i64))(v187);
    }
  }
  v325[40] = v300;
  v171 = v325;
  if ( (_BYTE)v300 == 1 )
  {
    v188 = *(_QWORD *)&v299[8];
    v189 = *(void **)v299;
    *(_OWORD *)v299 = 0i64;
  }
  else
  {
    v190 = *(_OWORD *)&v299[16];
    v191 = *(_QWORD *)&v299[32];
    v188 = *(_QWORD *)&v299[8];
    memset(&v299[8], 0, 32);
    *(_OWORD *)&v325[16] = v190;
    *(_QWORD *)&v325[32] = v191;
    v189 = &loc_7FF61F98AAB0;
  }
  *(_QWORD *)v325 = v189;
  *(_QWORD *)&v325[8] = v188;
  sub_7FF61F4061F0(v299);
  if ( v325[40] )
  {
    v194 = *(_OWORD *)v325;
    *(_OWORD *)v344 = *(_OWORD *)v325;
    *(_OWORD *)v325 = 0i64;
    v192 = v325;
    sub_7FF61F4061F0(v325);
    v193 = *(unsigned __int16 *)v194;
    *(_QWORD *)&v194 = *(_QWORD *)(v194 + 8);
    memset(v325, 0, 32);
    if ( v193 > 1 )
    {
      v197 = (unsigned int)v193 & 0xFFFFFFFE;
      v198 = (unsigned int)v193 >> 1;
      if ( (unsigned __int16)v193 > 0xFu )
      {
        v199 = 10i64;
        if ( (v198 | 7ui64) >= 0xB )
          v199 = v198 | 7;
        v200 = (unsigned int)(2 * v199);
        if ( (v198 | 7ui64) < 0x7FF )
        {
          v202 = sub_7FF61F55F470(v200 + 2);
        }
        else
        {
          v201 = sub_7FF61F55F470(v200 + 41);
          v202 = (v201 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v202 - 8) = v201;
        }
        *(_QWORD *)v325 = v202;
        *(_QWORD *)&v325[16] = v198;
        *(_QWORD *)&v325[24] = v199;
        sub_7FF61F871010(v202, v194, v197);
        v192 = (_WORD *)(v202 + 2 * v198);
      }
      else
      {
        *(_QWORD *)&v325[16] = (unsigned int)v193 >> 1;
        *(_QWORD *)&v325[24] = 7i64;
        sub_7FF61F871010(v325, v194, v193 & 0xFFFFFFFE);
        v192 = &v281[v198 + 488];
      }
    }
    else
    {
      *(_QWORD *)&v325[24] = 7i64;
    }
    *v192 = 0;
    *(_OWORD *)&v352[16] = *(_OWORD *)&v325[16];
    *(_OWORD *)v352 = *(_OWORD *)v325;
    v353 = 1;
    if ( *((_QWORD *)&v194 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v194 + 1) + 8i64)) )
      {
        (***((void (__fastcall ****)(_QWORD))&v194 + 1))(*((_QWORD *)&v194 + 1));
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v194 + 1) + 12i64)) )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v194 + 1) + 8i64))(*((_QWORD *)&v194 + 1));
      }
    }
    goto LABEL_304;
  }
  LODWORD(v346) = 198;
  LODWORD(v356) = -1762063649;
  *(_QWORD *)v324 = 0i64;
  *(_QWORD *)v361 = v324;
  v361[8] = 6;
  *(_QWORD *)&v361[16] = &v356;
  *(_QWORD *)&v361[24] = &v346;
  sub_7FF61F3E63A0(v361);
  if ( !*(_QWORD *)v324 )
  {
LABEL_428:
    sub_7FF61F2259B0(v361, "NOT FOUND");
    sub_7FF61F7EAA78(v361, &_TI2_AVlogic_error_std__);
LABEL_429:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v284[0]) = -123;
  *(_QWORD *)&v284[0] = &unk_7FF61F993860;
  LOBYTE(v284[1]) = 6;
  *((_QWORD *)&v284[1] + 1) = *(_QWORD *)v324;
  sub_7FF61F3E5C50(v299, v325, v284);
  v195 = *(_OWORD *)&v299[8];
  v196 = *(_OWORD *)&v299[24];
  memset(&v299[8], 0, 32);
  *(_OWORD *)&v352[8] = v195;
  *(_OWORD *)&v352[24] = v196;
  *(_QWORD *)v352 = &unk_7FF61F993858;
  v353 = 0;
  *(_QWORD *)v299 = &unk_7FF61F98AA68;
  *(_QWORD *)&v284[0] = &unk_7FF61F993860;
  if ( *((_QWORD *)&v284[1] + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v284[1] + 1))(*((_QWORD *)&v284[1] + 1), 1i64);
  sub_7FF61F4061F0(v325);
LABEL_304:
  v207 = (volatile signed __int32 *)*((_QWORD *)&v316 + 1);
  if ( *((_QWORD *)&v316 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v316 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v207)(v207);
      if ( !_InterlockedDecrement(v207 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v207 + 8i64))(v207);
    }
  }
LABEL_308:
  v351 = v353;
  if ( (v353 & 1) == 0 )
    goto LABEL_314;
  *(_OWORD *)&v350[16] = *(_OWORD *)&v352[16];
  *(_OWORD *)v350 = *(_OWORD *)v352;
  *(_QWORD *)&v352[16] = 0i64;
  *(_QWORD *)&v352[24] = 7i64;
  *(_WORD *)v352 = 0;
  sub_7FF61F38CC40(v352);
  *(_OWORD *)v325 = *(_OWORD *)v350;
  *(_OWORD *)&v325[16] = *(_OWORD *)&v350[16];
  *(_QWORD *)&v350[16] = 0i64;
  *(_QWORD *)&v350[24] = 7i64;
  *(_WORD *)v350 = 0;
  sub_7FF61F38CC40(v350);
  if ( *(_QWORD *)&v325[24] >= 8ui64 )
    v171 = *(_BYTE **)v325;
  v208 = *(char **)&v325[16];
  v209 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                   &off_7FF61FA4D0F0,
                   0i64,
                   2i64);
  *(_WORD *)v209 = 0;
  if ( (unsigned __int64)(v208 + 1) < 2 )
  {
    v210 = 1i64;
    if ( v208 )
      goto LABEL_323;
    goto LABEL_343;
  }
  v210 = (unsigned __int64)&v208[((unsigned __int64)(v208 + 1) >> 1) + 1];
  if ( v210 < 2 )
  {
    v210 = 1i64;
  }
  else
  {
    v381 = v209;
    v209 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                     &off_7FF61FA4D0F0,
                     v209,
                     2 * v210);
  }
LABEL_323:
  v223 = 2i64 * (_QWORD)v208;
  if ( (unsigned __int64)(2i64 * (_QWORD)v208) < 8 || (unsigned __int64)(v209 - v171) < 0x20 )
  {
    v225 = v171;
    v226 = v209;
    goto LABEL_328;
  }
  if ( v223 >= 0x20 )
  {
    v224 = v223 & 0xFFFFFFFFFFFFFFE0ui64;
    v228 = 0i64;
    do
    {
      v229 = *(_OWORD *)&v171[v228 + 16];
      *(_OWORD *)&v209[v228] = *(_OWORD *)&v171[v228];
      *(_OWORD *)&v209[v228 + 16] = v229;
      v228 += 32i64;
    }
    while ( v224 != v228 );
    if ( v223 == v224 )
      goto LABEL_343;
    if ( ((unsigned __int8)v208 & 0xC) != 0 )
      goto LABEL_333;
    v223 &= 0x1Eu;
    v226 = &v209[v224];
    v225 = &v171[v224];
LABEL_328:
    v227 = v223;
    goto LABEL_336;
  }
  v224 = 0i64;
LABEL_333:
  v230 = v223 & 0xFFFFFFFFFFFFFFF8ui64;
  v225 = &v171[v223 & 0xFFFFFFFFFFFFFFF8ui64];
  v226 = &v209[v223 & 0xFFFFFFFFFFFFFFF8ui64];
  v227 = v223 & 6;
  do
  {
    *(_QWORD *)&v209[v224] = *(_QWORD *)&v171[v224];
    v224 += 8i64;
  }
  while ( v230 != v224 );
  if ( v223 != v230 )
  {
LABEL_336:
    v231 = v227 - 1;
    if ( (v227 & 6) != 0 )
    {
      v232 = 0i64;
      do
      {
        v226[v232] = v225[v232];
        ++v232;
      }
      while ( (v227 & 6) != v232 );
      v225 += v232;
      v226 += v232;
      v227 -= v232;
    }
    if ( v231 >= 7 )
    {
      v233 = 0i64;
      do
      {
        v226[v233] = v225[v233];
        v226[v233 + 1] = v225[v233 + 1];
        v226[v233 + 2] = v225[v233 + 2];
        v226[v233 + 3] = v225[v233 + 3];
        v226[v233 + 4] = v225[v233 + 4];
        v226[v233 + 5] = v225[v233 + 5];
        v226[v233 + 6] = v225[v233 + 6];
        v226[v233 + 7] = v225[v233 + 7];
        v233 += 8i64;
      }
      while ( v227 != v233 );
    }
  }
LABEL_343:
  *(_WORD *)&v209[2 * (_QWORD)v208] = 0;
  v234 = v291;
  *v291 = v209;
  v234[1] = v208;
  v234[2] = (char *)&off_7FF61FA4D0F0;
  v221 = v234;
  v234[3] = (char *)v210;
  *((_BYTE *)v234 + 32) = 1;
  if ( *(_QWORD *)&v325[24] >= 8ui64 )
  {
    v235 = *(_QWORD *)v325;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v325[24] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v325 - 8i64 - *(_QWORD *)(*(_QWORD *)v325 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v235 = *(_QWORD *)(*(_QWORD *)v325 - 8i64);
    }
    sub_7FF61F55F4AC(v235);
  }
  return v221;
}
