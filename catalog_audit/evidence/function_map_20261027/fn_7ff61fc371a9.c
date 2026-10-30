// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Thread_NtOpenThread(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  char v6; // si
  int v7; // edi
  int v8; // r14d
  __int64 v9; // rcx
  unsigned int v10; // edi
  char v12; // r10
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  char v16; // dl
  char v21; // r11
  int v22; // eax
  unsigned int v25; // ebx
  unsigned int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edi
  int v30; // eax
  int v31; // esi
  char v32; // r9
  __int64 v34; // rax
  unsigned int v35; // eax
  __int64 v36; // rdx
  __int64 v38; // r9
  unsigned int v39; // r8d
  __int64 v40; // r9
  unsigned int v41; // eax
  __int64 v42; // r9
  int v44; // ecx
  char v45; // sp^1
  unsigned int *v46; // rbx
  unsigned __int64 v47; // r14
  __int64 (__fastcall **v48)(__int64, _QWORD, _DWORD *, __int128 *); // rax
  __int64 UInt32; // rax
  __int64 v50; // rsi
  unsigned __int64 v51; // rcx
  unsigned int v52; // r14d
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v56; // rbx
  __int128 *v57; // r8
  __int64 v59; // rsi
  __int16 v61; // sp
  unsigned int v62; // et0
  char v64; // r10
  char v65; // dh
  unsigned __int8 *v67; // rdi
  char v68; // r15
  __int64 v69; // r14
  _QWORD *v70; // r12
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r12
  __int128 *v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int128 *v90; // r12
  __int128 *v91; // rbx
  __int64 v92; // r11
  __int128 *v93; // rdx
  __int64 v94; // r9
  bool v96; // cf
  unsigned int v97; // r10d
  unsigned int v99; // r8d
  int v100; // r10d
  __int128 *v103; // rbx
  unsigned __int64 v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // r8
  unsigned __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // rdx
  __int64 v111; // r8
  __int64 v112; // rcx
  __int64 v113; // r8
  __int64 v114; // rcx
  __int128 *v115; // rbx
  char *v116; // r12
  __int64 v117; // rax
  bool v118; // cl
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v125; // rax
  __int64 v126; // rcx
  __int128 *v127; // r12
  __int64 v128; // rbx
  __int64 v129; // r14
  unsigned int v130; // r9d
  __int64 v131; // r10
  unsigned int v132; // r11d
  unsigned int v133; // r9d
  int v134; // r11d
  __int64 v135; // rcx
  __int64 v138; // rcx
  __int64 v139; // r14
  __int64 v140; // rax
  char v141; // si
  __int64 v142; // rsi
  __int64 v143; // rax
  __int64 v144; // rax
  int v145; // ecx
  __int64 v147; // rcx
  __int64 v148; // r14
  __int64 v149; // r15
  __int64 v150; // rax
  __int64 v151; // rcx
  __int16 v152; // r11
  __int128 v153; // xmm0
  __int128 v154; // xmm1
  char v158; // r15
  __int64 v159; // rsi
  __int64 *v160; // rbx
  __int64 *v161; // rdi
  __int64 v162; // rax
  _QWORD *v163; // r14
  _QWORD *v164; // r13
  __int64 v165; // rax
  __int64 v167; // rax
  unsigned __int8 v168; // r11
  __int128 v170; // xmm0
  __int64 v174; // rax
  unsigned __int64 v179; // rdx
  unsigned int v181; // ecx
  __int64 v183; // rax
  __int64 v184; // rax
  void (__fastcall ***v185)(void *, __int64); // rsi
  __int64 v186; // rax
  __int64 *v187; // rdi
  __int64 v189; // rbx
  __int64 v190; // r14
  __int64 *v191; // rsi
  __int64 v194; // rax
  _QWORD *v197; // rsi
  _BYTE v198[64]; // [rsp+10h] [rbp-878h] BYREF
  __int64 v199; // [rsp+50h] [rbp-838h]
  char v200[96]; // [rsp+60h] [rbp-828h] BYREF
  _DWORD v201[14]; // [rsp+C0h] [rbp-7C8h] BYREF
  void (__fastcall ***v202)(void *, __int64); // [rsp+F8h] [rbp-790h] BYREF
  __int128 v203; // [rsp+100h] [rbp-788h]
  __int128 v204; // [rsp+110h] [rbp-778h]
  __int128 v205; // [rsp+120h] [rbp-768h]
  __int128 v206; // [rsp+130h] [rbp-758h]
  __int128 v207; // [rsp+140h] [rbp-748h]
  __int128 v208; // [rsp+150h] [rbp-738h]
  unsigned __int16 v209; // [rsp+160h] [rbp-728h]
  int v210; // [rsp+162h] [rbp-726h]
  __int16 v211; // [rsp+166h] [rbp-722h]
  __int64 v212; // [rsp+168h] [rbp-720h]
  __int128 v213; // [rsp+170h] [rbp-718h]
  __int128 v214; // [rsp+180h] [rbp-708h]
  __int128 v215; // [rsp+190h] [rbp-6F8h]
  char v216; // [rsp+1A0h] [rbp-6E8h]
  _DWORD v217[3]; // [rsp+1A1h] [rbp-6E7h]
  __int64 v218; // [rsp+1B0h] [rbp-6D8h]
  unsigned __int8 v219; // [rsp+250h] [rbp-638h]
  int v220; // [rsp+258h] [rbp-630h]
  __int128 v221; // [rsp+260h] [rbp-628h]
  __int128 v222; // [rsp+270h] [rbp-618h]
  __int128 v223; // [rsp+280h] [rbp-608h]
  __int128 v224; // [rsp+290h] [rbp-5F8h]
  __int128 v225; // [rsp+2A0h] [rbp-5E8h]
  __int128 v226; // [rsp+2B0h] [rbp-5D8h]
  __int128 v227; // [rsp+2C0h] [rbp-5C8h]
  __int128 v228; // [rsp+2D0h] [rbp-5B8h] BYREF
  __int128 v229; // [rsp+2E0h] [rbp-5A8h]
  __int128 v230; // [rsp+2F0h] [rbp-598h]
  _OWORD v231[3]; // [rsp+370h] [rbp-518h] BYREF
  __int128 v232; // [rsp+3A0h] [rbp-4E8h]
  char v233; // [rsp+418h] [rbp-470h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+428h] [rbp-460h]
  _BYTE v235[160]; // [rsp+430h] [rbp-458h] BYREF
  int v236; // [rsp+4D0h] [rbp-3B8h] BYREF
  void (__fastcall ***v237)(void *, __int64); // [rsp+4D8h] [rbp-3B0h]
  __int128 v238; // [rsp+4E0h] [rbp-3A8h] BYREF
  __int128 v239; // [rsp+4F0h] [rbp-398h]
  char v240; // [rsp+500h] [rbp-388h]
  __int128 v241; // [rsp+580h] [rbp-308h] BYREF
  __int128 v242; // [rsp+590h] [rbp-2F8h]
  char v243; // [rsp+5A0h] [rbp-2E8h]
  void *v244; // [rsp+5B0h] [rbp-2D8h] BYREF
  __int128 v245; // [rsp+5B8h] [rbp-2D0h] BYREF
  __int128 v246; // [rsp+5C8h] [rbp-2C0h]
  __int128 v247; // [rsp+5D8h] [rbp-2B0h]
  __int128 v248; // [rsp+5E8h] [rbp-2A0h]
  __int128 v249; // [rsp+5F8h] [rbp-290h]
  __int128 v250; // [rsp+608h] [rbp-280h]
  __int16 v251; // [rsp+618h] [rbp-270h]
  int v252; // [rsp+61Ah] [rbp-26Eh]
  __int16 v253; // [rsp+61Eh] [rbp-26Ah]
  __int64 v254; // [rsp+620h] [rbp-268h]
  __int128 v255; // [rsp+628h] [rbp-260h]
  __int128 v256; // [rsp+638h] [rbp-250h]
  __int128 v257; // [rsp+648h] [rbp-240h]
  char v258; // [rsp+658h] [rbp-230h]
  char v259[7]; // [rsp+659h] [rbp-22Fh]
  char v260; // [rsp+660h] [rbp-228h]
  __int128 v261; // [rsp+668h] [rbp-220h] BYREF
  __int128 v262; // [rsp+678h] [rbp-210h]
  char v263; // [rsp+688h] [rbp-200h]
  __int128 v264; // [rsp+690h] [rbp-1F8h] BYREF
  __int128 v265; // [rsp+6A0h] [rbp-1E8h] BYREF
  __int128 v266; // [rsp+6B0h] [rbp-1D8h]
  __int64 v267; // [rsp+6C0h] [rbp-1C8h] BYREF
  __int64 v268; // [rsp+6C8h] [rbp-1C0h]
  __int64 v269; // [rsp+6D0h] [rbp-1B8h]
  __int128 v270; // [rsp+6D8h] [rbp-1B0h]
  __int128 v271; // [rsp+6E8h] [rbp-1A0h]
  __int64 v272; // [rsp+6F8h] [rbp-190h]
  __int128 v273; // [rsp+700h] [rbp-188h] BYREF
  __int64 v274; // [rsp+710h] [rbp-178h]
  unsigned __int64 v275; // [rsp+718h] [rbp-170h]
  __int128 v276; // [rsp+720h] [rbp-168h] BYREF
  __int128 v277; // [rsp+730h] [rbp-158h]
  __int64 v278; // [rsp+740h] [rbp-148h] BYREF
  __int64 v279; // [rsp+748h] [rbp-140h]
  __int64 v280; // [rsp+750h] [rbp-138h]
  unsigned __int64 v281; // [rsp+758h] [rbp-130h]
  char v282; // [rsp+760h] [rbp-128h]
  __int64 v283; // [rsp+768h] [rbp-120h] BYREF
  __int64 v284; // [rsp+770h] [rbp-118h]
  __int64 v285; // [rsp+778h] [rbp-110h]
  unsigned __int64 v286; // [rsp+780h] [rbp-108h]
  char v287; // [rsp+788h] [rbp-100h]
  __int64 v288; // [rsp+790h] [rbp-F8h]
  __int64 v289; // [rsp+798h] [rbp-F0h]
  __int128 v290; // [rsp+7A0h] [rbp-E8h] BYREF
  __int128 v291; // [rsp+7B0h] [rbp-D8h]
  char v292; // [rsp+7C0h] [rbp-C8h]
  __int64 v293; // [rsp+7D0h] [rbp-B8h]
  __int64 v294; // [rsp+7D8h] [rbp-B0h]
  __int64 v295; // [rsp+7E0h] [rbp-A8h]
  _DWORD v296[2]; // [rsp+7E8h] [rbp-A0h]
  _DWORD v297[2]; // [rsp+7F0h] [rbp-98h]
  __int64 v298; // [rsp+7F8h] [rbp-90h]
  int v299; // [rsp+804h] [rbp-84h]
  __int16 v300; // [rsp+808h] [rbp-80h]
  unsigned int v301; // [rsp+80Ch] [rbp-7Ch]
  __int64 v302; // [rsp+810h] [rbp-78h]
  int v303; // [rsp+81Ch] [rbp-6Ch]
  __int16 v304; // [rsp+820h] [rbp-68h]
  __int16 v305; // [rsp+824h] [rbp-64h]
  char v306; // [rsp+826h] [rbp-62h]
  unsigned __int8 v307; // [rsp+827h] [rbp-61h]
  __int64 v308; // [rsp+828h] [rbp-60h]

  v308 = -2i64;
  _R12 = a4;
  memset(&v201[1], 0, 44);
  v201[0] = 48;
  *(_QWORD *)&v264 = 0i64;
  *((_QWORD *)&v264 + 1) = a3;
  v6 = BYTE4(g_SSN_NtOpenThread);
  if ( BYTE4(g_SSN_NtOpenThread) == 1 )
  {
    v301 = a4;
    v7 = g_SSN_NtOpenThread;
    v8 = 1599670517 * *(_DWORD *)off_7FF61FA4CEA8(0x134E12F26E81305Ci64, 0xDB513B3EA6D19865ui64, v231);
    v9 = -219980183 * *(_DWORD *)off_7FF61FA4CE50(0x9DFC13B33D5885A1ui64, 0x59D135366799D7A9i64, v231)
       + (v7 ^ (unsigned int)(-634967356 - v8))
       - v8
       + 234533111;
    v10 = -742799084 - v8;
    _R12 = (int)a2;
    LOBYTE(_R12) = __ROR1__(a2, v9)
                 - (((3435973837u * (unsigned __int128)(unsigned int)(-742799084 - v8)) >> 64 != 0)
                  + v12);
    __asm { rcr     r12, 98h }
    v13 = (-742799084 - v8) % 0xAu;
    v14 = v13 - 7;
    if ( v13 < 7 )
      v14 = v13 + 3;
    v15 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v14 + 101))(v9, v10, v231);
    v16 = v10 % 0x1F;
    HIBYTE(_BX) = BYTE1(v15);
    LOBYTE(_BX) = v15 - 52;
    _BX &= 0xC10Fu;
    _R8 = v15 >> (v16 + 1);
    _CL = ~v16;
    __asm { rcl     bx, cl }
    LOBYTE(_BX) = v21 ^ _BX;
    v22 = _R8 | (v15 << ~v16);
    LOBYTE(_R8) = __ROL8__(_R8, 50);
    __asm { rcr     r8b, 0AEh }
    _CL = 50 - v8;
    _BX *= 2;
    __asm { rcr     bh, cl }
    _RCX = v22 ^ (unsigned int)(1336715314 - v8);
    __asm { rcl     bl, cl }
    v25 = v8 - 1320845874;
    v26 = v8 - 10 * ((v8 - 1320845874) / 0xAu) - 1320845881;
    if ( (v8 - 1320845874) % 0xAu < 7 )
      v26 = (v8 - 1320845874) % 0xAu + 3;
    v27 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v26 + 101))(_RCX, v25, v231);
    v29 = v27 - v25;
    _R12 = v301;
    if ( v27 == v25 )
      goto LABEL_7;
  }
  else
  {
    v29 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -1097433212);
    if ( !v29 )
    {
LABEL_7:
      if ( qword_7FF61FA5BB40 )
      {
        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _DWORD *))(qword_7FF61FA5BB40 ^ 0x57B13D1AE8C91977i64))(
                &v267,
                (unsigned int)_R12,
                v201);
        goto LABEL_183;
      }
      v301 = _R12;
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      v56 = (__int64)&v228;
      sub_7FF61F871010(&v228, &Flink[-1], 152i64);
      sub_7FF61F871010(&v238, &Ldr->InLoadOrderModuleList, 152i64);
      *((_QWORD *)&v231[0] + 1) = Flink;
      sub_7FF61F871010(&v231[1], &v228, 152i64);
      v233 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v235, &v238, 152i64);
      v235[152] = 1;
      v236 = 0;
      sub_7FF62029AC98(0i64, &v236, 0i64);
      v298 = a2;
      sub_7FF61F871010(&v202, v231, 352i64);
      v220 = v236;
      v237 = v202;
      __asm { rcr     r12b, cl }
      v59 = v203;
      _R15D = v203;
      LOBYTE(_R12) = ((_BYTE)_R12 - 1) << _CL;
      v288 = *((_QWORD *)&v203 + 1);
      LOWORD(v62) = _R12;
      HIWORD(v62) = v61;
      LOWORD(_R12) = v62 >> 30;
      __asm { rcr     r12, cl }
      v289 = v204;
      LOBYTE(_R15D) = __ROL1__(v203, _CL + 98);
      v294 = *((_QWORD *)&v204 + 1);
      v231[0] = v205;
      v231[1] = v206;
      v231[2] = v207;
      v232 = v208;
      LOBYTE(_R15D) = __ROR4__(_R15D, v64 ^ 0x2F);
      _CL = v65;
      v67 = (unsigned __int8 *)v209;
      __asm { rcr     r15b, cl }
      v303 = v210;
      v304 = v211;
      v295 = v212;
      v230 = v215;
      v229 = v214;
      v228 = v213;
      v68 = v216;
      *(_DWORD *)((char *)v296 + 3) = *(_DWORD *)((char *)v217 + 3);
      v296[0] = v217[0];
      v69 = v218;
      v70 = (_QWORD *)v219;
      _AL = LOBYTE(v217[0]) + 1;
      __asm { rcl     al, 38h }
      _RCX = &v290;
      _AL = (char)((_AL - (_BYTE)v57) << ((unsigned __int8)v200 + 64)) >> 7;
      v307 = v219;
      v302 = v218;
      __asm { rcr     al, cl }
LABEL_28:
      v306 = (unsigned __int8)v70 & (v59 != v69);
      v268 = (unsigned __int16)v67;
      v293 = (unsigned __int16)v67 >> 1;
      LOWORD(_RAX) = (unsigned __int16)v67 & 0xFFFE;
      v272 = (unsigned __int16)v67 & 0xFFFE;
      while ( 1 )
      {
        if ( (v68 & 1) != 0 )
        {
          if ( v59 == v69 )
            goto LABEL_142;
          v263 = 0;
          v240 = 0;
          if ( (unsigned __int16)v67 >= 2u )
          {
            v290 = 0i64;
            *(_QWORD *)&v291 = 0i64;
            *((_QWORD *)&v291 + 1) = 7i64;
            if ( (unsigned __int16)v67 <= 0xFu )
            {
              v85 = v293;
              *(_QWORD *)&v291 = v293;
              sub_7FF61F8716B0(&v290, 0i64);
              *((_WORD *)&v290 + v85) = 0;
            }
            else
            {
              sub_7FF61F220190((unsigned int)&v290, v293, (_DWORD)v57, v293, 0);
            }
            v86 = &v290;
            if ( *((_QWORD *)&v291 + 1) >= 8ui64 )
              v86 = (__int128 *)v290;
            sub_7FF61F871010(v86, v295, v268);
            v78 = *((_QWORD *)&v290 + 1);
            v79 = v290;
            v76 = *((_QWORD *)&v291 + 1);
            v77 = v291;
          }
          else
          {
            v76 = 7i64;
            v77 = 0i64;
            v78 = 0i64;
            v79 = 0i64;
          }
          v283 = v79;
          v284 = v78;
          v285 = v77;
          v286 = v76;
          v287 = 1;
          sub_7FF61F24DE70(&v238, &v283);
          if ( v287 == 1 && v286 >= 8 )
          {
            v87 = v283;
            if ( 2 * v286 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v283 - 8 - *(_QWORD *)(v283 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v87 = *(_QWORD *)(v283 - 8);
            }
            sub_7FF61F55F4AC(v87);
          }
          v84 = v238;
          __rdtsc();
          v83 = *((_QWORD *)&v238 + 1);
          v81 = *((_QWORD *)&v239 + 1);
          v82 = v239;
        }
        else
        {
          if ( !v306 )
          {
LABEL_142:
            v141 = 1;
            goto LABEL_144;
          }
          v263 = 0;
          __asm { rcl     ax, cl }
          v81 = 7i64;
          v82 = 0i64;
          v83 = 0i64;
          v84 = 0i64;
        }
        v278 = v84;
        v279 = v83;
        v280 = v82;
        v281 = v81;
        v282 = 1;
        sub_7FF61F24DE70(&v261, &v278);
        if ( v282 == 1 && v281 >= 8 )
        {
          v88 = v278;
          if ( 2 * v281 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v278 - 8 - *(_QWORD *)(v278 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v88 = *(_QWORD *)(v278 - 8);
          }
          sub_7FF61F55F4AC(v88);
        }
        v277 = v262;
        v276 = v261;
        _R14 = &v276;
        if ( *((_QWORD *)&v262 + 1) >= 8ui64 )
          _R14 = (__int128 *)v276;
        if ( (_QWORD)v262 )
        {
          v90 = (__int128 *)((char *)_R14 + 2 * v262);
          v91 = _R14;
          do
          {
            *(_WORD *)v91 = sub_7FF61F842EE4(*(unsigned __int16 *)_R14);
            _R14 = (__int128 *)((char *)_R14 + 2);
            v91 = (__int128 *)((char *)v91 + 2);
          }
          while ( _R14 != v90 );
          v70 = (_QWORD *)v307;
          if ( (_QWORD)v277 )
          {
            _RAX = *((_QWORD *)&v277 + 1);
            v93 = &v276;
            if ( *((_QWORD *)&v277 + 1) >= 8ui64 )
              v93 = (__int128 *)v276;
            LODWORD(v57) = -1;
            v94 = 0i64;
            _R11 = v307 + v92;
            v96 = ((unsigned __int8)v91 & 4) != 0;
            do
            {
              v97 = *((unsigned __int16 *)v93 + v94);
              LOWORD(_R11) = _R11 - (v96 + (_WORD)v93);
              __asm { rcl     r11, 1Ch }
              v99 = dword_7FF61F98AAC8[(unsigned __int8)(v97 ^ (unsigned __int8)v57)] ^ ((unsigned int)v57 >> 8) ^ 0xFEA1C0DE;
              _R11 = (v97 >> 8) ^ (unsigned __int8)v99;
              v100 = dword_7FF61F98AAC8[_R11] ^ (v99 >> 8);
              LODWORD(v57) = v100 ^ 0xFEA1C0DE;
              v96 = (unsigned __int64)v277 < ++v94;
            }
            while ( (_QWORD)v277 != v94 );
            if ( v100 == 656884054 )
            {
              v224 = v232;
              v223 = v231[2];
              v222 = v231[1];
              v221 = v231[0];
              LOWORD(_R14) = 0;
              v299 = v303;
              __asm { rcr     r14, cl }
              v300 = v304;
              v225 = v228;
              v226 = v229;
              v227 = v230;
              *(_DWORD *)((char *)v297 + 3) = *(_DWORD *)((char *)v296 + 3);
              v297[0] = v296[0];
              v56 = 1i64;
              *(_QWORD *)&v270 = v59;
              *((_QWORD *)&v270 + 1) = v288;
              __asm { rcr     cl, cl }
              *(_QWORD *)&v271 = v289;
              *((_QWORD *)&v271 + 1) = v294;
              v305 = (__int16)v67;
              v269 = v295;
              v69 = v302;
              if ( *((_QWORD *)&v277 + 1) < 8ui64 )
                goto LABEL_137;
              goto LABEL_133;
            }
          }
        }
        v292 = 0;
        v263 = 0;
        if ( (v68 & 1) == 0 )
        {
          v108 = 7i64;
          v109 = 0i64;
          v110 = 0i64;
          v111 = 0i64;
          v69 = v302;
          goto LABEL_82;
        }
        v240 = 0;
        v103 = &v273;
        if ( (unsigned __int16)v67 < 2u )
        {
          v104 = 7i64;
          v105 = 0i64;
          v106 = 0i64;
          v107 = 0i64;
          v69 = v302;
          goto LABEL_75;
        }
        v273 = 0i64;
        v274 = 0i64;
        v275 = 7i64;
        if ( (unsigned __int16)v67 <= 0xFu )
          break;
        sub_7FF61F220190((unsigned int)&v273, v293, (_DWORD)v57, v293, 0);
        v69 = v302;
        if ( v275 >= 8 )
          goto LABEL_73;
LABEL_74:
        sub_7FF61F871010(v103, v295, v268);
        v106 = *((_QWORD *)&v273 + 1);
        v107 = v273;
        v105 = v274;
        v104 = v275;
LABEL_75:
        v283 = v107;
        v284 = v106;
        v285 = v105;
        v286 = v104;
        v287 = 1;
        sub_7FF61F24DE70(&v238, &v283);
        if ( v287 == 1 && v286 >= 8 )
        {
          v112 = v283;
          if ( 2 * v286 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v283 - 8 - *(_QWORD *)(v283 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v112 = *(_QWORD *)(v283 - 8);
          }
          sub_7FF61F55F4AC(v112);
        }
        v110 = *((_QWORD *)&v238 + 1);
        v111 = v238;
        v108 = *((_QWORD *)&v239 + 1);
        v109 = v239;
LABEL_82:
        v278 = v111;
        v279 = v110;
        v280 = v109;
        v281 = v108;
        v282 = 1;
        sub_7FF61F24DE70(&v261, &v278);
        if ( v282 == 1 && v281 >= 8 )
        {
          v114 = v278;
          if ( 2 * v281 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v278 - 8 - *(_QWORD *)(v278 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v114 = *(_QWORD *)(v278 - 8);
          }
          sub_7FF61F55F4AC(v114);
        }
        v239 = v262;
        v238 = v261;
        if ( !(_QWORD)v262 )
          goto LABEL_92;
        v115 = &v238;
        if ( *((_QWORD *)&v239 + 1) >= 8ui64 )
          v115 = (__int128 *)v238;
        v116 = (char *)v115 + 2 * v262;
        LOWORD(v113) = 46;
        v117 = sub_7FF61F579240(v115, v116, v113);
        v118 = v117 != (_QWORD)v116;
        v119 = v117 - (_QWORD)v115;
        if ( v119 != -2 && v118 )
        {
          sub_7FF61F24E070(&v265, &v238, 0i64, v119 >> 1);
          if ( *((_QWORD *)&v239 + 1) >= 8ui64 )
          {
            v135 = v238;
            _RDX = 2i64 * *((_QWORD *)&v239 + 1) + 2;
            if ( _RDX >= 0x1000 )
            {
              if ( (unsigned __int64)(v238 - 8 - *(_QWORD *)(v238 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              __asm { rcl     dl, 1Ch }
              v135 = *(_QWORD *)(v238 - 8);
            }
            sub_7FF61F55F4AC(v135);
          }
        }
        else
        {
LABEL_92:
          v266 = v239;
          v265 = v238;
        }
        v241 = v265;
        v242 = v266;
        *(_QWORD *)&v266 = 0i64;
        *((_QWORD *)&v266 + 1) = 7i64;
        LOWORD(v265) = 0;
        v243 = 1;
        sub_7FF61F24DE70(&v290, &v241);
        if ( v243 == 1 )
        {
          if ( *((_QWORD *)&v242 + 1) >= 8ui64 )
          {
            v120 = v241;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v242 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v241 - 8 - *(_QWORD *)(v241 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v120 = *(_QWORD *)(v241 - 8);
            }
            sub_7FF61F55F4AC(v120);
          }
          *(_QWORD *)&v242 = 0i64;
          *((_QWORD *)&v242 + 1) = 7i64;
          LOWORD(v241) = 0;
        }
        if ( *((_QWORD *)&v266 + 1) >= 8ui64 )
        {
          v121 = v265;
          _RDX = 2i64 * *((_QWORD *)&v266 + 1) + 2;
          if ( _RDX >= 0x1000 )
          {
            _RCX = v265 - 8 - *(_QWORD *)(v265 - 8);
            if ( _RCX >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            LOBYTE(_RDX) = __ROR1__(_RDX, _RCX);
            __asm { rcl     edx, cl }
            v121 = *(_QWORD *)(v265 - 8);
          }
          sub_7FF61F55F4AC(v121);
        }
        v239 = v291;
        v238 = v290;
        v125 = *((_QWORD *)&v291 + 1);
        v126 = v290;
        v127 = &v238;
        if ( *((_QWORD *)&v291 + 1) >= 8ui64 )
          v127 = (__int128 *)v238;
        if ( (_QWORD)v291 )
        {
          v128 = 2 * v291;
          v129 = 0i64;
          do
          {
            *(_WORD *)((char *)v127 + v129) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v127 + v129));
            v129 += 2i64;
          }
          while ( v128 != v129 );
          v126 = v238;
          v125 = *((_QWORD *)&v239 + 1);
          v69 = v302;
          v70 = (_QWORD *)v307;
          if ( !(_QWORD)v239 )
          {
            v56 = 0i64;
LABEL_125:
            if ( *((_QWORD *)&v239 + 1) <= 7ui64 )
              goto LABEL_132;
            goto LABEL_128;
          }
          v57 = &v238;
          if ( *((_QWORD *)&v239 + 1) >= 8ui64 )
            v57 = (__int128 *)v238;
          v130 = -1;
          v131 = 0i64;
          do
          {
            v132 = *((unsigned __int16 *)v57 + v131);
            v133 = dword_7FF61F98AAC8[(unsigned __int8)(v132 ^ v130)] ^ (v130 >> 8) ^ 0xFEA1C0DE;
            v134 = dword_7FF61F98AAC8[(v132 >> 8) ^ (unsigned __int8)v133] ^ (v133 >> 8);
            v130 = v134 ^ 0xFEA1C0DE;
            ++v131;
          }
          while ( (_QWORD)v239 != v131 );
          if ( v134 == 656884054 )
          {
            v125 = *((_QWORD *)&v239 + 1);
            v224 = v232;
            v223 = v231[2];
            v222 = v231[1];
            v221 = v231[0];
            v299 = v303;
            v300 = v304;
            v225 = v228;
            v226 = v229;
            v227 = v230;
            LODWORD(v57) = *(_DWORD *)((char *)v296 + 3);
            *(_DWORD *)((char *)v297 + 3) = *(_DWORD *)((char *)v296 + 3);
            v297[0] = v296[0];
            v56 = 1i64;
            v269 = v295;
            v305 = (__int16)v67;
            *((_QWORD *)&v271 + 1) = v294;
            *(_QWORD *)&v271 = v289;
            *((_QWORD *)&v270 + 1) = v288;
            *(_QWORD *)&v270 = v59;
            goto LABEL_125;
          }
          v56 = 0i64;
          if ( *((_QWORD *)&v239 + 1) < 8ui64 )
            goto LABEL_132;
        }
        else
        {
          v56 = 0i64;
          v70 = (_QWORD *)v307;
          if ( *((_QWORD *)&v291 + 1) <= 7ui64 )
            goto LABEL_132;
        }
LABEL_128:
        if ( (unsigned __int64)(2 * v125 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v126 - 8 - *(_QWORD *)(v126 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v126 = *(_QWORD *)(v126 - 8);
        }
        sub_7FF61F55F4AC(v126);
LABEL_132:
        _RAX = *((_QWORD *)&v277 + 1);
        if ( *((_QWORD *)&v277 + 1) < 8ui64 )
          goto LABEL_137;
LABEL_133:
        v138 = v276;
        if ( (unsigned __int64)(2 * _RAX + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v276 - 8 - *(_QWORD *)(v276 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v138 = *(_QWORD *)(v276 - 8);
        }
        LOWORD(_RAX) = sub_7FF61F55F4AC(v138);
LABEL_137:
        if ( (_DWORD)v56 )
        {
          v141 = 0;
LABEL_144:
          if ( v220 )
            ((void (__fastcall *)(_QWORD))loc_7FF620269638)(0i64);
          if ( !v141 )
          {
            v260 = 1;
            v244 = v237;
            v245 = v270;
            v246 = v271;
            v247 = v221;
            v248 = v222;
            v249 = v223;
            v250 = v224;
            v251 = v305;
            v252 = v299;
            v253 = v300;
            v254 = v269;
            v255 = v225;
            v256 = v226;
            v257 = v227;
            v258 = v68;
            __rdtsc();
            *(_DWORD *)v259 = v297[0];
            *(_DWORD *)&v259[3] = *(_DWORD *)((char *)v297 + 3);
            sub_7FF61F871010(v198, &v244, 176i64);
            if ( v200[88] == 1
              && (v142 = v199) != 0
              && *(_WORD *)v199 == 23117
              && (v143 = *(int *)(v199 + 60), *(_DWORD *)(v199 + v143) == 17744)
              && ((v144 = v143 + v199, v145 = *(unsigned __int16 *)(v144 + 24), v145 == 267) || v145 == 523) )
            {
              _BL = _byteswap_ulong(v56);
              __asm { rcr     bl, 35h }
              v147 = 16 * (unsigned int)((unsigned __int16)v145 != 267);
              v56 = *(unsigned int *)(v147 + v144 + 120);
              if ( *(_DWORD *)(v147 + v144 + 120) )
              {
                v70 = (_QWORD *)*(unsigned int *)(v199 + v56 + 24);
                if ( *(_DWORD *)(v199 + v56 + 24) )
                {
                  v302 = v144 + v147 + 120;
                  v148 = *(unsigned int *)(v199 + v56 + 32) + v199;
                  v149 = 0i64;
                  while ( 1 )
                  {
                    v67 = (unsigned __int8 *)*(unsigned int *)(v148 + 4 * v149);
                    if ( *(_DWORD *)(v148 + 4 * v149) )
                    {
                      v67 += v142;
                      v174 = sub_7FF61F871C40(v67);
                      if ( v174 )
                      {
                        _ECX = -1;
                        if ( v174 != 1 )
                        {
                          __asm { rcr     r8b, 2Ah }
                          v179 = v174 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            __asm { rcr     r9b, cl }
                            v181 = dword_7FF61F98AAC8[*v67 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8) ^ 0xFEA1C0DE;
                            _R9 = v67[1] ^ (unsigned int)(unsigned __int8)v181;
                            _R8D = dword_7FF61F98AAC8[_R9] ^ (v181 >> 8);
                            _ECX = _R8D ^ 0xFEA1C0DE;
                            v67 += 2;
                            v179 -= 2i64;
                          }
                          while ( v179 );
                        }
                        if ( (v174 & 1) != 0 )
                        {
                          __asm
                          {
                            rcl     r8w, 1Fh
                            rcr     r8b, cl
                          }
                          _R8D = dword_7FF61F98AAC8[*v67 ^ (unsigned __int8)_ECX] ^ (_ECX >> 8);
                        }
                        if ( _R8D == -1224977832 )
                          break;
                      }
                    }
                    if ( (_QWORD *)++v149 == v70 )
                      goto LABEL_198;
                  }
                  if ( (unsigned int)v70 <= (unsigned int)v149 )
                  {
                    v185 = 0i64;
                    a2 = v298;
                    goto LABEL_207;
                  }
                  v184 = *(unsigned int *)(v142
                                         + *(unsigned int *)(v142 + v56 + 28)
                                         + 4i64
                                         * *(unsigned __int16 *)(*(unsigned int *)(v142 + v56 + 36)
                                                               + v142
                                                               + 2i64 * (unsigned int)v149));
                  if ( (unsigned int)v184 >= (unsigned int)v56 )
                  {
                    a2 = v298;
                    if ( (unsigned int)v184 >= (int)v56 + *(_DWORD *)(v302 + 4) )
                      goto LABEL_206;
                    v244 = (void *)v142;
                    *(_QWORD *)&v245 = v302;
                    BYTE8(v245) = 0;
                    HIDWORD(v245) = v149;
                    sub_7FF61F24E4F0(v198, &v202, &v244);
                  }
                  else
                  {
                    a2 = v298;
                    if ( !(_DWORD)v184 )
                    {
                      v185 = 0i64;
                      goto LABEL_207;
                    }
LABEL_206:
                    v185 = (void (__fastcall ***)(void *, __int64))(v184 + v142);
LABEL_207:
                    v202 = v185;
                    LOBYTE(v205) = 1;
                  }
LABEL_159:
                  v158 = v205;
                  BYTE8(v231[2]) = v205;
                  if ( (_BYTE)v205 )
                  {
                    v159 = (__int64)v202;
                    if ( (v205 & 1) != 0 )
                      goto LABEL_179;
LABEL_168:
                    *(_QWORD *)&v231[0] = &unk_7FF61F98AA68;
                    v163 = (_QWORD *)*((_QWORD *)&v231[0] + 1);
                    if ( *((_QWORD *)&v231[0] + 1) )
                    {
                      v164 = *(_QWORD **)&v231[1];
                      if ( *((_QWORD *)&v231[0] + 1) != *(_QWORD *)&v231[1] )
                      {
                        do
                        {
                          if ( *v163 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v163)(*v163, 1i64);
                          ++v163;
                        }
                        while ( v163 != v164 );
                        v163 = (_QWORD *)*((_QWORD *)&v231[0] + 1);
                      }
                      a2 = v298;
                      if ( *((_QWORD *)&v231[1] + 1) - (_QWORD)v163 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v163 - *(v163 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v163 = (_QWORD *)*(v163 - 1);
                      }
                      sub_7FF61F55F4AC(v163);
                    }
                  }
                  else
                  {
                    v160 = (__int64 *)v204;
                    v161 = (__int64 *)*((_QWORD *)&v203 + 1);
                    *(_OWORD *)((char *)v231 + 8) = v203;
                    *(_OWORD *)((char *)&v231[1] + 8) = v204;
                    v159 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)&v231[0] = &unk_7FF61F98AF00;
                    v162 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v162 + 8) = 1;
                    *(_DWORD *)(v162 + 16) = 1273154644;
                    *(_WORD *)(v162 + 20) = 22;
                    *(_QWORD *)v162 = &unk_7FF61F98AA70;
                    v202 = (void (__fastcall ***)(void *, __int64))v162;
                    if ( v161 == v160 )
                    {
                      sub_7FF61F225570((char *)v231 + 8, v161, &v202);
                    }
                    else
                    {
                      v202 = 0i64;
                      *v161 = v162;
                      *(_QWORD *)&v231[1] += 8i64;
                    }
                    if ( v202 )
                      (**v202)(v202, 1i64);
                    v67 = (unsigned __int8 *)*((_QWORD *)&v231[1] + 1);
                    *(_OWORD *)((char *)&v231[1] + 8) = 0i64;
                    v56 = *((_QWORD *)&v231[0] + 1);
                    v70 = *(_QWORD **)&v231[1];
                    *(_OWORD *)((char *)v231 + 8) = 0i64;
                    if ( (BYTE8(v231[2]) & 1) == 0 )
                      goto LABEL_168;
                  }
LABEL_179:
                  if ( v158 )
                  {
                    if ( v159 )
                      qword_7FF61FA5BB40 = v159 ^ 0x57B13D1AE8C91977i64;
                    v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _DWORD *))v159)(&v267, v301, v201);
                    goto LABEL_183;
                  }
LABEL_226:
                  if ( (_QWORD *)v56 != v70 )
                  {
                    v197 = (_QWORD *)v56;
                    do
                    {
                      if ( *v197 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v197)(*v197, 1i64);
                      ++v197;
                    }
                    while ( v197 != v70 );
                  }
                  if ( (unsigned __int64)&v67[-v56] >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v56 - 8 - *(_QWORD *)(v56 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v56 = *(_QWORD *)(v56 - 8);
                  }
                  sub_7FF61F55F4AC(v56);
                  __debugbreak();
                }
              }
LABEL_198:
              v183 = sub_7FF61F55F470(32i64);
              a2 = v298;
              *(_BYTE *)(v183 + 8) = 32;
              *(_DWORD *)(v183 + 16) = 1780122670;
              *(_WORD *)(v183 + 20) = 66;
              *(_QWORD *)v183 = &unk_7FF61F98AEE0;
              BYTE8(v228) = 32;
              *(_QWORD *)&v228 = &unk_7FF61F98AEF0;
              LOBYTE(v229) = 0;
              *((_QWORD *)&v229 + 1) = v183;
              sub_7FF61F24DD60(&v244, &v228);
            }
            else
            {
              v150 = sub_7FF61F55F470(24i64);
              a2 = v298;
              *(_BYTE *)(v150 + 8) = 1;
              *(_DWORD *)(v150 + 16) = 1780122670;
              *(_WORD *)(v150 + 20) = 49;
              *(_QWORD *)v150 = &unk_7FF61F98AA70;
              BYTE8(v228) = 32;
              *(_QWORD *)&v228 = &unk_7FF61F98AEF0;
              LOBYTE(v229) = 1;
              *((_QWORD *)&v229 + 1) = v150;
              sub_7FF61F24DD60(&v244, &v228);
            }
            v153 = v245;
            v154 = v246;
            _CL = __ROL8__(v151, 58);
            v246 = 0i64;
            v245 = 0i64;
            v203 = v153;
            v204 = v154;
            v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            _EAX = v152;
            __asm { rcr     eax, cl }
            LOBYTE(v205) = 0;
            v244 = &unk_7FF61F98AA68;
            *(_QWORD *)&v228 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v229 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v229 + 1))(*((_QWORD *)&v229 + 1), 1i64);
            goto LABEL_159;
          }
          v186 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v186 + 8) = 32;
          *(_DWORD *)(v186 + 16) = 1780122670;
          *(_WORD *)(v186 + 20) = 280;
          *(_QWORD *)v186 = &unk_7FF61F98AEE0;
          LOBYTE(v203) = 32;
          v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v203) = 0;
          *(_QWORD *)&v204 = v186;
          sub_7FF61F24DD60(v231, &v202);
          v187 = (__int64 *)*((_QWORD *)&v231[1] + 1);
          _CH &= 0x17u;
          v189 = *(_QWORD *)&v231[2];
          *(_OWORD *)((char *)&v231[1] + 8) = 0i64;
          v190 = *((_QWORD *)&v231[0] + 1);
          v191 = *(__int64 **)&v231[1];
          *(_OWORD *)((char *)v231 + 8) = 0i64;
          *(_QWORD *)&v231[0] = &unk_7FF61F98AA68;
          __asm { rcr     ch, cl }
          v202 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v204 )
            (**(void (__fastcall ***)(_QWORD, __int64))v204)(v204, 1i64);
          v260 = 0;
          *(_QWORD *)&v245 = v190;
          *((_QWORD *)&v245 + 1) = v191;
          *(_QWORD *)&v246 = v187;
          v244 = &unk_7FF61F98AF00;
          *((_QWORD *)&v246 + 1) = v189;
          v194 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v194 + 8) = 1;
          __asm { rcl     cx, cl }
          *(_DWORD *)(v194 + 16) = 1273154644;
          LOBYTE(_CX) = 0;
          --_CX;
          __asm { rcl     cx, 2Bh }
          *(_WORD *)(v194 + 20) = 21;
          *(_QWORD *)v194 = &unk_7FF61F98AA70;
          *(_QWORD *)&v231[0] = v194;
          if ( v191 == v187 )
          {
            sub_7FF61F225570(&v245, v191, v231);
          }
          else
          {
            *(_QWORD *)&v231[0] = 0i64;
            *v191 = v194;
            *((_QWORD *)&v245 + 1) += 8i64;
          }
          if ( *(_QWORD *)&v231[0] )
            (***(void (__fastcall ****)(_QWORD, __int64))&v231[0])(*(_QWORD *)&v231[0], 1i64);
          v67 = (unsigned __int8 *)v246;
          v70 = (_QWORD *)*((_QWORD *)&v245 + 1);
          v56 = v245;
          goto LABEL_226;
        }
        _RCX = &v290;
        if ( (v68 & 1) != 0 )
        {
          v59 = v294;
          v288 = *(_QWORD *)(v294 - 16);
          v289 = *(_QWORD *)(v294 - 8);
          v140 = *(_QWORD *)v294;
          v232 = *(_OWORD *)(v294 + 56);
          v231[2] = *(_OWORD *)(v294 + 40);
          v231[1] = *(_OWORD *)(v294 + 24);
          v231[0] = *(_OWORD *)(v294 + 8);
          v67 = (unsigned __int8 *)*(unsigned __int16 *)(v294 + 72);
          v304 = *(_WORD *)(v294 + 78);
          v303 = *(_DWORD *)(v294 + 74);
          v295 = *(_QWORD *)(v294 + 80);
          v229 = *(_OWORD *)(v294 + 104);
          v230 = *(_OWORD *)(v294 + 120);
          v228 = *(_OWORD *)(v294 + 88);
          v294 = v140;
          _RCX = &v290;
          goto LABEL_28;
        }
      }
      v139 = v293;
      v274 = v293;
      sub_7FF61F8716B0(&v273, 0i64);
      *((_WORD *)&v273 + v139) = 0;
      v69 = v302;
      if ( v275 < 8 )
        goto LABEL_74;
LABEL_73:
      v103 = (__int128 *)v273;
      goto LABEL_74;
    }
  }
  if ( (v6 & 1) == 0 )
  {
    v31 = 1599670517 * *(_DWORD *)off_7FF61FA4CEA8(0x134E12F26E81305Ci64, 0xDB513B3EA6D19865ui64, v231);
    _R14 = v32 + (-10 * ((v31 - 1320845874) / 0xAu) != 0) + v31 - 50;
    __asm { rcl     r14b, 3Ah }
    v34 = v31 - 10 * ((v31 - 1320845874) / 0xAu) - 1320845772;
    if ( (v31 - 1320845874) % 0xAu == 9 )
      v34 = 101i64;
    v35 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v34](
            (unsigned int)(v31 + v29 - 1320845874),
            (unsigned int)(v31 - 1320845874),
            v231);
    v36 = (unsigned int)(-742799084 - v31);
    _RCX = (unsigned __int64)(138547333 * v36) >> 32;
    v38 = (unsigned int)((__int16)v29 + 406911447);
    v39 = _RCX + ((unsigned int)(-742799084 - v31 - _RCX) >> 1);
    LOWORD(v38) = __ROR2__(v29 - 1577, 136);
    LOBYTE(_RCX) = (char)_RCX >> _RCX;
    LOBYTE(v38) = __ROR1__(v38, _RCX);
    v40 = v38 & ~(1i64 << _RCX);
    LOBYTE(v40) = ~__ROL1__(v40, _RCX);
    LODWORD(_RCX) = (__int16)(v40 ^ 0x40);
    __asm { rcl     ecx, cl }
    LOBYTE(v39) = 20 - v31 - 31 * (v39 >> 4);
    v41 = (((1336715314 - v31) ^ v35) << (v39 + 1)) | (((1336715314 - v31) ^ v35) >> ~(_BYTE)v39);
    v42 = (unsigned int)v36 % 0xA + 102;
    if ( (unsigned int)v36 % 0xA == 9 )
      v42 = 101i64;
    _EBX = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v42](
             v41,
             v36,
             &v202);
    v44 = 219980183 * *(_DWORD *)off_7FF61FA4CE50(0x9DFC13B33D5885A1ui64, 0x59D135366799D7A9i64, v231)
        + _EBX
        + v31
        - 234533111;
    __asm { rcl     bh, 8Ah }
    LOBYTE(_EBX) = v45 | BYTE1(_EBX);
    __asm { rcl     bl, 0A0h }
    v28 = v44 ^ (unsigned int)(-634967356 - v31) | 0x100000000i64;
    g_SSN_NtOpenThread = v28;
  }
  v46 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v47 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v47 )
    {
      UInt32 = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      v50 = (unsigned int)v47;
      v51 = (unsigned int)v47 * (unsigned __int64)(unsigned int)UInt32;
      if ( (int)v47 - 1 >= (unsigned int)v51 )
      {
        UInt32 = -(int)v47 / (unsigned int)v47;
        if ( -(int)v47 % (unsigned int)v47 > (unsigned int)v51 )
        {
          v52 = -(int)v47 % (unsigned int)v47;
          do
          {
            UInt32 = Exens_MT19937_NextUInt32(v46);
            v51 = v50 * (unsigned int)UInt32;
          }
          while ( v52 > (unsigned int)v51 );
        }
      }
      v28 = HIDWORD(v51);
      _RAX = UInt32;
      __asm { rcr     edx, 2Bh }
    }
    else
    {
      v28 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v48 = (__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int128 *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v28);
  }
  else
  {
    v48 = (__int64 (__fastcall **)(__int64, _QWORD, _DWORD *, __int128 *))g_SyscallGadgetPool_VecBegin;
  }
  v30 = (*v48)(v28, (unsigned int)_R12, v201, &v264);
LABEL_183:
  if ( v30 < 0 )
  {
    _RSI = (unsigned int)v30;
    *(_OWORD *)((char *)v231 + 8) = 0i64;
    *((_QWORD *)&v231[1] + 1) = 0i64;
    *(_QWORD *)&v231[0] = &loc_7FF61F98AAB0;
    v167 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v167 + 8) = 18;
    *(_DWORD *)(v167 + 16) = -346932373;
    *(_WORD *)(v167 + 20) = 113;
    *(_QWORD *)v167 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v167 + 24) = _RSI;
    *(_QWORD *)&v231[2] = v167;
    v202 = (void (__fastcall ***)(void *, __int64))v167;
    sub_7FF61F225570((char *)v231 + 8, 0i64, &v202);
    if ( v202 )
      (**v202)(v202, 1i64);
    _RAX = *((_QWORD *)&v231[1] + 1);
    v170 = *(_OWORD *)((char *)v231 + 8);
    _RCX = &unk_7FF61F98AA68;
    *(_QWORD *)a2 = &unk_7FF61F98AA68;
    *(_OWORD *)(a2 + 8) = v170;
    *(_QWORD *)(a2 + 24) = _RAX;
    __asm { rcl     al, cl }
    LOWORD(_RSI) = v168;
    *(_BYTE *)(a2 + 32) = 0;
    __asm { rcr     rsi, cl }
  }
  else
  {
    v165 = sub_7FF61F55F470(48i64);
    *(_QWORD *)(v165 + 8) = 0x100000001i64;
    *(_QWORD *)v165 = &unk_7FF61F98AF50;
    *(_OWORD *)(v165 + 32) = v264;
    *(_QWORD *)(v165 + 24) = v267;
    *(_QWORD *)(v165 + 16) = &unk_7FF61F98AF70;
    *(_QWORD *)a2 = v165 + 16;
    *(_QWORD *)(a2 + 8) = v165;
    *(_BYTE *)(a2 + 32) = 1;
  }
  return a2;
}
