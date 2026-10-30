// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_QWORD *__fastcall Exens_Thread_NtCreateThreadEx_And_QueryThreadStart(__int64 _RCX, _QWORD *a2, int a3, __int64 a4)
{
  char v4; // pf
  __int64 v6; // rsi
  __int64 v12; // rdi
  unsigned __int64 v13; // r14
  __int64 v14; // r13
  int v15; // esi
  unsigned int *v16; // rax
  int v17; // r15d
  _DWORD *v18; // rax
  char v19; // sp
  unsigned int v22; // esi
  unsigned int v25; // edx
  unsigned int v26; // eax
  int v27; // ebx
  unsigned int v28; // edi
  __int16 v29; // ax
  unsigned int v30; // edx
  unsigned int v32; // ebx
  unsigned int v33; // edi
  unsigned int v34; // eax
  unsigned int v35; // esi
  __int64 v36; // r9
  int v38; // edx
  char v44; // al
  unsigned int v45; // edx
  unsigned int v46; // esi
  unsigned int v47; // ecx
  int v49; // ebx
  unsigned int v50; // edx
  unsigned int v51; // ebx
  __int64 v52; // rdx
  unsigned int v53; // r8d
  int v55; // r9d
  unsigned int v59; // eax
  __int64 v60; // r9
  int v61; // eax
  __int16 v62; // cx
  __int64 v64; // rdx
  unsigned int v66; // eax
  __int64 v68; // r9
  int v69; // edi
  __int64 v70; // rdi
  unsigned int *v71; // rbx
  unsigned __int64 v72; // rcx
  __int64 v73; // r14
  int v74; // eax
  __int64 v75; // rdx
  __int64 (__fastcall **v76)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int64 v77; // rcx
  __int128 v80; // rt0
  int v81; // eax
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  void (__fastcall ***v86)(void *, __int64); // r14
  __int64 v87; // rax
  __int64 v91; // rsi
  __int64 v93; // rdi
  unsigned __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r8
  unsigned __int64 v98; // rax
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rcx
  __int64 v104; // rcx
  __int128 *v107; // rdx
  __int64 v108; // r9
  unsigned int v109; // r10d
  unsigned int v110; // r8d
  int v111; // r10d
  __int64 v112; // rax
  unsigned __int64 v113; // rax
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  unsigned __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // r8
  __int128 *v122; // r13
  __int64 v124; // rcx
  __int64 v128; // r8
  __int64 v129; // rcx
  __int128 *v130; // r15
  char *v131; // r13
  __int64 v132; // rax
  bool v133; // cl
  __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 v138; // rcx
  __int128 *v139; // r13
  __int64 v140; // r15
  __int64 v141; // rsi
  unsigned int v142; // r9d
  __int64 v143; // r10
  unsigned int v144; // r11d
  unsigned int v145; // r9d
  int v146; // r11d
  bool v147; // cc
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 v150; // rbx
  __int64 v151; // rsi
  __int64 v153; // rsi
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  __int128 v157; // xmm0
  __int128 v158; // xmm1
  __int128 v159; // xmm2
  __int64 v160; // rax
  __int64 v161; // rax
  int v162; // ecx
  __int64 v164; // rcx
  __int64 v165; // r14
  void *v166; // r13
  __int64 v167; // r15
  __int64 v168; // rax
  char v169; // al
  char v170; // dl
  __int64 v171; // rcx
  __int64 v172; // r9
  __int16 v173; // r10
  __int128 v174; // xmm0
  __int128 v175; // xmm1
  __int64 v176; // rcx
  __int64 *v179; // rdi
  __int64 *v180; // rsi
  __int64 v181; // rax
  _QWORD *v183; // rbx
  _QWORD *v184; // r13
  __int64 v186; // r14
  int v187; // esi
  int v188; // r15d
  __int64 v189; // rcx
  char v190; // r9
  __int64 v194; // rcx
  unsigned __int64 v195; // r13
  unsigned int v196; // esi
  unsigned int v198; // edx
  unsigned int v199; // eax
  int v200; // ebx
  _DWORD *v201; // rax
  unsigned int v203; // ebx
  __int16 v204; // sp
  unsigned int v206; // edi
  char v207; // r8
  unsigned int v210; // eax
  unsigned int v211; // esi
  _DWORD *v212; // rax
  unsigned int v217; // esi
  unsigned int v218; // edi
  unsigned int v219; // r9d
  int v220; // eax
  __int64 UInt32; // rcx
  int v222; // esi
  int v223; // esi
  __int64 v224; // rax
  __int64 v226; // rax
  __int128 v227; // xmm0
  int v228; // edi
  _DWORD *v229; // rax
  int v232; // r14d
  __int64 v233; // rdx
  char v235; // sp
  unsigned int v238; // r8d
  __int64 v239; // r9
  unsigned int v240; // ebx
  __int64 v241; // rdx
  char v243; // al
  int v244; // r8d
  __int64 v248; // rax
  unsigned int v249; // edi
  unsigned int v250; // eax
  __int64 v251; // r9
  unsigned int *v253; // rbx
  __int64 (__fastcall **v255)(__int64, _QWORD, _OWORD *, __int64, _QWORD); // rax
  __int64 v257; // r15
  unsigned __int64 v258; // rcx
  int v259; // eax
  struct _LIST_ENTRY *v261; // r15
  int v262; // r9d
  __int128 *v263; // r8
  __int64 v264; // rbx
  __int64 v267; // r14
  __int64 v271; // rsi
  unsigned __int64 v274; // rax
  __int64 v275; // rcx
  __int64 v276; // rdx
  __int64 v277; // r8
  unsigned __int64 v278; // rax
  __int64 v279; // rcx
  __int64 v280; // rdx
  __int64 v281; // r8
  __int128 *v282; // rdi
  __int64 v283; // rcx
  __int64 v284; // rcx
  __int64 v285; // r12
  __int128 *v286; // rsi
  __int128 *v287; // r14
  __int128 *v288; // rdi
  unsigned __int64 v289; // rax
  __int128 *v290; // rdx
  __int64 v291; // r9
  unsigned int v292; // r10d
  unsigned int v293; // r8d
  int v294; // r10d
  char v295; // dh
  unsigned __int64 v297; // rax
  __int64 v298; // rcx
  __int64 v299; // rdx
  __int64 v300; // r8
  unsigned __int64 v301; // rax
  __int64 v302; // rcx
  __int64 v303; // rdx
  __int64 v304; // r8
  __int128 *v305; // r14
  __int64 v306; // rcx
  __int64 v307; // r8
  __int64 v308; // rcx
  __int128 *v309; // rdi
  char *v310; // r14
  __int64 v311; // rax
  bool v312; // cl
  __int64 v313; // rax
  __int64 v316; // rcx
  __int64 v319; // rax
  __int128 *v320; // r14
  __int64 v322; // rsi
  unsigned int v323; // r9d
  __int64 v324; // r10
  unsigned int v325; // r11d
  unsigned int v326; // r9d
  int v327; // r11d
  unsigned int v331; // esp
  unsigned __int64 v332; // rt0
  bool v333; // cc
  unsigned __int8 v334; // cf
  char v336; // sp
  __int64 v337; // rcx
  __int64 v338; // rcx
  __int64 v339; // r12
  __int64 v340; // rsi
  __int64 v342; // rsi
  __int64 v343; // rax
  __int64 v345; // rax
  __int64 v346; // rax
  __int64 v347; // rax
  int v348; // ecx
  __int64 v349; // rcx
  __int64 v350; // rbx
  void *v351; // r13
  __int64 v352; // rax
  __int16 v355; // r9
  __int128 v356; // xmm0
  __int128 v357; // xmm1
  char v361; // r15
  __int64 *v362; // rdi
  __int64 *v363; // rsi
  __int64 v365; // rax
  int v366; // r8d
  int v367; // r11d
  unsigned __int64 v370; // rdx
  unsigned int v371; // ecx
  _QWORD *v374; // rbx
  _QWORD *v375; // r13
  __int64 v379; // rax
  __int64 v380; // rdx
  int v381; // esi
  __int64 v382; // rax
  __int16 v385; // r8
  char v386; // t2
  _QWORD *result; // rax
  __int64 v392; // rax
  int v393; // r8d
  unsigned int v395; // ecx
  unsigned __int64 v397; // rdx
  unsigned int v398; // ecx
  __int64 v399; // rax
  __int64 v400; // rax
  __int64 v401; // rax
  __int64 v402; // rax
  __int64 v403; // rax
  __int64 *v404; // rdi
  __int64 v405; // rbx
  __int64 v406; // r14
  __int64 *v407; // rsi
  __int64 v409; // rax
  __int64 v410; // rax
  __int64 *v411; // rdi
  __int64 v412; // rbx
  __int64 v414; // r14
  __int64 *v415; // rsi
  __int64 v416; // rax
  __int64 v417; // rax
  _QWORD *v418; // rbx
  _QWORD *v419; // rbx
  int v420; // [rsp+A48h] [rbp-918h]
  __int64 v421; // [rsp+A50h] [rbp-910h]
  unsigned int v422; // [rsp+A58h] [rbp-908h]
  __int128 v423; // [rsp+A60h] [rbp-900h]
  __int128 v424; // [rsp+A80h] [rbp-8E0h] BYREF
  __int64 v425[3]; // [rsp+AA8h] [rbp-8B8h] BYREF
  __int64 v426; // [rsp+AC0h] [rbp-8A0h]
  char v427; // [rsp+B28h] [rbp-838h]
  void (__fastcall ***v428)(void *, __int64); // [rsp+B30h] [rbp-830h]
  __int64 v429; // [rsp+B38h] [rbp-828h]
  void (__fastcall ***v430)(void *, __int64); // [rsp+B40h] [rbp-820h] BYREF
  __int128 v431; // [rsp+B48h] [rbp-818h] BYREF
  __int128 v432; // [rsp+B58h] [rbp-808h]
  __int128 v433; // [rsp+B68h] [rbp-7F8h]
  __int128 v434; // [rsp+B78h] [rbp-7E8h]
  __int128 v435; // [rsp+B88h] [rbp-7D8h]
  __int128 v436; // [rsp+B98h] [rbp-7C8h]
  unsigned __int16 v437; // [rsp+BA8h] [rbp-7B8h]
  int v438; // [rsp+BAAh] [rbp-7B6h]
  __int16 v439; // [rsp+BAEh] [rbp-7B2h]
  __int64 v440; // [rsp+BB0h] [rbp-7B0h]
  __int128 v441; // [rsp+BB8h] [rbp-7A8h]
  __int128 v442; // [rsp+BC8h] [rbp-798h]
  __int128 v443; // [rsp+BD8h] [rbp-788h]
  unsigned __int8 v444; // [rsp+BE8h] [rbp-778h]
  _BYTE v445[7]; // [rsp+BE9h] [rbp-777h]
  __int64 v446; // [rsp+BF8h] [rbp-768h]
  unsigned __int8 v447; // [rsp+C98h] [rbp-6C8h]
  int v448; // [rsp+CA0h] [rbp-6C0h]
  __int128 v449; // [rsp+CA8h] [rbp-6B8h]
  __int128 v450; // [rsp+CB8h] [rbp-6A8h]
  __int128 v451; // [rsp+CC8h] [rbp-698h]
  __int128 v452; // [rsp+CD8h] [rbp-688h]
  __int128 v453; // [rsp+CE8h] [rbp-678h]
  __int128 v454; // [rsp+CF8h] [rbp-668h]
  __int128 v455; // [rsp+D08h] [rbp-658h]
  __int128 v456; // [rsp+D18h] [rbp-648h] BYREF
  __int128 v457; // [rsp+D28h] [rbp-638h]
  __int128 v458; // [rsp+D38h] [rbp-628h]
  _OWORD v459[3]; // [rsp+DB8h] [rbp-5A8h] BYREF
  __int128 v460; // [rsp+DE8h] [rbp-578h]
  char v461; // [rsp+E60h] [rbp-500h]
  __int64 p_InMemoryOrderModuleList; // [rsp+E70h] [rbp-4F0h]
  _BYTE v463[152]; // [rsp+E78h] [rbp-4E8h] BYREF
  char v464; // [rsp+F10h] [rbp-450h]
  _DWORD v465[4]; // [rsp+F18h] [rbp-448h] BYREF
  _QWORD *v466; // [rsp+F28h] [rbp-438h]
  void (__fastcall ***v467)(void *, __int64); // [rsp+F30h] [rbp-430h]
  __int128 v468; // [rsp+F38h] [rbp-428h] BYREF
  __int128 v469; // [rsp+F48h] [rbp-418h]
  char v470; // [rsp+F58h] [rbp-408h]
  __int128 v471; // [rsp+FD8h] [rbp-388h] BYREF
  __int128 v472; // [rsp+FE8h] [rbp-378h]
  char v473; // [rsp+FF8h] [rbp-368h]
  __int128 v474; // [rsp+1000h] [rbp-360h] BYREF
  __int128 v475; // [rsp+1010h] [rbp-350h]
  char v476; // [rsp+1020h] [rbp-340h]
  void (__fastcall ***v477)(void *, __int64); // [rsp+1028h] [rbp-338h] BYREF
  __int128 v478; // [rsp+1030h] [rbp-330h] BYREF
  __int128 v479; // [rsp+1040h] [rbp-320h]
  __int128 v480; // [rsp+1050h] [rbp-310h]
  __int128 v481; // [rsp+1060h] [rbp-300h]
  __int128 v482; // [rsp+1070h] [rbp-2F0h]
  __int128 v483; // [rsp+1080h] [rbp-2E0h]
  __int16 v484; // [rsp+1090h] [rbp-2D0h]
  int v485; // [rsp+1092h] [rbp-2CEh]
  __int16 v486; // [rsp+1096h] [rbp-2CAh]
  __int64 v487; // [rsp+1098h] [rbp-2C8h]
  __int128 v488; // [rsp+10A0h] [rbp-2C0h]
  __int128 v489; // [rsp+10B0h] [rbp-2B0h]
  __int128 v490; // [rsp+10C0h] [rbp-2A0h]
  char v491; // [rsp+10D0h] [rbp-290h]
  char v492[7]; // [rsp+10D1h] [rbp-28Fh]
  char v493; // [rsp+10D8h] [rbp-288h]
  __int64 v494; // [rsp+10E0h] [rbp-280h]
  __int128 v495; // [rsp+10E8h] [rbp-278h] BYREF
  __int128 v496; // [rsp+10F8h] [rbp-268h]
  __int64 v497; // [rsp+1108h] [rbp-258h]
  __int64 v498; // [rsp+1110h] [rbp-250h]
  __int128 v499; // [rsp+1118h] [rbp-248h]
  __int128 v500; // [rsp+1128h] [rbp-238h]
  __int128 v501; // [rsp+1138h] [rbp-228h] BYREF
  __int128 v502; // [rsp+1148h] [rbp-218h]
  __int64 v503; // [rsp+1158h] [rbp-208h]
  __int64 v504; // [rsp+1160h] [rbp-200h]
  __int128 v505; // [rsp+1168h] [rbp-1F8h] BYREF
  __int64 v506; // [rsp+1178h] [rbp-1E8h]
  unsigned __int64 v507; // [rsp+1180h] [rbp-1E0h]
  __int64 v508; // [rsp+1188h] [rbp-1D8h] BYREF
  __int64 v509; // [rsp+1190h] [rbp-1D0h]
  __int64 v510; // [rsp+1198h] [rbp-1C8h]
  unsigned __int64 v511; // [rsp+11A0h] [rbp-1C0h]
  char v512; // [rsp+11A8h] [rbp-1B8h]
  __int64 v513; // [rsp+11B0h] [rbp-1B0h] BYREF
  __int64 v514; // [rsp+11B8h] [rbp-1A8h]
  __int64 v515; // [rsp+11C0h] [rbp-1A0h]
  unsigned __int64 v516; // [rsp+11C8h] [rbp-198h]
  char v517; // [rsp+11D0h] [rbp-190h]
  int v518; // [rsp+11D8h] [rbp-188h]
  __int16 v519; // [rsp+11DCh] [rbp-184h]
  __int64 v520; // [rsp+11E0h] [rbp-180h]
  __int64 v521; // [rsp+11E8h] [rbp-178h]
  __int64 v522; // [rsp+11F0h] [rbp-170h]
  _QWORD *v523; // [rsp+11F8h] [rbp-168h]
  __int64 v524; // [rsp+1200h] [rbp-160h]
  __int128 v525; // [rsp+1208h] [rbp-158h] BYREF
  __int128 v526; // [rsp+1218h] [rbp-148h]
  char v527; // [rsp+1228h] [rbp-138h]
  __int64 v528; // [rsp+1230h] [rbp-130h]
  __int64 v529; // [rsp+1238h] [rbp-128h]
  __int64 v530; // [rsp+1240h] [rbp-120h]
  __int64 v531; // [rsp+1248h] [rbp-118h] BYREF
  _DWORD v532[2]; // [rsp+1250h] [rbp-110h]
  __int64 v533; // [rsp+1258h] [rbp-108h]
  _DWORD v534[2]; // [rsp+1260h] [rbp-100h]
  int v535; // [rsp+1268h] [rbp-F8h]
  __int16 v536; // [rsp+126Ch] [rbp-F4h]
  __int64 v537; // [rsp+1270h] [rbp-F0h]
  __int64 v538; // [rsp+12A0h] [rbp-C0h]
  __int64 v539; // [rsp+12F8h] [rbp-68h]
  unsigned int v540; // [rsp+1300h] [rbp-60h]

  __asm { rcl     bp, 2Bh }
  _BP = (char)v6;
  LOBYTE(_BP) = (v4 + 1) << _RCX;
  v538 = v6;
  __asm { rcr     bp, cl }
  v537 = -2i64;
  v529 = a4;
  LODWORD(v530) = a3;
  v466 = a2;
  v12 = _RCX;
  v13 = BYTE4(g_SSN_NtCreateThreadEx_ACTIVE);
  if ( BYTE4(g_SSN_NtCreateThreadEx_ACTIVE) == 1 )
  {
    v14 = _RCX;
    v15 = g_SSN_NtCreateThreadEx_ACTIVE;
    v16 = (unsigned int *)off_7FF61FA4CE68(0xA504065ADC8BA02Dui64, 0xDAD30B1AA73AC417ui64, v459);
    v17 = 1432580993 * *v16;
    is_mul_ok(0x55637381u, *v16);
    v18 = (_DWORD *)off_7FF61FA4CE68(0x6AEC3AC841C5B33Fi64, 0x29570B7AADD4E0C7i64, v459);
    LODWORD(_R15) = v17 ^ 0x482D172B;
    _RCX = ((v15 ^ (1761561643 - (_DWORD)_R15)) + (_DWORD)_R15 + 319165807 * *v18) ^ (unsigned int)(1286351313 - _R15);
    _DL = v13 + v19 + ((int)v18 >> 31);
    v22 = 1544749347 - _R15;
    __asm { rcr     dl, 2Ah }
    _DL = _RCX & _DL;
    __asm { rcr     dl, cl }
    v25 = (1544749347 - (int)_R15) % 0xAu;
    v26 = v25 - 7;
    if ( v25 < 7 )
      v26 = v25 + 3;
    _R12 = (unsigned __int64)&unk_7FF61FA4CAD8;
    v27 = (*((__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v26
           + 101))(
            _RCX,
            v22,
            &v430);
    v28 = -1132328711 * *(_DWORD *)off_7FF61FA4CE68(0x6A96F50206A72D7Ci64, 0x3FF10B0AB4A3A0BFi64, v459);
    v29 = (unsigned int)_R15 % 0x1F;
    v30 = v28 >> (v29 + 1);
    LOBYTE(v29) = ~(_BYTE)v29;
    _CX = v29;
    v32 = v27 - v22;
    __asm { rcl     ch, cl }
    v33 = v30 | (v28 << v29);
    v34 = v33 % 0xA - 7;
    if ( v33 % 0xA < 7 )
      v34 = v33 % 0xA + 3;
    v35 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v34 + 101))(v32, v33, v459);
    LOWORD(v38) = v38 + 1;
    BYTE1(v38) -= _CH;
    __asm { rcl     ch, cl }
    _EDX = v38 ^ (1 << v32);
    LOBYTE(_EDX) = v32 & _EDX;
    BYTE1(_EDX) += 11;
    __asm { rcl     edx, 0BAh }
    _RDX = 1i64 << v33;
    LOWORD(_RDX) = (1i64 << v33) | (1 << (v33 & 0xF)) | (1 << (v36 & 0xF));
    __asm { rcl     edx, 0BCh }
    BYTE1(_RDX) >>= 32 * (v33 / 0x1F);
    __asm { rcl     dh, 2Dh }
    v44 = v33 % 0x1F;
    v45 = v35 >> (v44 + 1);
    v46 = v45 | (v35 << ~v44);
    v12 = v14;
  }
  else
  {
    v46 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 692540583);
  }
  v47 = v540;
  _R13 = v539;
  if ( v46 )
  {
    if ( !(_BYTE)v13 )
    {
      _R12 = v12;
      v49 = 1432580993 * *(_DWORD *)off_7FF61FA4CE68(0xA504065ADC8BA02Dui64, 0xDAD30B1AA73AC417ui64, v459);
      v50 = -1132328711 * *(_DWORD *)off_7FF61FA4CE68(0x6A96F50206A72D7Ci64, 0x3FF10B0AB4A3A0BFi64, v459);
      v51 = v49 ^ 0x482D172B;
      v52 = (v50 >> (v51 % 0x1F + 1)) | (v50 << ~(v51 % 0x1F));
      v53 = (unsigned int)v52 % 0x1F;
      _CX = (unsigned int)v52 % 0x1F + 1;
      v55 = v46 << _CX;
      LOBYTE(v53) = ~((unsigned int)v52 % 0x1F);
      __asm { rcl     cx, cl }
      _RCX = v53;
      __asm { rcl     rcx, cl }
      v59 = v55 | (v46 >> v53);
      v60 = (unsigned int)v52 % 0xA + 102;
      LOBYTE(_R15) = 101;
      if ( (unsigned int)v52 % 0xA == 9 )
        v60 = 101i64;
      v13 = (unsigned __int64)qword_7FF61FA4C638;
      v61 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v60](
              v59,
              v52,
              &v430);
      _CX = ~v62;
      v64 = 1544749347 - v51;
      __asm { rcl     cx, cl }
      v66 = v64 + v61;
      _R9 = 101;
      __asm
      {
        rcr     r9b, 33h
        rcr     r9b, 2Dh
      }
      v68 = (unsigned int)v64 % 0xA + 102;
      if ( (unsigned int)v64 % 0xA == 9 )
        v68 = 101i64;
      v69 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v68](v66, v64, v459);
      g_SSN_NtCreateThreadEx_ACTIVE = (-319165807
                                     * *(_DWORD *)off_7FF61FA4CE68(0x6AEC3AC841C5B33Fi64, 0x29570B7AADD4E0C7i64, v459)
                                     + ((1286351313 - v51) ^ v69)
                                     - v51) ^ (1761561643 - v51) | 0x100000000i64;
      v12 = _R12;
    }
    v70 = *(_QWORD *)(v12 + 8);
    v71 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v13 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      LODWORD(_R12) = v13 - 1;
      if ( (_DWORD)v13 )
      {
        _R15 = (unsigned int)v13;
        v77 = (unsigned int)v13
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (unsigned int)_R12 >= (unsigned int)v77 )
        {
          v45 = -(int)v13 % (unsigned int)v13;
          if ( v45 > (unsigned int)v77 )
          {
            v13 = v45;
            do
              v77 = _R15 * (unsigned int)Exens_MT19937_NextUInt32(v71);
            while ( (unsigned int)v13 > (unsigned int)v77 );
          }
        }
        v72 = HIDWORD(v77);
        LOBYTE(_R11D) = _R15;
      }
      else
      {
        LODWORD(v72) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v76 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v72);
      LOWORD(v36) = v36 ^ 0x200;
    }
    else
    {
      v76 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    __asm { rcr     r11d, 0AFh }
    *(_QWORD *)&v80 = v36;
    *((_QWORD *)&v80 + 1) = v13;
    _R9 = v80 >> 51;
    __asm { rcr     r9b, 31h }
    LOBYTE(_R11D) = __ROL1__(
                      (((__CFADD__(__CFSHR__(BYTE1(v76), 50), BYTE1(v45)) | __CFADD__(
                                                                              __CFSHR__(BYTE1(v76), 50) + BYTE1(v45),
                                                                              -81))
                      + (_BYTE)_R11D
                      - 127
                      + 1) << v540)
                    - 1,
                      149);
    __asm { rcl     r11b, 20h }
    v81 = (*v76)(v540, (unsigned int)v530, 0i64, v70, v529, _R13, v540, 0i64, 0i64, 0i64, 0i64);
    goto LABEL_185;
  }
  if ( qword_7FF61FA5BB50 )
  {
    v73 = qword_7FF61FA5BB50 ^ 0x57B13D1AE8C91977i64;
    v74 = v529;
    v75 = (unsigned int)v530;
    goto LABEL_184;
  }
  v429 = v12;
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v456, &Flink[-1], 152i64);
  _R15 = &v468;
  sub_7FF61F871010(&v468, &Ldr->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v459[0] + 1) = Flink;
  sub_7FF61F871010(&v459[1], &v456, 152i64);
  v461 = 1;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v463, &v468, 152i64);
  v464 = 1;
  v465[0] = 0;
  sub_7FF6202544CB(0i64, v465, 0i64);
  sub_7FF61F871010(&v430, v459, 352i64);
  v448 = v465[0];
  v428 = v430;
  v524 = *((_QWORD *)&v431 + 1);
  v86 = (void (__fastcall ***)(void *, __int64))v431;
  v87 = *((_QWORD *)&v432 + 1);
  v504 = v432;
  v459[0] = v433;
  v459[1] = v434;
  v459[2] = v435;
  v460 = v436;
  LODWORD(_R13) = v437;
  v534[0] = v438;
  LOWORD(v534[1]) = v439;
  v520 = v440;
  v458 = v443;
  v457 = v442;
  v456 = v441;
  _CL = -84;
  __asm { rcl     cl, cl }
  _R12 = v444;
  *(_DWORD *)((char *)&v531 + 3) = *(_DWORD *)&v445[3];
  LODWORD(v531) = *(_DWORD *)v445;
  v91 = v446;
  LODWORD(_RBX) = v447;
  v93 = (__int64)dword_7FF61F98AAC8;
  LOBYTE(v528) = v447;
LABEL_29:
  v523 = (_QWORD *)v87;
  LOBYTE(v503) = _RBX & (v86 != (void (__fastcall ***)(void *, __int64))v91);
  v522 = (unsigned __int16)_R13;
  v521 = (unsigned __int16)_R13 >> 1;
  v494 = (unsigned __int16)_R13 & 0xFFFE;
  LODWORD(v533) = (_DWORD)_R13;
  v467 = v86;
  while ( 1 )
  {
    if ( (_R12 & 1) != 0 )
    {
      if ( v86 == (void (__fastcall ***)(void *, __int64))v91 )
        goto LABEL_143;
      v476 = 0;
      v470 = 0;
      if ( (unsigned __int16)_R13 < 2u )
      {
        v94 = 7i64;
        v95 = 0i64;
        v96 = 0i64;
        v97 = 0i64;
        goto LABEL_40;
      }
      v525 = 0i64;
      *(_QWORD *)&v526 = 0i64;
      *((_QWORD *)&v526 + 1) = 7i64;
      if ( (unsigned __int16)_R13 <= 0xFu )
      {
        v150 = v91;
        v151 = v521;
        __asm { rcl     r15b, 30h }
        *(_QWORD *)&v526 = v521;
        _R15 = &v525;
        sub_7FF61F8716B0(&v525, 0i64);
        *((_WORD *)&v525 + v151) = 0;
        v91 = v150;
        v86 = v467;
        if ( *((_QWORD *)&v526 + 1) < 8ui64 )
          goto LABEL_39;
      }
      else
      {
        _R15 = &v525;
        sub_7FF61F220190((unsigned int)&v525, v521, (_DWORD)_R8, v521, 0);
        if ( *((_QWORD *)&v526 + 1) < 8ui64 )
        {
LABEL_39:
          sub_7FF61F871010(_R15, v520, v522);
          v96 = *((_QWORD *)&v525 + 1);
          v97 = v525;
          v94 = *((_QWORD *)&v526 + 1);
          v95 = v526;
LABEL_40:
          v513 = v97;
          v514 = v96;
          v515 = v95;
          v516 = v94;
          v517 = 1;
          sub_7FF61F24DE70(&v468, &v513);
          if ( v517 == 1 && v516 >= 8 )
          {
            v102 = v513;
            if ( 2 * v516 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v513 - 8 - *(_QWORD *)(v513 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v102 = *(_QWORD *)(v513 - 8);
            }
            sub_7FF61F55F4AC(v102);
          }
          v100 = *((_QWORD *)&v468 + 1);
          v99 = v468;
          v98 = *((_QWORD *)&v469 + 1);
          v101 = v469;
          goto LABEL_47;
        }
      }
      _R15 = (__int128 *)v525;
      goto LABEL_39;
    }
    if ( !(_BYTE)v503 )
    {
LABEL_143:
      LOBYTE(v91) = 1;
      goto LABEL_145;
    }
    v476 = 0;
    v98 = 7i64;
    v99 = 0i64;
    v100 = 0i64;
    v101 = 0i64;
LABEL_47:
    v508 = v99;
    v509 = v100;
    v510 = v101;
    v511 = v98;
    v512 = 1;
    sub_7FF61F24DE70(&v474, &v508);
    if ( v512 == 1 && v511 >= 8 )
    {
      v104 = v508;
      if ( 2 * v511 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v508 - 8 - *(_QWORD *)(v508 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v104 = *(_QWORD *)(v508 - 8);
      }
      sub_7FF61F55F4AC(v104);
    }
    _RBX = v91;
    v502 = v475;
    v501 = v474;
    _RSI = &v501;
    if ( *((_QWORD *)&v475 + 1) >= 8ui64 )
      _RSI = (__int128 *)v501;
    if ( (_QWORD)v475 )
    {
      _R13 = (__int128 *)((char *)_RSI + 2 * v475);
      _R15 = _RSI;
      do
      {
        *(_WORD *)_R15 = sub_7FF61F842EE4(*(unsigned __int16 *)_RSI);
        _RSI = (__int128 *)((char *)_RSI + 2);
        _R15 = (__int128 *)((char *)_R15 + 2);
      }
      while ( _RSI != _R13 );
      _CL = v502;
      __asm { rcr     r13b, cl }
      LOWORD(_R13) = v533;
      if ( (_QWORD)v502 )
      {
        v107 = &v501;
        if ( *((_QWORD *)&v502 + 1) >= 8ui64 )
          v107 = (__int128 *)v501;
        LODWORD(_R8) = -1;
        v108 = 0i64;
        do
        {
          v109 = *((unsigned __int16 *)v107 + v108);
          v110 = dword_7FF61F98AAC8[(unsigned __int8)(v109 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          v111 = dword_7FF61F98AAC8[(v109 >> 8) ^ (unsigned __int8)v110] ^ (v110 >> 8);
          LODWORD(_R8) = v111 ^ 0xFEA1C0DE;
          ++v108;
        }
        while ( (_QWORD)v502 != v108 );
        if ( v111 == 656884054 )
        {
          v112 = *((_QWORD *)&v502 + 1);
          v452 = v460;
          v451 = v459[2];
          v450 = v459[1];
          v449 = v459[0];
          v535 = v534[0];
          v536 = v534[1];
          v453 = v456;
          v454 = v457;
          v455 = v458;
          *(_DWORD *)((char *)v532 + 3) = *(_DWORD *)((char *)&v531 + 3);
          v532[0] = v531;
          LODWORD(_R15) = 1;
          LOWORD(v497) = v533;
          v498 = v520;
          *(_QWORD *)&v499 = v86;
          *((_QWORD *)&v499 + 1) = v524;
          *(_QWORD *)&v500 = v504;
          *((_QWORD *)&v500 + 1) = v523;
          v91 = _RBX;
          LODWORD(_RBX) = (unsigned __int8)v528;
          if ( *((_QWORD *)&v502 + 1) < 8ui64 )
            goto LABEL_136;
          goto LABEL_132;
        }
      }
    }
    v527 = 0;
    v476 = 0;
    if ( (_R12 & 1) == 0 )
    {
      v118 = 7i64;
      v119 = 0i64;
      v120 = 0i64;
      v121 = 0i64;
      v91 = _RBX;
      goto LABEL_81;
    }
    v470 = 0;
    if ( (unsigned __int16)_R13 < 2u )
    {
      v113 = 7i64;
      __asm { rcr     si, 0Fh }
      v115 = 0i64;
      v116 = 0i64;
      v117 = 0i64;
      v91 = _RBX;
      goto LABEL_74;
    }
    v505 = 0i64;
    v506 = 0i64;
    v507 = 7i64;
    if ( (unsigned __int16)_R13 <= 0xFu )
    {
      v153 = v521;
      v506 = v521;
      __asm { rcr     r8b, cl }
      v122 = &v505;
      sub_7FF61F8716B0(&v505, 0i64);
      *((_WORD *)&v505 + v153) = 0;
      v91 = _RBX;
      if ( v507 < 8 )
        goto LABEL_73;
LABEL_72:
      v122 = (__int128 *)v505;
      goto LABEL_73;
    }
    v122 = &v505;
    sub_7FF61F220190((unsigned int)&v505, v521, (_DWORD)_R8, v521, 0);
    v91 = _RBX;
    __asm { rcr     r15w, 34h }
    if ( v507 >= 8 )
      goto LABEL_72;
LABEL_73:
    sub_7FF61F871010(v122, v520, v522);
    v116 = *((_QWORD *)&v505 + 1);
    v117 = v505;
    v115 = v506;
    v113 = v507;
LABEL_74:
    v513 = v117;
    v514 = v116;
    v515 = v115;
    v516 = v113;
    v517 = 1;
    sub_7FF61F24DE70(&v468, &v513);
    if ( v517 == 1 && v516 >= 8 )
    {
      v124 = v513;
      _RDX = 2 * v516 + 2;
      if ( _RDX >= 0x1000 )
      {
        _RCX = v513 - 8 - *(_QWORD *)(v513 - 8);
        if ( _RCX >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        __asm { rcl     dx, cl }
        v124 = *(_QWORD *)(v513 - 8);
      }
      sub_7FF61F55F4AC(v124);
    }
    v120 = *((_QWORD *)&v468 + 1);
    v121 = v468;
    v118 = *((_QWORD *)&v469 + 1);
    v119 = v469;
LABEL_81:
    v508 = v121;
    v509 = v120;
    v510 = v119;
    v511 = v118;
    v512 = 1;
    sub_7FF61F24DE70(&v474, &v508);
    if ( v512 == 1 && v511 >= 8 )
    {
      v129 = v508;
      if ( 2 * v511 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v508 - 8 - *(_QWORD *)(v508 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v129 = *(_QWORD *)(v508 - 8);
      }
      sub_7FF61F55F4AC(v129);
    }
    v469 = v475;
    v468 = v474;
    if ( !(_QWORD)v475 )
      goto LABEL_91;
    v130 = &v468;
    if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      v130 = (__int128 *)v468;
    v131 = (char *)v130 + 2 * v475;
    LOWORD(v128) = 46;
    v132 = sub_7FF61F579240(v130, v131, v128);
    v133 = v132 != (_QWORD)v131;
    v134 = v132 - (_QWORD)v130;
    if ( v134 != -2 && v133 )
    {
      sub_7FF61F24E070(&v495, &v468, 0i64, v134 >> 1);
      if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      {
        v148 = v468;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v469 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v468 - 8 - *(_QWORD *)(v468 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v148 = *(_QWORD *)(v468 - 8);
        }
        sub_7FF61F55F4AC(v148);
      }
    }
    else
    {
LABEL_91:
      v496 = v469;
      v495 = v468;
    }
    v471 = v495;
    v472 = v496;
    *(_QWORD *)&v496 = 0i64;
    *((_QWORD *)&v496 + 1) = 7i64;
    LOWORD(v495) = 0;
    v473 = 1;
    sub_7FF61F24DE70(&v525, &v471);
    if ( v473 == 1 )
    {
      if ( *((_QWORD *)&v472 + 1) >= 8ui64 )
      {
        v135 = v471;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v472 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v471 - 8 - *(_QWORD *)(v471 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v135 = *(_QWORD *)(v471 - 8);
        }
        sub_7FF61F55F4AC(v135);
      }
      *(_QWORD *)&v472 = 0i64;
      *((_QWORD *)&v472 + 1) = 7i64;
      LOWORD(v471) = 0;
    }
    if ( *((_QWORD *)&v496 + 1) >= 8ui64 )
    {
      v136 = v495;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v496 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v495 - 8 - *(_QWORD *)(v495 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v136 = *(_QWORD *)(v495 - 8);
      }
      sub_7FF61F55F4AC(v136);
    }
    v469 = v526;
    v468 = v525;
    v137 = *((_QWORD *)&v526 + 1);
    v138 = v525;
    v139 = &v468;
    if ( *((_QWORD *)&v526 + 1) >= 8ui64 )
      v139 = (__int128 *)v468;
    if ( !(_QWORD)v526 )
    {
      LODWORD(_R15) = 0;
      v147 = *((_QWORD *)&v526 + 1) <= 7ui64;
      goto LABEL_124;
    }
    v140 = 2 * v526;
    v141 = 0i64;
    do
    {
      *(_WORD *)((char *)v139 + v141) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v139 + v141));
      v141 += 2i64;
    }
    while ( v140 != v141 );
    v138 = v468;
    v137 = *((_QWORD *)&v469 + 1);
    if ( !(_QWORD)v469 )
    {
      LODWORD(_R15) = 0;
      v147 = *((_QWORD *)&v469 + 1) <= 7ui64;
      v91 = _RBX;
LABEL_124:
      LODWORD(_RBX) = (unsigned __int8)v528;
      LOWORD(_R13) = v533;
      if ( v147 )
        goto LABEL_131;
      goto LABEL_127;
    }
    _R8 = &v468;
    if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      _R8 = (__int128 *)v468;
    v142 = -1;
    v143 = 0i64;
    LOWORD(_R13) = v533;
    do
    {
      v144 = *((unsigned __int16 *)_R8 + v143);
      v145 = dword_7FF61F98AAC8[(unsigned __int8)(v144 ^ v142)] ^ (v142 >> 8) ^ 0xFEA1C0DE;
      v146 = dword_7FF61F98AAC8[(v144 >> 8) ^ (unsigned __int8)v145] ^ (v145 >> 8);
      v142 = v146 ^ 0xFEA1C0DE;
      ++v143;
    }
    while ( (_QWORD)v469 != v143 );
    if ( v146 == 656884054 )
    {
      v452 = v460;
      v451 = v459[2];
      v450 = v459[1];
      v449 = v459[0];
      v535 = v534[0];
      v536 = v534[1];
      v453 = v456;
      v454 = v457;
      v455 = v458;
      LODWORD(_R8) = *(_DWORD *)((char *)&v531 + 3);
      *(_DWORD *)((char *)v532 + 3) = *(_DWORD *)((char *)&v531 + 3);
      v532[0] = v531;
      LODWORD(_R15) = 1;
      *((_QWORD *)&v500 + 1) = v523;
      *(_QWORD *)&v500 = v504;
      *((_QWORD *)&v499 + 1) = v524;
      *(_QWORD *)&v499 = v86;
      v498 = v520;
      LOWORD(v497) = v533;
      v91 = _RBX;
      LODWORD(_RBX) = (unsigned __int8)v528;
      if ( *((_QWORD *)&v469 + 1) <= 7ui64 )
        goto LABEL_131;
    }
    else
    {
      LODWORD(_R15) = 0;
      v91 = _RBX;
      LODWORD(_RBX) = (unsigned __int8)v528;
      if ( *((_QWORD *)&v469 + 1) < 8ui64 )
        goto LABEL_131;
    }
LABEL_127:
    if ( (unsigned __int64)(2 * v137 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v138 - 8 - *(_QWORD *)(v138 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v138 = *(_QWORD *)(v138 - 8);
    }
    sub_7FF61F55F4AC(v138);
LABEL_131:
    v112 = *((_QWORD *)&v502 + 1);
    if ( *((_QWORD *)&v502 + 1) < 8ui64 )
      goto LABEL_136;
LABEL_132:
    v149 = v501;
    if ( (unsigned __int64)(2 * v112 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v501 - 8 - *(_QWORD *)(v501 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v149 = *(_QWORD *)(v501 - 8);
    }
    sub_7FF61F55F4AC(v149);
LABEL_136:
    if ( (_DWORD)_R15 )
      break;
    if ( (_R12 & 1) != 0 )
    {
      v86 = (void (__fastcall ***)(void *, __int64))v523;
      v524 = *(v523 - 2);
      v504 = *(v523 - 1);
      v87 = *v523;
      v460 = *(_OWORD *)(v523 + 7);
      v459[2] = *(_OWORD *)(v523 + 5);
      v459[1] = *(_OWORD *)(v523 + 3);
      v459[0] = *(_OWORD *)(v523 + 1);
      LODWORD(_R13) = *((unsigned __int16 *)v523 + 36);
      LOWORD(v534[1]) = *((_WORD *)v523 + 39);
      v534[0] = *(_DWORD *)((char *)v523 + 74);
      v520 = v523[10];
      v457 = *(_OWORD *)(v523 + 13);
      v458 = *(_OWORD *)(v523 + 15);
      v456 = *(_OWORD *)(v523 + 11);
      goto LABEL_29;
    }
  }
  v91 = 0i64;
LABEL_145:
  if ( v448 )
    sub_7FF620277441(0i64);
  if ( (_BYTE)v91 )
  {
    v403 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v403 + 8) = 32;
    *(_DWORD *)(v403 + 16) = 1780122670;
    *(_WORD *)(v403 + 20) = 280;
    *(_QWORD *)v403 = &unk_7FF61F98AEE0;
    LOBYTE(v431) = 32;
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v431) = 0;
    *(_QWORD *)&v432 = v403;
    sub_7FF61F24DD60(v459, &v430);
    v404 = (__int64 *)*((_QWORD *)&v459[1] + 1);
    v405 = *(_QWORD *)&v459[2];
    *(_OWORD *)((char *)&v459[1] + 8) = 0i64;
    v406 = *((_QWORD *)&v459[0] + 1);
    v407 = *(__int64 **)&v459[1];
    *(_OWORD *)((char *)v459 + 8) = 0i64;
    _RAX = &unk_7FF61F98AA68;
    *(_QWORD *)&v459[0] = &unk_7FF61F98AA68;
    __asm { rcl     al, 90h }
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v432 )
      (**(void (__fastcall ***)(_QWORD, __int64))v432)(v432, 1i64);
    v493 = 0;
    *(_QWORD *)&v478 = v406;
    *((_QWORD *)&v478 + 1) = v407;
    *(_QWORD *)&v479 = v404;
    v477 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    *((_QWORD *)&v479 + 1) = v405;
    v409 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v409 + 8) = 1;
    *(_DWORD *)(v409 + 16) = 1273154644;
    *(_WORD *)(v409 + 20) = 21;
    *(_QWORD *)v409 = &unk_7FF61F98AA70;
    *(_QWORD *)&v459[0] = v409;
    if ( v407 == v404 )
    {
      sub_7FF61F225570(&v478, v407, v459);
    }
    else
    {
      *(_QWORD *)&v459[0] = 0i64;
      *v407 = v409;
      *((_QWORD *)&v478 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v459[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v459[0])(*(_QWORD *)&v459[0], 1i64);
    v91 = v479;
    _R12 = *((_QWORD *)&v478 + 1);
    v93 = v478;
    goto LABEL_452;
  }
  v493 = 1;
  v477 = v428;
  v478 = v499;
  v479 = v500;
  __rdtsc();
  v155 = v449;
  v156 = v450;
  __rdtsc();
  v480 = v155;
  v481 = v156;
  v482 = v451;
  v483 = v452;
  v484 = v497;
  v485 = v535;
  v486 = v536;
  v487 = v498;
  v157 = v453;
  v158 = v454;
  v159 = v455;
  __rdtsc();
  v488 = v157;
  v489 = v158;
  v490 = v159;
  v491 = _R12;
  *(_DWORD *)v492 = v532[0];
  *(_DWORD *)&v492[3] = *(_DWORD *)((char *)v532 + 3);
  sub_7FF61F871010(&v424, &v477, 176i64);
  if ( v427 != 1
    || (_RBX = v426) == 0
    || *(_WORD *)v426 != 23117
    || (v160 = *(int *)(v426 + 60), *(_DWORD *)(v426 + v160) != 17744)
    || (v161 = v426 + v160, v162 = *(unsigned __int16 *)(v161 + 24), v162 != 267) && v162 != 523 )
  {
    v168 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v168 + 8) = 1;
    *(_DWORD *)(v168 + 16) = 1780122670;
    *(_WORD *)(v168 + 20) = 49;
    *(_QWORD *)v168 = &unk_7FF61F98AA70;
    BYTE8(v456) = 32;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    LOBYTE(v457) = 1;
    *((_QWORD *)&v457 + 1) = v168;
    v169 = sub_7FF61F24DD60(&v477, &v456);
    goto LABEL_158;
  }
  _R14 = 0;
  __asm { rcl     r14w, 3Dh }
  v164 = 16 * (unsigned int)((unsigned __int16)v162 != 267);
  v165 = *(unsigned int *)(v164 + v161 + 120);
  if ( !*(_DWORD *)(v164 + v161 + 120)
    || (v166 = (void *)*(unsigned int *)(v426 + v165 + 24), !*(_DWORD *)(v426 + v165 + 24)) )
  {
LABEL_402:
    v399 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v399 + 8) = 32;
    *(_DWORD *)(v399 + 16) = 1780122670;
    *(_WORD *)(v399 + 20) = 66;
    *(_QWORD *)v399 = &unk_7FF61F98AEE0;
    BYTE8(v456) = 32;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    LOBYTE(v457) = 0;
    *((_QWORD *)&v457 + 1) = v399;
    v169 = sub_7FF61F24DD60(&v477, &v456);
LABEL_158:
    v174 = v478;
    v175 = v479;
    LOWORD(v171) = v171 ^ 0x80;
    v176 = v171 << 43;
    LOBYTE(v176) = v169;
    v479 = 0i64;
    v478 = 0i64;
    v431 = v174;
    LOWORD(v176) = v176 ^ (1 << (v170 & 0xF)) | (1 << (v170 & 0xF));
    _RCX = v176 << v176;
    v432 = v175;
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    _AX = (char)&unk_7FF61F98AF00 | (unsigned __int16)(1 << (v91 & 0xF));
    __asm { rcl     al, cl }
    LOBYTE(v433) = 0;
    v477 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v457 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v457 + 1))(*((_QWORD *)&v457 + 1), 1i64);
    goto LABEL_160;
  }
  v533 = v164 + v161 + 120;
  v167 = v426 + *(unsigned int *)(v426 + v165 + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    v91 = *(unsigned int *)(v167 + 4 * _R12);
    if ( *(_DWORD *)(v167 + 4 * _R12) )
    {
      v91 += _RBX;
      v365 = sub_7FF61F871C40(v91);
      if ( v365 )
      {
        _ECX = -1;
        if ( v365 != 1 )
        {
          _R8 = (unsigned int)(v367 << 13) | (unsigned __int64)(1i64 << v172);
          v370 = v365 & 0xFFFFFFFFFFFFFFFEui64;
          __asm
          {
            rcr     r8b, 9Eh
            rcl     r8b, cl
          }
          do
          {
            v371 = dword_7FF61F98AAC8[*(unsigned __int8 *)v91 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
            v172 = *(unsigned __int8 *)(v91 + 1) ^ (unsigned int)(unsigned __int8)v371;
            v366 = dword_7FF61F98AAC8[v172] ^ (v371 >> 8);
            _ECX = v366 ^ 0xFEA1C0DE;
            v91 += 2i64;
            v370 -= 2i64;
          }
          while ( v370 );
        }
        if ( (v365 & 1) != 0 )
          v366 = dword_7FF61F98AAC8[*(unsigned __int8 *)v91 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
        if ( v366 == 556628347 )
          break;
      }
    }
    if ( (void *)++_R12 == v166 )
      goto LABEL_402;
  }
  if ( (unsigned int)v166 <= (unsigned int)_R12 )
  {
LABEL_407:
    _RBX = 0i64;
    goto LABEL_415;
  }
  v401 = *(unsigned int *)(*(unsigned int *)(_RBX + v165 + 28)
                         + _RBX
                         + 4i64
                         * *(unsigned __int16 *)(_RBX + *(unsigned int *)(_RBX + v165 + 36) + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v401 >= (unsigned int)v165 )
  {
    if ( (unsigned int)v401 >= (int)v165 + *(_DWORD *)(v533 + 4) )
      goto LABEL_414;
    v477 = (void (__fastcall ***)(void *, __int64))_RBX;
    *(_QWORD *)&v478 = v533;
    BYTE8(v478) = 0;
    HIDWORD(v478) = _R12;
    sub_7FF61F24E4F0(&v424, &v430, &v477);
  }
  else
  {
    if ( !(_DWORD)v401 )
      goto LABEL_407;
LABEL_414:
    _RBX += v401;
LABEL_415:
    v430 = (void (__fastcall ***)(void *, __int64))_RBX;
    LOBYTE(v433) = 1;
  }
LABEL_160:
  LOBYTE(_R15) = v433;
  BYTE8(v459[2]) = v433;
  if ( (_BYTE)v433 )
  {
    v73 = (__int64)v430;
    if ( (v433 & 1) != 0 )
      goto LABEL_180;
LABEL_169:
    __asm { rcl     ebx, 0B0h }
    *(_QWORD *)&v459[0] = &unk_7FF61F98AA68;
    v183 = (_QWORD *)*((_QWORD *)&v459[0] + 1);
    if ( *((_QWORD *)&v459[0] + 1) )
    {
      v184 = *(_QWORD **)&v459[1];
      if ( *((_QWORD *)&v459[0] + 1) != *(_QWORD *)&v459[1] )
      {
        do
        {
          if ( *v183 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v183)(*v183, 1i64);
          ++v183;
        }
        while ( v183 != v184 );
        v183 = (_QWORD *)*((_QWORD *)&v459[0] + 1);
      }
      if ( *((_QWORD *)&v459[1] + 1) - (_QWORD)v183 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v183 - *(v183 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v183 = (_QWORD *)*(v183 - 1);
      }
      sub_7FF61F55F4AC(v183);
    }
  }
  else
  {
    v179 = (__int64 *)v432;
    v180 = (__int64 *)*((_QWORD *)&v431 + 1);
    *(_OWORD *)((char *)v459 + 8) = v431;
    *(_OWORD *)((char *)&v459[1] + 8) = v432;
    v73 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v459[0] = &unk_7FF61F98AF00;
    v181 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v181 + 8) = 1;
    *(_DWORD *)(v181 + 16) = 1273154644;
    *(_WORD *)(v181 + 20) = 22;
    *(_QWORD *)v181 = &unk_7FF61F98AA70;
    v430 = (void (__fastcall ***)(void *, __int64))v181;
    if ( v180 == v179 )
    {
      sub_7FF61F225570((char *)v459 + 8, v180, &v430);
    }
    else
    {
      v430 = 0i64;
      *v180 = v181;
      *(_QWORD *)&v459[1] += 8i64;
    }
    if ( v430 )
      (**v430)(v430, 1i64);
    v91 = *((_QWORD *)&v459[1] + 1);
    *(_OWORD *)((char *)&v459[1] + 8) = 0i64;
    v93 = *((_QWORD *)&v459[0] + 1);
    _R12 = *(_QWORD *)&v459[1];
    *(_OWORD *)((char *)v459 + 8) = 0i64;
    if ( (BYTE8(v459[2]) & 1) == 0 )
      goto LABEL_169;
  }
LABEL_180:
  if ( !(_BYTE)_R15 )
  {
LABEL_452:
    if ( v93 != _R12 )
    {
      v418 = (_QWORD *)v93;
      do
      {
        if ( *v418 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v418)(*v418, 1i64);
        ++v418;
      }
      while ( v418 != (_QWORD *)_R12 );
    }
    if ( (unsigned __int64)(v91 - v93) >= 0x1000 )
    {
      v417 = *(_QWORD *)(v93 - 8);
      if ( (unsigned __int64)(v93 - 8 - v417) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      goto LABEL_472;
    }
LABEL_473:
    sub_7FF61F55F4AC(v93);
    __debugbreak();
  }
  _R13 = v539;
  v47 = v540;
  if ( v73 )
  {
    LOWORD(v172) = v173;
    qword_7FF61FA5BB50 = v73 ^ 0x57B13D1AE8C91977i64;
  }
  v74 = v529;
  v75 = (unsigned int)v530;
  v12 = v429;
  _R9 = __ROR2__(v172, v540);
  __asm { rcr     r9b, 98h }
LABEL_184:
  v423 = 0i64;
  v422 = v47;
  v421 = _R13;
  v420 = v74;
  v81 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, _QWORD))v73)(&v531, v75, 0i64, *(_QWORD *)(v12 + 8));
LABEL_185:
  if ( v81 < 0 )
  {
    v223 = v81;
    *(_OWORD *)((char *)v459 + 8) = 0i64;
    *((_QWORD *)&v459[1] + 1) = 0i64;
    *(_QWORD *)&v459[0] = &loc_7FF61F98AAB0;
    v224 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v224 + 8) = 18;
    *(_DWORD *)(v224 + 16) = -346932373;
    *(_WORD *)(v224 + 20) = 124;
    HIBYTE(_DX) = 0;
    __asm { rcr     dx, 9Ah }
    *(_QWORD *)v224 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v224 + 24) = v223;
    *(_QWORD *)&v459[2] = v224;
    v430 = (void (__fastcall ***)(void *, __int64))v224;
    sub_7FF61F225570((char *)v459 + 8, 0i64, &v430);
    if ( v430 )
      (**v430)(v430, 1i64);
    v226 = *((_QWORD *)&v459[1] + 1);
    v227 = *(_OWORD *)((char *)v459 + 8);
    goto LABEL_391;
  }
  LOWORD(v186) = BYTE4(g_SSN_NtQueryInformationThread_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryInformationThread_ACTIVE) != 1 )
  {
    v222 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 942090121);
    if ( !v222 )
      goto LABEL_194;
LABEL_200:
    if ( (v186 & 1) == 0 )
    {
      v228 = -1506195611 * *(_DWORD *)off_7FF61FA4CE88(0x4309480FAD71FF80i64, 0x5BD13B3AE2BD1CA3i64, v459);
      v229 = (_DWORD *)off_7FF61FA4CE88(0x4B9C7A1091E11B8Bi64, 0x6950F70A5B7DF6EFi64, v459);
      _CL = 0;
      _DX = _R12;
      v232 = v228 ^ 0x2DB75E27;
      __asm
      {
        rcl     dl, cl
        rcl     dx, 0A4h
      }
      v233 = (v228 ^ 0x2DB75E27u) + 424277129 * *v229;
      _RCX = (unsigned int)v233 ^ (v222 + (v228 ^ 0x13F4D9D0));
      _R9 = v235 | 0x39;
      __asm { rcr     r9b, cl }
      v238 = ((v228 ^ 0x2DB75E27u) + 424277129 * *v229) % 0xA;
      v239 = 101i64;
      if ( v238 != 9 )
        v239 = v238 + 102;
      _R15 = (unsigned __int64)qword_7FF61FA4C638;
      v240 = ((__int64 (__fastcall **)(__int64, __int64, _OWORD *))qword_7FF61FA4C638)[v239](_RCX, v233, v459);
      v241 = (unsigned int)(-991730845
                          * *(_DWORD *)off_7FF61FA4CE70(0xD73E1E058A3814E0ui64, 0x6FB10F0ECCC362ADi64, v459)
                          - v232);
      LOBYTE(_R13) = (char)(_R13 | 0x3F) >> 7;
      __asm { rcl     r13w, 9Dh }
      v243 = (unsigned int)v241 % 0x1F;
      v244 = v240 << (v243 + 1);
      _CL = ~v243;
      __asm { rcr     al, 31h }
      _EBX = v244 | (v240 >> _CL);
      v248 = (unsigned int)v241 % 0xA + 102;
      if ( (unsigned int)v241 % 0xA == 9 )
        v248 = 101i64;
      v249 = v228 ^ 0x7721F476;
      v250 = v249
           + ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v248](
               _EBX,
               v241,
               &v430);
      LODWORD(_R12) = 2 * (v249 / 0xA);
      v251 = v249 % 0xA + 102;
      if ( v249 % 0xA == 9 )
        v251 = 101i64;
      LODWORD(v186) = v232 + 1261425407;
      LOBYTE(_EBX) = _EBX | 0x20;
      __asm { rcr     ebx, 0A5h }
      UInt32 = (unsigned int)v186 ^ (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v251](
                                                    v250,
                                                    v249,
                                                    v459) | 0x100000000i64;
      g_SSN_NtQueryInformationThread_ACTIVE = UInt32;
    }
    v253 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      _R12 = (unsigned __int16)v425;
      __asm { rcl     r12w, 80h }
      v186 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      LODWORD(_R12) = v186 - 1;
      if ( (_DWORD)v186 )
      {
        __asm { rcr     r15b, 0A5h }
        v257 = (unsigned int)v186;
        v258 = (unsigned int)v186
             * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (unsigned int)_R12 >= (unsigned int)v258 && -(int)v186 % (unsigned int)v186 > (unsigned int)v258 )
        {
          LODWORD(v186) = -(int)v186 % (unsigned int)v186;
          do
            v258 = v257 * (unsigned int)Exens_MT19937_NextUInt32(v253);
          while ( (unsigned int)v186 > (unsigned int)v258 );
        }
        UInt32 = HIDWORD(v258);
      }
      else
      {
        UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v255 = (__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, __int64, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                 + 8i64 * (int)UInt32);
    }
    else
    {
      v255 = (__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, __int64, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v259 = (*v255)(UInt32, 0i64, v459, 48i64, 0i64);
    goto LABEL_386;
  }
  v187 = g_SSN_NtQueryInformationThread_ACTIVE;
  v188 = -1506195611 * *(_DWORD *)off_7FF61FA4CE88(0x4309480FAD71FF80i64, 0x5BD13B3AE2BD1CA3i64, v459);
  _RCX = v189 ^ (1i64 << v190);
  _R13 = 28819;
  __asm { rcr     r13w, cl }
  LODWORD(_R12) = v188 ^ 0x2DB75E27;
  __rdtsc();
  v194 = v187 ^ ((v188 ^ 0x2DB75E27u) + 1261425407);
  v195 = (unsigned int)(__int16)v186;
  v196 = v188 ^ 0x7721F476;
  LOWORD(v195) = -6469;
  _R13 = _byteswap_uint64(v195);
  __asm { rcl     r13, 0ADh }
  v198 = (v188 ^ 0x7721F476u) % 0xA;
  v199 = v198 - 7;
  if ( v198 < 7 )
    v199 = v198 + 3;
  _R13 = (__int64)&unk_7FF61FA4CAD8;
  v200 = (*((__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
          + v199
          + 101))(
           v194,
           v196,
           &v430);
  v201 = (_DWORD *)off_7FF61FA4CE70(0xD73E1E058A3814E0ui64, 0x6FB10F0ECCC362ADi64, v459);
  __asm { rcl     dx, 34h }
  v203 = v200 - v196;
  LOBYTE(_ECX) = v204;
  v206 = -991730845 * *v201 - _R12;
  LOBYTE(_R8) = __ROL1__(v207, _ECX);
  __asm { rcl     r8, cl }
  _BitScanReverse(&_ECX, v204);
  LOBYTE(_ECX) = _ECX | 0xA1;
  __asm { rcr     r8b, cl }
  LOBYTE(_DX) = v203;
  __asm { rcr     dl, 30h }
  v210 = v206 % 0xA - 7;
  if ( v206 % 0xA < 7 )
    v210 = v206 % 0xA + 3;
  v211 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v210 + 101))(v203, v206, v459);
  v212 = (_DWORD *)off_7FF61FA4CE88(0x4B9C7A1091E11B8Bi64, 0x6950F70A5B7DF6EFi64, v459);
  _RCX = (138547333 * (unsigned __int64)v206) >> 32;
  __asm { rcl     r9b, cl }
  _R9 = __ROR2__(32 * (v206 / 0x1F), 156);
  v217 = (v211 >> (v206 % 0x1F + 1)) | (v211 << ~(v206 % 0x1F));
  v218 = _R12 + 424277129 * *v212;
  __asm { rcr     r9b, 3Dh }
  v219 = v218 % 0xA + 3;
  if ( v218 % 0xA >= 7 )
    v219 = v218 % 0xA - 7;
  v220 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v219 + 101))(v217, v218, v459);
  LODWORD(_R15) = v188 ^ 0x13F4D9D0;
  v222 = (v218 ^ v220) - _R15;
  if ( (v218 ^ v220) != (_DWORD)_R15 )
    goto LABEL_200;
LABEL_194:
  if ( qword_7FF61FA5BB60 )
  {
    v186 = qword_7FF61FA5BB60 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_385;
  }
  _RSI = NtCurrentPeb()->Ldr;
  v267 = (__int64)&_RSI->InMemoryOrderModuleList;
  v261 = _RSI->InMemoryOrderModuleList.Flink;
  v93 = (__int64)&v456;
  sub_7FF61F871010(&v456, &v261[-1], 152i64);
  _RSI = (PPEB_LDR_DATA)((char *)_RSI + 16);
  sub_7FF61F871010(&v468, _RSI, 152i64);
  *((_QWORD *)&v459[0] + 1) = v261;
  sub_7FF61F871010(&v459[1], &v456, 152i64);
  v461 = 1;
  p_InMemoryOrderModuleList = v267;
  sub_7FF61F871010(v463, &v468, 152i64);
  v464 = 1;
  v465[0] = 0;
  sub_7FF62027958F(0, (unsigned int)v465, 0, v262, v420, v421, v422, v423, *((__int64 *)&v423 + 1));
  sub_7FF61F871010(&v430, v459, 352i64);
  v448 = v465[0];
  v467 = v430;
  v264 = v431;
  __asm { rcl     sil, 2Ch }
  v523 = (_QWORD *)*((_QWORD *)&v431 + 1);
  v522 = *((_QWORD *)&v432 + 1);
  v524 = v432;
  v459[0] = v433;
  _CL = 42;
  __asm { rcr     ah, 98h }
  v459[1] = v434;
  v459[2] = v435;
  v460 = v436;
  LODWORD(v267) = v437;
  v535 = v438;
  LOBYTE(_RSI) = 0;
  v536 = v439;
  __asm { rcr     sil, cl }
  v530 = v440;
  v458 = v443;
  v457 = v442;
  v456 = v441;
  _R13D = v444;
  _CL = v445[3];
  *(_DWORD *)((char *)v532 + 3) = *(_DWORD *)&v445[3];
  v532[0] = *(_DWORD *)v445;
  _AL = v445[0] - 55;
  v271 = v446;
  _R12 = v447;
  __asm { rcl     al, 36h }
  _AL = __ROR1__(_AL, v445[3]) ^ 0xB;
  __asm { rcl     al, cl }
  LOBYTE(v529) = v447;
  while ( 2 )
  {
    LOBYTE(v520) = _R12 & (v264 != v271);
    v521 = (unsigned __int16)v267;
    v503 = (unsigned __int16)v267 >> 1;
    *((_QWORD *)&v500 + 1) = (unsigned __int16)v267 & 0xFFFE;
    LODWORD(v533) = v267;
    v528 = v264;
LABEL_221:
    if ( (_R13D & 1) == 0 )
    {
      if ( !(_BYTE)v520 )
      {
LABEL_334:
        LOBYTE(v271) = 1;
        goto LABEL_336;
      }
      v476 = 0;
      v278 = 7i64;
      v279 = 0i64;
      v280 = 0i64;
      v281 = 0i64;
      goto LABEL_238;
    }
    if ( v264 == v271 )
      goto LABEL_334;
    v476 = 0;
    v470 = 0;
    if ( (unsigned __int16)v267 >= 2u )
    {
      v525 = 0i64;
      *(_QWORD *)&v526 = 0i64;
      *((_QWORD *)&v526 + 1) = 7i64;
      if ( (unsigned __int16)v267 <= 0xFu )
      {
        LOBYTE(v494) = _R13D;
        v339 = v271;
        v340 = v503;
        *(_QWORD *)&v526 = v503;
        v282 = &v525;
        sub_7FF61F8716B0(&v525, 0i64);
        *((_WORD *)&v525 + v340) = 0;
        __asm { rcr     r13d, 0A9h }
        v271 = v339;
        _R13D = (unsigned __int8)v494;
        if ( *((_QWORD *)&v526 + 1) < 8ui64 )
          goto LABEL_230;
      }
      else
      {
        v282 = &v525;
        sub_7FF61F220190((unsigned int)&v525, v503, (_DWORD)v263, v503, 0);
        if ( *((_QWORD *)&v526 + 1) < 8ui64 )
        {
LABEL_230:
          sub_7FF61F871010(v282, v530, v521);
          v276 = *((_QWORD *)&v525 + 1);
          v277 = v525;
          v274 = *((_QWORD *)&v526 + 1);
          v275 = v526;
          goto LABEL_231;
        }
      }
      v282 = (__int128 *)v525;
      goto LABEL_230;
    }
    v274 = 7i64;
    v275 = 0i64;
    v276 = 0i64;
    v277 = 0i64;
LABEL_231:
    v513 = v277;
    v514 = v276;
    v515 = v275;
    v516 = v274;
    v517 = 1;
    sub_7FF61F24DE70(&v468, &v513);
    if ( v517 == 1 && v516 >= 8 )
    {
      v283 = v513;
      if ( 2 * v516 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v513 - 8 - *(_QWORD *)(v513 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v283 = *(_QWORD *)(v513 - 8);
      }
      sub_7FF61F55F4AC(v283);
    }
    v280 = *((_QWORD *)&v468 + 1);
    v281 = v468;
    v278 = *((_QWORD *)&v469 + 1);
    v279 = v469;
LABEL_238:
    v508 = v281;
    v509 = v280;
    v510 = v279;
    v511 = v278;
    v512 = 1;
    sub_7FF61F24DE70(&v474, &v508);
    if ( v512 == 1 && v511 >= 8 )
    {
      v284 = v508;
      if ( 2 * v511 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v508 - 8 - *(_QWORD *)(v508 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v284 = *(_QWORD *)(v508 - 8);
      }
      sub_7FF61F55F4AC(v284);
    }
    v285 = v271;
    v502 = v475;
    v501 = v474;
    v286 = &v501;
    if ( *((_QWORD *)&v475 + 1) >= 8ui64 )
      v286 = (__int128 *)v501;
    if ( (_QWORD)v502 )
    {
      v287 = (__int128 *)((char *)v286 + 2 * v502);
      v288 = v286;
      do
      {
        *(_WORD *)v288 = sub_7FF61F842EE4(*(unsigned __int16 *)v286);
        v286 = (__int128 *)((char *)v286 + 2);
        v288 = (__int128 *)((char *)v288 + 2);
      }
      while ( v286 != v287 );
      LOWORD(v267) = v533;
      if ( (_QWORD)v502 )
      {
        v289 = *((_QWORD *)&v502 + 1);
        v290 = &v501;
        if ( *((_QWORD *)&v502 + 1) >= 8ui64 )
          v290 = (__int128 *)v501;
        LODWORD(v263) = -1;
        v291 = 0i64;
        do
        {
          v292 = *((unsigned __int16 *)v290 + v291);
          v293 = dword_7FF61F98AAC8[(unsigned __int8)(v292 ^ (unsigned __int8)v263)] ^ ((unsigned int)v263 >> 8) ^ 0xFEA1C0DE;
          v294 = dword_7FF61F98AAC8[(v292 >> 8) ^ (unsigned __int8)v293] ^ (v293 >> 8);
          LODWORD(v263) = v294 ^ 0xFEA1C0DE;
          ++v291;
        }
        while ( (_QWORD)v502 != v291 );
        if ( v294 == 656884054 )
        {
          v452 = v460;
          v451 = v459[2];
          v450 = v459[1];
          v449 = v459[0];
          v518 = v535;
          v519 = v536;
          v453 = v456;
          v454 = v457;
          v455 = v458;
          v295 = v532[1];
          *(_DWORD *)((char *)v534 + 3) = *(_DWORD *)((char *)v532 + 3);
          v534[0] = v532[0];
          v93 = 1i64;
          v497 = v522;
          v498 = v524;
          *((_QWORD *)&v499 + 1) = v523;
          *(_QWORD *)&v500 = v528;
          LOWORD(v499) = v533;
          LOBYTE(_RCX) = v530;
          v504 = v530;
          v271 = v285;
          _R12 = (unsigned __int8)v529;
          goto LABEL_320;
        }
      }
    }
    v527 = 0;
    v476 = 0;
    if ( (_R13D & 1) == 0 )
    {
      v301 = 7i64;
      v302 = 0i64;
      v303 = 0i64;
      v304 = 0i64;
      v271 = v285;
      goto LABEL_271;
    }
    v470 = 0;
    if ( (unsigned __int16)v267 >= 2u )
    {
      v505 = 0i64;
      v506 = 0i64;
      v507 = 7i64;
      if ( (unsigned __int16)v267 <= 0xFu )
      {
        v342 = v503;
        v506 = v503;
        v305 = &v505;
        sub_7FF61F8716B0(&v505, 0i64);
        *((_WORD *)&v505 + v342) = 0;
        v271 = v285;
        if ( v507 < 8 )
          goto LABEL_263;
      }
      else
      {
        v305 = &v505;
        sub_7FF61F220190((unsigned int)&v505, v503, (_DWORD)v263, v503, 0);
        v271 = v285;
        if ( v507 < 8 )
        {
LABEL_263:
          sub_7FF61F871010(v305, v530, v521);
          v299 = *((_QWORD *)&v505 + 1);
          v300 = v505;
          v298 = v506;
          v297 = v507;
          goto LABEL_264;
        }
      }
      v305 = (__int128 *)v505;
      goto LABEL_263;
    }
    v297 = 7i64;
    v298 = 0i64;
    v299 = 0i64;
    v300 = 0i64;
    v271 = v285;
LABEL_264:
    v513 = v300;
    v514 = v299;
    v515 = v298;
    v516 = v297;
    v517 = 1;
    sub_7FF61F24DE70(&v468, &v513);
    if ( v517 == 1 && v516 >= 8 )
    {
      v306 = v513;
      if ( 2 * v516 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v513 - 8 - *(_QWORD *)(v513 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v306 = *(_QWORD *)(v513 - 8);
      }
      sub_7FF61F55F4AC(v306);
    }
    v303 = *((_QWORD *)&v468 + 1);
    v304 = v468;
    v301 = *((_QWORD *)&v469 + 1);
    v302 = v469;
LABEL_271:
    v508 = v304;
    v509 = v303;
    v510 = v302;
    v511 = v301;
    v512 = 1;
    sub_7FF61F24DE70(&v474, &v508);
    if ( v512 == 1 && v511 >= 8 )
    {
      v308 = v508;
      if ( 2 * v511 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v508 - 8 - *(_QWORD *)(v508 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v308 = *(_QWORD *)(v508 - 8);
      }
      sub_7FF61F55F4AC(v308);
    }
    v469 = v475;
    v468 = v474;
    if ( !(_QWORD)v475 )
      goto LABEL_281;
    v309 = &v468;
    if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      v309 = (__int128 *)v468;
    v310 = (char *)v309 + 2 * v475;
    LOWORD(v307) = 46;
    v311 = sub_7FF61F579240(v309, v310, v307);
    v312 = v311 != (_QWORD)v310;
    v313 = v311 - (_QWORD)v309;
    LOBYTE(_DX) = v313 != -2;
    if ( ((unsigned __int8)_DX & v312) != 0 )
    {
      v334 = _bittestandreset16(&_DX, _R13D);
      __asm { rcl     dx, 0B0h }
      LOBYTE(_DX) = _DX - (v334 + v336);
      __asm { rcl     dl, 9Dh }
      sub_7FF61F24E070(&v495, &v468, 0i64, v313 >> 1);
      if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      {
        v337 = v468;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v469 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v468 - 8 - *(_QWORD *)(v468 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v337 = *(_QWORD *)(v468 - 8);
        }
        sub_7FF61F55F4AC(v337);
      }
    }
    else
    {
LABEL_281:
      v496 = v469;
      v495 = v468;
    }
    v471 = v495;
    v472 = v496;
    *(_QWORD *)&v496 = 0i64;
    *((_QWORD *)&v496 + 1) = 7i64;
    LOWORD(v495) = 0;
    v473 = 1;
    sub_7FF61F24DE70(&v525, &v471);
    if ( v473 == 1 )
    {
      if ( *((_QWORD *)&v472 + 1) >= 8ui64 )
      {
        v316 = v471;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v472 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v471 - 8 - *(_QWORD *)(v471 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v316 = *(_QWORD *)(v471 - 8);
        }
        sub_7FF61F55F4AC(v316);
      }
      *(_QWORD *)&v472 = 0i64;
      *((_QWORD *)&v472 + 1) = 7i64;
      LOWORD(v471) = 0;
    }
    if ( *((_QWORD *)&v496 + 1) >= 8ui64 )
    {
      _RCX = v495;
      __asm { rcr     dl, cl }
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v496 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v495 - 8 - *(_QWORD *)(v495 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(v495 - 8);
      }
      sub_7FF61F55F4AC(_RCX);
    }
    v469 = v526;
    v468 = v525;
    v319 = *((_QWORD *)&v526 + 1);
    _RCX = v525;
    v320 = &v468;
    if ( *((_QWORD *)&v526 + 1) >= 8ui64 )
      v320 = (__int128 *)v468;
    if ( !(_QWORD)v526 )
    {
      v93 = 0i64;
      v333 = *((_QWORD *)&v526 + 1) <= 7ui64;
LABEL_313:
      LOWORD(v267) = v533;
LABEL_314:
      _R12 = (unsigned __int8)v529;
      if ( v333 )
        goto LABEL_319;
LABEL_315:
      if ( (unsigned __int64)(2 * v319 + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _RCX = *(_QWORD *)(_RCX - 8);
      }
      sub_7FF61F55F4AC(_RCX);
      goto LABEL_319;
    }
    _RDI = 2 * v526;
    v322 = 0i64;
    do
    {
      *(_WORD *)((char *)v320 + v322) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v320 + v322));
      v322 += 2i64;
    }
    while ( _RDI != v322 );
    _RCX = v468;
    v295 = BYTE1(v469);
    v319 = *((_QWORD *)&v469 + 1);
    if ( !(_QWORD)v469 )
    {
      v93 = 0i64;
      v333 = *((_QWORD *)&v469 + 1) <= 7ui64;
      v271 = v285;
      goto LABEL_313;
    }
    v263 = &v468;
    if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      v263 = (__int128 *)v468;
    v323 = -1;
    v324 = 0i64;
    LOWORD(v267) = v533;
    do
    {
      v325 = *((unsigned __int16 *)v263 + v324);
      v326 = dword_7FF61F98AAC8[(unsigned __int8)(v325 ^ v323)] ^ (v323 >> 8) ^ 0xFEA1C0DE;
      v327 = dword_7FF61F98AAC8[(v325 >> 8) ^ (unsigned __int8)v326] ^ (v326 >> 8);
      v323 = v327 ^ 0xFEA1C0DE;
      ++v324;
    }
    while ( (_QWORD)v469 != v324 );
    if ( v327 == 656884054 )
    {
      LOWORD(_RDI) = _byteswap_ushort(_RDI);
      __asm { rcr     edi, cl }
      v452 = v460;
      v451 = v459[2];
      v450 = v459[1];
      _R8 = (unsigned __int16)v324 >> v468;
      v449 = v459[0];
      __asm { rcr     r8b, cl }
      v518 = v535;
      v519 = v536;
      v453 = v456;
      v454 = v457;
      v455 = v458;
      _RSI = v323;
      LODWORD(v263) = *(_DWORD *)((char *)v532 + 3);
      *(_DWORD *)((char *)v534 + 3) = *(_DWORD *)((char *)v532 + 3);
      v534[0] = v532[0];
      v93 = 1i64;
      v504 = v530;
      LOWORD(_RSI) = (char)v331;
      LOWORD(v499) = v533;
      _RSI <<= 6;
      __asm { rcr     rsi, 0B6h }
      *(_QWORD *)&v500 = v528;
      *((_QWORD *)&v499 + 1) = v523;
      v332 = __PAIR64__(v331, v524);
      LODWORD(_RSI) = v332 >> 24;
      LOBYTE(_RSI) = 2 * _RSI;
      v498 = v524;
      v295 = BYTE1(v522);
      LOWORD(_RSI) = __PAIR64__(v522, _RSI) >> 52;
      LOBYTE(_RSI) = _RSI | 0x56;
      __asm { rcl     si, 9Eh }
      v497 = v522;
      v333 = *((_QWORD *)&v469 + 1) <= 7ui64;
      v271 = v285;
      goto LABEL_314;
    }
    v93 = 0i64;
    v271 = v285;
    _R12 = (unsigned __int8)v529;
    if ( *((_QWORD *)&v469 + 1) >= 8ui64 )
      goto LABEL_315;
LABEL_319:
    v289 = *((_QWORD *)&v502 + 1);
LABEL_320:
    v264 = v528;
    if ( v289 >= 8 )
    {
      v338 = v501;
      if ( 2 * v289 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v501 - 8 - *(_QWORD *)(v501 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v338 = *(_QWORD *)(v501 - 8);
      }
      sub_7FF61F55F4AC(v338);
    }
    if ( !(_DWORD)v93 )
    {
      if ( (_R13D & 1) != 0 )
      {
        v523 = *(_QWORD **)(v522 - 16);
        v524 = *(_QWORD *)(v522 - 8);
        v343 = *(_QWORD *)v522;
        v460 = *(_OWORD *)(v522 + 56);
        v459[2] = *(_OWORD *)(v522 + 40);
        v459[1] = *(_OWORD *)(v522 + 24);
        v459[0] = *(_OWORD *)(v522 + 8);
        LODWORD(v267) = *(unsigned __int16 *)(v522 + 72);
        v536 = *(_WORD *)(v522 + 78);
        v535 = *(_DWORD *)(v522 + 74);
        v530 = *(_QWORD *)(v522 + 80);
        v457 = *(_OWORD *)(v522 + 104);
        v458 = *(_OWORD *)(v522 + 120);
        v456 = *(_OWORD *)(v522 + 88);
        v264 = v522;
        v522 = v343;
        continue;
      }
      goto LABEL_221;
    }
    break;
  }
  v271 = 0i64;
  _DH = (v295 << _RCX) ^ 0x40;
  __asm { rcr     dh, 99h }
LABEL_336:
  if ( v448 )
    sub_7FF620255C63(0i64);
  if ( (_BYTE)v271 )
  {
    v410 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v410 + 8) = 32;
    *(_DWORD *)(v410 + 16) = 1780122670;
    *(_WORD *)(v410 + 20) = 280;
    *(_QWORD *)v410 = &unk_7FF61F98AEE0;
    LOBYTE(v431) = 32;
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v431) = 0;
    *(_QWORD *)&v432 = v410;
    sub_7FF61F24DD60(v459, &v430);
    v411 = (__int64 *)*((_QWORD *)&v459[1] + 1);
    v412 = *(_QWORD *)&v459[2];
    *(_OWORD *)((char *)&v459[1] + 8) = 0i64;
    LOWORD(_ECX) = (char)_R13D;
    v414 = *((_QWORD *)&v459[0] + 1);
    LOBYTE(_ECX) = 20;
    v415 = *(__int64 **)&v459[1];
    LOBYTE(_ECX) = _byteswap_ulong(_ECX);
    *(_OWORD *)((char *)v459 + 8) = 0i64;
    __asm { rcr     cl, cl }
    *(_QWORD *)&v459[0] = &unk_7FF61F98AA68;
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v432 )
      (**(void (__fastcall ***)(_QWORD, __int64))v432)(v432, 1i64);
    v493 = 0;
    *(_QWORD *)&v478 = v414;
    *((_QWORD *)&v478 + 1) = v415;
    *(_QWORD *)&v479 = v411;
    v477 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    *((_QWORD *)&v479 + 1) = v412;
    v416 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v416 + 8) = 1;
    *(_DWORD *)(v416 + 16) = 1273154644;
    *(_WORD *)(v416 + 20) = 21;
    *(_QWORD *)v416 = &unk_7FF61F98AA70;
    *(_QWORD *)&v459[0] = v416;
    if ( v415 == v411 )
    {
      sub_7FF61F225570(&v478, v415, v459);
    }
    else
    {
      *(_QWORD *)&v459[0] = 0i64;
      *v415 = v416;
      *((_QWORD *)&v478 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v459[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v459[0])(*(_QWORD *)&v459[0], 1i64);
    v271 = v479;
    _R12 = *((_QWORD *)&v478 + 1);
    v93 = v478;
    goto LABEL_464;
  }
  v493 = 1;
  v477 = v467;
  *(_QWORD *)&v478 = v500;
  *((_QWORD *)&v478 + 1) = *((_QWORD *)&v499 + 1);
  *(_QWORD *)&v479 = v498;
  v345 = v497;
  LOWORD(v345) = v497;
  *((_QWORD *)&v479 + 1) = v345;
  v480 = v449;
  v481 = v450;
  v482 = v451;
  v483 = v452;
  v484 = v499;
  v485 = v518;
  v486 = v519;
  v487 = v504;
  v488 = v453;
  v489 = v454;
  v490 = v455;
  v491 = _R13D;
  *(_DWORD *)v492 = v534[0];
  *(_DWORD *)&v492[3] = *(_DWORD *)((char *)v534 + 3);
  sub_7FF61F871010(&v424, &v477, 176i64);
  if ( v427 != 1
    || (v93 = v426) == 0
    || *(_WORD *)v426 != 23117
    || (v346 = *(int *)(v426 + 60), *(_DWORD *)(v426 + v346) != 17744)
    || (v347 = v426 + v346, v348 = *(unsigned __int16 *)(v347 + 24), v348 != 267) && v348 != 523 )
  {
    v352 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v352 + 8) = 1;
    *(_DWORD *)(v352 + 16) = 1780122670;
    *(_WORD *)(v352 + 20) = 49;
    *(_QWORD *)v352 = &unk_7FF61F98AA70;
    BYTE8(v456) = 32;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    LOBYTE(v457) = 1;
    *((_QWORD *)&v457 + 1) = v352;
    _AX = sub_7FF61F24DD60(&v477, &v456);
LABEL_349:
    v356 = v478;
    v357 = v479;
    __asm { rcr     ax, cl }
    _RCX = _RCX - 1177580967;
    v479 = 0i64;
    v478 = 0i64;
    v431 = v356;
    v432 = v357;
    BYTE1(_RCX) = __ROL1__(BYTE1(_RCX), _RCX);
    if ( !__SETP__(v267 & v355, 0) )
      _RCX = v271;
    v430 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOWORD(_RCX) = ((__int16)_RCX >> _RCX) - v93;
    LOBYTE(v433) = 0;
    __asm { rcl     rcx, cl }
    v477 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v457 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v457 + 1))(*((_QWORD *)&v457 + 1), 1i64);
    goto LABEL_353;
  }
  v349 = 16 * (unsigned int)((unsigned __int16)v348 != 267);
  v350 = *(unsigned int *)(v349 + v347 + 120);
  if ( !*(_DWORD *)(v349 + v347 + 120)
    || (v351 = (void *)*(unsigned int *)(v426 + v350 + 24), !*(_DWORD *)(v426 + v350 + 24)) )
  {
LABEL_403:
    v400 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v400 + 8) = 32;
    *(_DWORD *)(v400 + 16) = 1780122670;
    *(_WORD *)(v400 + 20) = 66;
    *(_QWORD *)v400 = &unk_7FF61F98AEE0;
    BYTE8(v456) = 32;
    *(_QWORD *)&v456 = &unk_7FF61F98AEF0;
    LOBYTE(v457) = 0;
    *((_QWORD *)&v457 + 1) = v400;
    _AX = sub_7FF61F24DD60(&v477, &v456);
    goto LABEL_349;
  }
  v533 = v347 + v349 + 120;
  v267 = v426 + *(unsigned int *)(v426 + v350 + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    v271 = *(unsigned int *)(v267 + 4 * _R12);
    if ( *(_DWORD *)(v267 + 4 * _R12) )
    {
      v271 += v93;
      v392 = sub_7FF61F871C40(v271);
      if ( v392 )
      {
        v395 = -1;
        if ( v392 != 1 )
        {
          __asm { rcr     r9b, 20h }
          v397 = v392 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v398 = dword_7FF61F98AAC8[*(unsigned __int8 *)v271 ^ (unsigned __int8)v395] ^ (v395 >> 8) ^ 0xFEA1C0DE;
            v393 = dword_7FF61F98AAC8[*(unsigned __int8 *)(v271 + 1) ^ (unsigned __int8)v398] ^ (v398 >> 8);
            v395 = v393 ^ 0xFEA1C0DE;
            v271 += 2i64;
            v397 -= 2i64;
          }
          while ( v397 );
        }
        if ( (v392 & 1) != 0 )
          v393 = dword_7FF61F98AAC8[*(unsigned __int8 *)v271 ^ (unsigned __int8)v395] ^ (v395 >> 8);
        if ( v393 == 810355285 )
          break;
      }
    }
    if ( (void *)++_R12 == v351 )
      goto LABEL_403;
  }
  if ( (unsigned int)v351 <= (unsigned int)_R12 )
  {
LABEL_411:
    v93 = 0i64;
    goto LABEL_419;
  }
  v402 = *(unsigned int *)(*(unsigned int *)(v93 + v350 + 28)
                         + v93
                         + 4i64
                         * *(unsigned __int16 *)(v93 + *(unsigned int *)(v93 + v350 + 36) + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v402 >= (unsigned int)v350 )
  {
    if ( (unsigned int)v402 >= (int)v350 + *(_DWORD *)(v533 + 4) )
      goto LABEL_418;
    v477 = (void (__fastcall ***)(void *, __int64))v93;
    *(_QWORD *)&v478 = v533;
    BYTE8(v478) = 0;
    HIDWORD(v478) = _R12;
    sub_7FF61F24E4F0(&v424, &v430, &v477);
  }
  else
  {
    if ( !(_DWORD)v402 )
      goto LABEL_411;
LABEL_418:
    v93 += v402;
LABEL_419:
    v430 = (void (__fastcall ***)(void *, __int64))v93;
    LOBYTE(v433) = 1;
  }
LABEL_353:
  v361 = v433;
  BYTE8(v459[2]) = v433;
  if ( (_BYTE)v433 )
  {
    v186 = (__int64)v430;
    if ( (v433 & 1) != 0 )
      goto LABEL_382;
LABEL_371:
    *(_QWORD *)&v459[0] = &unk_7FF61F98AA68;
    v374 = (_QWORD *)*((_QWORD *)&v459[0] + 1);
    if ( *((_QWORD *)&v459[0] + 1) )
    {
      v375 = *(_QWORD **)&v459[1];
      if ( *((_QWORD *)&v459[0] + 1) != *(_QWORD *)&v459[1] )
      {
        do
        {
          if ( *v374 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v374)(*v374, 1i64);
          ++v374;
        }
        while ( v374 != v375 );
        v374 = (_QWORD *)*((_QWORD *)&v459[0] + 1);
      }
      if ( *((_QWORD *)&v459[1] + 1) - (_QWORD)v374 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v374 - *(v374 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v374 = (_QWORD *)*(v374 - 1);
      }
      sub_7FF61F55F4AC(v374);
    }
  }
  else
  {
    v362 = (__int64 *)v432;
    v363 = (__int64 *)*((_QWORD *)&v431 + 1);
    *(_OWORD *)((char *)v459 + 8) = v431;
    *(_OWORD *)((char *)&v459[1] + 8) = v432;
    v186 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v459[0] = &unk_7FF61F98AF00;
    _RAX = sub_7FF61F55F470(24i64);
    *(_BYTE *)(_RAX + 8) = 1;
    *(_DWORD *)(_RAX + 16) = 1273154644;
    *(_WORD *)(_RAX + 20) = 22;
    *(_QWORD *)_RAX = &unk_7FF61F98AA70;
    v430 = (void (__fastcall ***)(void *, __int64))_RAX;
    if ( v363 == v362 )
    {
      _RAX = sub_7FF61F225570((char *)v459 + 8, v363, &v430);
    }
    else
    {
      v430 = 0i64;
      *v363 = _RAX;
      *(_QWORD *)&v459[1] += 8i64;
    }
    _CL = (char)v430;
    if ( v430 )
      _RAX = ((__int64 (__fastcall *)(void *, __int64))**v430)(v430, 1i64);
    v271 = *((_QWORD *)&v459[1] + 1);
    __asm { rcl     ah, cl }
    *(_OWORD *)((char *)&v459[1] + 8) = 0i64;
    v93 = *((_QWORD *)&v459[0] + 1);
    _R12 = *(_QWORD *)&v459[1];
    *(_OWORD *)((char *)v459 + 8) = 0i64;
    if ( (BYTE8(v459[2]) & 1) == 0 )
      goto LABEL_371;
  }
LABEL_382:
  if ( !v361 )
  {
LABEL_464:
    if ( v93 != _R12 )
    {
      v419 = (_QWORD *)v93;
      do
      {
        if ( *v419 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v419)(*v419, 1i64);
        ++v419;
      }
      while ( v419 != (_QWORD *)_R12 );
    }
    if ( (unsigned __int64)(v271 - v93) >= 0x1000 )
    {
      v417 = *(_QWORD *)(v93 - 8);
      if ( (unsigned __int64)(v93 - 8 - v417) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
LABEL_472:
      v93 = v417;
      goto LABEL_473;
    }
    goto LABEL_473;
  }
  if ( v186 )
    qword_7FF61FA5BB60 = v186 ^ 0x57B13D1AE8C91977i64;
LABEL_385:
  _CL = v531;
  _R9 = v531;
  __asm { rcr     r9b, cl }
  v259 = ((__int64 (__fastcall *)(__int64, _QWORD, _OWORD *, __int64, _QWORD))v186)(v531, 0i64, v459, 48i64, 0i64);
LABEL_386:
  if ( v259 < 0 )
  {
    v381 = v259;
    v431 = 0i64;
    *(_QWORD *)&v432 = 0i64;
    v430 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
    v382 = sub_7FF61F55F470(32i64);
    _RCX = &v431;
    v385 = v186 + v334 + _DX;
    *(_BYTE *)(v382 + 8) = 18;
    v386 = _DX;
    LOBYTE(_DX) = HIBYTE(_DX);
    HIBYTE(_DX) = v386;
    *(_DWORD *)(v382 + 16) = -346932373;
    __asm { rcl     dx, cl }
    *(_WORD *)(v382 + 20) = 128;
    _R8 = __ROR2__(v385, (unsigned __int8)v425 - 96) - v186;
    LOBYTE(_R8) = (_BYTE)_R8 << 7;
    *(_QWORD *)v382 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v382 + 24) = v381;
    __asm { rcl     r8w, cl }
    *((_QWORD *)&v432 + 1) = v382;
    v477 = (void (__fastcall ***)(void *, __int64))v382;
    sub_7FF61F225570(&v431, 0i64, &v477);
    if ( v477 )
      (**v477)(v477, 1i64);
    v226 = v432;
    v227 = v431;
LABEL_391:
    v380 = (__int64)v466;
    _BitScanReverse((unsigned __int16 *)&_R12, (unsigned __int16)v425);
    *v466 = &unk_7FF61F98AA68;
    *(_OWORD *)(v380 + 8) = v227;
    *(_QWORD *)(v380 + 24) = v226;
    *(_BYTE *)(v380 + 32) = 0;
    goto LABEL_392;
  }
  v379 = sub_7FF61F55F470(48i64);
  *(_QWORD *)(v379 + 8) = 0x100000001i64;
  *(_QWORD *)v379 = &unk_7FF61F98AF50;
  *(_OWORD *)(v379 + 32) = v459[1];
  *(_QWORD *)(v379 + 24) = v531;
  *(_QWORD *)(v379 + 16) = &unk_7FF61F98AF70;
  v380 = (__int64)v466;
  *v466 = v379 + 16;
  *(_QWORD *)(v380 + 8) = v379;
  *(_BYTE *)(v380 + 32) = 1;
LABEL_392:
  result = (_QWORD *)v380;
  __asm { rcr     r12d, 9Fh }
  return result;
}
