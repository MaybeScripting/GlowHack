// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_QWORD *__fastcall Exens_WindowScan_NtUserBuildHwndList(_QWORD *a1, __int64 a2)
{
  __int16 v2; // bx
  unsigned __int16 v5; // r14
  unsigned int v6; // esi
  char v7; // cl
  unsigned int v9; // r15d
  _DWORD *v10; // rax
  int v11; // r15d
  __int16 v14; // r8
  char v15; // r9
  __int16 v16; // r8
  unsigned int v17; // edi
  unsigned int v21; // eax
  int v22; // ebx
  int v23; // esi
  __int64 v24; // rax
  int v28; // ebx
  unsigned int v30; // edi
  __int64 v31; // rax
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r9d
  __int16 v38; // r9
  char v40; // sp
  bool v41; // zf
  unsigned int v42; // eax
  __int64 v43; // r9
  bool v45; // r15
  unsigned int *v46; // rdi
  unsigned __int64 v47; // rbx
  unsigned __int64 v48; // rcx
  __int64 (__fastcall **v49)(unsigned int *, __int64, bool, __int64, _QWORD, _QWORD, _QWORD, unsigned int *); // rax
  __int64 v50; // r12
  unsigned __int64 v51; // rcx
  unsigned int v52; // ebx
  __int64 (__fastcall *v53)(unsigned int *, __int64, bool, __int64, _QWORD, _QWORD, _QWORD, unsigned int *); // rbx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  int v56; // eax
  __int64 v57; // r15
  __int64 v58; // rax
  int v61; // esi
  __int64 v62; // rax
  __int64 v63; // rdx
  __int128 v64; // xmm0
  _QWORD *result; // rax
  char v66; // cf
  unsigned __int64 v67; // rsi
  __int64 v69; // r12
  __int64 v70; // rax
  char v71; // r12
  unsigned int v72; // edi
  unsigned int v73; // eax
  __int16 v77; // r9
  unsigned int v81; // ebx
  unsigned int v82; // eax
  int v83; // r15d
  int v84; // eax
  unsigned int v85; // edi
  __int64 v86; // r15
  unsigned int v88; // ecx
  int v89; // r15d
  unsigned int v90; // ebx
  _DWORD *v91; // rax
  int v92; // ebx
  char v93; // dl
  __int16 v94; // dx
  __int64 v99; // r9
  __int64 v101; // rdx
  __int64 v102; // rcx
  unsigned int v103; // r8d
  __int64 v104; // r9
  __int64 v105; // r12
  unsigned int *v106; // rbx
  unsigned __int64 v107; // r15
  unsigned __int64 v108; // rcx
  __int64 (__fastcall **v109)(unsigned int *, __int64, _QWORD, __int64, _QWORD, __int64, unsigned __int64, unsigned int *); // rax
  __int64 v110; // r13
  unsigned __int64 v111; // rcx
  unsigned int v112; // r15d
  int v113; // eax
  PPEB_LDR_DATA v114; // rsi
  struct _LIST_ENTRY *v116; // r14
  char v117; // cl
  unsigned __int16 v118; // r13
  __int64 v120; // rsi
  char v121; // dl
  unsigned __int16 v123; // r15
  __int64 v124; // rdi
  __int16 v125; // sp
  char v127; // r12
  char v128; // r10
  __int64 v130; // r13
  int v131; // r8d
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // r8
  unsigned __int64 v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // r8
  __int64 v142; // r13
  __int128 *v143; // rcx
  __int64 v144; // rcx
  __int64 v147; // rcx
  __int128 *v149; // r13
  __int64 v151; // rax
  __int64 v153; // r9
  unsigned int v154; // r10d
  __int64 v156; // r11
  unsigned int v157; // r10d
  int v158; // r10d
  __int128 *v163; // rbx
  __int64 v164; // rax
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // r8
  unsigned __int64 v168; // rax
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // r8
  __int64 v172; // rcx
  __int64 v175; // r8
  __int64 v176; // rcx
  __int128 *v178; // rbx
  char *v179; // r13
  __int64 v180; // rax
  int v181; // r9d
  bool v182; // cl
  __int64 v183; // rax
  __int64 v184; // rcx
  __int64 v187; // rcx
  __int64 v188; // rax
  __int128 *v190; // r13
  __int128 *v191; // r12
  __int64 v192; // rbx
  __int64 v193; // r14
  __int128 *v194; // r8
  unsigned int v195; // r9d
  __int64 v196; // r10
  unsigned int v197; // r11d
  unsigned int v199; // r9d
  int v200; // r11d
  __int64 v209; // rcx
  __int64 v210; // r13
  __int64 v212; // rax
  char v213; // si
  __int64 v215; // rax
  __int64 v216; // rax
  int v218; // ecx
  __int64 v219; // rcx
  __int64 v220; // r12
  __int64 v222; // rbx
  __int64 v223; // rax
  __int128 v224; // xmm0
  __int128 v225; // xmm1
  void (__fastcall ***v226)(_QWORD, __int64); // rcx
  char v227; // r12
  __int64 *v228; // rdi
  __int64 *v229; // rsi
  __int64 v230; // rax
  _QWORD *v231; // rbx
  _QWORD *v232; // rsi
  __int64 v233; // rcx
  __int64 v234; // rax
  unsigned __int64 v236; // r8
  int v237; // esi
  __int64 v238; // rax
  int v239; // edx
  void (__fastcall **v240)(void *, __int64); // rax
  __int64 v241; // rax
  __int128 v242; // xmm0
  _QWORD *v244; // rdx
  __int64 v245; // r9
  __int128 v246; // xmm1
  __int128 v247; // xmm0
  unsigned __int16 v248; // sp
  _QWORD *v250; // rdx
  __int64 v251; // rcx
  unsigned __int8 *v252; // rsi
  __int64 v253; // rax
  int v254; // r8d
  unsigned int v255; // ecx
  unsigned __int64 v256; // rdx
  unsigned int v257; // ecx
  __int64 v258; // rax
  __int128 v259; // xmm0
  __int128 v260; // xmm1
  __int16 v261; // cx
  __int64 v263; // rax
  __int64 v264; // rax
  char v265; // r10
  __int64 *v266; // rdi
  __int64 v267; // rbx
  bool v269; // pf
  __int64 v270; // r14
  __int64 *v271; // rsi
  __int64 v273; // rax
  __int16 v274; // cx
  char v277; // sp
  _QWORD *v280; // rsi
  __int64 *v281; // [rsp+968h] [rbp-958h]
  _BYTE v282[40]; // [rsp+990h] [rbp-930h] BYREF
  __int64 v283; // [rsp+9C8h] [rbp-8F8h] BYREF
  __int64 v284; // [rsp+9D0h] [rbp-8F0h]
  char v285; // [rsp+A38h] [rbp-888h]
  void (__fastcall ***v286)(void *, __int64); // [rsp+A40h] [rbp-880h] BYREF
  __int128 v287; // [rsp+A48h] [rbp-878h]
  __int128 v288; // [rsp+A58h] [rbp-868h]
  __int128 v289; // [rsp+A68h] [rbp-858h]
  __int128 v290; // [rsp+A78h] [rbp-848h]
  __int128 v291; // [rsp+A88h] [rbp-838h]
  __int128 v292; // [rsp+A98h] [rbp-828h]
  unsigned __int16 v293; // [rsp+AA8h] [rbp-818h]
  int v294; // [rsp+AAAh] [rbp-816h]
  __int16 v295; // [rsp+AAEh] [rbp-812h]
  __int64 v296; // [rsp+AB0h] [rbp-810h]
  __int128 v297; // [rsp+AB8h] [rbp-808h]
  __int128 v298; // [rsp+AC8h] [rbp-7F8h]
  __int128 v299; // [rsp+AD8h] [rbp-7E8h]
  char v300; // [rsp+AE8h] [rbp-7D8h]
  _BYTE v301[7]; // [rsp+AE9h] [rbp-7D7h]
  __int64 v302; // [rsp+AF8h] [rbp-7C8h]
  unsigned __int8 v303; // [rsp+B98h] [rbp-728h]
  int v304; // [rsp+BA0h] [rbp-720h]
  __int128 v305; // [rsp+BA8h] [rbp-718h]
  __int128 v306; // [rsp+BB8h] [rbp-708h]
  __int128 v307; // [rsp+BC8h] [rbp-6F8h]
  __int128 v308; // [rsp+BD8h] [rbp-6E8h]
  __int128 v309; // [rsp+BE8h] [rbp-6D8h]
  __int128 v310; // [rsp+BF8h] [rbp-6C8h]
  __int128 v311; // [rsp+C08h] [rbp-6B8h]
  _BYTE v312[144]; // [rsp+C18h] [rbp-6A8h] BYREF
  _OWORD v313[3]; // [rsp+CB8h] [rbp-608h] BYREF
  __int128 v314; // [rsp+CE8h] [rbp-5D8h]
  char v315; // [rsp+D60h] [rbp-560h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+D70h] [rbp-550h]
  _BYTE v317[152]; // [rsp+D78h] [rbp-548h] BYREF
  char v318; // [rsp+E10h] [rbp-4B0h]
  int v319; // [rsp+E18h] [rbp-4A8h] BYREF
  void (__fastcall ***v320)(void *, __int64); // [rsp+E20h] [rbp-4A0h]
  __int128 v321; // [rsp+E28h] [rbp-498h] BYREF
  __int128 v322; // [rsp+E38h] [rbp-488h]
  char v323; // [rsp+E48h] [rbp-478h]
  __int128 v324; // [rsp+E58h] [rbp-468h] BYREF
  __int128 v325; // [rsp+E68h] [rbp-458h]
  char v326; // [rsp+E78h] [rbp-448h]
  void *v327; // [rsp+EF0h] [rbp-3D0h] BYREF
  __int128 v328; // [rsp+EF8h] [rbp-3C8h] BYREF
  __int128 v329; // [rsp+F08h] [rbp-3B8h]
  __int128 v330; // [rsp+F18h] [rbp-3A8h]
  __int128 v331; // [rsp+F28h] [rbp-398h]
  __int128 v332; // [rsp+F38h] [rbp-388h]
  __int128 v333; // [rsp+F48h] [rbp-378h]
  __int16 v334; // [rsp+F58h] [rbp-368h]
  int v335; // [rsp+F5Ah] [rbp-366h]
  __int16 v336; // [rsp+F5Eh] [rbp-362h]
  __int64 v337; // [rsp+F60h] [rbp-360h]
  __int128 v338; // [rsp+F68h] [rbp-358h]
  __int128 v339; // [rsp+F78h] [rbp-348h]
  __int128 v340; // [rsp+F88h] [rbp-338h]
  char v341; // [rsp+F98h] [rbp-328h]
  char v342[7]; // [rsp+F99h] [rbp-327h]
  char v343; // [rsp+FA0h] [rbp-320h]
  __int128 v344; // [rsp+FA8h] [rbp-318h] BYREF
  __int128 v345; // [rsp+FB8h] [rbp-308h]
  char v346; // [rsp+FC8h] [rbp-2F8h]
  __int64 v347; // [rsp+FD0h] [rbp-2F0h]
  __int128 v348; // [rsp+FD8h] [rbp-2E8h] BYREF
  __int128 v349; // [rsp+FE8h] [rbp-2D8h]
  __int128 v350; // [rsp+FF8h] [rbp-2C8h]
  __int64 v351; // [rsp+1008h] [rbp-2B8h]
  __int64 v352; // [rsp+1018h] [rbp-2A8h]
  _QWORD *v353; // [rsp+1020h] [rbp-2A0h]
  __int64 v354; // [rsp+1028h] [rbp-298h]
  __int16 v355; // [rsp+1030h] [rbp-290h]
  __int128 v356; // [rsp+1038h] [rbp-288h]
  __int128 v357; // [rsp+1048h] [rbp-278h]
  _QWORD v358[4]; // [rsp+1058h] [rbp-268h] BYREF
  __int128 v359; // [rsp+1078h] [rbp-248h] BYREF
  __int128 v360; // [rsp+1088h] [rbp-238h]
  __int128 v361; // [rsp+1098h] [rbp-228h] BYREF
  __int64 v362; // [rsp+10A8h] [rbp-218h]
  unsigned __int64 v363; // [rsp+10B0h] [rbp-210h]
  char v364; // [rsp+10C0h] [rbp-200h]
  __int64 v365; // [rsp+10C8h] [rbp-1F8h]
  __int64 v366; // [rsp+10D0h] [rbp-1F0h] BYREF
  __int64 v367; // [rsp+10D8h] [rbp-1E8h]
  __int64 v368; // [rsp+10E0h] [rbp-1E0h]
  unsigned __int64 v369; // [rsp+10E8h] [rbp-1D8h]
  char v370; // [rsp+10F0h] [rbp-1D0h]
  __int64 v371[4]; // [rsp+10F8h] [rbp-1C8h] BYREF
  char v372; // [rsp+1118h] [rbp-1A8h]
  int v373; // [rsp+1120h] [rbp-1A0h]
  __int16 v374; // [rsp+1124h] [rbp-19Ch]
  unsigned int v375; // [rsp+1128h] [rbp-198h]
  unsigned __int8 v376; // [rsp+1130h] [rbp-190h]
  __int64 v377; // [rsp+1138h] [rbp-188h]
  __int64 v378; // [rsp+1140h] [rbp-180h]
  __int64 v379; // [rsp+1148h] [rbp-178h]
  __int64 v380; // [rsp+1150h] [rbp-170h]
  __int128 v381; // [rsp+1158h] [rbp-168h] BYREF
  __int128 v382; // [rsp+1168h] [rbp-158h]
  char v383; // [rsp+1178h] [rbp-148h]
  __int64 v384; // [rsp+1188h] [rbp-138h]
  __int64 v385; // [rsp+1190h] [rbp-130h]
  int v386; // [rsp+1198h] [rbp-128h]
  __int16 v387; // [rsp+119Ch] [rbp-124h]
  _BYTE v388[7]; // [rsp+11A0h] [rbp-120h]
  __int64 v389; // [rsp+11A8h] [rbp-118h]
  _DWORD v390[2]; // [rsp+11B4h] [rbp-10Ch]
  unsigned int v391; // [rsp+11BCh] [rbp-104h] BYREF
  __int64 v392; // [rsp+11C0h] [rbp-100h]

  v5 = (_WORD)_R14 << (char)a1;
  LOBYTE(v5) = __ROR1__(v5, 13);
  LOWORD(_R14) = v5 >> 1;
  __asm { rcr     r14b, 96h }
  v392 = -2i64;
  v352 = a2;
  v353 = a1;
  v391 = 0;
  LOBYTE(_R14) = BYTE4(g_SSN_NtUserBuildHwndList_ACTIVE);
  if ( BYTE4(g_SSN_NtUserBuildHwndList_ACTIVE) == 1 )
  {
    v6 = g_SSN_NtUserBuildHwndList_ACTIVE;
    v7 = 1133930233 * *(_DWORD *)off_7FF61FA4CE68(0xAF61F482F7E5E9D2ui64, 0x6BF11F0ACAAFCABFi64, v313) % 0x1Fu;
    _RDI = (unsigned int)(997382022 << v7);
    v9 = 0x1DB96BC3u >> ~v7;
    v10 = (_DWORD *)off_7FF61FA4CE80(0xAD2CF8D73A9C797i64, 0x2BB11D0E3EC1C9CDi64, v313);
    v11 = _RDI | v9;
    __asm { rcl     rdi, cl }
    v16 = v14 | (1 << (v15 & 0xF));
    v17 = 1104047811 * *v10 - v11;
    LOBYTE(v16) = 0;
    v16 *= 2;
    _ECX = v17 % 0xA;
    LOBYTE(v16) = v2 + v16;
    _R8 = v16 - v2;
    __asm { rcr     r8w, cl }
    v21 = v17 % 0xA - 7;
    if ( v17 % 0xA < 7 )
      v21 = v17 % 0xA + 3;
    v22 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v21 + 101))(v6, v17, v313);
    v23 = (((v17 ^ v22) - v11 + 270758891) ^ (-1004367255 - v11))
        - (v11 ^ (290884907 * *(_DWORD *)off_7FF61FA4CE80(0xA8C05973AE4F4111ui64, 0x59AF1D7E459089C5i64, v313)));
    if ( !v23 )
      goto LABEL_5;
  }
  else
  {
    v23 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, 848738179);
    if ( !v23 )
    {
LABEL_5:
      if ( !qword_7FF61FA5C750 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(v312, &Flink[-1], 152i64);
        sub_7FF61F871010(&v324, &Ldr->InLoadOrderModuleList, 152i64);
        *((_QWORD *)&v313[0] + 1) = Flink;
        sub_7FF61F871010(&v313[1], v312, 152i64);
        v315 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v317, &v324, 152i64);
        v318 = 1;
        v319 = 0;
        sub_7FF6202F5C20(0i64, &v319, 0i64);
      }
      v375 = v352 != 0;
      v56 = ((__int64 (__fastcall *)(_QWORD, __int64, bool, __int64, _DWORD, _DWORD, _QWORD, unsigned int *))(qword_7FF61FA5C750 ^ 0x57B13D1AE8C91977i64))(
              0i64,
              v352,
              v352 != 0,
              1i64,
              0,
              0,
              0i64,
              &v391);
      goto LABEL_24;
    }
  }
  if ( !(_BYTE)_R14 )
  {
    v24 = (unsigned int)(1133930233 * *(_DWORD *)off_7FF61FA4CE68(0xAF61F482F7E5E9D2ui64, 0x6BF11F0ACAAFCABFi64, v313));
    _RDX = (unsigned __int64)(138547333 * v24) >> 32;
    _ECX = _RDX + ((unsigned int)(v24 - _RDX) >> 1);
    __asm { rcr     dx, cl }
    _ECX >>= 4;
    _R8 = (unsigned __int8)_ECX & (unsigned __int16)~(1 << (_ECX & 0xF));
    LOBYTE(_ECX) = v24 - 31 * _ECX;
    v28 = 997382022 << _ECX;
    __asm { rcr     r8w, cl }
    v30 = 0x1DB96BC3u >> ~(_BYTE)_ECX;
    LODWORD(_R14) = *(_DWORD *)off_7FF61FA4CE80(0xA8C05973AE4F4111ui64, 0x59AF1D7E459089C5i64, v313);
    v31 = off_7FF61FA4CE80(0xAD2CF8D73A9C797i64, 0x2BB11D0E3EC1C9CDi64, v313);
    _EDI = v28 | v30;
    _EDX = (v23 + (_EDI ^ (290884907 * (_DWORD)_R14))) ^ (-1004367255 - _EDI);
    v34 = _EDI + _EDX;
    __asm { rcr     dl, 0B7h }
    v35 = (unsigned int)(1104047811 * *(_DWORD *)v31 - _EDI);
    v36 = (unsigned int)v35 ^ (v34 - 270758891);
    HIWORD(v37) = WORD1(v31);
    LODWORD(v31) = (1104047811 * *(_DWORD *)v31 - _EDI) / 0xAu;
    HIBYTE(v38) = 83;
    LOBYTE(v38) = __CFSHR__(49, v36) || 2 * (_DWORD)v31 == 0;
    LODWORD(v31) = 10 * v31;
    LOWORD(v37) = v38 - (__CFSHR__(49, v36) - 14931);
    _R9D = v37 | (1 << _R13D);
    LOBYTE(_R9D) = (_R9D ^ 0x97) - v40;
    __asm { rcr     r9w, 0BDh }
    v41 = (_DWORD)v35 - (_DWORD)v31 == 9;
    v42 = v35 - v31 + 102;
    v43 = 101i64;
    if ( !v41 )
      v43 = v42;
    LOBYTE(_EDI) = __ROR1__(_EDI, 58);
    __asm { rcl     di, 5 }
    g_SSN_NtUserBuildHwndList_ACTIVE = (unsigned int)((__int64 (__fastcall **)(__int64, __int64, _OWORD *))qword_7FF61FA4C638)[v43](
                                                       v36,
                                                       v35,
                                                       v313) | 0x100000000i64;
  }
  v45 = v352 != 0;
  v46 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v47 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    _R13D = v47 - 1;
    if ( (_DWORD)v47 )
    {
      v50 = (unsigned int)v47;
      v51 = (unsigned int)v47
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( _R13D >= (unsigned int)v51 && -(int)v47 % (unsigned int)v47 > (unsigned int)v51 )
      {
        v52 = -(int)v47 % (unsigned int)v47;
        do
          v51 = v50 * (unsigned int)Exens_MT19937_NextUInt32(v46);
        while ( v52 > (unsigned int)v51 );
      }
      v48 = HIDWORD(v51);
    }
    else
    {
      LODWORD(v48) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v49 = (__int64 (__fastcall **)(unsigned int *, __int64, bool, __int64, _QWORD, _QWORD, _QWORD, unsigned int *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v48);
  }
  else
  {
    v49 = (__int64 (__fastcall **)(unsigned int *, __int64, bool, __int64, _QWORD, _QWORD, _QWORD, unsigned int *))g_SyscallGadgetPool_VecBegin;
  }
  v53 = *v49;
  v375 = v45;
  v56 = v53(&v391, v352, v45, 1i64, 0i64, 0i64, 0i64, &v391);
LABEL_24:
  if ( v56 < 0 )
  {
    v61 = v56;
    *(_OWORD *)((char *)v313 + 8) = 0i64;
    *((_QWORD *)&v313[1] + 1) = 0i64;
    *(_QWORD *)&v313[0] = &loc_7FF61F98AAB0;
    v62 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v62 + 8) = 18;
    *(_DWORD *)(v62 + 16) = 374789026;
    *(_WORD *)(v62 + 20) = 26;
    *(_QWORD *)v62 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v62 + 24) = v61;
    *(_QWORD *)&v313[2] = v62;
    v286 = (void (__fastcall ***)(void *, __int64))v62;
    sub_7FF61F225570((char *)v313 + 8, 0i64, &v286);
    if ( v286 )
      (**v286)(v286, 1i64);
    v63 = *((_QWORD *)&v313[1] + 1);
    v64 = *(_OWORD *)((char *)v313 + 8);
    result = v353;
    *v353 = &unk_7FF61F98AA68;
    *(_OWORD *)(result + 1) = v64;
    result[3] = v63;
    *((_BYTE *)result + 32) = 0;
    return result;
  }
  v57 = v391;
  if ( !v391 )
  {
    result = v353;
    *(_OWORD *)v353 = 0i64;
    result[2] = 0i64;
    *((_BYTE *)result + 32) = 1;
    return result;
  }
  memset(v358, 0, 24);
  v350 = 0i64;
  v351 = 0i64;
  if ( v391 < 0x200 )
  {
    _RBX = sub_7FF61F55F470(8i64 * v391);
    LOWORD(_RCX) = _RCX - (v66 - 2780);
  }
  else
  {
    v58 = sub_7FF61F55F470(8i64 * v391 + 39);
    _RBX = (v58 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
    *(_QWORD *)(_RBX - 8) = v58;
  }
  v67 = 0i64;
  __asm { rcl     rcx, 3Ch }
  sub_7FF61F8716B0(_RBX, 0i64);
  v69 = v391;
  v358[0] = _RBX;
  v358[1] = _RBX + 8 * v57;
  v358[2] = v358[1];
  if ( v391 )
  {
    if ( v391 < 0x200 )
    {
      v67 = sub_7FF61F55F470(8i64 * v391);
    }
    else
    {
      v70 = sub_7FF61F55F470(8i64 * v391 + 39);
      v67 = (v70 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v67 - 8) = v70;
    }
    sub_7FF61F8716B0(v67, 0i64);
    *(_QWORD *)&v350 = v67;
    *((_QWORD *)&v350 + 1) = v67 + 8 * v69;
    v351 = *((_QWORD *)&v350 + 1);
  }
  v71 = BYTE4(g_SSN_NtUserBuildHwndList_ACTIVE);
  if ( BYTE4(g_SSN_NtUserBuildHwndList_ACTIVE) == 1 )
  {
    v72 = g_SSN_NtUserBuildHwndList_ACTIVE;
    v73 = 1133930233 * *(_DWORD *)off_7FF61FA4CE68(0xAF61F482F7E5E9D2ui64, 0x6BF11F0ACAAFCABFi64, v313);
    __asm
    {
      rcl     r13b, cl
      rcr     rbx, 0B0h
    }
    _R13 = v77;
    LOWORD(_R13) = 0;
    _ECX = v73 / 0x1F;
    __asm { rcl     r13, cl }
    _R13D = (997382022 << (v73 % 0x1F)) | (0x1DB96BC3u >> ~(v73 % 0x1F));
    v81 = 1104047811 * *(_DWORD *)off_7FF61FA4CE80(0xAD2CF8D73A9C797i64, 0x2BB11D0E3EC1C9CDi64, v313) - _R13D;
    v82 = v81 % 0xA - 7;
    if ( v81 % 0xA < 7 )
      v82 = v81 % 0xA + 3;
    v83 = (v81 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v82 + 101))(v72, v81, v313))
        - _R13D
        + 270758891;
    v84 = _R13D ^ (290884907 * *(_DWORD *)off_7FF61FA4CE80(0xA8C05973AE4F4111ui64, 0x59AF1D7E459089C5i64, v313));
    v85 = (v83 ^ (-1004367255 - _R13D)) - v84;
    if ( (v83 ^ (-1004367255 - _R13D)) == v84 )
      goto LABEL_42;
LABEL_45:
    if ( !v71 )
    {
      _BL = -83;
      __asm { rcl     bl, 23h }
      v88 = 1133930233 * *(_DWORD *)off_7FF61FA4CE68(0xAF61F482F7E5E9D2ui64, 0x6BF11F0ACAAFCABFi64, v313) % 0x1Fu;
      v89 = 997382022 << v88;
      v90 = 0x1DB96BC3u >> ~(_BYTE)v88;
      LODWORD(_R14) = *(_DWORD *)off_7FF61FA4CE80(0xA8C05973AE4F4111ui64, 0x59AF1D7E459089C5i64, v313);
      v91 = (_DWORD *)off_7FF61FA4CE80(0xAD2CF8D73A9C797i64, 0x2BB11D0E3EC1C9CDi64, v313);
      v92 = v89 | v90;
      LOBYTE(v94) = v89 ^ v93;
      _ECX = v92 ^ (290884907 * (_DWORD)_R14);
      __asm { rcl     r8w, cl }
      _R8 = v94;
      __asm { rcl     r8w, 8Bh }
      _R9 = v99 | (1i64 << (char)_R14);
      v101 = (unsigned int)(1104047811 * *v91 - v92);
      v102 = (unsigned int)v101 ^ (v92 + ((v85 + _ECX) ^ (-1004367255 - v92)) - 270758891);
      LOWORD(_R9) = v85;
      __asm { rcl     r9d, 97h }
      v103 = (1104047811 * *v91 - v92) % 0xAu;
      v104 = 101i64;
      if ( v103 != 9 )
        v104 = v103 + 102;
      g_SSN_NtUserBuildHwndList_ACTIVE = (unsigned int)((__int64 (__fastcall **)(__int64, __int64, _OWORD *))qword_7FF61FA4C638)[v104](
                                                         v102,
                                                         v101,
                                                         v313) | 0x100000000i64;
    }
    v105 = v391;
    v106 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v107 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      LODWORD(_R14) = v107 - 1;
      if ( (_DWORD)v107 )
      {
        v110 = (unsigned int)v107;
        v111 = (unsigned int)v107
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (unsigned int)_R14 >= (unsigned int)v111 && -(int)v107 % (unsigned int)v107 > (unsigned int)v111 )
        {
          v112 = -(int)v107 % (unsigned int)v107;
          do
            v111 = v110 * (unsigned int)Exens_MT19937_NextUInt32(v106);
          while ( v112 > (unsigned int)v111 );
        }
        v108 = HIDWORD(v111);
      }
      else
      {
        LODWORD(v108) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v109 = (__int64 (__fastcall **)(unsigned int *, __int64, _QWORD, __int64, _QWORD, __int64, unsigned __int64, unsigned int *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v108);
    }
    else
    {
      v109 = (__int64 (__fastcall **)(unsigned int *, __int64, _QWORD, __int64, _QWORD, __int64, unsigned __int64, unsigned int *))g_SyscallGadgetPool_VecBegin;
    }
    v113 = (*v109)(&v391, v352, v375, 1i64, 0i64, v105, v67, &v391);
    goto LABEL_216;
  }
  v85 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, 848738179);
  if ( v85 )
    goto LABEL_45;
LABEL_42:
  if ( qword_7FF61FA5C750 )
  {
    v86 = qword_7FF61FA5C750 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_215;
  }
  v114 = NtCurrentPeb()->Ldr;
  _EBX = (_DWORD)v114 + 32;
  v116 = v114->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v312, &v116[-1], 152i64);
  sub_7FF61F871010(&v324, &v114->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v313[0] + 1) = v116;
  _R14 = &v324;
  sub_7FF61F871010(&v313[1], v312, 152i64);
  v315 = 1;
  p_InMemoryOrderModuleList = &v114->InMemoryOrderModuleList;
  sub_7FF61F871010(v317, &v324, 152i64);
  v318 = 1;
  v319 = 0;
  sub_7FF620304F14(0i64, &v319, 0i64);
  sub_7FF61F871010(&v286, v313, 352i64);
  v118 = _R13D & ~(1 << (v117 & 0xF));
  v304 = v319;
  _R12 = (_BYTE)v114 + 32;
  v320 = v286;
  v120 = v287;
  __asm { rcr     r12b, 82h }
  LOBYTE(v118) = v121 | v118;
  v380 = *((_QWORD *)&v287 + 1);
  v365 = v288;
  _R13 = _byteswap_ushort(v118);
  v384 = *((_QWORD *)&v288 + 1);
  HIBYTE(v123) = (unsigned __int16)&v283 >> 8;
  v313[0] = v289;
  LOBYTE(_R13) = (_BYTE)_R13 << (v117 + 1);
  LOBYTE(_R13) = _byteswap_ushort(_R13);
  LOBYTE(v123) = __ROL1__((unsigned __int8)&v283, 1);
  v313[1] = v290;
  v313[2] = v291;
  v314 = v292;
  v124 = v293;
  _CX = v125;
  v386 = v294;
  __asm { rcr     cx, 85h }
  v387 = v295;
  HIBYTE(_CX) = (unsigned __int16)((unsigned __int16)&v283 + 1168) >> 8;
  LOBYTE(_CX) = (unsigned __int8)&v283 - 112 + 84;
  v377 = v296;
  __asm { rcl     r13b, 0AEh }
  *(_OWORD *)&v312[32] = v299;
  *(_OWORD *)&v312[16] = v298;
  _CX >>= 8;
  *(_OWORD *)v312 = v297;
  v127 = v300;
  __asm { rcr     cl, cl }
  LOBYTE(_CX) = v301[3];
  *(_DWORD *)((char *)v390 + 3) = *(_DWORD *)&v301[3];
  LOBYTE(_R13) = (_byteswap_ushort(v123) - 96) | v128;
  v390[0] = *(_DWORD *)v301;
  _AL = __ROR1__(v301[0], v301[3]);
  __asm { rcr     r13b, cl }
  v130 = v302;
  v131 = v303;
  __asm { rcr     al, cl }
  v385 = v302;
  _AL = __ROR1__(_AL - 1, 160) & 0x10;
  __asm { rcl     al, 99h }
  v376 = v303;
LABEL_61:
  v364 = v131 & (v120 != v130);
  v379 = (unsigned __int16)v124;
  v378 = (unsigned __int16)v124 >> 1;
  v347 = (unsigned __int16)v124 & 0xFFFE;
  while ( 1 )
  {
    if ( (v127 & 1) != 0 )
    {
      if ( v120 == v130 )
        goto LABEL_175;
      v346 = 0;
      v326 = 0;
      if ( (unsigned __int16)v124 >= 2u )
      {
        v381 = 0i64;
        *(_QWORD *)&v382 = 0i64;
        *((_QWORD *)&v382 + 1) = 7i64;
        if ( (unsigned __int16)v124 <= 0xFu )
        {
          v142 = v378;
          *(_QWORD *)&v382 = v378;
          sub_7FF61F8716B0(&v381, 0i64);
          *((_WORD *)&v381 + v142) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v381, v378, v131, v378, 0);
        }
        v143 = &v381;
        if ( *((_QWORD *)&v382 + 1) >= 8ui64 )
          v143 = (__int128 *)v381;
        sub_7FF61F871010(v143, v377, v379);
        v137 = v381;
        __rdtsc();
        v136 = *((_QWORD *)&v381 + 1);
        v134 = *((_QWORD *)&v382 + 1);
        v135 = v382;
      }
      else
      {
        v134 = 7i64;
        v135 = 0i64;
        v136 = 0i64;
        v137 = 0i64;
      }
      v371[0] = v137;
      v371[1] = v136;
      v371[2] = v135;
      v371[3] = v134;
      v372 = 1;
      sub_7FF61F24DE70(_R14, v371);
      if ( v372 == 1 && v371[3] >= 8ui64 )
      {
        v144 = v371[0];
        if ( (unsigned __int64)(2 * v371[3] + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v371[0] - 8 - *(_QWORD *)(v371[0] - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v144 = *(_QWORD *)(v371[0] - 8);
        }
        sub_7FF61F55F4AC(v144);
      }
      v140 = *((_QWORD *)&v324 + 1);
      v141 = v324;
      v138 = *((_QWORD *)&v325 + 1);
      v139 = v325;
    }
    else
    {
      if ( !v364 )
      {
LABEL_175:
        v213 = 1;
        goto LABEL_177;
      }
      v346 = 0;
      v138 = 7i64;
      v139 = 0i64;
      v140 = 0i64;
      v141 = 0i64;
    }
    v366 = v141;
    v367 = v140;
    v368 = v139;
    v369 = v138;
    v370 = 1;
    sub_7FF61F24DE70(&v344, &v366);
    if ( v370 == 1 && v369 >= 8 )
    {
      v147 = v366;
      if ( 2 * v369 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v366 - 8 - *(_QWORD *)(v366 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v147 = *(_QWORD *)(v366 - 8);
      }
      sub_7FF61F55F4AC(v147);
    }
    LOBYTE(v389) = v127;
    v360 = v345;
    v359 = v344;
    _R12 = &v359;
    if ( *((_QWORD *)&v345 + 1) >= 8ui64 )
      _R12 = (__int128 *)v359;
    if ( (_QWORD)v345 )
    {
      v149 = (__int128 *)((char *)_R12 + 2 * v345);
      _RBX = _R12;
      do
      {
        *(_WORD *)_RBX = sub_7FF61F842EE4(*(unsigned __int16 *)_R12);
        _R12 = (__int128 *)((char *)_R12 + 2);
        _RBX = (__int128 *)((char *)_RBX + 2);
      }
      while ( _R12 != v149 );
      _CL = v360;
      v130 = v385;
      if ( (_QWORD)v360 )
      {
        v151 = *((_QWORD *)&v360 + 1);
        _RDX = &v359;
        if ( *((_QWORD *)&v360 + 1) >= 8ui64 )
          _RDX = (__int128 *)v359;
        _R8D = -1;
        v153 = 0i64;
        do
        {
          v154 = *((unsigned __int16 *)_RDX + v153);
          _R8D = dword_7FF61F9944E4[(unsigned __int8)(v154 ^ _R8D)] ^ (_R8D >> 8) ^ 0xFEA1C0DE;
          v156 = (v154 >> 8) ^ (unsigned __int8)_R8D;
          v157 = _R8D >> 8;
          LOBYTE(_R8D) = -((unsigned __int8)_RDX | v385 ^ BYTE1(_R8D));
          v158 = dword_7FF61F9944E4[v156] ^ v157;
          __asm { rcr     r8b, cl }
          _R8D = v158 ^ 0xFEA1C0DE;
          ++v153;
        }
        while ( (_QWORD)v360 != v153 );
        if ( v158 == -555604858 )
        {
          __asm
          {
            rcl     bx, cl
            rcl     dx, 90h
          }
          v308 = v314;
          v307 = v313[2];
          v306 = v313[1];
          v305 = v313[0];
          v373 = v386;
          v374 = v387;
          HIBYTE(_BX) = (char)(_BX >> 1) >> 7;
          v309 = *(_OWORD *)v312;
          v310 = *(_OWORD *)&v312[16];
          v311 = *(_OWORD *)&v312[32];
          _CL = v390[0];
          __asm { rcr     bh, cl }
          *(_DWORD *)&v388[3] = *(_DWORD *)((char *)v390 + 3);
          *(_DWORD *)v388 = v390[0];
          _EBX = 1;
          *(_QWORD *)&v356 = v120;
          *((_QWORD *)&v356 + 1) = v380;
          *(_QWORD *)&v357 = v365;
          *((_QWORD *)&v357 + 1) = v384;
          v355 = v124;
          v354 = v377;
          v127 = v389;
          if ( *((_QWORD *)&v360 + 1) < 8ui64 )
            goto LABEL_170;
          goto LABEL_166;
        }
      }
    }
    v383 = 0;
    __asm { rcr     r12, 1Ch }
    v346 = 0;
    v127 = v389;
    if ( (v389 & 1) == 0 )
    {
      v168 = 7i64;
      v169 = 0i64;
      v170 = 0i64;
      v171 = 0i64;
      goto LABEL_115;
    }
    v326 = 0;
    v163 = &v361;
    if ( (unsigned __int16)v124 < 2u )
    {
      v164 = 7i64;
      v165 = 0i64;
      v166 = 0i64;
      v167 = 0i64;
      goto LABEL_108;
    }
    v361 = 0i64;
    v362 = 0i64;
    v363 = 7i64;
    if ( (unsigned __int16)v124 <= 0xFu )
    {
      v210 = v378;
      __asm { rcl     r8b, cl }
      v362 = v378;
      sub_7FF61F8716B0(&v361, 0i64);
      *((_WORD *)&v361 + v210) = 0;
      if ( v363 < 8 )
        goto LABEL_107;
LABEL_106:
      v163 = (__int128 *)v361;
      goto LABEL_107;
    }
    sub_7FF61F220190((unsigned int)&v361, v378, _R8D, v378, 0);
    if ( v363 >= 8 )
      goto LABEL_106;
LABEL_107:
    sub_7FF61F871010(v163, v377, v379);
    v166 = *((_QWORD *)&v361 + 1);
    v167 = v361;
    v165 = v362;
    v164 = v363;
LABEL_108:
    v371[0] = v167;
    v371[1] = v166;
    v371[2] = v165;
    v371[3] = v164;
    v372 = 1;
    sub_7FF61F24DE70(_R14, v371);
    if ( v372 == 1 && v371[3] >= 8ui64 )
    {
      v172 = v371[0];
      if ( (unsigned __int64)(2 * v371[3] + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v371[0] - 8 - *(_QWORD *)(v371[0] - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v172 = *(_QWORD *)(v371[0] - 8);
      }
      sub_7FF61F55F4AC(v172);
    }
    v170 = *((_QWORD *)&v324 + 1);
    v171 = v324;
    v168 = *((_QWORD *)&v325 + 1);
    v169 = v325;
LABEL_115:
    v366 = v171;
    v367 = v170;
    v368 = v169;
    v369 = v168;
    v370 = 1;
    _AX = sub_7FF61F24DE70(&v344, &v366);
    if ( v370 == 1 )
    {
      _AX = v369;
      if ( v369 >= 8 )
      {
        v176 = v366;
        if ( 2 * v369 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v366 - 8 - *(_QWORD *)(v366 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v176 = *(_QWORD *)(v366 - 8);
        }
        _AX = sub_7FF61F55F4AC(v176);
      }
    }
    __asm { rcl     ax, cl }
    v325 = v345;
    v324 = v344;
    if ( !(_QWORD)v345 )
      goto LABEL_125;
    v178 = _R14;
    if ( *((_QWORD *)&v325 + 1) >= 8ui64 )
      v178 = (__int128 *)v324;
    v179 = (char *)v178 + 2 * v345;
    LOWORD(v175) = 46;
    v180 = sub_7FF61F579240(v178, v179, v175);
    v182 = v180 != (_QWORD)v179;
    v183 = v180 - (_QWORD)v178;
    if ( v183 != -2 && v182 )
    {
      v281 = v371;
      LOWORD(v181) = ~__ROR2__(v181, (unsigned __int8)&v283 + 48);
      _R9D = v181 | 0xF035CEA5;
      _RCX = &v348;
      __asm { rcr     r9d, cl }
      sub_7FF61F24E070(&v348, _R14, 0i64, v183 >> 1);
      if ( *((_QWORD *)&v325 + 1) >= 8ui64 )
      {
        _RCX = v324;
        __asm { rcl     rdx, cl }
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v325 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v324 - 8 - *(_QWORD *)(v324 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(v324 - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
    }
    else
    {
LABEL_125:
      v349 = v325;
      v348 = v324;
    }
    v321 = v348;
    v322 = v349;
    *(_QWORD *)&v349 = 0i64;
    *((_QWORD *)&v349 + 1) = 7i64;
    LOWORD(v348) = 0;
    v323 = 1;
    sub_7FF61F24DE70(&v381, &v321);
    if ( v323 == 1 )
    {
      if ( *((_QWORD *)&v322 + 1) >= 8ui64 )
      {
        v184 = v321;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v322 + 1) + 2) >= 0x1000 )
        {
          _RCX = v321 - 8 - *(_QWORD *)(v321 - 8);
          if ( _RCX >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcl     rcx, 16h }
          v184 = *(_QWORD *)(v321 - 8);
        }
        sub_7FF61F55F4AC(v184);
      }
      *(_QWORD *)&v322 = 0i64;
      *((_QWORD *)&v322 + 1) = 7i64;
      LOWORD(v321) = 0;
    }
    if ( *((_QWORD *)&v349 + 1) >= 8ui64 )
    {
      v187 = v348;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v349 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v348 - 8 - *(_QWORD *)(v348 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v187 = *(_QWORD *)(v348 - 8);
      }
      sub_7FF61F55F4AC(v187);
    }
    v325 = v382;
    v324 = v381;
    v188 = *((_QWORD *)&v382 + 1);
    _RCX = v381;
    v190 = _R14;
    if ( *((_QWORD *)&v382 + 1) >= 8ui64 )
      v190 = (__int128 *)v324;
    if ( (_QWORD)v382 )
    {
      v191 = _R14;
      v192 = 2 * v382;
      v193 = 0i64;
      do
      {
        *(_WORD *)((char *)v190 + v193) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v190 + v193));
        v193 += 2i64;
      }
      while ( v192 != v193 );
      _RCX = v324;
      v188 = *((_QWORD *)&v325 + 1);
      v130 = v385;
      if ( (_QWORD)v325 )
      {
        _R14 = v191;
        v194 = v191;
        if ( *((_QWORD *)&v325 + 1) >= 8ui64 )
          v194 = (__int128 *)v324;
        v195 = -1;
        v196 = 0i64;
        do
        {
          v197 = *((unsigned __int16 *)v194 + v196);
          _RBX = SDWORD2(v325);
          BYTE1(_RBX) = BYTE9(v325) + 76;
          v199 = dword_7FF61F9944E4[(unsigned __int8)(v197 ^ v195)] ^ (v195 >> 8) ^ 0xFEA1C0DE;
          __asm { rcr     rbx, 19h }
          v200 = dword_7FF61F9944E4[(v197 >> 8) ^ (unsigned __int8)v199] ^ (v199 >> 8);
          v195 = v200 ^ 0xFEA1C0DE;
          ++v196;
        }
        while ( (_QWORD)v325 != v196 );
        v127 = v389;
        if ( v200 == -555604858 )
        {
          v308 = v314;
          v307 = v313[2];
          v306 = v313[1];
          v305 = v313[0];
          v373 = v386;
          v374 = v387;
          v309 = *(_OWORD *)v312;
          _R8 = 96;
          v310 = *(_OWORD *)&v312[16];
          __asm { rcl     r8b, cl }
          v311 = *(_OWORD *)&v312[32];
          *(_DWORD *)&v388[3] = *(_DWORD *)((char *)v390 + 3);
          *(_DWORD *)v388 = v390[0];
          _EBX = 1;
          v354 = v377;
          v355 = v124;
          *((_QWORD *)&v357 + 1) = v384;
          *(_QWORD *)&v357 = v365;
          *((_QWORD *)&v356 + 1) = v380;
          *(_QWORD *)&v356 = v120;
          if ( *((_QWORD *)&v325 + 1) <= 7ui64 )
            goto LABEL_165;
        }
        else
        {
          _EBX = 0;
          if ( *((_QWORD *)&v325 + 1) < 8ui64 )
            goto LABEL_165;
        }
      }
      else
      {
        _EBX = 0;
        _R14 = v191;
        v127 = v389;
        if ( *((_QWORD *)&v325 + 1) <= 7ui64 )
          goto LABEL_165;
      }
    }
    else
    {
      _EBX = 0;
      v130 = v385;
      if ( *((_QWORD *)&v382 + 1) <= 7ui64 )
        goto LABEL_165;
    }
    if ( (unsigned __int64)(2 * v188 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_165:
    v151 = *((_QWORD *)&v360 + 1);
    if ( *((_QWORD *)&v360 + 1) < 8ui64 )
      goto LABEL_170;
LABEL_166:
    v209 = v359;
    if ( (unsigned __int64)(2 * v151 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v359 - 8 - *(_QWORD *)(v359 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v209 = *(_QWORD *)(v359 - 8);
    }
    sub_7FF61F55F4AC(v209);
LABEL_170:
    if ( _EBX )
      break;
    v131 = v376;
    if ( (v127 & 1) != 0 )
    {
      v120 = v384;
      v380 = *(_QWORD *)(v384 - 16);
      v365 = *(_QWORD *)(v384 - 8);
      v212 = *(_QWORD *)v384;
      v314 = *(_OWORD *)(v384 + 56);
      v313[2] = *(_OWORD *)(v384 + 40);
      v313[1] = *(_OWORD *)(v384 + 24);
      v313[0] = *(_OWORD *)(v384 + 8);
      v124 = *(unsigned __int16 *)(v384 + 72);
      v387 = *(_WORD *)(v384 + 78);
      v386 = *(_DWORD *)(v384 + 74);
      v377 = *(_QWORD *)(v384 + 80);
      *(_OWORD *)&v312[16] = *(_OWORD *)(v384 + 104);
      *(_OWORD *)&v312[32] = *(_OWORD *)(v384 + 120);
      *(_OWORD *)v312 = *(_OWORD *)(v384 + 88);
      v384 = v212;
      goto LABEL_61;
    }
  }
  v213 = 0;
LABEL_177:
  if ( v304 )
    sub_7FF61F41BAD0(0i64);
  if ( v213 )
  {
    v264 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v264 + 8) = 32;
    *(_DWORD *)(v264 + 16) = 1780122670;
    *(_WORD *)(v264 + 20) = 280;
    *(_QWORD *)v264 = &unk_7FF61F98AEE0;
    LOBYTE(v287) = 32;
    v286 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v287) = 0;
    *(_QWORD *)&v288 = v264;
    sub_7FF61F24DD60(v313, &v286);
    v266 = (__int64 *)*((_QWORD *)&v313[1] + 1);
    v267 = *(_QWORD *)&v313[2];
    _CX = (char)~v213;
    __asm { rcr     cl, cl }
    v269 = __SETP__((unsigned int)_R14 >> _CX, 0);
    *(_OWORD *)((char *)&v313[1] + 8) = 0i64;
    v270 = *((_QWORD *)&v313[0] + 1);
    v271 = *(__int64 **)&v313[1];
    if ( !v269 )
      _CX = v130;
    *(_OWORD *)((char *)v313 + 8) = 0i64;
    *(_QWORD *)&v313[0] = &unk_7FF61F98AA68;
    v286 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    _CX = __ROR2__(_CX | (1 << (v265 & 0xF)), 7);
    __asm { rcl     cx, 0 }
    if ( (_QWORD)v288 )
      (**(void (__fastcall ***)(_QWORD, __int64))v288)(v288, 1i64);
    v343 = 0;
    *(_QWORD *)&v328 = v270;
    *((_QWORD *)&v328 + 1) = v271;
    *(_QWORD *)&v329 = v266;
    v327 = &unk_7FF61F98AF00;
    *((_QWORD *)&v329 + 1) = v267;
    v273 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v273 + 8) = 1;
    *(_DWORD *)(v273 + 16) = 1273154644;
    _CX = v274 | (1 << (v274 & 0xF));
    __asm { rcl     cx, cl }
    *(_WORD *)(v273 + 20) = 21;
    *(_QWORD *)v273 = &unk_7FF61F98AA70;
    *(_QWORD *)&v313[0] = v273;
    if ( v271 == v266 )
    {
      sub_7FF61F225570(&v328, v271, v313);
    }
    else
    {
      *(_QWORD *)&v313[0] = 0i64;
      _CL = v277;
      *v271 = v273;
      __asm { rcr     cl, cl }
      *((_QWORD *)&v328 + 1) += 8i64;
      __asm { rcl     cl, 1Ch }
    }
    if ( *(_QWORD *)&v313[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v313[0])(*(_QWORD *)&v313[0], 1i64);
    _R14 = (__int128 *)v329;
    v130 = *((_QWORD *)&v328 + 1);
    v124 = v328;
    goto LABEL_280;
  }
  v343 = 1;
  v327 = v320;
  v328 = v356;
  v329 = v357;
  v330 = v305;
  v331 = v306;
  v332 = v307;
  v333 = v308;
  v334 = v355;
  v335 = v373;
  v336 = v374;
  v337 = v354;
  v338 = v309;
  v339 = v310;
  v340 = v311;
  v341 = v127;
  *(_DWORD *)v342 = *(_DWORD *)v388;
  *(_DWORD *)&v342[3] = *(_DWORD *)&v388[3];
  sub_7FF61F871010(v282, &v327, 176i64);
  if ( v285 != 1 )
    goto LABEL_189;
  v124 = v284;
  if ( !v284 )
    goto LABEL_189;
  if ( *(_WORD *)v284 != 23117 )
    goto LABEL_189;
  v215 = *(int *)(v284 + 60);
  if ( *(_DWORD *)(v284 + v215) != 17744 )
    goto LABEL_189;
  v216 = v284 + v215;
  __asm { rcr     ch, 2Bh }
  v218 = *(unsigned __int16 *)(v216 + 24);
  if ( v218 != 267 && v218 != 523 )
  {
LABEL_189:
    v223 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v223 + 8) = 1;
    *(_DWORD *)(v223 + 16) = 1780122670;
    *(_WORD *)(v223 + 20) = 49;
    *(_QWORD *)v223 = &unk_7FF61F98AA70;
    v312[8] = 32;
    *(_QWORD *)v312 = &unk_7FF61F98AEF0;
    v312[16] = 1;
    *(_QWORD *)&v312[24] = v223;
    sub_7FF61F24DD60(&v327, v312);
    v224 = v328;
    v225 = v329;
    v329 = 0i64;
    v328 = 0i64;
    v287 = v224;
    v288 = v225;
    v286 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v289) = 0;
    v327 = &unk_7FF61F98AA68;
    v226 = *(void (__fastcall ****)(_QWORD, __int64))&v312[24];
    *(_QWORD *)v312 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v312[24] )
      goto LABEL_191;
    goto LABEL_190;
  }
  v219 = 16 * (unsigned int)((unsigned __int16)v218 != 267);
  _R14 = (__int128 *)*(unsigned int *)(v219 + v216 + 120);
  if ( !*(_DWORD *)(v219 + v216 + 120)
    || (v220 = *(unsigned int *)((char *)_R14 + v284 + 24), !*(_DWORD *)((char *)_R14 + v284 + 24)) )
  {
LABEL_248:
    v258 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v258 + 8) = 32;
    *(_DWORD *)(v258 + 16) = 1780122670;
    *(_WORD *)(v258 + 20) = 66;
    *(_QWORD *)v258 = &unk_7FF61F98AEE0;
    BYTE8(v324) = 32;
    *(_QWORD *)&v324 = &unk_7FF61F98AEF0;
    LOBYTE(v325) = 0;
    *((_QWORD *)&v325 + 1) = v258;
    sub_7FF61F24DD60(v312, &v324);
    v259 = *(_OWORD *)&v312[8];
    v260 = *(_OWORD *)&v312[24];
    memset(&v312[8], 0, 32);
    v327 = &unk_7FF61F98AF00;
    v328 = 0i64;
    v329 = 0i64;
    v287 = v259;
    v288 = v260;
    v286 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v289) = 0;
    sub_7FF61F289F10(&v327);
    sub_7FF61F21FAE0(v312);
    _CX = __ROL2__(v261, v261);
    __asm { rcl     ch, cl }
    *(_QWORD *)&v324 = &unk_7FF61F98AEF0;
    v226 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v325 + 1);
    if ( !*((_QWORD *)&v325 + 1) )
      goto LABEL_191;
LABEL_190:
    (**v226)(v226, 1i64);
    goto LABEL_191;
  }
  __asm { rcr     ebx, 0Bh }
  v389 = v216 + v219 + 120;
  v222 = v284 + *(unsigned int *)((char *)_R14 + v284 + 32);
  v130 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)(v222 + 4 * v130) )
    {
      v252 = (unsigned __int8 *)(v124 + *(unsigned int *)(v222 + 4 * v130));
      v253 = sub_7FF61F871C40(v252);
      if ( v253 )
      {
        v255 = -1;
        if ( v253 != 1 )
        {
          v256 = v253 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v257 = dword_7FF61F9944E4[*v252 ^ (unsigned __int8)v255] ^ (v255 >> 8) ^ 0xFEA1C0DE;
            v254 = dword_7FF61F9944E4[v252[1] ^ (unsigned __int8)v257] ^ (v257 >> 8);
            v255 = v254 ^ 0xFEA1C0DE;
            v252 += 2;
            v256 -= 2i64;
          }
          while ( v256 );
        }
        if ( (v253 & 1) != 0 )
          v254 = dword_7FF61F9944E4[*v252 ^ (unsigned __int8)v255] ^ (v255 >> 8);
        if ( v254 == 989633119 )
          break;
      }
    }
    if ( ++v130 == v220 )
      goto LABEL_248;
  }
  if ( (unsigned int)v220 <= (unsigned int)v130 )
  {
LABEL_253:
    v124 = 0i64;
    goto LABEL_257;
  }
  v263 = *(unsigned int *)(*(unsigned int *)((char *)_R14 + v124 + 28)
                         + v124
                         + 4i64
                         * *(unsigned __int16 *)(*(unsigned int *)((char *)_R14 + v124 + 36)
                                               + v124
                                               + 2i64 * (unsigned int)v130));
  if ( (unsigned int)v263 >= (unsigned int)_R14 )
  {
    if ( (unsigned int)v263 >= (int)_R14 + *(_DWORD *)(v389 + 4) )
      goto LABEL_256;
    v327 = (void *)v124;
    *(_QWORD *)&v328 = v389;
    BYTE8(v328) = 0;
    HIDWORD(v328) = v130;
    sub_7FF61F24E4F0(v282, &v286, &v327);
  }
  else
  {
    if ( !(_DWORD)v263 )
      goto LABEL_253;
LABEL_256:
    v124 += v263;
LABEL_257:
    v286 = (void (__fastcall ***)(void *, __int64))v124;
    LOBYTE(v289) = 1;
  }
LABEL_191:
  v227 = v289;
  BYTE8(v313[2]) = v289;
  if ( (_BYTE)v289 )
  {
    v86 = (__int64)v286;
    if ( (v289 & 1) != 0 )
      goto LABEL_211;
LABEL_200:
    *(_QWORD *)&v313[0] = &unk_7FF61F98AA68;
    v231 = (_QWORD *)*((_QWORD *)&v313[0] + 1);
    if ( *((_QWORD *)&v313[0] + 1) )
    {
      v232 = *(_QWORD **)&v313[1];
      if ( *((_QWORD *)&v313[0] + 1) != *(_QWORD *)&v313[1] )
      {
        do
        {
          if ( *v231 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v231)(*v231, 1i64);
          ++v231;
        }
        while ( v231 != v232 );
        v231 = (_QWORD *)*((_QWORD *)&v313[0] + 1);
      }
      if ( *((_QWORD *)&v313[1] + 1) - (_QWORD)v231 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v231 - *(v231 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v231 = (_QWORD *)*(v231 - 1);
      }
      sub_7FF61F55F4AC(v231);
    }
  }
  else
  {
    v228 = (__int64 *)v288;
    v229 = (__int64 *)*((_QWORD *)&v287 + 1);
    *(_OWORD *)((char *)v313 + 8) = v287;
    *(_OWORD *)((char *)&v313[1] + 8) = v288;
    v86 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v313[0] = &unk_7FF61F98AF00;
    v230 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v230 + 8) = 1;
    *(_DWORD *)(v230 + 16) = 1273154644;
    *(_WORD *)(v230 + 20) = 22;
    *(_QWORD *)v230 = &unk_7FF61F98AA70;
    v286 = (void (__fastcall ***)(void *, __int64))v230;
    if ( v229 == v228 )
    {
      sub_7FF61F225570((char *)v313 + 8, v229, &v286);
    }
    else
    {
      v286 = 0i64;
      *v229 = v230;
      *(_QWORD *)&v313[1] += 8i64;
    }
    if ( v286 )
      (**v286)(v286, 1i64);
    _R14 = (__int128 *)*((_QWORD *)&v313[1] + 1);
    *(_OWORD *)((char *)&v313[1] + 8) = 0i64;
    v124 = *((_QWORD *)&v313[0] + 1);
    v130 = *(_QWORD *)&v313[1];
    *(_OWORD *)((char *)v313 + 8) = 0i64;
    if ( (BYTE8(v313[2]) & 1) == 0 )
      goto LABEL_200;
  }
LABEL_211:
  if ( !v227 )
  {
LABEL_280:
    if ( v124 != v130 )
    {
      v280 = (_QWORD *)v124;
      do
      {
        if ( *v280 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v280)(*v280, 1i64);
        ++v280;
      }
      while ( v280 != (_QWORD *)v130 );
    }
    if ( (unsigned __int64)_R14 - v124 >= 0x1000 )
    {
      if ( (unsigned __int64)(v124 - 8 - *(_QWORD *)(v124 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v124 = *(_QWORD *)(v124 - 8);
    }
    sub_7FF61F55F4AC(v124);
    __debugbreak();
  }
  if ( v86 )
    qword_7FF61FA5C750 = v86 ^ 0x57B13D1AE8C91977i64;
  v67 = v350;
LABEL_215:
  LODWORD(v281) = 0;
  v113 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, __int64 *, unsigned int, unsigned __int64, unsigned int *))v86)(
           0i64,
           v352,
           v375,
           1i64,
           v281,
           v391,
           v67,
           &v391);
LABEL_216:
  if ( v113 < 0 )
  {
    v237 = v113;
    *(_OWORD *)((char *)v313 + 8) = 0i64;
    *((_QWORD *)&v313[1] + 1) = 0i64;
    *(_QWORD *)&v313[0] = &loc_7FF61F98AAB0;
    v238 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v238 + 8) = 18;
    *(_DWORD *)(v238 + 16) = 374789026;
    *(_WORD *)(v238 + 20) = 38;
    *(_QWORD *)v238 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v238 + 24) = v237;
    *(_QWORD *)&v313[2] = v238;
    v286 = (void (__fastcall ***)(void *, __int64))v238;
    sub_7FF61F225570((char *)v313 + 8, 0i64, &v286);
    if ( v286 )
    {
      v240 = *v286;
      LODWORD(v240) = (unsigned int)*v286;
      (*v240)(v286, 1i64);
    }
    v241 = *((_QWORD *)&v313[1] + 1);
    BYTE1(v239) -= 53;
    v242 = *(_OWORD *)((char *)v313 + 8);
    _EDX = v239 & ~(1 << (char)_R14);
    __asm { rcr     dx, 3Eh }
    v244 = v353;
    *v353 = &unk_7FF61F98AA68;
    *(_OWORD *)(v244 + 1) = v242;
    v244[3] = v241;
    *((_BYTE *)v244 + 32) = 0;
    v233 = v350;
    if ( (_QWORD)v350 )
      goto LABEL_229;
  }
  else
  {
    v233 = v350;
    v234 = v358[0];
    _RDX = *((_QWORD *)&v350 + 1) - v350;
    if ( *((_QWORD *)&v350 + 1) != (_QWORD)v350 )
    {
      _RDX >>= 3;
      if ( (unsigned __int64)_RDX < 6 || v358[0] - (_QWORD)v350 < 0x20ui64 )
      {
        v236 = 0i64;
        goto LABEL_227;
      }
      v236 = _RDX & 0xFFFFFFFFFFFFFFFCui64;
      v245 = 0i64;
      do
      {
        v246 = *(_OWORD *)(v233 + 8 * v245 + 16);
        *(_OWORD *)(v234 + 8 * v245) = *(_OWORD *)(v233 + 8 * v245);
        *(_OWORD *)(v234 + 8 * v245 + 16) = v246;
        v245 += 4i64;
      }
      while ( v236 != v245 );
      if ( _RDX != v236 )
      {
        do
        {
LABEL_227:
          *(_QWORD *)(v234 + 8 * v236) = *(_QWORD *)(v233 + 8 * v236);
          ++v236;
        }
        while ( v236 < _RDX );
      }
    }
    v247 = *(_OWORD *)&v358[1];
    _BitScanForward((unsigned __int16 *)&_RDX, v248);
    __asm { rcl     rdx, 89h }
    memset(v358, 0, 24);
    v250 = v353;
    *v353 = v234;
    *(_OWORD *)(v250 + 1) = v247;
    *((_BYTE *)v250 + 32) = 1;
    if ( v233 )
    {
LABEL_229:
      if ( (unsigned __int64)(v351 - v233) >= 0x1000 )
      {
        if ( (unsigned __int64)(v233 - 8 - *(_QWORD *)(v233 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v233 = *(_QWORD *)(v233 - 8);
      }
      sub_7FF61F55F4AC(v233);
    }
  }
  v251 = v358[0];
  if ( v358[0] )
  {
    if ( v358[2] - v358[0] >= 0x1000ui64 )
    {
      if ( (unsigned __int64)(v358[0] - 8i64 - *(_QWORD *)(v358[0] - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v251 = *(_QWORD *)(v358[0] - 8i64);
    }
    sub_7FF61F55F4AC(v251);
  }
  return v353;
}
