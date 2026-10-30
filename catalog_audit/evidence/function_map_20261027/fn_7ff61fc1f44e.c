// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_BOOL8 __fastcall Exens_Thread_NtSetContextThread_1(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  char v5; // r10
  __int64 v6; // r12
  __int64 v7; // r13
  unsigned __int8 v9; // r15
  int v10; // ebx
  char v11; // cl
  unsigned int v12; // esi
  int v13; // r12d
  int v14; // r14d
  __int64 v15; // rax
  unsigned int v16; // r12d
  char v19; // si
  unsigned __int16 v22; // sp
  unsigned int v23; // r9d
  int v25; // r14d
  unsigned int v27; // r14d
  unsigned int v28; // eax
  unsigned int v29; // ebx
  char v33; // r8
  char v34; // r10
  int v37; // r8d
  unsigned int v39; // r14d
  unsigned int v40; // eax
  int v41; // eax
  char v46; // r10
  char v47; // r9
  char v48; // t1
  unsigned int v49; // eax
  char v51; // sp
  unsigned int v53; // r9d
  int v54; // eax
  unsigned __int64 UInt32; // rcx
  int v56; // esi
  int v57; // eax
  __int64 v58; // rax
  unsigned int v65; // et0
  char v66; // cl
  unsigned int v70; // r15d
  unsigned int v71; // edi
  unsigned int v72; // ebx
  __int64 v73; // rdx
  __int64 v74; // r9
  int v75; // r14d
  _DWORD *v76; // rax
  __int64 v77; // rdx
  unsigned int v78; // r14d
  unsigned int v79; // ecx
  __int64 v80; // r9
  unsigned int v81; // r14d
  _DWORD *v82; // rax
  __int64 v83; // rdx
  char v85; // r9
  int v87; // r9d
  int v88; // r9d
  int v89; // r9d
  int v90; // r9d
  unsigned int v91; // r14d
  char v92; // r11
  __int64 v94; // r9
  int v95; // r14d
  _DWORD *v96; // rax
  unsigned int *v97; // rdi
  unsigned __int64 v98; // rbx
  __int64 (__fastcall **v99)(unsigned __int64, __int64); // rax
  __int64 v100; // r14
  unsigned __int64 v101; // rcx
  unsigned int v102; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  __int64 p_InMemoryOrderModuleList; // rbx
  struct _LIST_ENTRY *Flink; // r15
  char v106; // dl
  char v107; // cl
  __int128 *v108; // r8
  char v109; // r9
  unsigned __int16 v110; // sp
  __int64 v111; // r14
  __int64 v112; // rsi
  bool v113; // of
  char v114; // cl
  __int16 v115; // r13
  int v120; // r15d
  char v121; // sp
  unsigned __int8 *v124; // rsi
  __int64 v125; // rdi
  char v126; // r13
  _DWORD *v127; // r12
  unsigned __int64 v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rdx
  __int64 v133; // r8
  unsigned __int64 v134; // rax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // r8
  __int128 *v138; // rbx
  __int64 v139; // rcx
  __int64 v140; // rcx
  __int128 *v142; // rdi
  __int128 *v143; // r15
  _WORD *v144; // rbx
  __int64 v146; // rax
  __int128 *v147; // rdx
  __int64 v149; // r9
  unsigned int v150; // r10d
  unsigned int v151; // r8d
  __int64 v153; // r11
  int v154; // r10d
  char v156; // sp
  int v157; // ebx
  unsigned __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rdx
  __int64 v162; // r8
  unsigned __int64 v163; // rax
  __int64 v164; // rcx
  __int64 v165; // rdx
  __int64 v166; // r8
  __int128 *v167; // r15
  __int64 v168; // rcx
  __int64 v169; // r8
  __int64 v170; // rcx
  char *v172; // r15
  __int64 v173; // rax
  bool v174; // cl
  __int64 v175; // rax
  char v177; // r11
  __int16 v178; // ax
  __int64 v179; // rcx
  __int64 v181; // rcx
  __int64 v182; // rax
  __int128 *v184; // r15
  __int64 v185; // rbx
  __int64 v186; // rdi
  unsigned int v188; // r9d
  __int64 v189; // r10
  unsigned int v191; // r11d
  unsigned int v192; // r9d
  int v193; // r11d
  char v195; // cc
  __int64 v196; // rcx
  __int64 v197; // rcx
  __int64 v198; // r13
  __int64 v199; // rdi
  __int64 v200; // rdi
  __int64 v201; // rax
  char v202; // bl
  __int64 v203; // rax
  char v204; // r9
  __int64 v205; // rax
  __int64 v206; // rax
  int v207; // ecx
  __int64 v209; // rbx
  __int64 v210; // r13
  __int64 v212; // r14
  __int64 v213; // r15
  __int64 v214; // rax
  unsigned int v215; // ecx
  char v216; // r8
  int v217; // r9d
  char v218; // fl
  __int128 v219; // xmm0
  __int64 v220; // rax
  __int128 v221; // xmm1
  char v224; // r15
  __int64 v225; // r14
  __int64 *v226; // rdi
  __int64 *v227; // rsi
  _QWORD *v231; // rbx
  _QWORD *v232; // r13
  __int64 v234; // rax
  unsigned __int64 v235; // rdx
  unsigned int v236; // r8d
  unsigned int v237; // ecx
  unsigned int v241; // ecx
  __int64 v242; // rax
  __int64 v245; // rax
  __int64 v246; // rax
  __int64 *v248; // rdi
  int v249; // ecx
  int v250; // r10d
  __int64 v252; // rbx
  __int64 v253; // r14
  __int64 *v254; // rsi
  __int64 v257; // rax
  _QWORD *v258; // rbx
  _BYTE v259[64]; // [rsp-60h] [rbp-8A8h] BYREF
  __int64 v260; // [rsp-20h] [rbp-868h]
  _BYTE v261[88]; // [rsp-8h] [rbp-850h] BYREF
  __int64 (__fastcall ***v262)(void *, __int64); // [rsp+50h] [rbp-7F8h] BYREF
  __int128 v263; // [rsp+58h] [rbp-7F0h]
  __int128 v264; // [rsp+68h] [rbp-7E0h]
  __int128 v265; // [rsp+78h] [rbp-7D0h]
  __int128 v266; // [rsp+88h] [rbp-7C0h]
  __int128 v267; // [rsp+98h] [rbp-7B0h]
  __int128 v268; // [rsp+A8h] [rbp-7A0h]
  unsigned __int16 v269; // [rsp+B8h] [rbp-790h]
  int v270; // [rsp+BAh] [rbp-78Eh]
  __int16 v271; // [rsp+BEh] [rbp-78Ah]
  __int64 v272; // [rsp+C0h] [rbp-788h]
  __int128 v273; // [rsp+C8h] [rbp-780h]
  __int128 v274; // [rsp+D8h] [rbp-770h]
  __int128 v275; // [rsp+E8h] [rbp-760h]
  unsigned __int8 v276; // [rsp+F8h] [rbp-750h]
  _BYTE v277[7]; // [rsp+F9h] [rbp-74Fh]
  __int64 v278; // [rsp+108h] [rbp-740h]
  char v279; // [rsp+1A8h] [rbp-6A0h]
  int v280; // [rsp+1B0h] [rbp-698h]
  __int128 v281; // [rsp+1B8h] [rbp-690h]
  __int128 v282; // [rsp+1C8h] [rbp-680h]
  __int128 v283; // [rsp+1D8h] [rbp-670h]
  __int128 v284; // [rsp+1E8h] [rbp-660h]
  __int128 v285; // [rsp+1F8h] [rbp-650h]
  __int128 v286; // [rsp+208h] [rbp-640h]
  __int128 v287; // [rsp+218h] [rbp-630h]
  _OWORD v288[3]; // [rsp+228h] [rbp-620h] BYREF
  __int128 v289; // [rsp+258h] [rbp-5F0h]
  char v290; // [rsp+2D0h] [rbp-578h]
  __int64 v291; // [rsp+2E0h] [rbp-568h]
  _BYTE v292[160]; // [rsp+2E8h] [rbp-560h] BYREF
  int v293[4]; // [rsp+388h] [rbp-4C0h] BYREF
  __int128 v294; // [rsp+398h] [rbp-4B0h] BYREF
  __int128 v295; // [rsp+3A8h] [rbp-4A0h]
  __int128 v296; // [rsp+3B8h] [rbp-490h]
  __int64 v297; // [rsp+438h] [rbp-410h]
  __int64 (__fastcall ***v298)(void *, __int64); // [rsp+440h] [rbp-408h]
  __int128 v299; // [rsp+448h] [rbp-400h] BYREF
  __int128 v300; // [rsp+458h] [rbp-3F0h]
  char v301; // [rsp+468h] [rbp-3E0h]
  __int128 v302; // [rsp+4E8h] [rbp-360h] BYREF
  __int128 v303; // [rsp+4F8h] [rbp-350h]
  char v304; // [rsp+508h] [rbp-340h]
  void *v305; // [rsp+518h] [rbp-330h] BYREF
  __int128 v306; // [rsp+520h] [rbp-328h] BYREF
  __int128 v307; // [rsp+530h] [rbp-318h]
  __int128 v308; // [rsp+540h] [rbp-308h]
  __int128 v309; // [rsp+550h] [rbp-2F8h]
  __int128 v310; // [rsp+560h] [rbp-2E8h]
  __int128 v311; // [rsp+570h] [rbp-2D8h]
  __int16 v312; // [rsp+580h] [rbp-2C8h]
  int v313; // [rsp+582h] [rbp-2C6h]
  __int16 v314; // [rsp+586h] [rbp-2C2h]
  __int64 v315; // [rsp+588h] [rbp-2C0h]
  __int128 v316; // [rsp+590h] [rbp-2B8h]
  __int128 v317; // [rsp+5A0h] [rbp-2A8h]
  __int128 v318; // [rsp+5B0h] [rbp-298h]
  char v319; // [rsp+5C0h] [rbp-288h]
  char v320[7]; // [rsp+5C1h] [rbp-287h]
  char v321; // [rsp+5C8h] [rbp-280h]
  __int128 v322; // [rsp+5D0h] [rbp-278h] BYREF
  __int128 v323; // [rsp+5E0h] [rbp-268h]
  char v324; // [rsp+5F0h] [rbp-258h]
  __int128 v325; // [rsp+5F8h] [rbp-250h] BYREF
  __int128 v326; // [rsp+608h] [rbp-240h]
  __int64 v327; // [rsp+620h] [rbp-228h]
  __int64 v328; // [rsp+628h] [rbp-220h]
  __int64 v329; // [rsp+630h] [rbp-218h]
  __int64 v330; // [rsp+638h] [rbp-210h]
  __int128 v331; // [rsp+640h] [rbp-208h]
  __int64 v332; // [rsp+650h] [rbp-1F8h]
  __int64 v333; // [rsp+658h] [rbp-1F0h]
  __int64 v334; // [rsp+660h] [rbp-1E8h]
  __int128 v335; // [rsp+668h] [rbp-1E0h] BYREF
  __int128 v336; // [rsp+678h] [rbp-1D0h]
  __int128 v337; // [rsp+688h] [rbp-1C0h] BYREF
  __int64 v338; // [rsp+698h] [rbp-1B0h]
  unsigned __int64 v339; // [rsp+6A0h] [rbp-1A8h]
  __int64 v340; // [rsp+6A8h] [rbp-1A0h] BYREF
  __int64 v341; // [rsp+6B0h] [rbp-198h]
  __int64 v342; // [rsp+6B8h] [rbp-190h]
  unsigned __int64 v343; // [rsp+6C0h] [rbp-188h]
  char v344; // [rsp+6C8h] [rbp-180h]
  __int64 v345; // [rsp+6D0h] [rbp-178h] BYREF
  __int64 v346; // [rsp+6D8h] [rbp-170h]
  __int64 v347; // [rsp+6E0h] [rbp-168h]
  unsigned __int64 v348; // [rsp+6E8h] [rbp-160h]
  char v349; // [rsp+6F0h] [rbp-158h]
  __int64 v350; // [rsp+6F8h] [rbp-150h]
  __int64 v351; // [rsp+700h] [rbp-148h]
  __int128 v352; // [rsp+708h] [rbp-140h] BYREF
  __int128 v353; // [rsp+718h] [rbp-130h]
  char v354; // [rsp+728h] [rbp-120h]
  __int64 v355; // [rsp+738h] [rbp-110h]
  __int64 v356; // [rsp+740h] [rbp-108h]
  __int64 v357; // [rsp+748h] [rbp-100h]
  _DWORD v358[2]; // [rsp+750h] [rbp-F8h]
  _DWORD v359[2]; // [rsp+758h] [rbp-F0h]
  __int64 v360; // [rsp+760h] [rbp-E8h]
  int v361; // [rsp+76Ch] [rbp-DCh]
  __int16 v362; // [rsp+770h] [rbp-D8h]
  int v363; // [rsp+774h] [rbp-D4h]
  __int16 v364; // [rsp+778h] [rbp-D0h]
  __int16 v365; // [rsp+77Ch] [rbp-CCh]
  char v366; // [rsp+77Eh] [rbp-CAh]
  char v367; // [rsp+77Fh] [rbp-C9h]
  __int64 v368; // [rsp+780h] [rbp-C8h]
  __int64 v369; // [rsp+7A0h] [rbp-A8h]
  __int64 v370; // [rsp+7A8h] [rbp-A0h]
  __int64 v371; // [rsp+7B0h] [rbp-98h]
  __int64 v372; // [rsp+7C0h] [rbp-88h]

  v372 = v7;
  v371 = v4;
  _R15 = v5;
  v370 = _RDI;
  v369 = v2;
  __asm { rcl     r15b, 39h }
  v368 = -2i64;
  v327 = a2;
  v328 = a1;
  v9 = BYTE4(g_SSN_NtSetContextThread_ACTIVE);
  if ( BYTE4(g_SSN_NtSetContextThread_ACTIVE) == 1 )
  {
    v10 = g_SSN_NtSetContextThread_ACTIVE;
    v11 = 227240157 * *(_DWORD *)off_7FF61FA4CE88(0xD789B1D72DDC90CEui64, 0x7BDF750AD2B83D4Bi64, v288) % 0x1Fu;
    v12 = 0x7B63B35Fu >> v11;
    v13 = -154704193 << ~v11;
    v14 = *(_DWORD *)off_7FF61FA4CE58(0x923530F8E8FD0663ui64, 0x79510D1A515341B3i64, v288);
    v15 = off_7FF61FA4CE50(0x8408A735C634D866ui64, 0x6BF10B7ECEAF5045i64, v288);
    v16 = v12 | v13;
    LOBYTE(v7) = v7 | 0xB;
    _R13 = v7 ^ (1 << (_byteswap_ushort(v12) & 0xF));
    _RDI = v16 % 0x1F;
    v19 = _RDI ^ 0x1F;
    _CL = v16 % 0x1F;
    __asm { rcl     r13w, cl }
    _BitScanForward((unsigned __int16 *)&_R13, v22);
    __asm { rcr     r13b, 3Fh }
    v23 = ((unsigned int)(-586749547 * v14) >> (_CL + 1)) | ((-586749547 * v14) << (_RDI ^ 0x1F));
    _RCX = (unsigned __int64)((unsigned int)_RDI ^ 0x1F) >> ((unsigned __int8)_RDI ^ 0x1Fu);
    v25 = 101849259 * *(_DWORD *)v15;
    LOBYTE(v15) = ((v10 ^ ((0x694DB8CBu >> _RDI) | (-105 << (_RDI ^ 0x1F)))) - v23) ^ v15;
    _RAX = v15 >> _RCX;
    __asm { rcr     ah, cl }
    v27 = v25 - v16;
    v28 = v27 % 0xA - 7;
    if ( v27 % 0xA < 7 )
      v28 = v27 % 0xA + 3;
    v7 = (__int64)&unk_7FF61FA4CAD8;
    v29 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v28 + 101))(
            (v10 ^ ((0x694DB8CBu >> _RDI) | (-761564777 << (_RDI ^ 0x1F)))) - v23,
            v27,
            v288);
    _RAX = (_DWORD *)off_7FF61FA4CE68(0xA4EE8B03A3E57F21ui64, 0x69710BFA5D69E487i64, v288);
    _RCX = (138547333 * (unsigned __int64)v27) >> 32;
    _DX = v9;
    __asm { rcl     dh, 11h }
    _R8 = (v34 ^ v33) & 0xAA;
    __asm { rcr     r8b, cl }
    LOWORD(v37) = _R8 | (1 << (_R8 & 0xF));
    _R8 = (unsigned int)(v37 << _RCX);
    LOBYTE(_R8) = _R8 | 0x2F;
    LODWORD(_RCX) = v27 / 0x1F;
    LOBYTE(_R8) = _bittest64((const __int64 *)&_R8, _R8);
    __asm { rcl     r8b, cl }
    LOBYTE(_DX) = ~(v27 % 0x1F);
    LODWORD(v2) = (v29 >> (v27 % 0x1F + 1)) | (v29 << _DX);
    v39 = v16 ^ (1517857233 * *_RAX);
    __asm { rcl     ax, cl }
    v40 = v39 % 0xA - 7;
    if ( v39 % 0xA < 7 )
      v40 = v39 % 0xA + 3;
    v41 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v40
           + 101))(
            (unsigned int)v2,
            v39,
            &v262);
    LOWORD(_R8D) = v19;
    _CL = v16 % 0x1F;
    __asm { rcl     r8d, cl }
    _EDX = 0x62D79347u >> _RDI;
    LOWORD(_RDI) = v46;
    __asm { rcl     rdi, 26h }
    v48 = _RDI;
    v47 = _R8D;
    v49 = v39 ^ v41;
    LODWORD(_RDI) = _EDX | (-978377073 << v19);
    __asm { rcl     dx, 1 }
    v6 = 2 * ((unsigned int)_RDI / 0xA);
    LOBYTE(_R8D) = __ROL1__(_EDX | v48, 1);
    _CL = 10 * ((unsigned int)_RDI / 0xA);
    __asm { rcl     r8b, cl }
    _R9 = v51 + (((v9 ^ v47) & 0x80 | 0x1F) ^ 0xA1);
    __asm { rcl     r9b, 1Bh }
    v53 = (unsigned int)_RDI % 0xA - 7;
    if ( (unsigned int)_RDI % 0xA < 7 )
      v53 = (unsigned int)_RDI % 0xA + 3;
    v54 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v53 + 101))(
            v49,
            (unsigned int)_RDI,
            v288);
    v56 = v54 - _RDI;
    if ( v54 == (_DWORD)_RDI )
      goto LABEL_9;
  }
  else
  {
    v56 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -395237019);
    if ( !v56 )
    {
LABEL_9:
      if ( qword_7FF61FA5BAB0 )
      {
        v57 = ((__int64 (__fastcall *)(__int64, __int64))(qword_7FF61FA5BAB0 ^ 0x57B13D1AE8C91977i64))(v328, v327);
        goto LABEL_189;
      }
      Ldr = NtCurrentPeb()->Ldr;
      p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v294, &Flink[-1], 152i64);
      Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
      sub_7FF61F871010(&v299, Ldr, 152i64);
      *((_QWORD *)&v288[0] + 1) = Flink;
      sub_7FF61F871010(&v288[1], &v294, 152i64);
      v290 = 1;
      v291 = p_InMemoryOrderModuleList;
      sub_7FF61F871010(v292, &v299, 152i64);
      v292[152] = 1;
      v293[0] = 0;
      ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF61F46D3AA)(0i64, v293, 0i64);
      sub_7FF61F871010(&v262, v288, 352i64);
      v280 = v293[0];
      v298 = v262;
      _BitScanReverse((unsigned __int16 *)&Ldr, v110);
      LOBYTE(Ldr) = 0;
      v111 = v263;
      LOBYTE(v6) = (_BYTE)v262 + __CFSHL__(__ROL4__((_DWORD)Flink, v107), v107) + v6;
      v112 = ((unsigned __int64)&Ldr->Length + 1) & ~(1i64 << v106);
      v113 = __OFSUB__(WORD4(v263), v110);
      v195 = ((__int16)(WORD4(v263) - v110) < 0) ^ v113;
      if ( v195 )
        v107 = v106;
      v350 = *((_QWORD *)&v263 + 1);
      v114 = BYTE1(p_InMemoryOrderModuleList) + v107;
      v115 = __ROR2__(v7, v114);
      v351 = v264;
      _R12 = v6 >> v114;
      _SI = _byteswap_ushort(v112 & 0xB399);
      v356 = *((_QWORD *)&v264 + 1);
      _CL = v109;
      v288[0] = v265;
      LOBYTE(_SI) = __ROR1__(_SI, 167);
      v288[1] = v266;
      __asm { rcl     si, cl }
      v288[2] = v267;
      v289 = v268;
      LOWORD(_R12) = BYTE8(v264) | (unsigned __int16)(1 << (v115 & 0xF));
      v120 = v269;
      v363 = v270;
      v364 = v271;
      _R13 = v115 & ~(1 << (v121 & 0xF)) ^ 0x71B5;
      _CX = v109 | (unsigned __int16)(1 << ((unsigned __int8)v108 & 0xF));
      __asm { rcl     r12d, cl }
      v357 = v272;
      __asm { rcr     r13w, 1Ah }
      v296 = v275;
      v295 = v274;
      v294 = v273;
      v124 = (unsigned __int8 *)v276;
      LOBYTE(_CX) = v277[3];
      *(_DWORD *)((char *)v358 + 3) = *(_DWORD *)&v277[3];
      v358[0] = *(_DWORD *)v277;
      v125 = v278;
      v126 = v279;
      v127 = dword_7FF61F98B0C0;
      v367 = v279;
      _AL = (~v277[0] << v277[3]) - 113;
      __asm { rcl     al, cl }
LABEL_34:
      v366 = v126 & (v111 != v125);
      v329 = (unsigned __int16)v120;
      v355 = (unsigned __int16)v120 >> 1;
      v334 = (unsigned __int16)v120 & 0xFFFE;
      LODWORD(v360) = v120;
      v297 = v111;
      while ( ((unsigned __int8)v124 & 1) == 0 )
      {
        if ( !v366 )
        {
LABEL_148:
          v202 = (char)v124;
          LOBYTE(v124) = 1;
          goto LABEL_150;
        }
        v324 = 0;
        v134 = 7i64;
        v135 = 0i64;
        v136 = 0i64;
        v137 = 0i64;
LABEL_52:
        v340 = v137;
        v341 = v136;
        v342 = v135;
        v343 = v134;
        v344 = 1;
        sub_7FF61F24DE70(&v322, &v340);
        if ( v344 == 1 && v343 >= 8 )
        {
          v140 = v340;
          if ( 2 * v343 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v340 - 8 - *(_QWORD *)(v340 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v140 = *(_QWORD *)(v340 - 8);
          }
          sub_7FF61F55F4AC(v140);
        }
        _R13 = v125;
        v336 = v323;
        v335 = v322;
        v142 = &v335;
        if ( *((_QWORD *)&v323 + 1) >= 8ui64 )
          v142 = (__int128 *)v335;
        if ( (_QWORD)v336 )
        {
          v143 = (__int128 *)((char *)v142 + 2 * v336);
          v144 = v142;
          do
          {
            *v144 = sub_7FF61F842EE4(*(unsigned __int16 *)v142);
            v142 = (__int128 *)((char *)v142 + 2);
            ++v144;
          }
          while ( v142 != v143 );
          LOWORD(v120) = v360;
          if ( (_QWORD)v336 )
          {
            v146 = *((_QWORD *)&v336 + 1);
            v147 = &v335;
            if ( *((_QWORD *)&v336 + 1) >= 8ui64 )
            {
              v147 = (__int128 *)v335;
              __asm { rcr     r11w, 27h }
            }
            LODWORD(v108) = -1;
            v149 = 0i64;
            do
            {
              v150 = *((unsigned __int16 *)v147 + v149);
              v151 = dword_7FF61F98B0C0[(unsigned __int8)(v150 ^ (unsigned __int8)v108)] ^ ((unsigned int)v108 >> 8) ^ 0xFEA1C0DE;
              _R10 = v150 >> 8;
              v153 = (unsigned int)_R10 ^ (unsigned __int8)v151;
              __asm { rcr     r10, 97h }
              v154 = dword_7FF61F98B0C0[v153] ^ (v151 >> 8);
              LODWORD(v108) = v154 ^ 0xFEA1C0DE;
              ++v149;
            }
            while ( (_QWORD)v336 != v149 );
            if ( v154 == 656884054 )
            {
              v284 = v289;
              _RDI = (unsigned __int64)v142 & ~(1i64 << ((unsigned __int8)v144 + 97));
              LOBYTE(_RDI) = v360 & _byteswap_ushort(v336);
              v283 = v288[2];
              v282 = v288[1];
              LOWORD(_RDI) = _RDI & 0xA52D;
              v281 = v288[0];
              LODWORD(_RDI) = _RDI | (1 << v156);
              v361 = v363;
              v362 = v364;
              v285 = v294;
              v286 = v295;
              v287 = v296;
              LOBYTE(_RDI) = _RDI + 14;
              __asm { rcr     dil, 0ADh }
              *(_DWORD *)((char *)v359 + 3) = *(_DWORD *)((char *)v358 + 3);
              LOWORD(_RDI) = v149;
              __asm { rcr     di, 10h }
              v359[0] = v358[0];
              v157 = 1;
              *(_QWORD *)&v331 = v111;
              *((_QWORD *)&v331 + 1) = v350;
              v332 = v351;
              v333 = v356;
              v365 = v360;
              v330 = v357;
              v125 = _R13;
              __asm { rcr     r13w, 2Bh }
              v126 = v367;
              if ( *((_QWORD *)&v336 + 1) < 8ui64 )
                goto LABEL_139;
              goto LABEL_135;
            }
          }
        }
        v354 = 0;
        v324 = 0;
        if ( ((unsigned __int8)v124 & 1) == 0 )
        {
          v163 = 7i64;
          v164 = 0i64;
          v165 = 0i64;
          v166 = 0i64;
          v125 = _R13;
          goto LABEL_86;
        }
        v301 = 0;
        if ( (unsigned __int16)v120 < 2u )
        {
          v159 = 7i64;
          v160 = 0i64;
          v161 = 0i64;
          v162 = 0i64;
          v125 = _R13;
          goto LABEL_79;
        }
        v337 = 0i64;
        v338 = 0i64;
        v339 = 7i64;
        if ( (unsigned __int16)v120 <= 0xFu )
        {
          v200 = v355;
          v338 = v355;
          v167 = &v337;
          sub_7FF61F8716B0(&v337, 0i64);
          *((_WORD *)&v337 + v200) = 0;
          v125 = _R13;
          if ( v339 < 8 )
            goto LABEL_78;
LABEL_77:
          v167 = (__int128 *)v337;
          goto LABEL_78;
        }
        v167 = &v337;
        sub_7FF61F220190((unsigned int)&v337, v355, (_DWORD)v108, v355, 0);
        v125 = _R13;
        if ( v339 >= 8 )
          goto LABEL_77;
LABEL_78:
        sub_7FF61F871010(v167, v357, v329);
        v162 = v337;
        __rdtsc();
        v161 = *((_QWORD *)&v337 + 1);
        v160 = v338;
        v159 = v339;
LABEL_79:
        v345 = v162;
        v346 = v161;
        v347 = v160;
        v348 = v159;
        v349 = 1;
        sub_7FF61F24DE70(&v299, &v345);
        if ( v349 == 1 && v348 >= 8 )
        {
          v168 = v345;
          if ( 2 * v348 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v345 - 8 - *(_QWORD *)(v345 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v168 = *(_QWORD *)(v345 - 8);
          }
          sub_7FF61F55F4AC(v168);
        }
        v165 = *((_QWORD *)&v299 + 1);
        v166 = v299;
        v163 = *((_QWORD *)&v300 + 1);
        v164 = v300;
LABEL_86:
        v340 = v166;
        v341 = v165;
        v342 = v164;
        v343 = v163;
        v344 = 1;
        sub_7FF61F24DE70(&v322, &v340);
        if ( v344 == 1 && v343 >= 8 )
        {
          v170 = v340;
          if ( 2 * v343 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v340 - 8 - *(_QWORD *)(v340 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v170 = *(_QWORD *)(v340 - 8);
          }
          sub_7FF61F55F4AC(v170);
        }
        v300 = v323;
        v299 = v322;
        if ( !(_QWORD)v323 )
          goto LABEL_96;
        _RBX = &v299;
        if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
          _RBX = (__int128 *)v299;
        v172 = (char *)_RBX + 2 * v323;
        LOWORD(v169) = 46;
        v173 = sub_7FF61F579240(_RBX, v172, v169);
        v174 = v173 != (_QWORD)v172;
        v175 = v173 - (_QWORD)_RBX;
        __asm { rcl     bl, 83h }
        if ( v175 != -2 && v174 )
        {
          sub_7FF61F24E070(&v325, &v299, 0i64, v175 >> 1);
          if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
          {
            v196 = v299;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v300 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v299 - 8 - *(_QWORD *)(v299 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v196 = *(_QWORD *)(v299 - 8);
            }
            sub_7FF61F55F4AC(v196);
          }
        }
        else
        {
LABEL_96:
          v326 = v300;
          v325 = v299;
        }
        v302 = v325;
        v303 = v326;
        *(_QWORD *)&v326 = 0i64;
        *((_QWORD *)&v326 + 1) = 7i64;
        LOWORD(v325) = 0;
        v304 = 1;
        sub_7FF61F24DE70(&v352, &v302);
        if ( v304 == 1 )
        {
          v178 = WORD4(v303);
          if ( *((_QWORD *)&v303 + 1) >= 8ui64 )
          {
            v179 = v302;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v303 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v302 - 8 - *(_QWORD *)(v302 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v179 = *(_QWORD *)(v302 - 8);
            }
            v178 = sub_7FF61F55F4AC(v179);
          }
          *(_QWORD *)&v303 = 0i64;
          _AX = (unsigned __int8)-(char)(__CFSHR__(v178, 56) + v177);
          __asm { rcr     ax, 86h }
          *((_QWORD *)&v303 + 1) = 7i64;
          LOWORD(v302) = 0;
        }
        if ( *((_QWORD *)&v326 + 1) >= 8ui64 )
        {
          v181 = v325;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v326 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v325 - 8 - *(_QWORD *)(v325 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v181 = *(_QWORD *)(v325 - 8);
          }
          sub_7FF61F55F4AC(v181);
        }
        v300 = v353;
        v299 = v352;
        v182 = *((_QWORD *)&v353 + 1);
        _RCX = v352;
        v184 = &v299;
        if ( *((_QWORD *)&v353 + 1) >= 8ui64 )
          v184 = (__int128 *)v299;
        if ( !(_QWORD)v300 )
        {
          v157 = 0;
          v195 = *((_QWORD *)&v300 + 1) <= 7ui64;
LABEL_128:
          LOWORD(v120) = v360;
          goto LABEL_129;
        }
        v185 = 2 * v300;
        v186 = 0i64;
        do
        {
          *(_WORD *)((char *)v184 + v186) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v184 + v186));
          v186 += 2i64;
        }
        while ( v185 != v186 );
        _RCX = v299;
        v182 = *((_QWORD *)&v300 + 1);
        if ( !(_QWORD)v300 )
        {
          v157 = 0;
          v195 = *((_QWORD *)&v300 + 1) <= 7ui64;
          v125 = _R13;
          goto LABEL_128;
        }
        v108 = &v299;
        if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
          v108 = (__int128 *)v299;
        _DI = (*((_QWORD *)&v300 + 1) < 8ui64) + (_WORD)v186 - 18429;
        v188 = -1;
        v189 = 0i64;
        LOWORD(v120) = v360;
        __asm { rcr     di, cl }
        do
        {
          v191 = *((unsigned __int16 *)v108 + v189);
          v192 = dword_7FF61F98B0C0[(unsigned __int8)(v191 ^ v188)] ^ (v188 >> 8) ^ 0xFEA1C0DE;
          v193 = dword_7FF61F98B0C0[(v191 >> 8) ^ (unsigned __int8)v192] ^ (v192 >> 8);
          v188 = v193 ^ 0xFEA1C0DE;
          ++v189;
        }
        while ( (_QWORD)v300 != v189 );
        if ( v193 != 656884054 )
        {
          v157 = 0;
          v125 = _R13;
          v126 = v367;
          if ( *((_QWORD *)&v300 + 1) < 8ui64 )
            goto LABEL_134;
          goto LABEL_130;
        }
        v284 = v289;
        v283 = v288[2];
        v282 = v288[1];
        v281 = v288[0];
        v361 = v363;
        v362 = v364;
        _RDI = (int)_R13;
        v285 = v294;
        v286 = v295;
        v287 = v296;
        LODWORD(v108) = *(_DWORD *)((char *)v358 + 3);
        __asm { rcr     rdi, 0 }
        *(_DWORD *)((char *)v359 + 3) = *(_DWORD *)((char *)v358 + 3);
        v359[0] = v358[0];
        v157 = 1;
        v330 = v357;
        v365 = v360;
        v333 = v356;
        v332 = v351;
        *((_QWORD *)&v331 + 1) = v350;
        *(_QWORD *)&v331 = v111;
        v195 = *((_QWORD *)&v300 + 1) <= 7ui64;
        v125 = _R13;
LABEL_129:
        v126 = v367;
        if ( v195 )
          goto LABEL_134;
LABEL_130:
        if ( (unsigned __int64)(2 * v182 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
LABEL_134:
        v146 = *((_QWORD *)&v336 + 1);
        if ( *((_QWORD *)&v336 + 1) < 8ui64 )
          goto LABEL_139;
LABEL_135:
        v197 = v335;
        if ( (unsigned __int64)(2 * v146 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v335 - 8 - *(_QWORD *)(v335 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v197 = *(_QWORD *)(v335 - 8);
        }
        sub_7FF61F55F4AC(v197);
LABEL_139:
        if ( v157 )
        {
          v202 = (char)v124;
          v124 = 0i64;
LABEL_150:
          if ( v280 )
            ((void (__fastcall *)(_QWORD))sub_7FF61FAB2877)(0i64);
          if ( !(_BYTE)v124 )
          {
            v321 = 1;
            v305 = v298;
            v306 = v331;
            __rdtsc();
            *(_QWORD *)&v307 = v332;
            v203 = v333;
            LOWORD(v203) = v333;
            *((_QWORD *)&v307 + 1) = v203;
            v308 = v281;
            v309 = v282;
            v310 = v283;
            v311 = v284;
            v312 = v365;
            v313 = v361;
            v314 = v362;
            v315 = v330;
            __rdtsc();
            v316 = v285;
            v317 = v286;
            v318 = v287;
            v319 = v202;
            *(_DWORD *)v320 = v359[0];
            *(_DWORD *)&v320[3] = *(_DWORD *)((char *)v359 + 3);
            sub_7FF61F871010(v259, &v305, 176i64);
            if ( v261[80] == 1
              && (v125 = v260) != 0
              && *(_WORD *)v260 == 23117
              && (v205 = *(int *)(v260 + 60), *(_DWORD *)(v260 + v205) == 17744)
              && ((v206 = v260 + v205, v207 = *(unsigned __int16 *)(v206 + 24), v207 == 267) || v207 == 523) )
            {
              _RCX = 16 * (unsigned int)((unsigned __int16)v207 != 267);
              v209 = *(unsigned int *)(_RCX + v206 + 120);
              if ( *(_DWORD *)(_RCX + v206 + 120) )
              {
                v210 = *(unsigned int *)(v260 + v209 + 24);
                if ( *(_DWORD *)(v260 + v209 + 24) )
                {
                  LOBYTE(v111) = (unsigned __int8)v261 ^ v111;
                  _R14 = v111 | (1 << (v204 & 0xF));
                  __asm { rcl     r14b, cl }
                  v360 = _RCX + v206 + 120;
                  v212 = *(unsigned int *)(v260 + v209 + 32) + v260;
                  v213 = 0i64;
                  while ( 1 )
                  {
                    v124 = (unsigned __int8 *)*(unsigned int *)(v212 + 4 * v213);
                    if ( *(_DWORD *)(v212 + 4 * v213) )
                    {
                      v124 += v125;
                      v234 = sub_7FF61F871C40(v124);
                      if ( v234 )
                      {
                        v237 = -1;
                        if ( v234 != 1 )
                        {
                          v235 = v234 & 0xFFFFFFFFFFFFFFFEui64;
                          _R9 = (unsigned __int64)v236 >> 17;
                          _R8 = (unsigned __int8)__ROL1__(0, 9);
                          __asm { rcr     r8w, 19h }
                          do
                          {
                            __asm { rcr     r9b, 1Ah }
                            v241 = dword_7FF61F98B0C0[*v124 ^ (unsigned __int8)v237] ^ (v237 >> 8) ^ 0xFEA1C0DE;
                            _R9 = v124[1] ^ (unsigned int)(unsigned __int8)v241;
                            v236 = dword_7FF61F98B0C0[_R9] ^ (v241 >> 8);
                            v237 = v236 ^ 0xFEA1C0DE;
                            v124 += 2;
                            v235 -= 2i64;
                          }
                          while ( v235 );
                        }
                        if ( (v234 & 1) != 0 )
                        {
                          v235 = *v124 ^ (unsigned int)(unsigned __int8)v237;
                          v236 = dword_7FF61F98B0C0[v235] ^ (v237 >> 8);
                        }
                        if ( v236 == -535100231 )
                          break;
                      }
                    }
                    if ( ++v213 == v210 )
                      goto LABEL_199;
                  }
                  if ( (unsigned int)v210 <= (unsigned int)v213 )
                  {
LABEL_203:
                    v125 = 0i64;
                    goto LABEL_207;
                  }
                  _RCX = v125 + *(unsigned int *)(v125 + v209 + 36);
                  _EDX = __ROL4__(v235, 131);
                  __asm { rcl     dh, cl }
                  v245 = *(unsigned int *)(v125
                                         + *(unsigned int *)(v125 + v209 + 28)
                                         + 4i64 * *(unsigned __int16 *)(_RCX + 2i64 * (unsigned int)v213));
                  if ( (unsigned int)v245 >= (unsigned int)v209 )
                  {
                    if ( (unsigned int)v245 >= (int)v209 + *(_DWORD *)(v360 + 4) )
                      goto LABEL_206;
                    v305 = (void *)v125;
                    *(_QWORD *)&v306 = v360;
                    BYTE8(v306) = 0;
                    HIDWORD(v306) = v213;
                    sub_7FF61F24E4F0(v259, &v262, &v305);
                  }
                  else
                  {
                    if ( !(_DWORD)v245 )
                      goto LABEL_203;
LABEL_206:
                    v125 += v245;
LABEL_207:
                    v262 = (__int64 (__fastcall ***)(void *, __int64))v125;
                    LOBYTE(v265) = 1;
                  }
LABEL_165:
                  v224 = v265;
                  BYTE8(v288[2]) = v265;
                  if ( (_BYTE)v265 )
                  {
                    v225 = (__int64)v262;
                    if ( (v265 & 1) != 0 )
                      goto LABEL_185;
LABEL_174:
                    *(_QWORD *)&v288[0] = &unk_7FF61F98AA68;
                    v231 = (_QWORD *)*((_QWORD *)&v288[0] + 1);
                    if ( *((_QWORD *)&v288[0] + 1) )
                    {
                      v232 = *(_QWORD **)&v288[1];
                      if ( *((_QWORD *)&v288[0] + 1) != *(_QWORD *)&v288[1] )
                      {
                        do
                        {
                          if ( *v231 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v231)(*v231, 1i64);
                          ++v231;
                        }
                        while ( v231 != v232 );
                        v231 = (_QWORD *)*((_QWORD *)&v288[0] + 1);
                      }
                      if ( *((_QWORD *)&v288[1] + 1) - (_QWORD)v231 >= 0x1000ui64 )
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
                    v226 = (__int64 *)v264;
                    v227 = (__int64 *)*((_QWORD *)&v263 + 1);
                    *(_OWORD *)((char *)v288 + 8) = v263;
                    *(_OWORD *)((char *)&v288[1] + 8) = v264;
                    v225 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)&v288[0] = &unk_7FF61F98AF00;
                    _RAX = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(_RAX + 8) = 1;
                    *(_DWORD *)(_RAX + 16) = 1273154644;
                    *(_WORD *)(_RAX + 20) = 22;
                    *(_QWORD *)_RAX = &unk_7FF61F98AA70;
                    v262 = (__int64 (__fastcall ***)(void *, __int64))_RAX;
                    if ( v227 == v226 )
                    {
                      LOWORD(_RAX) = sub_7FF61F225570((char *)v288 + 8, v227, &v262);
                    }
                    else
                    {
                      v262 = 0i64;
                      *v227 = _RAX;
                      *(_QWORD *)&v288[1] += 8i64;
                    }
                    _CL = (char)v262;
                    if ( v262 )
                      LOWORD(_RAX) = (**v262)(v262, 1i64);
                    v124 = (unsigned __int8 *)*((_QWORD *)&v288[1] + 1);
                    *(_OWORD *)((char *)&v288[1] + 8) = 0i64;
                    v125 = *((_QWORD *)&v288[0] + 1);
                    v127 = *(_DWORD **)&v288[1];
                    __asm { rcl     ah, cl }
                    *(_OWORD *)((char *)v288 + 8) = 0i64;
                    if ( (BYTE8(v288[2]) & 1) == 0 )
                      goto LABEL_174;
                  }
LABEL_185:
                  if ( v224 )
                  {
                    if ( v225 )
                      qword_7FF61FA5BAB0 = v225 ^ 0x57B13D1AE8C91977i64;
                    v57 = ((__int64 (__fastcall *)(__int64, __int64))v225)(v328, v327);
                    goto LABEL_189;
                  }
LABEL_226:
                  if ( (_DWORD *)v125 != v127 )
                  {
                    v258 = (_QWORD *)v125;
                    do
                    {
                      if ( *v258 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v258)(*v258, 1i64);
                      ++v258;
                    }
                    while ( v258 != (_QWORD *)v127 );
                  }
                  if ( (unsigned __int64)&v124[-v125] >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v125 - 8 - *(_QWORD *)(v125 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v125 = *(_QWORD *)(v125 - 8);
                  }
                  sub_7FF61F55F4AC(v125);
                  __debugbreak();
                }
              }
LABEL_199:
              v242 = sub_7FF61F55F470(32i64);
              *(_BYTE *)(v242 + 8) = 32;
              *(_DWORD *)(v242 + 16) = 1780122670;
              *(_WORD *)(v242 + 20) = 66;
              *(_QWORD *)v242 = &unk_7FF61F98AEE0;
              BYTE8(v294) = 32;
              *(_QWORD *)&v294 = &unk_7FF61F98AEF0;
              LOBYTE(v295) = 0;
              *((_QWORD *)&v295 + 1) = v242;
              sub_7FF61F24DD60(&v305, &v294);
            }
            else
            {
              v214 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v214 + 8) = 1;
              *(_DWORD *)(v214 + 16) = 1780122670;
              *(_WORD *)(v214 + 20) = 49;
              *(_QWORD *)v214 = &unk_7FF61F98AA70;
              BYTE8(v294) = 32;
              *(_QWORD *)&v294 = &unk_7FF61F98AEF0;
              LOBYTE(v295) = 1;
              *((_QWORD *)&v295 + 1) = v214;
              sub_7FF61F24DD60(&v305, &v294);
            }
            v219 = v306;
            v220 = v215;
            BYTE1(v220) = v218;
            v221 = v307;
            LOBYTE(v220) = v216 & v215;
            _RAX = __ROR8__(v220, 160);
            v307 = 0i64;
            v306 = 0i64;
            __asm { rcl     ah, 16h }
            v263 = v219;
            v264 = v221;
            v262 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v265) = 0;
            v305 = &unk_7FF61F98AA68;
            LODWORD(_RAX) = (unsigned int)&unk_7FF61F98AA68 - v217;
            _CL = BYTE8(v295);
            BYTE1(_RAX) += 7;
            __asm { rcr     eax, cl }
            *(_QWORD *)&v294 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v295 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v295 + 1))(*((_QWORD *)&v295 + 1), 1i64);
            goto LABEL_165;
          }
          v246 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v246 + 8) = 32;
          *(_DWORD *)(v246 + 16) = 1780122670;
          *(_WORD *)(v246 + 20) = 280;
          *(_QWORD *)v246 = &unk_7FF61F98AEE0;
          LOBYTE(v263) = 32;
          v262 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v263) = 0;
          *(_QWORD *)&v264 = v246;
          _AX = sub_7FF61F24DD60(v288, &v262);
          v248 = (__int64 *)*((_QWORD *)&v288[1] + 1);
          _ECX = v250 + v249;
          v252 = *(_QWORD *)&v288[2];
          *(_OWORD *)((char *)&v288[1] + 8) = 0i64;
          __asm { rcr     ax, 0Dh }
          v253 = *((_QWORD *)&v288[0] + 1);
          v254 = *(__int64 **)&v288[1];
          *(_OWORD *)((char *)v288 + 8) = 0i64;
          __asm { rcr     cx, 0A6h }
          _RCX = _ECX ^ 0x1C235429u;
          *(_QWORD *)&v288[0] = &unk_7FF61F98AA68;
          __asm { rcr     rcx, cl }
          v262 = (__int64 (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v264 )
            (**(void (__fastcall ***)(_QWORD, __int64))v264)(v264, 1i64);
          v321 = 0;
          *(_QWORD *)&v306 = v253;
          *((_QWORD *)&v306 + 1) = v254;
          *(_QWORD *)&v307 = v248;
          v305 = &unk_7FF61F98AF00;
          *((_QWORD *)&v307 + 1) = v252;
          v257 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v257 + 8) = 1;
          *(_DWORD *)(v257 + 16) = 1273154644;
          *(_WORD *)(v257 + 20) = 21;
          *(_QWORD *)v257 = &unk_7FF61F98AA70;
          *(_QWORD *)&v288[0] = v257;
          if ( v254 == v248 )
          {
            sub_7FF61F225570(&v306, v254, v288);
          }
          else
          {
            *(_QWORD *)&v288[0] = 0i64;
            *v254 = v257;
            *((_QWORD *)&v306 + 1) += 8i64;
          }
          if ( *(_QWORD *)&v288[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v288[0])(*(_QWORD *)&v288[0], 1i64);
          v124 = (unsigned __int8 *)v307;
          v127 = (_DWORD *)*((_QWORD *)&v306 + 1);
          v125 = v306;
          goto LABEL_226;
        }
        if ( ((unsigned __int8)v124 & 1) != 0 )
        {
          v111 = v356;
          v350 = *(_QWORD *)(v356 - 16);
          v351 = *(_QWORD *)(v356 - 8);
          v201 = *(_QWORD *)v356;
          v289 = *(_OWORD *)(v356 + 56);
          v288[2] = *(_OWORD *)(v356 + 40);
          v288[1] = *(_OWORD *)(v356 + 24);
          v288[0] = *(_OWORD *)(v356 + 8);
          v120 = *(unsigned __int16 *)(v356 + 72);
          v364 = *(_WORD *)(v356 + 78);
          v363 = *(_DWORD *)(v356 + 74);
          v357 = *(_QWORD *)(v356 + 80);
          v295 = *(_OWORD *)(v356 + 104);
          v296 = *(_OWORD *)(v356 + 120);
          v294 = *(_OWORD *)(v356 + 88);
          v356 = v201;
          goto LABEL_34;
        }
      }
      if ( v111 == v125 )
        goto LABEL_148;
      v324 = 0;
      v301 = 0;
      if ( (unsigned __int16)v120 < 2u )
      {
        v130 = 7i64;
        v131 = 0i64;
        v132 = 0i64;
        v133 = 0i64;
        goto LABEL_45;
      }
      v352 = 0i64;
      *(_QWORD *)&v353 = 0i64;
      *((_QWORD *)&v353 + 1) = 7i64;
      if ( (unsigned __int16)v120 <= 0xFu )
      {
        v198 = v125;
        v199 = v355;
        *(_QWORD *)&v353 = v355;
        v138 = &v352;
        sub_7FF61F8716B0(&v352, 0i64);
        *((_WORD *)&v352 + v199) = 0;
        v125 = v198;
        v111 = v297;
        if ( *((_QWORD *)&v353 + 1) < 8ui64 )
          goto LABEL_44;
      }
      else
      {
        v138 = &v352;
        sub_7FF61F220190((unsigned int)&v352, v355, (_DWORD)v108, v355, 0);
        if ( *((_QWORD *)&v353 + 1) < 8ui64 )
        {
LABEL_44:
          sub_7FF61F871010(v138, v357, v329);
          v132 = *((_QWORD *)&v352 + 1);
          v133 = v352;
          v130 = *((_QWORD *)&v353 + 1);
          v131 = v353;
LABEL_45:
          v345 = v133;
          v346 = v132;
          v347 = v131;
          v348 = v130;
          v349 = 1;
          sub_7FF61F24DE70(&v299, &v345);
          if ( v349 == 1 && v348 >= 8 )
          {
            v139 = v345;
            if ( 2 * v348 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v345 - 8 - *(_QWORD *)(v345 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v139 = *(_QWORD *)(v345 - 8);
            }
            sub_7FF61F55F4AC(v139);
          }
          v136 = *((_QWORD *)&v299 + 1);
          v137 = v299;
          v134 = *((_QWORD *)&v300 + 1);
          v135 = v300;
          goto LABEL_52;
        }
      }
      v138 = (__int128 *)v352;
      goto LABEL_44;
    }
  }
  if ( (v9 & 1) == 0 )
  {
    v58 = (unsigned int)(227240157 * *(_DWORD *)off_7FF61FA4CE88(0xD789B1D72DDC90CEui64, 0x7BDF750AD2B83D4Bi64, v288));
    _R9D ^= 0x6E3FDFB6u;
    _DI = _RDI + 120;
    __asm
    {
      rcl     r8d, cl
      rcr     dil, 13h
    }
    LOBYTE(v7) = v2;
    _R13D = v7 & ~(1 << ((unsigned __int64)(138547333 * v58) >> 32));
    LOWORD(v65) = _R9D;
    HIWORD(v65) = v56;
    LOWORD(_R9D) = v65 >> 28;
    v66 = (unsigned int)v58 % 0x1F;
    LOBYTE(_R8) = 0;
    LODWORD(v58) = 0x7B63B35Fu >> v66;
    _CL = ~v66;
    __asm
    {
      rcr     r9d, cl
      rcl     r13b, 2Dh
      rcr     r8, cl
    }
    v70 = v58 | (-154704193 << _CL);
    LOBYTE(_R8) = _R8 - 1;
    v71 = v70 % 0x1F;
    __asm { rcl     r8w, 99h }
    v72 = (v70 % 0x1F) ^ 0x1F;
    v74 = 101i64;
    if ( ((0x62D79347u >> (v70 % 0x1F)) | (-978377073 << ((v70 % 0x1F) ^ 0x1F))) % 0xA != 9 )
      v74 = ((0x62D79347u >> (v70 % 0x1F)) | (-978377073 << ((v70 % 0x1F) ^ 0x1F))) % 0xA + 102;
    v73 = (0x62D79347u >> (v70 % 0x1F)) | (-978377073 << ((v70 % 0x1F) ^ 0x1F));
    v75 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v74](
            (unsigned int)(v73 + v56),
            v73,
            &v262);
    v76 = (_DWORD *)off_7FF61FA4CE68(0xA4EE8B03A3E57F21ui64, 0x69710BFA5D69E487i64, v288);
    v77 = v70 ^ (1517857233 * *v76);
    v78 = v77 ^ v75;
    v79 = (v70 ^ (1517857233 * *v76)) % 0xA;
    v80 = 101i64;
    if ( v79 != 9 )
      v80 = v79 + 102;
    v81 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v80](v78, v77, v288);
    v82 = (_DWORD *)off_7FF61FA4CE50(0x8408A735C634D866ui64, 0x6BF10B7ECEAF5045i64, v288);
    v83 = 101849259 * *v82 - v70;
    _R8D = (__int16)v70;
    _RCX = (unsigned __int64)(138547333 * v83) >> 32;
    LOWORD(_R8D) = (unsigned __int8)v71;
    __asm { rcl     r8b, 3Fh }
    LOBYTE(v87) = ~v85 << _RCX;
    LOWORD(v87) = v87 & 0xEFFF;
    v88 = _R8D | v87;
    LOBYTE(_R8D) = __ROR2__(_R8D, _RCX);
    __asm { rcr     r8b, cl }
    v89 = __ROR4__(v88, 143);
    LODWORD(_RCX) = (unsigned int)v83 % 0x1F + 1;
    _BitScanForward((unsigned __int16 *)&v89, v70);
    v90 = v89 - (unsigned int)v83 % 0x1F;
    __asm { rcr     ecx, cl }
    v91 = (v81 << ((unsigned int)v83 % 0x1F + 1)) | (v81 >> ~((unsigned int)v83 % 0x1F));
    LOWORD(_R8D) = ((6315 * *(_WORD *)v82 - (_WORD)v70) << 11) | (1 << (v90 & 0xF));
    LOBYTE(_R8D) = v92
                 + __CFSHL__((1 << (v90 & 0xF)) + 6, -85 * *(_BYTE *)v82 - v70)
                 + (((1 << (v90 & 0xF)) + 6) << (-85 * *(_BYTE *)v82 - v70));
    _ECX = (101849259 * *v82 - v70) % 0xA;
    __asm { rcl     r8w, cl }
    v94 = 101i64;
    if ( _ECX != 9 )
      v94 = _ECX + 102;
    v95 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v94](
            v91,
            v83,
            &v262);
    v96 = (_DWORD *)off_7FF61FA4CE58(0x923530F8E8FD0663ui64, 0x79510D1A515341B3i64, v288);
    UInt32 = v72;
    g_SSN_NtSetContextThread_ACTIVE = (v95
                                     + (((unsigned int)(-586749547 * *v96) >> (v70 % 0x1F + 1)) | ((-586749547 * *v96) << v72))) ^ ((0x694DB8CBu >> v71) | (-761564777 << v72)) | 0x100000000i64;
  }
  v97 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v98 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v98 )
    {
      v100 = (unsigned int)v98;
      v101 = (unsigned int)v98
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v98 - 1 >= (unsigned int)v101 && -(int)v98 % (unsigned int)v98 > (unsigned int)v101 )
      {
        v102 = -(int)v98 % (unsigned int)v98;
        do
          v101 = v100 * (unsigned int)Exens_MT19937_NextUInt32(v97);
        while ( v102 > (unsigned int)v101 );
      }
      UInt32 = HIDWORD(v101);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v99 = (__int64 (__fastcall **)(unsigned __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
  }
  else
  {
    v99 = (__int64 (__fastcall **)(unsigned __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v57 = (*v99)(UInt32, v327);
LABEL_189:
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 8i64) = v57;
  return v57 >= 0;
}
