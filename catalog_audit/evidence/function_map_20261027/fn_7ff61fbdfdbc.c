// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Proc_NtQueryInformationProcess(
        __int64 _RCX,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v6; // rsi
  int v7; // r15d
  __int64 v10; // rbx
  char v11; // si
  __int64 v12; // r13
  int v13; // edi
  _DWORD *v14; // rax
  unsigned int v16; // edi
  unsigned __int8 v17; // dl
  unsigned int v20; // edx
  unsigned int v21; // eax
  int v22; // ebx
  unsigned int v23; // r14d
  __int16 v24; // edx^2
  __int16 v27; // dx
  char v28; // r9
  unsigned int v30; // eax
  __int128 v32; // rt0
  unsigned int v33; // ebx
  unsigned int v34; // r14d
  unsigned int v35; // eax
  int v36; // edi
  __int64 v37; // rdx
  unsigned int v38; // r13d
  int v39; // esi
  _DWORD *v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // edx
  unsigned __int64 v43; // rax
  __int16 v44; // r8
  __int16 v45; // r8
  __int16 v46; // r14
  __int64 v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  __int64 v52; // rdx
  unsigned int v53; // eax
  unsigned __int8 v54; // r11
  __int64 v59; // r9
  unsigned int *v61; // rbx
  unsigned __int64 v62; // r15
  __int64 v64; // rsi
  __int64 (__fastcall **v65)(__int64, _QWORD, __int64, _QWORD, __int64); // rax
  __int64 v66; // rsi
  unsigned __int64 v67; // rcx
  unsigned int v68; // r15d
  int v70; // eax
  __int64 v71; // rdi
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v76; // r9
  __int64 v78; // rbx
  unsigned __int16 v81; // r14
  char v82; // r15
  __int64 v84; // r13
  unsigned __int64 v85; // r12
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r12
  __int128 *v98; // rcx
  char v99; // dh
  __int128 *v105; // rdx
  int v106; // r10d
  __int64 v107; // rcx
  __int128 *v108; // r13
  __int128 *v109; // r12
  _WORD *v110; // rdi
  __int64 v111; // rax
  __int64 v112; // r9
  unsigned int v113; // r10d
  unsigned int v114; // r8d
  unsigned __int16 v115; // di
  char *v116; // rdx
  char v117; // of
  __int128 *v118; // rdx
  __int128 *v122; // rdi
  unsigned __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // r8
  unsigned __int64 v127; // rax
  __int64 v131; // rdx
  __int64 v132; // r8
  __int64 v133; // rcx
  __int64 v136; // r8
  __int64 v137; // rcx
  __int128 *v138; // r12
  char *v139; // rdi
  __int64 v140; // rax
  bool v141; // cl
  __int64 v142; // rax
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rcx
  __int128 *v147; // r12
  __int64 v148; // rdi
  __int64 v149; // r13
  unsigned int v150; // r9d
  __int64 v151; // r10
  unsigned int v152; // r11d
  unsigned int v153; // r9d
  int v154; // r11d
  __int64 v155; // rcx
  __int64 v158; // rcx
  __int64 v159; // r12
  __int64 v162; // rax
  __int128 v163; // xmm2
  __int128 v164; // xmm3
  __int64 v165; // rax
  __int64 v166; // rax
  int v167; // ecx
  __int64 v168; // rcx
  __int64 v169; // r14
  _QWORD *v170; // r13
  __int64 v171; // r15
  __int64 v172; // rax
  char v173; // r10
  __int128 v174; // xmm0
  __int128 v175; // xmm1
  char v176; // r15
  __int64 *v177; // rbx
  __int64 *v178; // rdi
  __int64 v179; // rax
  _QWORD *v184; // r14
  _QWORD *v185; // r13
  int v186; // esi
  __int64 v187; // rax
  __int64 v188; // rax
  __int128 v189; // xmm0
  __int64 v191; // rax
  int v193; // r8d
  unsigned int v194; // ecx
  unsigned int v195; // ecx
  __int64 v196; // rax
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v201; // rax
  __int64 *v202; // rdi
  __int64 v203; // rbx
  __int64 v204; // r14
  __int64 *v205; // rsi
  __int64 v206; // rax
  _QWORD *v207; // rsi
  __int64 v208[8]; // [rsp+38h] [rbp-840h] BYREF
  __int64 v209; // [rsp+78h] [rbp-800h]
  char v210[88]; // [rsp+90h] [rbp-7E8h] BYREF
  void (__fastcall ***v211)(void *, __int64); // [rsp+E8h] [rbp-790h] BYREF
  __int128 v212; // [rsp+F0h] [rbp-788h]
  __int128 v213; // [rsp+100h] [rbp-778h]
  __int128 v214; // [rsp+110h] [rbp-768h]
  __int128 v215; // [rsp+120h] [rbp-758h]
  __int128 v216; // [rsp+130h] [rbp-748h]
  __int128 v217; // [rsp+140h] [rbp-738h]
  unsigned __int16 v218; // [rsp+150h] [rbp-728h]
  int v219; // [rsp+152h] [rbp-726h]
  __int16 v220; // [rsp+156h] [rbp-722h]
  __int64 v221; // [rsp+158h] [rbp-720h]
  __int128 v222; // [rsp+160h] [rbp-718h]
  __int128 v223; // [rsp+170h] [rbp-708h]
  __int128 v224; // [rsp+180h] [rbp-6F8h]
  char v225; // [rsp+190h] [rbp-6E8h]
  _BYTE v226[7]; // [rsp+191h] [rbp-6E7h]
  __int64 v227; // [rsp+1A0h] [rbp-6D8h]
  unsigned __int8 v228; // [rsp+240h] [rbp-638h]
  int v229; // [rsp+248h] [rbp-630h]
  __int128 v230; // [rsp+250h] [rbp-628h]
  __int128 v231; // [rsp+260h] [rbp-618h]
  __int128 v232; // [rsp+270h] [rbp-608h]
  __int128 v233; // [rsp+280h] [rbp-5F8h]
  __int128 v234; // [rsp+290h] [rbp-5E8h]
  __int128 v235; // [rsp+2A0h] [rbp-5D8h]
  __int128 v236; // [rsp+2B0h] [rbp-5C8h]
  __int128 v237; // [rsp+2C0h] [rbp-5B8h] BYREF
  __int128 v238; // [rsp+2D0h] [rbp-5A8h]
  __int128 v239; // [rsp+2E0h] [rbp-598h]
  _OWORD v240[3]; // [rsp+360h] [rbp-518h] BYREF
  __int128 v241; // [rsp+390h] [rbp-4E8h]
  char v242; // [rsp+408h] [rbp-470h]
  __int64 v243; // [rsp+418h] [rbp-460h]
  _BYTE v244[160]; // [rsp+420h] [rbp-458h] BYREF
  int v245[4]; // [rsp+4C0h] [rbp-3B8h] BYREF
  void (__fastcall ***v246)(void *, __int64); // [rsp+4D0h] [rbp-3A8h]
  __int64 v247; // [rsp+4D8h] [rbp-3A0h]
  __int128 v248; // [rsp+4E0h] [rbp-398h] BYREF
  __int128 v249; // [rsp+4F0h] [rbp-388h]
  char v250; // [rsp+500h] [rbp-378h]
  __int128 v251; // [rsp+580h] [rbp-2F8h] BYREF
  __int128 v252; // [rsp+590h] [rbp-2E8h]
  char v253; // [rsp+5A0h] [rbp-2D8h]
  void *v254; // [rsp+5B0h] [rbp-2C8h] BYREF
  __int128 v255; // [rsp+5B8h] [rbp-2C0h] BYREF
  __int128 v256; // [rsp+5C8h] [rbp-2B0h]
  __int128 v257; // [rsp+5D8h] [rbp-2A0h]
  __int128 v258; // [rsp+5E8h] [rbp-290h]
  __int128 v259; // [rsp+5F8h] [rbp-280h]
  __int128 v260; // [rsp+608h] [rbp-270h]
  unsigned __int16 v261; // [rsp+618h] [rbp-260h]
  int v262; // [rsp+61Ah] [rbp-25Eh]
  __int16 v263; // [rsp+61Eh] [rbp-25Ah]
  __int64 v264; // [rsp+620h] [rbp-258h]
  __int128 v265; // [rsp+628h] [rbp-250h]
  __int128 v266; // [rsp+638h] [rbp-240h]
  __int128 v267; // [rsp+648h] [rbp-230h]
  char v268; // [rsp+658h] [rbp-220h]
  char v269[7]; // [rsp+659h] [rbp-21Fh]
  char v270; // [rsp+660h] [rbp-218h]
  __int128 v271; // [rsp+668h] [rbp-210h] BYREF
  __int128 v272; // [rsp+678h] [rbp-200h]
  char v273; // [rsp+688h] [rbp-1F0h]
  __int128 v274; // [rsp+690h] [rbp-1E8h] BYREF
  __int128 v275; // [rsp+6A0h] [rbp-1D8h]
  __int64 v276; // [rsp+6B0h] [rbp-1C8h]
  __int64 v277; // [rsp+6B8h] [rbp-1C0h]
  __int64 v278; // [rsp+6C0h] [rbp-1B8h]
  __int128 v279; // [rsp+6C8h] [rbp-1B0h]
  __int128 v280; // [rsp+6D8h] [rbp-1A0h]
  __int64 v281; // [rsp+6E8h] [rbp-190h]
  __int128 v282; // [rsp+6F0h] [rbp-188h] BYREF
  __int64 v283; // [rsp+700h] [rbp-178h]
  unsigned __int64 v284; // [rsp+708h] [rbp-170h]
  __int128 v285; // [rsp+710h] [rbp-168h] BYREF
  __int128 v286; // [rsp+720h] [rbp-158h]
  __int64 v287; // [rsp+738h] [rbp-140h] BYREF
  __int64 v288; // [rsp+740h] [rbp-138h]
  __int64 v289; // [rsp+748h] [rbp-130h]
  unsigned __int64 v290; // [rsp+750h] [rbp-128h]
  char v291; // [rsp+758h] [rbp-120h]
  __int64 v292; // [rsp+760h] [rbp-118h] BYREF
  __int64 v293; // [rsp+768h] [rbp-110h]
  __int64 v294; // [rsp+770h] [rbp-108h]
  unsigned __int64 v295; // [rsp+778h] [rbp-100h]
  char v296; // [rsp+780h] [rbp-F8h]
  __int64 v297; // [rsp+788h] [rbp-F0h]
  __int64 v298; // [rsp+790h] [rbp-E8h]
  __int64 v299; // [rsp+798h] [rbp-E0h]
  __int128 v300; // [rsp+7A0h] [rbp-D8h] BYREF
  __int128 v301; // [rsp+7B0h] [rbp-C8h]
  char v302; // [rsp+7C0h] [rbp-B8h]
  __int64 v303; // [rsp+7C8h] [rbp-B0h]
  __int64 v304; // [rsp+7D0h] [rbp-A8h]
  unsigned int v305; // [rsp+7DCh] [rbp-9Ch]
  __int64 v306; // [rsp+7E0h] [rbp-98h]
  _DWORD v307[2]; // [rsp+7E8h] [rbp-90h]
  _DWORD v308[2]; // [rsp+7F0h] [rbp-88h]
  int v309; // [rsp+7F8h] [rbp-80h]
  __int16 v310; // [rsp+7FCh] [rbp-7Ch]
  __int64 v311; // [rsp+800h] [rbp-78h]
  int v312; // [rsp+80Ch] [rbp-6Ch]
  __int16 v313; // [rsp+810h] [rbp-68h]
  unsigned __int16 v314; // [rsp+814h] [rbp-64h]
  char v315; // [rsp+816h] [rbp-62h]
  unsigned __int8 v316; // [rsp+817h] [rbp-61h]
  __int64 v317; // [rsp+818h] [rbp-60h]
  __int64 v318; // [rsp+848h] [rbp-30h]

  v318 = v6;
  _SI = __ROL2__(v6, 18);
  LOBYTE(_SI) = _SI & 0xF;
  --_SI;
  LOBYTE(_SI) = _SI + ((1 << a4) & 0x40 | 0x9F);
  __asm { rcr     si, cl }
  v317 = -2i64;
  v276 = a4;
  v305 = a3;
  v297 = a2;
  v10 = _RCX;
  v11 = BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryInformationProcess_ACTIVE) == 1 )
  {
    v12 = _RCX;
    v13 = g_SSN_NtQueryInformationProcess_ACTIVE;
    v14 = (_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v240);
    v7 = 356440083 * *v14;
    _RCX = v13 ^ (unsigned int)(-1965096744 - v7);
    v16 = -1706698710 - v7;
    LOWORD(_RDX) = (_WORD)v14 + v17;
    __asm { rcr     rdx, cl }
    v20 = (-1706698710 - v7) % 0xAu;
    v21 = v20 - 7;
    if ( v20 < 7 )
      v21 = v20 + 3;
    v22 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v21 + 101))(_RCX, v16, v240);
    v23 = 1511689537 * *(_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v240);
    HIWORD(_R8D) = v24;
    _CL = v7 - 113;
    LOWORD(_R8D) = v27 & 0x6152 | 0x9EAC;
    LOBYTE(_R8D) = v28 & _R8D;
    _R8D &= 0xC70BD292;
    __asm { rcl     r8d, cl }
    v30 = (v7 - 516788849) % 0x1Fu;
    *(_QWORD *)&v32 = v30 + 1;
    *((_QWORD *)&v32 + 1) = v30;
    _RCX = v32 >> 28;
    __asm
    {
      rcr     cx, 96h
      rcl     rcx, 1Eh
    }
    v33 = v22 - v16;
    v34 = (v23 << (v30 + 1)) | (v23 >> ~(_BYTE)v30);
    v35 = v34 % 0xA - 7;
    if ( v34 % 0xA < 7 )
      v35 = v34 % 0xA + 3;
    v36 = v7
        + ((*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v35 + 101))(v33, v34, v240) ^ v34)
        - 2113058256;
    v10 = v12;
  }
  else
  {
    v36 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -1393533267);
  }
  v37 = a6;
  v38 = a5;
  if ( v36 )
  {
    if ( (v11 & 1) == 0 )
    {
      v39 = 356440083 * *(_DWORD *)off_7FF61FA4CE78(0x719FA9CFE77CC3FCi64, 0x77F10D0A58ADF1FBi64, v240);
      v40 = (_DWORD *)off_7FF61FA4CE88(0x98D1431B4E9FCECBui64, 0x6FD10D1ACC978357i64, v240);
      v41 = (unsigned int)(v39 - 516788849);
      v42 = 1511689537 * *v40;
      v43 = (unsigned __int64)(138547333 * v41) >> 32;
      HIBYTE(v44) = BYTE1(v7);
      LOBYTE(v44) = 62;
      LODWORD(v41) = (unsigned int)(v41 - v43) >> 1;
      v45 = __ROR2__(v44, v41);
      HIBYTE(v46) = HIBYTE(v45);
      LODWORD(v41) = (unsigned int)(v43 + v41) >> 4;
      LOBYTE(v46) = __CFSHL__(v45, -114) + v45 + 1 - 106;
      _EBX = (_DWORD)v41 << 18;
      LOBYTE(v41) = -31 * v41;
      _R14 = v46 << v41;
      __asm
      {
        rcr     ebx, 91h
        rcr     r14w, 1Dh
      }
      v49 = (v42 << (v39 + v41 - 113 + 1)) | (v42 >> ~(v39 + v41 - 113));
      v50 = (unsigned int)v49 % 0xA + 102;
      if ( (unsigned int)v49 % 0xA == 9 )
        v50 = 101i64;
      v51 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v50](
              (unsigned int)v49 ^ (v36 - v39 + 2113058256),
              v49,
              v240);
      v52 = (unsigned int)(-1706698710 - v39);
      v53 = v52 + v51;
      _CL = v54;
      __asm { rcr     cl, 84h }
      _EBX = 2 * ((unsigned int)v52 / 0xA);
      _CL = 10 * ((unsigned int)v52 / 0xA);
      _R9 = v54;
      __asm
      {
        rcr     r9b, cl
        rcl     r9w, 15h
      }
      v59 = (unsigned int)v52 % 0xA + 102;
      if ( (unsigned int)v52 % 0xA == 9 )
        v59 = 101i64;
      __asm { rcr     bl, 13h }
      g_SSN_NtQueryInformationProcess_ACTIVE = (-1965096744 - v39) ^ (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v59](
                                                                                     v53,
                                                                                     v52,
                                                                                     v240) | 0x100000000i64;
    }
    v61 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v62 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v62 )
      {
        v66 = (unsigned int)v62;
        v67 = (unsigned int)v62
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v62 - 1 >= (unsigned int)v67 && -(int)v62 % (unsigned int)v62 > (unsigned int)v67 )
        {
          v68 = -(int)v62 % (unsigned int)v62;
          do
            v67 = v66 * (unsigned int)Exens_MT19937_NextUInt32(v61);
          while ( v68 > (unsigned int)v67 );
        }
        _RCX = HIDWORD(v67);
      }
      else
      {
        LODWORD(_RCX) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v65 = (__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(g_SyscallGadgetPool_VecBegin
                                                                               + 8i64 * (int)_RCX);
      __asm { rcl     cx, 4 }
    }
    else
    {
      v65 = (__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))g_SyscallGadgetPool_VecBegin;
    }
    v70 = (*v65)(a6, v305, v276, a5, a6);
    v71 = v297;
    goto LABEL_186;
  }
  if ( qword_7FF61FA5BB30 )
  {
    v64 = qword_7FF61FA5BB30 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_185;
  }
  v247 = v10;
  Ldr = NtCurrentPeb()->Ldr;
  _RSI = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v237, &Flink[-1], 152i64);
  _RDI = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v248, _RDI, 152i64);
  *((_QWORD *)&v240[0] + 1) = Flink;
  sub_7FF61F871010(&v240[1], &v237, 152i64);
  v242 = 1;
  v243 = _RSI;
  sub_7FF61F871010(v244, &v248, 152i64);
  v244[152] = 1;
  v245[0] = 0;
  sub_7FF6202FAE7C(0i64, v245, 0i64, v76);
  sub_7FF61F871010(&v211, v240, 352i64);
  v229 = v245[0];
  v246 = v211;
  v298 = *((_QWORD *)&v212 + 1);
  v78 = v212;
  v304 = *((_QWORD *)&v213 + 1);
  v299 = v213;
  v240[0] = v214;
  _CL = (unsigned __int8)v210 & (unsigned __int8)_R8;
  v240[1] = v215;
  __asm { rcl     si, cl }
  v240[2] = v216;
  v241 = v217;
  _RCX = (unsigned __int16)Flink;
  v81 = v218;
  __asm { rcr     rcx, 25h }
  v312 = v219;
  v313 = v220;
  v306 = v221;
  __asm { rcr     rsi, 1Ah }
  v239 = v224;
  v238 = v223;
  v237 = v222;
  v82 = v225;
  _R12 = (__int16)_R8;
  *(_DWORD *)((char *)v307 + 3) = *(_DWORD *)&v226[3];
  __asm { rcr     r12w, 0A4h }
  v307[0] = *(_DWORD *)v226;
  v84 = v227;
  v85 = v228;
  _RCX = &v300;
  v316 = v228;
  v311 = v227;
LABEL_29:
  v315 = v85 & (v78 != v84);
  v277 = v81;
  v303 = v81 >> 1;
  v281 = v81 & 0xFFFE;
  while ( 1 )
  {
    if ( (v82 & 1) != 0 )
    {
      if ( v78 == v84 )
        goto LABEL_145;
      v273 = 0;
      v250 = 0;
      if ( v81 >= 2u )
      {
        v300 = 0i64;
        *(_QWORD *)&v301 = 0i64;
        *((_QWORD *)&v301 + 1) = 7i64;
        if ( v81 <= 0xFu )
        {
          v95 = v303;
          __asm
          {
            rcl     di, 94h
            rcl     r8d, cl
          }
          *(_QWORD *)&v301 = v303;
          sub_7FF61F8716B0(&v300, 0i64);
          *((_WORD *)&v300 + v95) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v300, v303, (_DWORD)_R8, v303, 0);
        }
        v98 = &v300;
        if ( *((_QWORD *)&v301 + 1) >= 8ui64 )
          v98 = (__int128 *)v300;
        sub_7FF61F871010(v98, v306, v277);
        v89 = *((_QWORD *)&v300 + 1);
        v90 = v300;
        v87 = *((_QWORD *)&v301 + 1);
        v88 = v301;
      }
      else
      {
        v87 = 7i64;
        v88 = 0i64;
        v89 = 0i64;
        v90 = 0i64;
      }
      v292 = v90;
      v293 = v89;
      v294 = v88;
      v295 = v87;
      v296 = 1;
      sub_7FF61F24DE70(&v248, &v292);
      if ( v296 == 1 && v295 >= 8 )
      {
        _RCX = v292;
        _DH = BYTE1(v292) ^ v99;
        __asm { rcr     dh, cl }
        _RDX = 2 * v295 + 2;
        if ( _RDX >= 0x1000 )
        {
          if ( (unsigned __int64)(v292 - 8 - *(_QWORD *)(v292 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcl     dh, 34h }
          _RCX = *(_QWORD *)(v292 - 8);
        }
        sub_7FF61F55F4AC(_RCX);
      }
      v93 = *((_QWORD *)&v248 + 1);
      v94 = v248;
      v91 = *((_QWORD *)&v249 + 1);
      v92 = v249;
    }
    else
    {
      if ( !v315 )
      {
LABEL_145:
        LOBYTE(_RDI) = 1;
        goto LABEL_147;
      }
      v273 = 0;
      v91 = 7i64;
      v92 = 0i64;
      v93 = 0i64;
      v94 = 0i64;
    }
    v287 = v94;
    v288 = v93;
    v289 = v92;
    v290 = v91;
    v291 = 1;
    sub_7FF61F24DE70(&v271, &v287);
    if ( v291 == 1 && v290 >= 8 )
    {
      v107 = v287;
      if ( 2 * v290 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v107 = *(_QWORD *)(v287 - 8);
      }
      sub_7FF61F55F4AC(v107);
    }
    v286 = v272;
    v285 = v271;
    v108 = &v285;
    if ( *((_QWORD *)&v272 + 1) >= 8ui64 )
      v108 = (__int128 *)v285;
    if ( !(_QWORD)v286 )
      goto LABEL_70;
    v109 = (__int128 *)((char *)v108 + 2 * v286);
    v110 = v108;
    do
    {
      *v110 = sub_7FF61F842EE4(*(unsigned __int16 *)v108);
      v108 = (__int128 *)((char *)v108 + 2);
      ++v110;
    }
    while ( v108 != v109 );
    v85 = v316;
    if ( !(_QWORD)v286 )
      goto LABEL_70;
    v111 = *((_QWORD *)&v286 + 1);
    v105 = &v285;
    if ( *((_QWORD *)&v286 + 1) >= 8ui64 )
      v105 = (__int128 *)v285;
    LODWORD(_R8) = -1;
    v112 = 0i64;
    do
    {
      v113 = *((unsigned __int16 *)v105 + v112);
      v114 = dword_7FF61F98AAC8[(unsigned __int8)(v113 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
      v106 = dword_7FF61F98AAC8[(v113 >> 8) ^ (unsigned __int8)v114] ^ (v114 >> 8);
      LODWORD(_R8) = v106 ^ 0xFEA1C0DE;
      ++v112;
    }
    while ( (_QWORD)v286 != v112 );
    if ( v106 != 656884054 )
    {
LABEL_70:
      v302 = 0;
      v273 = 0;
      if ( (v82 & 1) == 0 )
      {
        v127 = 7i64;
        _RCX = 0i64;
        _R13 = __CFSHR__(v106 & ((_BYTE)v105 - v78), -107) + ((char)(v106 & ((_BYTE)v105 - v78)) >> 7) + 33;
        __asm { rcr     r13b, cl }
        v131 = 0i64;
        v132 = 0i64;
        v84 = v311;
        goto LABEL_85;
      }
      v250 = 0;
      v122 = &v282;
      if ( v81 < 2u )
      {
        v123 = 7i64;
        v124 = 0i64;
        v125 = 0i64;
        v126 = 0i64;
        v84 = v311;
        goto LABEL_78;
      }
      v282 = 0i64;
      v283 = 0i64;
      v284 = 7i64;
      if ( v81 <= 0xFu )
      {
        v159 = v303;
        _ECX = (__int16)v303;
        v283 = v303;
        __asm { rcr     ecx, cl }
        sub_7FF61F8716B0(&v282, 0i64);
        *((_WORD *)&v282 + v159) = 0;
        v84 = v311;
        if ( v284 < 8 )
          goto LABEL_77;
      }
      else
      {
        sub_7FF61F220190((unsigned int)v210 + 1632, v303, (_DWORD)_R8, v303, 0);
        v84 = v311;
        if ( v284 < 8 )
        {
LABEL_77:
          sub_7FF61F871010(v122, v306, v277);
          v125 = *((_QWORD *)&v282 + 1);
          v126 = v282;
          v124 = v283;
          v123 = v284;
LABEL_78:
          v292 = v126;
          v293 = v125;
          v294 = v124;
          v295 = v123;
          v296 = 1;
          sub_7FF61F24DE70(&v248, &v292);
          if ( v296 == 1 && v295 >= 8 )
          {
            v133 = v292;
            if ( 2 * v295 + 2 >= 0x1000 )
            {
              _RCX = v292 - 8 - *(_QWORD *)(v292 - 8);
              if ( _RCX >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              __asm { rcr     cx, cl }
              v133 = *(_QWORD *)(v292 - 8);
            }
            sub_7FF61F55F4AC(v133);
          }
          v131 = *((_QWORD *)&v248 + 1);
          v132 = v248;
          v127 = *((_QWORD *)&v249 + 1);
          _RCX = v249;
LABEL_85:
          v287 = v132;
          v288 = v131;
          v289 = _RCX;
          v290 = v127;
          v291 = 1;
          sub_7FF61F24DE70(&v271, &v287);
          if ( v291 == 1 && v290 >= 8 )
          {
            v137 = v287;
            if ( 2 * v290 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v137 = *(_QWORD *)(v287 - 8);
            }
            sub_7FF61F55F4AC(v137);
          }
          v249 = v272;
          v248 = v271;
          if ( !(_QWORD)v272 )
            goto LABEL_95;
          v138 = &v248;
          if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
            v138 = (__int128 *)v248;
          v139 = (char *)v138 + 2 * v272;
          LOWORD(v136) = 46;
          v140 = sub_7FF61F579240(v138, v139, v136);
          v141 = v140 != (_QWORD)v139;
          v142 = v140 - (_QWORD)v138;
          if ( v142 != -2 && v141 )
          {
            v208[0] = (__int64)&v292;
            sub_7FF61F24E070(&v274, &v248, 0i64, v142 >> 1);
            if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
            {
              v155 = v248;
              if ( (unsigned __int64)(2i64 * *((_QWORD *)&v249 + 1) + 2) >= 0x1000 )
              {
                _RCX = v248 - 8 - *(_QWORD *)(v248 - 8);
                if ( _RCX >= 0x20 )
                  sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                __asm { rcl     cx, cl }
                v155 = *(_QWORD *)(v248 - 8);
              }
              sub_7FF61F55F4AC(v155);
            }
          }
          else
          {
LABEL_95:
            v275 = v249;
            v274 = v248;
          }
          v251 = v274;
          v252 = v275;
          *(_QWORD *)&v275 = 0i64;
          *((_QWORD *)&v275 + 1) = 7i64;
          LOWORD(v274) = 0;
          v253 = 1;
          sub_7FF61F24DE70(&v300, &v251);
          if ( v253 == 1 )
          {
            if ( *((_QWORD *)&v252 + 1) >= 8ui64 )
            {
              v143 = v251;
              if ( (unsigned __int64)(2i64 * *((_QWORD *)&v252 + 1) + 2) >= 0x1000 )
              {
                if ( (unsigned __int64)(v251 - 8 - *(_QWORD *)(v251 - 8)) >= 0x20 )
                  sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                v143 = *(_QWORD *)(v251 - 8);
              }
              sub_7FF61F55F4AC(v143);
            }
            *(_QWORD *)&v252 = 0i64;
            *((_QWORD *)&v252 + 1) = 7i64;
            LOWORD(v251) = 0;
          }
          if ( *((_QWORD *)&v275 + 1) >= 8ui64 )
          {
            v144 = v274;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v275 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v274 - 8 - *(_QWORD *)(v274 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v144 = *(_QWORD *)(v274 - 8);
            }
            sub_7FF61F55F4AC(v144);
          }
          v249 = v301;
          v248 = v300;
          v145 = *((_QWORD *)&v301 + 1);
          v146 = v300;
          v147 = &v248;
          if ( *((_QWORD *)&v301 + 1) >= 8ui64 )
            v147 = (__int128 *)v248;
          if ( (_QWORD)v301 )
          {
            v148 = 2 * v301;
            v149 = 0i64;
            do
            {
              *(_WORD *)((char *)v147 + v149) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v147 + v149));
              v149 += 2i64;
            }
            while ( v148 != v149 );
            v146 = v248;
            v145 = *((_QWORD *)&v249 + 1);
            v84 = v311;
            v85 = v316;
            if ( !(_QWORD)v249 )
            {
              _RDI = 0i64;
LABEL_128:
              if ( *((_QWORD *)&v249 + 1) <= 7ui64 )
                goto LABEL_135;
              goto LABEL_131;
            }
            _R8 = &v248;
            if ( *((_QWORD *)&v249 + 1) >= 8ui64 )
              _R8 = (__int128 *)v248;
            v150 = -1;
            v151 = 0i64;
            do
            {
              v152 = *((unsigned __int16 *)_R8 + v151);
              v153 = dword_7FF61F98AAC8[(unsigned __int8)(v152 ^ v150)] ^ (v150 >> 8) ^ 0xFEA1C0DE;
              v154 = dword_7FF61F98AAC8[(v152 >> 8) ^ (unsigned __int8)v153] ^ (v153 >> 8);
              v150 = v154 ^ 0xFEA1C0DE;
              ++v151;
            }
            while ( (_QWORD)v249 != v151 );
            if ( v154 == 656884054 )
            {
              v233 = v241;
              v232 = v240[2];
              v231 = v240[1];
              v230 = v240[0];
              v309 = v312;
              v310 = v313;
              v234 = v237;
              v235 = v238;
              v236 = v239;
              LODWORD(_R8) = *(_DWORD *)((char *)v307 + 3);
              *(_DWORD *)((char *)v308 + 3) = *(_DWORD *)((char *)v307 + 3);
              v308[0] = v307[0];
              v145 = *((_QWORD *)&v249 + 1);
              _RDI = 1i64;
              v278 = v306;
              v314 = v81;
              *((_QWORD *)&v280 + 1) = v304;
              *(_QWORD *)&v280 = v299;
              *((_QWORD *)&v279 + 1) = v298;
              *(_QWORD *)&v279 = v78;
              goto LABEL_128;
            }
            _RDI = 0i64;
            if ( *((_QWORD *)&v249 + 1) < 8ui64 )
              goto LABEL_135;
          }
          else
          {
            _RDI = 0i64;
            v85 = v316;
            if ( *((_QWORD *)&v301 + 1) <= 7ui64 )
              goto LABEL_135;
          }
LABEL_131:
          if ( (unsigned __int64)(2 * v145 + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v146 - 8 - *(_QWORD *)(v146 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v146 = *(_QWORD *)(v146 - 8);
          }
          sub_7FF61F55F4AC(v146);
LABEL_135:
          v111 = *((_QWORD *)&v286 + 1);
          if ( *((_QWORD *)&v286 + 1) < 8ui64 )
            goto LABEL_140;
LABEL_136:
          v158 = v285;
          if ( (unsigned __int64)(2 * v111 + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v285 - 8 - *(_QWORD *)(v285 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v158 = *(_QWORD *)(v285 - 8);
          }
          sub_7FF61F55F4AC(v158);
          goto LABEL_140;
        }
      }
      v122 = (__int128 *)v282;
      goto LABEL_77;
    }
    LOWORD(v105) = SWORD4(v286) >> 15;
    LOWORD(v111) = WORD4(v286);
    v115 = v81;
    v233 = v241;
    v116 = (char *)v105 - _bittest16((const __int16 *)&v115, (unsigned __int16)v105) - v112;
    v232 = v240[2];
    v118 = (__int128 *)((_QWORD)v116 << 6);
    if ( v117 )
      v108 = v118;
    v231 = v240[1];
    v230 = v240[0];
    v309 = v312;
    v310 = v313;
    _DI = v81 | (1 << (v81 & 0xF)) | 0xF333;
    __asm { rcr     di, 0A1h }
    v234 = v237;
    _BitScanReverse((unsigned __int16 *)&v108, (unsigned __int16)v210);
    v235 = v238;
    v236 = v239;
    *(_DWORD *)((char *)v308 + 3) = *(_DWORD *)((char *)v307 + 3);
    v308[0] = v307[0];
    _R13 = (unsigned int)((int)((unsigned __int64)v108 >> 11) >> (v310 | (1 << (v310 & 0xF)))) | (unsigned __int64)(1i64 << v82);
    _RDI = 1i64;
    *(_QWORD *)&v279 = v78;
    _CL = v298;
    __asm { rcl     r13b, cl }
    *((_QWORD *)&v279 + 1) = v298;
    *(_QWORD *)&v280 = v299;
    *((_QWORD *)&v280 + 1) = v304;
    v314 = v81;
    v278 = v306;
    v84 = v311;
    if ( *((_QWORD *)&v286 + 1) >= 8ui64 )
      goto LABEL_136;
LABEL_140:
    if ( (_DWORD)_RDI )
      break;
    _RCX = &v300;
    if ( (v82 & 1) != 0 )
    {
      v78 = v304;
      v298 = *(_QWORD *)(v304 - 16);
      v299 = *(_QWORD *)(v304 - 8);
      v162 = *(_QWORD *)v304;
      v241 = *(_OWORD *)(v304 + 56);
      v240[2] = *(_OWORD *)(v304 + 40);
      v240[1] = *(_OWORD *)(v304 + 24);
      v240[0] = *(_OWORD *)(v304 + 8);
      v81 = *(_WORD *)(v304 + 72);
      v313 = *(_WORD *)(v304 + 78);
      v312 = *(_DWORD *)(v304 + 74);
      v306 = *(_QWORD *)(v304 + 80);
      v238 = *(_OWORD *)(v304 + 104);
      v239 = *(_OWORD *)(v304 + 120);
      v237 = *(_OWORD *)(v304 + 88);
      v304 = v162;
      _RCX = &v300;
      goto LABEL_29;
    }
  }
  _RDI = 0i64;
LABEL_147:
  if ( v229 )
    sub_7FF61FAC8345(0i64);
  if ( (_BYTE)_RDI )
  {
    v201 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v201 + 8) = 32;
    *(_DWORD *)(v201 + 16) = 1780122670;
    *(_WORD *)(v201 + 20) = 280;
    *(_QWORD *)v201 = &unk_7FF61F98AEE0;
    LOBYTE(v212) = 32;
    v211 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v212) = 0;
    *(_QWORD *)&v213 = v201;
    sub_7FF61F24DD60(v240, &v211);
    v202 = (__int64 *)*((_QWORD *)&v240[1] + 1);
    v203 = *(_QWORD *)&v240[2];
    *(_OWORD *)((char *)&v240[1] + 8) = 0i64;
    v204 = *((_QWORD *)&v240[0] + 1);
    v205 = *(__int64 **)&v240[1];
    *(_OWORD *)((char *)v240 + 8) = 0i64;
    *(_QWORD *)&v240[0] = &unk_7FF61F98AA68;
    v211 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v213 )
      (**(void (__fastcall ***)(_QWORD, __int64))v213)(v213, 1i64);
    v270 = 0;
    *(_QWORD *)&v255 = v204;
    *((_QWORD *)&v255 + 1) = v205;
    *(_QWORD *)&v256 = v202;
    v254 = &unk_7FF61F98AF00;
    *((_QWORD *)&v256 + 1) = v203;
    v206 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v206 + 8) = 1;
    *(_DWORD *)(v206 + 16) = 1273154644;
    *(_WORD *)(v206 + 20) = 21;
    *(_QWORD *)v206 = &unk_7FF61F98AA70;
    *(_QWORD *)&v240[0] = v206;
    if ( v205 == v202 )
    {
      sub_7FF61F225570(&v255, v205, v240);
    }
    else
    {
      *(_QWORD *)&v240[0] = 0i64;
      *v205 = v206;
      *((_QWORD *)&v255 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v240[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v240[0])(*(_QWORD *)&v240[0], 1i64);
    _RDI = v256;
    v85 = *((_QWORD *)&v255 + 1);
    v78 = v255;
    goto LABEL_228;
  }
  v270 = 1;
  v254 = v246;
  v255 = v279;
  v256 = v280;
  v163 = v232;
  v164 = v233;
  v257 = v230;
  v258 = v231;
  __rdtsc();
  v259 = v163;
  v260 = v164;
  v261 = v314;
  v262 = v309;
  v263 = v310;
  v264 = v278;
  __rdtsc();
  v265 = v234;
  v266 = v235;
  v267 = v236;
  v268 = v82;
  *(_DWORD *)v269 = v308[0];
  *(_DWORD *)&v269[3] = *(_DWORD *)((char *)v308 + 3);
  sub_7FF61F871010(v208, &v254, 176i64);
  if ( v210[80] != 1
    || (v78 = v209) == 0
    || *(_WORD *)v209 != 23117
    || (v165 = *(int *)(v209 + 60), *(_DWORD *)(v209 + v165) != 17744)
    || (v166 = v165 + v209, v167 = *(unsigned __int16 *)(v166 + 24), v167 != 267) && v167 != 523 )
  {
    v172 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v172 + 8) = 1;
    *(_DWORD *)(v172 + 16) = 1780122670;
    *(_WORD *)(v172 + 20) = 49;
    *(_QWORD *)v172 = &unk_7FF61F98AA70;
    BYTE8(v237) = 32;
    *(_QWORD *)&v237 = &unk_7FF61F98AEF0;
    LOBYTE(v238) = 1;
    *((_QWORD *)&v238 + 1) = v172;
    sub_7FF61F24DD60(&v254, &v237);
    goto LABEL_160;
  }
  v168 = 16 * (unsigned int)((unsigned __int16)v167 != 267);
  v169 = *(unsigned int *)(v168 + v166 + 120);
  if ( !*(_DWORD *)(v168 + v166 + 120)
    || (v170 = (_QWORD *)*(unsigned int *)(v209 + v169 + 24), !*(_DWORD *)(v209 + v169 + 24)) )
  {
LABEL_201:
    v196 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v196 + 8) = 32;
    *(_DWORD *)(v196 + 16) = 1780122670;
    *(_WORD *)(v196 + 20) = 66;
    *(_QWORD *)v196 = &unk_7FF61F98AEE0;
    BYTE8(v237) = 32;
    *(_QWORD *)&v237 = &unk_7FF61F98AEF0;
    LOBYTE(v238) = 0;
    *((_QWORD *)&v238 + 1) = v196;
    sub_7FF61F24DD60(&v254, &v237);
LABEL_160:
    v174 = v255;
    v175 = v256;
    v256 = 0i64;
    v255 = 0i64;
    v212 = v174;
    v213 = v175;
    v211 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v214) = 0;
    v254 = &unk_7FF61F98AA68;
    *(_QWORD *)&v237 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v238 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v238 + 1))(*((_QWORD *)&v238 + 1), 1i64);
    goto LABEL_162;
  }
  v311 = v166 + v168 + 120;
  v171 = *(unsigned int *)(v209 + v169 + 32) + v209;
  v85 = 0i64;
  while ( 1 )
  {
    _RDI = *(unsigned int *)(v171 + 4 * v85);
    if ( *(_DWORD *)(v171 + 4 * v85) )
    {
      _RDI += v78;
      v191 = sub_7FF61F871C40(_RDI);
      if ( v191 )
      {
        v194 = -1;
        if ( v191 != 1 )
        {
          _RDX = v191 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v195 = dword_7FF61F98AAC8[*(unsigned __int8 *)_RDI ^ (unsigned __int8)v194] ^ (v194 >> 8) ^ 0xFEA1C0DE;
            v193 = dword_7FF61F98AAC8[*(unsigned __int8 *)(_RDI + 1) ^ (unsigned __int8)v195] ^ (v195 >> 8);
            v194 = v193 ^ 0xFEA1C0DE;
            _RDI += 2i64;
            _RDX -= 2i64;
          }
          while ( _RDX );
        }
        if ( (v191 & 1) != 0 )
        {
          _RDX = *(unsigned __int8 *)_RDI ^ (unsigned int)(unsigned __int8)v194;
          v193 = dword_7FF61F98AAC8[_RDX] ^ (v194 >> 8);
        }
        if ( v193 == -1533381775 )
          break;
      }
    }
    if ( (_QWORD *)++v85 == v170 )
      goto LABEL_201;
  }
  if ( (unsigned int)v170 <= (unsigned int)v85 )
  {
LABEL_205:
    v78 = 0i64;
    goto LABEL_209;
  }
  __asm { rcr     rdx, 2Eh }
  v198 = *(unsigned __int16 *)(v78 + *(unsigned int *)(v78 + v169 + 36) + 2i64 * (unsigned int)v85);
  v199 = *(unsigned int *)(v78 + *(unsigned int *)(v78 + v169 + 28) + 4 * v198);
  if ( (unsigned int)v199 >= (unsigned int)v169 )
  {
    _CL = ((unsigned int)v199 < (unsigned int)v169) + v198 - 78;
    __asm { rcr     cl, 0B1h }
    if ( (unsigned int)v199 >= (int)v169 + *(_DWORD *)(v311 + 4) )
      goto LABEL_208;
    v254 = (void *)v78;
    *(_QWORD *)&v255 = v311;
    BYTE8(v255) = 0;
    HIDWORD(v255) = v85;
    sub_7FF61F24E4F0(v208, &v211, &v254);
  }
  else
  {
    if ( !(_DWORD)v199 )
      goto LABEL_205;
LABEL_208:
    v78 += v199;
LABEL_209:
    v211 = (void (__fastcall ***)(void *, __int64))v78;
    LOBYTE(v214) = 1;
  }
LABEL_162:
  v176 = v214;
  BYTE8(v240[2]) = v214;
  if ( (_BYTE)v214 )
  {
    v64 = (__int64)v211;
    if ( (v214 & 1) != 0 )
      goto LABEL_182;
LABEL_171:
    _R14 = v173;
    __asm { rcr     r14b, 0B8h }
    *(_QWORD *)&v240[0] = &unk_7FF61F98AA68;
    v184 = (_QWORD *)*((_QWORD *)&v240[0] + 1);
    if ( *((_QWORD *)&v240[0] + 1) )
    {
      v185 = *(_QWORD **)&v240[1];
      if ( *((_QWORD *)&v240[0] + 1) != *(_QWORD *)&v240[1] )
      {
        do
        {
          if ( *v184 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v184)(*v184, 1i64);
          ++v184;
        }
        while ( v184 != v185 );
        v184 = (_QWORD *)*((_QWORD *)&v240[0] + 1);
      }
      if ( *((_QWORD *)&v240[1] + 1) - (_QWORD)v184 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v184 - *(v184 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v184 = (_QWORD *)*(v184 - 1);
      }
      sub_7FF61F55F4AC(v184);
    }
  }
  else
  {
    v177 = (__int64 *)v213;
    v178 = (__int64 *)*((_QWORD *)&v212 + 1);
    *(_OWORD *)((char *)v240 + 8) = v212;
    *(_OWORD *)((char *)&v240[1] + 8) = v213;
    v64 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v240[0] = &unk_7FF61F98AF00;
    v179 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v179 + 8) = 1;
    *(_DWORD *)(v179 + 16) = 1273154644;
    *(_WORD *)(v179 + 20) = 22;
    *(_QWORD *)v179 = &unk_7FF61F98AA70;
    v211 = (void (__fastcall ***)(void *, __int64))v179;
    if ( v178 == v177 )
    {
      sub_7FF61F225570((char *)v240 + 8, v178, &v211);
    }
    else
    {
      v211 = 0i64;
      *v178 = v179;
      *(_QWORD *)&v240[1] += 8i64;
    }
    _CL = (char)v211;
    if ( v211 )
      (**v211)(v211, 1i64);
    _RDI = *((_QWORD *)&v240[1] + 1);
    *(_OWORD *)((char *)&v240[1] + 8) = 0i64;
    v78 = *((_QWORD *)&v240[0] + 1);
    v85 = *(_QWORD *)&v240[1];
    _AL = 0;
    *(_OWORD *)((char *)v240 + 8) = 0i64;
    __asm { rcl     al, cl }
    if ( (BYTE8(v240[2]) & 1) == 0 )
      goto LABEL_171;
  }
LABEL_182:
  if ( !v176 )
  {
LABEL_228:
    if ( v78 != v85 )
    {
      v207 = (_QWORD *)v78;
      do
      {
        if ( *v207 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v207)(*v207, 1i64);
        ++v207;
      }
      while ( v207 != (_QWORD *)v85 );
    }
    if ( (unsigned __int64)(_RDI - v78) >= 0x1000 )
    {
      if ( (unsigned __int64)(v78 - 8 - *(_QWORD *)(v78 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v78 = *(_QWORD *)(v78 - 8);
    }
    sub_7FF61F55F4AC(v78);
    __debugbreak();
  }
  v10 = v247;
  v38 = a5;
  v37 = a6;
  if ( v64 )
    qword_7FF61FA5BB30 = v64 ^ 0x57B13D1AE8C91977i64;
LABEL_185:
  v71 = v297;
  v70 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, __int64))v64)(
          *(_QWORD *)(v10 + 8),
          v305,
          v276,
          v38,
          v37,
          v208[0]);
LABEL_186:
  if ( v70 < 0 )
  {
    v186 = v70;
    *(_OWORD *)((char *)v240 + 8) = 0i64;
    *((_QWORD *)&v240[1] + 1) = 0i64;
    *(_QWORD *)&v240[0] = &loc_7FF61F98AAB0;
    v187 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v187 + 8) = 18;
    *(_DWORD *)(v187 + 16) = -346932373;
    *(_WORD *)(v187 + 20) = 100;
    *(_QWORD *)v187 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v187 + 24) = v186;
    *(_QWORD *)&v240[2] = v187;
    v211 = (void (__fastcall ***)(void *, __int64))v187;
    sub_7FF61F225570((char *)v240 + 8, 0i64, &v211);
    if ( v211 )
      (**v211)(v211, 1i64);
    v188 = *((_QWORD *)&v240[1] + 1);
    v189 = *(_OWORD *)((char *)v240 + 8);
    *(_QWORD *)v71 = &unk_7FF61F98AA68;
    *(_OWORD *)(v71 + 8) = v189;
    *(_QWORD *)(v71 + 24) = v188;
    *(_BYTE *)(v71 + 32) = 0;
  }
  else
  {
    *(_BYTE *)(v71 + 32) = 1;
  }
  return v71;
}
