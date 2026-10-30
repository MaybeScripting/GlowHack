// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Thread_NtResumeThread_1(__int64 _RCX, __int64 a2, char a3)
{
  char v3; // bp
  __int64 v8; // r13
  char v9; // r14
  int v10; // esi
  __int64 v11; // rax
  unsigned int v15; // r15d
  unsigned int v17; // esi
  unsigned int v18; // edx
  __int16 v19; // r9
  unsigned int v21; // eax
  int v23; // ebx
  int v24; // edi
  unsigned int v25; // ebx
  unsigned __int16 v26; // cx
  __int64 v28; // rdi
  char v29; // r8
  unsigned int v32; // eax
  int v33; // esi
  unsigned int v34; // r9d
  unsigned int v36; // esi
  int v37; // eax
  char v38; // cl
  unsigned int v39; // ebx
  int v43; // edi
  _DWORD *v44; // rax
  unsigned int v45; // edi
  unsigned __int64 v51; // rdx
  __int16 v54; // cx
  __int64 v55; // rdx
  bool v56; // zf
  __int64 v57; // rax
  int v58; // eax
  __int64 v59; // rdx
  unsigned int v60; // eax
  __int64 v62; // r9
  unsigned int *v63; // rdi
  unsigned __int64 v65; // rbx
  unsigned __int64 v66; // rcx
  __int64 (**v67)(void); // rax
  __int64 v68; // r14
  unsigned __int64 v69; // rcx
  unsigned int v70; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  __int64 v73; // rdi
  __int64 v78; // rbx
  int v79; // r14d
  char v80; // r13
  __int64 v81; // rsi
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r8
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int128 *v91; // rdi
  __int64 v92; // rcx
  unsigned int v95; // et0
  __int64 v97; // rcx
  __int64 v98; // r12
  __int128 *v99; // rsi
  __int128 *v100; // r14
  __int128 *v101; // rdi
  int v102; // r11d
  __int64 v104; // rax
  __int128 *v105; // rdx
  __int64 v106; // r9
  unsigned int v108; // r10d
  unsigned int v109; // r8d
  int v110; // r10d
  unsigned __int64 v113; // rax
  __int64 v114; // rcx
  __int64 v115; // rdx
  __int64 v116; // r8
  unsigned __int64 v117; // rax
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int128 *v121; // r14
  __int64 v122; // rcx
  __int64 v124; // r8
  __int64 v125; // rcx
  __int128 *v127; // rdi
  char *v128; // r14
  __int64 v129; // rax
  bool v130; // cl
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rax
  __int128 *v136; // r14
  __int64 v137; // rdi
  __int64 v138; // rsi
  unsigned int v141; // r9d
  __int64 v142; // r10
  unsigned int v144; // r11d
  unsigned int v145; // r9d
  int v146; // r11d
  bool v147; // cf
  unsigned __int8 v149; // di
  char v150; // tt
  bool v151; // cc
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v154; // r12
  __int64 v155; // rsi
  __int64 v156; // rsi
  __int64 v157; // rax
  char v158; // bl
  __int64 v159; // r13
  __int64 v160; // rax
  __int64 v161; // rax
  int v162; // ecx
  char v163; // sp
  __int64 v167; // rcx
  __int64 v168; // rbx
  _QWORD *v169; // r13
  __int64 v170; // r14
  __int64 v171; // rax
  int v172; // eax
  char v173; // r8
  unsigned __int64 v174; // r11
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  char v181; // r15
  unsigned __int64 v182; // r14
  __int64 *v183; // rdi
  __int64 *v184; // rsi
  __int64 v185; // rax
  unsigned __int64 *v186; // rbx
  unsigned __int64 *v187; // r13
  unsigned int v190; // ecx
  __int64 v192; // rax
  int v193; // r8d
  unsigned __int64 v194; // rdx
  __int64 v196; // r9
  unsigned int v197; // ecx
  __int64 v198; // rax
  __int64 v199; // rax
  __int64 v200; // rax
  __int128 v201; // krA0_16
  __int64 v202; // r14
  __int64 *v203; // rsi
  __int64 v204; // rax
  _QWORD *v206; // rbx
  _BYTE v207[64]; // [rsp-C8h] [rbp-900h] BYREF
  __int64 v208; // [rsp-88h] [rbp-8C0h]
  char v209; // [rsp-20h] [rbp-858h]
  void (__fastcall ***v210)(void *, __int64); // [rsp-18h] [rbp-850h] BYREF
  __int128 v211; // [rsp-10h] [rbp-848h]
  __int128 v212; // [rsp+0h] [rbp-838h]
  __int128 v213; // [rsp+10h] [rbp-828h]
  __int128 v214; // [rsp+20h] [rbp-818h]
  __int128 v215; // [rsp+30h] [rbp-808h]
  __int128 v216; // [rsp+40h] [rbp-7F8h]
  unsigned __int16 v217; // [rsp+50h] [rbp-7E8h]
  int v218; // [rsp+52h] [rbp-7E6h]
  __int16 v219; // [rsp+56h] [rbp-7E2h]
  __int64 v220; // [rsp+58h] [rbp-7E0h]
  __int128 v221; // [rsp+60h] [rbp-7D8h]
  __int128 v222; // [rsp+70h] [rbp-7C8h]
  __int128 v223; // [rsp+80h] [rbp-7B8h]
  char v224; // [rsp+90h] [rbp-7A8h]
  _DWORD v225[3]; // [rsp+91h] [rbp-7A7h]
  __int64 v226; // [rsp+A0h] [rbp-798h]
  unsigned __int8 v227; // [rsp+140h] [rbp-6F8h]
  int v228; // [rsp+148h] [rbp-6F0h]
  _BYTE v229[48]; // [rsp+150h] [rbp-6E8h] BYREF
  __int128 v230; // [rsp+180h] [rbp-6B8h]
  char v231; // [rsp+1F8h] [rbp-640h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+208h] [rbp-630h]
  _BYTE v233[160]; // [rsp+210h] [rbp-628h] BYREF
  int v234[4]; // [rsp+2B0h] [rbp-588h] BYREF
  __int128 v235; // [rsp+2C0h] [rbp-578h]
  __int128 v236; // [rsp+2D0h] [rbp-568h]
  __int128 v237; // [rsp+2E0h] [rbp-558h]
  __int128 v238; // [rsp+2F0h] [rbp-548h]
  __int128 v239; // [rsp+300h] [rbp-538h]
  __int128 v240; // [rsp+310h] [rbp-528h]
  __int128 v241; // [rsp+320h] [rbp-518h]
  __int128 v242; // [rsp+330h] [rbp-508h] BYREF
  __int128 v243; // [rsp+340h] [rbp-4F8h]
  __int128 v244; // [rsp+350h] [rbp-4E8h]
  __int64 v245; // [rsp+3D0h] [rbp-468h]
  void (__fastcall ***v246)(void *, __int64); // [rsp+3D8h] [rbp-460h]
  __int128 v247; // [rsp+3E0h] [rbp-458h] BYREF
  __int128 v248; // [rsp+3F0h] [rbp-448h]
  char v249; // [rsp+400h] [rbp-438h]
  __int128 v250; // [rsp+480h] [rbp-3B8h] BYREF
  __int128 v251; // [rsp+490h] [rbp-3A8h]
  char v252; // [rsp+4A0h] [rbp-398h]
  void *v253; // [rsp+4B0h] [rbp-388h] BYREF
  __int128 v254; // [rsp+4B8h] [rbp-380h] BYREF
  __int128 v255; // [rsp+4C8h] [rbp-370h]
  __int128 v256; // [rsp+4D8h] [rbp-360h]
  __int128 v257; // [rsp+4E8h] [rbp-350h]
  __int128 v258; // [rsp+4F8h] [rbp-340h]
  __int128 v259; // [rsp+508h] [rbp-330h]
  __int16 v260; // [rsp+518h] [rbp-320h]
  int v261; // [rsp+51Ah] [rbp-31Eh]
  __int16 v262; // [rsp+51Eh] [rbp-31Ah]
  __int64 v263; // [rsp+520h] [rbp-318h]
  __int128 v264; // [rsp+528h] [rbp-310h]
  __int128 v265; // [rsp+538h] [rbp-300h]
  __int128 v266; // [rsp+548h] [rbp-2F0h]
  char v267; // [rsp+558h] [rbp-2E0h]
  char v268[7]; // [rsp+559h] [rbp-2DFh]
  char v269; // [rsp+560h] [rbp-2D8h]
  __int128 v270; // [rsp+568h] [rbp-2D0h] BYREF
  __int128 v271; // [rsp+578h] [rbp-2C0h]
  char v272; // [rsp+588h] [rbp-2B0h]
  __int128 v273; // [rsp+590h] [rbp-2A8h] BYREF
  __int128 v274; // [rsp+5A0h] [rbp-298h]
  __int64 v275; // [rsp+5B8h] [rbp-280h]
  __int64 v276; // [rsp+5C0h] [rbp-278h]
  __int128 v277; // [rsp+5C8h] [rbp-270h]
  __int128 v278; // [rsp+5D8h] [rbp-260h]
  __int64 v279; // [rsp+5E8h] [rbp-250h]
  __int128 v280; // [rsp+5F0h] [rbp-248h] BYREF
  __int128 v281; // [rsp+600h] [rbp-238h]
  __int128 v282; // [rsp+610h] [rbp-228h] BYREF
  __int64 v283; // [rsp+620h] [rbp-218h]
  unsigned __int64 v284; // [rsp+628h] [rbp-210h]
  __int64 v285; // [rsp+630h] [rbp-208h] BYREF
  __int64 v286; // [rsp+638h] [rbp-200h]
  __int64 v287; // [rsp+640h] [rbp-1F8h]
  unsigned __int64 v288; // [rsp+648h] [rbp-1F0h]
  char v289; // [rsp+650h] [rbp-1E8h]
  __int64 v290; // [rsp+658h] [rbp-1E0h] BYREF
  __int64 v291; // [rsp+660h] [rbp-1D8h]
  __int64 v292; // [rsp+668h] [rbp-1D0h]
  unsigned __int64 v293; // [rsp+670h] [rbp-1C8h]
  char v294; // [rsp+678h] [rbp-1C0h]
  __int64 v295; // [rsp+680h] [rbp-1B8h]
  __int64 v296; // [rsp+688h] [rbp-1B0h]
  __int128 v297; // [rsp+690h] [rbp-1A8h] BYREF
  __int128 v298; // [rsp+6A0h] [rbp-198h]
  char v299; // [rsp+6B0h] [rbp-188h]
  __int64 v300; // [rsp+6B8h] [rbp-180h]
  __int64 v301; // [rsp+6C0h] [rbp-178h]
  __int64 v302; // [rsp+6C8h] [rbp-170h]
  _DWORD v303[2]; // [rsp+6D0h] [rbp-168h]
  _DWORD v304[2]; // [rsp+6D8h] [rbp-160h]
  __int64 v305; // [rsp+6E0h] [rbp-158h]
  __int64 v306; // [rsp+6E8h] [rbp-150h]
  int v307; // [rsp+6F0h] [rbp-148h]
  __int16 v308; // [rsp+6F4h] [rbp-144h]
  unsigned int v309; // [rsp+6F8h] [rbp-140h] BYREF
  int v310; // [rsp+6FCh] [rbp-13Ch]
  __int16 v311; // [rsp+700h] [rbp-138h]
  __int16 v312; // [rsp+704h] [rbp-134h]
  char v313; // [rsp+706h] [rbp-132h]
  unsigned __int8 v314; // [rsp+707h] [rbp-131h]
  __int64 v315; // [rsp+708h] [rbp-130h]

  _BP = __CFADD__(v3, v3) + a3 + 17;
  __asm { rcl     bpl, cl }
  v315 = -2i64;
  v8 = _RCX;
  v309 = 0;
  v9 = BYTE4(g_SSN_NtResumeThread_ACTIVE);
  if ( BYTE4(g_SSN_NtResumeThread_ACTIVE) == 1 )
  {
    v10 = g_SSN_NtResumeThread_ACTIVE;
    v11 = (unsigned int)(-2063775791 * *(_DWORD *)off_7FF61FA4CE68(0x6E042D3BDBEDAD5Fi64, 0x36B717FAB804CE87i64, v229));
    __asm { rcr     r15w, 12h }
    _CL = v11 - ((unsigned __int64)(138547333 * v11) >> 32);
    LOBYTE(_R12) = 0;
    __asm { rcr     r12w, cl }
    v15 = (0x4D0F241Du >> ((unsigned int)v11 % 0x1F)) | (-1709291461 << ~((unsigned int)v11 % 0x1F));
    _RCX = v10 ^ (620886205 - v15);
    v17 = 1816225933 - v15;
    v18 = (1816225933 - v15) % 0xA;
    _R12 = v19;
    v21 = v18 - 7;
    if ( v18 < 7 )
      v21 = v18 + 3;
    __asm { rcl     r12w, cl }
    v23 = (*((__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v21 + 101))(_RCX, v17, v229);
    v24 = 342125309 * *(_DWORD *)off_7FF61FA4CE88(0xA1E514881ECA5341ui64, 0x69570F0ACD5C12ABi64, v229);
    __rdtsc();
    v25 = v23 - v17;
    _CX = v26 >> v26;
    v28 = v24 - v15;
    LOBYTE(_R8) = v29 - (((unsigned __int128)(v28 * (__int128)3435973837i64) >> 64 != 0) - 97);
    __asm
    {
      rcl     r8, cl
      rcl     cl, cl
    }
    v32 = (unsigned int)v28 % 0xA - 7;
    if ( (unsigned int)v28 % 0xA < 7 )
      v32 = (unsigned int)v28 % 0xA + 3;
    v33 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v32 + 101))(
            v25,
            (unsigned int)v28,
            v229);
    LOBYTE(_RCX) = ~(v15 % 0x1F);
    v36 = (v28 ^ v33) - ((-1612936090 << (v15 % 0x1F)) | (0x4FEE4633u >> _RCX));
    if ( !v36 )
      goto LABEL_7;
  }
  else
  {
    v36 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 1799858063);
    if ( !v36 )
    {
LABEL_7:
      if ( qword_7FF61FA5BA90 )
      {
        v37 = ((__int64 (__fastcall *)(__int64, unsigned int *))(qword_7FF61FA5BA90 ^ 0x57B13D1AE8C91977i64))(v8, &v309);
        goto LABEL_185;
      }
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      v73 = (__int64)&v242;
      sub_7FF61F871010(&v242, &Flink[-1], 152i64);
      _RBX = &v247;
      sub_7FF61F871010(&v247, &Ldr->InLoadOrderModuleList, 152i64);
      *(_QWORD *)&v229[8] = Flink;
      sub_7FF61F871010(&v229[16], &v242, 152i64);
      v231 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v233, &v247, 152i64);
      v233[152] = 1;
      v234[0] = 0;
      ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF61F251F61)(0i64, v234, 0i64);
      v306 = v8;
      sub_7FF61F871010(&v210, v229, 352i64);
      v228 = v234[0];
      __asm { rcl     bx, 5 }
      HIBYTE(_R12) = BYTE1(_R8);
      v246 = v210;
      __asm { rcr     rax, 95h }
      v295 = *((_QWORD *)&v211 + 1);
      v78 = v211;
      v301 = *((_QWORD *)&v212 + 1);
      v296 = v212;
      LOBYTE(_R12) = ~(_BYTE)_R8;
      LOBYTE(_R12) = __ROR2__(_R12, 132);
      *(_OWORD *)v229 = v213;
      *(_OWORD *)&v229[16] = v214;
      *(_OWORD *)&v229[32] = v215;
      v230 = v216;
      v79 = v217;
      v310 = v218;
      __asm { rcr     r12b, 8Bh }
      v311 = v219;
      v302 = v220;
      v244 = v223;
      v243 = v222;
      v242 = v221;
      v80 = v224;
      *(_DWORD *)((char *)v303 + 3) = *(_DWORD *)((char *)v225 + 3);
      v303[0] = v225[0];
      v81 = v226;
      _R12 = v227;
      v314 = v227;
LABEL_28:
      v313 = _R12 & (v78 != v81);
      v275 = (unsigned __int16)v79;
      v300 = (unsigned __int16)v79 >> 1;
      v279 = (unsigned __int16)v79 & 0xFFFE;
      LODWORD(v305) = v79;
      v245 = v78;
      while ( (v80 & 1) == 0 )
      {
        if ( !v313 )
        {
LABEL_144:
          v158 = v80;
          LOBYTE(v81) = 1;
          goto LABEL_146;
        }
        v272 = 0;
        v87 = 7i64;
        v88 = 0i64;
        v89 = 0i64;
        v90 = 0i64;
LABEL_46:
        v285 = v90;
        v286 = v89;
        v287 = v88;
        v288 = v87;
        v289 = 1;
        sub_7FF61F24DE70(&v270, &v285);
        if ( v289 == 1 && v288 >= 8 )
        {
          v97 = v285;
          if ( 2 * v288 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v285 - 8 - *(_QWORD *)(v285 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v97 = *(_QWORD *)(v285 - 8);
          }
          sub_7FF61F55F4AC(v97);
        }
        v98 = v81;
        v281 = v271;
        v280 = v270;
        v99 = &v280;
        if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
          v99 = (__int128 *)v280;
        if ( (_QWORD)v271 )
        {
          v100 = (__int128 *)((char *)v99 + 2 * v271);
          v101 = v99;
          do
          {
            *(_WORD *)v101 = sub_7FF61F842EE4(*(unsigned __int16 *)v99);
            v99 = (__int128 *)((char *)v99 + 2);
            v101 = (__int128 *)((char *)v101 + 2);
          }
          while ( v99 != v100 );
          _CL = v281;
          LOWORD(v79) = v305;
          if ( (_QWORD)v281 )
          {
            v104 = *((_QWORD *)&v281 + 1);
            v105 = &v280;
            if ( *((_QWORD *)&v281 + 1) >= 8ui64 )
              v105 = (__int128 *)v280;
            LODWORD(_R8) = -1;
            v106 = 0i64;
            _R11D = v102 | (1 << (char)dword_7FF61F98B0C0);
            __asm { rcr     r11w, 8Dh }
            do
            {
              v108 = *((unsigned __int16 *)v105 + v106);
              v109 = dword_7FF61F98B0C0[(unsigned __int8)(v108 ^ _R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
              v110 = dword_7FF61F98B0C0[(v108 >> 8) ^ (unsigned __int8)v109] ^ (v109 >> 8);
              LODWORD(_R8) = v110 ^ 0xFEA1C0DE;
              ++v106;
            }
            while ( (_QWORD)v281 != v106 );
            if ( v110 == 656884054 )
            {
              _DX = __ROL2__((_WORD)v105, v281);
              v238 = v230;
              __asm { rcl     dx, cl }
              v237 = *(_OWORD *)&v229[32];
              v236 = *(_OWORD *)&v229[16];
              v235 = *(_OWORD *)v229;
              v307 = v310;
              v308 = v311;
              v239 = v242;
              v240 = v243;
              v241 = v244;
              *(_DWORD *)((char *)v304 + 3) = *(_DWORD *)((char *)v303 + 3);
              v304[0] = v303[0];
              v73 = 1i64;
              *(_QWORD *)&v277 = v78;
              *((_QWORD *)&v277 + 1) = v295;
              *(_QWORD *)&v278 = v296;
              *((_QWORD *)&v278 + 1) = v301;
              v312 = v305;
              v276 = v302;
              v81 = v98;
              _R12 = v314;
              if ( *((_QWORD *)&v281 + 1) < 8ui64 )
                goto LABEL_135;
              goto LABEL_131;
            }
          }
        }
        v299 = 0;
        v272 = 0;
        if ( (v80 & 1) == 0 )
        {
          v117 = 7i64;
          v118 = 0i64;
          v119 = 0i64;
          v120 = 0i64;
          v81 = v98;
          goto LABEL_80;
        }
        v249 = 0;
        if ( (unsigned __int16)v79 < 2u )
        {
          v113 = 7i64;
          v114 = 0i64;
          v115 = 0i64;
          v116 = 0i64;
          v81 = v98;
          goto LABEL_73;
        }
        v282 = 0i64;
        v283 = 0i64;
        v284 = 7i64;
        if ( (unsigned __int16)v79 <= 0xFu )
        {
          v156 = v300;
          v283 = v300;
          v121 = &v282;
          sub_7FF61F8716B0(&v282, 0i64);
          *((_WORD *)&v282 + v156) = 0;
          v81 = v98;
          if ( v284 < 8 )
            goto LABEL_72;
LABEL_71:
          v121 = (__int128 *)v282;
          goto LABEL_72;
        }
        v121 = &v282;
        sub_7FF61F220190((unsigned int)&v282, v300, _R8, v300, 0);
        v81 = v98;
        if ( v284 >= 8 )
          goto LABEL_71;
LABEL_72:
        sub_7FF61F871010(v121, v302, v275);
        v115 = *((_QWORD *)&v282 + 1);
        v116 = v282;
        v114 = v283;
        v113 = v284;
LABEL_73:
        v290 = v116;
        v291 = v115;
        v292 = v114;
        v293 = v113;
        v294 = 1;
        sub_7FF61F24DE70(&v247, &v290);
        if ( v294 == 1 && v293 >= 8 )
        {
          v122 = v290;
          if ( 2 * v293 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v290 - 8 - *(_QWORD *)(v290 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v122 = *(_QWORD *)(v290 - 8);
          }
          sub_7FF61F55F4AC(v122);
        }
        v119 = *((_QWORD *)&v247 + 1);
        v120 = v247;
        v117 = *((_QWORD *)&v248 + 1);
        v118 = v248;
LABEL_80:
        v285 = v120;
        v286 = v119;
        v287 = v118;
        v288 = v117;
        v289 = 1;
        _AL = sub_7FF61F24DE70(&v270, &v285);
        if ( v289 == 1 )
        {
          _AL = v288;
          if ( v288 >= 8 )
          {
            v125 = v285;
            if ( 2 * v288 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v285 - 8 - *(_QWORD *)(v285 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v125 = *(_QWORD *)(v285 - 8);
            }
            _AL = sub_7FF61F55F4AC(v125);
          }
        }
        __asm { rcl     al, 9Bh }
        v248 = v271;
        v247 = v270;
        if ( !(_QWORD)v271 )
          goto LABEL_90;
        v127 = &v247;
        if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
          v127 = (__int128 *)v247;
        v128 = (char *)v127 + 2 * v271;
        LOWORD(v124) = 46;
        v129 = sub_7FF61F579240(v127, v128, v124);
        v130 = v129 != (_QWORD)v128;
        v131 = v129 - (_QWORD)v127;
        if ( v131 != -2 && v130 )
        {
          sub_7FF61F24E070(&v273, &v247, 0i64, v131 >> 1);
          if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
          {
            v152 = v247;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v248 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v247 - 8 - *(_QWORD *)(v247 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v152 = *(_QWORD *)(v247 - 8);
            }
            sub_7FF61F55F4AC(v152);
          }
        }
        else
        {
LABEL_90:
          v274 = v248;
          v273 = v247;
        }
        v250 = v273;
        v251 = v274;
        *(_QWORD *)&v274 = 0i64;
        *((_QWORD *)&v274 + 1) = 7i64;
        LOWORD(v273) = 0;
        v252 = 1;
        sub_7FF61F24DE70(&v297, &v250);
        if ( v252 == 1 )
        {
          if ( *((_QWORD *)&v251 + 1) >= 8ui64 )
          {
            v132 = v250;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v251 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v250 - 8 - *(_QWORD *)(v250 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v132 = *(_QWORD *)(v250 - 8);
            }
            sub_7FF61F55F4AC(v132);
          }
          *(_QWORD *)&v251 = 0i64;
          *((_QWORD *)&v251 + 1) = 7i64;
          LOWORD(v250) = 0;
        }
        if ( *((_QWORD *)&v274 + 1) >= 8ui64 )
        {
          v133 = v273;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v274 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v273 - 8 - *(_QWORD *)(v273 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v133 = *(_QWORD *)(v273 - 8);
          }
          sub_7FF61F55F4AC(v133);
        }
        v248 = v298;
        v247 = v297;
        v134 = *((_QWORD *)&v298 + 1);
        _RCX = v297;
        v136 = &v247;
        if ( *((_QWORD *)&v298 + 1) >= 8ui64 )
          v136 = (__int128 *)v247;
        if ( !(_QWORD)v298 )
        {
          v73 = 0i64;
          v151 = *((_QWORD *)&v298 + 1) <= 7ui64;
LABEL_124:
          LOWORD(v79) = v305;
          goto LABEL_125;
        }
        v137 = 2 * v298;
        v138 = 0i64;
        do
        {
          *(_WORD *)((char *)v136 + v138) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v136 + v138));
          v138 += 2i64;
        }
        while ( v137 != v138 );
        _RCX = v247;
        v134 = *((_QWORD *)&v248 + 1);
        _DX = v248;
        if ( !(_QWORD)v248 )
        {
          v73 = 0i64;
          v151 = *((_QWORD *)&v248 + 1) <= 7ui64;
          v81 = v98;
          goto LABEL_124;
        }
        _R8 = (unsigned __int64)&v247;
        if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
          _R8 = v247;
        v141 = -1;
        v142 = 0i64;
        LOWORD(v79) = v305;
        __asm { rcl     r11b, 9Eh }
        do
        {
          v144 = *(unsigned __int16 *)(_R8 + 2 * v142);
          v145 = dword_7FF61F98B0C0[(unsigned __int8)(v144 ^ v141)] ^ (v141 >> 8) ^ 0xFEA1C0DE;
          v146 = dword_7FF61F98B0C0[(v144 >> 8) ^ (unsigned __int8)v145] ^ (v145 >> 8);
          v141 = v146 ^ 0xFEA1C0DE;
          ++v142;
        }
        while ( (_QWORD)v248 != v142 );
        if ( v146 != 656884054 )
        {
          v73 = 0i64;
          v81 = v98;
          _R12 = v314;
          if ( *((_QWORD *)&v248 + 1) < 8ui64 )
            goto LABEL_130;
          goto LABEL_126;
        }
        _BitScanReverse((unsigned __int16 *)&v137, _R8);
        __asm { rcr     dx, cl }
        v150 = v147 + _DX;
        v147 = v149 < (unsigned __int8)(v147 + _DX);
        LOBYTE(v137) = v149 - v150;
        if ( !v147 )
          _R8 = (unsigned int)v137;
        __asm { rcl     r8, 0AFh }
        v238 = v230;
        v237 = *(_OWORD *)&v229[32];
        v236 = *(_OWORD *)&v229[16];
        v235 = *(_OWORD *)v229;
        v307 = v310;
        v308 = v311;
        v239 = v242;
        v240 = v243;
        v241 = v244;
        LODWORD(_R8) = *(_DWORD *)((char *)v303 + 3);
        *(_DWORD *)((char *)v304 + 3) = *(_DWORD *)((char *)v303 + 3);
        v304[0] = v303[0];
        v73 = 1i64;
        v276 = v302;
        v312 = v305;
        *((_QWORD *)&v278 + 1) = v301;
        *(_QWORD *)&v278 = v296;
        *((_QWORD *)&v277 + 1) = v295;
        *(_QWORD *)&v277 = v78;
        v151 = *((_QWORD *)&v248 + 1) <= 7ui64;
        v81 = v98;
LABEL_125:
        _R12 = v314;
        if ( v151 )
          goto LABEL_130;
LABEL_126:
        if ( (unsigned __int64)(2 * v134 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
LABEL_130:
        v104 = *((_QWORD *)&v281 + 1);
        if ( *((_QWORD *)&v281 + 1) < 8ui64 )
          goto LABEL_135;
LABEL_131:
        v153 = v280;
        if ( (unsigned __int64)(2 * v104 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v280 - 8 - *(_QWORD *)(v280 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v153 = *(_QWORD *)(v280 - 8);
        }
        sub_7FF61F55F4AC(v153);
LABEL_135:
        if ( (_DWORD)v73 )
        {
          v158 = v80;
          v81 = 0i64;
LABEL_146:
          v159 = v306;
          if ( v228 )
            ((void (__fastcall __noreturn *)(_QWORD))sub_7FF62028AB2B)(0i64);
          if ( !(_BYTE)v81 )
          {
            v269 = 1;
            v253 = v246;
            v254 = v277;
            v255 = v278;
            v256 = v235;
            v257 = v236;
            v258 = v237;
            v259 = v238;
            v260 = v312;
            v261 = v307;
            v262 = v308;
            v263 = v276;
            __rdtsc();
            v264 = v239;
            v265 = v240;
            v266 = v241;
            v267 = v158;
            *(_DWORD *)v268 = v304[0];
            *(_DWORD *)&v268[3] = *(_DWORD *)((char *)v304 + 3);
            sub_7FF61F871010(v207, &v253, 176i64);
            if ( v209 == 1
              && (v73 = v208) != 0
              && *(_WORD *)v208 == 23117
              && (v160 = *(int *)(v208 + 60), *(_DWORD *)(v208 + v160) == 17744)
              && ((v161 = v208 + v160, v162 = *(unsigned __int16 *)(v161 + 24), v162 == 267) || v162 == 523) )
            {
              _BL = v163;
              _ECX = (unsigned __int16)v162 != 267;
              __asm { rcr     bl, cl }
              v167 = (unsigned int)(16 * _ECX);
              v168 = *(unsigned int *)(v167 + v161 + 120);
              if ( *(_DWORD *)(v167 + v161 + 120) )
              {
                v169 = (_QWORD *)*(unsigned int *)(v208 + v168 + 24);
                if ( *(_DWORD *)(v208 + v168 + 24) )
                {
                  v305 = v161 + v167 + 120;
                  v170 = v208 + *(unsigned int *)(v208 + v168 + 32);
                  _R12 = 0i64;
                  while ( 1 )
                  {
                    v81 = *(unsigned int *)(v170 + 4 * _R12);
                    if ( *(_DWORD *)(v170 + 4 * _R12) )
                    {
                      v81 += v73;
                      v192 = sub_7FF61F871C40(v81);
                      if ( v192 )
                      {
                        LODWORD(_RCX) = -1;
                        if ( v192 != 1 )
                        {
                          v194 = v192 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            _R8 = *(unsigned __int8 *)v81;
                            v196 = (unsigned int)_R8 ^ (unsigned __int8)_RCX;
                            __asm { rcr     r8, 0B0h }
                            v197 = dword_7FF61F98B0C0[v196] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
                            v193 = dword_7FF61F98B0C0[*(unsigned __int8 *)(v81 + 1) ^ (unsigned __int8)v197] ^ (v197 >> 8);
                            LODWORD(_RCX) = v193 ^ 0xFEA1C0DE;
                            v81 += 2i64;
                            v194 -= 2i64;
                          }
                          while ( v194 );
                        }
                        if ( (v192 & 1) != 0 )
                        {
                          LODWORD(_RCX) = dword_7FF61F98B0C0[*(unsigned __int8 *)v81 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
                          v193 = _RCX;
                        }
                        if ( v193 == 1663928915 )
                          break;
                      }
                    }
                    if ( (_QWORD *)++_R12 == v169 )
                      goto LABEL_197;
                  }
                  if ( (unsigned int)v169 <= (unsigned int)_R12 )
                  {
                    v73 = 0i64;
                    v159 = v306;
                    goto LABEL_206;
                  }
                  _RCX = *(unsigned __int16 *)(*(unsigned int *)(v73 + v168 + 36) + v73 + 2i64 * (unsigned int)_R12);
                  v199 = *(unsigned int *)(v73 + *(unsigned int *)(v73 + v168 + 28) + 4 * _RCX);
                  if ( (unsigned int)v199 >= (unsigned int)v168 )
                  {
                    LODWORD(_RCX) = v168 + *(_DWORD *)(v305 + 4);
                    v159 = v306;
                    if ( (unsigned int)v199 >= (unsigned int)_RCX )
                      goto LABEL_205;
                    v253 = (void *)v73;
                    *(_QWORD *)&v254 = v305;
                    BYTE8(v254) = 0;
                    HIDWORD(v254) = _R12;
                    sub_7FF61F24E4F0(v207, &v210, &v253);
                  }
                  else
                  {
                    v159 = v306;
                    if ( !(_DWORD)v199 )
                    {
                      v73 = 0i64;
                      goto LABEL_206;
                    }
LABEL_205:
                    v73 += v199;
LABEL_206:
                    v210 = (void (__fastcall ***)(void *, __int64))v73;
                    LOBYTE(v213) = 1;
                  }
LABEL_161:
                  v181 = v213;
                  v229[40] = v213;
                  if ( (_BYTE)v213 )
                  {
                    v182 = (unsigned __int64)v210;
                    if ( (v213 & 1) != 0 )
                      goto LABEL_181;
LABEL_170:
                    *(_QWORD *)v229 = &unk_7FF61F98AA68;
                    v186 = *(unsigned __int64 **)&v229[8];
                    if ( *(_QWORD *)&v229[8] )
                    {
                      v187 = *(unsigned __int64 **)&v229[16];
                      if ( *(_QWORD *)&v229[8] != *(_QWORD *)&v229[16] )
                      {
                        do
                        {
                          _RCX = *v186;
                          if ( *v186 )
                            (**(void (__fastcall ***)(unsigned __int64, __int64))_RCX)(_RCX, 1i64);
                          ++v186;
                        }
                        while ( v186 != v187 );
                        v186 = *(unsigned __int64 **)&v229[8];
                      }
                      _R13 = (_WORD)v187 + 23424;
                      __asm { rcr     r13w, 0 }
                      LOBYTE(_R13) = _R13 - 119;
                      __asm { rcr     r13w, cl }
                      v159 = v306;
                      if ( *(_QWORD *)&v229[24] - (_QWORD)v186 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v186 - *(v186 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v186 = (unsigned __int64 *)*(v186 - 1);
                      }
                      sub_7FF61F55F4AC(v186);
                    }
                  }
                  else
                  {
                    v183 = (__int64 *)v212;
                    v184 = (__int64 *)*((_QWORD *)&v211 + 1);
                    *(_OWORD *)&v229[8] = v211;
                    *(_OWORD *)&v229[24] = v212;
                    v182 = (unsigned __int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v229 = &unk_7FF61F98AF00;
                    v185 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v185 + 8) = 1;
                    *(_DWORD *)(v185 + 16) = 1273154644;
                    *(_WORD *)(v185 + 20) = 22;
                    *(_QWORD *)v185 = &unk_7FF61F98AA70;
                    v210 = (void (__fastcall ***)(void *, __int64))v185;
                    if ( v184 == v183 )
                    {
                      sub_7FF61F225570(&v229[8], v184, &v210);
                    }
                    else
                    {
                      v210 = 0i64;
                      *v184 = v185;
                      *(_QWORD *)&v229[16] += 8i64;
                    }
                    LOBYTE(_RCX) = (_BYTE)v210;
                    if ( v210 )
                      (**v210)(v210, 1i64);
                    v81 = *(_QWORD *)&v229[24];
                    v73 = *(_QWORD *)&v229[8];
                    _R12 = *(_QWORD *)&v229[16];
                    memset(&v229[8], 0, 32);
                    if ( (v229[40] & 1) == 0 )
                      goto LABEL_170;
                  }
LABEL_181:
                  if ( v181 )
                  {
                    if ( v182 )
                      qword_7FF61FA5BA90 = v182 ^ 0x57B13D1AE8C91977i64;
                    v37 = ((__int64 (__fastcall *)(__int64, unsigned int *))v182)(v159, &v309);
                    goto LABEL_185;
                  }
LABEL_225:
                  if ( v73 != _R12 )
                  {
                    v206 = (_QWORD *)v73;
                    do
                    {
                      if ( *v206 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v206)(*v206, 1i64);
                      ++v206;
                    }
                    while ( v206 != (_QWORD *)_R12 );
                  }
                  if ( (unsigned __int64)(v81 - v73) >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v73 - 8 - *(_QWORD *)(v73 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v73 = *(_QWORD *)(v73 - 8);
                  }
                  sub_7FF61F55F4AC(v73);
                  __debugbreak();
                }
              }
LABEL_197:
              v198 = sub_7FF61F55F470(32i64);
              v159 = v306;
              *(_BYTE *)(v198 + 8) = 32;
              *(_DWORD *)(v198 + 16) = 1780122670;
              *(_WORD *)(v198 + 20) = 66;
              *(_QWORD *)v198 = &unk_7FF61F98AEE0;
              BYTE8(v242) = 32;
              *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
              LOBYTE(v243) = 0;
              *((_QWORD *)&v243 + 1) = v198;
              v172 = sub_7FF61F24DD60(&v253, &v242);
            }
            else
            {
              v171 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v171 + 8) = 1;
              *(_DWORD *)(v171 + 16) = 1780122670;
              *(_WORD *)(v171 + 20) = 49;
              *(_QWORD *)v171 = &unk_7FF61F98AA70;
              BYTE8(v242) = 32;
              *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
              LOBYTE(v243) = 1;
              *((_QWORD *)&v243 + 1) = v171;
              v172 = sub_7FF61F24DD60(&v253, &v242);
            }
            v175 = v254;
            v176 = v255;
            _BitScanReverse64(&_RCX, v174);
            v255 = 0i64;
            _EAX = v159 | v172;
            __asm { rcr     eax, 2Dh }
            v254 = 0i64;
            LOBYTE(_EAX) = _EAX ^ 0x10;
            __asm { rcr     al, cl }
            v211 = v175;
            v212 = v176;
            _RAX = &unk_7FF61F98AF00;
            v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(_RAX) = v173 + (unsigned __int8)&unk_7FF61F98AF00;
            LOBYTE(v213) = 0;
            __asm { rcr     ax, 98h }
            v253 = &unk_7FF61F98AA68;
            LOBYTE(_RCX) = BYTE8(v243);
            *(_QWORD *)&v242 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v243 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v243 + 1))(*((_QWORD *)&v243 + 1), 1i64);
            goto LABEL_161;
          }
          v200 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v200 + 8) = 32;
          *(_DWORD *)(v200 + 16) = 1780122670;
          *(_WORD *)(v200 + 20) = 280;
          *(_QWORD *)v200 = &unk_7FF61F98AEE0;
          LOBYTE(v211) = 32;
          v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v211) = 0;
          *(_QWORD *)&v212 = v200;
          sub_7FF61F24DD60(v229, &v210);
          v201 = *(_OWORD *)&v229[24];
          v202 = *(_QWORD *)&v229[8];
          v203 = *(__int64 **)&v229[16];
          memset(&v229[8], 0, 32);
          *(_QWORD *)v229 = &unk_7FF61F98AA68;
          v210 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v212 )
            (**(void (__fastcall ***)(_QWORD, __int64))v212)(v212, 1i64);
          v269 = 0;
          *(_QWORD *)&v254 = v202;
          *((_QWORD *)&v254 + 1) = v203;
          v255 = v201;
          v253 = &unk_7FF61F98AF00;
          v204 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v204 + 8) = 1;
          *(_DWORD *)(v204 + 16) = 1273154644;
          *(_WORD *)(v204 + 20) = 21;
          *(_QWORD *)v204 = &unk_7FF61F98AA70;
          *(_QWORD *)v229 = v204;
          if ( v203 == (__int64 *)v201 )
          {
            sub_7FF61F225570(&v254, v203, v229);
          }
          else
          {
            *(_QWORD *)v229 = 0i64;
            *v203 = v204;
            *((_QWORD *)&v254 + 1) += 8i64;
          }
          if ( *(_QWORD *)v229 )
            (***(void (__fastcall ****)(_QWORD, __int64))v229)(*(_QWORD *)v229, 1i64);
          v81 = v255;
          __asm { rcr     r12b, 3Eh }
          _R12 = *((_QWORD *)&v254 + 1);
          v73 = v254;
          goto LABEL_225;
        }
        if ( (v80 & 1) != 0 )
        {
          v78 = v301;
          v295 = *(_QWORD *)(v301 - 16);
          v296 = *(_QWORD *)(v301 - 8);
          v157 = *(_QWORD *)v301;
          v230 = *(_OWORD *)(v301 + 56);
          *(_OWORD *)&v229[32] = *(_OWORD *)(v301 + 40);
          *(_OWORD *)&v229[16] = *(_OWORD *)(v301 + 24);
          *(_OWORD *)v229 = *(_OWORD *)(v301 + 8);
          v79 = *(unsigned __int16 *)(v301 + 72);
          v311 = *(_WORD *)(v301 + 78);
          v310 = *(_DWORD *)(v301 + 74);
          v302 = *(_QWORD *)(v301 + 80);
          v243 = *(_OWORD *)(v301 + 104);
          v244 = *(_OWORD *)(v301 + 120);
          v242 = *(_OWORD *)(v301 + 88);
          v301 = v157;
          goto LABEL_28;
        }
      }
      if ( v78 == v81 )
        goto LABEL_144;
      v272 = 0;
      v249 = 0;
      if ( (unsigned __int16)v79 < 2u )
      {
        v83 = 7i64;
        v84 = 0i64;
        v85 = 0i64;
        v86 = 0i64;
        goto LABEL_39;
      }
      v297 = 0i64;
      *(_QWORD *)&v298 = 0i64;
      *((_QWORD *)&v298 + 1) = 7i64;
      if ( (unsigned __int16)v79 <= 0xFu )
      {
        v154 = v81;
        v155 = v300;
        *(_QWORD *)&v298 = v300;
        v91 = &v297;
        sub_7FF61F8716B0(&v297, 0i64);
        *((_WORD *)&v297 + v155) = 0;
        v81 = v154;
        v78 = v245;
        if ( *((_QWORD *)&v298 + 1) < 8ui64 )
          goto LABEL_38;
      }
      else
      {
        v91 = &v297;
        sub_7FF61F220190((unsigned int)&v297, v300, _R8, v300, 0);
        if ( *((_QWORD *)&v298 + 1) < 8ui64 )
        {
LABEL_38:
          sub_7FF61F871010(v91, v302, v275);
          v85 = *((_QWORD *)&v297 + 1);
          v86 = v297;
          v83 = *((_QWORD *)&v298 + 1);
          v84 = v298;
LABEL_39:
          v290 = v86;
          v291 = v85;
          v292 = v84;
          v293 = v83;
          v294 = 1;
          sub_7FF61F24DE70(&v247, &v290);
          if ( v294 == 1 && v293 >= 8 )
          {
            v92 = v290;
            _RDX = 2 * v293 + 2;
            if ( _RDX >= 0x1000 )
            {
              _RCX = v290 - 8 - *(_QWORD *)(v290 - 8);
              if ( _RCX >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              LOWORD(v95) = 2 * v293 + 2;
              HIWORD(v95) = 2 * v293;
              LOWORD(_RDX) = v95 >> 4;
              __asm { rcl     edx, cl }
              v92 = *(_QWORD *)(v290 - 8);
            }
            sub_7FF61F55F4AC(v92);
          }
          v89 = *((_QWORD *)&v247 + 1);
          v90 = v247;
          v87 = *((_QWORD *)&v248 + 1);
          v88 = v248;
          goto LABEL_46;
        }
      }
      v91 = (__int128 *)v297;
      goto LABEL_38;
    }
  }
  if ( !v9 )
  {
    v38 = -2063775791 * *(_DWORD *)off_7FF61FA4CE68(0x6E042D3BDBEDAD5Fi64, 0x36B717FAB804CE87i64, v229) % 0x1Fu;
    v39 = 0x4D0F241Du >> v38;
    _CL = ~v38;
    _BitScanReverse(&_EDX, v36);
    __asm { rcr     edx, cl }
    v43 = -1709291461 << _CL;
    v44 = (_DWORD *)off_7FF61FA4CE88(0xA1E514881ECA5341ui64, 0x69570F0ACD5C12ABi64, v229);
    v45 = v39 | v43;
    __asm
    {
      rcl     r9, cl
      rcr     cl, cl
    }
    _R15 = v39;
    v51 = (138547333 * (unsigned __int64)v45) >> 32;
    _ECX = (v45 - (unsigned int)v51) >> 1;
    __asm { rcl     r15b, cl }
    v54 = v45 - 31 * (((unsigned int)v51 + _ECX) >> 4);
    v55 = 342125309 * *v44 - v45;
    LODWORD(v44) = 10 * ((342125309 * *v44 - v45) / 0xA);
    v56 = (_DWORD)v55 - (_DWORD)v44 == 9;
    v57 = (unsigned int)(v55 - (_DWORD)v44 + 102);
    if ( v56 )
      v57 = 101i64;
    v58 = qword_7FF61FA4C638[v57](
            (unsigned int)v55 ^ (v36 + ((-1612936090 << v54) | (0x4FEE4633u >> ~(_BYTE)v54))),
            v55,
            v229);
    v59 = 1816225933 - v45;
    v60 = v59 + v58;
    _R9 = (unsigned __int8)qword_7FF61FA4C638;
    __asm { rcr     r9b, 26h }
    v62 = (unsigned int)v59 % 0xA + 102;
    if ( (unsigned int)v59 % 0xA == 9 )
      v62 = 101i64;
    _RCX = (620886205 - v45) ^ (unsigned int)qword_7FF61FA4C638[v62](v60, v59, v229) | 0x100000000i64;
    g_SSN_NtResumeThread_ACTIVE = _RCX;
  }
  v63 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    _BitScanReverse(&_R15D, v34);
    __asm { rcl     r15w, cl }
    v65 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v65 )
    {
      v68 = (unsigned int)v65;
      v69 = (unsigned int)v65
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v65 - 1 >= (unsigned int)v69 && -(int)v65 % (unsigned int)v65 > (unsigned int)v69 )
      {
        v70 = -(int)v65 % (unsigned int)v65;
        do
          v69 = v68 * (unsigned int)Exens_MT19937_NextUInt32(v63);
        while ( v70 > (unsigned int)v69 );
      }
      v66 = HIDWORD(v69);
    }
    else
    {
      LODWORD(v66) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v67 = (__int64 (**)(void))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v66);
  }
  else
  {
    v67 = (__int64 (**)(void))g_SyscallGadgetPool_VecBegin;
  }
  v37 = (*v67)();
LABEL_185:
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 8i64) = v37;
  v190 = -1;
  if ( v37 >= 0 )
    return v309;
  return v190;
}
