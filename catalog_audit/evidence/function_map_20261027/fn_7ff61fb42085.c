// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Win32u_NtUserQueryWindow_0(_QWORD *_RCX)
{
  __int64 v1; // rbp
  __int64 v3; // rsi
  char v4; // r12
  char v6; // sp
  _QWORD *v8; // r13
  char v9; // bl
  unsigned int v10; // esi
  unsigned int v11; // eax
  __int16 v13; // r11
  unsigned int v17; // r14d
  unsigned int v18; // eax
  int v19; // esi
  _DWORD *v20; // rax
  unsigned __int64 v22; // r9
  unsigned int v23; // r8d
  int v24; // r10d
  int v27; // esi
  __int64 v28; // r14
  _DWORD *v29; // rax
  char v30; // cl
  unsigned int v33; // ecx
  int v35; // edi
  int v36; // r14d
  _DWORD *v37; // rax
  unsigned int v38; // edi
  unsigned int v39; // r10d
  __int16 v40; // r9
  char v41; // sp
  unsigned int v45; // r11d
  __int64 v48; // rdx
  unsigned int v49; // r10d
  int v51; // et2
  unsigned int v55; // eax
  __int64 v56; // r9
  unsigned int *v58; // rbx
  unsigned __int64 v61; // r14
  unsigned int (__fastcall **v62)(__int64, __int64); // rax
  __int64 v63; // r15
  unsigned __int64 v64; // rcx
  unsigned int v65; // r14d
  struct _LIST_ENTRY *Flink; // r15
  __int64 v70; // rdi
  __int128 *v72; // r8
  char v73; // cl
  __int64 v77; // rbx
  int v78; // edx
  __int64 v79; // rcx
  char v82; // r13
  __int64 v83; // rsi
  unsigned __int64 v84; // r12
  unsigned __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // r8
  unsigned __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // r8
  __int128 *v96; // rdi
  __int64 v97; // rcx
  __int16 v99; // dx
  char v100; // cl
  __int64 v101; // rcx
  __int64 v102; // r12
  char v103; // of
  __int128 *v105; // rsi
  __int128 *v106; // r14
  __int128 *v107; // rdi
  __int64 v109; // rax
  __int128 *v110; // rdx
  __int64 v111; // r9
  unsigned int v113; // r8d
  __int64 v114; // r11
  int v115; // r10d
  char v116; // sp^1
  unsigned __int64 v122; // rax
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r8
  unsigned __int64 v126; // rax
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // rcx
  __int128 *v133; // rdi
  __int64 v134; // rax
  __int16 v135; // r9
  bool v136; // cl
  __int64 v137; // rax
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int64 v143; // rax
  __int128 *v145; // r14
  __int64 v147; // rsi
  unsigned int v148; // r9d
  __int64 v149; // r10
  unsigned int v150; // r11d
  unsigned int v152; // r9d
  int v154; // r11d
  unsigned __int16 v156; // sp
  unsigned __int16 v157; // dx
  unsigned int v160; // et0
  bool v165; // cc
  __int64 v169; // rcx
  __int64 v170; // rcx
  __int64 v174; // r12
  __int64 v175; // rsi
  __int64 v176; // rsi
  __int64 v177; // rax
  char v178; // bl
  __int128 v179; // xmm2
  __int64 v180; // rax
  __int64 v181; // rax
  int v182; // ecx
  unsigned int v183; // ecx
  __int64 v184; // rbx
  _QWORD *v185; // r13
  __int64 v186; // r14
  __int64 v187; // rax
  __int16 v188; // r8
  __int128 v189; // xmm0
  __int128 v190; // xmm1
  char v193; // r15
  __int64 *v194; // rdi
  __int64 *v195; // rsi
  _QWORD *v198; // rbx
  _QWORD *v199; // r13
  __int64 v200; // rax
  int v202; // r8d
  unsigned int v204; // ecx
  __int64 v206; // rax
  __int64 v210; // rax
  __int64 v211; // rax
  __int64 *v212; // rdi
  __int64 v213; // rbx
  __int64 v214; // r14
  __int64 *v215; // rsi
  __int64 v216; // rax
  _QWORD *v217; // rbx
  _BYTE v218[64]; // [rsp+8h] [rbp-830h] BYREF
  __int64 v219; // [rsp+48h] [rbp-7F0h]
  char v220[88]; // [rsp+60h] [rbp-7D8h] BYREF
  __int64 (__fastcall ***v221)(void *, __int64); // [rsp+B8h] [rbp-780h] BYREF
  __int128 v222; // [rsp+C0h] [rbp-778h]
  __int128 v223; // [rsp+D0h] [rbp-768h]
  __int128 v224; // [rsp+E0h] [rbp-758h]
  __int128 v225; // [rsp+F0h] [rbp-748h]
  __int128 v226; // [rsp+100h] [rbp-738h]
  __int128 v227; // [rsp+110h] [rbp-728h]
  unsigned __int16 v228; // [rsp+120h] [rbp-718h]
  int v229; // [rsp+122h] [rbp-716h]
  __int16 v230; // [rsp+126h] [rbp-712h]
  __int64 v231; // [rsp+128h] [rbp-710h]
  __int128 v232; // [rsp+130h] [rbp-708h]
  __int128 v233; // [rsp+140h] [rbp-6F8h]
  __int128 v234; // [rsp+150h] [rbp-6E8h]
  char v235; // [rsp+160h] [rbp-6D8h]
  _BYTE v236[7]; // [rsp+161h] [rbp-6D7h]
  __int64 v237; // [rsp+170h] [rbp-6C8h]
  unsigned __int8 v238; // [rsp+210h] [rbp-628h]
  int v239; // [rsp+218h] [rbp-620h]
  _OWORD v240[3]; // [rsp+220h] [rbp-618h] BYREF
  __int128 v241; // [rsp+250h] [rbp-5E8h]
  char v242; // [rsp+2C8h] [rbp-570h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+2D8h] [rbp-560h]
  _BYTE v244[160]; // [rsp+2E0h] [rbp-558h] BYREF
  int v245[4]; // [rsp+380h] [rbp-4B8h] BYREF
  __int128 v246; // [rsp+390h] [rbp-4A8h]
  __int128 v247; // [rsp+3A0h] [rbp-498h]
  __int128 v248; // [rsp+3B0h] [rbp-488h]
  __int128 v249; // [rsp+3C0h] [rbp-478h]
  __int128 v250; // [rsp+3D0h] [rbp-468h]
  __int128 v251; // [rsp+3E0h] [rbp-458h]
  __int128 v252; // [rsp+3F0h] [rbp-448h]
  __int128 v253; // [rsp+400h] [rbp-438h] BYREF
  __int128 v254; // [rsp+410h] [rbp-428h]
  __int128 v255; // [rsp+420h] [rbp-418h]
  __int64 v256; // [rsp+4A0h] [rbp-398h]
  __int64 (__fastcall ***v257)(void *, __int64); // [rsp+4A8h] [rbp-390h]
  __int128 v258; // [rsp+4B0h] [rbp-388h] BYREF
  __int128 v259; // [rsp+4C0h] [rbp-378h]
  char v260; // [rsp+4D0h] [rbp-368h]
  __int128 v261; // [rsp+550h] [rbp-2E8h] BYREF
  __int128 v262; // [rsp+560h] [rbp-2D8h]
  char v263; // [rsp+570h] [rbp-2C8h]
  void *v264; // [rsp+580h] [rbp-2B8h] BYREF
  __int128 v265; // [rsp+588h] [rbp-2B0h] BYREF
  __int128 v266; // [rsp+598h] [rbp-2A0h]
  __int128 v267; // [rsp+5A8h] [rbp-290h]
  __int128 v268; // [rsp+5B8h] [rbp-280h]
  __int128 v269; // [rsp+5C8h] [rbp-270h]
  __int128 v270; // [rsp+5D8h] [rbp-260h]
  __int16 v271; // [rsp+5E8h] [rbp-250h]
  int v272; // [rsp+5EAh] [rbp-24Eh]
  __int16 v273; // [rsp+5EEh] [rbp-24Ah]
  __int64 v274; // [rsp+5F0h] [rbp-248h]
  __int128 v275; // [rsp+5F8h] [rbp-240h]
  __int128 v276; // [rsp+608h] [rbp-230h]
  __int128 v277; // [rsp+618h] [rbp-220h]
  char v278; // [rsp+628h] [rbp-210h]
  char v279[7]; // [rsp+629h] [rbp-20Fh]
  char v280; // [rsp+630h] [rbp-208h]
  __int128 v281; // [rsp+638h] [rbp-200h] BYREF
  __int128 v282; // [rsp+648h] [rbp-1F0h]
  char v283; // [rsp+658h] [rbp-1E0h]
  __int128 v284; // [rsp+660h] [rbp-1D8h] BYREF
  __int128 v285; // [rsp+670h] [rbp-1C8h]
  __int64 v286; // [rsp+688h] [rbp-1B0h]
  __int64 v287; // [rsp+690h] [rbp-1A8h]
  __int128 v288; // [rsp+698h] [rbp-1A0h]
  __int128 v289; // [rsp+6A8h] [rbp-190h]
  __int64 v290; // [rsp+6B8h] [rbp-180h]
  __int128 v291; // [rsp+6C0h] [rbp-178h] BYREF
  __int128 v292; // [rsp+6D0h] [rbp-168h]
  __int128 v293; // [rsp+6E0h] [rbp-158h] BYREF
  __int64 v294; // [rsp+6F0h] [rbp-148h]
  unsigned __int64 v295; // [rsp+6F8h] [rbp-140h]
  __int64 v296; // [rsp+700h] [rbp-138h] BYREF
  __int64 v297; // [rsp+708h] [rbp-130h]
  __int64 v298; // [rsp+710h] [rbp-128h]
  unsigned __int64 v299; // [rsp+718h] [rbp-120h]
  char v300; // [rsp+720h] [rbp-118h]
  __int64 v301; // [rsp+728h] [rbp-110h] BYREF
  __int64 v302; // [rsp+730h] [rbp-108h]
  __int64 v303; // [rsp+738h] [rbp-100h]
  unsigned __int64 v304; // [rsp+740h] [rbp-F8h]
  char v305; // [rsp+748h] [rbp-F0h]
  __int64 v306; // [rsp+750h] [rbp-E8h]
  __int64 v307; // [rsp+758h] [rbp-E0h]
  __int128 v308; // [rsp+760h] [rbp-D8h] BYREF
  __int128 v309; // [rsp+770h] [rbp-C8h]
  char v310; // [rsp+780h] [rbp-B8h]
  __int64 v311; // [rsp+788h] [rbp-B0h]
  __int64 v312; // [rsp+790h] [rbp-A8h]
  __int64 v313; // [rsp+798h] [rbp-A0h]
  _BYTE v314[7]; // [rsp+7A0h] [rbp-98h]
  _DWORD v315[2]; // [rsp+7A8h] [rbp-90h]
  __int64 v316; // [rsp+7B0h] [rbp-88h]
  _QWORD *v317; // [rsp+7B8h] [rbp-80h]
  int v318; // [rsp+7C4h] [rbp-74h]
  __int16 v319; // [rsp+7C8h] [rbp-70h]
  int v320; // [rsp+7CCh] [rbp-6Ch]
  __int16 v321; // [rsp+7D0h] [rbp-68h]
  __int16 v322; // [rsp+7D4h] [rbp-64h]
  char v323; // [rsp+7D6h] [rbp-62h]
  unsigned __int8 v324; // [rsp+7D7h] [rbp-61h]
  __int64 v325; // [rsp+7D8h] [rbp-60h]
  __int64 v326; // [rsp+800h] [rbp-38h]
  __int64 v327; // [rsp+808h] [rbp-30h]

  LOWORD(v1) = v3 | v1;
  LOBYTE(v1) = _RDI - v1;
  _RBP = v1 ^ (1i64 << v6);
  LOBYTE(_RBP) = _RBP + 97;
  v327 = v3;
  v326 = _RDI;
  __asm { rcl     bp, cl }
  v325 = -2i64;
  v8 = _RCX;
  v9 = BYTE4(g_SSN_NtUserQueryWindow);
  if ( BYTE4(g_SSN_NtUserQueryWindow) == 1 )
  {
    v10 = g_SSN_NtUserQueryWindow;
    v11 = 1192635737 * *(_DWORD *)off_7FF61FA4CE88(0xBCDA14BDA6E5E57Cui64, 0x2ED11F0A2D138ADFi64, v240);
    LOBYTE(_R14) = -121;
    _ECX = v11 / 0x1F;
    _R8 = v13;
    __asm
    {
      rcl     r14w, cl
      rcl     r8w, cl
    }
    v17 = (0x2BCAAF51u >> (v11 % 0x1F)) | (1469406883 << ~(v11 % 0x1F));
    LODWORD(_RDI) = -649701533 * *(_DWORD *)off_7FF61FA4CEA8(0x6C83E9AA6304C011i64, 0x57AF370EC8C09EADi64, v240) - v17;
    v18 = (unsigned int)_RDI % 0xA - 7;
    if ( (unsigned int)_RDI % 0xA < 7 )
      v18 = (unsigned int)_RDI % 0xA + 3;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v18 + 101))(
            v10,
            (unsigned int)_RDI,
            v240);
    v20 = (_DWORD *)off_7FF61FA4CEA8(0x2343E6FD78C18673i64, 0x69B1373ECF8F5EA5i64, v240);
    __asm { rcr     r8d, 83h }
    v22 = 0x506A5292u >> (v17 % 0x1F);
    v23 = v17 % 0x1F;
    LOBYTE(v23) = (v17 % 0x1F) ^ 0x1F;
    v24 = v22 | (-1596676827 << v23);
    _R9 = _byteswap_uint64(v22);
    LOBYTE(_R9) = 48;
    __asm { rcl     r9d, 0B7h }
    _RCX = v23;
    v27 = (v17 ^ ((_RDI ^ v19) - v24) ^ 0xBC5A1B49)
        - (((unsigned int)(-1462864437 * *v20) >> (v17 % 0x1F + 1)) | ((-1462864437 * *v20) << v23));
    if ( !v27 )
      goto LABEL_5;
LABEL_8:
    if ( !v9 )
    {
      v29 = (_DWORD *)off_7FF61FA4CE88(0xBCDA14BDA6E5E57Cui64, 0x2ED11F0A2D138ADFi64, v240);
      _CL = v30 << v30;
      LOBYTE(_RDI) = _RDI + 1;
      __asm { rcl     di, cl }
      v33 = 1192635737 * *v29 % 0x1Fu;
      _EBX = 0x2BCAAF51u >> v33;
      v35 = 1469406883 << ~(_BYTE)v33;
      v36 = *(_DWORD *)off_7FF61FA4CEA8(0x2343E6FD78C18673i64, 0x69B1373ECF8F5EA5i64, v240);
      v37 = (_DWORD *)off_7FF61FA4CEA8(0x6C83E9AA6304C011i64, 0x57AF370EC8C09EADi64, v240);
      v38 = _EBX | v35;
      v39 = (unsigned int)(-1462864437 * v36) >> (v38 % 0x1F + 1);
      HIBYTE(v40) = (unsigned __int16)(v38 % 0x1F) >> 8;
      LOBYTE(v40) = (v38 % 0x1F) ^ 0x1F;
      _CL = v41;
      __asm { rcr     cl, cl }
      _CL = v41 + v39;
      __asm { rcr     cl, 8Bh }
      v45 = 0x506A5292u >> (v38 % 0x1F);
      HIWORD(_ECX) = (v38 % 0x1F) >> 16;
      _CX = v40 | 0x470E;
      __asm { rcl     ch, cl }
      LOBYTE(_CX) = (v45 | (-1596676827 << v40)) == 0;
      v48 = -649701533 * *v37 - v38;
      LOWORD(_ECX) = (_CX ^ (1 << (v4 & 0xF))) - v27;
      v49 = v48 ^ ((v38 ^ (v27 + (v39 | ((-1462864437 * v36) << v40))) ^ 0xBC5A1B49) + (v45 | (-1596676827 << v40)));
      v51 = _ECX;
      LOBYTE(_ECX) = _ECX + v27;
      _R9D = v51;
      __asm { rcr     r9b, cl }
      LODWORD(v37) = 10 * ((-649701533 * *v37 - v38) / 0xA);
      _ECX = v48 - (_DWORD)v37;
      LODWORD(v37) = -(int)v37;
      _R9 = (unsigned int)((_DWORD)v37 + _R9D);
      __asm { rcl     r9, cl }
      v55 = v48 + (_DWORD)v37 + 102;
      v56 = 101i64;
      if ( _ECX != 9 )
        v56 = v55;
      _RCX = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v56](v49, v48, v240) | 0x100000000i64;
      __asm { rcl     bh, cl }
      g_SSN_NtUserQueryWindow = _RCX;
    }
    v58 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      _R12 = (v4 - 49) << _RCX;
      __asm { rcr     r12b, cl }
      v61 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v61 )
      {
        v63 = (unsigned int)v61;
        v64 = (unsigned int)v61
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v61 - 1 >= (unsigned int)v64 && -(int)v61 % (unsigned int)v61 > (unsigned int)v64 )
        {
          v65 = -(int)v61 % (unsigned int)v61;
          do
            v64 = v63 * (unsigned int)Exens_MT19937_NextUInt32(v58);
          while ( v65 > (unsigned int)v64 );
        }
        _RCX = HIDWORD(v64);
      }
      else
      {
        _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v62 = (unsigned int (__fastcall **)(__int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
    }
    else
    {
      v62 = (unsigned int (__fastcall **)(__int64, __int64))g_SyscallGadgetPool_VecBegin;
    }
    return (*v62)(_RCX, 1i64);
  }
  v27 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, 855174451);
  if ( v27 )
    goto LABEL_8;
LABEL_5:
  if ( qword_7FF61FA5C770 )
  {
    v28 = qword_7FF61FA5C770 ^ 0x57B13D1AE8C91977i64;
    return ((__int64 (__fastcall *)(_QWORD, __int64))v28)(*v8, 1i64);
  }
  _RSI = NtCurrentPeb()->Ldr;
  _R14D = (_DWORD)_RSI + 32;
  Flink = _RSI->InMemoryOrderModuleList.Flink;
  v70 = (__int64)&v253;
  sub_7FF61F871010(&v253, &Flink[-1], 152i64);
  sub_7FF61F871010(&v258, &_RSI->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v240[0] + 1) = Flink;
  sub_7FF61F871010(&v240[1], &v253, 152i64);
  v242 = 1;
  p_InMemoryOrderModuleList = &_RSI->InMemoryOrderModuleList;
  sub_7FF61F871010(v244, &v258, 152i64);
  v244[152] = 1;
  __asm { rcl     dx, 0ADh }
  v245[0] = 0;
  sub_7FF620290819(0i64, v245, 0i64);
  v317 = v8;
  sub_7FF61F871010(&v221, v240, 352i64);
  _CL = (unsigned __int8)&v258 + v73;
  v239 = v245[0];
  __asm { rcl     ch, cl }
  v257 = v221;
  v306 = *((_QWORD *)&v222 + 1);
  v77 = v222;
  LOBYTE(_RSI) = BYTE8(v222);
  LOWORD(_R14D) = (unsigned __int16)v220;
  _R14D >>= 18;
  __asm { rcr     r14b, 0AAh }
  v312 = *((_QWORD *)&v223 + 1);
  v307 = v223;
  v79 = v78;
  LOWORD(v79) = v78 - 1;
  _RCX = v79 >> ((unsigned __int8)v78 - 1);
  v240[0] = v224;
  v240[1] = v225;
  v240[2] = v226;
  __asm { rcl     sil, cl }
  v241 = v227;
  LODWORD(_R14) = v228;
  v320 = v229;
  v321 = v230;
  v313 = v231;
  v255 = v234;
  v254 = v233;
  v253 = v232;
  v82 = v235;
  LOBYTE(_RCX) = v236[3];
  *(_DWORD *)&v314[3] = *(_DWORD *)&v236[3];
  *(_DWORD *)v314 = *(_DWORD *)v236;
  v83 = v237;
  v84 = v238;
  _R15 = (unsigned __int16)v222;
  __asm { rcr     r15, cl }
  v324 = v238;
  _AL = (unsigned __int8)dword_7FF61F9944E4 ^ v237 & __ROL1__(v236[0], v236[3]);
  __asm { rcl     al, 2Fh }
LABEL_24:
  v323 = v84 & (v77 != v83);
  v286 = (unsigned __int16)_R14;
  v311 = (unsigned __int16)_R14 >> 1;
  v290 = (unsigned __int16)_R14 & 0xFFFE;
  LODWORD(v316) = (_DWORD)_R14;
  v256 = v77;
  while ( 1 )
  {
    if ( (v82 & 1) != 0 )
    {
      if ( v77 == v83 )
        goto LABEL_140;
      v283 = 0;
      v260 = 0;
      if ( (unsigned __int16)_R14 < 2u )
      {
        v88 = 7i64;
        v89 = 0i64;
        v90 = 0i64;
        v91 = 0i64;
        goto LABEL_35;
      }
      v308 = 0i64;
      *(_QWORD *)&v309 = 0i64;
      *((_QWORD *)&v309 + 1) = 7i64;
      if ( (unsigned __int16)_R14 <= 0xFu )
      {
        v174 = v83;
        v175 = v311;
        *(_QWORD *)&v309 = v311;
        v96 = &v308;
        sub_7FF61F8716B0(&v308, 0i64);
        *((_WORD *)&v308 + v175) = 0;
        v83 = v174;
        v77 = v256;
        if ( *((_QWORD *)&v309 + 1) < 8ui64 )
          goto LABEL_34;
      }
      else
      {
        v96 = &v308;
        sub_7FF61F220190((unsigned int)&v308, v311, (_DWORD)v72, v311, 0);
        if ( *((_QWORD *)&v309 + 1) < 8ui64 )
        {
LABEL_34:
          sub_7FF61F871010(v96, v313, v286);
          v90 = *((_QWORD *)&v308 + 1);
          v91 = v308;
          v88 = *((_QWORD *)&v309 + 1);
          v89 = v309;
LABEL_35:
          v301 = v91;
          v302 = v90;
          v303 = v89;
          v304 = v88;
          v305 = 1;
          sub_7FF61F24DE70(&v258, &v301);
          if ( v305 == 1 && v304 >= 8 )
          {
            v97 = v301;
            if ( 2 * v304 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v301 - 8 - *(_QWORD *)(v301 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v97 = *(_QWORD *)(v301 - 8);
            }
            sub_7FF61F55F4AC(v97);
          }
          v94 = *((_QWORD *)&v258 + 1);
          v95 = v258;
          v92 = *((_QWORD *)&v259 + 1);
          v93 = v259;
          goto LABEL_42;
        }
      }
      v96 = (__int128 *)v308;
      goto LABEL_34;
    }
    if ( !v323 )
    {
LABEL_140:
      v178 = v82;
      LOBYTE(v83) = 1;
      goto LABEL_142;
    }
    v283 = 0;
    v92 = 7i64;
    v93 = 0i64;
    v94 = 0i64;
    v95 = 0i64;
LABEL_42:
    v296 = v95;
    v297 = v94;
    v298 = v93;
    v299 = v92;
    v300 = 1;
    _RAX = sub_7FF61F24DE70(&v281, &v296);
    if ( v300 == 1 )
    {
      _RAX = v299;
      if ( v299 >= 8 )
      {
        v101 = v296;
        if ( 2 * v299 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v296 - 8 - *(_QWORD *)(v296 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v101 = *(_QWORD *)(v296 - 8);
        }
        _RAX = sub_7FF61F55F4AC(v101);
      }
    }
    v102 = v83;
    if ( v103 )
      LOWORD(_RAX) = v99;
    BYTE1(_RAX) >>= v100;
    LOWORD(_RAX) = _RAX - 5062;
    v292 = v282;
    --BYTE1(_RAX);
    LOWORD(_RAX) = (unsigned __int16)_RAX >> v100;
    v291 = v281;
    BYTE1(_RAX) = v103 | ((_WORD)_RAX == 0);
    __asm { rcl     rax, 32h }
    v105 = &v291;
    if ( *((_QWORD *)&v282 + 1) >= 8ui64 )
      v105 = (__int128 *)v291;
    if ( (_QWORD)v282 )
    {
      v106 = (__int128 *)((char *)v105 + 2 * v282);
      v107 = v105;
      do
      {
        *(_WORD *)v107 = sub_7FF61F842EE4(*(unsigned __int16 *)v105);
        v105 = (__int128 *)((char *)v105 + 2);
        v107 = (__int128 *)((char *)v107 + 2);
      }
      while ( v105 != v106 );
      _CL = v292;
      LOWORD(_R14) = v316;
      if ( (_QWORD)v292 )
      {
        v109 = *((_QWORD *)&v292 + 1);
        v110 = &v291;
        if ( *((_QWORD *)&v292 + 1) >= 8ui64 )
          v110 = (__int128 *)v291;
        LODWORD(v72) = -1;
        v111 = 0i64;
        do
        {
          _R10D = *((unsigned __int16 *)v110 + v111);
          v113 = dword_7FF61F9944E4[(unsigned __int8)(_R10D ^ (unsigned __int8)v72)] ^ ((unsigned int)v72 >> 8) ^ 0xFEA1C0DE;
          _R10D >>= 8;
          v114 = _R10D ^ (unsigned __int8)v113;
          LOBYTE(_R10D) = _R10D & 0x93;
          LOWORD(_R10D) = ((_WORD)v113 + (_WORD)_R10D) << v292;
          LOBYTE(_R10D) = 2 * _R10D;
          __asm
          {
            rcr     r10w, 3Ah
            rcr     r10b, cl
          }
          v115 = dword_7FF61F9944E4[v114] ^ (v113 >> 8);
          LODWORD(v72) = v115 ^ 0xFEA1C0DE;
          ++v111;
        }
        while ( (_QWORD)v292 != v111 );
        if ( v115 == -555604858 )
        {
          _CH = v116 | BYTE1(v292);
          v249 = v241;
          v248 = v240[2];
          v247 = v240[1];
          v246 = v240[0];
          _SI = v82;
          __asm { rcl     ch, 84h }
          v318 = v320;
          __asm { rcr     sil, cl }
          v319 = v321;
          v250 = v253;
          v251 = v254;
          v252 = v255;
          *(_DWORD *)((char *)v315 + 3) = *(_DWORD *)&v314[3];
          v315[0] = *(_DWORD *)v314;
          v70 = 1i64;
          *(_QWORD *)&v288 = v77;
          *((_QWORD *)&v288 + 1) = v306;
          *(_QWORD *)&v289 = v307;
          *((_QWORD *)&v289 + 1) = v312;
          __asm { rcr     cx, cl }
          v322 = v316;
          v287 = v313;
          v83 = v102;
          _R12 = (_BYTE)v102 << v313;
          __asm { rcr     r12b, 21h }
          v84 = v324;
          if ( *((_QWORD *)&v292 + 1) < 8ui64 )
            goto LABEL_131;
          goto LABEL_127;
        }
      }
    }
    v310 = 0;
    v283 = 0;
    if ( (v82 & 1) == 0 )
    {
      v126 = 7i64;
      v127 = 0i64;
      v128 = 0i64;
      v129 = 0i64;
      v83 = v102;
      goto LABEL_78;
    }
    v260 = 0;
    if ( (unsigned __int16)_R14 < 2u )
    {
      v122 = 7i64;
      v123 = 0i64;
      v124 = 0i64;
      v125 = 0i64;
      v83 = v102;
      goto LABEL_71;
    }
    v293 = 0i64;
    v294 = 0i64;
    v295 = 7i64;
    if ( (unsigned __int16)_R14 <= 0xFu )
    {
      v176 = v311;
      v294 = v311;
      _R14 = &v293;
      sub_7FF61F8716B0(&v293, 0i64);
      *((_WORD *)&v293 + v176) = 0;
      v83 = v102;
      if ( v295 < 8 )
        goto LABEL_70;
LABEL_69:
      _R14 = (__int128 *)v293;
      goto LABEL_70;
    }
    _R14 = &v293;
    sub_7FF61F220190((unsigned int)&v293, v311, (_DWORD)v72, v311, 0);
    v83 = v102;
    if ( v295 >= 8 )
      goto LABEL_69;
LABEL_70:
    sub_7FF61F871010(_R14, v313, v286);
    v124 = *((_QWORD *)&v293 + 1);
    v125 = v293;
    v123 = v294;
    v122 = v295;
LABEL_71:
    v301 = v125;
    v302 = v124;
    v303 = v123;
    v304 = v122;
    v305 = 1;
    sub_7FF61F24DE70(&v258, &v301);
    if ( v305 == 1 && v304 >= 8 )
    {
      v130 = v301;
      if ( 2 * v304 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v301 - 8 - *(_QWORD *)(v301 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v130 = *(_QWORD *)(v301 - 8);
      }
      sub_7FF61F55F4AC(v130);
    }
    v128 = *((_QWORD *)&v258 + 1);
    v129 = v258;
    v126 = *((_QWORD *)&v259 + 1);
    v127 = v259;
LABEL_78:
    v296 = v129;
    v297 = v128;
    v298 = v127;
    v299 = v126;
    v300 = 1;
    sub_7FF61F24DE70(&v281, &v296);
    if ( v300 == 1 && v299 >= 8 )
    {
      v132 = v296;
      if ( 2 * v299 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v296 - 8 - *(_QWORD *)(v296 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v132 = *(_QWORD *)(v296 - 8);
      }
      sub_7FF61F55F4AC(v132);
    }
    v259 = v282;
    v258 = v281;
    if ( !(_QWORD)v282 )
      goto LABEL_88;
    v133 = &v258;
    if ( *((_QWORD *)&v259 + 1) >= 8ui64 )
      v133 = (__int128 *)v258;
    _R14 = (__int128 *)((char *)v133 + 2 * v282);
    LOWORD(v131) = 46;
    v134 = sub_7FF61F579240(v133, _R14, v131);
    v136 = v134 != (_QWORD)_R14;
    v137 = v134 - (_QWORD)v133;
    if ( v137 != -2 && v136 )
    {
      _R9 = v135 >> 7;
      _RCX = &v284;
      __asm { rcl     r9w, cl }
      sub_7FF61F24E070(&v284, &v258, 0i64, v137 >> 1);
      if ( *((_QWORD *)&v259 + 1) >= 8ui64 )
      {
        v169 = v258;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v259 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v258 - 8 - *(_QWORD *)(v258 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v169 = *(_QWORD *)(v258 - 8);
        }
        sub_7FF61F55F4AC(v169);
      }
    }
    else
    {
LABEL_88:
      v285 = v259;
      v284 = v258;
    }
    v261 = v284;
    v262 = v285;
    *(_QWORD *)&v285 = 0i64;
    *((_QWORD *)&v285 + 1) = 7i64;
    LOWORD(v284) = 0;
    v263 = 1;
    sub_7FF61F24DE70(&v308, &v261);
    if ( v263 == 1 )
    {
      if ( *((_QWORD *)&v262 + 1) >= 8ui64 )
      {
        v139 = v261;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v262 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v261 - 8 - *(_QWORD *)(v261 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v139 = *(_QWORD *)(v261 - 8);
        }
        sub_7FF61F55F4AC(v139);
      }
      *(_QWORD *)&v262 = 0i64;
      *((_QWORD *)&v262 + 1) = 7i64;
      LOWORD(v261) = 0;
    }
    if ( *((_QWORD *)&v285 + 1) >= 8ui64 )
    {
      v140 = v284;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v285 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v284 - 8 - *(_QWORD *)(v284 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v140 = *(_QWORD *)(v284 - 8);
      }
      sub_7FF61F55F4AC(v140);
    }
    __asm
    {
      rcr     r14w, 87h
      rcr     rcx, cl
    }
    v259 = v309;
    v258 = v308;
    v143 = *((_QWORD *)&v309 + 1);
    _RCX = v308;
    v145 = &v258;
    if ( *((_QWORD *)&v309 + 1) >= 8ui64 )
      v145 = (__int128 *)v258;
    if ( !(_QWORD)v309 )
    {
      v70 = 0i64;
      v165 = *((_QWORD *)&v309 + 1) <= 7ui64;
LABEL_120:
      LOWORD(_R14) = v316;
      goto LABEL_121;
    }
    _RDI = 2 * v309;
    v147 = 0i64;
    do
    {
      *(_WORD *)((char *)v145 + v147) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v145 + v147));
      v147 += 2i64;
    }
    while ( _RDI != v147 );
    _RCX = v258;
    v143 = *((_QWORD *)&v259 + 1);
    if ( !(_QWORD)v259 )
    {
      v70 = 0i64;
      v165 = *((_QWORD *)&v259 + 1) <= 7ui64;
      v83 = v102;
      goto LABEL_120;
    }
    v72 = &v258;
    if ( *((_QWORD *)&v259 + 1) >= 8ui64 )
      v72 = (__int128 *)v258;
    v148 = -1;
    v149 = 0i64;
    LOWORD(_R14) = v316;
    do
    {
      v150 = *((unsigned __int16 *)v72 + v149);
      _RSI = (unsigned __int8)(v150 ^ v148);
      v152 = dword_7FF61F9944E4[_RSI] ^ (v148 >> 8);
      LOBYTE(_RSI) = (_RSI << v258) - (__CFSHL__(_RSI, v258) + (_BYTE)v72);
      v152 ^= 0xFEA1C0DE;
      __asm { rcl     sil, 0B8h }
      LOBYTE(_RSI) = v149 + _RSI;
      __asm { rcr     sil, 11h }
      _RSI = (v150 >> 8) ^ (unsigned __int8)v152;
      v154 = dword_7FF61F9944E4[_RSI] ^ (v152 >> 8);
      v148 = v154 ^ 0xFEA1C0DE;
      ++v149;
    }
    while ( (_QWORD)v259 != v149 );
    if ( v154 != -555604858 )
    {
      v70 = 0i64;
      __asm { rcl     rsi, cl }
      v83 = v102;
      v84 = v324;
      if ( *((_QWORD *)&v259 + 1) < 8ui64 )
        goto LABEL_126;
      goto LABEL_122;
    }
    LOBYTE(_RDI) = _RDI + 0x80;
    __asm { rcr     rdi, 2Ah }
    v249 = v241;
    v248 = v240[2];
    v247 = v240[1];
    v246 = v240[0];
    v318 = v320;
    v319 = v321;
    v157 = v156;
    _DX = _byteswap_ushort(v157);
    __asm { rcr     dh, 9Dh }
    HIWORD(v160) = (char)v220;
    LOWORD(v160) = v258;
    _SI = v160 >> 7;
    v250 = v253;
    v251 = v254;
    v252 = v255;
    LODWORD(v72) = *(_DWORD *)&v314[3];
    *(_DWORD *)((char *)v315 + 3) = *(_DWORD *)&v314[3];
    __asm { rcr     sil, 84h }
    v315[0] = *(_DWORD *)v314;
    v70 = 1i64;
    _SI = v314[3] >> v258;
    __asm { rcl     sil, cl }
    v287 = v313;
    v322 = v316;
    *((_QWORD *)&v289 + 1) = v312;
    _SI = v314[3] + 1 - v316;
    *(_QWORD *)&v289 = v307;
    __asm { rcr     sil, cl }
    *((_QWORD *)&v288 + 1) = v306;
    *(_QWORD *)&v288 = v77;
    v165 = *((_QWORD *)&v259 + 1) <= 7ui64;
    v83 = v102;
LABEL_121:
    v84 = v324;
    if ( v165 )
      goto LABEL_126;
LABEL_122:
    if ( (unsigned __int64)(2 * v143 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_126:
    v109 = *((_QWORD *)&v292 + 1);
    if ( *((_QWORD *)&v292 + 1) < 8ui64 )
      goto LABEL_131;
LABEL_127:
    v170 = v291;
    if ( (unsigned __int64)(2 * v109 + 2) >= 0x1000 )
    {
      _RCX = v291 - 8 - *(_QWORD *)(v291 - 8);
      if ( _RCX >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _DX = 2 * v109 + 3;
      __asm { rcr     dh, cl }
      v170 = *(_QWORD *)(v291 - 8);
    }
    sub_7FF61F55F4AC(v170);
LABEL_131:
    if ( (_DWORD)v70 )
      break;
    if ( (v82 & 1) != 0 )
    {
      v77 = v312;
      v306 = *(_QWORD *)(v312 - 16);
      v307 = *(_QWORD *)(v312 - 8);
      v177 = *(_QWORD *)v312;
      v241 = *(_OWORD *)(v312 + 56);
      v240[2] = *(_OWORD *)(v312 + 40);
      v240[1] = *(_OWORD *)(v312 + 24);
      v240[0] = *(_OWORD *)(v312 + 8);
      LODWORD(_R14) = *(unsigned __int16 *)(v312 + 72);
      v321 = *(_WORD *)(v312 + 78);
      v320 = *(_DWORD *)(v312 + 74);
      v313 = *(_QWORD *)(v312 + 80);
      v254 = *(_OWORD *)(v312 + 104);
      v255 = *(_OWORD *)(v312 + 120);
      v253 = *(_OWORD *)(v312 + 88);
      v312 = v177;
      goto LABEL_24;
    }
  }
  v178 = v82;
  v83 = 0i64;
LABEL_142:
  v8 = v317;
  if ( v239 )
    sub_7FF61F23A83A(0i64);
  if ( (_BYTE)v83 )
  {
    v211 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v211 + 8) = 32;
    *(_DWORD *)(v211 + 16) = 1780122670;
    *(_WORD *)(v211 + 20) = 280;
    *(_QWORD *)v211 = &unk_7FF61F98AEE0;
    LOBYTE(v222) = 32;
    v221 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v222) = 0;
    *(_QWORD *)&v223 = v211;
    sub_7FF61F24DD60(v240, &v221);
    v212 = (__int64 *)*((_QWORD *)&v240[1] + 1);
    v213 = *(_QWORD *)&v240[2];
    *(_OWORD *)((char *)&v240[1] + 8) = 0i64;
    v214 = *((_QWORD *)&v240[0] + 1);
    v215 = *(__int64 **)&v240[1];
    *(_OWORD *)((char *)v240 + 8) = 0i64;
    *(_QWORD *)&v240[0] = &unk_7FF61F98AA68;
    v221 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v223 )
      (**(void (__fastcall ***)(_QWORD, __int64))v223)(v223, 1i64);
    v280 = 0;
    *(_QWORD *)&v265 = v214;
    *((_QWORD *)&v265 + 1) = v215;
    *(_QWORD *)&v266 = v212;
    v264 = &unk_7FF61F98AF00;
    *((_QWORD *)&v266 + 1) = v213;
    v216 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v216 + 8) = 1;
    *(_DWORD *)(v216 + 16) = 1273154644;
    *(_WORD *)(v216 + 20) = 21;
    *(_QWORD *)v216 = &unk_7FF61F98AA70;
    *(_QWORD *)&v240[0] = v216;
    if ( v215 == v212 )
    {
      sub_7FF61F225570(&v265, v215, v240);
    }
    else
    {
      *(_QWORD *)&v240[0] = 0i64;
      *v215 = v216;
      *((_QWORD *)&v265 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v240[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v240[0])(*(_QWORD *)&v240[0], 1i64);
    v83 = v266;
    v84 = *((_QWORD *)&v265 + 1);
    v70 = v265;
    goto LABEL_218;
  }
  v280 = 1;
  v264 = v257;
  v265 = v288;
  v266 = v289;
  v267 = v246;
  v268 = v247;
  v269 = v248;
  v270 = v249;
  v271 = v322;
  v272 = v318;
  v273 = v319;
  v274 = v287;
  v179 = v252;
  v275 = v250;
  v276 = v251;
  __rdtsc();
  v277 = v179;
  __rdtsc();
  v278 = v178;
  *(_DWORD *)v279 = v315[0];
  *(_DWORD *)&v279[3] = *(_DWORD *)((char *)v315 + 3);
  sub_7FF61F871010(v218, &v264, 176i64);
  if ( v220[80] != 1
    || (v70 = v219) == 0
    || *(_WORD *)v219 != 23117
    || (v180 = *(int *)(v219 + 60), *(_DWORD *)(v219 + v180) != 17744)
    || (v181 = v219 + v180, v182 = *(unsigned __int16 *)(v181 + 24), v182 != 267) && v182 != 523 )
  {
    v187 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v187 + 8) = 1;
    *(_DWORD *)(v187 + 16) = 1780122670;
    *(_WORD *)(v187 + 20) = 49;
    *(_QWORD *)v187 = &unk_7FF61F98AA70;
    BYTE8(v253) = 32;
    *(_QWORD *)&v253 = &unk_7FF61F98AEF0;
    LOBYTE(v254) = 1;
    *((_QWORD *)&v254 + 1) = v187;
    sub_7FF61F24DD60(&v264, &v253);
    goto LABEL_155;
  }
  v183 = 16 * ((unsigned __int16)v182 != 267);
  v184 = *(unsigned int *)(v183 + v181 + 120);
  if ( !*(_DWORD *)(v183 + v181 + 120)
    || (v185 = (_QWORD *)*(unsigned int *)(v219 + v184 + 24), !*(_DWORD *)(v219 + v184 + 24)) )
  {
LABEL_190:
    v206 = sub_7FF61F55F470(32i64);
    v8 = v317;
    *(_BYTE *)(v206 + 8) = 32;
    *(_DWORD *)(v206 + 16) = 1780122670;
    *(_WORD *)(v206 + 20) = 66;
    *(_QWORD *)v206 = &unk_7FF61F98AEE0;
    BYTE8(v253) = 32;
    *(_QWORD *)&v253 = &unk_7FF61F98AEF0;
    LOBYTE(v254) = 0;
    *((_QWORD *)&v254 + 1) = v206;
    sub_7FF61F24DD60(&v264, &v253);
LABEL_155:
    v189 = v265;
    v190 = v266;
    v266 = 0i64;
    v265 = 0i64;
    v222 = v189;
    v223 = v190;
    _RCX = v188;
    v221 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    __asm { rcl     rcx, cl }
    LOBYTE(v224) = 0;
    v264 = &unk_7FF61F98AA68;
    *(_QWORD *)&v253 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v254 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v254 + 1))(*((_QWORD *)&v254 + 1), 1i64);
    goto LABEL_157;
  }
  v316 = v183 + v181 + 120;
  v186 = *(unsigned int *)(v219 + v184 + 32) + v219;
  v84 = 0i64;
  while ( 1 )
  {
    v83 = *(unsigned int *)(v186 + 4 * v84);
    if ( *(_DWORD *)(v186 + 4 * v84) )
    {
      v83 += v70;
      v200 = sub_7FF61F871C40(v83);
      if ( v200 )
      {
        _ECX = -1;
        if ( v200 != 1 )
        {
          _RDX = v200 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v204 = dword_7FF61F9944E4[*(unsigned __int8 *)v83 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
            v202 = dword_7FF61F9944E4[*(unsigned __int8 *)(v83 + 1) ^ (unsigned __int8)v204] ^ (v204 >> 8);
            _ECX = v202 ^ 0xFEA1C0DE;
            v83 += 2i64;
            _RDX -= 2i64;
          }
          while ( _RDX );
        }
        if ( (v200 & 1) != 0 )
        {
          __asm { rcl     dl, cl }
          v202 = dword_7FF61F9944E4[*(unsigned __int8 *)v83 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
        }
        if ( v202 == 982696175 )
          break;
      }
    }
    if ( (_QWORD *)++v84 == v185 )
      goto LABEL_190;
  }
  if ( (unsigned int)v185 <= (unsigned int)v84 )
  {
    v70 = 0i64;
    v8 = v317;
    goto LABEL_199;
  }
  _RCX = *(unsigned int *)(v70 + v184 + 36);
  _RDX = (unsigned int)(__int16)v70;
  __asm { rcr     rdx, cl }
  v210 = *(unsigned int *)(v70
                         + *(unsigned int *)(v70 + v184 + 28)
                         + 4i64 * *(unsigned __int16 *)(v70 + _RCX + 2i64 * (unsigned int)v84));
  if ( (unsigned int)v210 >= (unsigned int)v184 )
  {
    v8 = v317;
    if ( (unsigned int)v210 >= (int)v184 + *(_DWORD *)(v316 + 4) )
      goto LABEL_198;
    v264 = (void *)v70;
    *(_QWORD *)&v265 = v316;
    BYTE8(v265) = 0;
    HIDWORD(v265) = v84;
    sub_7FF61F24E4F0(v218, &v221, &v264);
  }
  else
  {
    v8 = v317;
    if ( !(_DWORD)v210 )
    {
      v70 = 0i64;
      goto LABEL_199;
    }
LABEL_198:
    v70 += v210;
LABEL_199:
    v221 = (__int64 (__fastcall ***)(void *, __int64))v70;
    LOBYTE(v224) = 1;
  }
LABEL_157:
  v193 = v224;
  BYTE8(v240[2]) = v224;
  if ( (_BYTE)v224 )
  {
    v28 = (__int64)v221;
    if ( (v224 & 1) != 0 )
      goto LABEL_177;
LABEL_166:
    *(_QWORD *)&v240[0] = &unk_7FF61F98AA68;
    v198 = (_QWORD *)*((_QWORD *)&v240[0] + 1);
    if ( *((_QWORD *)&v240[0] + 1) )
    {
      v199 = *(_QWORD **)&v240[1];
      if ( *((_QWORD *)&v240[0] + 1) != *(_QWORD *)&v240[1] )
      {
        do
        {
          if ( *v198 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v198)(*v198, 1i64);
          ++v198;
        }
        while ( v198 != v199 );
        v198 = (_QWORD *)*((_QWORD *)&v240[0] + 1);
      }
      v8 = v317;
      if ( *((_QWORD *)&v240[1] + 1) - (_QWORD)v198 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v198 - *(v198 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v198 = (_QWORD *)*(v198 - 1);
      }
      sub_7FF61F55F4AC(v198);
    }
  }
  else
  {
    v194 = (__int64 *)v223;
    v195 = (__int64 *)*((_QWORD *)&v222 + 1);
    *(_OWORD *)((char *)v240 + 8) = v222;
    *(_OWORD *)((char *)&v240[1] + 8) = v223;
    v28 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v240[0] = &unk_7FF61F98AF00;
    _RAX = sub_7FF61F55F470(24i64);
    *(_BYTE *)(_RAX + 8) = 1;
    *(_DWORD *)(_RAX + 16) = 1273154644;
    *(_WORD *)(_RAX + 20) = 22;
    *(_QWORD *)_RAX = &unk_7FF61F98AA70;
    v221 = (__int64 (__fastcall ***)(void *, __int64))_RAX;
    if ( v195 == v194 )
    {
      _RAX = sub_7FF61F225570((char *)v240 + 8, v195, &v221);
    }
    else
    {
      v221 = 0i64;
      *v195 = _RAX;
      *(_QWORD *)&v240[1] += 8i64;
    }
    if ( v221 )
      _RAX = (**v221)(v221, 1i64);
    v83 = *((_QWORD *)&v240[1] + 1);
    __asm { rcr     ah, 0Bh }
    *(_OWORD *)((char *)&v240[1] + 8) = 0i64;
    __asm { rcr     ah, 0A9h }
    v70 = *((_QWORD *)&v240[0] + 1);
    v84 = *(_QWORD *)&v240[1];
    *(_OWORD *)((char *)v240 + 8) = 0i64;
    if ( (BYTE8(v240[2]) & 1) == 0 )
      goto LABEL_166;
  }
LABEL_177:
  if ( !v193 )
  {
LABEL_218:
    if ( v70 != v84 )
    {
      v217 = (_QWORD *)v70;
      do
      {
        if ( *v217 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v217)(*v217, 1i64);
        ++v217;
      }
      while ( v217 != (_QWORD *)v84 );
    }
    if ( (unsigned __int64)(v83 - v70) >= 0x1000 )
    {
      if ( (unsigned __int64)(v70 - 8 - *(_QWORD *)(v70 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v70 = *(_QWORD *)(v70 - 8);
    }
    sub_7FF61F55F4AC(v70);
    __debugbreak();
  }
  if ( v28 )
    qword_7FF61FA5C770 = v28 ^ 0x57B13D1AE8C91977i64;
  return ((__int64 (__fastcall *)(_QWORD, __int64))v28)(*v8, 1i64);
}
