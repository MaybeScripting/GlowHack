// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Mem_NtReadVirtualMemory(__int64 _RCX, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v7; // r13
  __int16 v8; // r14
  __int64 v13; // rbx
  char v14; // si
  __int64 v15; // r15
  unsigned int v16; // edi
  int v17; // r14d
  unsigned int v18; // ebx
  unsigned int v19; // r9d
  int v20; // edi
  int v21; // eax
  __int16 v22; // r9
  unsigned int v23; // ecx
  int v24; // edi
  __int64 v25; // rsi
  int v26; // esi
  int v27; // ebx
  _DWORD *v28; // rax
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned int v32; // eax
  unsigned int *v33; // rbx
  unsigned __int64 v34; // r15
  unsigned __int64 v36; // rcx
  __int16 v37; // r9
  __int64 (__fastcall **v38)(void **, __int64, __int64, __int64, void **); // rax
  __int64 v39; // rsi
  unsigned __int64 v40; // rcx
  unsigned int v41; // r15d
  int v43; // eax
  __int64 v44; // rdi
  PPEB_LDR_DATA Ldr; // rdi
  __int64 p_InMemoryOrderModuleList; // rsi
  struct _LIST_ENTRY *Flink; // r14
  __int64 p_InLoadOrderModuleList; // rdi
  __int128 *v50; // r8
  char v51; // cl
  __int64 v53; // rsi
  _QWORD *v54; // rbx
  __int16 v55; // ax
  __int64 v59; // r13
  __int64 v60; // r12
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r12
  __int128 *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int128 *v74; // r13
  __int128 *v75; // r12
  __int128 *v76; // rdi
  __int128 *v77; // rdx
  __int64 v78; // r9
  unsigned int v79; // r10d
  unsigned int v80; // r8d
  int v81; // r10d
  __int64 v82; // rax
  __int128 *v85; // rdi
  unsigned __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // r8
  unsigned __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // r8
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rcx
  __int128 *v97; // r12
  char *v98; // rdi
  __int64 v99; // rax
  bool v100; // cl
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int128 *v106; // r12
  __int64 v107; // rdi
  __int64 v108; // r13
  unsigned int v111; // r9d
  __int64 v112; // r10
  unsigned int v113; // r11d
  __int64 v115; // rdi
  unsigned int v117; // r11d
  int v118; // r11d
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // r12
  __int64 v122; // rax
  char v123; // si
  __int128 v124; // xmm0
  __int128 v125; // xmm1
  __int128 v126; // xmm2
  __int64 v128; // rsi
  __int64 v129; // rax
  __int64 v130; // rax
  int v132; // ecx
  __int64 v133; // rcx
  __int64 v134; // r13
  __int64 v136; // r15
  __int64 v137; // rax
  __int128 v138; // xmm0
  __int128 v139; // xmm1
  char v141; // r15
  __int64 *v142; // rbx
  __int64 *v143; // rdi
  __int64 v144; // rax
  _QWORD *v146; // r14
  _QWORD *v147; // r13
  int v148; // esi
  __int64 v149; // rax
  __int64 v150; // rax
  __int128 v151; // xmm0
  __int64 v153; // rax
  int v154; // r8d
  unsigned __int64 v155; // rdx
  unsigned int v157; // ecx
  __int64 v158; // rax
  __int64 v159; // rax
  void (__fastcall ***v160)(void *, __int64); // rsi
  __int64 v161; // rax
  __int64 *v162; // rdi
  __int64 v163; // rbx
  __int64 v164; // r14
  __int64 *v165; // rsi
  __int64 v166; // rax
  char v167; // cl
  _QWORD *v169; // rsi
  _BYTE v170[40]; // [rsp-28h] [rbp-8B0h] BYREF
  __int64 v171; // [rsp+18h] [rbp-870h]
  char v172; // [rsp+80h] [rbp-808h]
  void (__fastcall ***v173)(void *, __int64); // [rsp+88h] [rbp-800h] BYREF
  __int128 v174; // [rsp+90h] [rbp-7F8h]
  __int128 v175; // [rsp+A0h] [rbp-7E8h]
  __int128 v176; // [rsp+B0h] [rbp-7D8h]
  __int128 v177; // [rsp+C0h] [rbp-7C8h]
  __int128 v178; // [rsp+D0h] [rbp-7B8h]
  __int128 v179; // [rsp+E0h] [rbp-7A8h]
  unsigned __int16 v180; // [rsp+F0h] [rbp-798h]
  int v181; // [rsp+F2h] [rbp-796h]
  __int16 v182; // [rsp+F6h] [rbp-792h]
  __int64 v183; // [rsp+F8h] [rbp-790h]
  __int128 v184; // [rsp+100h] [rbp-788h]
  __int128 v185; // [rsp+110h] [rbp-778h]
  __int128 v186; // [rsp+120h] [rbp-768h]
  unsigned __int8 v187; // [rsp+130h] [rbp-758h]
  _DWORD v188[3]; // [rsp+131h] [rbp-757h]
  __int64 v189; // [rsp+140h] [rbp-748h]
  unsigned __int8 v190; // [rsp+1E0h] [rbp-6A8h]
  int v191; // [rsp+1E8h] [rbp-6A0h]
  __int128 v192; // [rsp+1F0h] [rbp-698h]
  __int128 v193; // [rsp+200h] [rbp-688h]
  __int128 v194; // [rsp+210h] [rbp-678h]
  __int128 v195; // [rsp+220h] [rbp-668h]
  __int128 v196; // [rsp+230h] [rbp-658h]
  __int128 v197; // [rsp+240h] [rbp-648h]
  __int128 v198; // [rsp+250h] [rbp-638h]
  __int128 v199; // [rsp+260h] [rbp-628h] BYREF
  __int128 v200; // [rsp+270h] [rbp-618h]
  __int128 v201; // [rsp+280h] [rbp-608h]
  _OWORD v202[3]; // [rsp+300h] [rbp-588h] BYREF
  __int128 v203; // [rsp+330h] [rbp-558h]
  char v204; // [rsp+3A8h] [rbp-4E0h]
  __int64 v205; // [rsp+3B8h] [rbp-4D0h]
  _BYTE v206[160]; // [rsp+3C0h] [rbp-4C8h] BYREF
  int v207[4]; // [rsp+460h] [rbp-428h] BYREF
  void (__fastcall ***v208)(void *, __int64); // [rsp+470h] [rbp-418h]
  __int64 v209; // [rsp+478h] [rbp-410h]
  __int128 v210; // [rsp+480h] [rbp-408h] BYREF
  __int128 v211; // [rsp+490h] [rbp-3F8h]
  char v212; // [rsp+4A0h] [rbp-3E8h]
  __int128 v213; // [rsp+520h] [rbp-368h] BYREF
  __int128 v214; // [rsp+530h] [rbp-358h]
  char v215; // [rsp+540h] [rbp-348h]
  __int128 v216; // [rsp+550h] [rbp-338h] BYREF
  __int128 v217; // [rsp+560h] [rbp-328h]
  char v218; // [rsp+570h] [rbp-318h]
  void *v219; // [rsp+578h] [rbp-310h] BYREF
  __int128 v220; // [rsp+580h] [rbp-308h] BYREF
  __int128 v221; // [rsp+590h] [rbp-2F8h]
  __int128 v222; // [rsp+5A0h] [rbp-2E8h]
  __int128 v223; // [rsp+5B0h] [rbp-2D8h]
  __int128 v224; // [rsp+5C0h] [rbp-2C8h]
  __int128 v225; // [rsp+5D0h] [rbp-2B8h]
  __int16 v226; // [rsp+5E0h] [rbp-2A8h]
  int v227; // [rsp+5E2h] [rbp-2A6h]
  __int16 v228; // [rsp+5E6h] [rbp-2A2h]
  __int64 v229; // [rsp+5E8h] [rbp-2A0h]
  __int128 v230; // [rsp+5F0h] [rbp-298h]
  __int128 v231; // [rsp+600h] [rbp-288h]
  __int128 v232; // [rsp+610h] [rbp-278h]
  char v233; // [rsp+620h] [rbp-268h]
  char v234[7]; // [rsp+621h] [rbp-267h]
  char v235; // [rsp+628h] [rbp-260h]
  __int128 v236; // [rsp+630h] [rbp-258h] BYREF
  __int128 v237; // [rsp+640h] [rbp-248h]
  __int64 v238; // [rsp+658h] [rbp-230h]
  __int64 v239; // [rsp+660h] [rbp-228h]
  __int64 v240; // [rsp+668h] [rbp-220h]
  __int64 v241; // [rsp+670h] [rbp-218h]
  __int128 v242; // [rsp+678h] [rbp-210h]
  __int128 v243; // [rsp+688h] [rbp-200h]
  __int64 v244; // [rsp+698h] [rbp-1F0h]
  __int128 v245; // [rsp+6A0h] [rbp-1E8h] BYREF
  __int64 v246; // [rsp+6B0h] [rbp-1D8h]
  unsigned __int64 v247; // [rsp+6B8h] [rbp-1D0h]
  __int128 v248; // [rsp+6C0h] [rbp-1C8h] BYREF
  __int128 v249; // [rsp+6D0h] [rbp-1B8h]
  __int64 v250; // [rsp+6E8h] [rbp-1A0h] BYREF
  __int64 v251; // [rsp+6F0h] [rbp-198h]
  __int64 v252; // [rsp+6F8h] [rbp-190h]
  unsigned __int64 v253; // [rsp+700h] [rbp-188h]
  char v254; // [rsp+708h] [rbp-180h]
  __int64 v255; // [rsp+710h] [rbp-178h] BYREF
  __int64 v256; // [rsp+718h] [rbp-170h]
  __int64 v257; // [rsp+720h] [rbp-168h]
  unsigned __int64 v258; // [rsp+728h] [rbp-160h]
  char v259; // [rsp+730h] [rbp-158h]
  __int64 v260; // [rsp+738h] [rbp-150h]
  __int64 v261; // [rsp+740h] [rbp-148h]
  __int64 v262; // [rsp+748h] [rbp-140h]
  __int128 v263; // [rsp+750h] [rbp-138h] BYREF
  __int128 v264; // [rsp+760h] [rbp-128h]
  char v265; // [rsp+770h] [rbp-118h]
  __int64 v266; // [rsp+780h] [rbp-108h]
  __int64 v267; // [rsp+788h] [rbp-100h]
  __int64 v268; // [rsp+790h] [rbp-F8h]
  _DWORD v269[2]; // [rsp+798h] [rbp-F0h]
  _DWORD v270[2]; // [rsp+7A0h] [rbp-E8h]
  int v271; // [rsp+7A8h] [rbp-E0h]
  __int16 v272; // [rsp+7ACh] [rbp-DCh]
  __int64 v273; // [rsp+7B0h] [rbp-D8h]
  int v274; // [rsp+7BCh] [rbp-CCh]
  __int16 v275; // [rsp+7C0h] [rbp-C8h]
  __int16 v276; // [rsp+7C4h] [rbp-C4h]
  char v277; // [rsp+7C6h] [rbp-C2h]
  unsigned __int8 v278; // [rsp+7C7h] [rbp-C1h]
  __int64 v279; // [rsp+7C8h] [rbp-C0h]
  __int64 v280; // [rsp+800h] [rbp-88h]
  __int64 v281; // [rsp+808h] [rbp-80h]
  __int64 v282; // [rsp+850h] [rbp-38h]

  __asm { rcl     bpl, 8Ch }
  v281 = v7;
  v280 = _R12;
  _BitScanForward((unsigned __int16 *)&v4, _R12);
  _BX = __ROL4__(v4, _RCX);
  __asm { rcl     bx, cl }
  v279 = -2i64;
  v238 = a4;
  v239 = a3;
  v260 = a2;
  _ESI = v8;
  v13 = _RCX;
  __asm { rcl     esi, 0B8h }
  v14 = BYTE4(g_SSN_NtReadVirtualMemory_ACTIVE);
  if ( BYTE4(g_SSN_NtReadVirtualMemory_ACTIVE) == 1 )
  {
    v15 = _RCX;
    v16 = g_SSN_NtReadVirtualMemory_ACTIVE;
    v17 = -1548627823 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CC8571FBE53CCui64, 0x3B710F7A72E762C7i64, v202);
    v18 = 1247260907 * *(_DWORD *)off_7FF61FA4CE70(0x1CCD2DA83387C48Bi64, 0x597136FEE3611705i64, v202)
        - v17
        - 1145174523;
    v19 = v18 % 0xA + 3;
    if ( v18 % 0xA >= 7 )
      v19 = v18 % 0xA - 7;
    v20 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v19 + 101))(v16, v18, v202);
    v21 = -434098003 * *(_DWORD *)off_7FF61FA4CE70(0x2635E865769792ADi64, 0x2AF1370EEA2FD6FDi64, v202);
    v23 = (((v18 ^ v20) - v17 + 39521506) ^ (v17 - 1929181540)) - v17;
    v24 = v23 + v21 - 1145174523;
    v13 = v15;
    if ( v23 + v21 == 1145174523 )
      goto LABEL_5;
LABEL_8:
    if ( !v14 )
    {
      v26 = -1548627823 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CC8571FBE53CCui64, 0x3B710F7A72E762C7i64, v202);
      v27 = *(_DWORD *)off_7FF61FA4CE70(0x2635E865769792ADi64, 0x2AF1370EEA2FD6FDi64, v202);
      v28 = (_DWORD *)off_7FF61FA4CE70(0x1CCD2DA83387C48Bi64, 0x597136FEE3611705i64, v202);
      __asm { rcr     r9b, 8Ah }
      v30 = (unsigned int)(1247260907 * *v28 - (v26 + 1145174523));
      v31 = 101i64;
      if ( (unsigned int)v30 % 0xA != 9 )
        v31 = (unsigned int)v30 % 0xA + 102;
      v32 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v31](
              (unsigned int)v30 ^ (v26 + ((v24 + v26 + 1145174523 + 434098003 * v27) ^ (v26 - 1929181540)) - 39521506),
              v30,
              v202);
      LOBYTE(v23) = v32;
      g_SSN_NtReadVirtualMemory_ACTIVE = v32 | 0x100000000i64;
    }
    v33 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      __asm
      {
        rcl     r12b, 2Ch
        rcr     r12b, 9Fh
      }
      v34 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      _R12 = __ROR1__((__int16)_R12 >> v23, v23);
      __asm { rcr     r12b, 23h }
      if ( (_DWORD)v34 )
      {
        v39 = (unsigned int)v34;
        v40 = (unsigned int)v34
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v34 - 1 >= (unsigned int)v40 && -(int)v34 % (unsigned int)v34 > (unsigned int)v40 )
        {
          v41 = -(int)v34 % (unsigned int)v34;
          do
            v40 = v39 * (unsigned int)Exens_MT19937_NextUInt32(v33);
          while ( v41 > (unsigned int)v40 );
        }
        v36 = HIDWORD(v40);
      }
      else
      {
        LODWORD(v36) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v22 = v37 + 1;
      v38 = (__int64 (__fastcall **)(void **, __int64, __int64, __int64, void **))(g_SyscallGadgetPool_VecBegin
                                                                                 + 8i64 * (int)v36);
    }
    else
    {
      v38 = (__int64 (__fastcall **)(void **, __int64, __int64, __int64, void **))g_SyscallGadgetPool_VecBegin;
    }
    _R9 = -v22;
    LOBYTE(_R9) = (char)_R9 >> 7;
    __asm { rcr     r9w, 0A8h }
    v43 = (*v38)(&v219, v239, v238, v282, &v219);
    v44 = v260;
    goto LABEL_179;
  }
  v24 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -2011815697);
  if ( v24 )
    goto LABEL_8;
LABEL_5:
  if ( qword_7FF61FA5BB00 )
  {
    v25 = qword_7FF61FA5BB00 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_178;
  }
  v209 = v13;
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v199, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  _R15 = &v210;
  sub_7FF61F871010(&v210, p_InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v202[0] + 1) = Flink;
  sub_7FF61F871010(&v202[1], &v199, 152i64);
  v204 = 1;
  v205 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v206, &v210, 152i64);
  v206[152] = 1;
  v207[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF61F21A586)(0i64, v207, 0i64);
  sub_7FF61F871010(&v173, v202, 352i64);
  v191 = v207[0];
  _CL = v51 & 0x20 | 0x10;
  v208 = v173;
  __asm { rcl     r15b, cl }
  v261 = *((_QWORD *)&v174 + 1);
  v53 = v174;
  v267 = *((_QWORD *)&v175 + 1);
  v262 = v175;
  v202[0] = v176;
  __asm { rcr     cl, 32h }
  v202[1] = v177;
  v202[2] = v178;
  _CL &= 0x1Du;
  v203 = v179;
  v54 = (_QWORD *)v180;
  v274 = v181;
  v275 = v182;
  v268 = v183;
  v55 = (char)v183;
  LOBYTE(v55) = __ROR1__(v183, 48);
  v201 = v186;
  v200 = v185;
  v199 = v184;
  _R15 = v187;
  _AX = v55 >> _CL;
  __asm { rcr     ax, cl }
  *(_DWORD *)((char *)v269 + 3) = *(_DWORD *)((char *)v188 + 3);
  v269[0] = v188[0];
  v59 = v189;
  v60 = v190;
  v278 = v190;
  v273 = v189;
LABEL_24:
  v277 = v60 & (v53 != v59);
  v240 = (unsigned __int16)v54;
  v266 = (unsigned __int16)v54 >> 1;
  __asm { rcr     ah, 85h }
  v244 = (unsigned __int16)v54 & 0xFFFE;
  while ( 1 )
  {
    if ( (_R15 & 1) != 0 )
    {
      if ( v53 == v59 )
        goto LABEL_138;
      v218 = 0;
      v212 = 0;
      if ( (unsigned __int16)v54 >= 2u )
      {
        v263 = 0i64;
        *(_QWORD *)&v264 = 0i64;
        *((_QWORD *)&v264 + 1) = 7i64;
        if ( (unsigned __int16)v54 <= 0xFu )
        {
          v70 = v266;
          *(_QWORD *)&v264 = v266;
          sub_7FF61F8716B0(&v263, 0i64);
          *((_WORD *)&v263 + v70) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v263, v266, (_DWORD)v50, v266, 0);
        }
        v71 = &v263;
        if ( *((_QWORD *)&v264 + 1) >= 8ui64 )
          v71 = (__int128 *)v263;
        sub_7FF61F871010(v71, v268, v240);
        v64 = *((_QWORD *)&v263 + 1);
        v65 = v263;
        v62 = *((_QWORD *)&v264 + 1);
        v63 = v264;
      }
      else
      {
        v62 = 7i64;
        v63 = 0i64;
        v64 = 0i64;
        v65 = 0i64;
      }
      v255 = v65;
      v256 = v64;
      v257 = v63;
      v258 = v62;
      v259 = 1;
      sub_7FF61F24DE70(&v210, &v255);
      if ( v259 == 1 && v258 >= 8 )
      {
        v72 = v255;
        if ( 2 * v258 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v255 - 8 - *(_QWORD *)(v255 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v72 = *(_QWORD *)(v255 - 8);
        }
        sub_7FF61F55F4AC(v72);
      }
      v68 = *((_QWORD *)&v210 + 1);
      v69 = v210;
      v66 = *((_QWORD *)&v211 + 1);
      v67 = v211;
    }
    else
    {
      if ( !v277 )
      {
LABEL_138:
        v123 = 1;
        goto LABEL_140;
      }
      v218 = 0;
      v66 = 7i64;
      v67 = 0i64;
      v68 = 0i64;
      v69 = 0i64;
    }
    v250 = v69;
    v251 = v68;
    v252 = v67;
    v253 = v66;
    v254 = 1;
    sub_7FF61F24DE70(&v216, &v250);
    if ( v254 == 1 && v253 >= 8 )
    {
      v73 = v250;
      if ( 2 * v253 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v250 - 8 - *(_QWORD *)(v250 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v73 = *(_QWORD *)(v250 - 8);
      }
      sub_7FF61F55F4AC(v73);
    }
    v249 = v217;
    v248 = v216;
    v74 = &v248;
    if ( *((_QWORD *)&v217 + 1) >= 8ui64 )
      v74 = (__int128 *)v248;
    if ( (_QWORD)v217 )
    {
      v75 = (__int128 *)((char *)v74 + 2 * v217);
      v76 = v74;
      do
      {
        *(_WORD *)v76 = sub_7FF61F842EE4(*(unsigned __int16 *)v74);
        v74 = (__int128 *)((char *)v74 + 2);
        v76 = (__int128 *)((char *)v76 + 2);
      }
      while ( v74 != v75 );
      v60 = v278;
      if ( (_QWORD)v249 )
      {
        v77 = &v248;
        if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
          v77 = (__int128 *)v248;
        LODWORD(v50) = -1;
        v78 = 0i64;
        do
        {
          v79 = *((unsigned __int16 *)v77 + v78);
          v80 = dword_7FF61F98AAC8[(unsigned __int8)(v79 ^ (unsigned __int8)v50)] ^ ((unsigned int)v50 >> 8) ^ 0xFEA1C0DE;
          v81 = dword_7FF61F98AAC8[(v79 >> 8) ^ (unsigned __int8)v80] ^ (v80 >> 8);
          LODWORD(v50) = v81 ^ 0xFEA1C0DE;
          ++v78;
        }
        while ( (_QWORD)v249 != v78 );
        if ( v81 == 656884054 )
        {
          v195 = v203;
          v82 = *((_QWORD *)&v249 + 1);
          v194 = v202[2];
          v193 = v202[1];
          v192 = v202[0];
          v271 = v274;
          v272 = v275;
          v196 = v199;
          v197 = v200;
          v198 = v201;
          *(_DWORD *)((char *)v270 + 3) = *(_DWORD *)((char *)v269 + 3);
          v270[0] = v269[0];
          p_InLoadOrderModuleList = 1i64;
          *(_QWORD *)&v242 = v53;
          *((_QWORD *)&v242 + 1) = v261;
          *(_QWORD *)&v243 = v262;
          *((_QWORD *)&v243 + 1) = v267;
          _ECX = v267 & 0xC1AD3787;
          __asm { rcr     ecx, cl }
          v276 = (__int16)v54;
          v241 = v268;
          v59 = v273;
          if ( *((_QWORD *)&v249 + 1) < 8ui64 )
            goto LABEL_133;
          goto LABEL_129;
        }
      }
    }
    v265 = 0;
    v218 = 0;
    if ( (_R15 & 1) == 0 )
    {
      v90 = 7i64;
      v91 = 0i64;
      v92 = 0i64;
      v93 = 0i64;
      v59 = v273;
      goto LABEL_78;
    }
    v212 = 0;
    v85 = &v245;
    if ( (unsigned __int16)v54 < 2u )
    {
      v86 = 7i64;
      v87 = 0i64;
      v88 = 0i64;
      v89 = 0i64;
      v59 = v273;
      goto LABEL_71;
    }
    v245 = 0i64;
    v246 = 0i64;
    v247 = 7i64;
    if ( (unsigned __int16)v54 <= 0xFu )
    {
      v121 = v266;
      v246 = v266;
      sub_7FF61F8716B0(&v245, 0i64);
      *((_WORD *)&v245 + v121) = 0;
      v59 = v273;
      if ( v247 < 8 )
        goto LABEL_70;
LABEL_69:
      v85 = (__int128 *)v245;
      goto LABEL_70;
    }
    sub_7FF61F220190((unsigned int)&v245, v266, (_DWORD)v50, v266, 0);
    v59 = v273;
    if ( v247 >= 8 )
      goto LABEL_69;
LABEL_70:
    sub_7FF61F871010(v85, v268, v240);
    v88 = *((_QWORD *)&v245 + 1);
    v89 = v245;
    v87 = v246;
    v86 = v247;
LABEL_71:
    v255 = v89;
    v256 = v88;
    v257 = v87;
    v258 = v86;
    v259 = 1;
    sub_7FF61F24DE70(&v210, &v255);
    if ( v259 == 1 && v258 >= 8 )
    {
      v94 = v255;
      if ( 2 * v258 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v255 - 8 - *(_QWORD *)(v255 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v94 = *(_QWORD *)(v255 - 8);
      }
      sub_7FF61F55F4AC(v94);
    }
    v92 = *((_QWORD *)&v210 + 1);
    v93 = v210;
    v90 = *((_QWORD *)&v211 + 1);
    v91 = v211;
LABEL_78:
    v250 = v93;
    v251 = v92;
    v252 = v91;
    v253 = v90;
    v254 = 1;
    sub_7FF61F24DE70(&v216, &v250);
    if ( v254 == 1 && v253 >= 8 )
    {
      v96 = v250;
      if ( 2 * v253 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v250 - 8 - *(_QWORD *)(v250 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v96 = *(_QWORD *)(v250 - 8);
      }
      sub_7FF61F55F4AC(v96);
    }
    v211 = v217;
    v210 = v216;
    if ( !(_QWORD)v217 )
      goto LABEL_88;
    v97 = &v210;
    if ( *((_QWORD *)&v211 + 1) >= 8ui64 )
      v97 = (__int128 *)v210;
    v98 = (char *)v97 + 2 * v217;
    LOWORD(v95) = 46;
    v99 = sub_7FF61F579240(v97, v98, v95);
    v100 = v99 != (_QWORD)v98;
    v101 = v99 - (_QWORD)v97;
    if ( v101 != -2 && v100 )
    {
      sub_7FF61F24E070(&v236, &v210, 0i64, v101 >> 1);
      if ( *((_QWORD *)&v211 + 1) >= 8ui64 )
      {
        v119 = v210;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v211 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v210 - 8 - *(_QWORD *)(v210 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v119 = *(_QWORD *)(v210 - 8);
        }
        sub_7FF61F55F4AC(v119);
      }
    }
    else
    {
LABEL_88:
      v237 = v211;
      v236 = v210;
    }
    v213 = v236;
    v214 = v237;
    *(_QWORD *)&v237 = 0i64;
    *((_QWORD *)&v237 + 1) = 7i64;
    LOWORD(v236) = 0;
    v215 = 1;
    sub_7FF61F24DE70(&v263, &v213);
    if ( v215 == 1 )
    {
      if ( *((_QWORD *)&v214 + 1) >= 8ui64 )
      {
        v102 = v213;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v214 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v213 - 8 - *(_QWORD *)(v213 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v102 = *(_QWORD *)(v213 - 8);
        }
        sub_7FF61F55F4AC(v102);
      }
      *(_QWORD *)&v214 = 0i64;
      *((_QWORD *)&v214 + 1) = 7i64;
      LOWORD(v213) = 0;
    }
    if ( *((_QWORD *)&v237 + 1) >= 8ui64 )
    {
      v103 = v236;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v237 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v236 - 8 - *(_QWORD *)(v236 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v103 = *(_QWORD *)(v236 - 8);
      }
      sub_7FF61F55F4AC(v103);
    }
    v211 = v264;
    v210 = v263;
    v104 = *((_QWORD *)&v264 + 1);
    _RCX = v263;
    v106 = &v210;
    if ( *((_QWORD *)&v264 + 1) >= 8ui64 )
      v106 = (__int128 *)v210;
    if ( (_QWORD)v264 )
    {
      v107 = 2 * v264;
      v108 = 0i64;
      do
      {
        *(_WORD *)((char *)v106 + v108) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v106 + v108));
        v108 += 2i64;
      }
      while ( v107 != v108 );
      _RCX = v210;
      _R13 = v108 & 0xDFFF;
      v104 = *((_QWORD *)&v211 + 1);
      __asm { rcl     r13w, cl }
      v59 = v273;
      v60 = v278;
      if ( !(_QWORD)v211 )
      {
        p_InLoadOrderModuleList = 0i64;
LABEL_121:
        if ( *((_QWORD *)&v211 + 1) <= 7ui64 )
          goto LABEL_128;
        goto LABEL_124;
      }
      v50 = &v210;
      if ( *((_QWORD *)&v211 + 1) >= 8ui64 )
        v50 = (__int128 *)v210;
      v111 = -1;
      v112 = 0i64;
      do
      {
        v113 = *((unsigned __int16 *)v50 + v112);
        _R9D = dword_7FF61F98AAC8[(unsigned __int8)(v113 ^ v111)] ^ (v111 >> 8) ^ 0xFEA1C0DE;
        v113 >>= 8;
        v115 = v113 ^ (unsigned __int8)_R9D;
        _R11D = v113 << v210;
        __asm { rcl     r11b, cl }
        v117 = _R9D >> 8;
        LOBYTE(_R9D) = SBYTE1(_R9D) >> 7;
        __asm { rcr     r9b, 0Ah }
        v118 = dword_7FF61F98AAC8[v115] ^ v117;
        v111 = v118 ^ 0xFEA1C0DE;
        ++v112;
      }
      while ( (_QWORD)v211 != v112 );
      if ( v118 == 656884054 )
      {
        v195 = v203;
        v194 = v202[2];
        v193 = v202[1];
        v192 = v202[0];
        v271 = v274;
        v272 = v275;
        v196 = v199;
        v197 = v200;
        v198 = v201;
        LODWORD(v50) = *(_DWORD *)((char *)v269 + 3);
        *(_DWORD *)((char *)v270 + 3) = *(_DWORD *)((char *)v269 + 3);
        v270[0] = v269[0];
        p_InLoadOrderModuleList = 1i64;
        v241 = v268;
        v276 = (__int16)v54;
        *((_QWORD *)&v243 + 1) = v267;
        *(_QWORD *)&v243 = v262;
        *((_QWORD *)&v242 + 1) = v261;
        *(_QWORD *)&v242 = v53;
        goto LABEL_121;
      }
      p_InLoadOrderModuleList = 0i64;
      if ( *((_QWORD *)&v211 + 1) < 8ui64 )
        goto LABEL_128;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v60 = v278;
      if ( *((_QWORD *)&v264 + 1) <= 7ui64 )
        goto LABEL_128;
    }
LABEL_124:
    if ( (unsigned __int64)(2 * v104 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_128:
    v82 = *((_QWORD *)&v249 + 1);
    if ( *((_QWORD *)&v249 + 1) < 8ui64 )
      goto LABEL_133;
LABEL_129:
    v120 = v248;
    if ( (unsigned __int64)(2 * v82 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v120 = *(_QWORD *)(v248 - 8);
    }
    sub_7FF61F55F4AC(v120);
LABEL_133:
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    if ( (_R15 & 1) != 0 )
    {
      v53 = v267;
      v261 = *(_QWORD *)(v267 - 16);
      v262 = *(_QWORD *)(v267 - 8);
      v122 = *(_QWORD *)v267;
      v203 = *(_OWORD *)(v267 + 56);
      v202[2] = *(_OWORD *)(v267 + 40);
      v202[1] = *(_OWORD *)(v267 + 24);
      v202[0] = *(_OWORD *)(v267 + 8);
      v54 = (_QWORD *)*(unsigned __int16 *)(v267 + 72);
      v275 = *(_WORD *)(v267 + 78);
      v274 = *(_DWORD *)(v267 + 74);
      v268 = *(_QWORD *)(v267 + 80);
      v200 = *(_OWORD *)(v267 + 104);
      v201 = *(_OWORD *)(v267 + 120);
      v199 = *(_OWORD *)(v267 + 88);
      v267 = v122;
      goto LABEL_24;
    }
  }
  v123 = 0;
LABEL_140:
  if ( v191 )
    ((void (__fastcall *)(_QWORD))sub_7FF62026F26A)(0i64);
  if ( v123 )
  {
    v161 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v161 + 8) = 32;
    *(_DWORD *)(v161 + 16) = 1780122670;
    *(_WORD *)(v161 + 20) = 280;
    *(_QWORD *)v161 = &unk_7FF61F98AEE0;
    LOBYTE(v174) = 32;
    v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v174) = 0;
    *(_QWORD *)&v175 = v161;
    sub_7FF61F24DD60(v202, &v173);
    v162 = (__int64 *)*((_QWORD *)&v202[1] + 1);
    v163 = *(_QWORD *)&v202[2];
    *(_OWORD *)((char *)&v202[1] + 8) = 0i64;
    v164 = *((_QWORD *)&v202[0] + 1);
    v165 = *(__int64 **)&v202[1];
    *(_OWORD *)((char *)v202 + 8) = 0i64;
    *(_QWORD *)&v202[0] = &unk_7FF61F98AA68;
    v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v175 )
      (**(void (__fastcall ***)(_QWORD, __int64))v175)(v175, 1i64);
    v235 = 0;
    *(_QWORD *)&v220 = v164;
    *((_QWORD *)&v220 + 1) = v165;
    *(_QWORD *)&v221 = v162;
    v219 = &unk_7FF61F98AF00;
    *((_QWORD *)&v221 + 1) = v163;
    v166 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v166 + 8) = 1;
    *(_DWORD *)(v166 + 16) = 1273154644;
    *(_WORD *)(v166 + 20) = 21;
    *(_QWORD *)v166 = &unk_7FF61F98AA70;
    *(_QWORD *)&v202[0] = v166;
    if ( v165 == v162 )
    {
      sub_7FF61F225570(&v220, v165, v202);
    }
    else
    {
      *(_QWORD *)&v202[0] = 0i64;
      *v165 = v166;
      *((_QWORD *)&v220 + 1) += 8i64;
    }
    v167 = v202[0];
    if ( *(_QWORD *)&v202[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v202[0])(*(_QWORD *)&v202[0], 1i64);
    p_InLoadOrderModuleList = v221;
    LOBYTE(v60) = ~(_BYTE)v60;
    _R12 = v60 >> v167;
    v54 = (_QWORD *)v220;
    __asm { rcl     r12w, 0A6h }
    v60 = *((_QWORD *)&v220 + 1);
    goto LABEL_221;
  }
  v235 = 1;
  v219 = v208;
  v220 = v242;
  v221 = v243;
  v124 = v192;
  __rdtsc();
  v125 = v193;
  __rdtsc();
  v126 = v194;
  __rdtsc();
  v222 = v124;
  v223 = v125;
  v224 = v126;
  v225 = v195;
  v226 = v276;
  v227 = v271;
  v228 = v272;
  v229 = v241;
  v230 = v196;
  v231 = v197;
  v232 = v198;
  v233 = _R15;
  *(_DWORD *)v234 = v270[0];
  *(_DWORD *)&v234[3] = *(_DWORD *)((char *)v270 + 3);
  sub_7FF61F871010(v170, &v219, 176i64);
  if ( v172 != 1 )
    goto LABEL_152;
  v128 = v171;
  if ( !v171 )
    goto LABEL_152;
  if ( *(_WORD *)v171 != 23117 )
    goto LABEL_152;
  v129 = *(int *)(v171 + 60);
  if ( *(_DWORD *)(v171 + v129) != 17744 )
    goto LABEL_152;
  v130 = v171 + v129;
  __asm { rcl     ch, cl }
  v132 = *(unsigned __int16 *)(v130 + 24);
  if ( v132 != 267 && v132 != 523 )
  {
LABEL_152:
    v137 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v137 + 8) = 1;
    *(_DWORD *)(v137 + 16) = 1780122670;
    *(_WORD *)(v137 + 20) = 49;
    *(_QWORD *)v137 = &unk_7FF61F98AA70;
    BYTE8(v199) = 32;
    *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
    LOBYTE(v200) = 1;
    *((_QWORD *)&v200 + 1) = v137;
    sub_7FF61F24DD60(&v219, &v199);
    goto LABEL_153;
  }
  v133 = 16 * (unsigned int)((unsigned __int16)v132 != 267);
  v54 = (_QWORD *)*(unsigned int *)(v133 + v130 + 120);
  if ( !*(_DWORD *)(v133 + v130 + 120)
    || (v134 = *(unsigned int *)((char *)v54 + v171 + 24), !*(_DWORD *)((char *)v54 + v171 + 24)) )
  {
LABEL_194:
    v158 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v158 + 8) = 32;
    *(_DWORD *)(v158 + 16) = 1780122670;
    *(_WORD *)(v158 + 20) = 66;
    *(_QWORD *)v158 = &unk_7FF61F98AEE0;
    BYTE8(v199) = 32;
    *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
    LOBYTE(v200) = 0;
    *((_QWORD *)&v200 + 1) = v158;
    sub_7FF61F24DD60(&v219, &v199);
LABEL_153:
    v138 = v220;
    v139 = v221;
    v221 = 0i64;
    v220 = 0i64;
    v174 = v138;
    v175 = v139;
    v173 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v176) = 0;
    v219 = &unk_7FF61F98AA68;
    LOBYTE(_RCX) = BYTE8(v200);
    *(_QWORD *)&v199 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v200 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v200 + 1))(*((_QWORD *)&v200 + 1), 1i64);
    goto LABEL_155;
  }
  __asm { rcl     r15w, 0ACh }
  v273 = v133 + v130 + 120;
  v136 = *(unsigned int *)((char *)v54 + v171 + 32) + v171;
  v60 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v136 + 4 * v60);
    if ( *(_DWORD *)(v136 + 4 * v60) )
    {
      p_InLoadOrderModuleList += v128;
      v153 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v153 )
      {
        LODWORD(_RCX) = -1;
        if ( v153 != 1 )
        {
          v155 = v153 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _R8 = *(unsigned __int8 *)p_InLoadOrderModuleList;
            __asm { rcl     r8, 0ACh }
            v157 = dword_7FF61F98AAC8[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
            v154 = dword_7FF61F98AAC8[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v157] ^ (v157 >> 8);
            LODWORD(_RCX) = v154 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v155 -= 2i64;
          }
          while ( v155 );
        }
        if ( (v153 & 1) != 0 )
        {
          LODWORD(_RCX) = dword_7FF61F98AAC8[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
          v154 = _RCX;
        }
        if ( v154 == -2139353805 )
          break;
      }
    }
    if ( ++v60 == v134 )
      goto LABEL_194;
  }
  if ( (unsigned int)v134 <= (unsigned int)v60 )
  {
LABEL_198:
    v160 = 0i64;
    goto LABEL_202;
  }
  _RCX = *(unsigned __int16 *)(v128 + *(unsigned int *)((char *)v54 + v128 + 36) + 2i64 * (unsigned int)v60);
  v159 = *(unsigned int *)(*(unsigned int *)((char *)v54 + v128 + 28) + v128 + 4 * _RCX);
  if ( (unsigned int)v159 >= (unsigned int)v54 )
  {
    LODWORD(_RCX) = (_DWORD)v54 + *(_DWORD *)(v273 + 4);
    if ( (unsigned int)v159 >= (unsigned int)_RCX )
      goto LABEL_201;
    v219 = (void *)v128;
    *(_QWORD *)&v220 = v273;
    BYTE8(v220) = 0;
    HIDWORD(v220) = v60;
    sub_7FF61F24E4F0(v170, &v173, &v219);
  }
  else
  {
    if ( !(_DWORD)v159 )
      goto LABEL_198;
LABEL_201:
    v160 = (void (__fastcall ***)(void *, __int64))(v159 + v128);
LABEL_202:
    v173 = v160;
    LOBYTE(v176) = 1;
  }
LABEL_155:
  v141 = v176;
  BYTE8(v202[2]) = v176;
  if ( (_BYTE)v176 )
  {
    v25 = (__int64)v173;
    if ( (v176 & 1) != 0 )
      goto LABEL_175;
LABEL_164:
    _BitScanForward64(&_R14, (unsigned __int64)&unk_7FF61F98AA68);
    __asm { rcl     r14b, cl }
    *(_QWORD *)&v202[0] = &unk_7FF61F98AA68;
    v146 = (_QWORD *)*((_QWORD *)&v202[0] + 1);
    if ( *((_QWORD *)&v202[0] + 1) )
    {
      v147 = *(_QWORD **)&v202[1];
      if ( *((_QWORD *)&v202[0] + 1) != *(_QWORD *)&v202[1] )
      {
        do
        {
          if ( *v146 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v146)(*v146, 1i64);
          ++v146;
        }
        while ( v146 != v147 );
        v146 = (_QWORD *)*((_QWORD *)&v202[0] + 1);
      }
      if ( *((_QWORD *)&v202[1] + 1) - (_QWORD)v146 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v146 - *(v146 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v146 = (_QWORD *)*(v146 - 1);
      }
      sub_7FF61F55F4AC(v146);
    }
  }
  else
  {
    v142 = (__int64 *)v175;
    v143 = (__int64 *)*((_QWORD *)&v174 + 1);
    *(_OWORD *)((char *)v202 + 8) = v174;
    *(_OWORD *)((char *)&v202[1] + 8) = v175;
    v25 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v202[0] = &unk_7FF61F98AF00;
    v144 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v144 + 8) = 1;
    *(_DWORD *)(v144 + 16) = 1273154644;
    *(_WORD *)(v144 + 20) = 22;
    *(_QWORD *)v144 = &unk_7FF61F98AA70;
    v173 = (void (__fastcall ***)(void *, __int64))v144;
    if ( v143 == v142 )
    {
      sub_7FF61F225570((char *)v202 + 8, v143, &v173);
    }
    else
    {
      v173 = 0i64;
      *v143 = v144;
      *(_QWORD *)&v202[1] += 8i64;
    }
    LOBYTE(_RCX) = (_BYTE)v173;
    if ( v173 )
      (**v173)(v173, 1i64);
    p_InLoadOrderModuleList = *((_QWORD *)&v202[1] + 1);
    *(_OWORD *)((char *)&v202[1] + 8) = 0i64;
    v54 = (_QWORD *)*((_QWORD *)&v202[0] + 1);
    v60 = *(_QWORD *)&v202[1];
    *(_OWORD *)((char *)v202 + 8) = 0i64;
    if ( (BYTE8(v202[2]) & 1) == 0 )
      goto LABEL_164;
  }
LABEL_175:
  if ( !v141 )
  {
LABEL_221:
    if ( v54 != (_QWORD *)v60 )
    {
      v169 = v54;
      do
      {
        if ( *v169 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v169)(*v169, 1i64);
        ++v169;
      }
      while ( v169 != (_QWORD *)v60 );
    }
    if ( (unsigned __int64)(p_InLoadOrderModuleList - (_QWORD)v54) >= 0x1000 )
    {
      if ( (unsigned __int64)v54 - *(v54 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v54 = (_QWORD *)*(v54 - 1);
    }
    sub_7FF61F55F4AC(v54);
    __debugbreak();
  }
  v13 = v209;
  if ( v25 )
    qword_7FF61FA5BB00 = v25 ^ 0x57B13D1AE8C91977i64;
LABEL_178:
  v44 = v260;
  v43 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, void **))v25)(
          *(_QWORD *)(v13 + 8),
          v239,
          v238,
          v282,
          &v219);
LABEL_179:
  if ( v43 < 0 )
  {
    v148 = v43;
    *(_OWORD *)((char *)v202 + 8) = 0i64;
    *((_QWORD *)&v202[1] + 1) = 0i64;
    *(_QWORD *)&v202[0] = &loc_7FF61F98AAB0;
    v149 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v149 + 8) = 18;
    *(_DWORD *)(v149 + 16) = -346932373;
    *(_WORD *)(v149 + 20) = 79;
    *(_QWORD *)v149 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v149 + 24) = v148;
    *(_QWORD *)&v202[2] = v149;
    v173 = (void (__fastcall ***)(void *, __int64))v149;
    sub_7FF61F225570((char *)v202 + 8, 0i64, &v173);
    if ( v173 )
      (**v173)(v173, 1i64);
    v150 = *((_QWORD *)&v202[1] + 1);
    v151 = *(_OWORD *)((char *)v202 + 8);
    *(_QWORD *)v44 = &unk_7FF61F98AA68;
    *(_OWORD *)(v44 + 8) = v151;
    *(_QWORD *)(v44 + 24) = v150;
    *(_BYTE *)(v44 + 32) = 0;
  }
  else
  {
    *(_QWORD *)v44 = v219;
    *(_BYTE *)(v44 + 32) = 1;
  }
  return v44;
}
