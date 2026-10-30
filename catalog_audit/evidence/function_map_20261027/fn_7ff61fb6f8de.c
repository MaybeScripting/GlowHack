// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall __noreturn Exens_ScreenCapture_BypassDisplayAffinity_And_NtGdiBitBlt(__int64 a1)
{
  int v1; // esi
  _QWORD *v3; // rbx
  void (__fastcall **v4)(unsigned __int64, _QWORD); // rax
  char v5; // r14
  _QWORD *v6; // r15
  unsigned int v8; // eax
  char v9; // cl
  unsigned int v10; // esi
  char v11; // cf
  int v16; // ebx
  unsigned int v17; // esi
  _DWORD *v18; // rax
  unsigned int v19; // esi
  int v20; // edx
  char v21; // zf
  __int64 v23; // rcx
  unsigned int v24; // edi
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned __int16 v27; // r10
  char v28; // dl
  unsigned int v31; // r8d
  int v32; // eax
  unsigned __int64 v33; // rdx
  unsigned int v34; // ecx
  char v35; // r11^1
  unsigned int v37; // edx
  unsigned int v41; // eax
  __int64 v43; // rdi
  char v44; // cl
  char v46; // cl
  unsigned int v47; // edi
  __int64 v48; // rdx
  __int64 v52; // rax
  unsigned int v53; // r8d
  unsigned __int8 v54; // r10
  unsigned __int8 v55; // r11
  __int64 v56; // rdx
  char v58; // al
  int v60; // r9d
  unsigned int v61; // r8d
  int v62; // ecx
  int v63; // ecx
  int v64; // et1
  __int64 v67; // rax
  int v68; // r14d
  __int64 v70; // rt2
  int v71; // r15d
  char v72; // sp
  int v74; // r14d
  unsigned int *v76; // r15
  unsigned __int64 v78; // rbx
  unsigned __int64 v79; // rcx
  unsigned int v80; // edx
  PPEB_LDR_DATA Ldr; // rsi
  __int64 p_InMemoryOrderModuleList; // rdi
  struct _LIST_ENTRY *Flink; // rbx
  __int128 *v85; // r8
  __int64 v86; // r11
  __int64 v88; // rdx
  unsigned __int16 v90; // bx
  unsigned int v92; // edi
  __int64 v93; // rax
  char v95; // cl
  __int64 v96; // r14
  unsigned __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r8
  unsigned __int64 v101; // rax
  __int64 v103; // rdx
  __int128 *v104; // rsi
  __int64 v105; // rcx
  _WORD *v108; // rsi
  unsigned __int64 v109; // rax
  _QWORD *v110; // rdx
  __int64 i; // r9
  unsigned int v112; // r10d
  unsigned int v113; // r8d
  int v114; // r10d
  int v116; // ecx
  int v117; // esi
  unsigned __int64 v118; // rax
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // r8
  unsigned __int64 v122; // rax
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // r8
  __int128 *v126; // rsi
  __int64 v127; // rcx
  __int64 v129; // r8
  unsigned int v130; // r10d
  __int64 v131; // rcx
  __int128 *v134; // rsi
  __int64 v135; // rax
  bool v136; // cl
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // rcx
  unsigned __int64 v141; // rax
  __int64 v142; // rcx
  unsigned __int16 *v143; // rsi
  unsigned int v144; // r9d
  __int64 v145; // r10
  __int64 v148; // rsi
  char v149; // sp
  int v151; // edx
  __int64 v152; // rcx
  __int64 v155; // rcx
  __int64 v157; // rax
  char v158; // si
  __int64 v160; // rax
  __int64 v161; // rsi
  char v162; // sp^1
  __int16 v163; // cx
  __int128 v165; // xmm0
  __int128 v166; // xmm1
  __int128 v167; // xmm2
  __int128 v168; // xmm3
  __int64 v169; // rsi
  __int64 v170; // rax
  __int64 v171; // rax
  int v172; // ecx
  __int64 v173; // rcx
  __int64 v174; // rdi
  __int64 v175; // r14
  __int64 v176; // r15
  __int64 v177; // rax
  __int128 v178; // xmm0
  __int128 v179; // xmm1
  __int64 v181; // rdi
  __int64 v182; // rax
  _QWORD *v188; // rbx
  _QWORD *v189; // r14
  __int64 v191; // rax
  int v192; // r8d
  __int16 v193; // r9
  unsigned __int64 v195; // rdx
  unsigned int v197; // ecx
  __int64 v198; // rax
  __int64 v199; // rax
  void (__fastcall ***v200)(void *, __int64); // rsi
  __int64 v201; // rax
  __int64 v205; // rdi
  _QWORD *v206; // rsi
  _BYTE v207[32]; // [rsp+1590h] [rbp-8F8h] BYREF
  char v208; // [rsp+15B0h] [rbp-8D8h] BYREF
  __int64 v209; // [rsp+15D0h] [rbp-8B8h]
  char v210; // [rsp+1638h] [rbp-850h]
  _QWORD *v211; // [rsp+1640h] [rbp-848h] BYREF
  _QWORD *v212; // [rsp+1648h] [rbp-840h]
  _QWORD *v213; // [rsp+1660h] [rbp-828h]
  void (__fastcall ***v214)(void *, __int64); // [rsp+1668h] [rbp-820h] BYREF
  __int128 v215; // [rsp+1670h] [rbp-818h]
  __int128 v216; // [rsp+1680h] [rbp-808h]
  __int128 v217; // [rsp+1690h] [rbp-7F8h]
  __int128 v218; // [rsp+16A0h] [rbp-7E8h]
  __int128 v219; // [rsp+16B0h] [rbp-7D8h]
  __int128 v220; // [rsp+16C0h] [rbp-7C8h]
  unsigned __int16 v221; // [rsp+16D0h] [rbp-7B8h]
  int v222; // [rsp+16D2h] [rbp-7B6h]
  __int16 v223; // [rsp+16D6h] [rbp-7B2h]
  __int64 v224; // [rsp+16D8h] [rbp-7B0h]
  __int128 v225; // [rsp+16E0h] [rbp-7A8h]
  __int128 v226; // [rsp+16F0h] [rbp-798h]
  __int128 v227; // [rsp+1700h] [rbp-788h]
  unsigned __int8 v228; // [rsp+1710h] [rbp-778h]
  _BYTE v229[7]; // [rsp+1711h] [rbp-777h]
  __int64 v230; // [rsp+1720h] [rbp-768h]
  char v231; // [rsp+17C0h] [rbp-6C8h]
  int v232; // [rsp+17C8h] [rbp-6C0h]
  __int128 v233; // [rsp+17D0h] [rbp-6B8h] BYREF
  __int128 v234; // [rsp+17E0h] [rbp-6A8h]
  __int128 v235; // [rsp+17F0h] [rbp-698h]
  __int128 v236; // [rsp+1870h] [rbp-618h]
  __int128 v237; // [rsp+1880h] [rbp-608h]
  __int128 v238; // [rsp+1890h] [rbp-5F8h]
  _BYTE v239[48]; // [rsp+18B0h] [rbp-5D8h] BYREF
  __int128 v240; // [rsp+18E0h] [rbp-5A8h]
  char v241; // [rsp+1958h] [rbp-530h]
  __int64 v242; // [rsp+1968h] [rbp-520h]
  _BYTE v243[160]; // [rsp+1970h] [rbp-518h] BYREF
  int v244; // [rsp+1A10h] [rbp-478h] BYREF
  int v245[6]; // [rsp+1A18h] [rbp-470h]
  __int128 v246; // [rsp+1A30h] [rbp-458h] BYREF
  __int128 v247; // [rsp+1A40h] [rbp-448h]
  __int128 v248; // [rsp+1A50h] [rbp-438h]
  __int128 v249; // [rsp+1A60h] [rbp-428h]
  int v250; // [rsp+1AC8h] [rbp-3C0h]
  __int16 v251; // [rsp+1ACCh] [rbp-3BCh]
  __int64 v252; // [rsp+1AE0h] [rbp-3A8h] BYREF
  __int64 v253; // [rsp+1AE8h] [rbp-3A0h]
  __int64 v254; // [rsp+1AF0h] [rbp-398h]
  unsigned __int64 v255; // [rsp+1AF8h] [rbp-390h]
  char v256; // [rsp+1B00h] [rbp-388h]
  void *v257; // [rsp+1B10h] [rbp-378h] BYREF
  __int128 v258; // [rsp+1B18h] [rbp-370h] BYREF
  __int128 v259; // [rsp+1B28h] [rbp-360h]
  __int128 v260; // [rsp+1B38h] [rbp-350h]
  __int128 v261; // [rsp+1B48h] [rbp-340h]
  __int128 v262; // [rsp+1B58h] [rbp-330h]
  __int128 v263; // [rsp+1B68h] [rbp-320h]
  unsigned __int16 v264; // [rsp+1B78h] [rbp-310h]
  int v265; // [rsp+1B7Ah] [rbp-30Eh]
  __int16 v266; // [rsp+1B7Eh] [rbp-30Ah]
  __int64 v267; // [rsp+1B80h] [rbp-308h]
  __int128 v268; // [rsp+1B88h] [rbp-300h]
  __int128 v269; // [rsp+1B98h] [rbp-2F0h]
  __int128 v270; // [rsp+1BA8h] [rbp-2E0h]
  char v271; // [rsp+1BB8h] [rbp-2D0h]
  char v272[7]; // [rsp+1BB9h] [rbp-2CFh]
  char v273; // [rsp+1BC0h] [rbp-2C8h]
  __int64 v274; // [rsp+1BC8h] [rbp-2C0h]
  int v275[8]; // [rsp+1BD0h] [rbp-2B8h]
  __int128 v276; // [rsp+1BF0h] [rbp-298h] BYREF
  __int64 v277; // [rsp+1C00h] [rbp-288h]
  unsigned __int64 v278; // [rsp+1C08h] [rbp-280h]
  __int128 v279; // [rsp+1C20h] [rbp-268h] BYREF
  __int128 v280; // [rsp+1C30h] [rbp-258h]
  char v281; // [rsp+1C40h] [rbp-248h]
  __int64 v282; // [rsp+1C50h] [rbp-238h]
  __int64 v283; // [rsp+1C58h] [rbp-230h]
  int v284; // [rsp+1C60h] [rbp-228h]
  __int16 v285; // [rsp+1C64h] [rbp-224h]
  __int64 v286; // [rsp+1C68h] [rbp-220h]
  int v287; // [rsp+1C70h] [rbp-218h]
  void (__fastcall ***v288)(void *, __int64); // [rsp+1C78h] [rbp-210h]
  char v289; // [rsp+1C80h] [rbp-208h]
  __int64 v290; // [rsp+1C88h] [rbp-200h]
  __int128 v291; // [rsp+1C90h] [rbp-1F8h] BYREF
  __int128 v292; // [rsp+1CA0h] [rbp-1E8h]
  char v293; // [rsp+1CB0h] [rbp-1D8h]
  __int128 v294; // [rsp+1CC0h] [rbp-1C8h] BYREF
  __int128 v295; // [rsp+1CD0h] [rbp-1B8h]
  __int128 v296; // [rsp+1CE0h] [rbp-1A8h] BYREF
  __int64 v297; // [rsp+1CF0h] [rbp-198h]
  unsigned __int64 v298; // [rsp+1CF8h] [rbp-190h]
  char v299; // [rsp+1D00h] [rbp-188h]
  __int64 v300; // [rsp+1D08h] [rbp-180h]
  _QWORD v301[2]; // [rsp+1D10h] [rbp-178h] BYREF
  __int64 v302; // [rsp+1D20h] [rbp-168h]
  unsigned __int64 v303; // [rsp+1D28h] [rbp-160h]
  __int128 v304; // [rsp+1D30h] [rbp-158h] BYREF
  __int128 v305; // [rsp+1D40h] [rbp-148h]
  char v306; // [rsp+1D50h] [rbp-138h]
  __int64 v307; // [rsp+1D58h] [rbp-130h]
  void (__fastcall ***v308)(void *, __int64); // [rsp+1D60h] [rbp-128h]
  _QWORD *v309; // [rsp+1D68h] [rbp-120h]
  __int64 v310; // [rsp+1D70h] [rbp-118h]
  _QWORD *v311; // [rsp+1D78h] [rbp-110h]
  _QWORD *v312; // [rsp+1D80h] [rbp-108h]
  __int64 v313; // [rsp+1D88h] [rbp-100h]
  __int128 v314; // [rsp+1DA0h] [rbp-E8h] BYREF
  __int128 v315; // [rsp+1DB0h] [rbp-D8h]
  char v316; // [rsp+1DC0h] [rbp-C8h]
  char v317; // [rsp+1DD4h] [rbp-B4h]
  int v318; // [rsp+1DD8h] [rbp-B0h]
  __int64 v319; // [rsp+1DE0h] [rbp-A8h]
  __int64 v320; // [rsp+1DE8h] [rbp-A0h]
  __int64 v321; // [rsp+1DF0h] [rbp-98h]
  __int64 v322; // [rsp+1E00h] [rbp-88h]
  __int64 v323; // [rsp+1E08h] [rbp-80h]
  __int64 v324; // [rsp+1E18h] [rbp-70h]
  char v325; // [rsp+1E25h] [rbp-63h]
  unsigned __int16 v326; // [rsp+1E26h] [rbp-62h]
  __int64 v327; // [rsp+1E28h] [rbp-60h]

  v327 = -2i64;
  v320 = a1;
  Exens_WindowScan_NtUserGetWindowDisplayAffinity(&v211);
  v3 = v211;
  v312 = v212;
  v318 = (int)v212;
  while ( 1 )
  {
    if ( v3 == v312 )
      sub_7FF6202D66D2(76i64);
    v5 = BYTE4(g_SsnSlot_NtGdiBitBlt);
    if ( BYTE4(g_SsnSlot_NtGdiBitBlt) == 1 )
    {
      v6 = v3;
      _EDI = g_SsnSlot_NtGdiBitBlt;
      _R13 = (unsigned __int64)v239;
      v8 = -839670213 * *(_DWORD *)off_7FF61FA4CE70(0xBB7AB907655EB21Eui64, 0x5BD1FB1EC6977C75i64, v239);
      LOBYTE(v1) = (char)((unsigned __int8)v1 >> v9) >> 1;
      v10 = -v1;
      _BitScanReverse(&_R8, v10);
      LOBYTE(v10) = v8 + v11 + v10;
      _ECX = v8 / 0x1F;
      __asm { rcl     r8w, cl }
      _BL = v10 >> 12;
      __asm { rcr     bl, 13h }
      LOBYTE(_ECX) = v8 % 0x1F;
      v16 = 168549106 << _ECX;
      v17 = 0x505ED79u >> ~(_BYTE)_ECX;
      v18 = (_DWORD *)off_7FF61FA4CE60(0x69C4F4009F184AE0i64, 0xEFD137169CB7DE19ui64, v239);
      v19 = v16 | v17;
      v20 = _EDI ^ (v19 - 587376067);
      LOBYTE(_EDI) = v21;
      _ECX = -1969334759 * *v18;
      LOWORD(_EDI) = (__int16)_EDI >> _ECX;
      __asm { rcr     dil, cl }
      v23 = v20 + v19 - 1969334759 * *v18;
      v24 = v19 ^ 0x83EE0E79;
      v25 = (v19 ^ 0x83EE0E79) % 0xA - 7;
      if ( (v19 ^ 0x83EE0E79) % 0xA < 7 )
        v25 = (v19 ^ 0x83EE0E79) % 0xA + 3;
      v26 = (*((__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v25 + 101))(v23, v24, v239);
      v28 = v24 % 0x1F;
      _BX = v16
          - (((unsigned __int8)(__CFSHR__(v27, (138547333 * (unsigned __int64)v24) >> 32)
                              + (v27 >> ((138547333 * (unsigned __int64)v24) >> 32))
                              - 84) < (unsigned __int8)(__CFADD__(v24, -31 * (v24 / 0x1F)) + 4))
           + (unsigned __int16)&v208);
      _CL = v28 + 1;
      v31 = v26 >> (v28 + 1);
      __asm { rcl     bh, cl }
      v32 = v26 << ~v28;
      v33 = (138547333 * (unsigned __int64)v19) >> 32;
      v34 = (v19 - (unsigned int)v33) >> 1;
      HIBYTE(_BX) = __ROL1__(v35, v34);
      _ECX = ((unsigned int)v33 + v34) >> 4;
      __asm { rcr     bh, cl }
      v37 = (v31 | v32) ^ ((0x3DE9E65Au >> (v19 - 31 * _ECX)) | (2077478069 << ~(v19 - 31 * _ECX)));
      LOWORD(_ECX) = -13107;
      __asm
      {
        rcl     cx, cl
        rcl     cx, cl
      }
      _ECX = (-804188363 - v19) % 0xA;
      _R9 = 0;
      __asm { rcl     r9b, cl }
      v41 = _ECX - 7;
      if ( _ECX < 7 )
        v41 = _ECX + 3;
      v287 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v41 + 101))(
               v37,
               -804188363 - v19,
               v239)
           - (-804188363
            - v19);
      v1 = v287;
      v3 = v6;
      if ( v287 )
      {
LABEL_15:
        if ( !v5 || v1 != v287 )
        {
          v44 = -839670213 * *(_DWORD *)off_7FF61FA4CE70(0xBB7AB907655EB21Eui64, 0x5BD1FB1EC6977C75i64, v239) % 0x1Fu;
          _RAX = (unsigned int)(168549106 << v44);
          v46 = ~v44;
          BYTE9(_RAX) = ~BYTE9(_RAX);
          *((_QWORD *)&_RAX + 1) = (unsigned int)(DWORD2(_RAX) >> v46);
          BYTE8(_RAX) |= 0xAEu;
          __asm { rcl     rdx, 11h }
          v47 = _RAX | (0x505ED79u >> v46);
          v48 = -804188363 - v47;
          _RCX = (unsigned int)(v48 + v1);
          _R9 = 0;
          __asm { rcr     r9w, cl }
          v52 = (-804188363 - v47) % 0xA + 102;
          if ( (-804188363 - v47) % 0xA == 9 )
            v52 = 101i64;
          v53 = qword_7FF61FA4C638[v52](_RCX, v48, v239) ^ ((0x3DE9E65Au >> (v47 % 0x1F)) | (2077478069 << ~(v47 % 0x1F)));
          v56 = v47 ^ 0x83EE0E79;
          HIBYTE(_R9) = (unsigned __int16)(v47 ^ 0xE79) >> 8;
          LOBYTE(_R9) = (v47 ^ 0x79) - v54;
          if ( (unsigned __int8)(v47 ^ 0x79) > v54 )
            _R9 = v47 ^ 0xE79;
          v58 = (v47 ^ 0x83EE0E79) % 0x1F;
          __asm { rcl     r9w, 3Ah }
          v60 = v53 << (v58 + 1);
          v61 = v60 | (v53 >> ~v58);
          HIWORD(v62) = -13108;
          LOWORD(v60) = (char)(v47 ^ 0x79);
          LOWORD(v62) = v55;
          v64 = v62;
          v63 = v62 + v60;
          _R9D = v64 << v63;
          __asm { rcl     r9b, 4 }
          _ECX = v63 ^ (1 << v54);
          __asm { rcl     ecx, 2Fh }
          v67 = (unsigned int)v56 % 0xA + 102;
          if ( (unsigned int)v56 % 0xA == 9 )
            v67 = 101i64;
          v68 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v67](
                  v61,
                  v56,
                  &v214);
          _RAX = (int *)off_7FF61FA4CE60(0x69C4F4009F184AE0i64, 0xEFD137169CB7DE19ui64, v239);
          v70 = 1969334759i64 * *_RAX;
          LODWORD(_RAX) = 1969334759 * *_RAX;
          v71 = __PAIR64__(_RCX, (unsigned int)v239) >> 34;
          LOBYTE(v71) = !((HIDWORD(v70) != 0) | v21);
          _R15D = v71 | (1 << v72);
          v74 = (_DWORD)_RAX + v68 - v47;
          __asm { rcr     eax, cl }
          LOWORD(_R15D) = _R15D ^ 0x1890;
          LOBYTE(_R15D) = __ROL1__(_R15D, 179);
          __asm { rcr     r15d, cl }
          g_SsnSlot_NtGdiBitBlt = v74 ^ (v47 - 587376067) | 0x100000000i64;
        }
        v311 = v3;
        v76 = (unsigned int *)g_MT19937_StatePtr;
        if ( g_MT19937_StatePtr )
        {
          __asm { rcl     r13, 35h }
          v78 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
          _R13 = (unsigned int)(v78 - 1);
          if ( (_DWORD)v78 )
          {
            v79 = (unsigned int)v78
                * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
            if ( (unsigned int)_R13 >= (unsigned int)v79 )
            {
              v80 = -(int)v78 % (unsigned int)v78;
              if ( v80 > (unsigned int)v79 )
              {
                _R13 = v80;
                do
                  v79 = (unsigned int)v78 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32(v76);
                while ( (unsigned int)_R13 > (unsigned int)v79 );
              }
            }
            _RCX = HIDWORD(v79);
          }
          else
          {
            _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
          }
          v4 = (void (__fastcall **)(unsigned __int64, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
        }
        else
        {
          v4 = (void (__fastcall **)(unsigned __int64, _QWORD))g_SyscallGadgetPool_VecBegin;
        }
        (*v4)(_RCX, 0i64);
        v3 = v311;
        goto LABEL_4;
      }
    }
    else
    {
      v1 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, 2030587996);
      if ( v1 )
        goto LABEL_15;
    }
    if ( qword_7FF61FA5C678 )
    {
      v43 = qword_7FF61FA5C678 ^ 0x57B13D1AE8C91977i64;
      goto LABEL_188;
    }
    v311 = v3;
    Ldr = NtCurrentPeb()->Ldr;
    p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
    Flink = Ldr->InMemoryOrderModuleList.Flink;
    sub_7FF61F871010(&v246, &Flink[-1], 152i64);
    Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
    _R15 = &v233;
    sub_7FF61F871010(&v233, Ldr, 152i64);
    *(_QWORD *)&v239[8] = Flink;
    sub_7FF61F871010(&v239[16], &v246, 152i64);
    v241 = 1;
    v242 = p_InMemoryOrderModuleList;
    sub_7FF61F871010(v243, &v233, 152i64);
    v243[152] = 1;
    v244 = 0;
    ((void (__fastcall *)(_QWORD, int *, _QWORD))loc_7FF61F278A3D)(0i64, &v244, 0i64);
    sub_7FF61F871010(&v214, v239, 352i64);
    LOWORD(_ECX) = p_InMemoryOrderModuleList & 0xFF08;
    v232 = v244;
    v288 = v214;
    v313 = *((_QWORD *)&v215 + 1);
    v88 = v215;
    v319 = *((_QWORD *)&v216 + 1);
    v310 = v216;
    __asm { rcl     ecx, cl }
    v240 = v220;
    *(_OWORD *)&v239[32] = v219;
    *(_OWORD *)&v239[16] = v218;
    *(_OWORD *)v239 = v217;
    v90 = v221;
    v251 = v223;
    v250 = v222;
    _RAX = v224;
    v322 = v224;
    v233 = v225;
    v234 = v226;
    LOWORD(_RAX) = (unsigned __int16)&v233 << 7;
    __asm { rcr     rax, 0BEh }
    v235 = v227;
    v92 = v228;
    *(int *)((char *)v275 + 3) = *(_DWORD *)&v229[3];
    LOWORD(_ECX) = *(_WORD *)&v229[3] | (1 << ((unsigned __int8)Ldr & 0xF));
    BYTE1(_ECX) ^= 0x1Eu;
    v275[0] = *(_DWORD *)v229;
    v93 = v230;
    __asm { rcl     cx, 8Ah }
    _BitScanForward(&_R14D, v221);
    v95 = v231;
    LOBYTE(_R14D) = _R14D ^ 8;
    v282 = v230;
    v325 = v231;
    __asm { rcr     r14b, 14h }
LABEL_34:
    v324 = v88;
    v317 = v95 & (v88 != v93);
    v286 = v90;
    v96 = v90 >> 1;
    v283 = v90 & 0xFFFE;
    while ( 1 )
    {
      if ( (v92 & 1) != 0 )
      {
        if ( v324 == v282 )
          goto LABEL_140;
        v306 = 0;
        v316 = 0;
        if ( v90 < 2u )
        {
          v97 = 7i64;
          v98 = 0i64;
          v99 = 0i64;
          v100 = 0i64;
          goto LABEL_45;
        }
        v296 = 0i64;
        v297 = 0i64;
        v298 = 7i64;
        if ( v90 <= 0xFu )
        {
          v297 = v90 >> 1;
          v104 = &v296;
          _R8D = (int)v85 >> 6;
          __asm { rcr     r8b, 11h }
          sub_7FF61F8716B0(&v296, 0i64);
          *((_WORD *)&v296 + v96) = 0;
          if ( v298 >= 8 )
LABEL_43:
            v104 = (__int128 *)v296;
        }
        else
        {
          v104 = &v296;
          sub_7FF61F220190((unsigned int)&v296, v90 >> 1, (_DWORD)v85, v90 >> 1, 0);
          if ( v298 >= 8 )
            goto LABEL_43;
        }
        sub_7FF61F871010(v104, v322, v286);
        v100 = v296;
        __rdtsc();
        v99 = *((_QWORD *)&v296 + 1);
        v98 = v297;
        v97 = v298;
LABEL_45:
        v252 = v100;
        v253 = v99;
        v254 = v98;
        v255 = v97;
        v256 = 1;
        sub_7FF61F24DE70(&v314, &v252);
        if ( v256 == 1 && v255 >= 8 )
        {
          v105 = v252;
          if ( 2 * v255 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v252 - 8 - *(_QWORD *)(v252 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v105 = *(_QWORD *)(v252 - 8);
          }
          sub_7FF61F55F4AC(v105);
        }
        v103 = *((_QWORD *)&v314 + 1);
        v85 = (__int128 *)v314;
        v101 = *((_QWORD *)&v315 + 1);
        _RCX = v315;
        goto LABEL_52;
      }
      if ( !v317 )
      {
LABEL_140:
        v158 = 1;
        goto LABEL_142;
      }
      v101 = 7i64;
      _RCX = 0i64;
      v103 = 0i64;
      v85 = 0i64;
LABEL_52:
      *(_QWORD *)&v304 = v85;
      *((_QWORD *)&v304 + 1) = v103;
      _R13D = -(__int16)v86 | (1 << _RCX);
      LOBYTE(_R13D) = -(__int16)v86 | (1 << _RCX);
      *(_QWORD *)&v305 = _RCX;
      _R13D -= 946551490;
      __asm { rcl     r13d, cl }
      *((_QWORD *)&v305 + 1) = v101;
      v302 = _RCX;
      v303 = v101;
      v301[0] = v85;
      v301[1] = v103;
      _R13 = (unsigned __int64)v301;
      if ( v101 >= 8 )
        _R13 = v301[0];
      if ( _RCX )
      {
        _R15 = (__int128 *)(_R13 + 2 * _RCX);
        v108 = (_WORD *)_R13;
        do
        {
          *v108 = sub_7FF61F842EE4(*(unsigned __int16 *)_R13);
          _R13 += 2i64;
          ++v108;
        }
        while ( (__int128 *)_R13 != _R15 );
        if ( v302 )
        {
          v109 = v303;
          v110 = v301;
          if ( v303 >= 8 )
            v110 = (_QWORD *)v301[0];
          LODWORD(v85) = -1;
          for ( i = 0i64; i != v302; ++i )
          {
            v112 = *((unsigned __int16 *)v110 + i);
            v113 = dword_7FF61F992E40[(unsigned __int8)(v112 ^ (unsigned __int8)v85)] ^ ((unsigned int)v85 >> 8) ^ 0xFEA1C0DE;
            v86 = (v112 >> 8) ^ (unsigned __int8)v113;
            v114 = dword_7FF61F992E40[v86] ^ (v113 >> 8);
            LODWORD(v85) = v114 ^ 0xFEA1C0DE;
          }
          if ( v114 == -555604858 )
          {
            _DL = (char)v108;
            v249 = v240;
            __asm { rcl     dl, 14h }
            LOWORD(v109) = v303;
            v248 = *(_OWORD *)&v239[32];
            v247 = *(_OWORD *)&v239[16];
            v246 = *(_OWORD *)v239;
            v284 = v250;
            v285 = v251;
            v236 = v233;
            v237 = v234;
            v238 = v235;
            v116 = v275[0];
            *(int *)((char *)v245 + 3) = *(int *)((char *)v275 + 3);
            v245[0] = v275[0];
            v117 = 1;
            LOBYTE(v116) = 1;
            v318 = v116;
            v289 = v92;
            v323 = v324;
            v307 = v313;
            v300 = v310;
            v321 = v319;
            v308 = v288;
            v326 = v90;
            v290 = v322;
            if ( v303 < 8 )
              goto LABEL_126;
            goto LABEL_122;
          }
        }
      }
      v293 = 0;
      v306 = 0;
      if ( (v92 & 1) == 0 )
      {
        v122 = 7i64;
        v123 = 0i64;
        v124 = 0i64;
        v125 = 0i64;
        goto LABEL_80;
      }
      v316 = 0;
      if ( v90 < 2u )
      {
        v118 = 7i64;
        v119 = 0i64;
        v120 = 0i64;
        v121 = 0i64;
        goto LABEL_73;
      }
      v276 = 0i64;
      v277 = 0i64;
      v278 = 7i64;
      if ( v90 <= 0xFu )
      {
        v277 = v90 >> 1;
        v126 = &v276;
        sub_7FF61F8716B0(&v276, 0i64);
        *((_WORD *)&v276 + v96) = 0;
        if ( v278 < 8 )
          goto LABEL_72;
LABEL_71:
        v126 = (__int128 *)v276;
        goto LABEL_72;
      }
      v126 = &v276;
      sub_7FF61F220190((unsigned int)&v276, v90 >> 1, (_DWORD)v85, v90 >> 1, 0);
      if ( v278 >= 8 )
        goto LABEL_71;
LABEL_72:
      sub_7FF61F871010(v126, v322, v286);
      v120 = *((_QWORD *)&v276 + 1);
      v121 = v276;
      v119 = v277;
      v118 = v278;
LABEL_73:
      v252 = v121;
      v253 = v120;
      v254 = v119;
      v255 = v118;
      v256 = 1;
      sub_7FF61F24DE70(&v314, &v252);
      if ( v256 == 1 && v255 >= 8 )
      {
        v127 = v252;
        if ( 2 * v255 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v252 - 8 - *(_QWORD *)(v252 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v127 = *(_QWORD *)(v252 - 8);
        }
        sub_7FF61F55F4AC(v127);
      }
      v124 = *((_QWORD *)&v314 + 1);
      v125 = v314;
      v122 = *((_QWORD *)&v315 + 1);
      v123 = v315;
LABEL_80:
      *(_QWORD *)&v296 = v125;
      *((_QWORD *)&v296 + 1) = v124;
      v297 = v123;
      v298 = v122;
      v299 = 1;
      sub_7FF61F24DE70(&v304, &v296);
      if ( v299 == 1 && v298 >= 8 )
      {
        v131 = v296;
        if ( 2 * v298 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v296 - 8 - *(_QWORD *)(v296 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v131 = *(_QWORD *)(v296 - 8);
        }
        sub_7FF61F55F4AC(v131);
      }
      v315 = v305;
      _EAX = __PAIR64__(v130, v92) >> 40;
      v314 = v304;
      __asm { rcl     eax, cl }
      if ( !(_QWORD)v305 )
        goto LABEL_90;
      v134 = &v314;
      if ( *((_QWORD *)&v315 + 1) >= 8ui64 )
        v134 = (__int128 *)v314;
      _R15 = (__int128 *)((char *)v134 + 2 * v305);
      LOWORD(v129) = 46;
      v135 = sub_7FF61F579240(v134, _R15, v129);
      v136 = v135 != (_QWORD)_R15;
      v137 = v135 - (_QWORD)v134;
      if ( v137 != -2 && v136 )
      {
        sub_7FF61F24E070(&v294, &v314, 0i64, v137 >> 1);
        if ( *((_QWORD *)&v315 + 1) >= 8ui64 )
        {
          v155 = v314;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v315 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v314 - 8 - *(_QWORD *)(v314 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v155 = *(_QWORD *)(v314 - 8);
          }
          sub_7FF61F55F4AC(v155);
        }
      }
      else
      {
LABEL_90:
        v295 = v315;
        v294 = v314;
      }
      v279 = v294;
      v280 = v295;
      *(_QWORD *)&v295 = 0i64;
      *((_QWORD *)&v295 + 1) = 7i64;
      LOWORD(v294) = 0;
      v281 = 1;
      sub_7FF61F24DE70(&v291, &v279);
      if ( v281 == 1 )
      {
        if ( *((_QWORD *)&v280 + 1) >= 8ui64 )
        {
          v138 = v279;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v280 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v279 - 8 - *(_QWORD *)(v279 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v138 = *(_QWORD *)(v279 - 8);
          }
          sub_7FF61F55F4AC(v138);
        }
        *(_QWORD *)&v280 = 0i64;
        *((_QWORD *)&v280 + 1) = 7i64;
        LOWORD(v279) = 0;
      }
      if ( *((_QWORD *)&v295 + 1) >= 8ui64 )
      {
        v139 = v294;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v295 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v294 - 8 - *(_QWORD *)(v294 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v139 = *(_QWORD *)(v294 - 8);
        }
        sub_7FF61F55F4AC(v139);
      }
      v315 = v292;
      v314 = v291;
      __asm { rcr     r15w, 92h }
      v141 = *((_QWORD *)&v292 + 1);
      v142 = v291;
      _R15 = &v314;
      if ( *((_QWORD *)&v292 + 1) >= 8ui64 )
        _R15 = (__int128 *)v314;
      if ( !(_QWORD)v292 )
        goto LABEL_115;
      v143 = (unsigned __int16 *)(2 * v292);
      _R13 = 0i64;
      do
      {
        *(_WORD *)((char *)_R15 + _R13) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)_R15 + _R13));
        _R13 += 2i64;
      }
      while ( v143 != (unsigned __int16 *)_R13 );
      v142 = v314;
      v141 = *((_QWORD *)&v315 + 1);
      if ( (_QWORD)v315 )
      {
        v85 = &v314;
        if ( *((_QWORD *)&v315 + 1) >= 8ui64 )
          v85 = (__int128 *)v314;
        v144 = -1;
        v145 = 0i64;
        do
        {
          _R11D = *((unsigned __int16 *)v85 + v145);
          _R9D = dword_7FF61F992E40[(unsigned __int8)(_R11D ^ v144)] ^ (v144 >> 8) ^ 0xFEA1C0DE;
          v148 = (_R11D >> 8) ^ (unsigned __int8)_R9D;
          LOBYTE(_R11D) = v149;
          __asm { rcr     r11b, 89h }
          _R11D = _R9D >> 8;
          __asm { rcr     r9b, 8Dh }
          LODWORD(v86) = dword_7FF61F992E40[v148] ^ _R11D;
          v144 = v86 ^ 0xFEA1C0DE;
          ++v145;
        }
        while ( (_QWORD)v315 != v145 );
        if ( (_DWORD)v86 != -555604858 )
        {
          v117 = 0;
          if ( *((_QWORD *)&v315 + 1) < 8ui64 )
            goto LABEL_121;
          goto LABEL_117;
        }
        v249 = v240;
        v248 = *(_OWORD *)&v239[32];
        v247 = *(_OWORD *)&v239[16];
        v246 = *(_OWORD *)v239;
        v284 = v250;
        v285 = v251;
        v236 = v233;
        LOWORD(v141) = WORD4(v315);
        v237 = v234;
        v238 = v235;
        v151 = v275[0];
        LODWORD(v85) = *(int *)((char *)v275 + 3);
        *(int *)((char *)v245 + 3) = *(int *)((char *)v275 + 3);
        v245[0] = v275[0];
        LOBYTE(v151) = 1;
        v318 = v151;
        v117 = 1;
        v290 = v322;
        v326 = v90;
        v308 = v288;
        v321 = v319;
        v300 = v310;
        v307 = v313;
        v323 = v324;
        v289 = v92;
      }
      else
      {
LABEL_115:
        v117 = 0;
      }
      if ( v141 <= 7 )
        goto LABEL_121;
LABEL_117:
      if ( 2 * v141 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v142 - 8 - *(_QWORD *)(v142 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v142 = *(_QWORD *)(v142 - 8);
      }
      sub_7FF61F55F4AC(v142);
LABEL_121:
      v109 = v303;
      if ( v303 < 8 )
        goto LABEL_126;
LABEL_122:
      v152 = v301[0];
      if ( 2 * v109 + 2 >= 0x1000 )
      {
        _RCX = v301[0] - 8i64 - *(_QWORD *)(v301[0] - 8i64);
        if ( _RCX >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        __asm { rcr     cx, 13h }
        v152 = *(_QWORD *)(v301[0] - 8i64);
      }
      sub_7FF61F55F4AC(v152);
LABEL_126:
      if ( v117 )
        break;
      if ( (v92 & 1) != 0 )
      {
        v88 = v319;
        v313 = *(_QWORD *)(v319 - 16);
        v310 = *(_QWORD *)(v319 - 8);
        v157 = *(_QWORD *)v319;
        v240 = *(_OWORD *)(v319 + 56);
        *(_OWORD *)&v239[32] = *(_OWORD *)(v319 + 40);
        *(_OWORD *)&v239[16] = *(_OWORD *)(v319 + 24);
        *(_OWORD *)v239 = *(_OWORD *)(v319 + 8);
        v90 = *(_WORD *)(v319 + 72);
        v251 = *(_WORD *)(v319 + 78);
        v250 = *(_DWORD *)(v319 + 74);
        v322 = *(_QWORD *)(v319 + 80);
        v234 = *(_OWORD *)(v319 + 104);
        v235 = *(_OWORD *)(v319 + 120);
        v233 = *(_OWORD *)(v319 + 88);
        v319 = v157;
        v93 = v282;
        v95 = v325;
        goto LABEL_34;
      }
    }
    v158 = 0;
LABEL_142:
    _RBX = v307;
    if ( v232 )
      sub_7FF620357E4B(0i64);
    if ( v158 )
    {
      v160 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v160 + 8) = 32;
      *(_DWORD *)(v160 + 16) = 1780122670;
      *(_WORD *)(v160 + 20) = 280;
      *(_QWORD *)v160 = &unk_7FF61F98AEE0;
      LOBYTE(v215) = 32;
      v214 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
      BYTE8(v215) = 0;
      *(_QWORD *)&v216 = v160;
      sub_7FF61F24DD60(v239, &v214);
      v321 = *(_QWORD *)&v239[32];
      v161 = *(_QWORD *)&v239[24];
      LOBYTE(v163) = v162;
      _RBX = *(_QWORD *)&v239[16];
      v323 = *(_QWORD *)&v239[8];
      LOWORD(_RCX) = (__int16)(v163 << v162) >> 10;
      memset(&v239[8], 0, 32);
      LOBYTE(_RCX) = v11;
      __asm { rcr     rcx, 8Ch }
      *(_QWORD *)v239 = &unk_7FF61F98AA68;
      v214 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
      if ( (_QWORD)v216 )
        (**(void (__fastcall ***)(_QWORD, __int64))v216)(v216, 1i64);
      v273 = 0;
      v318 = 0;
LABEL_151:
      *(_QWORD *)&v258 = v323;
      *((_QWORD *)&v258 + 1) = _RBX;
      *(_QWORD *)&v259 = v161;
      v257 = &unk_7FF61F98AF00;
      *((_QWORD *)&v259 + 1) = v321;
      v321 = 0i64;
      v323 = 0i64;
      v307 = 0i64;
      v300 = 0i64;
      v308 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    }
    else
    {
      v273 = v318;
      if ( (v318 & 1) == 0 )
      {
        v161 = v300;
        goto LABEL_151;
      }
      v257 = v308;
      *(_QWORD *)&v258 = v323;
      *((_QWORD *)&v258 + 1) = v307;
      v161 = v300;
      *(_QWORD *)&v259 = v300;
      *((_QWORD *)&v259 + 1) = v321;
      v165 = v246;
      v166 = v247;
      __rdtsc();
      v167 = v248;
      v168 = v249;
      __rdtsc();
      v263 = v168;
      v262 = v167;
      v261 = v166;
      v260 = v165;
      v264 = v326;
      v266 = v285;
      v265 = v284;
      v267 = v290;
      v270 = v238;
      v269 = v237;
      v268 = v236;
      v271 = v289;
      *(_DWORD *)&v272[3] = *(int *)((char *)v245 + 3);
      *(_DWORD *)v272 = v245[0];
    }
    if ( (v318 & 1) == 0 )
    {
      v201 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v201 + 8) = 1;
      *(_DWORD *)(v201 + 16) = 1273154644;
      *(_WORD *)(v201 + 20) = 21;
      _RCX = &unk_7FF61F98AA70;
      *(_QWORD *)v201 = &unk_7FF61F98AA70;
      *(_QWORD *)v239 = v201;
      if ( _RBX == v161 )
      {
        sub_7FF61F225570(&v258, _RBX, v239);
      }
      else
      {
        *(_QWORD *)v239 = 0i64;
        __asm { rcl     cl, 94h }
        *(_QWORD *)_RBX = v201;
        *((_QWORD *)&v258 + 1) += 8i64;
      }
      if ( *(_QWORD *)v239 )
        (***(void (__fastcall ****)(_QWORD, __int64))v239)(*(_QWORD *)v239, 1i64);
      v274 = v259;
      v309 = (_QWORD *)v258;
      __asm { rcr     rax, 33h }
      v213 = (_QWORD *)*((_QWORD *)&v258 + 1);
LABEL_222:
      v205 = (__int64)v213;
      if ( v309 != v213 )
      {
        v206 = v309;
        do
        {
          if ( *v206 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v206)(*v206, 1i64);
          ++v206;
        }
        while ( v206 != (_QWORD *)v205 );
      }
      if ( (unsigned __int64)(v274 - (_QWORD)v309) >= 0x1000 )
      {
        if ( (unsigned __int64)v309 - *(v309 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v309 = (_QWORD *)*(v309 - 1);
      }
      v320 = sub_7FF61F55F4AC(v309);
      v324 = sub_7FF61F55F4AC(v320);
      sub_7FF61F55F4AC(v324);
      __debugbreak();
    }
    sub_7FF61F871010(v207, &v257, 176i64);
    if ( v210 != 1
      || (v169 = v209) == 0
      || *(_WORD *)v209 != 23117
      || (v170 = *(int *)(v209 + 60), *(_DWORD *)(v209 + v170) != 17744)
      || (v171 = v170 + v209, v172 = *(unsigned __int16 *)(v171 + 24), v172 != 267) && v172 != 523 )
    {
      v177 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v177 + 8) = 1;
      *(_DWORD *)(v177 + 16) = 1780122670;
      *(_WORD *)(v177 + 20) = 49;
      *(_QWORD *)v177 = &unk_7FF61F98AA70;
      BYTE8(v246) = 32;
      *(_QWORD *)&v246 = &unk_7FF61F98AEF0;
      LOBYTE(v247) = 1;
      *((_QWORD *)&v247 + 1) = v177;
      sub_7FF61F24DD60(&v257, &v246);
      goto LABEL_163;
    }
    v173 = 16 * (unsigned int)((unsigned __int16)v172 != 267);
    v174 = *(unsigned int *)(v173 + v171 + 120);
    if ( !*(_DWORD *)(v173 + v171 + 120) || (_R13 = *(unsigned int *)(v209 + v174 + 24), !*(_DWORD *)(v209 + v174 + 24)) )
    {
LABEL_198:
      v198 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v198 + 8) = 32;
      *(_DWORD *)(v198 + 16) = 1780122670;
      *(_WORD *)(v198 + 20) = 66;
      *(_QWORD *)v198 = &unk_7FF61F98AEE0;
      BYTE8(v246) = 32;
      *(_QWORD *)&v246 = &unk_7FF61F98AEF0;
      LOBYTE(v247) = 0;
      *((_QWORD *)&v247 + 1) = v198;
      sub_7FF61F24DD60(&v257, &v246);
LABEL_163:
      v178 = v258;
      v179 = v259;
      v259 = 0i64;
      v258 = 0i64;
      v215 = v178;
      v216 = v179;
      v214 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
      LOBYTE(v217) = 0;
      v257 = &unk_7FF61F98AA68;
      LOBYTE(_RCX) = BYTE8(v247);
      *(_QWORD *)&v246 = &unk_7FF61F98AEF0;
      if ( *((_QWORD *)&v247 + 1) )
        (***((void (__fastcall ****)(_QWORD, __int64))&v247 + 1))(*((_QWORD *)&v247 + 1), 1i64);
      goto LABEL_165;
    }
    v324 = v173 + v171 + 120;
    v175 = v209 + *(unsigned int *)(v209 + v174 + 32);
    v176 = 0i64;
    while ( 1 )
    {
      _RBX = *(unsigned int *)(v175 + 4 * v176);
      if ( *(_DWORD *)(v175 + 4 * v176) )
      {
        _RBX += v169;
        v191 = sub_7FF61F871C40(_RBX);
        if ( v191 )
        {
          LODWORD(_RCX) = -1;
          if ( v191 != 1 )
          {
            _R9 = v191 + (v191 == 0) + v193 + 1;
            v195 = v191 & 0xFFFFFFFFFFFFFFFEui64;
            __asm { rcr     r9w, cl }
            do
            {
              v197 = dword_7FF61F992E40[*(unsigned __int8 *)_RBX ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
              v192 = dword_7FF61F992E40[*(unsigned __int8 *)(_RBX + 1) ^ (unsigned __int8)v197] ^ (v197 >> 8);
              LODWORD(_RCX) = v192 ^ 0xFEA1C0DE;
              _RBX += 2i64;
              v195 -= 2i64;
            }
            while ( v195 );
          }
          if ( (v191 & 1) != 0 )
          {
            LODWORD(_RCX) = dword_7FF61F992E40[*(unsigned __int8 *)_RBX ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
            v192 = _RCX;
          }
          if ( v192 == 1902280064 )
            break;
        }
      }
      if ( ++v176 == _R13 )
        goto LABEL_198;
    }
    if ( (unsigned int)_R13 <= (unsigned int)v176 )
    {
LABEL_202:
      v200 = 0i64;
      goto LABEL_206;
    }
    _RCX = *(unsigned __int16 *)(v169 + *(unsigned int *)(v169 + v174 + 36) + 2i64 * (unsigned int)v176);
    v199 = *(unsigned int *)(v169 + *(unsigned int *)(v169 + v174 + 28) + 4 * _RCX);
    if ( (unsigned int)v199 >= (unsigned int)v174 )
    {
      LODWORD(_RCX) = v174 + *(_DWORD *)(v324 + 4);
      if ( (unsigned int)v199 >= (unsigned int)_RCX )
        goto LABEL_205;
      v257 = (void *)v169;
      *(_QWORD *)&v258 = v324;
      BYTE8(v258) = 0;
      HIDWORD(v258) = v176;
      sub_7FF61F24E4F0(v207, &v214, &v257);
    }
    else
    {
      if ( !(_DWORD)v199 )
        goto LABEL_202;
LABEL_205:
      v200 = (void (__fastcall ***)(void *, __int64))(v199 + v169);
LABEL_206:
      v214 = v200;
      LOBYTE(v217) = 1;
    }
LABEL_165:
    v1 = (unsigned __int8)v217;
    v239[40] = v217;
    if ( (_BYTE)v217 )
    {
      v43 = (__int64)v214;
      if ( (v217 & 1) != 0 )
        goto LABEL_185;
LABEL_174:
      *(_QWORD *)v239 = &unk_7FF61F98AA68;
      __asm { rcl     bh, cl }
      v188 = *(_QWORD **)&v239[8];
      if ( *(_QWORD *)&v239[8] )
      {
        v189 = *(_QWORD **)&v239[16];
        if ( *(_QWORD *)&v239[8] != *(_QWORD *)&v239[16] )
        {
          do
          {
            if ( *v188 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v188)(*v188, 1i64);
            ++v188;
          }
          while ( v188 != v189 );
          v188 = *(_QWORD **)&v239[8];
        }
        if ( *(_QWORD *)&v239[24] - (_QWORD)v188 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v188 - *(v188 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v188 = (_QWORD *)*(v188 - 1);
        }
        sub_7FF61F55F4AC(v188);
      }
    }
    else
    {
      v181 = v216;
      _RBX = *((_QWORD *)&v215 + 1);
      *(_OWORD *)&v239[8] = v215;
      *(_OWORD *)&v239[24] = v216;
      *(_QWORD *)v239 = &unk_7FF61F98AF00;
      v182 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v182 + 8) = 1;
      *(_DWORD *)(v182 + 16) = 1273154644;
      *(_WORD *)(v182 + 20) = 22;
      *(_QWORD *)v182 = &unk_7FF61F98AA70;
      v214 = (void (__fastcall ***)(void *, __int64))v182;
      if ( _RBX == v181 )
      {
        sub_7FF61F225570(&v239[8], _RBX, &v214);
      }
      else
      {
        v214 = 0i64;
        *(_QWORD *)_RBX = v182;
        *(_QWORD *)&v239[16] += 8i64;
      }
      LOBYTE(_RCX) = (_BYTE)v214;
      if ( v214 )
        (**v214)(v214, 1i64);
      v274 = *(_QWORD *)&v239[24];
      _AL = v239[24] - 1;
      __asm { rcr     al, cl }
      v213 = *(_QWORD **)&v239[16];
      v309 = *(_QWORD **)&v239[8];
      memset(&v239[8], 0, 32);
      _AH = __ROL1__((unsigned __int16)((_WORD)v213 << _RCX) >> 8, _RCX);
      __asm { rcl     ah, cl }
      v43 = (__int64)&unk_7FF61F98AF00;
      if ( (v239[40] & 1) == 0 )
        goto LABEL_174;
    }
LABEL_185:
    if ( !(_BYTE)v1 )
      goto LABEL_222;
    v3 = v311;
    if ( v43 )
    {
      __asm { rcl     cl, cl }
      qword_7FF61FA5C678 = v43 ^ 0x57B13D1AE8C91977i64;
    }
LABEL_188:
    ((void (__fastcall *)(_QWORD, _QWORD))v43)(*v3, 0i64);
LABEL_4:
    ++v3;
  }
}
