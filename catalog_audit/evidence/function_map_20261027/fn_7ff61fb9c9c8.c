// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Mem_NtAllocateVirtualMemory_1(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int16 v4; // r13
  char v5; // di
  int v6; // esi
  int v7; // r15d
  unsigned int v10; // ecx
  char v11; // pf
  __int16 v12; // r13
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int v17; // edx
  unsigned int v18; // r9d
  int v19; // ebx
  _DWORD *v20; // rax
  char v21; // cl
  unsigned int v23; // ebx
  unsigned int v26; // r14d
  unsigned int v27; // eax
  int v28; // esi
  __int64 v29; // rdi
  int v30; // ebx
  _DWORD *v31; // rax
  unsigned int v32; // edi
  int v33; // r8d
  __int64 v34; // rdx
  unsigned int v36; // r8d
  __int64 v37; // rax
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  unsigned __int64 v43; // rdx
  unsigned int *v47; // rbx
  unsigned __int64 v48; // r14
  __int64 (__fastcall **v50)(_QWORD, __int64 *, _QWORD, __int64 *, _QWORD, _QWORD); // rax
  __int64 v51; // rdi
  unsigned __int64 v52; // rcx
  unsigned int v53; // r14d
  __int64 v54; // rax
  int v56; // eax
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  __int128 *v59; // r8
  __int64 v60; // r15
  unsigned __int16 v65; // r13
  __int16 v66; // r10
  unsigned __int8 *v68; // rsi
  __int64 v69; // r14
  unsigned __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // r8
  unsigned __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // r8
  __int128 *v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int128 *v84; // r12
  __int128 *v85; // rbx
  __int64 v88; // rax
  __int128 *v89; // rdx
  __int64 v91; // r9
  unsigned int v92; // r10d
  __int64 v94; // r11
  unsigned int v95; // r10d
  char v96; // sp
  int v97; // r10d
  __int16 v99; // dx
  int v100; // ebx
  __int64 v101; // rcx
  __int128 *v102; // rbx
  unsigned __int64 v103; // rax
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
  __int64 v116; // rax
  bool v117; // cl
  __int64 v118; // rax
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v124; // rax
  __int128 *v125; // r12
  __int64 v126; // rbx
  __int64 v127; // r14
  unsigned int v130; // r9d
  __int64 v131; // r10
  unsigned int v132; // r11d
  unsigned int v133; // r9d
  int v134; // r11d
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // r14
  __int64 v138; // rax
  __int64 v139; // rbx
  __int128 v141; // xmm0
  __int64 v142; // rax
  __int64 v143; // rax
  int v144; // ecx
  __int64 v145; // rcx
  __int64 v146; // r13
  __int64 v147; // r15
  __int64 v148; // rax
  __int128 v150; // xmm0
  __int128 v151; // xmm1
  char v153; // r15
  __int64 *v154; // rbx
  __int64 *v155; // rsi
  __int64 v156; // rax
  __int16 v157; // dx
  __int16 v158; // cx
  unsigned int v160; // et0
  bool v161; // cf
  _QWORD *v164; // r14
  _QWORD *v165; // r13
  __int64 v169; // rax
  int v171; // r8d
  unsigned int v172; // ecx
  __int64 v174; // rax
  __int64 v175; // rax
  __int64 v176; // rax
  __int128 v177; // krA0_16
  __int128 v178; // krB0_16
  __int64 v179; // rax
  _QWORD *v182; // rdi
  __int64 *v183; // [rsp-38h] [rbp-8C0h]
  _BYTE v184[32]; // [rsp-20h] [rbp-8A8h] BYREF
  __int64 v185; // [rsp+20h] [rbp-868h]
  _BYTE v186[104]; // [rsp+28h] [rbp-860h] BYREF
  void (__fastcall ***v187)(void *, __int64); // [rsp+90h] [rbp-7F8h] BYREF
  __int128 v188; // [rsp+98h] [rbp-7F0h]
  __int128 v189; // [rsp+A8h] [rbp-7E0h]
  __int128 v190; // [rsp+B8h] [rbp-7D0h]
  __int128 v191; // [rsp+C8h] [rbp-7C0h]
  __int128 v192; // [rsp+D8h] [rbp-7B0h]
  __int128 v193; // [rsp+E8h] [rbp-7A0h]
  unsigned __int16 v194; // [rsp+F8h] [rbp-790h]
  int v195; // [rsp+FAh] [rbp-78Eh]
  __int16 v196; // [rsp+FEh] [rbp-78Ah]
  __int64 v197; // [rsp+100h] [rbp-788h]
  __int128 v198; // [rsp+108h] [rbp-780h]
  __int128 v199; // [rsp+118h] [rbp-770h]
  __int128 v200; // [rsp+128h] [rbp-760h]
  unsigned __int8 v201; // [rsp+138h] [rbp-750h]
  _DWORD v202[3]; // [rsp+139h] [rbp-74Fh]
  __int64 v203; // [rsp+148h] [rbp-740h]
  unsigned __int8 v204; // [rsp+1E8h] [rbp-6A0h]
  int v205; // [rsp+1F0h] [rbp-698h]
  _BYTE v206[48]; // [rsp+1F8h] [rbp-690h] BYREF
  __int128 v207; // [rsp+228h] [rbp-660h]
  char v208; // [rsp+2A0h] [rbp-5E8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+2B0h] [rbp-5D8h]
  _BYTE v210[160]; // [rsp+2B8h] [rbp-5D0h] BYREF
  int v211[4]; // [rsp+358h] [rbp-530h] BYREF
  __int128 v212; // [rsp+368h] [rbp-520h]
  __int128 v213; // [rsp+378h] [rbp-510h]
  __int128 v214; // [rsp+388h] [rbp-500h]
  __int128 v215; // [rsp+398h] [rbp-4F0h]
  __int128 v216; // [rsp+3A8h] [rbp-4E0h]
  __int128 v217; // [rsp+3B8h] [rbp-4D0h]
  __int128 v218; // [rsp+3C8h] [rbp-4C0h]
  __int128 v219; // [rsp+3D8h] [rbp-4B0h] BYREF
  __int128 v220; // [rsp+3E8h] [rbp-4A0h]
  __int128 v221; // [rsp+3F8h] [rbp-490h]
  void (__fastcall ***v222)(void *, __int64); // [rsp+470h] [rbp-418h]
  __int128 v223; // [rsp+478h] [rbp-410h] BYREF
  __int128 v224; // [rsp+488h] [rbp-400h]
  char v225; // [rsp+498h] [rbp-3F0h]
  __int128 v226; // [rsp+518h] [rbp-370h] BYREF
  __int128 v227; // [rsp+528h] [rbp-360h]
  char v228; // [rsp+538h] [rbp-350h]
  void *v229; // [rsp+548h] [rbp-340h] BYREF
  __int128 v230; // [rsp+550h] [rbp-338h] BYREF
  __int128 v231; // [rsp+560h] [rbp-328h]
  __int128 v232; // [rsp+570h] [rbp-318h]
  __int128 v233; // [rsp+580h] [rbp-308h]
  __int128 v234; // [rsp+590h] [rbp-2F8h]
  __int128 v235; // [rsp+5A0h] [rbp-2E8h]
  unsigned __int16 v236; // [rsp+5B0h] [rbp-2D8h]
  int v237; // [rsp+5B2h] [rbp-2D6h]
  __int16 v238; // [rsp+5B6h] [rbp-2D2h]
  __int64 v239; // [rsp+5B8h] [rbp-2D0h]
  __int128 v240; // [rsp+5C0h] [rbp-2C8h]
  __int128 v241; // [rsp+5D0h] [rbp-2B8h]
  __int128 v242; // [rsp+5E0h] [rbp-2A8h]
  char v243; // [rsp+5F0h] [rbp-298h]
  char v244[7]; // [rsp+5F1h] [rbp-297h]
  char v245; // [rsp+5F8h] [rbp-290h]
  __int128 v246; // [rsp+600h] [rbp-288h] BYREF
  __int128 v247; // [rsp+610h] [rbp-278h]
  char v248; // [rsp+620h] [rbp-268h]
  __int128 v249; // [rsp+628h] [rbp-260h] BYREF
  __int128 v250; // [rsp+638h] [rbp-250h]
  __int64 v251; // [rsp+648h] [rbp-240h] BYREF
  __int64 v252; // [rsp+650h] [rbp-238h]
  __int64 v253; // [rsp+658h] [rbp-230h]
  __int128 v254; // [rsp+660h] [rbp-228h]
  __int128 v255; // [rsp+670h] [rbp-218h]
  __int64 v256; // [rsp+680h] [rbp-208h]
  __int128 v257; // [rsp+688h] [rbp-200h] BYREF
  __int64 v258; // [rsp+698h] [rbp-1F0h]
  unsigned __int64 v259; // [rsp+6A0h] [rbp-1E8h]
  __int128 v260; // [rsp+6A8h] [rbp-1E0h] BYREF
  __int128 v261; // [rsp+6B8h] [rbp-1D0h]
  __int64 v262; // [rsp+6D0h] [rbp-1B8h] BYREF
  __int64 v263; // [rsp+6D8h] [rbp-1B0h]
  __int64 v264; // [rsp+6E0h] [rbp-1A8h]
  unsigned __int64 v265; // [rsp+6E8h] [rbp-1A0h]
  char v266; // [rsp+6F0h] [rbp-198h]
  __int64 v267; // [rsp+6F8h] [rbp-190h] BYREF
  __int64 v268; // [rsp+700h] [rbp-188h]
  __int64 v269; // [rsp+708h] [rbp-180h]
  unsigned __int64 v270; // [rsp+710h] [rbp-178h]
  char v271; // [rsp+718h] [rbp-170h]
  __int64 v272; // [rsp+720h] [rbp-168h] BYREF
  __int64 v273; // [rsp+728h] [rbp-160h]
  __int64 v274; // [rsp+730h] [rbp-158h]
  __int128 v275; // [rsp+738h] [rbp-150h] BYREF
  __int128 v276; // [rsp+748h] [rbp-140h]
  char v277; // [rsp+758h] [rbp-130h]
  __int64 v278; // [rsp+760h] [rbp-128h]
  __int64 v279; // [rsp+768h] [rbp-120h]
  __int64 v280; // [rsp+770h] [rbp-118h]
  _DWORD v281[2]; // [rsp+778h] [rbp-110h]
  _DWORD v282[2]; // [rsp+780h] [rbp-108h]
  int v283; // [rsp+788h] [rbp-100h]
  __int16 v284; // [rsp+78Ch] [rbp-FCh]
  unsigned int v285; // [rsp+790h] [rbp-F8h]
  int v286; // [rsp+794h] [rbp-F4h]
  __int64 v287; // [rsp+798h] [rbp-F0h]
  int v288; // [rsp+7A4h] [rbp-E4h]
  __int16 v289; // [rsp+7A8h] [rbp-E0h]
  unsigned __int16 v290; // [rsp+7ACh] [rbp-DCh]
  char v291; // [rsp+7AEh] [rbp-DAh]
  unsigned __int8 v292; // [rsp+7AFh] [rbp-D9h]
  __int64 v293; // [rsp+7B0h] [rbp-D8h]

  v293 = -2i64;
  v285 = a4;
  v286 = a3;
  v272 = a1;
  v251 = a2;
  v5 = BYTE4(g_SSN_NtAllocateVirtualMemory_ACTIVE);
  if ( BYTE4(g_SSN_NtAllocateVirtualMemory_ACTIVE) == 1 )
  {
    v6 = g_SSN_NtAllocateVirtualMemory_ACTIVE;
    v7 = 521450673 * *(_DWORD *)off_7FF61FA4CEA8(0x9C35DE1B7AB3275Fui64, 0x2BB71516BAC40F11i64, v206);
    _BitScanReverse(&_R9D, (unsigned int)v186);
    _R8 = _R9D;
    __asm { rcl     r9w, 1Bh }
    v10 = v7 - 31 * ((v7 + 1148757653) / 0x1Fu) + 1148757653;
    LOBYTE(_R8) = __ROR1__(_R8, v7 - 31 * ((v7 + 1148757653) / 0x1Fu) - 107);
    LOBYTE(v10) = ~(v7 - 31 * ((v7 + 1148757653) / 0x1Fu) - 107);
    v12 = v4 & 0x34AE;
    if ( !v11 )
      v12 = v10;
    _R13 = v12 << v10;
    v14 = v6 ^ ((0x39774DC0u >> (v7 - 31 * ((v7 + 1148757653) / 0x1Fu) - 107)) | (1928240001 << v10));
    v15 = v7 - 959571608;
    __asm
    {
      rcl     r8w, 82h
      rcr     r13b, 37h
    }
    v17 = (v7 - 959571608) % 0xAu;
    v18 = v7 - 10 * ((v7 - 959571608) / 0xAu) - 959571615;
    if ( v17 < 7 )
      v18 = v17 + 3;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v18 + 101))(v14, v15, v206);
    v20 = (_DWORD *)off_7FF61FA4CE50(0xBAFD1BB2B3338095ui64, 0x76B10B16D80B14B1i64, v206);
    _CL = __ROL1__(v21, v21);
    v23 = v19 - v15;
    __asm { rcl     dh, cl }
    v26 = -2142770641 * *v20 - (v7 + 1148757653);
    v27 = v26 % 0xA - 7;
    if ( v26 % 0xA < 7 )
      v27 = v26 % 0xA + 3;
    v28 = v7 + (v26 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD))&unk_7FF61FA4CAD8 + v27 + 101))(v23, v26)) - 562670052;
    if ( !v28 )
      goto LABEL_9;
LABEL_12:
    if ( (v5 & 1) == 0 )
    {
      v30 = 521450673 * *(_DWORD *)off_7FF61FA4CEA8(0x9C35DE1B7AB3275Fui64, 0x2BB71516BAC40F11i64, v206);
      v31 = (_DWORD *)off_7FF61FA4CE50(0xBAFD1BB2B3338095ui64, 0x76B10B16D80B14B1i64, v206);
      v32 = v30 + 1148757653;
      LOWORD(v33) = v33 & 0xFDFF;
      v34 = (unsigned int)(-2142770641 * *v31 - (v30 + 1148757653));
      _R8D = v33 << ((47 * *(_BYTE *)v31 - (v30 - 107)) ^ (v28 - v30 - 28));
      __asm { rcl     r8b, 3Ch }
      v36 = (-2142770641 * *v31 - (v30 + 1148757653)) % 0xAu;
      v37 = v36 + 102;
      if ( v36 == 9 )
        v37 = 101i64;
      v38 = qword_7FF61FA4C638[v37]((unsigned int)v34 ^ (v28 - v30 + 562670052), v34, v206);
      v39 = (unsigned int)(v30 - 959571608);
      v40 = (unsigned int)(v38 + v30 - 959571608);
      v41 = (unsigned int)v39 % 0xA + 102;
      if ( (unsigned int)v39 % 0xA == 9 )
        v41 = 101i64;
      v42 = qword_7FF61FA4C638[v41](v40, v39, v206);
      v43 = (138547333 * (unsigned __int64)v32) >> 32;
      _ECX = (v32 - (unsigned int)v43) >> 1;
      _R8 = 0;
      __asm { rcl     r8w, cl }
      LOBYTE(_ECX) = v30 - 107 - 31 * (((unsigned int)v43 + _ECX) >> 4);
      g_SSN_NtAllocateVirtualMemory_ACTIVE = ((0x39774DC0u >> _ECX) | (1928240001 << ~(_BYTE)_ECX)) ^ v42 | 0x100000000i64;
    }
    v47 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v48 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v48 )
      {
        v51 = (unsigned int)v48;
        v52 = (unsigned int)v48
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v48 - 1 >= (unsigned int)v52 && -(int)v48 % (unsigned int)v48 > (unsigned int)v52 )
        {
          v53 = -(int)v48 % (unsigned int)v48;
          do
            v52 = v51 * (unsigned int)Exens_MT19937_NextUInt32(v47);
          while ( v53 > (unsigned int)v52 );
        }
        _RCX = HIDWORD(v52);
      }
      else
      {
        LODWORD(_RCX) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v54 = 8i64 * (int)_RCX;
      __asm { rcr     cl, cl }
      v50 = (__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, __int64 *, _QWORD, _QWORD))(g_SyscallGadgetPool_VecBegin
                                                                                          + v54);
    }
    else
    {
      v50 = (__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, __int64 *, _QWORD, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    v56 = (*v50)(v286 & 0xFFFFFFC0, &v272, 0i64, &v251, v286 & 0xFFFFFFC0, v285);
    goto LABEL_185;
  }
  v28 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -381534954);
  if ( v28 )
    goto LABEL_12;
LABEL_9:
  if ( qword_7FF61FA5BAE0 )
  {
    v29 = qword_7FF61FA5BAE0 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_184;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v219, &Flink[-1], 152i64);
  sub_7FF61F871010(&v223, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v206[8] = Flink;
  sub_7FF61F871010(&v206[16], &v219, 152i64);
  v208 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v210, &v223, 152i64);
  v210[152] = 1;
  v211[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))loc_7FF61F276E6E)(0i64, v211, 0i64);
  sub_7FF61F871010(&v187, v206, 352i64);
  v205 = v211[0];
  v222 = v187;
  v273 = *((_QWORD *)&v188 + 1);
  v60 = v188;
  v274 = v189;
  _CL = 0;
  v279 = *((_QWORD *)&v189 + 1);
  _AX = WORD4(v189) | 0x92;
  __asm { rcl     ax, cl }
  *(_OWORD *)v206 = v190;
  _R14 = (unsigned __int64)v186 | (1i64 << (char)v186);
  *(_OWORD *)&v206[16] = v191;
  LOBYTE(_R14) = 0;
  LOBYTE(_AX) = __SETP__(0, 0);
  *(_OWORD *)&v206[32] = v192;
  __asm { rcr     al, cl }
  v207 = v193;
  v65 = v194;
  LOBYTE(_R14) = _byteswap_ulong(_R14);
  __asm { rcl     r14b, 1Dh }
  v288 = v195;
  _CX = v66;
  v289 = v196;
  v280 = v197;
  v221 = v200;
  __asm { rcr     cx, 3 }
  v220 = v199;
  v219 = v198;
  v68 = (unsigned __int8 *)v201;
  *(_DWORD *)((char *)v281 + 3) = *(_DWORD *)((char *)v202 + 3);
  v281[0] = v202[0];
  v69 = v203;
  _R12 = v204;
  v292 = v204;
  v287 = v203;
LABEL_30:
  v291 = _R12 & (v60 != v69);
  v252 = v65;
  v278 = v65 >> 1;
  v256 = v65 & 0xFFFE;
  while ( 1 )
  {
    if ( ((unsigned __int8)v68 & 1) != 0 )
    {
      if ( v60 == v69 )
        goto LABEL_144;
      v248 = 0;
      v225 = 0;
      if ( v65 >= 2u )
      {
        v275 = 0i64;
        *(_QWORD *)&v276 = 0i64;
        *((_QWORD *)&v276 + 1) = 7i64;
        if ( v65 <= 0xFu )
        {
          _R12 = v278;
          *(_QWORD *)&v276 = v278;
          sub_7FF61F8716B0(&v275, 0i64);
          *((_WORD *)&v275 + _R12) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v275, v278, (_DWORD)v59, v278, 0);
        }
        v79 = &v275;
        if ( *((_QWORD *)&v276 + 1) >= 8ui64 )
          v79 = (__int128 *)v275;
        sub_7FF61F871010(v79, v280, v252);
        v73 = *((_QWORD *)&v275 + 1);
        v74 = v275;
        v71 = *((_QWORD *)&v276 + 1);
        v72 = v276;
      }
      else
      {
        v71 = 7i64;
        v72 = 0i64;
        v73 = 0i64;
        v74 = 0i64;
      }
      v267 = v74;
      v268 = v73;
      v269 = v72;
      v270 = v71;
      v271 = 1;
      sub_7FF61F24DE70(&v223, &v267);
      if ( v271 == 1 && v270 >= 8 )
      {
        v80 = v267;
        if ( 2 * v270 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v267 - 8 - *(_QWORD *)(v267 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v80 = *(_QWORD *)(v267 - 8);
        }
        sub_7FF61F55F4AC(v80);
      }
      v77 = *((_QWORD *)&v223 + 1);
      v78 = v223;
      v75 = *((_QWORD *)&v224 + 1);
      v76 = v224;
    }
    else
    {
      if ( !v291 )
      {
LABEL_144:
        v139 = (unsigned int)v68;
        LOBYTE(v68) = 1;
        goto LABEL_146;
      }
      v248 = 0;
      v75 = 7i64;
      v76 = 0i64;
      v77 = 0i64;
      v78 = 0i64;
    }
    v262 = v78;
    v263 = v77;
    v264 = v76;
    v265 = v75;
    v266 = 1;
    sub_7FF61F24DE70(&v246, &v262);
    if ( v266 == 1 && v265 >= 8 )
    {
      v81 = v262;
      HIBYTE(_DX) = 35;
      LOBYTE(_DX) = __ROL1__(5, v262);
      __asm { rcl     dx, 19h }
      if ( 2 * v265 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v262 - 8 - *(_QWORD *)(v262 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v81 = *(_QWORD *)(v262 - 8);
      }
      sub_7FF61F55F4AC(v81);
    }
    v261 = v247;
    v260 = v246;
    _R14 = &v260;
    if ( *((_QWORD *)&v247 + 1) >= 8ui64 )
      _R14 = (__int128 *)v260;
    if ( (_QWORD)v247 )
    {
      v84 = (__int128 *)((char *)_R14 + 2 * v247);
      v85 = _R14;
      do
      {
        *(_WORD *)v85 = sub_7FF61F842EE4(*(unsigned __int16 *)_R14);
        _R14 = (__int128 *)((char *)_R14 + 2);
        v85 = (__int128 *)((char *)v85 + 2);
      }
      while ( _R14 != v84 );
      _CL = v261;
      _R12 = v292;
      if ( (_QWORD)v261 )
      {
        v88 = *((_QWORD *)&v261 + 1);
        v89 = &v260;
        if ( *((_QWORD *)&v261 + 1) >= 8ui64 )
        {
          v89 = (__int128 *)v260;
          __asm { rcl     r11w, cl }
        }
        LODWORD(v59) = -1;
        v91 = 0i64;
        do
        {
          v92 = *((unsigned __int16 *)v89 + v91);
          _R8D = dword_7FF61F98B0C0[(unsigned __int8)(v92 ^ (unsigned __int8)v59)] ^ ((unsigned int)v59 >> 8) ^ 0xFEA1C0DE;
          v94 = (v92 >> 8) ^ (unsigned __int8)_R8D;
          v95 = _R8D >> 8;
          LOBYTE(_R8D) = BYTE1(_R8D) - v96;
          __asm { rcl     r8b, 80h }
          v97 = dword_7FF61F98B0C0[v94] ^ v95;
          LODWORD(v59) = v97 ^ 0xFEA1C0DE;
          ++v91;
        }
        while ( (_QWORD)v261 != v91 );
        if ( v97 == 656884054 )
        {
          __asm { rcr     cl, cl }
          v215 = v207;
          v214 = *(_OWORD *)&v206[32];
          v213 = *(_OWORD *)&v206[16];
          v212 = *(_OWORD *)v206;
          v283 = v288;
          v284 = v289;
          v216 = v219;
          v217 = v220;
          v218 = v221;
          v99 = *(_WORD *)((char *)v281 + 3);
          *(_DWORD *)((char *)v282 + 3) = *(_DWORD *)((char *)v281 + 3);
          v282[0] = v281[0];
          v100 = 1;
          *(_QWORD *)&v254 = v60;
          *((_QWORD *)&v254 + 1) = v273;
          *(_QWORD *)&v255 = v274;
          *((_QWORD *)&v255 + 1) = v279;
          v290 = v65;
          LOBYTE(v101) = v280;
          v253 = v280;
          v69 = v287;
          if ( *((_QWORD *)&v261 + 1) < 8ui64 )
            goto LABEL_139;
          goto LABEL_135;
        }
      }
    }
    v277 = 0;
    v248 = 0;
    if ( ((unsigned __int8)v68 & 1) == 0 )
    {
      v108 = 7i64;
      v109 = 0i64;
      v110 = 0i64;
      v111 = 0i64;
      v69 = v287;
      goto LABEL_84;
    }
    v225 = 0;
    v102 = &v257;
    if ( v65 < 2u )
    {
      v103 = 7i64;
      __asm { rcr     r14b, 25h }
      v105 = 0i64;
      v106 = 0i64;
      v107 = 0i64;
      v69 = v287;
      goto LABEL_77;
    }
    v257 = 0i64;
    v258 = 0i64;
    v259 = 7i64;
    if ( v65 <= 0xFu )
    {
      v137 = v278;
      v258 = v278;
      sub_7FF61F8716B0(&v257, 0i64);
      *((_WORD *)&v257 + v137) = 0;
      v69 = v287;
      if ( v259 < 8 )
        goto LABEL_76;
LABEL_75:
      v102 = (__int128 *)v257;
      goto LABEL_76;
    }
    sub_7FF61F220190((unsigned int)&v257, v278, (_DWORD)v59, v278, 0);
    v69 = v287;
    if ( v259 >= 8 )
      goto LABEL_75;
LABEL_76:
    sub_7FF61F871010(v102, v280, v252);
    v106 = *((_QWORD *)&v257 + 1);
    v107 = v257;
    v105 = v258;
    v103 = v259;
LABEL_77:
    v267 = v107;
    v268 = v106;
    v269 = v105;
    v270 = v103;
    v271 = 1;
    sub_7FF61F24DE70(&v223, &v267);
    if ( v271 == 1 && v270 >= 8 )
    {
      v112 = v267;
      if ( 2 * v270 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v267 - 8 - *(_QWORD *)(v267 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v112 = *(_QWORD *)(v267 - 8);
      }
      sub_7FF61F55F4AC(v112);
    }
    v110 = *((_QWORD *)&v223 + 1);
    v111 = v223;
    v108 = *((_QWORD *)&v224 + 1);
    v109 = v224;
LABEL_84:
    v262 = v111;
    v263 = v110;
    v264 = v109;
    v265 = v108;
    v266 = 1;
    sub_7FF61F24DE70(&v246, &v262);
    if ( v266 == 1 && v265 >= 8 )
    {
      v114 = v262;
      if ( 2 * v265 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v262 - 8 - *(_QWORD *)(v262 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v114 = *(_QWORD *)(v262 - 8);
      }
      sub_7FF61F55F4AC(v114);
    }
    v224 = v247;
    v223 = v246;
    if ( !(_QWORD)v247 )
      goto LABEL_94;
    v115 = &v223;
    if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
      v115 = (__int128 *)v223;
    _R12 = (__int64)v115 + 2 * v247;
    LOWORD(v113) = 46;
    v116 = sub_7FF61F579240(v115, _R12, v113);
    v117 = v116 != _R12;
    v118 = v116 - (_QWORD)v115;
    if ( v118 != -2 && v117 )
    {
      v183 = &v267;
      sub_7FF61F24E070(&v249, &v223, 0i64, v118 >> 1);
      if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
      {
        v135 = v223;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v224 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v135 = *(_QWORD *)(v223 - 8);
        }
        sub_7FF61F55F4AC(v135);
      }
    }
    else
    {
LABEL_94:
      v250 = v224;
      v249 = v223;
    }
    v226 = v249;
    v227 = v250;
    *(_QWORD *)&v250 = 0i64;
    *((_QWORD *)&v250 + 1) = 7i64;
    LOWORD(v249) = 0;
    v228 = 1;
    sub_7FF61F24DE70(&v275, &v226);
    if ( v228 == 1 )
    {
      if ( *((_QWORD *)&v227 + 1) >= 8ui64 )
      {
        v120 = v226;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v227 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v226 - 8 - *(_QWORD *)(v226 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v120 = *(_QWORD *)(v226 - 8);
        }
        sub_7FF61F55F4AC(v120);
      }
      *(_QWORD *)&v227 = 0i64;
      *((_QWORD *)&v227 + 1) = 7i64;
      LOWORD(v226) = 0;
    }
    if ( *((_QWORD *)&v250 + 1) >= 8ui64 )
    {
      v121 = v249;
      _DL = __ROL1__(v99, v249);
      __asm { rcl     dl, 14h }
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v250 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v249 - 8 - *(_QWORD *)(v249 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v121 = *(_QWORD *)(v249 - 8);
      }
      sub_7FF61F55F4AC(v121);
    }
    __asm { rcl     r12w, cl }
    v224 = v276;
    v223 = v275;
    v124 = *((_QWORD *)&v276 + 1);
    v101 = v275;
    v125 = &v223;
    if ( *((_QWORD *)&v276 + 1) >= 8ui64 )
      v125 = (__int128 *)v223;
    if ( (_QWORD)v276 )
    {
      v126 = 2 * v276;
      v127 = 0i64;
      do
      {
        *(_WORD *)((char *)v125 + v127) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v125 + v127));
        v127 += 2i64;
      }
      while ( v126 != v127 );
      v101 = v223;
      v124 = *((_QWORD *)&v224 + 1);
      v99 = v224;
      v69 = v287;
      _R12 = v292;
      if ( !(_QWORD)v224 )
      {
        v100 = 0;
LABEL_127:
        if ( *((_QWORD *)&v224 + 1) <= 7ui64 )
          goto LABEL_134;
        goto LABEL_130;
      }
      v59 = &v223;
      if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
        v59 = (__int128 *)v223;
      __asm { rcr     r11b, 0ADh }
      v130 = -1;
      v131 = 0i64;
      do
      {
        v132 = *((unsigned __int16 *)v59 + v131);
        v133 = dword_7FF61F98B0C0[(unsigned __int8)(v132 ^ v130)] ^ (v130 >> 8) ^ 0xFEA1C0DE;
        v134 = dword_7FF61F98B0C0[(v132 >> 8) ^ (unsigned __int8)v133] ^ (v133 >> 8);
        v130 = v134 ^ 0xFEA1C0DE;
        ++v131;
      }
      while ( (_QWORD)v224 != v131 );
      if ( v134 == 656884054 )
      {
        v124 = *((_QWORD *)&v224 + 1);
        v215 = v207;
        v214 = *(_OWORD *)&v206[32];
        v213 = *(_OWORD *)&v206[16];
        v212 = *(_OWORD *)v206;
        v283 = v288;
        v284 = v289;
        v216 = v219;
        v217 = v220;
        v218 = v221;
        LODWORD(v59) = *(_DWORD *)((char *)v281 + 3);
        *(_DWORD *)((char *)v282 + 3) = *(_DWORD *)((char *)v281 + 3);
        v282[0] = v281[0];
        v100 = 1;
        v253 = v280;
        v290 = v65;
        *((_QWORD *)&v255 + 1) = v279;
        *(_QWORD *)&v255 = v274;
        v99 = v273;
        *((_QWORD *)&v254 + 1) = v273;
        *(_QWORD *)&v254 = v60;
        goto LABEL_127;
      }
      v100 = 0;
      if ( *((_QWORD *)&v224 + 1) < 8ui64 )
        goto LABEL_134;
    }
    else
    {
      v100 = 0;
      _R12 = v292;
      if ( *((_QWORD *)&v276 + 1) <= 7ui64 )
        goto LABEL_134;
    }
LABEL_130:
    if ( (unsigned __int64)(2 * v124 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v101 - 8 - *(_QWORD *)(v101 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v101 = *(_QWORD *)(v101 - 8);
    }
    sub_7FF61F55F4AC(v101);
LABEL_134:
    v88 = *((_QWORD *)&v261 + 1);
    if ( *((_QWORD *)&v261 + 1) < 8ui64 )
      goto LABEL_139;
LABEL_135:
    v136 = v260;
    if ( (unsigned __int64)(2 * v88 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v260 - 8 - *(_QWORD *)(v260 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v136 = *(_QWORD *)(v260 - 8);
    }
    sub_7FF61F55F4AC(v136);
LABEL_139:
    if ( v100 )
      break;
    if ( ((unsigned __int8)v68 & 1) != 0 )
    {
      v60 = v279;
      v273 = *(_QWORD *)(v279 - 16);
      v274 = *(_QWORD *)(v279 - 8);
      v138 = *(_QWORD *)v279;
      v207 = *(_OWORD *)(v279 + 56);
      *(_OWORD *)&v206[32] = *(_OWORD *)(v279 + 40);
      *(_OWORD *)&v206[16] = *(_OWORD *)(v279 + 24);
      *(_OWORD *)v206 = *(_OWORD *)(v279 + 8);
      v65 = *(_WORD *)(v279 + 72);
      v289 = *(_WORD *)(v279 + 78);
      v288 = *(_DWORD *)(v279 + 74);
      v280 = *(_QWORD *)(v279 + 80);
      v220 = *(_OWORD *)(v279 + 104);
      v221 = *(_OWORD *)(v279 + 120);
      v219 = *(_OWORD *)(v279 + 88);
      v279 = v138;
      goto LABEL_30;
    }
  }
  v139 = (unsigned int)v68;
  _DL = __ROL2__(v99, v101);
  __asm { rcl     dl, 4 }
  v68 = 0i64;
LABEL_146:
  if ( v205 )
    ((void (__fastcall *)(_QWORD))sub_7FF61FC7B9EF)(0i64);
  if ( (_BYTE)v68 )
  {
    v176 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v176 + 8) = 32;
    *(_DWORD *)(v176 + 16) = 1780122670;
    *(_WORD *)(v176 + 20) = 280;
    *(_QWORD *)v176 = &unk_7FF61F98AEE0;
    LOBYTE(v188) = 32;
    v187 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v188) = 0;
    *(_QWORD *)&v189 = v176;
    sub_7FF61F24DD60(v206, &v187);
    v177 = *(_OWORD *)&v206[24];
    v178 = *(_OWORD *)&v206[8];
    memset(&v206[8], 0, 32);
    *(_QWORD *)v206 = &unk_7FF61F98AA68;
    v187 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v189 )
      (**(void (__fastcall ***)(_QWORD, __int64))v189)(v189, 1i64);
    v245 = 0;
    v230 = v178;
    v231 = v177;
    v229 = &unk_7FF61F98AF00;
    v179 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v179 + 8) = 1;
    *(_DWORD *)(v179 + 16) = 1273154644;
    *(_WORD *)(v179 + 20) = 21;
    _RCX = &unk_7FF61F98AA70;
    *(_QWORD *)v179 = &unk_7FF61F98AA70;
    *(_QWORD *)v206 = v179;
    if ( *((_QWORD *)&v178 + 1) == (_QWORD)v177 )
    {
      sub_7FF61F225570(&v230, *((_QWORD *)&v178 + 1), v206);
    }
    else
    {
      *(_QWORD *)v206 = 0i64;
      __asm { rcr     cx, cl }
      **((_QWORD **)&v178 + 1) = v179;
      *((_QWORD *)&v230 + 1) += 8i64;
    }
    if ( *(_QWORD *)v206 )
      (***(void (__fastcall ****)(_QWORD, __int64))v206)(*(_QWORD *)v206, 1i64);
    v68 = (unsigned __int8 *)v231;
    _R12 = *((_QWORD *)&v230 + 1);
    v139 = v230;
    goto LABEL_224;
  }
  v245 = 1;
  v229 = v222;
  v230 = v254;
  v231 = v255;
  v141 = v212;
  __rdtsc();
  v232 = v141;
  v233 = v213;
  v234 = v214;
  v235 = v215;
  v236 = v290;
  v237 = v283;
  v238 = v284;
  v239 = v253;
  v240 = v216;
  v241 = v217;
  v242 = v218;
  v243 = v139;
  *(_DWORD *)v244 = v282[0];
  *(_DWORD *)&v244[3] = *(_DWORD *)((char *)v282 + 3);
  sub_7FF61F871010(v184, &v229, 176i64);
  if ( v186[96] != 1
    || (v139 = v185) == 0
    || *(_WORD *)v185 != 23117
    || (v142 = *(int *)(v185 + 60), *(_DWORD *)(v185 + v142) != 17744)
    || (v143 = v142 + v185, v144 = *(unsigned __int16 *)(v143 + 24), v144 != 267) && v144 != 523 )
  {
    v148 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v148 + 8) = 1;
    *(_DWORD *)(v148 + 16) = 1780122670;
    *(_WORD *)(v148 + 20) = 49;
    *(_QWORD *)v148 = &unk_7FF61F98AA70;
    BYTE8(v219) = 32;
    *(_QWORD *)&v219 = &unk_7FF61F98AEF0;
    LOBYTE(v220) = 1;
    *((_QWORD *)&v220 + 1) = v148;
    sub_7FF61F24DD60(&v229, &v219);
    goto LABEL_159;
  }
  v145 = 16 * (unsigned int)((unsigned __int16)v144 != 267);
  v69 = *(unsigned int *)(v145 + v143 + 120);
  if ( !*(_DWORD *)(v145 + v143 + 120) || (v146 = *(unsigned int *)(v185 + v69 + 24), !*(_DWORD *)(v185 + v69 + 24)) )
  {
LABEL_197:
    v174 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v174 + 8) = 32;
    *(_DWORD *)(v174 + 16) = 1780122670;
    *(_WORD *)(v174 + 20) = 66;
    *(_QWORD *)v174 = &unk_7FF61F98AEE0;
    BYTE8(v219) = 32;
    *(_QWORD *)&v219 = &unk_7FF61F98AEF0;
    LOBYTE(v220) = 0;
    *((_QWORD *)&v220 + 1) = v174;
    sub_7FF61F24DD60(&v229, &v219);
LABEL_159:
    v150 = v230;
    v151 = v231;
    v231 = 0i64;
    v230 = 0i64;
    v188 = v150;
    v189 = v151;
    v187 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v190) = 0;
    v229 = &unk_7FF61F98AA68;
    LOWORD(_RCX) = WORD4(v220);
    *(_QWORD *)&v219 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v220 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v220 + 1))(*((_QWORD *)&v220 + 1), 1i64);
    goto LABEL_161;
  }
  v287 = v143 + v145 + 120;
  v147 = v185 + *(unsigned int *)(v185 + v69 + 32);
  _R12 = 0i64;
  while ( 1 )
  {
    v68 = (unsigned __int8 *)*(unsigned int *)(v147 + 4 * _R12);
    if ( *(_DWORD *)(v147 + 4 * _R12) )
    {
      v68 += v139;
      v169 = sub_7FF61F871C40(v68);
      if ( v169 )
      {
        LODWORD(_RCX) = -1;
        if ( v169 != 1 )
        {
          _RDX = v169 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v172 = dword_7FF61F98B0C0[*v68 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
            _R9 = v68[1] ^ (unsigned int)(unsigned __int8)v172;
            v171 = dword_7FF61F98B0C0[_R9] ^ (v172 >> 8);
            LODWORD(_RCX) = v171 ^ 0xFEA1C0DE;
            v68 += 2;
            _RDX -= 2i64;
          }
          while ( _RDX );
        }
        if ( (v169 & 1) != 0 )
        {
          __asm { rcl     dx, 2Dh }
          LODWORD(_RCX) = dword_7FF61F98B0C0[*v68 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
          v171 = _RCX;
        }
        if ( v171 == -517467958 )
          break;
      }
    }
    if ( ++_R12 == v146 )
      goto LABEL_197;
  }
  if ( (unsigned int)v146 <= (unsigned int)_R12 )
  {
LABEL_201:
    v139 = 0i64;
    goto LABEL_205;
  }
  _RCX = *(unsigned __int16 *)(v139 + *(unsigned int *)(v139 + v69 + 36) + 2i64 * (unsigned int)_R12);
  v175 = *(unsigned int *)(*(unsigned int *)(v139 + v69 + 28) + v139 + 4 * _RCX);
  if ( (unsigned int)v175 >= (unsigned int)v69 )
  {
    LODWORD(_RCX) = v69 + *(_DWORD *)(v287 + 4);
    if ( (unsigned int)v175 >= (unsigned int)_RCX )
      goto LABEL_204;
    v229 = (void *)v139;
    *(_QWORD *)&v230 = v287;
    BYTE8(v230) = 0;
    HIDWORD(v230) = _R12;
    sub_7FF61F24E4F0(v184, &v187, &v229);
  }
  else
  {
    if ( !(_DWORD)v175 )
      goto LABEL_201;
LABEL_204:
    v139 += v175;
LABEL_205:
    v187 = (void (__fastcall ***)(void *, __int64))v139;
    LOBYTE(v190) = 1;
  }
LABEL_161:
  v153 = v190;
  v206[40] = v190;
  if ( (_BYTE)v190 )
  {
    v29 = (__int64)v187;
    if ( (v190 & 1) != 0 )
      goto LABEL_181;
LABEL_170:
    v161 = __CFSHR__(v69, _RCX);
    _R14 = v69 >> _RCX;
    LOWORD(_R14) = _R14 - (v161 + 9629);
    *(_QWORD *)v206 = &unk_7FF61F98AA68;
    __asm { rcr     r14, cl }
    v164 = *(_QWORD **)&v206[8];
    if ( *(_QWORD *)&v206[8] )
    {
      v165 = *(_QWORD **)&v206[16];
      if ( *(_QWORD *)&v206[8] != *(_QWORD *)&v206[16] )
      {
        do
        {
          if ( *v164 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v164)(*v164, 1i64);
          ++v164;
        }
        while ( v164 != v165 );
        v164 = *(_QWORD **)&v206[8];
      }
      if ( *(_QWORD *)&v206[24] - (_QWORD)v164 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v164 - *(v164 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v164 = (_QWORD *)*(v164 - 1);
      }
      sub_7FF61F55F4AC(v164);
    }
  }
  else
  {
    v154 = (__int64 *)v189;
    v155 = (__int64 *)*((_QWORD *)&v188 + 1);
    *(_OWORD *)&v206[8] = v188;
    *(_OWORD *)&v206[24] = v189;
    v29 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v206 = &unk_7FF61F98AF00;
    v156 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v156 + 8) = 1;
    HIWORD(v160) = v158;
    LOWORD(v160) = v157;
    _CX = v160 >> 14;
    __asm { rcl     cl, 8Eh }
    *(_DWORD *)(v156 + 16) = 1273154644;
    *(_WORD *)(v156 + 20) = 22;
    *(_QWORD *)v156 = &unk_7FF61F98AA70;
    v187 = (void (__fastcall ***)(void *, __int64))v156;
    if ( v155 == v154 )
    {
      sub_7FF61F225570(&v206[8], v155, &v187);
    }
    else
    {
      v187 = 0i64;
      *v155 = v156;
      *(_QWORD *)&v206[16] += 8i64;
    }
    LOWORD(_RCX) = (_WORD)v187;
    if ( v187 )
      (**v187)(v187, 1i64);
    v68 = *(unsigned __int8 **)&v206[24];
    _R12 = *(_QWORD *)&v206[16];
    v139 = *(_QWORD *)&v206[8];
    memset(&v206[8], 0, 32);
    if ( (v206[40] & 1) == 0 )
      goto LABEL_170;
  }
LABEL_181:
  if ( !v153 )
  {
LABEL_224:
    if ( v139 != _R12 )
    {
      v182 = (_QWORD *)v139;
      do
      {
        if ( *v182 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v182)(*v182, 1i64);
        ++v182;
      }
      while ( v182 != (_QWORD *)_R12 );
    }
    if ( (unsigned __int64)&v68[-v139] >= 0x1000 )
    {
      if ( (unsigned __int64)(v139 - 8 - *(_QWORD *)(v139 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v139 = *(_QWORD *)(v139 - 8);
    }
    sub_7FF61F55F4AC(v139);
    __debugbreak();
  }
  if ( v29 )
  {
    _CL = _byteswap_ushort(_RCX);
    __asm
    {
      rcl     r9w, cl
      rcl     r9b, 0B8h
    }
    qword_7FF61FA5BAE0 = v29 ^ 0x57B13D1AE8C91977i64;
  }
LABEL_184:
  LODWORD(v183) = v286 & 0xFFFFFFC0;
  v56 = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD, __int64 *, __int64 *, unsigned int))v29)(
          -1i64,
          &v272,
          0i64,
          &v251,
          v183,
          v285);
LABEL_185:
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 8i64) = v56;
  if ( v56 < 0 )
    return 0i64;
  else
    return v272;
}
