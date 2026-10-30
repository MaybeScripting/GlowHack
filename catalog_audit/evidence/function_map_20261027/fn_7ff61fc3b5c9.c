// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Thread_NtTerminateThread_1(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v4; // si
  unsigned int v5; // edi
  int v6; // r14d
  unsigned int v8; // ebx
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // r9d
  int v15; // ebx
  int v16; // r12d
  _DWORD *v17; // rax
  unsigned __int16 v20; // r11
  int v24; // edi
  __int64 v25; // rdi
  int v26; // eax
  int v27; // ebx
  int v28; // r14d
  int v30; // esi
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  char v34; // fl
  __int64 v35; // r9
  int v36; // ebx
  _DWORD *v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // ebx
  unsigned int v40; // ecx
  __int64 v41; // r9
  unsigned int *v42; // rbx
  __int64 (__fastcall **v44)(__int64, __int64); // rax
  __int64 v45; // rsi
  unsigned __int64 v46; // rcx
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v50; // rbx
  __int128 *v52; // r8
  __int64 v53; // rdi
  unsigned __int16 v55; // r13
  char v56; // t1
  char v57; // r15
  __int64 v58; // r14
  unsigned __int64 v59; // r12
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  unsigned __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r12
  __int128 *v69; // rcx
  __int64 v70; // rcx
  __int64 v72; // rcx
  __int128 *v74; // r14
  __int128 *v75; // r12
  __int128 *v76; // rbx
  __int64 v78; // rax
  __int128 *v79; // rdx
  __int64 v80; // r9
  unsigned int v81; // r10d
  int v83; // r10d
  __int128 *v90; // rbx
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  unsigned __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rcx
  __int128 *v102; // rbx
  char *v103; // r12
  __int64 v104; // rax
  bool v105; // cl
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int64 v109; // rax
  __int128 *v111; // r12
  __int64 v112; // rbx
  __int64 v113; // r14
  unsigned int v114; // r9d
  __int64 v115; // r10
  unsigned int v117; // r11d
  unsigned int v118; // r9d
  int v119; // r11d
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // r14
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  int v128; // ecx
  __int64 v130; // rcx
  __int64 v131; // r14
  _QWORD *v132; // r13
  __int64 v133; // r15
  __int64 v134; // rax
  __int128 v135; // xmm0
  __int128 v136; // xmm1
  __int64 v138; // rsi
  __int64 *v139; // rbx
  __int64 *v140; // rdi
  __int64 v141; // rax
  char v142; // dl
  _QWORD *v144; // r14
  _QWORD *v145; // r13
  int v146; // esi
  __int64 v147; // rax
  unsigned __int16 v148; // sp
  __int64 v150; // rax
  __int128 v151; // xmm0
  __int64 v154; // rax
  int v155; // r8d
  unsigned __int64 v159; // rdx
  unsigned int v161; // ecx
  __int64 v163; // rax
  __int64 v164; // rax
  __int64 v165; // rax
  __int128 v166; // kr80_16
  __int128 v167; // kr90_16
  __int64 v168; // rax
  _QWORD *v169; // rsi
  _BYTE v170[64]; // [rsp-68h] [rbp-8A0h] BYREF
  __int64 v171; // [rsp-28h] [rbp-860h]
  _BYTE v172[88]; // [rsp-10h] [rbp-848h] BYREF
  void (__fastcall ***v173)(void *, __int64); // [rsp+48h] [rbp-7F0h] BYREF
  __int128 v174; // [rsp+50h] [rbp-7E8h]
  __int128 v175; // [rsp+60h] [rbp-7D8h]
  __int128 v176; // [rsp+70h] [rbp-7C8h]
  __int128 v177; // [rsp+80h] [rbp-7B8h]
  __int128 v178; // [rsp+90h] [rbp-7A8h]
  __int128 v179; // [rsp+A0h] [rbp-798h]
  unsigned __int16 v180; // [rsp+B0h] [rbp-788h]
  int v181; // [rsp+B2h] [rbp-786h]
  __int16 v182; // [rsp+B6h] [rbp-782h]
  __int64 v183; // [rsp+B8h] [rbp-780h]
  __int128 v184; // [rsp+C0h] [rbp-778h]
  __int128 v185; // [rsp+D0h] [rbp-768h]
  __int128 v186; // [rsp+E0h] [rbp-758h]
  char v187; // [rsp+F0h] [rbp-748h]
  _DWORD v188[3]; // [rsp+F1h] [rbp-747h]
  __int64 v189; // [rsp+100h] [rbp-738h]
  unsigned __int8 v190; // [rsp+1A0h] [rbp-698h]
  int v191; // [rsp+1A8h] [rbp-690h]
  __int128 v192; // [rsp+1B0h] [rbp-688h]
  __int128 v193; // [rsp+1C0h] [rbp-678h]
  __int128 v194; // [rsp+1D0h] [rbp-668h]
  __int128 v195; // [rsp+1E0h] [rbp-658h]
  __int128 v196; // [rsp+1F0h] [rbp-648h]
  __int128 v197; // [rsp+200h] [rbp-638h]
  __int128 v198; // [rsp+210h] [rbp-628h]
  __int128 v199; // [rsp+220h] [rbp-618h] BYREF
  __int128 v200; // [rsp+230h] [rbp-608h]
  __int128 v201; // [rsp+240h] [rbp-5F8h]
  _BYTE v202[48]; // [rsp+2C0h] [rbp-578h] BYREF
  __int128 v203; // [rsp+2F0h] [rbp-548h]
  char v204; // [rsp+368h] [rbp-4D0h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+378h] [rbp-4C0h]
  _BYTE v206[160]; // [rsp+380h] [rbp-4B8h] BYREF
  int v207; // [rsp+420h] [rbp-418h] BYREF
  void (__fastcall ***v208)(void *, __int64); // [rsp+428h] [rbp-410h]
  __int128 v209; // [rsp+430h] [rbp-408h] BYREF
  __int128 v210; // [rsp+440h] [rbp-3F8h]
  char v211; // [rsp+450h] [rbp-3E8h]
  __int128 v212; // [rsp+4D0h] [rbp-368h] BYREF
  __int128 v213; // [rsp+4E0h] [rbp-358h]
  char v214; // [rsp+4F0h] [rbp-348h]
  void *v215; // [rsp+500h] [rbp-338h] BYREF
  __int128 v216; // [rsp+508h] [rbp-330h] BYREF
  __int128 v217; // [rsp+518h] [rbp-320h]
  __int128 v218; // [rsp+528h] [rbp-310h]
  __int128 v219; // [rsp+538h] [rbp-300h]
  __int128 v220; // [rsp+548h] [rbp-2F0h]
  __int128 v221; // [rsp+558h] [rbp-2E0h]
  unsigned __int16 v222; // [rsp+568h] [rbp-2D0h]
  int v223; // [rsp+56Ah] [rbp-2CEh]
  __int16 v224; // [rsp+56Eh] [rbp-2CAh]
  __int64 v225; // [rsp+570h] [rbp-2C8h]
  __int128 v226; // [rsp+578h] [rbp-2C0h]
  __int128 v227; // [rsp+588h] [rbp-2B0h]
  __int128 v228; // [rsp+598h] [rbp-2A0h]
  char v229; // [rsp+5A8h] [rbp-290h]
  char v230[7]; // [rsp+5A9h] [rbp-28Fh]
  char v231; // [rsp+5B0h] [rbp-288h]
  __int128 v232; // [rsp+5B8h] [rbp-280h] BYREF
  __int128 v233; // [rsp+5C8h] [rbp-270h]
  char v234; // [rsp+5D8h] [rbp-260h]
  __int128 v235; // [rsp+5E0h] [rbp-258h] BYREF
  __int128 v236; // [rsp+5F0h] [rbp-248h]
  __int64 v237; // [rsp+608h] [rbp-230h]
  __int64 v238; // [rsp+610h] [rbp-228h]
  __int128 v239; // [rsp+618h] [rbp-220h]
  __int128 v240; // [rsp+628h] [rbp-210h]
  __int64 v241; // [rsp+638h] [rbp-200h]
  __int128 v242; // [rsp+640h] [rbp-1F8h] BYREF
  __int64 v243; // [rsp+650h] [rbp-1E8h]
  unsigned __int64 v244; // [rsp+658h] [rbp-1E0h]
  __int128 v245; // [rsp+660h] [rbp-1D8h] BYREF
  __int128 v246; // [rsp+670h] [rbp-1C8h]
  __int64 v247; // [rsp+680h] [rbp-1B8h] BYREF
  __int64 v248; // [rsp+688h] [rbp-1B0h]
  __int64 v249; // [rsp+690h] [rbp-1A8h]
  unsigned __int64 v250; // [rsp+698h] [rbp-1A0h]
  char v251; // [rsp+6A0h] [rbp-198h]
  __int64 v252; // [rsp+6A8h] [rbp-190h] BYREF
  __int64 v253; // [rsp+6B0h] [rbp-188h]
  __int64 v254; // [rsp+6B8h] [rbp-180h]
  unsigned __int64 v255; // [rsp+6C0h] [rbp-178h]
  char v256; // [rsp+6C8h] [rbp-170h]
  __int64 v257; // [rsp+6D0h] [rbp-168h]
  __int64 v258; // [rsp+6D8h] [rbp-160h]
  __int64 v259; // [rsp+6E0h] [rbp-158h]
  __int64 v260; // [rsp+6E8h] [rbp-150h]
  __int128 v261; // [rsp+6F0h] [rbp-148h] BYREF
  __int128 v262; // [rsp+700h] [rbp-138h]
  char v263; // [rsp+710h] [rbp-128h]
  __int64 v264; // [rsp+720h] [rbp-118h]
  __int64 v265; // [rsp+728h] [rbp-110h]
  __int64 v266; // [rsp+730h] [rbp-108h]
  _DWORD v267[2]; // [rsp+738h] [rbp-100h]
  _DWORD v268[2]; // [rsp+740h] [rbp-F8h]
  int v269; // [rsp+748h] [rbp-F0h]
  __int16 v270; // [rsp+74Ch] [rbp-ECh]
  __int64 v271; // [rsp+750h] [rbp-E8h]
  int v272; // [rsp+75Ch] [rbp-DCh]
  __int16 v273; // [rsp+760h] [rbp-D8h]
  unsigned __int16 v274; // [rsp+764h] [rbp-D4h]
  char v275; // [rsp+766h] [rbp-D2h]
  unsigned __int8 v276; // [rsp+767h] [rbp-D1h]
  __int64 v277; // [rsp+768h] [rbp-D0h]

  v277 = -2i64;
  v257 = a2;
  v3 = a1;
  v4 = BYTE4(g_SSN_NtTerminateThread_ACTIVE);
  if ( BYTE4(g_SSN_NtTerminateThread_ACTIVE) == 1 )
  {
    v258 = a1;
    v5 = g_SSN_NtTerminateThread_ACTIVE;
    v6 = -132140415 * *(_DWORD *)off_7FF61FA4CE58(0x574C533A8AFB3F75i64, 0x29D31D1A2DB68917i64, v202);
    *(_QWORD *)&_RAX = off_7FF61FA4CE80(0xBEB941E1212F098Aui64, 0xEAF3351E1F2A5535ui64, v202);
    LODWORD(_R15) = v6 + 1035412523;
    _R8 += 51;
    v8 = 374854779 * *(_DWORD *)_RAX - (v6 + 1035412523);
    __asm { rcl     r8b, cl }
    *(_QWORD *)&_RAX = v8 % 0xA - 7;
    if ( v8 % 0xA < 7 )
      *(_QWORD *)&_RAX = v8 % 0xA + 3;
    _RAX = (__int64)_RAX;
    __asm { rcl     edx, 9Eh }
    v12 = v8 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                + (unsigned int)(_RAX + 101)))(
                 v5,
                 v8,
                 &v173);
    v13 = -292249006 - v6;
    v14 = (-292249006 - v6) % 0xAu - 7;
    if ( (-292249006 - v6) % 0xAu < 7 )
      v14 = (-292249006 - v6) % 0xAu + 3;
    v15 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v14 + 101))(v12, v13, v202);
    v16 = *(_DWORD *)off_7FF61FA4CE88(0x2DAB77A5BBA5BD05i64, 0xD7D1170AA89D069Bui64, v202);
    v17 = (_DWORD *)off_7FF61FA4CE80(0x3D2DDA74960EEEi64, 0xD951350E25F9152Dui64, v202);
    _EBX = v15 - v13;
    _RDI = (unsigned int)(__int16)_EBX;
    __asm { rcr     dil, 8 }
    _BitScanReverse((unsigned __int16 *)&_RDI, v20);
    _ECX = _EBX ^ (_R15 - 1126906931 * v16);
    LODWORD(v17) = 438308125 * *v17;
    __asm { rcl     rdi, cl }
    _RCX = (unsigned int)(_ECX - v6);
    LOWORD(_EBX) = 0;
    __asm { rcl     bx, cl }
    v24 = _RCX + (_DWORD)v17 - 1035412523;
    v3 = v258;
    if ( (_DWORD)_RCX + (_DWORD)v17 == 1035412523 )
      goto LABEL_7;
  }
  else
  {
    v24 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 1851086887);
    if ( !v24 )
    {
LABEL_7:
      if ( qword_7FF61FA5BAC0 )
      {
        v25 = v257;
        v26 = ((__int64 (__fastcall *)(_QWORD, __int64))(qword_7FF61FA5BAC0 ^ 0x57B13D1AE8C91977i64))(
                *(_QWORD *)(v3 + 8),
                0xFFFFFFFFi64);
        goto LABEL_184;
      }
      v258 = v3;
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      v50 = (__int64)&v199;
      sub_7FF61F871010(&v199, &Flink[-1], 152i64);
      _R15 = &v209;
      sub_7FF61F871010(&v209, &Ldr->InLoadOrderModuleList, 152i64);
      *(_QWORD *)&v202[8] = Flink;
      sub_7FF61F871010(&v202[16], &v199, 152i64);
      v204 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v206, &v209, 152i64);
      v206[152] = 1;
      v207 = 0;
      ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF6202F42BD)(0i64, &v207, 0i64);
      sub_7FF61F871010(&v173, v202, 352i64);
      v191 = v207;
      v208 = v173;
      v53 = v174;
      __asm { rcr     r15w, 87h }
      v259 = *((_QWORD *)&v174 + 1);
      _CX *= 32;
      v265 = *((_QWORD *)&v175 + 1);
      v260 = v175;
      *(_OWORD *)v202 = v176;
      *(_OWORD *)&v202[16] = v177;
      *(_OWORD *)&v202[32] = v178;
      v203 = v179;
      v55 = v180;
      LOWORD(_R15) = (char)v174;
      v272 = v181;
      __asm { rcl     r15d, cl }
      v273 = v182;
      v266 = v183;
      v56 = HIBYTE(_CX);
      HIBYTE(_CX) += _CX;
      LOBYTE(_CX) = v56;
      v201 = v186;
      v200 = v185;
      __asm { rcl     ch, cl }
      v199 = v184;
      v57 = v187;
      *(_DWORD *)((char *)v267 + 3) = *(_DWORD *)((char *)v188 + 3);
      v267[0] = v188[0];
      v58 = v189;
      v59 = v190;
      v276 = v190;
      v271 = v189;
LABEL_28:
      v275 = v59 & (v53 != v58);
      v237 = v55;
      v264 = v55 >> 1;
      v241 = v55 & 0xFFFE;
      while ( 1 )
      {
        if ( (v57 & 1) != 0 )
        {
          if ( v53 == v58 )
            goto LABEL_142;
          v234 = 0;
          v211 = 0;
          if ( v55 >= 2u )
          {
            v261 = 0i64;
            *(_QWORD *)&v262 = 0i64;
            *((_QWORD *)&v262 + 1) = 7i64;
            if ( v55 <= 0xFu )
            {
              v68 = v264;
              *(_QWORD *)&v262 = v264;
              sub_7FF61F8716B0(&v261, 0i64);
              *((_WORD *)&v261 + v68) = 0;
            }
            else
            {
              sub_7FF61F220190((unsigned int)&v261, v264, (_DWORD)v52, v264, 0);
            }
            v69 = &v261;
            if ( *((_QWORD *)&v262 + 1) >= 8ui64 )
              v69 = (__int128 *)v261;
            sub_7FF61F871010(v69, v266, v237);
            v62 = *((_QWORD *)&v261 + 1);
            v63 = v261;
            v60 = *((_QWORD *)&v262 + 1);
            v61 = v262;
          }
          else
          {
            v60 = 7i64;
            v61 = 0i64;
            v62 = 0i64;
            v63 = 0i64;
          }
          v252 = v63;
          v253 = v62;
          v254 = v61;
          v255 = v60;
          v256 = 1;
          sub_7FF61F24DE70(&v209, &v252);
          if ( v256 == 1 && v255 >= 8 )
          {
            v70 = v252;
            if ( 2 * v255 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v252 - 8 - *(_QWORD *)(v252 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v70 = *(_QWORD *)(v252 - 8);
            }
            sub_7FF61F55F4AC(v70);
          }
          v67 = v209;
          __rdtsc();
          v66 = *((_QWORD *)&v209 + 1);
          v64 = *((_QWORD *)&v210 + 1);
          v65 = v210;
        }
        else
        {
          if ( !v275 )
          {
LABEL_142:
            LOBYTE(v53) = 1;
            goto LABEL_144;
          }
          v234 = 0;
          v64 = 7i64;
          v65 = 0i64;
          v66 = 0i64;
          v67 = 0i64;
        }
        v247 = v67;
        v248 = v66;
        v249 = v65;
        v250 = v64;
        v251 = 1;
        _RAX = sub_7FF61F24DE70(&v232, &v247);
        if ( v251 == 1 )
        {
          BYTE1(_RAX) = BYTE1(v250);
          if ( v250 >= 8 )
          {
            v72 = v247;
            if ( 2 * v250 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v247 - 8 - *(_QWORD *)(v247 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v72 = *(_QWORD *)(v247 - 8);
            }
            _RAX = sub_7FF61F55F4AC(v72);
          }
        }
        __asm { rcl     ah, 0ABh }
        v246 = v233;
        v245 = v232;
        v74 = &v245;
        if ( *((_QWORD *)&v233 + 1) >= 8ui64 )
          v74 = (__int128 *)v245;
        if ( (_QWORD)v233 )
        {
          v75 = (__int128 *)((char *)v74 + 2 * v233);
          v76 = v74;
          do
          {
            *(_WORD *)v76 = sub_7FF61F842EE4(*(unsigned __int16 *)v74);
            v74 = (__int128 *)((char *)v74 + 2);
            v76 = (__int128 *)((char *)v76 + 2);
          }
          while ( v74 != v75 );
          HIWORD(_ECX) = WORD1(v246);
          v59 = v276;
          if ( (_QWORD)v246 )
          {
            v78 = *((_QWORD *)&v246 + 1);
            v79 = &v245;
            if ( *((_QWORD *)&v246 + 1) >= 8ui64 )
              v79 = (__int128 *)v245;
            LODWORD(v52) = -1;
            v80 = 0i64;
            do
            {
              v81 = *((unsigned __int16 *)v79 + v80);
              _R8D = dword_7FF61F98AAC8[(unsigned __int8)(v81 ^ (unsigned __int8)v52)] ^ ((unsigned int)v52 >> 8) ^ 0xFEA1C0DE;
              v83 = dword_7FF61F98AAC8[(v81 >> 8) ^ (unsigned __int8)_R8D] ^ (_R8D >> 8);
              LOBYTE(_R8D) = v53;
              __asm { rcl     r8b, 0BBh }
              LODWORD(v52) = v83 ^ 0xFEA1C0DE;
              ++v80;
            }
            while ( (_QWORD)v246 != v80 );
            if ( v83 == 656884054 )
            {
              _R14 = v276 >> 2;
              LOBYTE(_ECX) = v246 - 117;
              _EBX = (unsigned int)v76 | (1 << (char)v79);
              v195 = v203;
              __asm { rcr     bh, cl }
              v194 = *(_OWORD *)&v202[32];
              BYTE1(_ECX) = BYTE1(v246) << (v246 - 117);
              v193 = *(_OWORD *)&v202[16];
              BYTE1(_EBX) |= _EBX;
              v192 = *(_OWORD *)v202;
              __asm { rcr     ecx, cl }
              LODWORD(_R14) = _R14 ^ (1 << (char)v52);
              v269 = v272;
              v270 = v273;
              LOBYTE(_R14) = (_BYTE)_R14 << (v273 + (_byteswap_ushort(_EBX) >> 8));
              v196 = v199;
              v197 = v200;
              v198 = v201;
              LOBYTE(_ECX) = v267[0];
              __asm { rcr     r14, cl }
              _R14 = (__int16)_byteswap_ulong(_R14);
              *(_DWORD *)((char *)v268 + 3) = *(_DWORD *)((char *)v267 + 3);
              v268[0] = v267[0];
              LOWORD(_R14) = (_R14 | 0xFCBF) ^ (1 << ((unsigned __int8)dword_7FF61F98AAC8 & 0xF));
              v50 = 1i64;
              __asm { rcr     r14w, cl }
              *(_QWORD *)&v239 = v53;
              _R14 = _R14 | (1i64 << (char)v172);
              LOBYTE(_R14) = __ROL1__(_R14, 176);
              LOBYTE(_R14) = __CFSHR__(_R14, 59) + __ROR1__(_R14, 59) + 1;
              *((_QWORD *)&v239 + 1) = v259;
              __asm { rcr     r14b, cl }
              LOWORD(_R14) = ~(_WORD)_R14;
              *(_QWORD *)&v240 = v260;
              *((_QWORD *)&v240 + 1) = v265;
              v274 = v55;
              __asm { rcr     r14, 3Eh }
              v238 = v266;
              v58 = v271;
              if ( *((_QWORD *)&v246 + 1) < 8ui64 )
                goto LABEL_137;
              goto LABEL_133;
            }
          }
        }
        v263 = 0;
        v234 = 0;
        if ( (v57 & 1) == 0 )
        {
          v95 = 7i64;
          v96 = 0i64;
          v97 = 0i64;
          v98 = 0i64;
          v58 = v271;
          goto LABEL_82;
        }
        v211 = 0;
        v90 = &v242;
        if ( v55 < 2u )
        {
          v91 = 7i64;
          v92 = 0i64;
          v93 = 0i64;
          v94 = 0i64;
          v58 = v271;
          goto LABEL_75;
        }
        v242 = 0i64;
        v243 = 0i64;
        v244 = 7i64;
        if ( v55 <= 0xFu )
          break;
        sub_7FF61F220190((unsigned int)&v242, v264, (_DWORD)v52, v264, 0);
        v58 = v271;
        if ( v244 >= 8 )
          goto LABEL_73;
LABEL_74:
        sub_7FF61F871010(v90, v266, v237);
        v93 = *((_QWORD *)&v242 + 1);
        v94 = v242;
        v92 = v243;
        v91 = v244;
LABEL_75:
        v252 = v94;
        v253 = v93;
        v254 = v92;
        v255 = v91;
        v256 = 1;
        sub_7FF61F24DE70(&v209, &v252);
        if ( v256 == 1 && v255 >= 8 )
        {
          v99 = v252;
          if ( 2 * v255 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v252 - 8 - *(_QWORD *)(v252 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v99 = *(_QWORD *)(v252 - 8);
          }
          sub_7FF61F55F4AC(v99);
        }
        v97 = *((_QWORD *)&v209 + 1);
        v98 = v209;
        v95 = *((_QWORD *)&v210 + 1);
        v96 = v210;
LABEL_82:
        v247 = v98;
        v248 = v97;
        v249 = v96;
        v250 = v95;
        v251 = 1;
        sub_7FF61F24DE70(&v232, &v247);
        if ( v251 == 1 && v250 >= 8 )
        {
          v101 = v247;
          if ( 2 * v250 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v247 - 8 - *(_QWORD *)(v247 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v101 = *(_QWORD *)(v247 - 8);
          }
          sub_7FF61F55F4AC(v101);
        }
        v210 = v233;
        v209 = v232;
        if ( !(_QWORD)v233 )
          goto LABEL_92;
        v102 = &v209;
        if ( *((_QWORD *)&v210 + 1) >= 8ui64 )
          v102 = (__int128 *)v209;
        v103 = (char *)v102 + 2 * v233;
        LOWORD(v100) = 46;
        v104 = sub_7FF61F579240(v102, v103, v100);
        v105 = v104 != (_QWORD)v103;
        v106 = v104 - (_QWORD)v102;
        if ( v106 != -2 && v105 )
        {
          sub_7FF61F24E070(&v235, &v209, 0i64, v106 >> 1);
          if ( *((_QWORD *)&v210 + 1) >= 8ui64 )
          {
            v122 = v209;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v210 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v209 - 8 - *(_QWORD *)(v209 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v122 = *(_QWORD *)(v209 - 8);
            }
            sub_7FF61F55F4AC(v122);
          }
        }
        else
        {
LABEL_92:
          v236 = v210;
          v235 = v209;
        }
        v212 = v235;
        v213 = v236;
        *(_QWORD *)&v236 = 0i64;
        *((_QWORD *)&v236 + 1) = 7i64;
        LOWORD(v235) = 0;
        v214 = 1;
        sub_7FF61F24DE70(&v261, &v212);
        if ( v214 == 1 )
        {
          if ( *((_QWORD *)&v213 + 1) >= 8ui64 )
          {
            v107 = v212;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v213 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v212 - 8 - *(_QWORD *)(v212 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v107 = *(_QWORD *)(v212 - 8);
            }
            sub_7FF61F55F4AC(v107);
          }
          *(_QWORD *)&v213 = 0i64;
          *((_QWORD *)&v213 + 1) = 7i64;
          LOWORD(v212) = 0;
        }
        if ( *((_QWORD *)&v236 + 1) >= 8ui64 )
        {
          v108 = v235;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v236 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v235 - 8 - *(_QWORD *)(v235 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v108 = *(_QWORD *)(v235 - 8);
          }
          sub_7FF61F55F4AC(v108);
        }
        v210 = v262;
        v209 = v261;
        v109 = *((_QWORD *)&v262 + 1);
        _RCX = v261;
        v111 = &v209;
        if ( *((_QWORD *)&v262 + 1) >= 8ui64 )
          v111 = (__int128 *)v209;
        if ( (_QWORD)v262 )
        {
          v112 = 2 * v262;
          v113 = 0i64;
          do
          {
            *(_WORD *)((char *)v111 + v113) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v111 + v113));
            v113 += 2i64;
          }
          while ( v112 != v113 );
          _RCX = v209;
          v109 = *((_QWORD *)&v210 + 1);
          v58 = v271;
          v59 = v276;
          if ( !(_QWORD)v210 )
          {
            v50 = 0i64;
LABEL_125:
            if ( *((_QWORD *)&v210 + 1) <= 7ui64 )
              goto LABEL_132;
            goto LABEL_128;
          }
          v52 = &v209;
          if ( *((_QWORD *)&v210 + 1) >= 8ui64 )
            v52 = (__int128 *)v209;
          v114 = -1;
          v115 = 0i64;
          _R11 = (v53 - 1) | (1 << (v53 & 0xF));
          __asm { rcl     r11b, cl }
          do
          {
            v117 = *((unsigned __int16 *)v52 + v115);
            v118 = dword_7FF61F98AAC8[(unsigned __int8)(v117 ^ v114)] ^ (v114 >> 8) ^ 0xFEA1C0DE;
            v119 = dword_7FF61F98AAC8[(v117 >> 8) ^ (unsigned __int8)v118] ^ (v118 >> 8);
            v114 = v119 ^ 0xFEA1C0DE;
            ++v115;
          }
          while ( (_QWORD)v210 != v115 );
          if ( v119 == 656884054 )
          {
            v195 = v203;
            v194 = *(_OWORD *)&v202[32];
            v193 = *(_OWORD *)&v202[16];
            v192 = *(_OWORD *)v202;
            v269 = v272;
            v270 = v273;
            v196 = v199;
            v197 = v200;
            v198 = v201;
            LODWORD(v52) = *(_DWORD *)((char *)v267 + 3);
            *(_DWORD *)((char *)v268 + 3) = *(_DWORD *)((char *)v267 + 3);
            v268[0] = v267[0];
            v50 = 1i64;
            v238 = v266;
            v274 = v55;
            *((_QWORD *)&v240 + 1) = v265;
            *(_QWORD *)&v240 = v260;
            *((_QWORD *)&v239 + 1) = v259;
            *(_QWORD *)&v239 = v53;
            goto LABEL_125;
          }
          v50 = 0i64;
          if ( *((_QWORD *)&v210 + 1) < 8ui64 )
            goto LABEL_132;
        }
        else
        {
          v50 = 0i64;
          _R12 = (unsigned int)((_DWORD)v111 - 1892127559);
          __asm { rcr     r12, cl }
          v59 = v276;
          if ( *((_QWORD *)&v262 + 1) <= 7ui64 )
            goto LABEL_132;
        }
LABEL_128:
        if ( (unsigned __int64)(2 * v109 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
LABEL_132:
        v78 = *((_QWORD *)&v246 + 1);
        if ( *((_QWORD *)&v246 + 1) < 8ui64 )
          goto LABEL_137;
LABEL_133:
        v123 = v245;
        if ( (unsigned __int64)(2 * v78 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v245 - 8 - *(_QWORD *)(v245 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v123 = *(_QWORD *)(v245 - 8);
        }
        sub_7FF61F55F4AC(v123);
LABEL_137:
        if ( (_DWORD)v50 )
        {
          v53 = 0i64;
LABEL_144:
          if ( v191 )
            ((void (__fastcall *)(_QWORD))sub_7FF61FC7B451)(0i64);
          if ( !(_BYTE)v53 )
          {
            v231 = 1;
            v215 = v208;
            v216 = v239;
            v217 = v240;
            v218 = v192;
            v219 = v193;
            v220 = v194;
            v221 = v195;
            v222 = v274;
            v223 = v269;
            v224 = v270;
            v225 = v238;
            v226 = v196;
            v227 = v197;
            v228 = v198;
            v229 = v57;
            *(_DWORD *)v230 = v268[0];
            *(_DWORD *)&v230[3] = *(_DWORD *)((char *)v268 + 3);
            sub_7FF61F871010(v170, &v215, 176i64);
            if ( v172[80] == 1
              && (v50 = v171) != 0
              && *(_WORD *)v171 == 23117
              && (v126 = *(int *)(v171 + 60), *(_DWORD *)(v171 + v126) == 17744)
              && ((v127 = v126 + v171, v128 = *(unsigned __int16 *)(v127 + 24), v128 == 267) || v128 == 523) )
            {
              _R14 = (unsigned __int16)dword_7FF61F98AAC8;
              __asm { rcr     r14w, 9Fh }
              v130 = 16 * (unsigned int)((unsigned __int16)v128 != 267);
              v131 = *(unsigned int *)(v130 + v127 + 120);
              if ( *(_DWORD *)(v130 + v127 + 120) )
              {
                v132 = (_QWORD *)*(unsigned int *)(v171 + v131 + 24);
                if ( *(_DWORD *)(v171 + v131 + 24) )
                {
                  v271 = v130 + v127 + 120;
                  v133 = *(unsigned int *)(v171 + v131 + 32) + v171;
                  v59 = 0i64;
                  while ( 1 )
                  {
                    v53 = *(unsigned int *)(v133 + 4 * v59);
                    if ( *(_DWORD *)(v133 + 4 * v59) )
                    {
                      v53 += v50;
                      v154 = sub_7FF61F871C40(v53);
                      if ( v154 )
                      {
                        _ECX = -1;
                        if ( v154 != 1 )
                        {
                          __asm { rcl     r9b, 1Eh }
                          v159 = v154 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            _R8 = __ROL2__(-1635, _ECX);
                            LOBYTE(_R8) = 0;
                            __asm { rcr     r8w, 0BCh }
                            v161 = dword_7FF61F98AAC8[*(unsigned __int8 *)v53 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
                            v155 = dword_7FF61F98AAC8[*(unsigned __int8 *)(v53 + 1) ^ (unsigned __int8)v161] ^ (v161 >> 8);
                            _ECX = v155 ^ 0xFEA1C0DE;
                            v53 += 2i64;
                            v159 -= 2i64;
                          }
                          while ( v159 );
                        }
                        if ( (v154 & 1) != 0 )
                        {
                          _BitScanReverse((unsigned __int16 *)&v155, v155);
                          _R8D = -v155;
                          __asm { rcr     r8b, cl }
                          v155 = dword_7FF61F98AAC8[*(unsigned __int8 *)v53 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
                        }
                        if ( v155 == 1715435003 )
                          break;
                      }
                    }
                    if ( (_QWORD *)++v59 == v132 )
                      goto LABEL_199;
                  }
                  if ( (unsigned int)v132 <= (unsigned int)v59 )
                  {
LABEL_203:
                    v50 = 0i64;
                    goto LABEL_207;
                  }
                  v164 = *(unsigned int *)(v50
                                         + *(unsigned int *)(v50 + v131 + 28)
                                         + 4i64
                                         * *(unsigned __int16 *)(*(unsigned int *)(v50 + v131 + 36)
                                                               + v50
                                                               + 2i64 * (unsigned int)v59));
                  if ( (unsigned int)v164 >= (unsigned int)v131 )
                  {
                    if ( (unsigned int)v164 >= (int)v131 + *(_DWORD *)(v271 + 4) )
                      goto LABEL_206;
                    v215 = (void *)v50;
                    *(_QWORD *)&v216 = v271;
                    BYTE8(v216) = 0;
                    HIDWORD(v216) = v59;
                    sub_7FF61F24E4F0(v170, &v173, &v215);
                  }
                  else
                  {
                    if ( !(_DWORD)v164 )
                      goto LABEL_203;
LABEL_206:
                    v50 += v164;
LABEL_207:
                    v173 = (void (__fastcall ***)(void *, __int64))v50;
                    LOBYTE(v176) = 1;
                  }
LABEL_159:
                  LOBYTE(_R15) = v176;
                  v202[40] = v176;
                  if ( (_BYTE)v176 )
                  {
                    v138 = (__int64)v173;
                    if ( (v176 & 1) != 0 )
                      goto LABEL_179;
LABEL_168:
                    *(_QWORD *)v202 = &unk_7FF61F98AA68;
                    v144 = *(_QWORD **)&v202[8];
                    if ( *(_QWORD *)&v202[8] )
                    {
                      v145 = *(_QWORD **)&v202[16];
                      if ( *(_QWORD *)&v202[8] != *(_QWORD *)&v202[16] )
                      {
                        do
                        {
                          if ( *v144 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v144)(*v144, 1i64);
                          ++v144;
                        }
                        while ( v144 != v145 );
                        v144 = *(_QWORD **)&v202[8];
                      }
                      if ( *(_QWORD *)&v202[24] - (_QWORD)v144 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v144 - *(v144 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v144 = (_QWORD *)*(v144 - 1);
                      }
                      sub_7FF61F55F4AC(v144);
                    }
                  }
                  else
                  {
                    v139 = (__int64 *)v175;
                    v140 = (__int64 *)*((_QWORD *)&v174 + 1);
                    *(_OWORD *)&v202[8] = v174;
                    *(_OWORD *)&v202[24] = v175;
                    v138 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v202 = &unk_7FF61F98AF00;
                    v141 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v141 + 8) = 1;
                    _ECX = 1 << v142;
                    *(_DWORD *)(v141 + 16) = 1273154644;
                    *(_WORD *)(v141 + 20) = 22;
                    __asm { rcl     cx, cl }
                    *(_QWORD *)v141 = &unk_7FF61F98AA70;
                    v173 = (void (__fastcall ***)(void *, __int64))v141;
                    if ( v140 == v139 )
                    {
                      sub_7FF61F225570(&v202[8], v140, &v173);
                    }
                    else
                    {
                      v173 = 0i64;
                      *v140 = v141;
                      *(_QWORD *)&v202[16] += 8i64;
                    }
                    if ( v173 )
                      (**v173)(v173, 1i64);
                    v53 = *(_QWORD *)&v202[24];
                    v59 = *(_QWORD *)&v202[16];
                    v50 = *(_QWORD *)&v202[8];
                    memset(&v202[8], 0, 32);
                    if ( (v202[40] & 1) == 0 )
                      goto LABEL_168;
                  }
LABEL_179:
                  if ( (_BYTE)_R15 )
                  {
                    if ( v138 )
                      qword_7FF61FA5BAC0 = v138 ^ 0x57B13D1AE8C91977i64;
                    v25 = v257;
                    v26 = ((__int64 (__fastcall *)(_QWORD, __int64))v138)(*(_QWORD *)(v258 + 8), 0xFFFFFFFFi64);
                    goto LABEL_184;
                  }
LABEL_226:
                  if ( v50 != v59 )
                  {
                    v169 = (_QWORD *)v50;
                    do
                    {
                      if ( *v169 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v169)(*v169, 1i64);
                      ++v169;
                    }
                    while ( v169 != (_QWORD *)v59 );
                  }
                  if ( (unsigned __int64)(v53 - v50) >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v50 - 8 - *(_QWORD *)(v50 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v50 = *(_QWORD *)(v50 - 8);
                  }
                  sub_7FF61F55F4AC(v50);
                  __debugbreak();
                }
              }
LABEL_199:
              v163 = sub_7FF61F55F470(32i64);
              *(_BYTE *)(v163 + 8) = 32;
              *(_DWORD *)(v163 + 16) = 1780122670;
              *(_WORD *)(v163 + 20) = 66;
              *(_QWORD *)v163 = &unk_7FF61F98AEE0;
              BYTE8(v199) = 32;
              *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
              LOBYTE(v200) = 0;
              *((_QWORD *)&v200 + 1) = v163;
              sub_7FF61F24DD60(&v215, &v199);
            }
            else
            {
              v134 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v134 + 8) = 1;
              *(_DWORD *)(v134 + 16) = 1780122670;
              *(_WORD *)(v134 + 20) = 49;
              *(_QWORD *)v134 = &unk_7FF61F98AA70;
              BYTE8(v199) = 32;
              *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
              LOBYTE(v200) = 1;
              *((_QWORD *)&v200 + 1) = v134;
              sub_7FF61F24DD60(&v215, &v199);
            }
            v135 = v216;
            v136 = v217;
            v217 = 0i64;
            v216 = 0i64;
            _BitScanForward(&_CX, v53);
            v174 = v135;
            LOBYTE(_CX) = _CX & 0xFE;
            __asm { rcr     cl, 10h }
            v175 = v136;
            v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v176) = 0;
            v215 = &unk_7FF61F98AA68;
            *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v200 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v200 + 1))(*((_QWORD *)&v200 + 1), 1i64);
            goto LABEL_159;
          }
          v165 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v165 + 8) = 32;
          *(_DWORD *)(v165 + 16) = 1780122670;
          *(_WORD *)(v165 + 20) = 280;
          *(_QWORD *)v165 = &unk_7FF61F98AEE0;
          LOBYTE(v174) = 32;
          v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v174) = 0;
          *(_QWORD *)&v175 = v165;
          sub_7FF61F24DD60(v202, &v173);
          v166 = *(_OWORD *)&v202[24];
          v167 = *(_OWORD *)&v202[8];
          memset(&v202[8], 0, 32);
          *(_QWORD *)v202 = &unk_7FF61F98AA68;
          v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v175 )
            (**(void (__fastcall ***)(_QWORD, __int64))v175)(v175, 1i64);
          v231 = 0;
          v216 = v167;
          v217 = v166;
          v215 = &unk_7FF61F98AF00;
          v168 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v168 + 8) = 1;
          *(_DWORD *)(v168 + 16) = 1273154644;
          *(_WORD *)(v168 + 20) = 21;
          *(_QWORD *)v168 = &unk_7FF61F98AA70;
          *(_QWORD *)v202 = v168;
          if ( *((_QWORD *)&v167 + 1) == (_QWORD)v166 )
          {
            sub_7FF61F225570(&v216, *((_QWORD *)&v167 + 1), v202);
          }
          else
          {
            *(_QWORD *)v202 = 0i64;
            **((_QWORD **)&v167 + 1) = v168;
            *((_QWORD *)&v216 + 1) += 8i64;
          }
          if ( *(_QWORD *)v202 )
            (***(void (__fastcall ****)(_QWORD, __int64))v202)(*(_QWORD *)v202, 1i64);
          v53 = v217;
          v59 = *((_QWORD *)&v216 + 1);
          v50 = v216;
          goto LABEL_226;
        }
        if ( (v57 & 1) != 0 )
        {
          v53 = v265;
          v259 = *(_QWORD *)(v265 - 16);
          v260 = *(_QWORD *)(v265 - 8);
          v125 = *(_QWORD *)v265;
          v203 = *(_OWORD *)(v265 + 56);
          *(_OWORD *)&v202[32] = *(_OWORD *)(v265 + 40);
          *(_OWORD *)&v202[16] = *(_OWORD *)(v265 + 24);
          *(_OWORD *)v202 = *(_OWORD *)(v265 + 8);
          v55 = *(_WORD *)(v265 + 72);
          v273 = *(_WORD *)(v265 + 78);
          v272 = *(_DWORD *)(v265 + 74);
          v266 = *(_QWORD *)(v265 + 80);
          v200 = *(_OWORD *)(v265 + 104);
          v201 = *(_OWORD *)(v265 + 120);
          v199 = *(_OWORD *)(v265 + 88);
          v265 = v125;
          goto LABEL_28;
        }
      }
      v124 = v264;
      v243 = v264;
      sub_7FF61F8716B0(&v242, 0i64);
      *((_WORD *)&v242 + v124) = 0;
      v58 = v271;
      if ( v244 < 8 )
        goto LABEL_74;
LABEL_73:
      v90 = (__int128 *)v242;
      goto LABEL_74;
    }
  }
  if ( !v4 )
  {
    LOBYTE(_R15) = v3;
    v27 = -132140415 * *(_DWORD *)off_7FF61FA4CE58(0x574C533A8AFB3F75i64, 0x29D31D1A2DB68917i64, v202);
    v28 = *(_DWORD *)off_7FF61FA4CE80(0x3D2DDA74960EEEi64, 0xD951350E25F9152Dui64, v202);
    _RAX = off_7FF61FA4CE88(0x2DAB77A5BBA5BD05i64, 0xD7D1170AA89D069Bui64, v202);
    v30 = v27 + 1035412523;
    v31 = (v30 + v24 - 438308125 * v28) ^ (v30 - 1126906931 * *(_DWORD *)_RAX);
    v32 = (unsigned int)(-292249006 - v27);
    LOBYTE(_RAX) = __ROR1__((v27 + 43 + v24 + v27 + 43) | _RAX, v31);
    v33 = (unsigned int)(v32 + v31);
    BYTE1(_RAX) = v34;
    __asm { rcl     ax, 3Eh }
    v35 = 101i64;
    if ( (-292249006 - v27) % 0xAu != 9 )
      v35 = (-292249006 - v27) % 0xAu + 102;
    v36 = ((__int64 (__fastcall **)(__int64, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v35](
            v33,
            v32,
            &v173);
    v37 = (_DWORD *)off_7FF61FA4CE80(0xBEB941E1212F098Aui64, 0xEAF3351E1F2A5535ui64, v202);
    v38 = (unsigned int)(374854779 * *v37 - v30);
    v39 = v38 ^ v36;
    v40 = (374854779 * *v37 - v30) % 0xAu;
    v41 = 101i64;
    if ( v40 != 9 )
      v41 = v40 + 102;
    _RCX = (unsigned int)qword_7FF61FA4C638[v41](v39, v38, v202) | 0x100000000i64;
    g_SSN_NtTerminateThread_ACTIVE = _RCX;
  }
  v42 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    _R15 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)_R15 )
    {
      v45 = (unsigned int)_R15;
      v46 = (unsigned int)_R15
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)_R15 - 1 >= (unsigned int)v46 )
      {
        _EDX = -(int)_R15 % (unsigned int)_R15;
        if ( _EDX > (unsigned int)v46 )
        {
          LODWORD(_R15) = -(int)_R15 % (unsigned int)_R15;
          do
            v46 = v45 * (unsigned int)Exens_MT19937_NextUInt32(v42);
          while ( (unsigned int)_R15 > (unsigned int)v46 );
        }
      }
      _RCX = HIDWORD(v46);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    __asm { rcl     dh, cl }
    v44 = (__int64 (__fastcall **)(__int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v44 = (__int64 (__fastcall **)(__int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v26 = (*v44)(_RCX, 0xFFFFFFFFi64);
  v25 = v257;
LABEL_184:
  if ( v26 < 0 )
  {
    v146 = v26;
    memset(&v202[8], 0, 24);
    *(_QWORD *)v202 = &loc_7FF61F98AAB0;
    v147 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v147 + 8) = 18;
    *(_DWORD *)(v147 + 16) = -346932373;
    *(_WORD *)(v147 + 20) = 44;
    *(_QWORD *)v147 = &loc_7FF61F98AAB8;
    _R8D = v148;
    LOWORD(_R8D) = v146 + _R8D;
    *(_DWORD *)(v147 + 24) = v146;
    LOBYTE(_R8D) = (unsigned __int8)_R8D >> ((unsigned __int8)v172 - 40);
    __asm { rcr     r8d, 0ACh }
    *(_QWORD *)&v202[32] = v147;
    v173 = (void (__fastcall ***)(void *, __int64))v147;
    sub_7FF61F225570(&v202[8], 0i64, &v173);
    if ( v173 )
      (**v173)(v173, 1i64);
    v150 = *(_QWORD *)&v202[24];
    v151 = *(_OWORD *)&v202[8];
    __asm { rcr     r15b, 27h }
    *(_QWORD *)v25 = &unk_7FF61F98AA68;
    *(_OWORD *)(v25 + 8) = v151;
    *(_QWORD *)(v25 + 24) = v150;
    *(_BYTE *)(v25 + 32) = 0;
  }
  else
  {
    *(_BYTE *)(v25 + 32) = 1;
  }
  return v25;
}
