// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Win32u_NtUserQueryWindow_1(__int64 a1)
{
  unsigned int v1; // edi
  char v2; // r10
  unsigned __int64 v3; // r12
  char v5; // r15
  char v8; // bl
  unsigned int v9; // esi
  __int64 v10; // rax
  __int16 v11; // r8
  unsigned int v12; // et0
  unsigned __int64 v13; // rdx
  unsigned int v18; // edi
  _DWORD *v19; // rax
  unsigned int v20; // r14d
  __int64 v24; // r9
  __int64 v25; // r9
  unsigned int v27; // eax
  int v29; // esi
  _DWORD *v30; // rax
  unsigned int v31; // r9d
  __int16 v32; // r10
  __int64 v33; // r8
  __int64 v36; // r8
  unsigned __int8 v38; // sp
  int v40; // esi
  __int64 v41; // r14
  unsigned int v42; // eax
  unsigned __int16 v46; // r8
  unsigned int v49; // ebx
  int v50; // edi
  int v51; // r14d
  _DWORD *v52; // rax
  unsigned int v53; // edi
  int v54; // r11d
  int v55; // edx
  __int64 v56; // rt0
  int v57; // r9d
  char v59; // sp
  int v62; // r8d
  char v63; // sp^1
  unsigned int v67; // r10d
  __int64 v68; // rdx
  unsigned int v69; // r10d
  unsigned int v70; // ecx
  __int64 v71; // r9
  unsigned int *v72; // rbx
  unsigned __int64 v73; // r14
  unsigned int (__fastcall **v74)(__int64, _QWORD); // rax
  __int64 v75; // r15
  unsigned __int64 v76; // rcx
  unsigned int v77; // r14d
  char v78; // sp
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  __int64 v83; // rdi
  __int128 *v84; // r8
  __int64 v85; // rbx
  int v86; // r14d
  __int64 v89; // rsi
  unsigned __int64 v90; // r12
  unsigned __int64 v91; // rax
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // r8
  unsigned __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // r8
  __int128 *v99; // rdi
  __int64 v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // r12
  __int128 *v104; // r14
  __int128 *v105; // rdi
  unsigned __int64 v108; // rax
  __int128 *v109; // rdx
  __int64 v110; // r9
  unsigned int v112; // r10d
  int v115; // r10d
  __int16 v118; // di
  int v119; // ecx
  unsigned __int8 v120; // cf
  unsigned __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // r8
  unsigned __int64 v125; // rax
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // r8
  __int128 *v129; // r14
  __int64 v130; // rcx
  __int64 v131; // r8
  __int64 v132; // rcx
  __int128 *v133; // rdi
  char *v134; // r14
  __int64 v135; // rax
  bool v136; // cl
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v140; // rcx
  __int64 v142; // rax
  __int64 v143; // rcx
  __int128 *v144; // r14
  __int64 v145; // rdi
  __int64 v146; // rsi
  unsigned int v147; // r9d
  __int64 v148; // r10
  unsigned int v149; // r11d
  unsigned int v150; // r9d
  int v151; // r11d
  bool v152; // cc
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // r12
  __int64 v158; // rsi
  __int64 v159; // rax
  char v160; // bl
  __int64 v162; // rax
  __int64 v163; // rax
  int v164; // ecx
  __int64 v166; // rbx
  _QWORD *v167; // r13
  __int64 v168; // rax
  __int64 v171; // r14
  __int64 v172; // rax
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  char v178; // r15
  __int64 *v179; // rdi
  __int64 *v180; // rsi
  __int64 v181; // rax
  void (__fastcall ****v182)(_QWORD, __int64); // rbx
  __int64 v187; // rax
  int v188; // r8d
  unsigned __int64 v189; // rdx
  unsigned int v190; // ecx
  __int64 v191; // rax
  __int64 v192; // rax
  __int64 v193; // rax
  __int64 v195; // rbx
  __int64 v196; // r14
  __int64 *v197; // rsi
  __int64 v198; // rax
  _QWORD *v203; // rbx
  _BYTE v204[64]; // [rsp-80h] [rbp-8B8h] BYREF
  __int64 v205; // [rsp-40h] [rbp-878h]
  char v206; // [rsp+28h] [rbp-810h]
  void (__fastcall ***v207)(void *, __int64); // [rsp+30h] [rbp-808h] BYREF
  __int128 v208; // [rsp+38h] [rbp-800h]
  __int128 v209; // [rsp+48h] [rbp-7F0h]
  __int128 v210; // [rsp+58h] [rbp-7E0h]
  __int128 v211; // [rsp+68h] [rbp-7D0h]
  __int128 v212; // [rsp+78h] [rbp-7C0h]
  __int128 v213; // [rsp+88h] [rbp-7B0h]
  unsigned __int16 v214; // [rsp+98h] [rbp-7A0h]
  int v215; // [rsp+9Ah] [rbp-79Eh]
  __int16 v216; // [rsp+9Eh] [rbp-79Ah]
  __int64 v217; // [rsp+A0h] [rbp-798h]
  __int128 v218; // [rsp+A8h] [rbp-790h]
  __int128 v219; // [rsp+B8h] [rbp-780h]
  __int128 v220; // [rsp+C8h] [rbp-770h]
  char v221; // [rsp+D8h] [rbp-760h]
  _DWORD v222[3]; // [rsp+D9h] [rbp-75Fh]
  __int64 v223; // [rsp+E8h] [rbp-750h]
  unsigned __int8 v224; // [rsp+188h] [rbp-6B0h]
  int v225; // [rsp+190h] [rbp-6A8h]
  _OWORD v226[3]; // [rsp+198h] [rbp-6A0h] BYREF
  __int128 v227; // [rsp+1C8h] [rbp-670h]
  char v228; // [rsp+240h] [rbp-5F8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+250h] [rbp-5E8h]
  _BYTE v230[160]; // [rsp+258h] [rbp-5E0h] BYREF
  int v231[4]; // [rsp+2F8h] [rbp-540h] BYREF
  __int128 v232; // [rsp+308h] [rbp-530h]
  __int128 v233; // [rsp+318h] [rbp-520h]
  __int128 v234; // [rsp+328h] [rbp-510h]
  __int128 v235; // [rsp+338h] [rbp-500h]
  __int128 v236; // [rsp+348h] [rbp-4F0h]
  __int128 v237; // [rsp+358h] [rbp-4E0h]
  __int128 v238; // [rsp+368h] [rbp-4D0h]
  __int128 v239; // [rsp+378h] [rbp-4C0h] BYREF
  __int128 v240; // [rsp+388h] [rbp-4B0h]
  __int128 v241; // [rsp+398h] [rbp-4A0h]
  __int64 v242; // [rsp+418h] [rbp-420h]
  void (__fastcall ***v243)(void *, __int64); // [rsp+420h] [rbp-418h]
  __int128 v244; // [rsp+428h] [rbp-410h] BYREF
  __int128 v245; // [rsp+438h] [rbp-400h]
  char v246; // [rsp+448h] [rbp-3F0h]
  __int128 v247; // [rsp+4C8h] [rbp-370h] BYREF
  __int128 v248; // [rsp+4D8h] [rbp-360h]
  char v249; // [rsp+4E8h] [rbp-350h]
  void *v250; // [rsp+4F8h] [rbp-340h] BYREF
  __int128 v251; // [rsp+500h] [rbp-338h] BYREF
  __int128 v252; // [rsp+510h] [rbp-328h]
  __int128 v253; // [rsp+520h] [rbp-318h]
  __int128 v254; // [rsp+530h] [rbp-308h]
  __int128 v255; // [rsp+540h] [rbp-2F8h]
  __int128 v256; // [rsp+550h] [rbp-2E8h]
  __int16 v257; // [rsp+560h] [rbp-2D8h]
  int v258; // [rsp+562h] [rbp-2D6h]
  __int16 v259; // [rsp+566h] [rbp-2D2h]
  __int64 v260; // [rsp+568h] [rbp-2D0h]
  __int128 v261; // [rsp+570h] [rbp-2C8h]
  __int128 v262; // [rsp+580h] [rbp-2B8h]
  __int128 v263; // [rsp+590h] [rbp-2A8h]
  char v264; // [rsp+5A0h] [rbp-298h]
  char v265[7]; // [rsp+5A1h] [rbp-297h]
  char v266; // [rsp+5A8h] [rbp-290h]
  __int128 v267; // [rsp+5B0h] [rbp-288h] BYREF
  __int128 v268; // [rsp+5C0h] [rbp-278h]
  char v269; // [rsp+5D0h] [rbp-268h]
  __int128 v270; // [rsp+5D8h] [rbp-260h] BYREF
  __int128 v271; // [rsp+5E8h] [rbp-250h]
  __int64 v272; // [rsp+600h] [rbp-238h]
  __int64 v273; // [rsp+608h] [rbp-230h]
  __int128 v274; // [rsp+610h] [rbp-228h]
  __int128 v275; // [rsp+620h] [rbp-218h]
  __int64 v276; // [rsp+630h] [rbp-208h]
  __int128 v277; // [rsp+638h] [rbp-200h] BYREF
  __int128 v278; // [rsp+648h] [rbp-1F0h]
  __int128 v279; // [rsp+658h] [rbp-1E0h] BYREF
  __int64 v280; // [rsp+668h] [rbp-1D0h]
  unsigned __int64 v281; // [rsp+670h] [rbp-1C8h]
  __int64 v282; // [rsp+678h] [rbp-1C0h] BYREF
  __int64 v283; // [rsp+680h] [rbp-1B8h]
  __int64 v284; // [rsp+688h] [rbp-1B0h]
  unsigned __int64 v285; // [rsp+690h] [rbp-1A8h]
  char v286; // [rsp+698h] [rbp-1A0h]
  __int64 v287; // [rsp+6A0h] [rbp-198h] BYREF
  __int64 v288; // [rsp+6A8h] [rbp-190h]
  __int64 v289; // [rsp+6B0h] [rbp-188h]
  unsigned __int64 v290; // [rsp+6B8h] [rbp-180h]
  char v291; // [rsp+6C0h] [rbp-178h]
  __int64 v292; // [rsp+6C8h] [rbp-170h]
  __int64 v293; // [rsp+6D0h] [rbp-168h]
  __int128 v294; // [rsp+6D8h] [rbp-160h] BYREF
  __int128 v295; // [rsp+6E8h] [rbp-150h]
  char v296; // [rsp+6F8h] [rbp-140h]
  __int64 v297; // [rsp+700h] [rbp-138h]
  __int64 v298; // [rsp+708h] [rbp-130h]
  __int64 v299; // [rsp+710h] [rbp-128h]
  _DWORD v300[2]; // [rsp+718h] [rbp-120h]
  _DWORD v301[2]; // [rsp+720h] [rbp-118h]
  __int64 v302; // [rsp+728h] [rbp-110h]
  __int64 v303; // [rsp+730h] [rbp-108h]
  int v304; // [rsp+73Ch] [rbp-FCh]
  __int16 v305; // [rsp+740h] [rbp-F8h]
  int v306; // [rsp+744h] [rbp-F4h]
  __int16 v307; // [rsp+748h] [rbp-F0h]
  __int16 v308; // [rsp+74Ch] [rbp-ECh]
  char v309; // [rsp+74Eh] [rbp-EAh]
  unsigned __int8 v310; // [rsp+74Fh] [rbp-E9h]
  __int64 v311; // [rsp+750h] [rbp-E8h]
  unsigned __int64 v312; // [rsp+788h] [rbp-B0h]

  v312 = v3;
  _R13 = v3 & (v5 - v2);
  __asm { rcr     r13b, 17h }
  v311 = -2i64;
  v8 = BYTE4(g_SSN_NtUserQueryWindow);
  if ( BYTE4(g_SSN_NtUserQueryWindow) == 1 )
  {
    v9 = g_SSN_NtUserQueryWindow;
    v10 = (unsigned int)(1192635737 * *(_DWORD *)off_7FF61FA4CE88(0xBCDA14BDA6E5E57Cui64, 0x2ED11F0A2D138ADFi64, v226));
    LOWORD(v12) = v11;
    HIWORD(v12) = _R14;
    v13 = (unsigned __int64)(138547333 * v10) >> 32;
    _CL = v10 - v13;
    __asm { rcr     r14, cl }
    _ECX = (unsigned int)v10 / 0x1F;
    LOWORD(_R14) = ((unsigned __int16)(_R14 + 1) | (unsigned __int16)(1 << (__ROL2__(v12 >> 5, v10 - v13) & 0xF))) << 13;
    __asm { rcr     r14, cl }
    LOBYTE(_ECX) = (unsigned int)v10 % 0x1F;
    v18 = 0x2BCAAF51u >> _ECX;
    LODWORD(_R14) = 1469406883 << ~(_BYTE)_ECX;
    v19 = (_DWORD *)off_7FF61FA4CEA8(0x6C83E9AA6304C011i64, 0x57AF370EC8C09EADi64, v226);
    v20 = v18 | _R14;
    __asm { rcl     dl, cl }
    v1 = -649701533 * *v19 - v20;
    HIBYTE(_CX) &= 0xB2u;
    v25 = __ROR8__(v24, 163);
    LOWORD(v25) = 0;
    __asm { rcr     cx, 0B9h }
    _R9 = __ROR4__(v25, v1 % 0xA);
    v27 = v1 % 0xA - 7;
    if ( v1 % 0xA < 7 )
      v27 = v1 % 0xA + 3;
    __asm { rcl     r9b, 1 }
    v29 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v27 + 101))(v9, v1, v226);
    v30 = (_DWORD *)off_7FF61FA4CEA8(0x2343E6FD78C18673i64, 0x69B1373ECF8F5EA5i64, v226);
    v31 = v20;
    v32 = v5;
    LOBYTE(v31) = v20 ^ 0x3A;
    LOBYTE(v32) = v5
                - (__CFSHR__(
                     ((138547333 * (unsigned __int64)v20) >> 32)
                   + ((unsigned int)(v20 - ((138547333 * (unsigned __int64)v20) >> 32)) >> 1),
                     4)
                 - 88);
    _BitScanForward((unsigned int *)&v33, v31);
    _ECX = 32 * (v20 / 0x1F);
    _R10 = v32 | (1 << (a1 & 0xF));
    v36 = v33 << _ECX;
    LOBYTE(_ECX) = v29 + _bittest64(&v36, v3) + _ECX;
    __asm { rcr     r10b, cl }
    LODWORD(v36) = v20 % 0x1F;
    LOBYTE(v36) = (v20 % 0x1F) ^ 0x1F;
    _R10 = (0x506A5292u >> (v20 % 0x1F)) | (-1596676827 << v36);
    LOWORD(_ECX) = v38;
    __asm { rcr     ch, cl }
    _RCX = (unsigned int)v36;
    v40 = (v20 ^ ((v1 ^ v29) - _R10) ^ 0xBC5A1B49)
        - (((unsigned int)(-1462864437 * *v30) >> (v20 % 0x1F + 1)) | ((-1462864437 * *v30) << v36));
    if ( !v40 )
      goto LABEL_5;
LABEL_8:
    if ( !v8 )
    {
      v42 = 1192635737 * *(_DWORD *)off_7FF61FA4CE88(0xBCDA14BDA6E5E57Cui64, 0x2ED11F0A2D138ADFi64, v226);
      __asm { rcl     r8w, cl }
      v46 = _R8 & ~(1 << (v40 & 0xF));
      LOBYTE(v46) = -(__int64)(v1 - 480939661) - ((v1 != 480939661i64) + 18);
      _CL = v42 % 0x1F;
      _R8 = _byteswap_ushort(v46) ^ (1 << (a1 & 0xF));
      v49 = 0x2BCAAF51u >> _CL;
      __asm { rcl     r8b, cl }
      v50 = 1469406883 << ~_CL;
      v51 = *(_DWORD *)off_7FF61FA4CEA8(0x2343E6FD78C18673i64, 0x69B1373ECF8F5EA5i64, v226);
      v52 = (_DWORD *)off_7FF61FA4CEA8(0x6C83E9AA6304C011i64, 0x57AF370EC8C09EADi64, v226);
      v53 = v49 | v50;
      LOWORD(v54) = (unsigned __int8)v53;
      HIDWORD(v56) = v54;
      LODWORD(v56) = v55 & 0xF7FFFFFF;
      HIWORD(v54) = (unsigned __int64)(v56 << 41) >> 48;
      LOWORD(v54) = (unsigned __int8)a1;
      _R9D = v54 | (v57 >> 18);
      LOBYTE(_R9D) = v59;
      LOWORD(_R9D) = _R9D | (1 << (a1 & 0xF));
      __asm { rcl     r9d, 9Bh }
      _EDX = v53 % 0x1F;
      _R11 = v53 % 0x1F;
      LODWORD(_R11) = _R11 | (1 << (-53 * v51));
      LOWORD(_R11) = _byteswap_ushort((unsigned __int8)v53);
      LOBYTE(_R11) = ((char)_R11 >> 2) - 1;
      __asm { rcl     r11, 90h }
      v62 = v40
          + (((unsigned int)(-1462864437 * v51) >> (v53 % 0x1F + 1)) | ((-1462864437 * v51) << ((v53 % 0x1F) ^ 0x1F)));
      HIBYTE(_R10) = v63 ^ BYTE1(v62);
      LOBYTE(_R10) = v53 % 0x1F + __CFSHR__(_R11, -83) + (_R11 >> 45);
      _CL = ~(_BYTE)v51;
      __asm { rcr     r10w, cl }
      BYTE1(_EDX) = BYTE1(v49);
      v67 = (v53 ^ v62 ^ 0xBC5A1B49) + ((0x506A5292u >> _EDX) | (-1596676827 << (_EDX ^ 0x1F)));
      __asm { rcl     dh, 39h }
      v68 = -649701533 * *v52 - v53;
      v69 = v68 ^ v67;
      v70 = (-649701533 * *v52 - v53) % 0xA;
      v71 = 101i64;
      if ( v70 != 9 )
        v71 = v70 + 102;
      _RCX = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v71](v69, v68, v226) | 0x100000000i64;
      g_SSN_NtUserQueryWindow = _RCX;
    }
    v72 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v73 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v73 )
      {
        v75 = (unsigned int)v73;
        v76 = (unsigned int)v73
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v73 - 1 >= (unsigned int)v76 && -(int)v73 % (unsigned int)v73 > (unsigned int)v76 )
        {
          v77 = -(int)v73 % (unsigned int)v73;
          do
            v76 = v75 * (unsigned int)Exens_MT19937_NextUInt32(v72);
          while ( v77 > (unsigned int)v76 );
        }
        _RCX = HIDWORD(v76);
      }
      else
      {
        _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      LODWORD(_R10) = _R10 & ~(1 << v78);
      v74 = (unsigned int (__fastcall **)(__int64, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
      LOBYTE(_R10) = (_BYTE)_R10 << _RCX;
    }
    else
    {
      v74 = (unsigned int (__fastcall **)(__int64, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    __asm { rcl     r10, cl }
    return (*v74)(_RCX, 0i64);
  }
  v40 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(-695727782, 855174451);
  if ( v40 )
    goto LABEL_8;
LABEL_5:
  if ( qword_7FF61FA5C770 )
  {
    v41 = qword_7FF61FA5C770 ^ 0x57B13D1AE8C91977i64;
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))v41)(*(_QWORD *)a1, 0i64);
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  v83 = (__int64)&v239;
  sub_7FF61F871010(&v239, &Flink[-1], 152i64);
  sub_7FF61F871010(&v244, &Ldr->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v226[0] + 1) = Flink;
  sub_7FF61F871010(&v226[1], &v239, 152i64);
  v228 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v230, &v244, 152i64);
  v230[152] = 1;
  v231[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF6202349B3)(0i64, v231, 0i64);
  v303 = a1;
  sub_7FF61F871010(&v207, v226, 352i64);
  v225 = v231[0];
  v243 = v207;
  v292 = *((_QWORD *)&v208 + 1);
  v85 = v208;
  v298 = *((_QWORD *)&v209 + 1);
  v293 = v209;
  v226[0] = v210;
  v226[1] = v211;
  v226[2] = v212;
  v227 = v213;
  v86 = v214;
  v306 = v215;
  v307 = v216;
  v299 = v217;
  __asm { rcl     eax, 88h }
  v241 = v220;
  v240 = v219;
  v239 = v218;
  _R13 = v221;
  *(_DWORD *)((char *)v300 + 3) = *(_DWORD *)((char *)v222 + 3);
  v300[0] = v222[0];
  v89 = v223;
  v90 = v224;
  v310 = v224;
LABEL_24:
  v309 = v90 & (v85 != v89);
  v272 = (unsigned __int16)v86;
  v297 = (unsigned __int16)v86 >> 1;
  v276 = (unsigned __int16)v86 & 0xFFFE;
  LODWORD(v302) = v86;
  v242 = v85;
  while ( 1 )
  {
    if ( (_R13 & 1) != 0 )
    {
      if ( v85 == v89 )
        goto LABEL_138;
      v269 = 0;
      v246 = 0;
      if ( (unsigned __int16)v86 < 2u )
      {
        v91 = 7i64;
        v92 = 0i64;
        v93 = 0i64;
        v94 = 0i64;
        goto LABEL_35;
      }
      v294 = 0i64;
      *(_QWORD *)&v295 = 0i64;
      *((_QWORD *)&v295 + 1) = 7i64;
      if ( (unsigned __int16)v86 <= 0xFu )
      {
        v155 = v89;
        _RSI = v297;
        *(_QWORD *)&v295 = v297;
        v99 = &v294;
        sub_7FF61F8716B0(&v294, 0i64);
        *((_WORD *)&v294 + _RSI) = 0;
        LOBYTE(_RSI) = _RSI | 0x80;
        __asm { rcr     si, cl }
        v89 = v155;
        v85 = v242;
        if ( *((_QWORD *)&v295 + 1) < 8ui64 )
          goto LABEL_34;
      }
      else
      {
        v99 = &v294;
        sub_7FF61F220190((unsigned int)&v294, v297, (_DWORD)v84, v297, 0);
        if ( *((_QWORD *)&v295 + 1) < 8ui64 )
        {
LABEL_34:
          sub_7FF61F871010(v99, v299, v272);
          v93 = *((_QWORD *)&v294 + 1);
          v94 = v294;
          v91 = *((_QWORD *)&v295 + 1);
          v92 = v295;
LABEL_35:
          v287 = v94;
          v288 = v93;
          v289 = v92;
          v290 = v91;
          v291 = 1;
          sub_7FF61F24DE70(&v244, &v287);
          if ( v291 == 1 && v290 >= 8 )
          {
            v100 = v287;
            if ( 2 * v290 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v100 = *(_QWORD *)(v287 - 8);
            }
            sub_7FF61F55F4AC(v100);
          }
          v97 = *((_QWORD *)&v244 + 1);
          v98 = v244;
          v95 = *((_QWORD *)&v245 + 1);
          v96 = v245;
          goto LABEL_42;
        }
      }
      v99 = (__int128 *)v294;
      goto LABEL_34;
    }
    if ( !v309 )
    {
LABEL_138:
      v160 = _R13;
      LOBYTE(v89) = 1;
      goto LABEL_140;
    }
    v269 = 0;
    v95 = 7i64;
    v96 = 0i64;
    v97 = 0i64;
    v98 = 0i64;
LABEL_42:
    v282 = v98;
    v283 = v97;
    v284 = v96;
    v285 = v95;
    v286 = 1;
    sub_7FF61F24DE70(&v267, &v282);
    if ( v286 == 1 && v285 >= 8 )
    {
      v101 = v282;
      if ( 2 * v285 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v101 = *(_QWORD *)(v282 - 8);
      }
      sub_7FF61F55F4AC(v101);
    }
    v102 = v89;
    v278 = v268;
    v277 = v267;
    _RSI = &v277;
    if ( *((_QWORD *)&v268 + 1) >= 8ui64 )
      _RSI = (__int128 *)v277;
    if ( (_QWORD)v268 )
    {
      v104 = (__int128 *)((char *)_RSI + 2 * v268);
      v105 = _RSI;
      do
      {
        *(_WORD *)v105 = sub_7FF61F842EE4(*(unsigned __int16 *)_RSI);
        _RSI = (__int128 *)((char *)_RSI + 2);
        v105 = (__int128 *)((char *)v105 + 2);
      }
      while ( _RSI != v104 );
      _CL = v278;
      v86 = v302;
      if ( (_QWORD)v278 )
      {
        v108 = *((_QWORD *)&v278 + 1);
        v109 = &v277;
        if ( *((_QWORD *)&v278 + 1) >= 8ui64 )
          v109 = (__int128 *)v277;
        LODWORD(v84) = -1;
        v110 = 0i64;
        __asm { rcr     r11w, 3Bh }
        do
        {
          v112 = *((unsigned __int16 *)v109 + v110);
          _R11 = v112 ^ (unsigned __int8)v84;
          _R8D = dword_7FF61F9944E4[(unsigned __int8)(v112 ^ (unsigned __int8)v84)] ^ ((unsigned int)v84 >> 8) ^ 0xFEA1C0DE;
          __asm { rcr     r11b, 0Ch }
          v115 = dword_7FF61F9944E4[(v112 >> 8) ^ (unsigned __int8)_R8D] ^ (_R8D >> 8);
          LOBYTE(_R8D) = (_BYTE)v105;
          __asm { rcr     r8b, 90h }
          LODWORD(v84) = v115 ^ 0xFEA1C0DE;
          ++v110;
        }
        while ( (_QWORD)v278 != v110 );
        if ( v115 == -555604858 )
        {
          __asm { rcr     sil, cl }
          v235 = v227;
          v234 = v226[2];
          v233 = v226[1];
          v232 = v226[0];
          v304 = v306;
          v305 = v307;
          v236 = v239;
          v237 = v240;
          _RSI = (unsigned int)v302;
          v238 = v241;
          LOBYTE(_RSI) = BYTE8(v278) + ((unsigned __int8)(*((__int64 *)&v278 + 1) >> 63) < 0x80u) + v302;
          HIBYTE(v118) = 36;
          _RSI ^= 0x800000000000000ui64;
          v119 = v300[0];
          LOBYTE(v118) = (unsigned __int8)(*((__int64 *)&v278 + 1) >> 63) == 6;
          *(_DWORD *)((char *)v301 + 3) = *(_DWORD *)((char *)v300 + 3);
          LOWORD(_RSI) = v118;
          v120 = _bittestandset64(&_RSI, v300[0]);
          LOWORD(_RSI) = v120 + (_WORD)_RSI - 6367;
          v301[0] = v119;
          __asm { rcr     rsi, 82h }
          v83 = 1i64;
          *(_QWORD *)&v274 = v85;
          *((_QWORD *)&v274 + 1) = v292;
          *(_QWORD *)&v275 = v293;
          *((_QWORD *)&v275 + 1) = v298;
          v308 = v86;
          v273 = v299;
          v89 = v102;
          v90 = v310;
          if ( v108 < 8 )
            goto LABEL_129;
          goto LABEL_125;
        }
      }
    }
    v296 = 0;
    v269 = 0;
    if ( (_R13 & 1) == 0 )
    {
      v125 = 7i64;
      v126 = 0i64;
      v127 = 0i64;
      v128 = 0i64;
      v89 = v102;
      goto LABEL_76;
    }
    v246 = 0;
    if ( (unsigned __int16)v86 < 2u )
    {
      v121 = 7i64;
      v122 = 0i64;
      v123 = 0i64;
      v124 = 0i64;
      v89 = v102;
      goto LABEL_69;
    }
    v279 = 0i64;
    v280 = 0i64;
    v281 = 7i64;
    if ( (unsigned __int16)v86 <= 0xFu )
    {
      v158 = v297;
      v280 = v297;
      v129 = &v279;
      sub_7FF61F8716B0(&v279, 0i64);
      *((_WORD *)&v279 + v158) = 0;
      v89 = v102;
      if ( v281 < 8 )
        goto LABEL_68;
LABEL_67:
      v129 = (__int128 *)v279;
      goto LABEL_68;
    }
    v129 = &v279;
    sub_7FF61F220190((unsigned int)&v279, v297, (_DWORD)v84, v297, 0);
    v89 = v102;
    if ( v281 >= 8 )
      goto LABEL_67;
LABEL_68:
    sub_7FF61F871010(v129, v299, v272);
    v123 = *((_QWORD *)&v279 + 1);
    v124 = v279;
    v122 = v280;
    v121 = v281;
LABEL_69:
    v287 = v124;
    v288 = v123;
    v289 = v122;
    v290 = v121;
    v291 = 1;
    sub_7FF61F24DE70(&v244, &v287);
    if ( v291 == 1 && v290 >= 8 )
    {
      v130 = v287;
      if ( 2 * v290 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v287 - 8 - *(_QWORD *)(v287 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v130 = *(_QWORD *)(v287 - 8);
      }
      sub_7FF61F55F4AC(v130);
    }
    v127 = *((_QWORD *)&v244 + 1);
    v128 = v244;
    v125 = *((_QWORD *)&v245 + 1);
    v126 = v245;
LABEL_76:
    v282 = v128;
    v283 = v127;
    v284 = v126;
    v285 = v125;
    v286 = 1;
    sub_7FF61F24DE70(&v267, &v282);
    if ( v286 == 1 && v285 >= 8 )
    {
      v132 = v282;
      if ( 2 * v285 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v282 - 8 - *(_QWORD *)(v282 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v132 = *(_QWORD *)(v282 - 8);
      }
      sub_7FF61F55F4AC(v132);
    }
    v245 = v268;
    v244 = v267;
    if ( !(_QWORD)v268 )
      goto LABEL_86;
    v133 = &v244;
    if ( *((_QWORD *)&v245 + 1) >= 8ui64 )
      v133 = (__int128 *)v244;
    v134 = (char *)v133 + 2 * v245;
    LOWORD(v131) = 46;
    v135 = sub_7FF61F579240(v133, v134, v131);
    v136 = v135 != (_QWORD)v134;
    v137 = v135 - (_QWORD)v133;
    if ( v137 != -2 && v136 )
    {
      sub_7FF61F24E070(&v270, &v244, 0i64, v137 >> 1);
      if ( *((_QWORD *)&v245 + 1) >= 8ui64 )
      {
        v153 = v244;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v245 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v244 - 8 - *(_QWORD *)(v244 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v153 = *(_QWORD *)(v244 - 8);
        }
        sub_7FF61F55F4AC(v153);
      }
    }
    else
    {
LABEL_86:
      v271 = v245;
      v270 = v244;
    }
    v247 = v270;
    v248 = v271;
    *(_QWORD *)&v271 = 0i64;
    *((_QWORD *)&v271 + 1) = 7i64;
    LOWORD(v270) = 0;
    v249 = 1;
    sub_7FF61F24DE70(&v294, &v247);
    if ( v249 == 1 )
    {
      if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
      {
        v138 = v247;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v248 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v247 - 8 - *(_QWORD *)(v247 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v138 = *(_QWORD *)(v247 - 8);
        }
        sub_7FF61F55F4AC(v138);
      }
      *(_QWORD *)&v248 = 0i64;
      *((_QWORD *)&v248 + 1) = 7i64;
      LOWORD(v247) = 0;
    }
    BYTE1(_RAX) = BYTE9(v271);
    if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
    {
      v140 = v270;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v271 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v270 - 8 - *(_QWORD *)(v270 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v140 = *(_QWORD *)(v270 - 8);
      }
      _RAX = sub_7FF61F55F4AC(v140);
    }
    v245 = v295;
    __asm { rcl     ah, 32h }
    v244 = v294;
    v142 = *((_QWORD *)&v295 + 1);
    v143 = v294;
    v144 = &v244;
    if ( *((_QWORD *)&v295 + 1) >= 8ui64 )
      v144 = (__int128 *)v244;
    if ( !(_QWORD)v295 )
    {
      v83 = 0i64;
      v152 = *((_QWORD *)&v295 + 1) <= 7ui64;
LABEL_118:
      v86 = v302;
      goto LABEL_119;
    }
    v145 = 2 * v295;
    v146 = 0i64;
    do
    {
      *(_WORD *)((char *)v144 + v146) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v144 + v146));
      v146 += 2i64;
    }
    while ( v145 != v146 );
    v143 = v244;
    v142 = *((_QWORD *)&v245 + 1);
    if ( !(_QWORD)v245 )
    {
      v83 = 0i64;
      v152 = *((_QWORD *)&v245 + 1) <= 7ui64;
      v89 = v102;
      goto LABEL_118;
    }
    v84 = &v244;
    if ( *((_QWORD *)&v245 + 1) >= 8ui64 )
      v84 = (__int128 *)v244;
    v147 = -1;
    v148 = 0i64;
    v86 = v302;
    do
    {
      v149 = *((unsigned __int16 *)v84 + v148);
      v150 = dword_7FF61F9944E4[(unsigned __int8)(v149 ^ v147)] ^ (v147 >> 8) ^ 0xFEA1C0DE;
      v151 = dword_7FF61F9944E4[(v149 >> 8) ^ (unsigned __int8)v150] ^ (v150 >> 8);
      v147 = v151 ^ 0xFEA1C0DE;
      ++v148;
    }
    while ( (_QWORD)v245 != v148 );
    if ( v151 != -555604858 )
    {
      v83 = 0i64;
      v89 = v102;
      v90 = v310;
      if ( *((_QWORD *)&v245 + 1) < 8ui64 )
        goto LABEL_124;
      goto LABEL_120;
    }
    v235 = v227;
    v234 = v226[2];
    v233 = v226[1];
    v232 = v226[0];
    v304 = v306;
    v305 = v307;
    v236 = v239;
    v237 = v240;
    v238 = v241;
    LODWORD(v84) = *(_DWORD *)((char *)v300 + 3);
    *(_DWORD *)((char *)v301 + 3) = *(_DWORD *)((char *)v300 + 3);
    v301[0] = v300[0];
    v83 = 1i64;
    v273 = v299;
    v308 = v302;
    *((_QWORD *)&v275 + 1) = v298;
    *(_QWORD *)&v275 = v293;
    *((_QWORD *)&v274 + 1) = v292;
    *(_QWORD *)&v274 = v85;
    v152 = *((_QWORD *)&v245 + 1) <= 7ui64;
    v89 = v102;
LABEL_119:
    v90 = v310;
    if ( v152 )
      goto LABEL_124;
LABEL_120:
    if ( (unsigned __int64)(2 * v142 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v143 - 8 - *(_QWORD *)(v143 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v143 = *(_QWORD *)(v143 - 8);
    }
    sub_7FF61F55F4AC(v143);
LABEL_124:
    v108 = *((_QWORD *)&v278 + 1);
    if ( *((_QWORD *)&v278 + 1) < 8ui64 )
      goto LABEL_129;
LABEL_125:
    v154 = v277;
    if ( 2 * v108 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v277 - 8 - *(_QWORD *)(v277 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v154 = *(_QWORD *)(v277 - 8);
    }
    sub_7FF61F55F4AC(v154);
LABEL_129:
    if ( (_DWORD)v83 )
      break;
    if ( (_R13 & 1) != 0 )
    {
      v85 = v298;
      v292 = *(_QWORD *)(v298 - 16);
      v293 = *(_QWORD *)(v298 - 8);
      v159 = *(_QWORD *)v298;
      v227 = *(_OWORD *)(v298 + 56);
      v226[2] = *(_OWORD *)(v298 + 40);
      v226[1] = *(_OWORD *)(v298 + 24);
      v226[0] = *(_OWORD *)(v298 + 8);
      v86 = *(unsigned __int16 *)(v298 + 72);
      v307 = *(_WORD *)(v298 + 78);
      v306 = *(_DWORD *)(v298 + 74);
      v299 = *(_QWORD *)(v298 + 80);
      v240 = *(_OWORD *)(v298 + 104);
      v241 = *(_OWORD *)(v298 + 120);
      v239 = *(_OWORD *)(v298 + 88);
      v298 = v159;
      goto LABEL_24;
    }
  }
  v160 = _R13;
  v89 = 0i64;
LABEL_140:
  __asm { rcr     r13b, 21h }
  a1 = v303;
  if ( v225 )
    ((void (__fastcall *)(_QWORD))loc_7FF62030A392)(0i64);
  if ( (_BYTE)v89 )
  {
    v193 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v193 + 8) = 32;
    *(_DWORD *)(v193 + 16) = 1780122670;
    *(_WORD *)(v193 + 20) = 280;
    *(_QWORD *)v193 = &unk_7FF61F98AEE0;
    LOBYTE(v208) = 32;
    v207 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v208) = 0;
    *(_QWORD *)&v209 = v193;
    sub_7FF61F24DD60(v226, &v207);
    _RDI = (__int64 *)*((_QWORD *)&v226[1] + 1);
    v195 = *(_QWORD *)&v226[2];
    *(_OWORD *)((char *)&v226[1] + 8) = 0i64;
    v196 = *((_QWORD *)&v226[0] + 1);
    v197 = *(__int64 **)&v226[1];
    *(_OWORD *)((char *)v226 + 8) = 0i64;
    *(_QWORD *)&v226[0] = &unk_7FF61F98AA68;
    v207 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v209 )
      (**(void (__fastcall ***)(_QWORD, __int64))v209)(v209, 1i64);
    v266 = 0;
    *(_QWORD *)&v251 = v196;
    *((_QWORD *)&v251 + 1) = v197;
    *(_QWORD *)&v252 = _RDI;
    v250 = &unk_7FF61F98AF00;
    *((_QWORD *)&v252 + 1) = v195;
    v198 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v198 + 8) = 1;
    *(_DWORD *)(v198 + 16) = 1273154644;
    __asm { rcl     cx, cl }
    *(_WORD *)(v198 + 20) = 21;
    *(_QWORD *)v198 = &unk_7FF61F98AA70;
    *(_QWORD *)&v226[0] = v198;
    if ( v197 == _RDI )
    {
      sub_7FF61F225570(&v251, v197, v226);
    }
    else
    {
      *(_QWORD *)&v226[0] = 0i64;
      *v197 = v198;
      *((_QWORD *)&v251 + 1) += 8i64;
    }
    _CL = v226[0];
    if ( *(_QWORD *)&v226[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v226[0])(*(_QWORD *)&v226[0], 1i64);
    v89 = v252;
    __asm { rcr     edi, cl }
    v90 = *((_QWORD *)&v251 + 1);
    v83 = v251;
    goto LABEL_216;
  }
  v266 = 1;
  v250 = v243;
  v251 = v274;
  v252 = v275;
  v253 = v232;
  v254 = v233;
  v255 = v234;
  v256 = v235;
  v257 = v308;
  v258 = v304;
  v259 = v305;
  v260 = v273;
  v261 = v236;
  v262 = v237;
  v263 = v238;
  v264 = v160;
  *(_DWORD *)v265 = v301[0];
  *(_DWORD *)&v265[3] = *(_DWORD *)((char *)v301 + 3);
  sub_7FF61F871010(v204, &v250, 176i64);
  if ( v206 != 1
    || (v83 = v205) == 0
    || *(_WORD *)v205 != 23117
    || (v162 = *(int *)(v205 + 60), *(_DWORD *)(v205 + v162) != 17744)
    || (v163 = v205 + v162, v164 = *(unsigned __int16 *)(v163 + 24), v164 != 267) && v164 != 523 )
  {
    v172 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v172 + 8) = 1;
    *(_DWORD *)(v172 + 16) = 1780122670;
    *(_WORD *)(v172 + 20) = 49;
    *(_QWORD *)v172 = &unk_7FF61F98AA70;
    BYTE8(v239) = 32;
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    LOBYTE(v240) = 1;
    *((_QWORD *)&v240 + 1) = v172;
    sub_7FF61F24DD60(&v250, &v239);
    goto LABEL_153;
  }
  _ECX = 16 * ((unsigned __int16)v164 != 267);
  v166 = *(unsigned int *)(_ECX + v163 + 120);
  if ( !*(_DWORD *)(_ECX + v163 + 120)
    || (v167 = (_QWORD *)*(unsigned int *)(v205 + v166 + 24), !*(_DWORD *)(v205 + v166 + 24)) )
  {
LABEL_188:
    v191 = sub_7FF61F55F470(32i64);
    a1 = v303;
    *(_BYTE *)(v191 + 8) = 32;
    *(_DWORD *)(v191 + 16) = 1780122670;
    *(_WORD *)(v191 + 20) = 66;
    *(_QWORD *)v191 = &unk_7FF61F98AEE0;
    BYTE8(v239) = 32;
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    LOBYTE(v240) = 0;
    *((_QWORD *)&v240 + 1) = v191;
    sub_7FF61F24DD60(&v250, &v239);
LABEL_153:
    v173 = v251;
    v174 = v252;
    v252 = 0i64;
    v251 = 0i64;
    v208 = v173;
    _CL = v83;
    v209 = v174;
    __asm { rcr     cl, cl }
    v207 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v210) = 0;
    v250 = &unk_7FF61F98AA68;
    LOBYTE(_RCX) = BYTE8(v240);
    *(_QWORD *)&v239 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v240 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v240 + 1))(*((_QWORD *)&v240 + 1), 1i64);
    goto LABEL_155;
  }
  v168 = v163 + _ECX;
  LOBYTE(v86) = (char)v86 >> 7;
  _R14 = __ROL4__(v86, _ECX) - (__CFADD__(v168, 120i64) - 79);
  __asm { rcr     r14b, cl }
  v302 = v168 + 120;
  v171 = *(unsigned int *)(v205 + v166 + 32) + v205;
  v90 = 0i64;
  while ( 1 )
  {
    v89 = *(unsigned int *)(v171 + 4 * v90);
    if ( *(_DWORD *)(v171 + 4 * v90) )
    {
      v89 += v83;
      v187 = sub_7FF61F871C40(v89);
      if ( v187 )
      {
        LODWORD(_RCX) = -1;
        if ( v187 != 1 )
        {
          v189 = v187 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v190 = dword_7FF61F9944E4[*(unsigned __int8 *)v89 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
            v188 = dword_7FF61F9944E4[*(unsigned __int8 *)(v89 + 1) ^ (unsigned __int8)v190] ^ (v190 >> 8);
            LODWORD(_RCX) = v188 ^ 0xFEA1C0DE;
            v89 += 2i64;
            v189 -= 2i64;
          }
          while ( v189 );
        }
        if ( (v187 & 1) != 0 )
        {
          LODWORD(_RCX) = dword_7FF61F9944E4[*(unsigned __int8 *)v89 ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
          v188 = _RCX;
        }
        if ( v188 == 982696175 )
          break;
      }
    }
    if ( (_QWORD *)++v90 == v167 )
      goto LABEL_188;
  }
  if ( (unsigned int)v167 <= (unsigned int)v90 )
  {
    v83 = 0i64;
    a1 = v303;
    goto LABEL_197;
  }
  _RCX = *(unsigned __int16 *)(v83 + *(unsigned int *)(v83 + v166 + 36) + 2i64 * (unsigned int)v90);
  v192 = *(unsigned int *)(v83 + *(unsigned int *)(v83 + v166 + 28) + 4 * _RCX);
  if ( (unsigned int)v192 >= (unsigned int)v166 )
  {
    LODWORD(_RCX) = v166 + *(_DWORD *)(v302 + 4);
    a1 = v303;
    if ( (unsigned int)v192 >= (unsigned int)_RCX )
      goto LABEL_196;
    v250 = (void *)v83;
    *(_QWORD *)&v251 = v302;
    BYTE8(v251) = 0;
    HIDWORD(v251) = v90;
    sub_7FF61F24E4F0(v204, &v207, &v250);
  }
  else
  {
    a1 = v303;
    if ( !(_DWORD)v192 )
    {
      v83 = 0i64;
      goto LABEL_197;
    }
LABEL_196:
    v83 += v192;
LABEL_197:
    v207 = (void (__fastcall ***)(void *, __int64))v83;
    LOBYTE(v210) = 1;
  }
LABEL_155:
  v178 = v210;
  BYTE8(v226[2]) = v210;
  if ( (_BYTE)v210 )
  {
    v41 = (__int64)v207;
    if ( (v210 & 1) != 0 )
      goto LABEL_175;
LABEL_164:
    *(_QWORD *)&v226[0] = &unk_7FF61F98AA68;
    v182 = (void (__fastcall ****)(_QWORD, __int64))*((_QWORD *)&v226[0] + 1);
    if ( *((_QWORD *)&v226[0] + 1) )
    {
      _R13 = *(void (__fastcall *****)(_QWORD, __int64))&v226[1];
      if ( *((_QWORD *)&v226[0] + 1) != *(_QWORD *)&v226[1] )
      {
        do
        {
          _RCX = *v182;
          if ( *v182 )
            (**_RCX)(_RCX, 1i64);
          ++v182;
        }
        while ( v182 != _R13 );
        v182 = (void (__fastcall ****)(_QWORD, __int64))*((_QWORD *)&v226[0] + 1);
        __asm { rcr     r13b, cl }
      }
      a1 = v303;
      if ( *((_QWORD *)&v226[1] + 1) - (_QWORD)v182 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)((char *)(v182 - 1) - (char *)*(v182 - 1)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v182 = (void (__fastcall ****)(_QWORD, __int64))*(v182 - 1);
      }
      sub_7FF61F55F4AC(v182);
    }
  }
  else
  {
    v179 = (__int64 *)v209;
    v180 = (__int64 *)*((_QWORD *)&v208 + 1);
    *(_OWORD *)((char *)v226 + 8) = v208;
    *(_OWORD *)((char *)&v226[1] + 8) = v209;
    v41 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v226[0] = &unk_7FF61F98AF00;
    v181 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v181 + 8) = 1;
    *(_DWORD *)(v181 + 16) = 1273154644;
    *(_WORD *)(v181 + 20) = 22;
    *(_QWORD *)v181 = &unk_7FF61F98AA70;
    v207 = (void (__fastcall ***)(void *, __int64))v181;
    if ( v180 == v179 )
    {
      sub_7FF61F225570((char *)v226 + 8, v180, &v207);
    }
    else
    {
      v207 = 0i64;
      *v180 = v181;
      *(_QWORD *)&v226[1] += 8i64;
    }
    LOBYTE(_RCX) = (_BYTE)v207;
    if ( v207 )
      (**v207)(v207, 1i64);
    v89 = *((_QWORD *)&v226[1] + 1);
    *(_OWORD *)((char *)&v226[1] + 8) = 0i64;
    v83 = *((_QWORD *)&v226[0] + 1);
    v90 = *(_QWORD *)&v226[1];
    *(_OWORD *)((char *)v226 + 8) = 0i64;
    if ( (BYTE8(v226[2]) & 1) == 0 )
      goto LABEL_164;
  }
LABEL_175:
  if ( !v178 )
  {
LABEL_216:
    if ( v83 != v90 )
    {
      v203 = (_QWORD *)v83;
      do
      {
        if ( *v203 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v203)(*v203, 1i64);
        ++v203;
      }
      while ( v203 != (_QWORD *)v90 );
    }
    if ( (unsigned __int64)(v89 - v83) >= 0x1000 )
    {
      if ( (unsigned __int64)(v83 - 8 - *(_QWORD *)(v83 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v83 = *(_QWORD *)(v83 - 8);
    }
    sub_7FF61F55F4AC(v83);
    __debugbreak();
  }
  if ( v41 )
  {
    __asm { rcl     cl, 0A6h }
    qword_7FF61FA5C770 = v41 ^ 0x57B13D1AE8C91977i64;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))v41)(*(_QWORD *)a1, 0i64);
}
