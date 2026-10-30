// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Thread_NtResumeThread_0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // sp
  __int64 v7; // rbx
  int v9; // edi
  unsigned int v10; // eax
  unsigned __int16 v12; // r10
  unsigned int v19; // r15d
  unsigned int v22; // edi
  __int16 v23; // ax
  unsigned int v25; // edx
  unsigned int v26; // eax
  int v27; // r14d
  int *v28; // rax
  char v29; // cl
  unsigned int v31; // r14d
  unsigned int v33; // ebx
  unsigned int v34; // eax
  int v35; // edi
  int v39; // eax
  unsigned int v41; // edi
  int v42; // eax
  unsigned int v43; // eax
  char v44; // cl
  unsigned int v46; // ebx
  int v49; // esi
  char v51; // cl
  __int16 v52; // r8
  char v54; // cl
  int v55; // edx
  unsigned int v58; // r9d
  int v59; // edx
  __int64 v60; // rdx
  unsigned int v61; // r9d
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rdx
  unsigned int v65; // eax
  __int64 v66; // r9
  unsigned int *v68; // rbx
  unsigned __int64 v69; // r15
  __int64 (__fastcall **v70)(__int64, int *); // rax
  unsigned __int64 v71; // rcx
  unsigned int v72; // r15d
  PPEB_LDR_DATA Ldr; // rdi
  __int64 p_InMemoryOrderModuleList; // rsi
  __int64 v76; // rbx
  __int128 *v77; // r8
  __int16 v78; // r11
  unsigned int v79; // et0
  __int64 v80; // rsi
  unsigned __int64 v81; // r10
  unsigned __int8 *v82; // rdi
  __int64 v83; // r9
  __int128 v85; // rt0
  char v87; // r15
  unsigned __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  unsigned __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // r8
  __int128 *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int128 *v100; // r14
  __int128 *v101; // r12
  __int128 *v102; // rbx
  unsigned __int64 v104; // rax
  __int128 *v105; // rdx
  __int64 v106; // r9
  unsigned int v107; // r10d
  unsigned int v109; // r8d
  unsigned int v110; // r10d
  __int128 *v114; // rbx
  unsigned __int64 v115; // rax
  __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // r8
  unsigned __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // r8
  __int64 v125; // rcx
  __int128 *v126; // rbx
  __int64 v127; // rax
  bool v128; // zf
  __int64 v129; // rax
  __int64 v130; // rcx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v134; // rcx
  __int128 *v135; // r12
  __int64 v136; // rbx
  __int64 v137; // r14
  unsigned int v140; // r9d
  __int64 v141; // r10
  unsigned int v142; // r11d
  unsigned int v143; // r9d
  int v144; // r11d
  __int64 v148; // rcx
  __int64 v149; // r14
  __int64 v150; // rax
  __int64 v152; // rsi
  __int64 v153; // rax
  __int64 v154; // rax
  int v155; // ecx
  __int64 v156; // rcx
  __int64 v157; // r15
  __int64 v158; // rax
  __int128 v159; // xmm0
  __int128 v160; // xmm1
  char v162; // r15
  __int64 *v163; // rbx
  __int64 *v164; // rdi
  __int64 v165; // rax
  _QWORD *v167; // r14
  _QWORD *v168; // r13
  int v169; // esi
  __int64 v170; // rax
  __int64 v171; // rax
  __int128 v172; // xmm0
  __int64 result; // rax
  __int64 v178; // rax
  int v179; // r8d
  unsigned __int64 v180; // rdx
  __int64 v184; // rax
  __int64 v185; // rax
  void (__fastcall ***v186)(void *, __int64); // rsi
  __int64 v187; // rax
  __int64 *v188; // rdi
  __int64 v189; // rcx
  __int128 v191; // rt0
  __int64 v194; // r14
  __int64 *v195; // rsi
  __int64 v196; // rax
  _QWORD *v200; // rsi
  _BYTE v201[64]; // [rsp+8h] [rbp-840h] BYREF
  __int64 v202; // [rsp+48h] [rbp-800h]
  char v203[88]; // [rsp+60h] [rbp-7E8h] BYREF
  void (__fastcall ***v204)(void *, __int64); // [rsp+B8h] [rbp-790h] BYREF
  __int128 v205; // [rsp+C0h] [rbp-788h]
  __int128 v206; // [rsp+D0h] [rbp-778h]
  __int128 v207; // [rsp+E0h] [rbp-768h]
  __int128 v208; // [rsp+F0h] [rbp-758h]
  __int128 v209; // [rsp+100h] [rbp-748h]
  __int128 v210; // [rsp+110h] [rbp-738h]
  unsigned __int16 v211; // [rsp+120h] [rbp-728h]
  int v212; // [rsp+122h] [rbp-726h]
  __int16 v213; // [rsp+126h] [rbp-722h]
  __int64 v214; // [rsp+128h] [rbp-720h]
  __int128 v215; // [rsp+130h] [rbp-718h]
  __int128 v216; // [rsp+140h] [rbp-708h]
  __int128 v217; // [rsp+150h] [rbp-6F8h]
  char v218; // [rsp+160h] [rbp-6E8h]
  _DWORD v219[3]; // [rsp+161h] [rbp-6E7h]
  __int64 v220; // [rsp+170h] [rbp-6D8h]
  unsigned __int8 v221; // [rsp+210h] [rbp-638h]
  int v222; // [rsp+218h] [rbp-630h]
  __int128 v223; // [rsp+220h] [rbp-628h]
  __int128 v224; // [rsp+230h] [rbp-618h]
  __int128 v225; // [rsp+240h] [rbp-608h]
  __int128 v226; // [rsp+250h] [rbp-5F8h]
  __int128 v227; // [rsp+260h] [rbp-5E8h]
  __int128 v228; // [rsp+270h] [rbp-5D8h]
  __int128 v229; // [rsp+280h] [rbp-5C8h]
  __int128 v230; // [rsp+290h] [rbp-5B8h] BYREF
  __int128 v231; // [rsp+2A0h] [rbp-5A8h]
  __int128 v232; // [rsp+2B0h] [rbp-598h]
  _OWORD v233[3]; // [rsp+330h] [rbp-518h] BYREF
  __int128 v234; // [rsp+360h] [rbp-4E8h]
  char v235; // [rsp+3D8h] [rbp-470h]
  __int64 v236; // [rsp+3E8h] [rbp-460h]
  _BYTE v237[160]; // [rsp+3F0h] [rbp-458h] BYREF
  int v238; // [rsp+490h] [rbp-3B8h] BYREF
  void (__fastcall ***v239)(void *, __int64); // [rsp+498h] [rbp-3B0h]
  __int128 v240; // [rsp+4A0h] [rbp-3A8h] BYREF
  __int128 v241; // [rsp+4B0h] [rbp-398h]
  char v242; // [rsp+4C0h] [rbp-388h]
  __int128 v243; // [rsp+540h] [rbp-308h] BYREF
  __int128 v244; // [rsp+550h] [rbp-2F8h]
  char v245; // [rsp+560h] [rbp-2E8h]
  void *v246; // [rsp+570h] [rbp-2D8h] BYREF
  __int128 v247; // [rsp+578h] [rbp-2D0h] BYREF
  __int128 v248; // [rsp+588h] [rbp-2C0h]
  __int128 v249; // [rsp+598h] [rbp-2B0h]
  __int128 v250; // [rsp+5A8h] [rbp-2A0h]
  __int128 v251; // [rsp+5B8h] [rbp-290h]
  __int128 v252; // [rsp+5C8h] [rbp-280h]
  __int16 v253; // [rsp+5D8h] [rbp-270h]
  int v254; // [rsp+5DAh] [rbp-26Eh]
  __int16 v255; // [rsp+5DEh] [rbp-26Ah]
  __int64 v256; // [rsp+5E0h] [rbp-268h]
  __int128 v257; // [rsp+5E8h] [rbp-260h]
  __int128 v258; // [rsp+5F8h] [rbp-250h]
  __int128 v259; // [rsp+608h] [rbp-240h]
  char v260; // [rsp+618h] [rbp-230h]
  char v261[7]; // [rsp+619h] [rbp-22Fh]
  char v262; // [rsp+620h] [rbp-228h]
  __int128 v263; // [rsp+628h] [rbp-220h] BYREF
  __int128 v264; // [rsp+638h] [rbp-210h]
  char v265; // [rsp+648h] [rbp-200h]
  __int128 v266; // [rsp+650h] [rbp-1F8h] BYREF
  __int128 v267; // [rsp+660h] [rbp-1E8h]
  __int64 v268; // [rsp+678h] [rbp-1D0h]
  __int64 v269; // [rsp+680h] [rbp-1C8h]
  __int128 v270; // [rsp+688h] [rbp-1C0h]
  __int128 v271; // [rsp+698h] [rbp-1B0h]
  __int64 v272; // [rsp+6A8h] [rbp-1A0h]
  __int128 v273; // [rsp+6B0h] [rbp-198h] BYREF
  __int64 v274; // [rsp+6C0h] [rbp-188h]
  unsigned __int64 v275; // [rsp+6C8h] [rbp-180h]
  __int128 v276; // [rsp+6D0h] [rbp-178h] BYREF
  __int128 v277; // [rsp+6E0h] [rbp-168h]
  __int64 v278; // [rsp+6F8h] [rbp-150h] BYREF
  __int64 v279; // [rsp+700h] [rbp-148h]
  __int64 v280; // [rsp+708h] [rbp-140h]
  unsigned __int64 v281; // [rsp+710h] [rbp-138h]
  char v282; // [rsp+718h] [rbp-130h]
  __int64 v283; // [rsp+720h] [rbp-128h] BYREF
  __int64 v284; // [rsp+728h] [rbp-120h]
  __int64 v285; // [rsp+730h] [rbp-118h]
  unsigned __int64 v286; // [rsp+738h] [rbp-110h]
  char v287; // [rsp+740h] [rbp-108h]
  __int64 v288; // [rsp+748h] [rbp-100h]
  __int64 v289; // [rsp+750h] [rbp-F8h]
  __int64 v290; // [rsp+758h] [rbp-F0h]
  __int128 v291; // [rsp+760h] [rbp-E8h] BYREF
  __int128 v292; // [rsp+770h] [rbp-D8h]
  char v293; // [rsp+780h] [rbp-C8h]
  __int64 v294; // [rsp+790h] [rbp-B8h]
  __int64 v295; // [rsp+798h] [rbp-B0h]
  __int64 v296; // [rsp+7A0h] [rbp-A8h]
  _DWORD v297[2]; // [rsp+7A8h] [rbp-A0h]
  _DWORD v298[2]; // [rsp+7B0h] [rbp-98h]
  __int64 v299; // [rsp+7B8h] [rbp-90h]
  int v300; // [rsp+7C4h] [rbp-84h]
  __int16 v301; // [rsp+7C8h] [rbp-80h]
  int v302; // [rsp+7CCh] [rbp-7Ch] BYREF
  __int64 v303; // [rsp+7D0h] [rbp-78h]
  int v304; // [rsp+7DCh] [rbp-6Ch]
  __int16 v305; // [rsp+7E0h] [rbp-68h]
  __int16 v306; // [rsp+7E4h] [rbp-64h]
  char v307; // [rsp+7E6h] [rbp-62h]
  unsigned __int8 v308; // [rsp+7E7h] [rbp-61h]
  __int64 v309; // [rsp+7E8h] [rbp-60h]
  __int64 v310; // [rsp+808h] [rbp-40h]

  v310 = v2;
  _RBX = v2 | (1i64 << v4);
  __asm { rcl     bl, 0Ch }
  v309 = -2i64;
  v7 = a1;
  v302 = 0;
  LOBYTE(_RSI) = BYTE4(g_SSN_NtResumeThread_ACTIVE);
  if ( BYTE4(g_SSN_NtResumeThread_ACTIVE) == 1 )
  {
    v288 = a1;
    v9 = g_SSN_NtResumeThread_ACTIVE;
    v10 = -2063775791 * *(_DWORD *)off_7FF61FA4CE68(0x6E042D3BDBEDAD5Fi64, 0x36B717FAB804CE87i64, v233);
    _R12 = 3298167441i64;
    _BitScanForward(&_R15, v12);
    __asm
    {
      rcr     r12, cl
      rcr     r15w, 2
    }
    _R8 ^= 0xA0u;
    _CL = -31 * (v10 / 0x1F);
    __asm { rcl     r8b, cl }
    v19 = (0x4D0F241Du >> (v10 % 0x1F)) | (-1709291461 << ~(v10 % 0x1F));
    _R8 = _byteswap_ulong(a2 ^ (unsigned __int16)a2);
    _RCX = v9 ^ (620886205 - v19);
    v22 = 1816225933 - v19;
    v23 = -13107 * (26765 - ((0x4D0F241Du >> (v10 % 0x1F)) | (18491 << ~(v10 % 0x1F))));
    if ( is_mul_ok(1816225933 - v19, 0xCCCCCCCDui64) )
      _R8 = v23;
    __asm { rcr     r8b, cl }
    v25 = (1816225933 - v19) % 0xA;
    v26 = v25 - 7;
    if ( v25 < 7 )
      v26 = v25 + 3;
    _R12 = (__int64)&unk_7FF61FA4CAD8;
    v27 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v26 + 101))(_RCX, v22, v233);
    v28 = (int *)off_7FF61FA4CE88(0xA1E514881ECA5341ui64, 0x69570F0ACD5C12ABi64, v233);
    _CL = v29 - (((unsigned __int64)(342125309i64 * *v28) >> 32 != 0) + 4);
    v31 = v27 - v22;
    __asm { rcl     cl, cl }
    v33 = 342125309 * *v28 - v19;
    v34 = v33 % 0xA - 7;
    if ( v33 % 0xA < 7 )
      v34 = v33 % 0xA + 3;
    v35 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v34 + 101))(v31, v33, v233);
    _DX = (char)_RSI;
    _ECX = ((138547333 * (unsigned __int64)v19) >> 32)
         + ((unsigned int)(v19 - ((138547333 * (unsigned __int64)v19) >> 32)) >> 1);
    __asm { rcr     dx, cl }
    _RCX = v19 % 0x1F;
    HIBYTE(_DX) = 0;
    v39 = -1612936090 << _RCX;
    LOBYTE(_RCX) = ~(_BYTE)_RCX;
    __asm { rcr     dh, cl }
    v41 = (v33 ^ v35) - (v39 | (0x4FEE4633u >> _RCX));
    v7 = v288;
    if ( !v41 )
      goto LABEL_9;
  }
  else
  {
    v41 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 1799858063);
    if ( !v41 )
    {
LABEL_9:
      if ( qword_7FF61FA5BA90 )
      {
        LOBYTE(_RSI) = qword_7FF61FA5BA90 ^ 0x77;
        v42 = ((__int64 (__fastcall *)(_QWORD, int *))(qword_7FF61FA5BA90 ^ 0x57B13D1AE8C91977i64))(
                *(_QWORD *)(v7 + 8),
                &v302);
        goto LABEL_185;
      }
      v288 = v7;
      Ldr = NtCurrentPeb()->Ldr;
      p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
      _R14 = Ldr->InMemoryOrderModuleList.Flink;
      v76 = (__int64)&v230;
      sub_7FF61F871010(&v230, &_R14[-1], 152i64);
      Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
      sub_7FF61F871010(&v240, Ldr, 152i64);
      *((_QWORD *)&v233[0] + 1) = _R14;
      sub_7FF61F871010(&v233[1], &v230, 152i64);
      v235 = 1;
      v236 = p_InMemoryOrderModuleList;
      sub_7FF61F871010(v237, &v240, 152i64);
      v237[152] = 1;
      v238 = 0;
      sub_7FF6202B85DD(0i64, &v238, 0i64);
      v299 = a2;
      sub_7FF61F871010(&v204, v233, 352i64);
      HIWORD(v79) = (_WORD)_R14;
      LOWORD(v79) = v78;
      LOWORD(_R14) = v79 >> 7;
      v222 = v238;
      v239 = v204;
      v289 = *((_QWORD *)&v205 + 1);
      v80 = v205;
      LOBYTE(_R14) = (unsigned __int8)v203 & (unsigned __int8)_R14;
      LOBYTE(_R14) = _byteswap_ulong((unsigned int)_R14);
      v295 = *((_QWORD *)&v206 + 1);
      v290 = v206;
      v233[0] = v207;
      v233[1] = v208;
      BYTE1(_R14) = BYTE1(v205) & BYTE1(Ldr);
      v233[2] = v209;
      LOBYTE(_R14) = (v205 & ((_BYTE)Ldr + (_BYTE)_R14)) + BYTE8(v206) - 1;
      LOWORD(_R14) = (_WORD)_R14 - v81;
      v234 = v210;
      v82 = (unsigned __int8 *)v211;
      *(_QWORD *)&v85 = _R12 + 1;
      *((_QWORD *)&v85 + 1) = v83;
      _R12 = v85 >> 35;
      v304 = v212;
      _BitScanReverse64(&_RCX, v81);
      v305 = v213;
      LOBYTE(_R12) = _RCX ^ _R12;
      __asm { rcr     r12w, 0ACh }
      LOBYTE(_R14) = (_BYTE)_R14 + __CFSHL__(BYTE1(_RCX) - 27, -68) + (_BYTE)_R14;
      v296 = v214;
      LOBYTE(_RCX) = _RCX - 52;
      LOWORD(_R14) = (_WORD)_R14 << _RCX;
      v232 = v217;
      v231 = v216;
      v230 = v215;
      LOBYTE(_RCX) = -(char)_RCX;
      v87 = v218;
      __asm { rcr     r14b, cl }
      *(_DWORD *)((char *)v297 + 3) = *(_DWORD *)((char *)v219 + 3);
      v297[0] = v219[0];
      _R14 = v220;
      _R12 = v221;
      v308 = v221;
      v303 = v220;
LABEL_30:
      v307 = _R12 & (v80 != _R14);
      v268 = (unsigned __int16)v82;
      v294 = (unsigned __int16)v82 >> 1;
      v272 = (unsigned __int16)v82 & 0xFFFE;
      while ( 1 )
      {
        if ( (v87 & 1) != 0 )
        {
          if ( v80 == _R14 )
            goto LABEL_144;
          v265 = 0;
          v242 = 0;
          if ( (unsigned __int16)v82 >= 2u )
          {
            v291 = 0i64;
            *(_QWORD *)&v292 = 0i64;
            *((_QWORD *)&v292 + 1) = 7i64;
            if ( (unsigned __int16)v82 <= 0xFu )
            {
              _R12 = v294;
              *(_QWORD *)&v292 = v294;
              sub_7FF61F8716B0(&v291, 0i64);
              *((_WORD *)&v291 + _R12) = 0;
            }
            else
            {
              sub_7FF61F220190((unsigned int)&v291, v294, (_DWORD)v77, v294, 0);
            }
            v97 = &v291;
            if ( *((_QWORD *)&v292 + 1) >= 8ui64 )
              v97 = (__int128 *)v291;
            sub_7FF61F871010(v97, v296, v268);
            v91 = *((_QWORD *)&v291 + 1);
            v92 = v291;
            v89 = *((_QWORD *)&v292 + 1);
            v90 = v292;
          }
          else
          {
            v89 = 7i64;
            v90 = 0i64;
            v91 = 0i64;
            v92 = 0i64;
          }
          v283 = v92;
          v284 = v91;
          v285 = v90;
          v286 = v89;
          v287 = 1;
          sub_7FF61F24DE70(&v240, &v283);
          if ( v287 == 1 && v286 >= 8 )
          {
            v98 = v283;
            if ( 2 * v286 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v283 - 8 - *(_QWORD *)(v283 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v98 = *(_QWORD *)(v283 - 8);
            }
            sub_7FF61F55F4AC(v98);
          }
          v96 = v240;
          __rdtsc();
          v95 = *((_QWORD *)&v240 + 1);
          v93 = *((_QWORD *)&v241 + 1);
          v94 = v241;
        }
        else
        {
          if ( !v307 )
          {
LABEL_144:
            _SI = 1;
            goto LABEL_146;
          }
          v265 = 0;
          v93 = 7i64;
          v94 = 0i64;
          v95 = 0i64;
          v96 = 0i64;
        }
        v278 = v96;
        v279 = v95;
        v280 = v94;
        v281 = v93;
        v282 = 1;
        sub_7FF61F24DE70(&v263, &v278);
        if ( v282 == 1 && v281 >= 8 )
        {
          v99 = v278;
          if ( 2 * v281 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v278 - 8 - *(_QWORD *)(v278 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v99 = *(_QWORD *)(v278 - 8);
          }
          sub_7FF61F55F4AC(v99);
        }
        v277 = v264;
        v276 = v263;
        v100 = &v276;
        if ( *((_QWORD *)&v264 + 1) >= 8ui64 )
          v100 = (__int128 *)v276;
        if ( (_QWORD)v264 )
        {
          v101 = (__int128 *)((char *)v100 + 2 * v264);
          v102 = v100;
          do
          {
            *(_WORD *)v102 = sub_7FF61F842EE4(*(unsigned __int16 *)v100);
            v100 = (__int128 *)((char *)v100 + 2);
            v102 = (__int128 *)((char *)v102 + 2);
          }
          while ( v100 != v101 );
          _CL = v277;
          _R12 = v308;
          if ( (_QWORD)v277 )
          {
            v104 = *((_QWORD *)&v277 + 1);
            v105 = &v276;
            if ( *((_QWORD *)&v277 + 1) >= 8ui64 )
              v105 = (__int128 *)v276;
            LODWORD(v77) = -1;
            v106 = 0i64;
            do
            {
              v107 = *((unsigned __int16 *)v105 + v106);
              _R11 = (unsigned __int8)(v107 ^ (unsigned __int8)v77);
              v109 = dword_7FF61F98AAC8[_R11] ^ ((unsigned int)v77 >> 8);
              LODWORD(_R11) = (unsigned __int8)((_BYTE)v102 + _R11) ^ (1 << v109);
              __asm
              {
                rcr     r11b, cl
                rcl     r11w, cl
              }
              v110 = dword_7FF61F98AAC8[(v107 >> 8) ^ (unsigned __int8)v109 ^ 0xDE] ^ ((v109 ^ 0xFEA1C0DE) >> 8);
              LODWORD(v77) = v110 ^ 0xFEA1C0DE;
              ++v106;
            }
            while ( (_QWORD)v277 != v106 );
            if ( v110 == 656884054 )
            {
              LOWORD(v104) = WORD4(v277);
              v226 = v234;
              v225 = v233[2];
              v224 = v233[1];
              v223 = v233[0];
              v300 = v304;
              v301 = v305;
              v227 = v230;
              v228 = v231;
              v229 = v232;
              *(_DWORD *)((char *)v298 + 3) = *(_DWORD *)((char *)v297 + 3);
              v298[0] = v297[0];
              v76 = 1i64;
              *(_QWORD *)&v270 = v80;
              _R14 = (int)dword_7FF61F98AAC8;
              _CL = v289;
              LOBYTE(_R14) = 0;
              __asm { rcr     r14, cl }
              *((_QWORD *)&v270 + 1) = v289;
              *(_QWORD *)&v271 = v290;
              *((_QWORD *)&v271 + 1) = v295;
              v306 = (__int16)v82;
              v269 = v296;
              _R14 = v303;
              if ( v104 < 8 )
                goto LABEL_139;
              goto LABEL_135;
            }
          }
        }
        v293 = 0;
        v265 = 0;
        if ( (v87 & 1) == 0 )
        {
          v119 = 7i64;
          v120 = 0i64;
          v121 = 0i64;
          v122 = 0i64;
          _R14 = v303;
          goto LABEL_84;
        }
        v242 = 0;
        v114 = &v273;
        if ( (unsigned __int16)v82 < 2u )
        {
          v115 = 7i64;
          v116 = 0i64;
          v117 = 0i64;
          v118 = 0i64;
          _R14 = v303;
          goto LABEL_77;
        }
        v273 = 0i64;
        v274 = 0i64;
        v275 = 7i64;
        if ( (unsigned __int16)v82 <= 0xFu )
          break;
        sub_7FF61F220190((unsigned int)&v273, v294, (_DWORD)v77, v294, 0);
        _R14 = v303;
        if ( v275 >= 8 )
          goto LABEL_75;
LABEL_76:
        sub_7FF61F871010(v114, v296, v268);
        v117 = *((_QWORD *)&v273 + 1);
        v118 = v273;
        v116 = v274;
        v115 = v275;
LABEL_77:
        v283 = v118;
        v284 = v117;
        v285 = v116;
        v286 = v115;
        v287 = 1;
        sub_7FF61F24DE70(&v240, &v283);
        if ( v287 == 1 && v286 >= 8 )
        {
          v123 = v283;
          if ( 2 * v286 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v283 - 8 - *(_QWORD *)(v283 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v123 = *(_QWORD *)(v283 - 8);
          }
          sub_7FF61F55F4AC(v123);
        }
        v121 = *((_QWORD *)&v240 + 1);
        v122 = v240;
        v119 = *((_QWORD *)&v241 + 1);
        v120 = v241;
LABEL_84:
        v278 = v122;
        v279 = v121;
        v280 = v120;
        v281 = v119;
        v282 = 1;
        sub_7FF61F24DE70(&v263, &v278);
        if ( v282 == 1 && v281 >= 8 )
        {
          v125 = v278;
          if ( 2 * v281 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v278 - 8 - *(_QWORD *)(v278 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v125 = *(_QWORD *)(v278 - 8);
          }
          sub_7FF61F55F4AC(v125);
        }
        v241 = v264;
        v240 = v263;
        if ( !(_QWORD)v264 )
          goto LABEL_94;
        v126 = &v240;
        if ( *((_QWORD *)&v241 + 1) >= 8ui64 )
          v126 = (__int128 *)v240;
        _R12 = (__int64)v126 + 2 * v264;
        LOWORD(v124) = 46;
        v127 = sub_7FF61F579240(v126, _R12, v124);
        v128 = v127 == _R12;
        v129 = v127 - (_QWORD)v126;
        if ( v129 != -2 && !v128 )
        {
          sub_7FF61F24E070(&v266, &v240, 0i64, v129 >> 1);
          if ( *((_QWORD *)&v241 + 1) >= 8ui64 )
          {
            _RCX = v240;
            __asm { rcr     dx, cl }
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v241 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v240 - 8 - *(_QWORD *)(v240 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              _RCX = *(_QWORD *)(v240 - 8);
            }
            sub_7FF61F55F4AC(_RCX);
          }
        }
        else
        {
LABEL_94:
          v267 = v241;
          v266 = v240;
        }
        v243 = v266;
        v244 = v267;
        *(_QWORD *)&v267 = 0i64;
        *((_QWORD *)&v267 + 1) = 7i64;
        LOWORD(v266) = 0;
        v245 = 1;
        sub_7FF61F24DE70(&v291, &v243);
        if ( v245 == 1 )
        {
          if ( *((_QWORD *)&v244 + 1) >= 8ui64 )
          {
            v130 = v243;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v244 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v243 - 8 - *(_QWORD *)(v243 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v130 = *(_QWORD *)(v243 - 8);
            }
            sub_7FF61F55F4AC(v130);
          }
          *(_QWORD *)&v244 = 0i64;
          *((_QWORD *)&v244 + 1) = 7i64;
          LOWORD(v243) = 0;
        }
        if ( *((_QWORD *)&v267 + 1) >= 8ui64 )
        {
          v131 = v266;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v267 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v266 - 8 - *(_QWORD *)(v266 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v131 = *(_QWORD *)(v266 - 8);
          }
          sub_7FF61F55F4AC(v131);
        }
        v241 = v292;
        v240 = v291;
        v132 = *((_QWORD *)&v292 + 1);
        __asm { rcr     r12w, 0A8h }
        v134 = v291;
        v135 = &v240;
        if ( *((_QWORD *)&v292 + 1) >= 8ui64 )
          v135 = (__int128 *)v240;
        if ( (_QWORD)v292 )
        {
          v136 = 2 * v292;
          v137 = 0i64;
          do
          {
            _AX = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v135 + v137));
            *(_WORD *)((char *)v135 + v137) = _AX;
            v137 += 2i64;
          }
          while ( v136 != v137 );
          v134 = v240;
          __asm { rcr     ax, 9Fh }
          v132 = *((_QWORD *)&v241 + 1);
          _R14 = v303;
          _R12 = v308;
          if ( !(_QWORD)v241 )
          {
            v76 = 0i64;
LABEL_127:
            if ( *((_QWORD *)&v241 + 1) <= 7ui64 )
              goto LABEL_134;
            goto LABEL_130;
          }
          v77 = &v240;
          if ( *((_QWORD *)&v241 + 1) >= 8ui64 )
            v77 = (__int128 *)v240;
          v140 = -1;
          v141 = 0i64;
          do
          {
            v142 = *((unsigned __int16 *)v77 + v141);
            v143 = dword_7FF61F98AAC8[(unsigned __int8)(v142 ^ v140)] ^ (v140 >> 8) ^ 0xFEA1C0DE;
            v144 = dword_7FF61F98AAC8[(v142 >> 8) ^ (unsigned __int8)v143] ^ (v143 >> 8);
            v140 = v144 ^ 0xFEA1C0DE;
            ++v141;
          }
          while ( (_QWORD)v241 != v141 );
          if ( v144 == 656884054 )
          {
            v226 = v234;
            v225 = v233[2];
            v224 = v233[1];
            v223 = v233[0];
            v300 = v304;
            v301 = v305;
            v227 = v230;
            v228 = v231;
            v229 = v232;
            LODWORD(v77) = *(_DWORD *)((char *)v297 + 3);
            *(_DWORD *)((char *)v298 + 3) = *(_DWORD *)((char *)v297 + 3);
            v298[0] = v297[0];
            v76 = 1i64;
            v269 = v296;
            v306 = (__int16)v82;
            *((_QWORD *)&v271 + 1) = v295;
            *(_QWORD *)&v271 = v290;
            *((_QWORD *)&v270 + 1) = v289;
            *(_QWORD *)&v270 = v80;
            goto LABEL_127;
          }
          v76 = 0i64;
          if ( *((_QWORD *)&v241 + 1) < 8ui64 )
            goto LABEL_134;
        }
        else
        {
          v76 = 0i64;
          _R12 = v308;
          if ( *((_QWORD *)&v292 + 1) <= 7ui64 )
            goto LABEL_134;
        }
LABEL_130:
        if ( (unsigned __int64)(2 * v132 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v134 - 8 - *(_QWORD *)(v134 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v134 = *(_QWORD *)(v134 - 8);
        }
        sub_7FF61F55F4AC(v134);
LABEL_134:
        v104 = *((_QWORD *)&v277 + 1);
        if ( *((_QWORD *)&v277 + 1) < 8ui64 )
          goto LABEL_139;
LABEL_135:
        v148 = v276;
        if ( 2 * v104 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v276 - 8 - *(_QWORD *)(v276 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v148 = *(_QWORD *)(v276 - 8);
        }
        sub_7FF61F55F4AC(v148);
LABEL_139:
        if ( (_DWORD)v76 )
        {
          _SI = 0;
LABEL_146:
          if ( v222 )
            ((void (__fastcall *)(_QWORD))loc_7FF61F33BDD0)(0i64);
          if ( !_SI )
          {
            v262 = 1;
            v246 = v239;
            v247 = v270;
            v248 = v271;
            v249 = v223;
            v250 = v224;
            v251 = v225;
            v252 = v226;
            v253 = v306;
            v254 = v300;
            v255 = v301;
            v256 = v269;
            v257 = v227;
            v258 = v228;
            v259 = v229;
            v260 = v87;
            *(_DWORD *)v261 = v298[0];
            *(_DWORD *)&v261[3] = *(_DWORD *)((char *)v298 + 3);
            sub_7FF61F871010(v201, &v246, 176i64);
            if ( v203[80] == 1
              && (v152 = v202) != 0
              && *(_WORD *)v202 == 23117
              && (v153 = *(int *)(v202 + 60), *(_DWORD *)(v202 + v153) == 17744)
              && ((v154 = v202 + v153, v155 = *(unsigned __int16 *)(v154 + 24), v155 == 267) || v155 == 523) )
            {
              v156 = 16 * (unsigned int)((unsigned __int16)v155 != 267);
              v76 = *(unsigned int *)(v156 + v154 + 120);
              if ( *(_DWORD *)(v156 + v154 + 120) )
              {
                _R12 = *(unsigned int *)(v202 + v76 + 24);
                if ( *(_DWORD *)(v202 + v76 + 24) )
                {
                  v303 = v156 + v154 + 120;
                  _R14 = *(unsigned int *)(v202 + v76 + 32) + v202;
                  v157 = 0i64;
                  while ( 1 )
                  {
                    v82 = (unsigned __int8 *)*(unsigned int *)(_R14 + 4 * v157);
                    if ( *(_DWORD *)(_R14 + 4 * v157) )
                    {
                      v82 += v152;
                      v178 = sub_7FF61F871C40(v82);
                      if ( v178 )
                      {
                        LODWORD(_RCX) = -1;
                        if ( v178 != 1 )
                        {
                          v180 = v178 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            _R8D = *v82;
                            _R9 = _R8D ^ (unsigned int)(unsigned __int8)_RCX;
                            LOWORD(_R8D) = (_WORD)_R8D << _RCX;
                            __asm { rcr     r8b, cl }
                            _ECX = dword_7FF61F98AAC8[_R9] ^ ((unsigned int)_RCX >> 8);
                            __asm { rcr     r9w, cl }
                            _ECX ^= 0xFEA1C0DE;
                            __asm { rcr     r9w, cl }
                            v179 = dword_7FF61F98AAC8[v82[1] ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
                            LODWORD(_RCX) = v179 ^ 0xFEA1C0DE;
                            v82 += 2;
                            v180 -= 2i64;
                          }
                          while ( v180 );
                        }
                        if ( (v178 & 1) != 0 )
                        {
                          LODWORD(_RCX) = dword_7FF61F98AAC8[*v82 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
                          v179 = _RCX;
                        }
                        if ( v179 == 1663928915 )
                          break;
                      }
                    }
                    if ( ++v157 == _R12 )
                      goto LABEL_200;
                  }
                  if ( (unsigned int)_R12 <= (unsigned int)v157 )
                  {
                    v186 = 0i64;
                    a2 = v299;
                    goto LABEL_209;
                  }
                  _RCX = *(unsigned __int16 *)(v152 + *(unsigned int *)(v152 + v76 + 36) + 2i64 * (unsigned int)v157);
                  v185 = *(unsigned int *)(v152 + *(unsigned int *)(v152 + v76 + 28) + 4 * _RCX);
                  if ( (unsigned int)v185 >= (unsigned int)v76 )
                  {
                    LODWORD(_RCX) = v76 + *(_DWORD *)(v303 + 4);
                    a2 = v299;
                    if ( (unsigned int)v185 >= (unsigned int)_RCX )
                      goto LABEL_208;
                    v246 = (void *)v152;
                    *(_QWORD *)&v247 = v303;
                    BYTE8(v247) = 0;
                    HIDWORD(v247) = v157;
                    sub_7FF61F24E4F0(v201, &v204, &v246);
                  }
                  else
                  {
                    a2 = v299;
                    if ( !(_DWORD)v185 )
                    {
                      v186 = 0i64;
                      goto LABEL_209;
                    }
LABEL_208:
                    v186 = (void (__fastcall ***)(void *, __int64))(v185 + v152);
LABEL_209:
                    v204 = v186;
                    LOBYTE(v207) = 1;
                  }
LABEL_161:
                  v162 = v207;
                  BYTE8(v233[2]) = v207;
                  if ( (_BYTE)v207 )
                  {
                    _RSI = (__int64)v204;
                    if ( (v207 & 1) != 0 )
                      goto LABEL_181;
LABEL_170:
                    __asm { rcl     r14, 0A3h }
                    *(_QWORD *)&v233[0] = &unk_7FF61F98AA68;
                    __asm { rcl     r14b, cl }
                    v167 = (_QWORD *)*((_QWORD *)&v233[0] + 1);
                    if ( *((_QWORD *)&v233[0] + 1) )
                    {
                      v168 = *(_QWORD **)&v233[1];
                      if ( *((_QWORD *)&v233[0] + 1) != *(_QWORD *)&v233[1] )
                      {
                        do
                        {
                          if ( *v167 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v167)(*v167, 1i64);
                          ++v167;
                        }
                        while ( v167 != v168 );
                        v167 = (_QWORD *)*((_QWORD *)&v233[0] + 1);
                      }
                      a2 = v299;
                      if ( *((_QWORD *)&v233[1] + 1) - (_QWORD)v167 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v167 - *(v167 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v167 = (_QWORD *)*(v167 - 1);
                      }
                      sub_7FF61F55F4AC(v167);
                    }
                  }
                  else
                  {
                    v163 = (__int64 *)v206;
                    v164 = (__int64 *)*((_QWORD *)&v205 + 1);
                    *(_OWORD *)((char *)v233 + 8) = v205;
                    *(_OWORD *)((char *)&v233[1] + 8) = v206;
                    _RSI = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)&v233[0] = &unk_7FF61F98AF00;
                    v165 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v165 + 8) = 1;
                    *(_DWORD *)(v165 + 16) = 1273154644;
                    *(_WORD *)(v165 + 20) = 22;
                    *(_QWORD *)v165 = &unk_7FF61F98AA70;
                    v204 = (void (__fastcall ***)(void *, __int64))v165;
                    if ( v164 == v163 )
                    {
                      sub_7FF61F225570((char *)v233 + 8, v164, &v204);
                    }
                    else
                    {
                      v204 = 0i64;
                      *v164 = v165;
                      *(_QWORD *)&v233[1] += 8i64;
                    }
                    LOBYTE(_RCX) = (_BYTE)v204;
                    if ( v204 )
                      (**v204)(v204, 1i64);
                    v82 = (unsigned __int8 *)*((_QWORD *)&v233[1] + 1);
                    *(_OWORD *)((char *)&v233[1] + 8) = 0i64;
                    v76 = *((_QWORD *)&v233[0] + 1);
                    _R12 = *(_QWORD *)&v233[1];
                    *(_OWORD *)((char *)v233 + 8) = 0i64;
                    if ( (BYTE8(v233[2]) & 1) == 0 )
                      goto LABEL_170;
                  }
LABEL_181:
                  if ( v162 )
                  {
                    if ( _RSI )
                      qword_7FF61FA5BA90 = _RSI ^ 0x57B13D1AE8C91977i64;
                    v42 = ((__int64 (__fastcall *)(_QWORD, int *))_RSI)(*(_QWORD *)(v288 + 8), &v302);
                    goto LABEL_185;
                  }
LABEL_228:
                  if ( v76 != _R12 )
                  {
                    v200 = (_QWORD *)v76;
                    do
                    {
                      if ( *v200 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v200)(*v200, 1i64);
                      ++v200;
                    }
                    while ( v200 != (_QWORD *)_R12 );
                  }
                  if ( (unsigned __int64)&v82[-v76] >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v76 - 8 - *(_QWORD *)(v76 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v76 = *(_QWORD *)(v76 - 8);
                  }
                  sub_7FF61F55F4AC(v76);
                  __debugbreak();
                }
              }
LABEL_200:
              v184 = sub_7FF61F55F470(32i64);
              a2 = v299;
              *(_BYTE *)(v184 + 8) = 32;
              *(_DWORD *)(v184 + 16) = 1780122670;
              *(_WORD *)(v184 + 20) = 66;
              *(_QWORD *)v184 = &unk_7FF61F98AEE0;
              BYTE8(v230) = 32;
              *(_QWORD *)&v230 = &unk_7FF61F98AEF0;
              LOBYTE(v231) = 0;
              *((_QWORD *)&v231 + 1) = v184;
              sub_7FF61F24DD60(&v246, &v230);
            }
            else
            {
              v158 = sub_7FF61F55F470(24i64);
              a2 = v299;
              *(_BYTE *)(v158 + 8) = 1;
              *(_DWORD *)(v158 + 16) = 1780122670;
              *(_WORD *)(v158 + 20) = 49;
              *(_QWORD *)v158 = &unk_7FF61F98AA70;
              BYTE8(v230) = 32;
              *(_QWORD *)&v230 = &unk_7FF61F98AEF0;
              LOBYTE(v231) = 1;
              *((_QWORD *)&v231 + 1) = v158;
              sub_7FF61F24DD60(&v246, &v230);
            }
            v159 = v247;
            v160 = v248;
            v248 = 0i64;
            v247 = 0i64;
            v205 = v159;
            v206 = v160;
            v204 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v207) = 0;
            v246 = &unk_7FF61F98AA68;
            LOBYTE(_RCX) = BYTE8(v231);
            *(_QWORD *)&v230 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v231 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v231 + 1))(*((_QWORD *)&v231 + 1), 1i64);
            goto LABEL_161;
          }
          v187 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v187 + 8) = 32;
          *(_DWORD *)(v187 + 16) = 1780122670;
          *(_WORD *)(v187 + 20) = 280;
          *(_QWORD *)v187 = &unk_7FF61F98AEE0;
          LOBYTE(v205) = 32;
          v204 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v205) = 0;
          *(_QWORD *)&v206 = v187;
          sub_7FF61F24DD60(v233, &v204);
          v188 = (__int64 *)*((_QWORD *)&v233[1] + 1);
          *(_QWORD *)&v191 = v189;
          *((_QWORD *)&v191 + 1) = _R14;
          _RCX = v191 >> 25;
          __asm { rcr     sil, cl }
          _RBX = *(_QWORD *)&v233[2];
          *(_OWORD *)((char *)&v233[1] + 8) = 0i64;
          v194 = *((_QWORD *)&v233[0] + 1);
          v195 = *(__int64 **)&v233[1];
          *(_OWORD *)((char *)v233 + 8) = 0i64;
          *(_QWORD *)&v233[0] = &unk_7FF61F98AA68;
          v204 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v206 )
            (**(void (__fastcall ***)(_QWORD, __int64))v206)(v206, 1i64);
          v262 = 0;
          *(_QWORD *)&v247 = v194;
          *((_QWORD *)&v247 + 1) = v195;
          *(_QWORD *)&v248 = v188;
          v246 = &unk_7FF61F98AF00;
          *((_QWORD *)&v248 + 1) = _RBX;
          v196 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v196 + 8) = 1;
          *(_DWORD *)(v196 + 16) = 1273154644;
          *(_WORD *)(v196 + 20) = 21;
          *(_QWORD *)v196 = &unk_7FF61F98AA70;
          *(_QWORD *)&v233[0] = v196;
          if ( v195 == v188 )
          {
            sub_7FF61F225570(&v247, v195, v233);
          }
          else
          {
            *(_QWORD *)&v233[0] = 0i64;
            _CX = _byteswap_ushort((unsigned __int16)&unk_7FF61F98AA70 - 1880877079);
            *v195 = v196;
            __asm { rcl     ch, cl }
            *((_QWORD *)&v247 + 1) += 8i64;
          }
          _CL = v233[0];
          if ( *(_QWORD *)&v233[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v233[0])(*(_QWORD *)&v233[0], 1i64);
          v82 = (unsigned __int8 *)v248;
          __asm { rcr     bh, cl }
          _R12 = *((_QWORD *)&v247 + 1);
          v76 = v247;
          goto LABEL_228;
        }
        if ( (v87 & 1) != 0 )
        {
          v80 = v295;
          v289 = *(_QWORD *)(v295 - 16);
          v290 = *(_QWORD *)(v295 - 8);
          v150 = *(_QWORD *)v295;
          v234 = *(_OWORD *)(v295 + 56);
          v233[2] = *(_OWORD *)(v295 + 40);
          v233[1] = *(_OWORD *)(v295 + 24);
          v233[0] = *(_OWORD *)(v295 + 8);
          v82 = (unsigned __int8 *)*(unsigned __int16 *)(v295 + 72);
          v305 = *(_WORD *)(v295 + 78);
          v304 = *(_DWORD *)(v295 + 74);
          v296 = *(_QWORD *)(v295 + 80);
          v231 = *(_OWORD *)(v295 + 104);
          v232 = *(_OWORD *)(v295 + 120);
          v230 = *(_OWORD *)(v295 + 88);
          v295 = v150;
          goto LABEL_30;
        }
      }
      v149 = v294;
      v274 = v294;
      sub_7FF61F8716B0(&v273, 0i64);
      *((_WORD *)&v273 + v149) = 0;
      _R14 = v303;
      if ( v275 < 8 )
        goto LABEL_76;
LABEL_75:
      v114 = (__int128 *)v273;
      goto LABEL_76;
    }
  }
  if ( !(_BYTE)_RSI )
  {
    LOWORD(_R12) = v7;
    v43 = -2063775791 * *(_DWORD *)off_7FF61FA4CE68(0x6E042D3BDBEDAD5Fi64, 0x36B717FAB804CE87i64, v233);
    v44 = v43 % 0x1F;
    _DL = 32 * (v43 / 0x1F) - (__CFADD__(v43, -31 * (v43 / 0x1F)) + 4);
    v46 = 0x4D0F241Du >> v44;
    _CL = ~v44;
    __asm { rcl     dl, cl }
    v49 = -1709291461 << _CL;
    _RAX = (_DWORD *)off_7FF61FA4CE88(0xA1E514881ECA5341ui64, 0x69570F0ACD5C12ABi64, v233);
    LODWORD(_RSI) = v46 | v49;
    LOBYTE(v52) = v51;
    LOWORD(v46) = v46 ^ 4;
    LOBYTE(v46) = __ROL1__(v46, _RSI);
    LOWORD(_R8D) = v52 & ~(1 << (v46 & 0xF));
    __asm
    {
      rcr     r8d, 9Ah
      rcl     r8b, 6
    }
    v54 = (unsigned int)_RSI % 0x1F;
    v55 = -1612936090 << v54;
    _CL = ~v54;
    _R14 = _byteswap_ulong(v46);
    v58 = v41 + (v55 | (0x4FEE4633u >> _CL));
    v59 = 342125309 * *_RAX;
    __asm { rcr     al, cl }
    v60 = (unsigned int)(v59 - _RSI);
    v61 = v60 ^ v58;
    __asm
    {
      rcr     r14b, 18h
      rcl     r14b, 0A9h
    }
    v62 = (unsigned int)v60 % 0xA + 102;
    if ( (unsigned int)v60 % 0xA == 9 )
      v62 = 101i64;
    v63 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v62](v61, v60, v233);
    v64 = (unsigned int)(1816225933 - _RSI);
    v65 = v64 + v63;
    v66 = (unsigned int)v64 % 0xA + 102;
    if ( (unsigned int)v64 % 0xA == 9 )
      v66 = 101i64;
    _R14D = (__int16)_RSI;
    _RCX = (620886205 - (_DWORD)_RSI) ^ (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v66](
                                                        v65,
                                                        v64,
                                                        v233) | 0x100000000i64;
    g_SSN_NtResumeThread_ACTIVE = _RCX;
    __asm { rcl     r14d, 9Ch }
  }
  v68 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v69 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    LODWORD(_R12) = v69 - 1;
    if ( (_DWORD)v69 )
    {
      _RSI = (unsigned int)v69;
      v71 = (unsigned int)v69
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (unsigned int)_R12 >= (unsigned int)v71 && -(int)v69 % (unsigned int)v69 > (unsigned int)v71 )
      {
        v72 = -(int)v69 % (unsigned int)v69;
        do
          v71 = _RSI * (unsigned int)Exens_MT19937_NextUInt32(v68);
        while ( v72 > (unsigned int)v71 );
      }
      _RCX = HIDWORD(v71);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v70 = (__int64 (__fastcall **)(__int64, int *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v70 = (__int64 (__fastcall **)(__int64, int *))g_SyscallGadgetPool_VecBegin;
  }
  v42 = (*v70)(_RCX, &v302);
LABEL_185:
  if ( v42 < 0 )
  {
    v169 = v42;
    *(_OWORD *)((char *)v233 + 8) = 0i64;
    *((_QWORD *)&v233[1] + 1) = 0i64;
    *(_QWORD *)&v233[0] = &loc_7FF61F98AAB0;
    v170 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v170 + 8) = 18;
    *(_DWORD *)(v170 + 16) = -346932373;
    *(_WORD *)(v170 + 20) = 21;
    *(_QWORD *)v170 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v170 + 24) = v169;
    *(_QWORD *)&v233[2] = v170;
    v204 = (void (__fastcall ***)(void *, __int64))v170;
    sub_7FF61F225570((char *)v233 + 8, 0i64, &v204);
    if ( v204 )
      (**v204)(v204, 1i64);
    v171 = *((_QWORD *)&v233[1] + 1);
    v172 = *(_OWORD *)((char *)v233 + 8);
    _RCX = &unk_7FF61F98AA68;
    *(_QWORD *)a2 = &unk_7FF61F98AA68;
    _R15 = _R12;
    *(_OWORD *)(a2 + 8) = v172;
    *(_QWORD *)(a2 + 24) = v171;
    *(_BYTE *)(a2 + 32) = 0;
    __asm { rcl     r15w, cl }
    LOBYTE(_RSI) = 0;
  }
  else
  {
    *(_DWORD *)a2 = v302;
    *(_BYTE *)(a2 + 32) = 1;
  }
  result = a2;
  __asm { rcl     sil, 0BDh }
  return result;
}
