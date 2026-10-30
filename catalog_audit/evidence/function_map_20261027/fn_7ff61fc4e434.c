// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
_QWORD *__fastcall Exens_WindowScan_NtUserGetClassName(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v7; // r14
  _QWORD *v8; // rax
  char v9; // r15
  unsigned int v10; // edi
  int v11; // r12d
  _DWORD *v12; // rax
  __int16 v13; // dx
  unsigned int v16; // esi
  unsigned int v17; // r8d
  unsigned int v20; // eax
  int v21; // eax
  unsigned int v27; // eax
  unsigned int v29; // ebx
  unsigned int v30; // r9d
  int v31; // r14d
  int v32; // esi
  _DWORD *v33; // rax
  unsigned int v36; // esi
  int v37; // eax
  int v38; // ebx
  int v39; // edi
  _DWORD *v40; // rax
  unsigned int v41; // ebx
  unsigned __int64 v42; // rdx
  int v48; // r11d
  __int64 v49; // rdx
  unsigned int v50; // eax
  __int64 v51; // r9
  int v52; // edi
  _DWORD *v53; // rax
  __int64 v54; // rdx
  unsigned int v55; // edi
  unsigned int v57; // ecx
  __int64 v58; // r9
  unsigned int *v59; // rbx
  unsigned __int64 v60; // r14
  unsigned int v61; // edx
  __int64 (__fastcall **v62)(__int64, _QWORD, int *); // rax
  __int64 v63; // r15
  unsigned __int64 v64; // rcx
  unsigned int v65; // r14d
  struct _LIST_ENTRY *Flink; // r15
  __int128 *v69; // r8
  unsigned __int8 *v72; // r13
  LIST_ENTRY *p_InMemoryOrderModuleList; // r14
  unsigned __int8 *v75; // rsi
  unsigned __int64 v76; // r12
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // rcx
  __int64 v88; // rcx
  unsigned __int8 *v90; // r12
  unsigned __int16 *v93; // rsi
  unsigned __int16 *v94; // r14
  unsigned __int16 *v95; // rdi
  __int64 v97; // rax
  __int128 *v98; // rdx
  __int64 v99; // r9
  unsigned int v102; // r10d
  unsigned int v103; // r8d
  int v104; // r10d
  __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // r8
  __int64 v117; // rcx
  __int16 v118; // ax
  __int64 v120; // r8
  __int64 v121; // rcx
  __int128 *v124; // rdi
  char *v125; // r14
  __int64 v126; // rax
  bool v127; // cl
  __int64 v128; // rax
  __int64 v130; // rcx
  __int64 v133; // rcx
  __int64 v135; // rax
  __int64 v136; // rcx
  __int128 *v137; // r14
  __int64 v138; // rdi
  __int64 v139; // rsi
  unsigned int v140; // r9d
  __int64 v141; // r10
  unsigned int v142; // r11d
  unsigned int v143; // r9d
  int v144; // r11d
  bool v145; // cc
  __int64 v146; // rcx
  __int64 v147; // rcx
  unsigned __int8 *v148; // r12
  __int64 v149; // rsi
  __int64 v150; // rsi
  __int64 *v151; // rax
  __int64 v152; // rax
  __int64 v153; // rax
  bool v155; // cc
  __int64 v158; // rcx
  __int64 v159; // rbx
  _QWORD *v160; // r13
  __int64 v161; // r14
  __int64 v162; // rax
  __int16 v163; // ax
  char v164; // rcx^4
  __int128 v165; // xmm0
  __int128 v166; // xmm1
  char v170; // r15
  unsigned __int64 v171; // r14
  __int64 *v172; // rdi
  __int64 *v173; // rsi
  __int64 v174; // rax
  void (__fastcall ****v175)(_QWORD, __int64); // rbx
  void (__fastcall ****v176)(_QWORD, __int64); // r13
  void (__fastcall ***v177)(_QWORD, __int64); // rcx
  void (__fastcall **v178)(_QWORD, __int64); // rax
  unsigned __int64 v180; // rsi
  unsigned __int64 v181; // rax
  unsigned __int64 v182; // r8
  unsigned __int64 v183; // r9
  _QWORD *v184; // rdi
  __int64 v188; // rax
  int v189; // r8d
  unsigned int v190; // ecx
  unsigned __int64 v191; // rdx
  unsigned int v192; // ecx
  __int64 v194; // r9
  __int64 v195; // rax
  __int64 v196; // rax
  __int64 v197; // rax
  __int64 *v199; // rdi
  __int64 v200; // rbx
  __int64 v201; // r14
  __int64 *v202; // rsi
  __int64 v203; // rax
  unsigned int v204; // et0
  _QWORD *v206; // rbx
  _BYTE v207[64]; // [rsp-1BF2h] [rbp-242Ah] BYREF
  __int64 v208; // [rsp-1BB2h] [rbp-23EAh]
  _BYTE v209[88]; // [rsp-1B9Ah] [rbp-23D2h] BYREF
  void (__fastcall ***v210)(void *, __int64); // [rsp-1B42h] [rbp-237Ah] BYREF
  __int128 v211; // [rsp-1B3Ah] [rbp-2372h]
  __int128 v212; // [rsp-1B2Ah] [rbp-2362h]
  __int128 v213; // [rsp-1B1Ah] [rbp-2352h]
  __int128 v214; // [rsp-1B0Ah] [rbp-2342h]
  __int128 v215; // [rsp-1AFAh] [rbp-2332h]
  __int128 v216; // [rsp-1AEAh] [rbp-2322h]
  unsigned __int16 v217; // [rsp-1ADAh] [rbp-2312h]
  int v218; // [rsp-1AD8h] [rbp-2310h]
  __int16 v219; // [rsp-1AD4h] [rbp-230Ch]
  __int64 v220; // [rsp-1AD2h] [rbp-230Ah]
  __int128 v221; // [rsp-1ACAh] [rbp-2302h]
  __int128 v222; // [rsp-1ABAh] [rbp-22F2h]
  __int128 v223; // [rsp-1AAAh] [rbp-22E2h]
  unsigned __int8 v224; // [rsp-1A9Ah] [rbp-22D2h]
  _BYTE v225[7]; // [rsp-1A99h] [rbp-22D1h]
  unsigned __int8 *v226; // [rsp-1A8Ah] [rbp-22C2h]
  unsigned __int8 v227; // [rsp-19EAh] [rbp-2222h]
  int v228; // [rsp-19E2h] [rbp-221Ah]
  __int128 v229; // [rsp-19DAh] [rbp-2212h]
  __int128 v230; // [rsp-19CAh] [rbp-2202h]
  __int128 v231; // [rsp-19BAh] [rbp-21F2h]
  __int128 v232; // [rsp-19AAh] [rbp-21E2h]
  __int128 v233; // [rsp-199Ah] [rbp-21D2h]
  __int128 v234; // [rsp-198Ah] [rbp-21C2h]
  __int128 v235; // [rsp-197Ah] [rbp-21B2h]
  _BYTE v236[48]; // [rsp-196Ah] [rbp-21A2h] BYREF
  __int128 v237; // [rsp-193Ah] [rbp-2172h]
  char v238; // [rsp-18C2h] [rbp-20FAh]
  LIST_ENTRY *v239; // [rsp-18B2h] [rbp-20EAh]
  _BYTE v240[160]; // [rsp-18AAh] [rbp-20E2h] BYREF
  int v241; // [rsp-180Ah] [rbp-2042h] BYREF
  __int128 v242; // [rsp-17FAh] [rbp-2032h] BYREF
  __int128 v243; // [rsp-17EAh] [rbp-2022h]
  __int128 v244; // [rsp-17DAh] [rbp-2012h]
  int v245; // [rsp-1762h] [rbp-1F9Ah] BYREF
  _QWORD *v246; // [rsp-175Ah] [rbp-1F92h]
  void (__fastcall ***v247)(void *, __int64); // [rsp-1752h] [rbp-1F8Ah]
  __int128 v248; // [rsp-174Ah] [rbp-1F82h] BYREF
  __int128 v249; // [rsp-173Ah] [rbp-1F72h]
  char v250; // [rsp-172Ah] [rbp-1F62h]
  __int128 v251; // [rsp-16AAh] [rbp-1EE2h] BYREF
  __int128 v252; // [rsp-169Ah] [rbp-1ED2h]
  char v253; // [rsp-168Ah] [rbp-1EC2h]
  void *v254; // [rsp-167Ah] [rbp-1EB2h] BYREF
  __int128 v255; // [rsp-1672h] [rbp-1EAAh] BYREF
  __int128 v256; // [rsp-1662h] [rbp-1E9Ah]
  __int128 v257; // [rsp-1652h] [rbp-1E8Ah]
  __int128 v258; // [rsp-1642h] [rbp-1E7Ah]
  __int128 v259; // [rsp-1632h] [rbp-1E6Ah]
  __int128 v260; // [rsp-1622h] [rbp-1E5Ah]
  __int16 v261; // [rsp-1612h] [rbp-1E4Ah]
  int v262; // [rsp-1610h] [rbp-1E48h]
  __int16 v263; // [rsp-160Ch] [rbp-1E44h]
  __int64 v264; // [rsp-160Ah] [rbp-1E42h]
  __int128 v265; // [rsp-1602h] [rbp-1E3Ah]
  __int128 v266; // [rsp-15F2h] [rbp-1E2Ah]
  __int128 v267; // [rsp-15E2h] [rbp-1E1Ah]
  char v268; // [rsp-15D2h] [rbp-1E0Ah]
  _BYTE v269[7]; // [rsp-15D1h] [rbp-1E09h]
  char v270; // [rsp-15CAh] [rbp-1E02h]
  __int128 v271; // [rsp-15C2h] [rbp-1DFAh] BYREF
  __int128 v272; // [rsp-15B2h] [rbp-1DEAh]
  char v273; // [rsp-15A2h] [rbp-1DDAh]
  __int128 v274; // [rsp-159Ah] [rbp-1DD2h] BYREF
  __int128 v275; // [rsp-158Ah] [rbp-1DC2h]
  __int64 *v276; // [rsp-157Ah] [rbp-1DB2h]
  __int64 v277; // [rsp-1572h] [rbp-1DAAh]
  __int64 v278; // [rsp-156Ah] [rbp-1DA2h]
  __int128 v279; // [rsp-1562h] [rbp-1D9Ah]
  __int128 v280; // [rsp-1552h] [rbp-1D8Ah]
  __int64 v281; // [rsp-1542h] [rbp-1D7Ah]
  __int128 v282; // [rsp-153Ah] [rbp-1D72h] BYREF
  __int128 v283; // [rsp-152Ah] [rbp-1D62h]
  __int128 v284; // [rsp-151Ah] [rbp-1D52h] BYREF
  __int64 v285; // [rsp-150Ah] [rbp-1D42h]
  unsigned __int64 v286; // [rsp-1502h] [rbp-1D3Ah]
  __int64 v287; // [rsp-14FAh] [rbp-1D32h] BYREF
  __int64 v288; // [rsp-14F2h] [rbp-1D2Ah]
  __int64 v289; // [rsp-14EAh] [rbp-1D22h]
  unsigned __int64 v290; // [rsp-14E2h] [rbp-1D1Ah]
  char v291; // [rsp-14DAh] [rbp-1D12h]
  __int64 v292; // [rsp-14D2h] [rbp-1D0Ah] BYREF
  __int64 v293; // [rsp-14CAh] [rbp-1D02h]
  __int64 v294; // [rsp-14C2h] [rbp-1CFAh]
  unsigned __int64 v295; // [rsp-14BAh] [rbp-1CF2h]
  char v296; // [rsp-14B2h] [rbp-1CEAh]
  __int64 v297; // [rsp-14AAh] [rbp-1CE2h]
  __int64 v298; // [rsp-14A2h] [rbp-1CDAh]
  __int128 v299; // [rsp-149Ah] [rbp-1CD2h] BYREF
  __int128 v300; // [rsp-148Ah] [rbp-1CC2h]
  char v301; // [rsp-147Ah] [rbp-1CB2h]
  __int64 v302; // [rsp-1472h] [rbp-1CAAh]
  __int64 *v303; // [rsp-146Ah] [rbp-1CA2h]
  _QWORD *v304; // [rsp-1462h] [rbp-1C9Ah]
  __int64 v305; // [rsp-145Ah] [rbp-1C92h]
  _BYTE v306[7]; // [rsp-1452h] [rbp-1C8Ah]
  _BYTE v307[7]; // [rsp-144Ah] [rbp-1C82h]
  int v308; // [rsp-1442h] [rbp-1C7Ah]
  __int16 v309; // [rsp-143Eh] [rbp-1C76h]
  __int64 v310; // [rsp-143Ah] [rbp-1C72h]
  int v311; // [rsp-1432h] [rbp-1C6Ah]
  int v312; // [rsp-142Eh] [rbp-1C66h]
  __int16 v313; // [rsp-142Ah] [rbp-1C62h]
  __int16 v314; // [rsp-1426h] [rbp-1C5Eh]
  char v315; // [rsp-1424h] [rbp-1C5Ch]
  unsigned __int8 v316; // [rsp-1423h] [rbp-1C5Bh]
  __int64 v317; // [rsp-1422h] [rbp-1C5Ah]
  __int64 v318; // [rsp-13E2h] [rbp-1C1Ah]
  __int64 v319; // [rsp-13DAh] [rbp-1C12h]

  v319 = v7;
  v318 = v6;
  v317 = -2i64;
  v276 = a1;
  *(_OWORD *)a2 = 0i64;
  a2[2] = 0i64;
  a2[3] = 7i64;
  v304 = a2;
  sub_7FF61F220190((_DWORD)a2, 256, a3, 256, 0);
  v8 = v304;
  if ( v304[3] >= 8ui64 )
    v8 = (_QWORD *)*v304;
  v246 = v8;
  v245 = 0x1000000;
  v9 = BYTE4(g_SSN_NtUserGetClassName_ACTIVE);
  if ( BYTE4(g_SSN_NtUserGetClassName_ACTIVE) == 1 )
  {
    v10 = g_SSN_NtUserGetClassName_ACTIVE;
    v11 = -1160136243 * *(_DWORD *)off_7FF61FA4CE68(0xC96DA617488CFFDDui64, 0x69D37B0ACD9E389Bi64, v236);
    v12 = (_DWORD *)off_7FF61FA4CE60(0x4EC494009F1A4A90i64, 0xFF510B1694D96451ui64, v236);
    _R12 = (unsigned int)(v11 + 856247791);
    _DX = v13 << _ECX;
    v16 = -1765783793 * *v12 - _R12;
    _BitScanReverse(&_ECX, v17);
    LOBYTE(_R9D) = _R9D + 124;
    LOBYTE(_DX) = _DX | 0x1D;
    __asm
    {
      rcr     dl, 2Ah
      rcr     r9d, cl
    }
    v20 = v16 % 0xA - 7;
    if ( v16 % 0xA < 7 )
      v20 = v16 % 0xA + 3;
    v21 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v20
           + 101))(
            v10,
            v16,
            &v210);
    _R9 = v3;
    LOBYTE(_RDX) = _RDX & 8;
    LOBYTE(_R9) = __ROL1__(v3, (138547333 * (unsigned __int64)(unsigned int)_R12) >> 32);
    _BitScanReverse64(&_R8, _RDX);
    BYTE1(_RDX) = ((unsigned __int16)(_RDX - 16084) >> 8) | 0x20;
    __asm { rcr     dh, 33h }
    LODWORD(v4) = ((unsigned int)_R12 % 0x1F) ^ 0x1F;
    _CL = -51;
    __asm { rcl     r8b, cl }
    _CL = ((unsigned int)_R12 % 0x1F) ^ 0x1F;
    v27 = v16 ^ v21;
    _R9 &= ~0x8000000000ui64;
    __asm { rcl     r9, cl }
    v29 = (0x3E2D0E0Cu >> ((unsigned int)_R12 % 0x1F)) | (2086280217 << _CL);
    v30 = v29 % 0xA - 7;
    if ( v29 % 0xA < 7 )
      v30 = v29 % 0xA + 3;
    v31 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v30 + 101))(v27, v29, v236);
    v32 = *(_DWORD *)off_7FF61FA4CE68(0x4ED7D133DEF3E1E9i64, 0xEAB7351A1E4C15B7ui64, v236);
    v33 = (_DWORD *)off_7FF61FA4CE60(0x88C094009F784AA0ui64, 0xE9FF0B769BA82449ui64, v236);
    __asm { rcr     r8w, 93h }
    _RCX = (unsigned int)v4;
    v36 = ((v31 - v29) ^ (((1027421793 * v32) << ((unsigned int)_R12 % 0x1F + 1)) | ((unsigned int)(1027421793 * v32) >> v4)))
        - (((unsigned int)(1716020599 * *v33) >> ((unsigned int)_R12 % 0x1F + 1)) | ((1716020599 * *v33) << v4));
    if ( !v36 )
      goto LABEL_9;
  }
  else
  {
    v36 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, -1776960483);
    if ( !v36 )
    {
LABEL_9:
      if ( qword_7FF61FA5C758 )
      {
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD, int *))(qword_7FF61FA5C758 ^ 0x57B13D1AE8C91977i64))(
                *v276,
                0i64,
                &v245);
        goto LABEL_187;
      }
      _RSI = NtCurrentPeb()->Ldr;
      p_InMemoryOrderModuleList = &_RSI->InMemoryOrderModuleList;
      Flink = _RSI->InMemoryOrderModuleList.Flink;
      v4 = (__int64)&v242;
      sub_7FF61F871010(&v242, &Flink[-1], 152i64);
      _RSI = (PPEB_LDR_DATA)((char *)_RSI + 16);
      sub_7FF61F871010(&v248, _RSI, 152i64);
      *(_QWORD *)&v236[8] = Flink;
      sub_7FF61F871010(&v236[16], &v242, 152i64);
      v238 = 1;
      v239 = p_InMemoryOrderModuleList;
      sub_7FF61F871010(v240, &v248, 152i64);
      v240[152] = 1;
      v241 = 0;
      ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF62027ABCE)(0i64, &v241, 0i64);
      sub_7FF61F871010(&v210, v236, 352i64);
      __asm { rcr     r12, cl }
      v228 = v241;
      v247 = v210;
      v72 = (unsigned __int8 *)v211;
      LOBYTE(_RSI) = __ROR1__((_BYTE)_RSI, 164);
      v297 = *((_QWORD *)&v211 + 1);
      v303 = (__int64 *)*((_QWORD *)&v212 + 1);
      v298 = v212;
      __asm { rcr     sil, 32h }
      *(_OWORD *)v236 = v213;
      *(_OWORD *)&v236[16] = v214;
      *(_OWORD *)&v236[32] = v215;
      v237 = v216;
      LODWORD(p_InMemoryOrderModuleList) = v217;
      v312 = v218;
      v313 = v219;
      v305 = v220;
      v244 = v223;
      v243 = v222;
      v242 = v221;
      _BX = v224;
      *(_DWORD *)&v306[3] = *(_DWORD *)&v225[3];
      *(_DWORD *)v306 = *(_DWORD *)v225;
      v75 = v226;
      v76 = v227;
      v316 = v227;
LABEL_30:
      v315 = v76 & (v72 != v75);
      v277 = (unsigned __int16)p_InMemoryOrderModuleList;
      v302 = (unsigned __int16)p_InMemoryOrderModuleList >> 1;
      v281 = (unsigned __int16)p_InMemoryOrderModuleList & 0xFFFE;
      v311 = (int)p_InMemoryOrderModuleList;
      while ( 1 )
      {
        LOBYTE(v310) = _BX;
        if ( (_BX & 1) != 0 )
          break;
        if ( !v315 )
        {
LABEL_144:
          LOBYTE(v75) = 1;
          goto LABEL_146;
        }
        v273 = 0;
        v81 = 7i64;
        v82 = 0i64;
        v83 = 0i64;
        v84 = 0i64;
LABEL_48:
        v287 = v84;
        v288 = v83;
        v289 = v82;
        v290 = v81;
        v291 = 1;
        sub_7FF61F24DE70(&v271, &v287);
        if ( v291 == 1 && v290 >= 8 )
        {
          v88 = v287;
          LOWORD(_RDX) = 2 * _RDX;
          __asm { rcr     rdx, 3 }
          if ( 2 * v290 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v88 = *(_QWORD *)(v287 - 8);
          }
          sub_7FF61F55F4AC(v88);
        }
        v90 = v75;
        _AX = v4;
        __asm { rcr     ax, cl }
        v283 = v272;
        v282 = v271;
        v93 = (unsigned __int16 *)&v282;
        if ( *((_QWORD *)&v272 + 1) >= 8ui64 )
          v93 = (unsigned __int16 *)v282;
        if ( (_QWORD)v272 )
        {
          v94 = &v93[v272];
          v95 = v93;
          do
            *v95++ = sub_7FF61F842EE4(*v93++);
          while ( v93 != v94 );
          _CL = v283;
          LOWORD(p_InMemoryOrderModuleList) = v311;
          if ( (_QWORD)v283 )
          {
            v97 = *((_QWORD *)&v283 + 1);
            v98 = &v282;
            if ( *((_QWORD *)&v283 + 1) >= 8ui64 )
              v98 = (__int128 *)v282;
            LODWORD(v69) = -1;
            v99 = 0i64;
            _R11D = v283;
            __asm { rcl     r11d, cl }
            do
            {
              v102 = *((unsigned __int16 *)v98 + v99);
              v103 = dword_7FF61F9944E4[(unsigned __int8)(v102 ^ (unsigned __int8)v69)] ^ ((unsigned int)v69 >> 8) ^ 0xFEA1C0DE;
              v104 = dword_7FF61F9944E4[(v102 >> 8) ^ (unsigned __int8)v103] ^ (v103 >> 8);
              LODWORD(v69) = v104 ^ 0xFEA1C0DE;
              ++v99;
            }
            while ( (_QWORD)v283 != v99 );
            if ( v104 == -555604858 )
            {
              v232 = v237;
              v231 = *(_OWORD *)&v236[32];
              v230 = *(_OWORD *)&v236[16];
              v229 = *(_OWORD *)v236;
              LOBYTE(v93) = __ROL1__((_BYTE)v93, 6);
              v308 = v312;
              LOBYTE(v93) = !__CFADD__(_BX + 122, (_BYTE)v93) && (_BYTE)_BX + 122 + (_BYTE)v93 != 0;
              v309 = v313;
              v233 = v242;
              v234 = v243;
              v235 = v244;
              _CL = v306[0];
              _RBX = (unsigned __int16)-(__int16)v93;
              *(_DWORD *)&v307[3] = *(_DWORD *)&v306[3];
              __asm { rcr     bh, cl }
              *(_DWORD *)v307 = *(_DWORD *)v306;
              v4 = 1i64;
              *(_QWORD *)&v279 = v72;
              *((_QWORD *)&v279 + 1) = v297;
              _RBX = _RBX << ((unsigned __int8)v297 & (unsigned __int8)~(1 << (char)v209));
              BYTE1(_RBX) ^= BYTE1(v298);
              *(_QWORD *)&v280 = v298;
              *((_QWORD *)&v280 + 1) = v303;
              LOWORD(_RBX) = _byteswap_uint64(_RBX);
              v314 = v311;
              _CL = v305;
              __asm { rcr     bx, cl }
              v278 = v305;
              v75 = v90;
              v76 = v316;
              _BX = (unsigned __int8)v310;
              if ( *((_QWORD *)&v283 + 1) < 8ui64 )
                goto LABEL_135;
              goto LABEL_131;
            }
          }
        }
        v301 = 0;
        v273 = 0;
        if ( (v310 & 1) == 0 )
        {
          v113 = 7i64;
          v114 = 0i64;
          v115 = 0i64;
          v116 = 0i64;
          v75 = v90;
          goto LABEL_82;
        }
        v250 = 0;
        if ( (unsigned __int16)p_InMemoryOrderModuleList < 2u )
        {
          v109 = 7i64;
          v110 = 0i64;
          v111 = 0i64;
          v112 = 0i64;
          v75 = v90;
          goto LABEL_75;
        }
        v284 = 0i64;
        v285 = 0i64;
        v286 = 7i64;
        if ( (unsigned __int16)p_InMemoryOrderModuleList <= 0xFu )
        {
          v150 = v302;
          v285 = v302;
          p_InMemoryOrderModuleList = (LIST_ENTRY *)&v284;
          sub_7FF61F8716B0(&v284, 0i64);
          *((_WORD *)&v284 + v150) = 0;
          v75 = v90;
          if ( v286 < 8 )
            goto LABEL_74;
LABEL_73:
          p_InMemoryOrderModuleList = (LIST_ENTRY *)v284;
          goto LABEL_74;
        }
        p_InMemoryOrderModuleList = (LIST_ENTRY *)&v284;
        sub_7FF61F220190((unsigned int)&v284, v302, (_DWORD)v69, v302, 0);
        v75 = v90;
        if ( v286 >= 8 )
          goto LABEL_73;
LABEL_74:
        sub_7FF61F871010(p_InMemoryOrderModuleList, v305, v277);
        v111 = *((_QWORD *)&v284 + 1);
        v112 = v284;
        v110 = v285;
        v109 = v286;
LABEL_75:
        v292 = v112;
        v293 = v111;
        v294 = v110;
        v295 = v109;
        v296 = 1;
        sub_7FF61F24DE70(&v248, &v292);
        if ( v296 == 1 && v295 >= 8 )
        {
          v117 = v292;
          if ( 2 * v295 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v292 - 8 - *(_QWORD *)(v292 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v117 = *(_QWORD *)(v292 - 8);
          }
          sub_7FF61F55F4AC(v117);
        }
        v115 = *((_QWORD *)&v248 + 1);
        v116 = v248;
        v113 = *((_QWORD *)&v249 + 1);
        v114 = v249;
LABEL_82:
        v287 = v116;
        v288 = v115;
        v289 = v114;
        v290 = v113;
        v291 = 1;
        v118 = sub_7FF61F24DE70(&v271, &v287);
        if ( v291 == 1 )
        {
          v118 = v290;
          if ( v290 >= 8 )
          {
            v121 = v287;
            if ( 2 * v290 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v121 = *(_QWORD *)(v287 - 8);
            }
            v118 = sub_7FF61F55F4AC(v121);
          }
        }
        _AL = __CFSHR__((unsigned __int16)((unsigned __int16)p_InMemoryOrderModuleList ^ v118) >> 8, _CL)
            + ((unsigned __int8)p_InMemoryOrderModuleList ^ v118)
            - 96;
        __asm { rcl     al, cl }
        v249 = v272;
        v248 = v271;
        if ( !(_QWORD)v272 )
          goto LABEL_92;
        v124 = &v248;
        if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
          v124 = (__int128 *)v248;
        v125 = (char *)v124 + 2 * v249;
        LOWORD(v120) = 46;
        v126 = sub_7FF61F579240(v124, v125, v120);
        v127 = v126 != (_QWORD)v125;
        v128 = v126 - (_QWORD)v124;
        if ( v128 != -2 && v127 )
        {
          sub_7FF61F24E070(&v274, &v248, 0i64, v128 >> 1);
          if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
          {
            v146 = v248;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v249 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v146 = *(_QWORD *)(v248 - 8);
            }
            sub_7FF61F55F4AC(v146);
          }
        }
        else
        {
LABEL_92:
          v275 = v249;
          v274 = v248;
        }
        v251 = v274;
        v252 = v275;
        *(_QWORD *)&v275 = 0i64;
        *((_QWORD *)&v275 + 1) = 7i64;
        LOWORD(v274) = 0;
        v253 = 1;
        sub_7FF61F24DE70(&v299, &v251);
        if ( v253 == 1 )
        {
          if ( *((_QWORD *)&v252 + 1) >= 8ui64 )
          {
            v130 = v251;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v252 + 1) + 2) >= 0x1000 )
            {
              _RCX = v251 - 8 - *(_QWORD *)(v251 - 8);
              if ( _RCX >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              __asm { rcl     cx, 0A2h }
              v130 = *(_QWORD *)(v251 - 8);
            }
            sub_7FF61F55F4AC(v130);
          }
          *(_QWORD *)&v252 = 0i64;
          *((_QWORD *)&v252 + 1) = 7i64;
          LOWORD(v251) = 0;
        }
        if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
        {
          v133 = v274;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v275 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v274 - 8 - *(_QWORD *)(v274 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v133 = *(_QWORD *)(v274 - 8);
          }
          sub_7FF61F55F4AC(v133);
        }
        v249 = v300;
        v248 = v299;
        __asm { rcl     cl, 9Bh }
        v135 = *((_QWORD *)&v300 + 1);
        v136 = v299;
        v137 = &v248;
        if ( *((_QWORD *)&v300 + 1) >= 8ui64 )
          v137 = (__int128 *)v248;
        if ( !(_QWORD)v249 )
        {
          v4 = 0i64;
          v145 = *((_QWORD *)&v249 + 1) <= 7ui64;
LABEL_124:
          LOWORD(p_InMemoryOrderModuleList) = v311;
          goto LABEL_125;
        }
        v138 = 2 * v249;
        v139 = 0i64;
        do
        {
          *(_WORD *)((char *)v137 + v139) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v137 + v139));
          v139 += 2i64;
        }
        while ( v138 != v139 );
        v136 = v248;
        v135 = *((_QWORD *)&v249 + 1);
        if ( !(_QWORD)v249 )
        {
          v4 = 0i64;
          v145 = *((_QWORD *)&v249 + 1) <= 7ui64;
          v75 = v90;
          goto LABEL_124;
        }
        v69 = &v248;
        if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
          v69 = (__int128 *)v248;
        v140 = -1;
        v141 = 0i64;
        LOWORD(p_InMemoryOrderModuleList) = v311;
        do
        {
          v142 = *((unsigned __int16 *)v69 + v141);
          v143 = dword_7FF61F9944E4[(unsigned __int8)(v142 ^ v140)] ^ (v140 >> 8) ^ 0xFEA1C0DE;
          v144 = dword_7FF61F9944E4[(v142 >> 8) ^ (unsigned __int8)v143] ^ (v143 >> 8);
          v140 = v144 ^ 0xFEA1C0DE;
          ++v141;
        }
        while ( (_QWORD)v249 != v141 );
        if ( v144 != -555604858 )
        {
          v4 = 0i64;
          v75 = v90;
          v76 = v316;
          _BX = (unsigned __int8)v310;
          if ( *((_QWORD *)&v249 + 1) < 8ui64 )
            goto LABEL_130;
          goto LABEL_126;
        }
        v232 = v237;
        v231 = *(_OWORD *)&v236[32];
        v230 = *(_OWORD *)&v236[16];
        v229 = *(_OWORD *)v236;
        v308 = v312;
        v309 = v313;
        v233 = v242;
        v234 = v243;
        v235 = v244;
        LODWORD(v69) = *(_DWORD *)&v306[3];
        *(_DWORD *)&v307[3] = *(_DWORD *)&v306[3];
        *(_DWORD *)v307 = *(_DWORD *)v306;
        v4 = 1i64;
        v278 = v305;
        v314 = v311;
        *((_QWORD *)&v280 + 1) = v303;
        *(_QWORD *)&v280 = v298;
        *((_QWORD *)&v279 + 1) = v297;
        *(_QWORD *)&v279 = v72;
        v145 = *((_QWORD *)&v249 + 1) <= 7ui64;
        v75 = v90;
LABEL_125:
        v76 = v316;
        _BX = (unsigned __int8)v310;
        if ( v145 )
          goto LABEL_130;
LABEL_126:
        if ( (unsigned __int64)(2 * v135 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v136 - 8 - *(_QWORD *)(v136 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v136 = *(_QWORD *)(v136 - 8);
        }
        sub_7FF61F55F4AC(v136);
LABEL_130:
        v97 = *((_QWORD *)&v283 + 1);
        if ( *((_QWORD *)&v283 + 1) < 8ui64 )
          goto LABEL_135;
LABEL_131:
        v147 = v282;
        if ( (unsigned __int64)(2 * v97 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v147 = *(_QWORD *)(v282 - 8);
        }
        sub_7FF61F55F4AC(v147);
LABEL_135:
        if ( (_DWORD)v4 )
        {
          v75 = 0i64;
LABEL_146:
          if ( v228 )
            ((void (__fastcall *)(_QWORD))loc_7FF62029895E)(0i64);
          if ( !(_BYTE)v75 )
          {
            v270 = 1;
            v254 = v247;
            v255 = v279;
            v256 = v280;
            v257 = v229;
            v258 = v230;
            v259 = v231;
            v260 = v232;
            v261 = v314;
            v262 = v308;
            v263 = v309;
            v264 = v278;
            v265 = v233;
            v266 = v234;
            v267 = v235;
            v268 = _BX;
            *(_DWORD *)v269 = *(_DWORD *)v307;
            *(_DWORD *)&v269[3] = *(_DWORD *)&v307[3];
            sub_7FF61F871010(v207, &v254, 176i64);
            if ( v209[80] == 1
              && (v4 = v208) != 0
              && *(_WORD *)v208 == 23117
              && (v152 = *(int *)(v208 + 60), *(_DWORD *)(v208 + v152) == 17744)
              && ((v153 = v152 + v208, _ECX = *(unsigned __int16 *)(v153 + 24), v155 = _ECX <= 0x10B, _ECX == 267)
               || (v155 = _ECX <= 0x20B, _ECX == 523)) )
            {
              __asm { rcl     bx, cl }
              if ( v155 )
                LOBYTE(_BX) = (unsigned __int8)v209;
              __asm { rcl     bl, 35h }
              v158 = 16 * (unsigned int)((unsigned __int16)_ECX != 267);
              v159 = *(unsigned int *)(v158 + v153 + 120);
              if ( *(_DWORD *)(v158 + v153 + 120) )
              {
                v160 = (_QWORD *)*(unsigned int *)(v208 + v159 + 24);
                if ( *(_DWORD *)(v208 + v159 + 24) )
                {
                  v310 = v158 + v153 + 120;
                  v161 = v208 + *(unsigned int *)(v208 + v159 + 32);
                  v76 = 0i64;
                  while ( 1 )
                  {
                    v75 = (unsigned __int8 *)*(unsigned int *)(v161 + 4 * v76);
                    if ( *(_DWORD *)(v161 + 4 * v76) )
                    {
                      v75 += v4;
                      v188 = sub_7FF61F871C40(v75);
                      if ( v188 )
                      {
                        v190 = -1;
                        if ( v188 != 1 )
                        {
                          v191 = v188 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            v192 = dword_7FF61F9944E4[*v75 ^ (unsigned __int8)v190] ^ (v190 >> 8) ^ 0xFEA1C0DE;
                            _R8D = v75[1];
                            v194 = _R8D ^ (unsigned int)(unsigned __int8)v192;
                            __asm { rcl     r8b, 98h }
                            v189 = dword_7FF61F9944E4[v194] ^ (v192 >> 8);
                            v190 = v189 ^ 0xFEA1C0DE;
                            v75 += 2;
                            v191 -= 2i64;
                          }
                          while ( v191 );
                        }
                        if ( (v188 & 1) != 0 )
                          v189 = dword_7FF61F9944E4[*v75 ^ (unsigned __int8)v190] ^ (v190 >> 8);
                        if ( v189 == -1635806783 )
                          break;
                      }
                    }
                    if ( (_QWORD *)++v76 == v160 )
                      goto LABEL_206;
                  }
                  if ( (unsigned int)v160 <= (unsigned int)v76 )
                  {
LABEL_210:
                    v4 = 0i64;
                    goto LABEL_214;
                  }
                  v196 = *(unsigned int *)(v4
                                         + *(unsigned int *)(v4 + v159 + 28)
                                         + 4i64
                                         * *(unsigned __int16 *)(v4
                                                               + *(unsigned int *)(v4 + v159 + 36)
                                                               + 2i64 * (unsigned int)v76));
                  if ( (unsigned int)v196 >= (unsigned int)v159 )
                  {
                    if ( (unsigned int)v196 >= (int)v159 + *(_DWORD *)(v310 + 4) )
                      goto LABEL_213;
                    v254 = (void *)v4;
                    *(_QWORD *)&v255 = v310;
                    BYTE8(v255) = 0;
                    HIDWORD(v255) = v76;
                    sub_7FF61F24E4F0(v207, &v210, &v254);
                  }
                  else
                  {
                    if ( !(_DWORD)v196 )
                      goto LABEL_210;
LABEL_213:
                    v4 += v196;
LABEL_214:
                    v210 = (void (__fastcall ***)(void *, __int64))v4;
                    LOBYTE(v213) = 1;
                  }
LABEL_163:
                  v170 = v213;
                  v236[40] = v213;
                  if ( (_BYTE)v213 )
                  {
                    v171 = (unsigned __int64)v210;
                    if ( (v213 & 1) != 0 )
                      goto LABEL_183;
LABEL_172:
                    *(_QWORD *)v236 = &unk_7FF61F98AA68;
                    v175 = *(void (__fastcall *****)(_QWORD, __int64))&v236[8];
                    if ( *(_QWORD *)&v236[8] )
                    {
                      v176 = *(void (__fastcall *****)(_QWORD, __int64))&v236[16];
                      if ( *(_QWORD *)&v236[8] != *(_QWORD *)&v236[16] )
                      {
                        do
                        {
                          v177 = *v175;
                          if ( *v175 )
                          {
                            v178 = *v177;
                            LODWORD(v178) = (unsigned int)*v177;
                            (*v178)(v177, 1i64);
                          }
                          ++v175;
                        }
                        while ( v175 != v176 );
                        v175 = *(void (__fastcall *****)(_QWORD, __int64))&v236[8];
                      }
                      if ( *(_QWORD *)&v236[24] - (_QWORD)v175 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)((char *)(v175 - 1) - (char *)*(v175 - 1)) >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v175 = (void (__fastcall ****)(_QWORD, __int64))*(v175 - 1);
                      }
                      sub_7FF61F55F4AC(v175);
                    }
                  }
                  else
                  {
                    v172 = (__int64 *)v212;
                    v173 = (__int64 *)*((_QWORD *)&v211 + 1);
                    *(_OWORD *)&v236[8] = v211;
                    *(_OWORD *)&v236[24] = v212;
                    v171 = (unsigned __int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v236 = &unk_7FF61F98AF00;
                    v174 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v174 + 8) = 1;
                    *(_DWORD *)(v174 + 16) = 1273154644;
                    *(_WORD *)(v174 + 20) = 22;
                    *(_QWORD *)v174 = &unk_7FF61F98AA70;
                    v210 = (void (__fastcall ***)(void *, __int64))v174;
                    if ( v173 == v172 )
                    {
                      sub_7FF61F225570(&v236[8], v173, &v210);
                    }
                    else
                    {
                      v210 = 0i64;
                      *v173 = v174;
                      *(_QWORD *)&v236[16] += 8i64;
                    }
                    if ( v210 )
                      (**v210)(v210, 1i64);
                    v75 = *(unsigned __int8 **)&v236[24];
                    v4 = *(_QWORD *)&v236[8];
                    v76 = *(_QWORD *)&v236[16];
                    memset(&v236[8], 0, 32);
                    if ( (v236[40] & 1) == 0 )
                      goto LABEL_172;
                  }
LABEL_183:
                  if ( v170 )
                  {
                    if ( v171 )
                      qword_7FF61FA5C758 = v171 ^ 0x57B13D1AE8C91977i64;
                    v37 = ((__int64 (__fastcall *)(__int64, _QWORD, int *))v171)(*v276, 0i64, &v245);
                    goto LABEL_187;
                  }
LABEL_233:
                  if ( v4 != v76 )
                  {
                    v206 = (_QWORD *)v4;
                    do
                    {
                      if ( *v206 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v206)(*v206, 1i64);
                      ++v206;
                    }
                    while ( v206 != (_QWORD *)v76 );
                  }
                  if ( (unsigned __int64)&v75[-v4] >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v4 - 8 - *(_QWORD *)(v4 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v4 = *(_QWORD *)(v4 - 8);
                  }
                  sub_7FF61F55F4AC(v4);
                  __debugbreak();
                }
              }
LABEL_206:
              v195 = sub_7FF61F55F470(32i64);
              *(_BYTE *)(v195 + 8) = 32;
              *(_DWORD *)(v195 + 16) = 1780122670;
              *(_WORD *)(v195 + 20) = 66;
              *(_QWORD *)v195 = &unk_7FF61F98AEE0;
              BYTE8(v242) = 32;
              *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
              LOBYTE(v243) = 0;
              *((_QWORD *)&v243 + 1) = v195;
              v163 = sub_7FF61F24DD60(&v254, &v242);
            }
            else
            {
              v162 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v162 + 8) = 1;
              *(_DWORD *)(v162 + 16) = 1780122670;
              *(_WORD *)(v162 + 20) = 49;
              *(_QWORD *)v162 = &unk_7FF61F98AA70;
              BYTE8(v242) = 32;
              *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
              LOBYTE(v243) = 1;
              *((_QWORD *)&v243 + 1) = v162;
              v163 = sub_7FF61F24DD60(&v254, &v242);
            }
            v165 = v255;
            v166 = v256;
            _AX = v163 | 0xEF86;
            _CL = v164;
            __asm
            {
              rcl     cl, 7
              rcl     ax, cl
            }
            v256 = 0i64;
            __asm { rcr     al, 9Eh }
            v255 = 0i64;
            v211 = v165;
            v212 = v166;
            v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v213) = 0;
            v254 = &unk_7FF61F98AA68;
            *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v243 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v243 + 1))(*((_QWORD *)&v243 + 1), 1i64);
            goto LABEL_163;
          }
          v197 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v197 + 8) = 32;
          *(_DWORD *)(v197 + 16) = 1780122670;
          *(_WORD *)(v197 + 20) = 280;
          *(_QWORD *)v197 = &unk_7FF61F98AEE0;
          LOBYTE(v211) = 32;
          v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v211) = 0;
          *(_QWORD *)&v212 = v197;
          _RAX = sub_7FF61F24DD60(v236, &v210);
          v199 = *(__int64 **)&v236[24];
          LOWORD(_RAX) = (char)_RAX;
          v200 = *(_QWORD *)&v236[32];
          LODWORD(_RAX) = _RAX ^ (1 << _RAX);
          v201 = *(_QWORD *)&v236[8];
          v202 = *(__int64 **)&v236[16];
          __asm { rcl     ah, 94h }
          memset(&v236[8], 0, 32);
          *(_QWORD *)v236 = &unk_7FF61F98AA68;
          v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v212 )
            (**(void (__fastcall ***)(_QWORD, __int64))v212)(v212, 1i64);
          v270 = 0;
          *(_QWORD *)&v255 = v201;
          *((_QWORD *)&v255 + 1) = v202;
          *(_QWORD *)&v256 = v199;
          v254 = &unk_7FF61F98AF00;
          *((_QWORD *)&v256 + 1) = v200;
          v203 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v203 + 8) = 1;
          *(_DWORD *)(v203 + 16) = 1273154644;
          *(_WORD *)(v203 + 20) = 21;
          *(_QWORD *)v203 = &unk_7FF61F98AA70;
          *(_QWORD *)v236 = v203;
          if ( v202 == v199 )
          {
            sub_7FF61F225570(&v255, v202, v236);
          }
          else
          {
            *(_QWORD *)v236 = 0i64;
            *v202 = v203;
            *((_QWORD *)&v255 + 1) += 8i64;
          }
          if ( *(_QWORD *)v236 )
            (***(void (__fastcall ****)(_QWORD, __int64))v236)(*(_QWORD *)v236, 1i64);
          v75 = (unsigned __int8 *)v256;
          v4 = v255;
          LOWORD(v204) = v76;
          HIWORD(v204) = (unsigned __int16)v209;
          _R12 = _byteswap_ushort(v204 >> 15);
          __asm { rcr     r12w, 3Ah }
          v76 = *((_QWORD *)&v255 + 1);
          goto LABEL_233;
        }
        if ( (_BX & 1) != 0 )
        {
          v72 = (unsigned __int8 *)v303;
          v297 = *(v303 - 2);
          v298 = *(v303 - 1);
          v151 = (__int64 *)*v303;
          v237 = *(_OWORD *)(v303 + 7);
          *(_OWORD *)&v236[32] = *(_OWORD *)(v303 + 5);
          *(_OWORD *)&v236[16] = *(_OWORD *)(v303 + 3);
          *(_OWORD *)v236 = *(_OWORD *)(v303 + 1);
          LODWORD(p_InMemoryOrderModuleList) = *((unsigned __int16 *)v303 + 36);
          v313 = *((_WORD *)v303 + 39);
          v312 = *(_DWORD *)((char *)v303 + 74);
          v305 = v303[10];
          v243 = *(_OWORD *)(v303 + 13);
          v244 = *(_OWORD *)(v303 + 15);
          v242 = *(_OWORD *)(v303 + 11);
          v303 = v151;
          goto LABEL_30;
        }
      }
      if ( v72 == v75 )
        goto LABEL_144;
      v273 = 0;
      v250 = 0;
      if ( (unsigned __int16)p_InMemoryOrderModuleList < 2u )
      {
        v77 = 7i64;
        v78 = 0i64;
        v79 = 0i64;
        v80 = 0i64;
        goto LABEL_41;
      }
      v299 = 0i64;
      *(_QWORD *)&v300 = 0i64;
      *((_QWORD *)&v300 + 1) = 7i64;
      if ( (unsigned __int16)p_InMemoryOrderModuleList <= 0xFu )
      {
        v148 = v75;
        v149 = v302;
        *(_QWORD *)&v300 = v302;
        v4 = (__int64)&v299;
        sub_7FF61F8716B0(&v299, 0i64);
        *((_WORD *)&v299 + v149) = 0;
        v75 = v148;
        if ( *((_QWORD *)&v300 + 1) < 8ui64 )
          goto LABEL_40;
      }
      else
      {
        v4 = (__int64)&v299;
        sub_7FF61F220190((unsigned int)&v299, v302, (_DWORD)v69, v302, 0);
        if ( *((_QWORD *)&v300 + 1) < 8ui64 )
        {
LABEL_40:
          sub_7FF61F871010(v4, v305, v277);
          v79 = *((_QWORD *)&v299 + 1);
          v80 = v299;
          v77 = *((_QWORD *)&v300 + 1);
          v78 = v300;
LABEL_41:
          v292 = v80;
          v293 = v79;
          v294 = v78;
          v295 = v77;
          v296 = 1;
          sub_7FF61F24DE70(&v248, &v292);
          if ( v296 == 1 && v295 >= 8 )
          {
            v85 = v292;
            if ( 2 * v295 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v292 - 8 - *(_QWORD *)(v292 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v85 = *(_QWORD *)(v292 - 8);
            }
            sub_7FF61F55F4AC(v85);
          }
          v83 = *((_QWORD *)&v248 + 1);
          v84 = v248;
          v81 = *((_QWORD *)&v249 + 1);
          v82 = v249;
          goto LABEL_48;
        }
      }
      v4 = v299;
      goto LABEL_40;
    }
  }
  if ( !v9 )
  {
    v38 = -1160136243 * *(_DWORD *)off_7FF61FA4CE68(0xC96DA617488CFFDDui64, 0x69D37B0ACD9E389Bi64, v236);
    v39 = *(_DWORD *)off_7FF61FA4CE60(0x88C094009F784AA0ui64, 0xE9FF0B769BA82449ui64, v236);
    v40 = (_DWORD *)off_7FF61FA4CE68(0x4ED7D133DEF3E1E9i64, 0xEAB7351A1E4C15B7ui64, v236);
    v41 = v38 + 856247791;
    _BitScanForward64(&_R9, v42);
    _ECX = 32 * (v41 / 0x1F);
    LOBYTE(_R9) = 2 * _R9;
    __asm { rcr     r9w, cl }
    LOBYTE(_R9) = (v41 % 0x1F) ^ 0x1F;
    _R14 = 0;
    LOBYTE(_ECX) = ((v41 % 0x1F + 1) & _R9) - 1;
    LODWORD(v40) = 1027421793 * *v40;
    __asm
    {
      rcr     r14b, 97h
      rcr     r14b, cl
    }
    LOBYTE(_ECX) = v41 % 0x1F + 1;
    __asm { rcr     r14b, cl }
    v48 = (_DWORD)v40 << _ECX;
    BYTE1(_ECX) = (unsigned __int16)(v41 % 0x1F) >> 8;
    LOBYTE(_ECX) = (v41 % 0x1F) ^ 0x1E;
    __asm { rcr     cx, cl }
    v49 = (0x3E2D0E0Cu >> (v41 % 0x1F)) | (2086280217 << _R9);
    v50 = v49
        + ((v36 + (((unsigned int)(1716020599 * v39) >> (v41 % 0x1F + 1)) | ((1716020599 * v39) << _R9))) ^ (v48 | ((unsigned int)v40 >> _R9)));
    v51 = 101i64;
    if ( (unsigned int)v49 % 0xA != 9 )
      v51 = (unsigned int)v49 % 0xA + 102;
    v52 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v51](
            v50,
            v49,
            &v210);
    v53 = (_DWORD *)off_7FF61FA4CE60(0x4EC494009F1A4A90i64, 0xFF510B1694D96451ui64, v236);
    v54 = -1765783793 * *v53 - v41;
    v55 = v54 ^ v52;
    _R8 = v41;
    __asm { rcl     r8b, 0BCh }
    v57 = (-1765783793 * *v53 - v41) % 0xA;
    v58 = 101i64;
    if ( v57 != 9 )
      v58 = v57 + 102;
    _RCX = (unsigned int)qword_7FF61FA4C638[v58](v55, v54, v236) | 0x100000000i64;
    g_SSN_NtUserGetClassName_ACTIVE = _RCX;
  }
  v4 = *v276;
  v59 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v60 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v60 )
    {
      v63 = (unsigned int)v60;
      v64 = (unsigned int)v60
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v60 - 1 >= (unsigned int)v64 )
      {
        v61 = -(int)v60 % (unsigned int)v60;
        if ( v61 > (unsigned int)v64 )
        {
          v65 = -(int)v60 % (unsigned int)v60;
          do
            v64 = v63 * (unsigned int)Exens_MT19937_NextUInt32(v59);
          while ( v65 > (unsigned int)v64 );
        }
      }
      _RCX = HIDWORD(v64);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    _BX = (unsigned __int16)v59 | (1 << (v61 & 0xF));
    __asm { rcl     bh, cl }
    v62 = (__int64 (__fastcall **)(__int64, _QWORD, int *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v62 = (__int64 (__fastcall **)(__int64, _QWORD, int *))g_SyscallGadgetPool_VecBegin;
  }
  v37 = (*v62)(_RCX, 0i64, &v245);
LABEL_187:
  _RCX = v304;
  v180 = v37;
  v181 = v304[2];
  v182 = v180 - v181;
  if ( v180 <= v181 )
  {
    v304[2] = v180;
    v184 = _RCX;
    if ( _RCX[3] >= 8ui64 )
      v184 = (_QWORD *)*_RCX;
    goto LABEL_195;
  }
  v183 = v304[3];
  if ( v183 - v181 >= v182 )
  {
    v304[2] = v180;
    _DI = ~(_BYTE)v4;
    __asm { rcl     dil, cl }
    v184 = _RCX;
    if ( v183 >= 8 )
      v184 = (_QWORD *)*_RCX;
    sub_7FF61F8716B0((char *)v184 + 2 * v181, 0i64);
LABEL_195:
    *((_WORD *)v184 + v180) = 0;
    return v304;
  }
  sub_7FF61F220190((_DWORD)v304, v180 - v181, v182, v180 - v181, 0);
  return v304;
}
