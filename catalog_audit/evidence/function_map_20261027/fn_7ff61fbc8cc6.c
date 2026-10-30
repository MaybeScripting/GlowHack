// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Mem_NtProtectVirtualMemory(__int64 _RCX, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int16 v5; // ax
  __int16 v6; // bp
  __int16 v9; // bp
  char v10; // of
  char v14; // si
  int v15; // edi
  unsigned int v16; // ebx
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned int v19; // r15d
  unsigned int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // edi
  _DWORD *v23; // rax
  unsigned int v25; // edi
  unsigned int v26; // r9d
  unsigned int v29; // eax
  unsigned int v31; // ebx
  unsigned int v37; // r9d
  int v38; // edi
  unsigned int v39; // esi
  __int64 v41; // r9
  int v42; // ebx
  _DWORD *v43; // rax
  __int64 v44; // rdx
  unsigned int v45; // ebx
  unsigned int v47; // ecx
  __int64 v48; // r9
  unsigned int v49; // ebx
  __int64 v50; // rdx
  unsigned int v53; // ebx
  __int64 v54; // rax
  __int64 v56; // rdx
  int v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rax
  unsigned int *v60; // rbx
  unsigned __int64 v61; // r15
  __int64 v64; // rsi
  __int64 (__fastcall **v65)(int *, __int64 *, __int64 *, _QWORD, int *); // rax
  __int64 v66; // rsi
  unsigned __int64 v67; // rcx
  unsigned int v68; // r15d
  int v70; // eax
  __int64 v71; // rdi
  PPEB_LDR_DATA Ldr; // rdi
  __int64 p_InMemoryOrderModuleList; // rsi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v75; // rbx
  __int128 v79; // rt0
  unsigned __int8 *v80; // rdi
  unsigned __int64 v81; // r12
  __int64 v82; // r15
  _QWORD *v83; // r13
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // r8
  unsigned __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // r13
  __int128 *v94; // rcx
  __int64 v95; // rcx
  __int64 v97; // rcx
  __int128 *v98; // r15
  __int128 *v99; // r13
  __int128 *v100; // rbx
  unsigned __int64 v103; // rax
  __int128 *v104; // rdx
  __int64 v107; // r9
  unsigned int v108; // r10d
  unsigned int v109; // r8d
  int v110; // r10d
  __int128 *v113; // rbx
  unsigned __int64 v114; // rax
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // r8
  unsigned __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // rcx
  __int16 v123; // ax
  char v124; // cl
  __int64 v125; // r8
  __int64 v126; // rcx
  __int16 v127; // ax
  char v128; // t2
  unsigned int v129; // et0
  __int128 *v131; // rbx
  char *v132; // r13
  __int64 v133; // rax
  bool v135; // cl
  __int64 v136; // rax
  __int64 v137; // rcx
  __int64 v140; // rcx
  __int64 v141; // rax
  __int128 *v142; // r13
  __int64 v143; // rbx
  __int64 v144; // r15
  unsigned int v145; // r9d
  __int64 v146; // r10
  unsigned int v147; // r11d
  unsigned int v148; // r9d
  int v149; // r11d
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v154; // r15
  __int64 v156; // rax
  __int128 v158; // xmm1
  __int128 v159; // xmm2
  __int128 v160; // xmm3
  __int64 v161; // rsi
  __int64 v162; // rax
  __int64 v163; // rax
  int v164; // ecx
  __int64 v165; // rcx
  __int64 v166; // r15
  __int64 v167; // rax
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  char v170; // r15
  __int64 *v171; // rbx
  __int64 *v172; // rdi
  __int64 v173; // rax
  _QWORD *v176; // r14
  _QWORD *v177; // r13
  int v178; // esi
  __int64 v179; // rax
  __int64 v180; // rax
  __int128 v181; // xmm0
  __int64 v183; // rax
  unsigned __int64 v184; // rdx
  int v185; // r8d
  __int64 v186; // r9
  unsigned int v187; // ecx
  int v188; // r8d
  int v189; // r9d
  unsigned int v191; // ecx
  __int64 v192; // rax
  __int64 v196; // rax
  void (__fastcall ***v197)(void *, __int64); // rsi
  __int64 v198; // rax
  __int64 *v200; // rdi
  __int64 v201; // rbx
  __int64 v205; // r14
  __int64 *v206; // rsi
  __int64 v207; // rax
  _QWORD *v209; // rsi
  _BYTE v210[64]; // [rsp+38h] [rbp-840h] BYREF
  __int64 v211; // [rsp+78h] [rbp-800h]
  char v212; // [rsp+E0h] [rbp-798h]
  void (__fastcall ***v213)(void *, __int64); // [rsp+E8h] [rbp-790h] BYREF
  __int128 v214; // [rsp+F0h] [rbp-788h]
  __int128 v215; // [rsp+100h] [rbp-778h]
  __int128 v216; // [rsp+110h] [rbp-768h]
  __int128 v217; // [rsp+120h] [rbp-758h]
  __int128 v218; // [rsp+130h] [rbp-748h]
  __int128 v219; // [rsp+140h] [rbp-738h]
  unsigned __int16 v220; // [rsp+150h] [rbp-728h]
  int v221; // [rsp+152h] [rbp-726h]
  __int16 v222; // [rsp+156h] [rbp-722h]
  __int64 v223; // [rsp+158h] [rbp-720h]
  __int128 v224; // [rsp+160h] [rbp-718h]
  __int128 v225; // [rsp+170h] [rbp-708h]
  __int128 v226; // [rsp+180h] [rbp-6F8h]
  unsigned __int8 v227; // [rsp+190h] [rbp-6E8h]
  _DWORD v228[3]; // [rsp+191h] [rbp-6E7h]
  __int64 v229; // [rsp+1A0h] [rbp-6D8h]
  char v230; // [rsp+240h] [rbp-638h]
  int v231; // [rsp+248h] [rbp-630h]
  __int128 v232; // [rsp+250h] [rbp-628h]
  __int128 v233; // [rsp+260h] [rbp-618h]
  __int128 v234; // [rsp+270h] [rbp-608h]
  __int128 v235; // [rsp+280h] [rbp-5F8h]
  __int128 v236; // [rsp+290h] [rbp-5E8h]
  __int128 v237; // [rsp+2A0h] [rbp-5D8h]
  __int128 v238; // [rsp+2B0h] [rbp-5C8h]
  __int128 v239; // [rsp+2C0h] [rbp-5B8h] BYREF
  __int128 v240; // [rsp+2D0h] [rbp-5A8h]
  __int128 v241; // [rsp+2E0h] [rbp-598h]
  _OWORD v242[3]; // [rsp+360h] [rbp-518h] BYREF
  __int128 v243; // [rsp+390h] [rbp-4E8h]
  char v244; // [rsp+408h] [rbp-470h]
  __int64 v245; // [rsp+418h] [rbp-460h]
  _BYTE v246[160]; // [rsp+420h] [rbp-458h] BYREF
  int v247; // [rsp+4C0h] [rbp-3B8h] BYREF
  void (__fastcall ***v248)(void *, __int64); // [rsp+4C8h] [rbp-3B0h]
  __int128 v249; // [rsp+4D0h] [rbp-3A8h] BYREF
  __int128 v250; // [rsp+4E0h] [rbp-398h]
  char v251; // [rsp+4F0h] [rbp-388h]
  __int128 v252; // [rsp+570h] [rbp-308h] BYREF
  __int128 v253; // [rsp+580h] [rbp-2F8h]
  char v254; // [rsp+590h] [rbp-2E8h]
  void *v255; // [rsp+5A0h] [rbp-2D8h] BYREF
  __int128 v256; // [rsp+5A8h] [rbp-2D0h] BYREF
  __int128 v257; // [rsp+5B8h] [rbp-2C0h]
  __int128 v258; // [rsp+5C8h] [rbp-2B0h]
  __int128 v259; // [rsp+5D8h] [rbp-2A0h]
  __int128 v260; // [rsp+5E8h] [rbp-290h]
  __int128 v261; // [rsp+5F8h] [rbp-280h]
  __int16 v262; // [rsp+608h] [rbp-270h]
  int v263; // [rsp+60Ah] [rbp-26Eh]
  __int16 v264; // [rsp+60Eh] [rbp-26Ah]
  __int64 v265; // [rsp+610h] [rbp-268h]
  __int128 v266; // [rsp+618h] [rbp-260h]
  __int128 v267; // [rsp+628h] [rbp-250h]
  __int128 v268; // [rsp+638h] [rbp-240h]
  char v269; // [rsp+648h] [rbp-230h]
  char v270[7]; // [rsp+649h] [rbp-22Fh]
  char v271; // [rsp+650h] [rbp-228h]
  __int128 v272; // [rsp+658h] [rbp-220h] BYREF
  __int128 v273; // [rsp+668h] [rbp-210h]
  char v274; // [rsp+678h] [rbp-200h]
  __int128 v275; // [rsp+680h] [rbp-1F8h] BYREF
  __int128 v276; // [rsp+690h] [rbp-1E8h]
  __int64 v277; // [rsp+6A0h] [rbp-1D8h] BYREF
  __int64 v278; // [rsp+6A8h] [rbp-1D0h] BYREF
  __int64 v279; // [rsp+6B0h] [rbp-1C8h]
  __int64 v280; // [rsp+6B8h] [rbp-1C0h]
  __int64 v281; // [rsp+6C0h] [rbp-1B8h]
  __int128 v282; // [rsp+6C8h] [rbp-1B0h]
  __int128 v283; // [rsp+6D8h] [rbp-1A0h]
  __int64 v284; // [rsp+6E8h] [rbp-190h]
  __int128 v285; // [rsp+6F0h] [rbp-188h] BYREF
  __int64 v286; // [rsp+700h] [rbp-178h]
  unsigned __int64 v287; // [rsp+708h] [rbp-170h]
  __int128 v288; // [rsp+710h] [rbp-168h] BYREF
  __int128 v289; // [rsp+720h] [rbp-158h]
  __int64 v290; // [rsp+738h] [rbp-140h] BYREF
  __int64 v291; // [rsp+740h] [rbp-138h]
  __int64 v292; // [rsp+748h] [rbp-130h]
  unsigned __int64 v293; // [rsp+750h] [rbp-128h]
  char v294; // [rsp+758h] [rbp-120h]
  __int64 v295; // [rsp+760h] [rbp-118h] BYREF
  __int64 v296; // [rsp+768h] [rbp-110h]
  __int64 v297; // [rsp+770h] [rbp-108h]
  unsigned __int64 v298; // [rsp+778h] [rbp-100h]
  char v299; // [rsp+780h] [rbp-F8h]
  __int64 v300; // [rsp+788h] [rbp-F0h]
  __int64 v301; // [rsp+790h] [rbp-E8h]
  __int64 v302; // [rsp+798h] [rbp-E0h]
  __int128 v303; // [rsp+7A0h] [rbp-D8h] BYREF
  __int128 v304; // [rsp+7B0h] [rbp-C8h]
  char v305; // [rsp+7C0h] [rbp-B8h]
  __int64 v306; // [rsp+7C8h] [rbp-B0h]
  __int64 v307; // [rsp+7D0h] [rbp-A8h]
  __int64 v308; // [rsp+7D8h] [rbp-A0h]
  _DWORD v309[2]; // [rsp+7E4h] [rbp-94h]
  _DWORD v310[2]; // [rsp+7ECh] [rbp-8Ch]
  int v311; // [rsp+7F4h] [rbp-84h]
  __int16 v312; // [rsp+7F8h] [rbp-80h]
  int v313; // [rsp+7FCh] [rbp-7Ch] BYREF
  __int64 v314; // [rsp+800h] [rbp-78h]
  int v315; // [rsp+80Ch] [rbp-6Ch]
  __int16 v316; // [rsp+810h] [rbp-68h]
  __int16 v317; // [rsp+814h] [rbp-64h]
  char v318; // [rsp+816h] [rbp-62h]
  char v319; // [rsp+817h] [rbp-61h]
  __int64 v320; // [rsp+818h] [rbp-60h]
  __int64 v321; // [rsp+848h] [rbp-30h]

  LOBYTE(v6) = (char)v6 >> 1;
  v9 = (a4 & v6) - 2644;
  LOBYTE(v9) = ((((_BYTE)v9 << _RCX) & 0x80u) != 0) ^ v10;
  _BP = (v9 - v5) << _RCX;
  __asm { rcl     bp, cl }
  v321 = _RSI;
  __asm { rcr     sil, 6 }
  v320 = -2i64;
  v300 = a2;
  v279 = _RCX;
  v277 = a4;
  v278 = a3;
  v313 = 0;
  v14 = BYTE4(g_SSN_NtProtectVirtualMemory_ACTIVE);
  if ( BYTE4(g_SSN_NtProtectVirtualMemory_ACTIVE) == 1 )
  {
    v15 = g_SSN_NtProtectVirtualMemory_ACTIVE;
    v16 = (306157367 * *(_DWORD *)off_7FF61FA4CEA8(0x9F1BDCE00DB42E08ui64, 0x5B771DF642EC6B89i64, v242)) ^ 0xAB9E0FDD;
    v17 = (v16 + 1200670747) % 0xA;
    v18 = v16 - 10 * ((v16 + 1200670747) / 0xA) + 1200670740;
    if ( v17 < 7 )
      v18 = v17 + 3;
    v19 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
           + v18
           + 101))(
            v15 ^ (v16 + 942272713),
            v16 + 1200670747,
            &v213)
        - (v16
         + 1200670747);
    v20 = 547192161 * *(_DWORD *)off_7FF61FA4CE58(0x45989D6FE6C876B0i64, 0x6AB10F1ACA4BB2B7i64, v242) - v16;
    v21 = v20 % 0xA - 7;
    if ( v20 % 0xA < 7 )
      v21 = v20 % 0xA + 3;
    v22 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v21 + 101))(v19, v20, v242);
    v23 = (_DWORD *)off_7FF61FA4CE70(0xA2F6B91227D682C2ui64, 0x76B31716590646F9i64, v242);
    _CL = 32 * (v20 / 0x1F);
    __asm { rcr     cl, 0BEh }
    v25 = (v22 >> (v20 % 0x1F + 1)) | (v22 << ~(v20 % 0x1F));
    _R14D = v16 + 1963200135 * *v23;
    v26 = _R14D % 0xA + 3;
    _R8 = (_BYTE)v25 << (_R14D % 0xA);
    if ( _R14D % 0xA >= 7 )
      v26 = _R14D % 0xA - 7;
    __asm { rcr     r8b, 27h }
    v29 = _R14D ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                   + v26
                   + 101))(
                    v25,
                    _R14D,
                    &v213);
    _R8 = (char)v29;
    v31 = v16 + 725460417;
    _R9 = v10;
    __asm { rcl     r9b, cl }
    _ECX = 10 * (v31 / 0xA);
    __asm { rcr     r8w, cl }
    v37 = v31 % 0xA + 3;
    if ( v31 % 0xA >= 7 )
      v37 = v31 % 0xA - 7;
    v38 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v37 + 101))(v29, v31, v242) - v31;
  }
  else
  {
    v38 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 1427703914);
  }
  if ( v38 )
  {
    if ( (v14 & 1) == 0 )
    {
      v39 = (306157367 * *(_DWORD *)off_7FF61FA4CEA8(0x9F1BDCE00DB42E08ui64, 0x5B771DF642EC6B89i64, v242)) ^ 0xAB9E0FDD;
      __asm { rcl     r14b, 0ABh }
      v41 = 101i64;
      if ( (v39 + 725460417) % 0xA != 9 )
        v41 = v39 - 10 * ((v39 + 725460417) / 0xA) + 725460519;
      v42 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v41](
              v39 + v38 + 725460417,
              v39 + 725460417,
              &v213);
      v43 = (_DWORD *)off_7FF61FA4CE70(0xA2F6B91227D682C2ui64, 0x76B31716590646F9i64, v242);
      v44 = v39 + 1963200135 * *v43;
      v45 = v44 ^ v42;
      _BitScanForward(&_R9, (unsigned __int16)qword_7FF61FA4C638);
      __asm { rcl     r9w, 0B2h }
      v47 = (v39 + 1963200135 * *v43) % 0xA;
      v48 = 101i64;
      if ( v47 != 9 )
        v48 = v47 + 102;
      v49 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v48](v45, v44, v242);
      v50 = 547192161 * *(_DWORD *)off_7FF61FA4CE58(0x45989D6FE6C876B0i64, 0x6AB10F1ACA4BB2B7i64, v242) - v39;
      _RCX = (unsigned int)v50 % 0x1F + 1;
      __asm { rcl     rcx, cl }
      v53 = (v49 << ((unsigned int)v50 % 0x1F + 1)) | (v49 >> ~((unsigned int)v50 % 0x1F));
      v54 = (unsigned int)v50 % 0xA + 102;
      if ( (unsigned int)v50 % 0xA == 9 )
        v54 = 101i64;
      _RAX = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v54](
               v53,
               v50,
               &v213);
      v56 = v39 + 1200670747;
      v57 = _RAX + v39;
      LODWORD(_RAX) = _RAX & 0xFFFFDFFF;
      __asm { rcl     rax, 0A9h }
      v58 = (unsigned int)(v57 + 1200670747);
      v59 = (unsigned int)v56 % 0xA + 102;
      if ( (unsigned int)v56 % 0xA == 9 )
        v59 = 101i64;
      g_SSN_NtProtectVirtualMemory_ACTIVE = (v39 + 942272713) ^ (unsigned int)((__int64 (__fastcall **)(__int64, __int64, _OWORD *))qword_7FF61FA4C638)[v59](
                                                                                v58,
                                                                                v56,
                                                                                v242) | 0x100000000i64;
    }
    v60 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v61 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v61 )
      {
        v66 = (unsigned int)v61;
        v67 = (unsigned int)v61
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v61 - 1 >= (unsigned int)v67 && -(int)v61 % (unsigned int)v61 > (unsigned int)v67 )
        {
          v68 = -(int)v61 % (unsigned int)v61;
          do
            v67 = v66 * (unsigned int)Exens_MT19937_NextUInt32(v60);
          while ( v68 > (unsigned int)v67 );
        }
        _RCX = HIDWORD(v67);
      }
      else
      {
        LODWORD(_RCX) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      __asm { rcr     r9b, cl }
      v65 = (__int64 (__fastcall **)(int *, __int64 *, __int64 *, _QWORD, int *))(g_SyscallGadgetPool_VecBegin
                                                                                + 8i64 * (int)_RCX);
    }
    else
    {
      v65 = (__int64 (__fastcall **)(int *, __int64 *, __int64 *, _QWORD, int *))g_SyscallGadgetPool_VecBegin;
    }
    v70 = (*v65)(&v313, &v278, &v277, a5, &v313);
    v71 = v300;
    goto LABEL_192;
  }
  if ( qword_7FF61FA5BB70 )
  {
    v64 = qword_7FF61FA5BB70 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_191;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  v75 = (__int64)&v239;
  sub_7FF61F871010(&v239, &Flink[-1], 152i64);
  Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
  sub_7FF61F871010(&v249, Ldr, 152i64);
  *((_QWORD *)&v242[0] + 1) = Flink;
  sub_7FF61F871010(&v242[1], &v239, 152i64);
  v244 = 1;
  v245 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v246, &v249, 152i64);
  v246[152] = 1;
  v247 = 0;
  sub_7FF6202A9ABD(0i64, &v247, 0i64);
  sub_7FF61F871010(&v213, v242, 352i64);
  v231 = v247;
  v248 = v213;
  v301 = *((_QWORD *)&v214 + 1);
  _RSI = v214;
  *(_QWORD *)&v79 = _RCX;
  *((_QWORD *)&v79 + 1) = Ldr;
  LOWORD(_RCX) = v79 >> 27;
  __asm { rcr     ch, cl }
  v307 = *((_QWORD *)&v215 + 1);
  v302 = v215;
  v242[0] = v216;
  v242[1] = v217;
  v242[2] = v218;
  v243 = v219;
  v80 = (unsigned __int8 *)v220;
  v315 = v221;
  v316 = v222;
  v308 = v223;
  v241 = v226;
  v240 = v225;
  v239 = v224;
  v81 = v227;
  *(_DWORD *)((char *)v309 + 3) = *(_DWORD *)((char *)v228 + 3);
  v309[0] = v228[0];
  v82 = v229;
  LOBYTE(v83) = v230;
  _R14 = dword_7FF61F98AAC8;
  v319 = v230;
  v314 = v229;
LABEL_37:
  v318 = (unsigned __int8)v83 & (_RSI != v82);
  v280 = (unsigned __int16)v80;
  v306 = (unsigned __int16)v80 >> 1;
  v284 = (unsigned __int16)v80 & 0xFFFE;
  while ( 1 )
  {
    if ( (v81 & 1) != 0 )
    {
      if ( _RSI == v82 )
        goto LABEL_151;
      v274 = 0;
      v251 = 0;
      if ( (unsigned __int16)v80 >= 2u )
      {
        v303 = 0i64;
        *(_QWORD *)&v304 = 0i64;
        *((_QWORD *)&v304 + 1) = 7i64;
        if ( (unsigned __int16)v80 <= 0xFu )
        {
          v93 = v306;
          *(_QWORD *)&v304 = v306;
          sub_7FF61F8716B0(&v303, 0i64);
          *((_WORD *)&v303 + v93) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v303, v306, (_DWORD)_R8, v306, 0);
        }
        v94 = &v303;
        if ( *((_QWORD *)&v304 + 1) >= 8ui64 )
          v94 = (__int128 *)v303;
        sub_7FF61F871010(v94, v308, v280);
        v87 = *((_QWORD *)&v303 + 1);
        v88 = v303;
        v85 = *((_QWORD *)&v304 + 1);
        v86 = v304;
      }
      else
      {
        v85 = 7i64;
        v86 = 0i64;
        v87 = 0i64;
        v88 = 0i64;
      }
      v295 = v88;
      v296 = v87;
      v297 = v86;
      v298 = v85;
      v299 = 1;
      sub_7FF61F24DE70(&v249, &v295);
      if ( v299 == 1 && v298 >= 8 )
      {
        v95 = v295;
        if ( 2 * v298 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v295 - 8 - *(_QWORD *)(v295 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v95 = *(_QWORD *)(v295 - 8);
        }
        sub_7FF61F55F4AC(v95);
      }
      v91 = *((_QWORD *)&v249 + 1);
      v92 = v249;
      v89 = *((_QWORD *)&v250 + 1);
      v90 = v250;
    }
    else
    {
      if ( !v318 )
      {
LABEL_151:
        LOBYTE(_RSI) = 1;
        goto LABEL_153;
      }
      v274 = 0;
      v89 = 7i64;
      v90 = 0i64;
      v91 = 0i64;
      v92 = 0i64;
    }
    v290 = v92;
    v291 = v91;
    v292 = v90;
    v293 = v89;
    v294 = 1;
    sub_7FF61F24DE70(&v272, &v290);
    if ( v294 == 1 && v293 >= 8 )
    {
      v97 = v290;
      if ( 2 * v293 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v290 - 8 - *(_QWORD *)(v290 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v97 = *(_QWORD *)(v290 - 8);
      }
      sub_7FF61F55F4AC(v97);
    }
    v289 = v273;
    v288 = v272;
    v98 = &v288;
    if ( *((_QWORD *)&v273 + 1) >= 8ui64 )
      v98 = (__int128 *)v288;
    if ( (_QWORD)v273 )
    {
      v99 = (__int128 *)((char *)v98 + 2 * v273);
      v100 = v98;
      do
      {
        *(_WORD *)v100 = sub_7FF61F842EE4(*(unsigned __int16 *)v98);
        v98 = (__int128 *)((char *)v98 + 2);
        v100 = (__int128 *)((char *)v100 + 2);
      }
      while ( v98 != v99 );
      _CL = v289;
      LOBYTE(v83) = v319;
      if ( (_QWORD)v289 )
      {
        v103 = *((_QWORD *)&v289 + 1);
        v104 = &v288;
        if ( *((_QWORD *)&v289 + 1) >= 8ui64 )
        {
          v104 = (__int128 *)v288;
          LOBYTE(_R10) = __ROR1__(_R10, v289);
          __asm { rcl     r11w, 22h }
        }
        LODWORD(_R8) = -1;
        __asm
        {
          rcr     r11b, cl
          rcr     r10w, 3Ch
        }
        v107 = 0i64;
        do
        {
          v108 = *((unsigned __int16 *)v104 + v107);
          v109 = dword_7FF61F98AAC8[(unsigned __int8)(v108 ^ (unsigned __int8)_R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          v110 = dword_7FF61F98AAC8[(v108 >> 8) ^ (unsigned __int8)v109] ^ (v109 >> 8);
          LODWORD(_R8) = v110 ^ 0xFEA1C0DE;
          ++v107;
        }
        while ( (_QWORD)v289 != v107 );
        if ( v110 == 656884054 )
        {
          v235 = v243;
          v234 = v242[2];
          v233 = v242[1];
          v232 = v242[0];
          v311 = v315;
          LOWORD(v103) = WORD4(v289);
          v312 = v316;
          v236 = v239;
          v237 = v240;
          v238 = v241;
          _DX = *(_WORD *)((char *)v309 + 3);
          *(_DWORD *)((char *)v310 + 3) = *(_DWORD *)((char *)v309 + 3);
          v310[0] = v309[0];
          v75 = 1i64;
          *(_QWORD *)&v282 = _RSI;
          *((_QWORD *)&v282 + 1) = v301;
          *(_QWORD *)&v283 = v302;
          *((_QWORD *)&v283 + 1) = v307;
          v317 = (__int16)v80;
          LOBYTE(_RCX) = v308;
          v281 = v308;
          v82 = v314;
          if ( v103 < 8 )
            goto LABEL_146;
          goto LABEL_142;
        }
      }
    }
    v305 = 0;
    v274 = 0;
    if ( (v81 & 1) == 0 )
    {
      v118 = 7i64;
      v119 = 0i64;
      v120 = 0i64;
      v121 = 0i64;
      v82 = v314;
      goto LABEL_91;
    }
    v251 = 0;
    v113 = &v285;
    if ( (unsigned __int16)v80 < 2u )
    {
      v114 = 7i64;
      v115 = 0i64;
      v116 = 0i64;
      v117 = 0i64;
      v82 = v314;
      goto LABEL_84;
    }
    v285 = 0i64;
    v286 = 0i64;
    v287 = 7i64;
    if ( (unsigned __int16)v80 <= 0xFu )
    {
      v154 = v306;
      __asm { rcl     r8b, cl }
      v286 = v306;
      sub_7FF61F8716B0(&v285, 0i64);
      *((_WORD *)&v285 + v154) = 0;
      v82 = v314;
      if ( v287 < 8 )
        goto LABEL_83;
LABEL_82:
      v113 = (__int128 *)v285;
      goto LABEL_83;
    }
    sub_7FF61F220190((unsigned int)&v285, v306, (_DWORD)_R8, v306, 0);
    v82 = v314;
    if ( v287 >= 8 )
      goto LABEL_82;
LABEL_83:
    sub_7FF61F871010(v113, v308, v280);
    v116 = *((_QWORD *)&v285 + 1);
    v117 = v285;
    v115 = v286;
    v114 = v287;
LABEL_84:
    v295 = v117;
    v296 = v116;
    v297 = v115;
    v298 = v114;
    v299 = 1;
    sub_7FF61F24DE70(&v249, &v295);
    if ( v299 == 1 && v298 >= 8 )
    {
      v122 = v295;
      if ( 2 * v298 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v295 - 8 - *(_QWORD *)(v295 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v122 = *(_QWORD *)(v295 - 8);
      }
      sub_7FF61F55F4AC(v122);
    }
    v120 = *((_QWORD *)&v249 + 1);
    v121 = v249;
    v118 = *((_QWORD *)&v250 + 1);
    v119 = v250;
LABEL_91:
    v290 = v121;
    v291 = v120;
    v292 = v119;
    v293 = v118;
    v294 = 1;
    v123 = sub_7FF61F24DE70(&v272, &v290);
    if ( v294 == 1 )
    {
      v123 = v293;
      if ( v293 >= 8 )
      {
        v126 = v290;
        if ( 2 * v293 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v290 - 8 - *(_QWORD *)(v290 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v126 = *(_QWORD *)(v290 - 8);
        }
        v123 = sub_7FF61F55F4AC(v126);
      }
    }
    v128 = HIBYTE(v123);
    HIBYTE(v127) = v123;
    LOBYTE(v127) = v128;
    HIWORD(v129) = v127;
    LOWORD(v129) = (_WORD)v80;
    v250 = v273;
    _AX = ((v129 >> 13) - 30352) | (1 << (v124 & 0xF));
    __asm { rcl     al, 9 }
    v249 = v272;
    if ( !(_QWORD)v273 )
      goto LABEL_101;
    v131 = &v249;
    if ( *((_QWORD *)&v250 + 1) >= 8ui64 )
      v131 = (__int128 *)v249;
    v132 = (char *)v131 + 2 * v273;
    LOWORD(v125) = 46;
    v133 = sub_7FF61F579240(v131, v132, v125);
    v135 = v133 != (_QWORD)v132;
    v136 = v133 - (_QWORD)v131;
    if ( v136 != -2 && v135 )
    {
      _RCX = &v275;
      __asm { rcl     r9w, cl }
      sub_7FF61F24E070(&v275, &v249, 0i64, v136 >> 1);
      if ( *((_QWORD *)&v250 + 1) >= 8ui64 )
      {
        v152 = v249;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v250 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v249 - 8 - *(_QWORD *)(v249 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v152 = *(_QWORD *)(v249 - 8);
        }
        sub_7FF61F55F4AC(v152);
      }
    }
    else
    {
LABEL_101:
      v276 = v250;
      v275 = v249;
    }
    v252 = v275;
    v253 = v276;
    *(_QWORD *)&v276 = 0i64;
    *((_QWORD *)&v276 + 1) = 7i64;
    LOWORD(v275) = 0;
    v254 = 1;
    sub_7FF61F24DE70(&v303, &v252);
    if ( v254 == 1 )
    {
      if ( *((_QWORD *)&v253 + 1) >= 8ui64 )
      {
        v137 = v252;
        _RDX = 2i64 * *((_QWORD *)&v253 + 1) + 2;
        if ( _RDX >= 0x1000 )
        {
          if ( (unsigned __int64)(v252 - 8 - *(_QWORD *)(v252 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcr     dl, 23h }
          v137 = *(_QWORD *)(v252 - 8);
        }
        sub_7FF61F55F4AC(v137);
      }
      *(_QWORD *)&v253 = 0i64;
      *((_QWORD *)&v253 + 1) = 7i64;
      LOWORD(v252) = 0;
    }
    if ( *((_QWORD *)&v276 + 1) >= 8ui64 )
    {
      v140 = v275;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v276 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v275 - 8 - *(_QWORD *)(v275 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v140 = *(_QWORD *)(v275 - 8);
      }
      sub_7FF61F55F4AC(v140);
    }
    v250 = v304;
    v249 = v303;
    v141 = *((_QWORD *)&v304 + 1);
    _RCX = v303;
    v142 = &v249;
    if ( *((_QWORD *)&v304 + 1) >= 8ui64 )
      v142 = (__int128 *)v249;
    if ( (_QWORD)v304 )
    {
      v143 = 2 * v304;
      v144 = 0i64;
      do
      {
        *(_WORD *)((char *)v142 + v144) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v142 + v144));
        v144 += 2i64;
      }
      while ( v143 != v144 );
      _RCX = v249;
      v141 = *((_QWORD *)&v250 + 1);
      _DX = v250;
      v82 = v314;
      LOBYTE(v83) = v319;
      if ( !(_QWORD)v250 )
      {
        v75 = 0i64;
LABEL_134:
        if ( *((_QWORD *)&v250 + 1) <= 7ui64 )
          goto LABEL_141;
        goto LABEL_137;
      }
      _R8 = &v249;
      if ( *((_QWORD *)&v250 + 1) >= 8ui64 )
        _R8 = (__int128 *)v249;
      v145 = -1;
      v146 = 0i64;
      do
      {
        v147 = *((unsigned __int16 *)_R8 + v146);
        v148 = dword_7FF61F98AAC8[(unsigned __int8)(v147 ^ v145)] ^ (v145 >> 8) ^ 0xFEA1C0DE;
        v149 = dword_7FF61F98AAC8[(v147 >> 8) ^ (unsigned __int8)v148] ^ (v148 >> 8);
        v145 = v149 ^ 0xFEA1C0DE;
        ++v146;
      }
      while ( (_QWORD)v250 != v146 );
      if ( v149 == 656884054 )
      {
        v235 = v243;
        v234 = v242[2];
        v233 = v242[1];
        v232 = v242[0];
        v311 = v315;
        v312 = v316;
        v236 = v239;
        v237 = v240;
        v238 = v241;
        LODWORD(_R8) = *(_DWORD *)((char *)v309 + 3);
        *(_DWORD *)((char *)v310 + 3) = *(_DWORD *)((char *)v309 + 3);
        v310[0] = v309[0];
        v75 = 1i64;
        v281 = v308;
        v317 = (__int16)v80;
        *((_QWORD *)&v283 + 1) = v307;
        *(_QWORD *)&v283 = v302;
        _DX = v301;
        *((_QWORD *)&v282 + 1) = v301;
        *(_QWORD *)&v282 = _RSI;
        goto LABEL_134;
      }
      v75 = 0i64;
      if ( *((_QWORD *)&v250 + 1) < 8ui64 )
        goto LABEL_141;
    }
    else
    {
      v75 = 0i64;
      LOBYTE(v83) = v319;
      if ( *((_QWORD *)&v304 + 1) <= 7ui64 )
        goto LABEL_141;
    }
LABEL_137:
    if ( (unsigned __int64)(2 * v141 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_141:
    v103 = *((_QWORD *)&v289 + 1);
    if ( *((_QWORD *)&v289 + 1) < 8ui64 )
      goto LABEL_146;
LABEL_142:
    v153 = v288;
    if ( 2 * v103 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v288 - 8 - *(_QWORD *)(v288 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v153 = *(_QWORD *)(v288 - 8);
    }
    sub_7FF61F55F4AC(v153);
LABEL_146:
    if ( (_DWORD)v75 )
      break;
    if ( (v81 & 1) != 0 )
    {
      _RSI = v307;
      v301 = *(_QWORD *)(v307 - 16);
      v302 = *(_QWORD *)(v307 - 8);
      v156 = *(_QWORD *)v307;
      v243 = *(_OWORD *)(v307 + 56);
      v242[2] = *(_OWORD *)(v307 + 40);
      v242[1] = *(_OWORD *)(v307 + 24);
      v242[0] = *(_OWORD *)(v307 + 8);
      v80 = (unsigned __int8 *)*(unsigned __int16 *)(v307 + 72);
      v316 = *(_WORD *)(v307 + 78);
      v315 = *(_DWORD *)(v307 + 74);
      v308 = *(_QWORD *)(v307 + 80);
      v240 = *(_OWORD *)(v307 + 104);
      v241 = *(_OWORD *)(v307 + 120);
      v239 = *(_OWORD *)(v307 + 88);
      v307 = v156;
      goto LABEL_37;
    }
  }
  LOWORD(_RSI) = 0;
  __asm { rcr     dx, cl }
LABEL_153:
  if ( v231 )
    sub_7FF620286132(0i64);
  if ( (_BYTE)_RSI )
  {
    v198 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v198 + 8) = 32;
    *(_DWORD *)(v198 + 16) = 1780122670;
    *(_WORD *)(v198 + 20) = 280;
    *(_QWORD *)v198 = &unk_7FF61F98AEE0;
    LOBYTE(v214) = 32;
    v213 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v214) = 0;
    *(_QWORD *)&v215 = v198;
    LOBYTE(_AX) = sub_7FF61F24DD60(v242, &v213);
    v200 = (__int64 *)*((_QWORD *)&v242[1] + 1);
    v201 = *(_QWORD *)&v242[2];
    __asm { rcr     si, cl }
    *(_OWORD *)((char *)&v242[1] + 8) = 0i64;
    _AX = (char)_AX;
    __asm { rcr     ax, cl }
    v205 = *((_QWORD *)&v242[0] + 1);
    v206 = *(__int64 **)&v242[1];
    *(_OWORD *)((char *)v242 + 8) = 0i64;
    *(_QWORD *)&v242[0] = &unk_7FF61F98AA68;
    v213 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v215 )
      (**(void (__fastcall ***)(_QWORD, __int64))v215)(v215, 1i64);
    v271 = 0;
    *(_QWORD *)&v256 = v205;
    *((_QWORD *)&v256 + 1) = v206;
    *(_QWORD *)&v257 = v200;
    v255 = &unk_7FF61F98AF00;
    *((_QWORD *)&v257 + 1) = v201;
    v207 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v207 + 8) = 1;
    *(_DWORD *)(v207 + 16) = 1273154644;
    *(_WORD *)(v207 + 20) = 21;
    *(_QWORD *)v207 = &unk_7FF61F98AA70;
    *(_QWORD *)&v242[0] = v207;
    if ( v206 == v200 )
    {
      sub_7FF61F225570(&v256, v206, v242);
    }
    else
    {
      *(_QWORD *)&v242[0] = 0i64;
      *v206 = v207;
      *((_QWORD *)&v256 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v242[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v242[0])(*(_QWORD *)&v242[0], 1i64);
    v80 = (unsigned __int8 *)v257;
    _BH = BYTE1(v205);
    __asm { rcr     bh, 0B9h }
    v81 = *((_QWORD *)&v256 + 1);
    v75 = v256;
    goto LABEL_234;
  }
  v271 = 1;
  v255 = v248;
  v256 = v282;
  v257 = v283;
  v158 = v233;
  v159 = v234;
  v160 = v235;
  v258 = v232;
  __rdtsc();
  v259 = v158;
  v260 = v159;
  v261 = v160;
  v262 = v317;
  v263 = v311;
  v264 = v312;
  v265 = v281;
  v266 = v236;
  v267 = v237;
  v268 = v238;
  v269 = v81;
  *(_DWORD *)v270 = v310[0];
  *(_DWORD *)&v270[3] = *(_DWORD *)((char *)v310 + 3);
  sub_7FF61F871010(v210, &v255, 176i64);
  if ( v212 != 1
    || (v161 = v211) == 0
    || *(_WORD *)v211 != 23117
    || (v162 = *(int *)(v211 + 60), *(_DWORD *)(v211 + v162) != 17744)
    || (v163 = v162 + v211, v164 = *(unsigned __int16 *)(v163 + 24), v164 != 267) && v164 != 523 )
  {
    v167 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v167 + 8) = 1;
    *(_DWORD *)(v167 + 16) = 1780122670;
    *(_WORD *)(v167 + 20) = 49;
    *(_QWORD *)v167 = &unk_7FF61F98AA70;
    BYTE8(v239) = 32;
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    LOBYTE(v240) = 1;
    *((_QWORD *)&v240 + 1) = v167;
    sub_7FF61F24DD60(&v255, &v239);
    goto LABEL_166;
  }
  v165 = 16 * (unsigned int)((unsigned __int16)v164 != 267);
  v75 = *(unsigned int *)(v165 + v163 + 120);
  if ( !*(_DWORD *)(v165 + v163 + 120)
    || (v83 = (_QWORD *)*(unsigned int *)(v211 + v75 + 24), !*(_DWORD *)(v211 + v75 + 24)) )
  {
LABEL_207:
    v192 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v192 + 8) = 32;
    *(_DWORD *)(v192 + 16) = 1780122670;
    *(_WORD *)(v192 + 20) = 66;
    *(_QWORD *)v192 = &unk_7FF61F98AEE0;
    BYTE8(v239) = 32;
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    LOBYTE(v240) = 0;
    *((_QWORD *)&v240 + 1) = v192;
    sub_7FF61F24DD60(&v255, &v239);
LABEL_166:
    v168 = v256;
    v169 = v257;
    v257 = 0i64;
    v256 = 0i64;
    v214 = v168;
    v215 = v169;
    v213 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v216) = 0;
    v255 = &unk_7FF61F98AA68;
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v240 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v240 + 1))(*((_QWORD *)&v240 + 1), 1i64);
    goto LABEL_168;
  }
  v314 = v163 + v165 + 120;
  v166 = *(unsigned int *)(v211 + v75 + 32) + v211;
  v81 = 0i64;
  while ( 1 )
  {
    v80 = (unsigned __int8 *)*(unsigned int *)(v166 + 4 * v81);
    if ( *(_DWORD *)(v166 + 4 * v81) )
    {
      v80 += v161;
      v183 = sub_7FF61F871C40(v80);
      if ( v183 )
      {
        v187 = -1;
        if ( v183 != 1 )
        {
          v184 = v183 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v188 = *v80;
            v189 = v188 ^ (unsigned __int8)v187;
            _R8D = (unsigned __int8)(v188 - 11);
            __asm { rcr     r8w, 17h }
            v191 = dword_7FF61F98AAC8[v189] ^ (v187 >> 8) ^ 0xFEA1C0DE;
            v186 = v80[1] ^ (unsigned int)(unsigned __int8)v191;
            v185 = dword_7FF61F98AAC8[v186] ^ (v191 >> 8);
            v187 = v185 ^ 0xFEA1C0DE;
            v80 += 2;
            v184 -= 2i64;
          }
          while ( v184 );
        }
        if ( (v183 & 1) != 0 )
        {
          v184 = *v80 ^ (unsigned int)(unsigned __int8)v187;
          v185 = dword_7FF61F98AAC8[v184] ^ (v187 >> 8);
        }
        if ( v185 == 1567827382 )
          break;
      }
    }
    if ( (_QWORD *)++v81 == v83 )
      goto LABEL_207;
  }
  if ( (unsigned int)v83 <= (unsigned int)v81 )
  {
LABEL_211:
    v197 = 0i64;
    goto LABEL_215;
  }
  LOBYTE(v184) = v186 & v184;
  _DX = __ROL8__(v184, 169) ^ 0x1000;
  _RCX = *(unsigned int *)(v161 + v75 + 36) + v161;
  __asm { rcl     dx, cl }
  v196 = *(unsigned int *)(v161
                         + *(unsigned int *)(v161 + v75 + 28)
                         + 4i64 * *(unsigned __int16 *)(_RCX + 2i64 * (unsigned int)v81));
  if ( (unsigned int)v196 >= (unsigned int)v75 )
  {
    if ( (unsigned int)v196 >= (int)v75 + *(_DWORD *)(v314 + 4) )
      goto LABEL_214;
    v255 = (void *)v161;
    *(_QWORD *)&v256 = v314;
    BYTE8(v256) = 0;
    HIDWORD(v256) = v81;
    sub_7FF61F24E4F0(v210, &v213, &v255);
  }
  else
  {
    if ( !(_DWORD)v196 )
      goto LABEL_211;
LABEL_214:
    v197 = (void (__fastcall ***)(void *, __int64))(v196 + v161);
LABEL_215:
    v213 = v197;
    LOBYTE(v216) = 1;
  }
LABEL_168:
  v170 = v216;
  BYTE8(v242[2]) = v216;
  if ( (_BYTE)v216 )
  {
    v64 = (__int64)v213;
    if ( (v216 & 1) != 0 )
      goto LABEL_188;
LABEL_177:
    __asm { rcl     r14, 37h }
    _R14 = _R14 ^ (1i64 << (char)v83);
    *(_QWORD *)&v242[0] = &unk_7FF61F98AA68;
    __asm { rcr     r14, 9Ch }
    v176 = (_QWORD *)*((_QWORD *)&v242[0] + 1);
    if ( *((_QWORD *)&v242[0] + 1) )
    {
      v177 = *(_QWORD **)&v242[1];
      if ( *((_QWORD *)&v242[0] + 1) != *(_QWORD *)&v242[1] )
      {
        do
        {
          if ( *v176 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v176)(*v176, 1i64);
          ++v176;
        }
        while ( v176 != v177 );
        v176 = (_QWORD *)*((_QWORD *)&v242[0] + 1);
      }
      if ( *((_QWORD *)&v242[1] + 1) - (_QWORD)v176 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v176 - *(v176 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v176 = (_QWORD *)*(v176 - 1);
      }
      sub_7FF61F55F4AC(v176);
    }
  }
  else
  {
    v171 = (__int64 *)v215;
    v172 = (__int64 *)*((_QWORD *)&v214 + 1);
    *(_OWORD *)((char *)v242 + 8) = v214;
    *(_OWORD *)((char *)&v242[1] + 8) = v215;
    v64 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v242[0] = &unk_7FF61F98AF00;
    v173 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v173 + 8) = 1;
    *(_DWORD *)(v173 + 16) = 1273154644;
    *(_WORD *)(v173 + 20) = 22;
    *(_QWORD *)v173 = &unk_7FF61F98AA70;
    v213 = (void (__fastcall ***)(void *, __int64))v173;
    if ( v172 == v171 )
    {
      sub_7FF61F225570((char *)v242 + 8, v172, &v213);
    }
    else
    {
      v213 = 0i64;
      *v172 = v173;
      *(_QWORD *)&v242[1] += 8i64;
    }
    if ( v213 )
      (**v213)(v213, 1i64);
    v80 = (unsigned __int8 *)*((_QWORD *)&v242[1] + 1);
    *(_OWORD *)((char *)&v242[1] + 8) = 0i64;
    v75 = *((_QWORD *)&v242[0] + 1);
    v81 = *(_QWORD *)&v242[1];
    *(_OWORD *)((char *)v242 + 8) = 0i64;
    if ( (BYTE8(v242[2]) & 1) == 0 )
      goto LABEL_177;
  }
LABEL_188:
  if ( !v170 )
  {
LABEL_234:
    if ( v75 != v81 )
    {
      v209 = (_QWORD *)v75;
      do
      {
        if ( *v209 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v209)(*v209, 1i64);
        ++v209;
      }
      while ( v209 != (_QWORD *)v81 );
    }
    if ( (unsigned __int64)&v80[-v75] >= 0x1000 )
    {
      if ( (unsigned __int64)(v75 - 8 - *(_QWORD *)(v75 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v75 = *(_QWORD *)(v75 - 8);
    }
    sub_7FF61F55F4AC(v75);
    __debugbreak();
  }
  if ( v64 )
    qword_7FF61FA5BB70 = v64 ^ 0x57B13D1AE8C91977i64;
LABEL_191:
  v71 = v300;
  v70 = ((__int64 (__fastcall *)(_QWORD, __int64 *, __int64 *, _QWORD, int *))v64)(
          *(_QWORD *)(v279 + 8),
          &v278,
          &v277,
          a5,
          &v313);
LABEL_192:
  if ( v70 < 0 )
  {
    v178 = v70;
    *(_OWORD *)((char *)v242 + 8) = 0i64;
    *((_QWORD *)&v242[1] + 1) = 0i64;
    *(_QWORD *)&v242[0] = &loc_7FF61F98AAB0;
    v179 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v179 + 8) = 18;
    *(_DWORD *)(v179 + 16) = -346932373;
    *(_WORD *)(v179 + 20) = 139;
    *(_QWORD *)v179 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v179 + 24) = v178;
    *(_QWORD *)&v242[2] = v179;
    v213 = (void (__fastcall ***)(void *, __int64))v179;
    sub_7FF61F225570((char *)v242 + 8, 0i64, &v213);
    if ( v213 )
      (**v213)(v213, 1i64);
    v180 = *((_QWORD *)&v242[1] + 1);
    v181 = *(_OWORD *)((char *)v242 + 8);
    *(_QWORD *)v71 = &unk_7FF61F98AA68;
    *(_OWORD *)(v71 + 8) = v181;
    *(_QWORD *)(v71 + 24) = v180;
    *(_BYTE *)(v71 + 32) = 0;
  }
  else
  {
    *(_DWORD *)v71 = v313;
    *(_BYTE *)(v71 + 32) = 1;
  }
  return v71;
}
