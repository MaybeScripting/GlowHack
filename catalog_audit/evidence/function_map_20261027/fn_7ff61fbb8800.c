// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall Exens_Mem_NtQueryVirtualMemory(__int64 _RCX, __int64 a2, __int64 a3, unsigned int a4)
{
  __int16 v5; // r13
  int v6; // r14d
  void *v7; // r15
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // r12
  __int64 v13; // rax
  unsigned int v15; // ecx
  char v16; // cl
  char v17; // cl
  unsigned int v18; // r14d
  int v22; // ebx
  _DWORD *v23; // rax
  unsigned int v24; // ebx
  unsigned int v25; // r15d
  int v26; // r14d
  int v27; // edx
  __int16 v28; // r9
  unsigned int v29; // et0
  __int16 v31; // t1
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v37; // edx
  int v38; // edi
  char v39; // r11
  unsigned int v40; // edi
  unsigned int v43; // eax
  __int128 v44; // rax
  unsigned int v48; // edx
  unsigned int v53; // ebx
  unsigned int v54; // eax
  int v55; // edi
  __int64 v57; // r13
  __int64 v58; // r12
  unsigned int v59; // eax
  unsigned int v63; // esi
  __int64 v64; // rdx
  __int64 v65; // rax
  int v67; // eax
  int v70; // edx
  __int64 v71; // rdx
  unsigned int v72; // r9d
  __int64 v73; // rax
  int v74; // ebx
  __int16 v76; // r10
  char v77; // sf
  char v78; // of
  __int64 v80; // r14
  unsigned int *v81; // rbx
  unsigned __int64 v82; // r15
  unsigned __int64 v83; // rcx
  __int64 v84; // rdi
  int v85; // eax
  __int64 (__fastcall **v86)(__int64, __int64, _QWORD, __int64, __int64, __int64); // rax
  __int64 v87; // rsi
  unsigned __int64 v88; // rcx
  unsigned int v89; // r15d
  __int128 *p_InMemoryOrderModuleList; // rsi
  struct _LIST_ENTRY *Flink; // r14
  __int128 *v95; // r8
  char v96; // cl
  char v98; // tt
  __int64 v99; // rbx
  unsigned __int8 *v100; // rdi
  char v101; // r15
  __int64 v103; // r13
  unsigned __int64 v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // r8
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // r12
  __int128 *v116; // rcx
  __int64 v117; // rcx
  __int64 v120; // r11
  __int64 v121; // rcx
  __int128 *v123; // r13
  __int128 *v124; // r12
  __int64 v126; // rax
  __int128 *v127; // rdx
  __int64 v128; // r9
  unsigned int v129; // r10d
  unsigned int v131; // r8d
  int v132; // r10d
  unsigned __int64 v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // r8
  unsigned __int64 v139; // rax
  char v140; // sp
  __int64 v142; // rcx
  __int64 v143; // rdx
  __int64 v144; // r8
  __int64 v145; // rcx
  __int64 v146; // rax
  __int64 v148; // r8
  __int64 v149; // rcx
  __int128 *v151; // r12
  __int64 v152; // rax
  bool v153; // cl
  __int64 v154; // rax
  __int64 v156; // rcx
  __int64 v160; // rcx
  __int64 v161; // rax
  __int128 *v163; // r12
  __int64 v164; // rsi
  __int64 v165; // r13
  unsigned int v166; // r9d
  __int64 v167; // r10
  unsigned int v168; // r11d
  int v170; // r9d
  unsigned int v174; // r11d
  __int64 v175; // rcx
  __int64 v176; // rcx
  __int64 v177; // r12
  __int64 v178; // rax
  char v179; // si
  __int64 v180; // rsi
  __int64 v181; // rax
  __int64 v182; // rax
  int v183; // ecx
  __int64 v184; // rcx
  _QWORD *v185; // r13
  __int64 v186; // r15
  __int64 v187; // rax
  __int64 v188; // rax
  __int128 v189; // xmm0
  __int128 v190; // xmm1
  char v192; // r15
  __int64 v193; // rsi
  __int64 *v194; // rbx
  __int64 *v195; // rdi
  __int64 v196; // rax
  unsigned int v197; // edx
  _QWORD *v203; // r14
  _QWORD *v204; // r13
  bool v205; // cf
  __int64 v206; // rsi
  __int64 v207; // rax
  __int16 v208; // r8
  __int64 v209; // rax
  __int128 v210; // xmm0
  __int64 result; // rax
  __int64 v213; // rax
  int v214; // r8d
  unsigned int v215; // ecx
  unsigned __int64 v216; // rdx
  __int64 v219; // r9
  unsigned int v220; // r8d
  __int64 v221; // rdx
  __int64 v225; // rax
  __int64 v226; // rcx
  __int64 v228; // rax
  void (__fastcall ***v229)(void *, __int64); // rsi
  __int64 v230; // rax
  __int64 *v231; // rdi
  __int64 v232; // rbx
  __int64 v233; // r14
  __int64 *v234; // rsi
  __int64 v235; // rax
  _QWORD *v240; // rsi
  _BYTE v241[32]; // [rsp-20h] [rbp-8B8h] BYREF
  __int64 v242; // [rsp+20h] [rbp-878h]
  _BYTE v243[104]; // [rsp+28h] [rbp-870h] BYREF
  void (__fastcall ***v244)(void *, __int64); // [rsp+90h] [rbp-808h] BYREF
  __int128 v245; // [rsp+98h] [rbp-800h]
  __int128 v246; // [rsp+A8h] [rbp-7F0h]
  __int128 v247; // [rsp+B8h] [rbp-7E0h]
  __int128 v248; // [rsp+C8h] [rbp-7D0h]
  __int128 v249; // [rsp+D8h] [rbp-7C0h]
  __int128 v250; // [rsp+E8h] [rbp-7B0h]
  unsigned __int16 v251; // [rsp+F8h] [rbp-7A0h]
  int v252; // [rsp+FAh] [rbp-79Eh]
  __int16 v253; // [rsp+FEh] [rbp-79Ah]
  __int64 v254; // [rsp+100h] [rbp-798h]
  __int128 v255; // [rsp+108h] [rbp-790h]
  __int128 v256; // [rsp+118h] [rbp-780h]
  __int128 v257; // [rsp+128h] [rbp-770h]
  char v258; // [rsp+138h] [rbp-760h]
  _DWORD v259[3]; // [rsp+139h] [rbp-75Fh]
  __int64 v260; // [rsp+148h] [rbp-750h]
  unsigned __int8 v261; // [rsp+1E8h] [rbp-6B0h]
  int v262; // [rsp+1F0h] [rbp-6A8h]
  __int128 v263; // [rsp+1F8h] [rbp-6A0h]
  __int128 v264; // [rsp+208h] [rbp-690h]
  __int128 v265; // [rsp+218h] [rbp-680h]
  __int128 v266; // [rsp+228h] [rbp-670h]
  __int128 v267; // [rsp+238h] [rbp-660h]
  __int128 v268; // [rsp+248h] [rbp-650h]
  __int128 v269; // [rsp+258h] [rbp-640h]
  __int128 v270; // [rsp+268h] [rbp-630h] BYREF
  __int128 v271; // [rsp+278h] [rbp-620h]
  __int128 v272; // [rsp+288h] [rbp-610h]
  _OWORD v273[3]; // [rsp+308h] [rbp-590h] BYREF
  __int128 v274; // [rsp+338h] [rbp-560h]
  char v275; // [rsp+3B0h] [rbp-4E8h]
  __int128 *v276; // [rsp+3C0h] [rbp-4D8h]
  _BYTE v277[160]; // [rsp+3C8h] [rbp-4D0h] BYREF
  int v278[4]; // [rsp+468h] [rbp-430h] BYREF
  void (__fastcall ***v279)(void *, __int64); // [rsp+478h] [rbp-420h]
  __int64 v280; // [rsp+480h] [rbp-418h]
  __int128 v281; // [rsp+488h] [rbp-410h] BYREF
  __int128 v282; // [rsp+498h] [rbp-400h]
  char v283; // [rsp+4A8h] [rbp-3F0h]
  __int128 v284; // [rsp+528h] [rbp-370h] BYREF
  __int128 v285; // [rsp+538h] [rbp-360h]
  char v286; // [rsp+548h] [rbp-350h]
  void *v287; // [rsp+558h] [rbp-340h] BYREF
  __int128 v288; // [rsp+560h] [rbp-338h] BYREF
  __int128 v289; // [rsp+570h] [rbp-328h]
  __int128 v290; // [rsp+580h] [rbp-318h]
  __int128 v291; // [rsp+590h] [rbp-308h]
  __int128 v292; // [rsp+5A0h] [rbp-2F8h]
  __int128 v293; // [rsp+5B0h] [rbp-2E8h]
  __int16 v294; // [rsp+5C0h] [rbp-2D8h]
  int v295; // [rsp+5C2h] [rbp-2D6h]
  __int16 v296; // [rsp+5C6h] [rbp-2D2h]
  __int64 v297; // [rsp+5C8h] [rbp-2D0h]
  __int128 v298; // [rsp+5D0h] [rbp-2C8h]
  __int128 v299; // [rsp+5E0h] [rbp-2B8h]
  __int128 v300; // [rsp+5F0h] [rbp-2A8h]
  char v301; // [rsp+600h] [rbp-298h]
  char v302[7]; // [rsp+601h] [rbp-297h]
  char v303; // [rsp+608h] [rbp-290h]
  __int128 v304; // [rsp+610h] [rbp-288h] BYREF
  __int128 v305; // [rsp+620h] [rbp-278h]
  char v306; // [rsp+630h] [rbp-268h]
  __int128 v307; // [rsp+638h] [rbp-260h] BYREF
  __int128 v308; // [rsp+648h] [rbp-250h]
  __int64 v309; // [rsp+658h] [rbp-240h]
  __int64 v310; // [rsp+660h] [rbp-238h]
  __int64 v311; // [rsp+668h] [rbp-230h]
  __int128 v312; // [rsp+670h] [rbp-228h]
  __int128 v313; // [rsp+680h] [rbp-218h]
  __int64 v314; // [rsp+690h] [rbp-208h]
  __int128 v315; // [rsp+698h] [rbp-200h] BYREF
  __int64 v316; // [rsp+6A8h] [rbp-1F0h]
  unsigned __int64 v317; // [rsp+6B0h] [rbp-1E8h]
  __int128 v318; // [rsp+6B8h] [rbp-1E0h] BYREF
  __int128 v319; // [rsp+6C8h] [rbp-1D0h]
  __int64 v320; // [rsp+6E0h] [rbp-1B8h] BYREF
  __int64 v321; // [rsp+6E8h] [rbp-1B0h]
  __int64 v322; // [rsp+6F0h] [rbp-1A8h]
  unsigned __int64 v323; // [rsp+6F8h] [rbp-1A0h]
  char v324; // [rsp+700h] [rbp-198h]
  __int64 v325; // [rsp+708h] [rbp-190h] BYREF
  __int64 v326; // [rsp+710h] [rbp-188h]
  __int64 v327; // [rsp+718h] [rbp-180h]
  unsigned __int64 v328; // [rsp+720h] [rbp-178h]
  char v329; // [rsp+728h] [rbp-170h]
  __int64 v330; // [rsp+730h] [rbp-168h]
  __int64 v331; // [rsp+738h] [rbp-160h]
  __int64 v332; // [rsp+740h] [rbp-158h]
  __int128 v333; // [rsp+748h] [rbp-150h] BYREF
  __int128 v334; // [rsp+758h] [rbp-140h]
  char v335; // [rsp+768h] [rbp-130h]
  __int64 v336; // [rsp+770h] [rbp-128h]
  __int64 v337; // [rsp+778h] [rbp-120h]
  unsigned int v338; // [rsp+784h] [rbp-114h]
  __int64 v339; // [rsp+788h] [rbp-110h]
  _DWORD v340[2]; // [rsp+790h] [rbp-108h]
  _DWORD v341[2]; // [rsp+798h] [rbp-100h]
  int v342; // [rsp+7A0h] [rbp-F8h]
  __int16 v343; // [rsp+7A4h] [rbp-F4h]
  __int64 v344; // [rsp+7A8h] [rbp-F0h]
  int v345; // [rsp+7B4h] [rbp-E4h]
  __int16 v346; // [rsp+7B8h] [rbp-E0h]
  __int16 v347; // [rsp+7BCh] [rbp-DCh]
  char v348; // [rsp+7BEh] [rbp-DAh]
  unsigned __int8 v349; // [rsp+7BFh] [rbp-D9h]
  __int64 v350; // [rsp+7C0h] [rbp-D8h]
  __int128 v351; // [rsp+840h] [rbp-58h]
  __int64 v352; // [rsp+850h] [rbp-48h]
  __int64 v353; // [rsp+858h] [rbp-40h]

  __asm { rcl     sil, cl }
  v350 = -2i64;
  v338 = a4;
  v309 = a3;
  v330 = a2;
  v9 = _RCX;
  v10 = BYTE4(g_SSN_NtQueryVirtualMemory_ACTIVE);
  if ( BYTE4(g_SSN_NtQueryVirtualMemory_ACTIVE) == 1 )
  {
    v11 = _RCX;
    _EDI = g_SSN_NtQueryVirtualMemory_ACTIVE;
    v13 = (unsigned int)(-1069524555 * *(_DWORD *)off_7FF61FA4CE88(0x57737A1F4C2EE7A9i64, 0x5F530D1AE4F6F113i64, v273));
    _RDX = (unsigned __int64)(138547333 * v13) >> 32;
    BYTE1(v9) |= 0xAEu;
    v15 = _RDX + ((unsigned int)(v13 - _RDX) >> 1);
    LODWORD(_RDX) = _RDX & ~(1 << (char)v7);
    __asm { rcl     dl, 0Fh }
    v15 >>= 4;
    LOBYTE(v9) = ((_BYTE)v13 + _bittest(&v6, v5) + (_BYTE)v9 - 112) << v15;
    LOWORD(_RDX) = 32 * v15;
    v16 = -31 * v15;
    if ( _bittest16((const __int16 *)&_RDX, v9) )
      LOWORD(v9) = (_WORD)v7;
    v17 = v13 + v16;
    v18 = 0x116599Bu >> v17;
    _BL = __ROR2__(v9, 50);
    _CL = ~v17;
    __asm { rcr     bl, cl }
    v22 = 36483895 << _CL;
    v23 = (_DWORD *)off_7FF61FA4CE58(0x1860826456C4DB73i64, 0xD9F71D0A03ACA92Bui64, v273);
    v24 = v18 | v22;
    v25 = __ROL8__(v7, 43);
    v26 = v18 | (1 << v5);
    v27 = _EDI ^ (-827318769 - v24);
    _BitScanReverse((unsigned __int16 *)&_EDI, v11);
    LOBYTE(v26) = (char)v26 >> v24;
    LOWORD(v29) = _EDI;
    HIWORD(v29) = v28;
    LOWORD(_EDI) = v29 >> 13;
    _R8 = (138547333 * (unsigned __int64)v24) >> 32;
    LOBYTE(_EDI) = _EDI - v28;
    v31 = v25;
    LOWORD(v25) = v26;
    LOWORD(v26) = v31;
    v32 = (v24 - (unsigned int)_R8) >> 1;
    LOWORD(v25) = (__int16)v25 >> v32;
    v33 = _R8 + v32;
    LOBYTE(v25) = v25 - (__CFSHR__(v33, 4) + 51);
    _ECX = -31 * (v33 >> 4);
    __asm { rcr     edi, cl }
    LOBYTE(_ECX) = v24 + _ECX;
    _R15 = __CFSHR__((unsigned int)(v26 + 1347434865), _ECX)
         + (unsigned __int64)(unsigned int)(__PAIR64__(v24, v25) >> 23)
         - 534367729;
    LODWORD(_R8) = 0x64215E2Fu >> _ECX;
    v37 = v27 - (v24 ^ (1632396925 * *v23));
    v38 = -935150497 << ~(_BYTE)_ECX;
    LOBYTE(_ECX) = v39;
    v40 = _R8 | v38;
    __asm { rcr     r8w, cl }
    LOWORD(_R15) = _R8;
    __asm { rcr     r15, cl }
    BYTE1(_R15) = ((_BYTE)v11 << 6) ^ 0xC8;
    _ECX = v40 % 0xA;
    LOBYTE(_R15) = ~(v40 % 0xA + 3);
    __asm { rcr     r15d, cl }
    v43 = v40 % 0xA - 7;
    if ( v40 % 0xA < 7 )
      v43 = v40 % 0xA + 3;
    v7 = &unk_7FF61FA4CAD8;
    *(_QWORD *)&v44 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))&unk_7FF61FA4CAD8 + v43 + 101))(v37, v40);
    _RCX = 138547333i64 * v40;
    v205 = __CFSHR__(_RCX, 32);
    _RCX >>= 32;
    _R8 = v40 & _byteswap_ulong(-v205);
    __asm { rcr     r8b, cl }
    v48 = v40 - 31 * (((unsigned int)_RCX + ((v40 - (unsigned int)_RCX) >> 1)) >> 4);
    _R8D = (unsigned int)v44 >> (v48 + 1);
    LOBYTE(_RCX) = (unsigned __int8)&unk_7FF61FA4CAD8;
    LOBYTE(v48) = ~(_BYTE)v48;
    __asm { rcl     cl, 0Bh }
    _RCX = v48;
    v44 = (__int64)v44;
    BYTE8(v44) = v10 + ((__int64)v44 >> 63);
    LODWORD(v44) = (_DWORD)v44 << _RCX;
    v205 = (unsigned __int16)_RCX < WORD4(v44);
    LOWORD(_RCX) = _RCX - WORD4(v44);
    LOBYTE(_RCX) = _RCX - (v205 + v11);
    LODWORD(v44) = _R8D | v44;
    __asm { rcl     rcx, cl }
    BYTE1(_R8D) = ((unsigned __int16)&unk_7FF61FA4CAD8 >> 8) ^ 0x20;
    LOBYTE(_R8D) = -(char)&unk_7FF61FA4CAD8;
    _RCX = (unsigned int)v44 ^ (v24 + 1144363901);
    __rdtsc();
    LOWORD(_R8D) = _R8D - 26216;
    v53 = v24 ^ 0xC1C3D307;
    LOBYTE(_R8D) = _R8D - 47;
    __asm { rcl     r8b, cl }
    LOWORD(_R8D) = (_WORD)_R8D << _RCX;
    __asm { rcl     r8w, cl }
    v54 = v53 % 0xA - 7;
    if ( v53 % 0xA < 7 )
      v54 = v53 % 0xA + 3;
    v55 = (*((__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))&unk_7FF61FA4CAD8 + v54 + 101))(_RCX, v53, v273) - v53;
    v9 = v11;
  }
  else
  {
    v55 = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, 180543857);
  }
  LOWORD(_EDX) = v352;
  v57 = *((_QWORD *)&v351 + 1);
  if ( v55 )
  {
    if ( (v10 & 1) == 0 )
    {
      v58 = v9;
      v59 = -1069524555 * *(_DWORD *)off_7FF61FA4CE88(0x57737A1F4C2EE7A9i64, 0x5F530D1AE4F6F113i64, v273);
      LOWORD(v10) = _byteswap_ushort(v10);
      _ESI = __PAIR64__((unsigned int)v7, v10) >> 29;
      __asm { rcr     esi, cl }
      v63 = (0x116599Bu >> (v59 % 0x1F)) | (36483895 << ~(v59 % 0x1F));
      v64 = v63 ^ 0xC1C3D307;
      v65 = (unsigned int)v64 % 0xA + 102;
      if ( (unsigned int)v64 % 0xA == 9 )
        v65 = 101i64;
      _R14 = qword_7FF61FA4C638;
      v67 = ((__int64 (__fastcall **)(_QWORD, __int64, _OWORD *))qword_7FF61FA4C638)[v65](
              (unsigned int)(v64 + v55),
              v64,
              v273);
      LOBYTE(_R9) = (v63 < (138547333 * (unsigned __int64)v63) >> 32) - 61;
      __asm { rcr     r9, 3Dh }
      _ECX = v63 % 0x1F;
      LOBYTE(_ECX) = ~(v63 % 0x1F);
      v70 = -935150497 << _ECX;
      __asm { rcl     cx, 16h }
      v71 = (0x64215E2Fu >> (v63 % 0x1F)) | v70;
      __asm { rcl     cx, cl }
      v72 = ((v67 ^ (v63 + 1144363901)) << ((unsigned int)v71 % 0x1F + 1)) | ((v67 ^ (v63 + 1144363901)) >> ~((unsigned int)v71 % 0x1F));
      v73 = (unsigned int)v71 % 0xA + 102;
      if ( (unsigned int)v71 % 0xA == 9 )
        v73 = 101i64;
      v74 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v73](
              v72,
              v71,
              &v244);
      _RCX = (v74
            + (v63 ^ (1632396925 * *(_DWORD *)off_7FF61FA4CE58(0x1860826456C4DB73i64, 0xD9F71D0A03ACA92Bui64, v273)))) ^ (-827318769 - v63);
      g_SSN_NtQueryVirtualMemory_ACTIVE = _RCX | 0x100000000i64;
      LOWORD(_R14) = (char)v57;
      v9 = v58;
      if ( v77 != v78 )
        LOWORD(_R14) = v76;
      __asm { rcl     r14d, cl }
    }
    v80 = *(_QWORD *)(v9 + 8);
    v81 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v82 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v82 )
      {
        v87 = (unsigned int)v82;
        v88 = (unsigned int)v82
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v82 - 1 >= (unsigned int)v88 )
        {
          _EDX = -(int)v82 % (unsigned int)v82;
          if ( _EDX > (unsigned int)v88 )
          {
            v89 = -(int)v82 % (unsigned int)v82;
            do
              v88 = v87 * (unsigned int)Exens_MT19937_NextUInt32(v81);
            while ( v89 > (unsigned int)v88 );
          }
        }
        v83 = HIDWORD(v88);
      }
      else
      {
        LODWORD(v83) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v86 = (__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64))(g_SyscallGadgetPool_VecBegin
                                                                                         + 8i64 * (int)v83);
    }
    else
    {
      v86 = (__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64))g_SyscallGadgetPool_VecBegin;
    }
    _CL = v80;
    __asm { rcl     dx, cl }
    v85 = (*v86)(v352, v309, v338, v57, v352, v353);
    v84 = v330;
    goto LABEL_189;
  }
  if ( qword_7FF61FA5BB20 )
  {
    v84 = v330;
    v85 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, __int64, __int64))(qword_7FF61FA5BB20 ^ 0x57B13D1AE8C91977i64))(
            *(_QWORD *)(v9 + 8),
            v309,
            v338,
            *((_QWORD *)&v351 + 1),
            v352,
            v353);
    goto LABEL_189;
  }
  v280 = v9;
  _RDI = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int128 *)&_RDI->InMemoryOrderModuleList;
  Flink = _RDI->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v270, &Flink[-1], 152i64);
  _RDI = (PPEB_LDR_DATA)((char *)_RDI + 16);
  sub_7FF61F871010(&v281, _RDI, 152i64);
  *((_QWORD *)&v273[0] + 1) = Flink;
  sub_7FF61F871010(&v273[1], &v270, 152i64);
  v275 = 1;
  v276 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v277, &v281, 152i64);
  v277[152] = 1;
  v278[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF61F30BD87)(0i64, v278, 0i64);
  sub_7FF61F871010(&v244, v273, 352i64);
  v262 = v278[0];
  v279 = v244;
  v98 = ((unsigned int)_RDI < (unsigned int)__CFADD__((_BYTE)Flink, (_BYTE)Flink) - 1516349773) - 90;
  BYTE1(_RDI) = BYTE1(Flink);
  v99 = v245;
  _CL = v96 - v98;
  v331 = *((_QWORD *)&v245 + 1);
  LOBYTE(_RDI) = BYTE8(v245) + 2 * (_BYTE)Flink;
  v332 = v246;
  __asm { rcl     di, cl }
  v337 = *((_QWORD *)&v246 + 1);
  v273[0] = v247;
  v273[1] = v248;
  v273[2] = v249;
  v274 = v250;
  v100 = (unsigned __int8 *)v251;
  v345 = v252;
  v346 = v253;
  v339 = v254;
  v272 = v257;
  v271 = v256;
  v270 = v255;
  v101 = v258;
  *(_DWORD *)((char *)v340 + 3) = *(_DWORD *)((char *)v259 + 3);
  __asm { rcr     cl, 0A8h }
  v340[0] = v259[0];
  v103 = v260;
  _R12 = v261;
  v349 = v261;
  v344 = v260;
LABEL_33:
  v348 = _R12 & (v99 != v103);
  v310 = (unsigned __int16)v100;
  v336 = (unsigned __int16)v100 >> 1;
  v314 = (unsigned __int16)v100 & 0xFFFE;
  while ( 1 )
  {
    if ( (v101 & 1) != 0 )
    {
      if ( v99 == v103 )
        goto LABEL_147;
      v306 = 0;
      v283 = 0;
      if ( (unsigned __int16)v100 >= 2u )
      {
        v333 = 0i64;
        *(_QWORD *)&v334 = 0i64;
        *((_QWORD *)&v334 + 1) = 7i64;
        if ( (unsigned __int16)v100 <= 0xFu )
        {
          v113 = v336;
          *(_QWORD *)&v334 = v336;
          p_InMemoryOrderModuleList = &v333;
          sub_7FF61F8716B0(&v333, 0i64);
          *((_WORD *)&v333 + v113) = 0;
          __asm { rcr     cx, cl }
        }
        else
        {
          p_InMemoryOrderModuleList = &v333;
          sub_7FF61F220190((unsigned int)&v333, v336, (_DWORD)v95, v336, 0);
        }
        v116 = &v333;
        if ( *((_QWORD *)&v334 + 1) >= 8ui64 )
          v116 = (__int128 *)v333;
        sub_7FF61F871010(v116, v339, v310);
        v107 = *((_QWORD *)&v333 + 1);
        v108 = v333;
        v105 = *((_QWORD *)&v334 + 1);
        v106 = v334;
      }
      else
      {
        v105 = 7i64;
        v106 = 0i64;
        v107 = 0i64;
        v108 = 0i64;
      }
      v325 = v108;
      v326 = v107;
      v327 = v106;
      v328 = v105;
      v329 = 1;
      sub_7FF61F24DE70(&v281, &v325);
      if ( v329 == 1 && v328 >= 8 )
      {
        v117 = v325;
        if ( 2 * v328 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v325 - 8 - *(_QWORD *)(v325 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v117 = *(_QWORD *)(v325 - 8);
        }
        sub_7FF61F55F4AC(v117);
      }
      v111 = *((_QWORD *)&v281 + 1);
      v112 = v281;
      v109 = *((_QWORD *)&v282 + 1);
      v110 = v282;
    }
    else
    {
      if ( !v348 )
      {
LABEL_147:
        v179 = 1;
        goto LABEL_149;
      }
      v306 = 0;
      v109 = 7i64;
      v110 = 0i64;
      v111 = 0i64;
      v112 = 0i64;
    }
    v320 = v112;
    v321 = v111;
    v322 = v110;
    v323 = v109;
    v324 = 1;
    _AL = sub_7FF61F24DE70(&v304, &v320);
    if ( v324 == 1 )
    {
      _AL = v323;
      if ( v323 >= 8 )
      {
        v121 = v320;
        if ( 2 * v323 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v320 - 8 - *(_QWORD *)(v320 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v121 = *(_QWORD *)(v320 - 8);
        }
        _AL = sub_7FF61F55F4AC(v121);
      }
    }
    __asm { rcr     al, cl }
    v319 = v305;
    v318 = v304;
    v123 = &v318;
    if ( *((_QWORD *)&v305 + 1) >= 8ui64 )
      v123 = (__int128 *)v318;
    if ( (_QWORD)v305 )
    {
      v124 = (__int128 *)((char *)v123 + 2 * v305);
      p_InMemoryOrderModuleList = v123;
      do
      {
        *(_WORD *)p_InMemoryOrderModuleList = sub_7FF61F842EE4(*(unsigned __int16 *)v123);
        v123 = (__int128 *)((char *)v123 + 2);
        p_InMemoryOrderModuleList = (__int128 *)((char *)p_InMemoryOrderModuleList + 2);
      }
      while ( v123 != v124 );
      _CL = v319;
      _R12 = v349;
      if ( (_QWORD)v319 )
      {
        v126 = *((_QWORD *)&v319 + 1);
        v127 = &v318;
        if ( *((_QWORD *)&v319 + 1) >= 8ui64 )
          v127 = (__int128 *)v318;
        LODWORD(v95) = -1;
        v128 = 0i64;
        do
        {
          v129 = *((unsigned __int16 *)v127 + v128);
          _R11 = (unsigned __int8)(v129 ^ (unsigned __int8)v95);
          v131 = dword_7FF61F98AAC8[_R11] ^ ((unsigned int)v95 >> 8) ^ 0xFEA1C0DE;
          __asm { rcl     r11b, cl }
          v120 = (v129 >> 8) ^ (unsigned __int8)v131;
          v132 = dword_7FF61F98AAC8[v120] ^ (v131 >> 8);
          LODWORD(v95) = v132 ^ 0xFEA1C0DE;
          ++v128;
        }
        while ( (_QWORD)v319 != v128 );
        if ( v132 == 656884054 )
        {
          LOBYTE(v123) = __ROL1__((_BYTE)v123, v319);
          _CX = (_WORD)p_InMemoryOrderModuleList + (_WORD)v123;
          v266 = v274;
          v265 = v273[2];
          __asm { rcr     cx, 99h }
          v264 = v273[1];
          v263 = v273[0];
          _R13 = _CX;
          v342 = v345;
          __asm { rcr     r13b, 27h }
          v343 = v346;
          v267 = v270;
          v268 = v271;
          v269 = v272;
          *(_DWORD *)((char *)v341 + 3) = *(_DWORD *)((char *)v340 + 3);
          v341[0] = v340[0];
          LODWORD(p_InMemoryOrderModuleList) = 1;
          *(_QWORD *)&v312 = v99;
          *((_QWORD *)&v312 + 1) = v331;
          *(_QWORD *)&v313 = v332;
          __asm { rcl     cl, cl }
          *((_QWORD *)&v313 + 1) = v337;
          v347 = (__int16)v100;
          v311 = v339;
          v103 = v344;
          if ( *((_QWORD *)&v319 + 1) < 8ui64 )
            goto LABEL_142;
          goto LABEL_138;
        }
      }
    }
    v335 = 0;
    v306 = 0;
    if ( (v101 & 1) == 0 )
    {
      v139 = 7i64;
      _R13 = (unsigned __int8)v120 | (unsigned __int16)(1 << (v140 & 0xF));
      __asm { rcr     r13b, 96h }
      v142 = 0i64;
      v143 = 0i64;
      v144 = 0i64;
      v103 = v344;
      goto LABEL_87;
    }
    v283 = 0;
    p_InMemoryOrderModuleList = &v315;
    if ( (unsigned __int16)v100 < 2u )
    {
      v135 = 7i64;
      v136 = 0i64;
      v137 = 0i64;
      v138 = 0i64;
      v103 = v344;
      goto LABEL_80;
    }
    v315 = 0i64;
    v316 = 0i64;
    v317 = 7i64;
    if ( (unsigned __int16)v100 <= 0xFu )
    {
      v177 = v336;
      v316 = v336;
      sub_7FF61F8716B0(&v315, 0i64);
      *((_WORD *)&v315 + v177) = 0;
      v103 = v344;
      if ( v317 < 8 )
        goto LABEL_79;
LABEL_78:
      p_InMemoryOrderModuleList = (__int128 *)v315;
      goto LABEL_79;
    }
    sub_7FF61F220190((unsigned int)&v315, v336, (_DWORD)v95, v336, 0);
    v103 = v344;
    if ( v317 >= 8 )
      goto LABEL_78;
LABEL_79:
    sub_7FF61F871010(p_InMemoryOrderModuleList, v339, v310);
    v137 = *((_QWORD *)&v315 + 1);
    v138 = v315;
    v136 = v316;
    v135 = v317;
LABEL_80:
    v325 = v138;
    v326 = v137;
    v327 = v136;
    v328 = v135;
    v329 = 1;
    sub_7FF61F24DE70(&v281, &v325);
    if ( v329 == 1 && v328 >= 8 )
    {
      v145 = v325;
      if ( 2 * v328 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v325 - 8 - *(_QWORD *)(v325 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v145 = *(_QWORD *)(v325 - 8);
      }
      sub_7FF61F55F4AC(v145);
    }
    v143 = *((_QWORD *)&v281 + 1);
    v144 = v281;
    v139 = *((_QWORD *)&v282 + 1);
    v142 = v282;
LABEL_87:
    v320 = v144;
    v321 = v143;
    v322 = v142;
    v323 = v139;
    v324 = 1;
    v146 = sub_7FF61F24DE70(&v304, &v320);
    if ( v324 == 1 )
    {
      v146 = v323;
      if ( v323 >= 8 )
      {
        v149 = v320;
        if ( 2 * v323 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v320 - 8 - *(_QWORD *)(v320 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v149 = *(_QWORD *)(v320 - 8);
        }
        v146 = sub_7FF61F55F4AC(v149);
      }
    }
    _RAX = __ROL8__(v146, _CL);
    LOWORD(_RAX) = (char)_RAX & (unsigned __int16)~(1 << ((unsigned __int8)v243 & 0xF));
    v282 = v305;
    LOBYTE(_RAX) = (unsigned __int8)v243;
    __asm { rcl     eax, cl }
    v281 = v304;
    if ( !(_QWORD)v305 )
      goto LABEL_97;
    v151 = &v281;
    if ( *((_QWORD *)&v282 + 1) >= 8ui64 )
      v151 = (__int128 *)v281;
    p_InMemoryOrderModuleList = (__int128 *)((char *)v151 + 2 * v305);
    LOWORD(v148) = 46;
    v152 = sub_7FF61F579240(v151, p_InMemoryOrderModuleList, v148);
    v153 = v152 != (_QWORD)p_InMemoryOrderModuleList;
    v154 = v152 - (_QWORD)v151;
    if ( v154 != -2 && v153 )
    {
      sub_7FF61F24E070(&v307, &v281, 0i64, v154 >> 1);
      if ( *((_QWORD *)&v282 + 1) >= 8ui64 )
      {
        v175 = v281;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v282 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v281 - 8 - *(_QWORD *)(v281 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v175 = *(_QWORD *)(v281 - 8);
        }
        sub_7FF61F55F4AC(v175);
      }
    }
    else
    {
LABEL_97:
      v308 = v282;
      v307 = v281;
    }
    v284 = v307;
    v285 = v308;
    *(_QWORD *)&v308 = 0i64;
    *((_QWORD *)&v308 + 1) = 7i64;
    LOWORD(v307) = 0;
    v286 = 1;
    sub_7FF61F24DE70(&v333, &v284);
    if ( v286 == 1 )
    {
      _RAX = *((_QWORD *)&v285 + 1);
      if ( *((_QWORD *)&v285 + 1) >= 8ui64 )
      {
        v156 = v284;
        _RDX = 2i64 * *((_QWORD *)&v285 + 1) + 2;
        if ( _RDX >= 0x1000 )
        {
          if ( (unsigned __int64)(v284 - 8 - *(_QWORD *)(v284 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcr     rdx, 3Dh }
          v156 = *(_QWORD *)(v284 - 8);
        }
        _RAX = sub_7FF61F55F4AC(v156);
      }
      *(_QWORD *)&v285 = 0i64;
      LOWORD(_RAX) = (_WORD)p_InMemoryOrderModuleList << 14;
      *((_QWORD *)&v285 + 1) = 7i64;
      LOBYTE(_RAX) = 0;
      __asm { rcl     rax, 4 }
      LOWORD(v284) = 0;
    }
    if ( *((_QWORD *)&v308 + 1) >= 8ui64 )
    {
      v160 = v307;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v308 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v307 - 8 - *(_QWORD *)(v307 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v160 = *(_QWORD *)(v307 - 8);
      }
      sub_7FF61F55F4AC(v160);
    }
    v282 = v334;
    v281 = v333;
    v161 = *((_QWORD *)&v334 + 1);
    _RCX = v333;
    v163 = &v281;
    if ( *((_QWORD *)&v334 + 1) >= 8ui64 )
      v163 = (__int128 *)v281;
    if ( (_QWORD)v334 )
    {
      v164 = 2 * v334;
      v165 = 0i64;
      do
      {
        *(_WORD *)((char *)v163 + v165) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v163 + v165));
        v165 += 2i64;
      }
      while ( v164 != v165 );
      _RCX = v281;
      v161 = *((_QWORD *)&v282 + 1);
      v103 = v344;
      _R12 = v349;
      if ( !(_QWORD)v282 )
      {
        LODWORD(p_InMemoryOrderModuleList) = 0;
LABEL_130:
        if ( *((_QWORD *)&v282 + 1) <= 7ui64 )
          goto LABEL_137;
        goto LABEL_133;
      }
      v95 = &v281;
      if ( *((_QWORD *)&v282 + 1) >= 8ui64 )
        v95 = (__int128 *)v281;
      v166 = -1;
      v167 = 0i64;
      do
      {
        v168 = *((unsigned __int16 *)v95 + v167);
        _SI = v168 ^ v166;
        v170 = dword_7FF61F98AAC8[(unsigned __int8)(v168 ^ v166)] ^ (v166 >> 8);
        __asm { rcr     sil, cl }
        _SI = __ROL4__((unsigned __int16)v281, 5) - (__CFSHR__(v168, 8) - 101) - v282;
        __asm { rcr     sil, cl }
        v174 = dword_7FF61F98AAC8[(v168 >> 8) ^ (unsigned __int8)v170 ^ 0xDE] ^ ((v170 ^ 0xFEA1C0DE) >> 8);
        v166 = v174 ^ 0xFEA1C0DE;
        ++v167;
      }
      while ( (_QWORD)v282 != v167 );
      if ( v174 == 656884054 )
      {
        v266 = v274;
        v265 = v273[2];
        v264 = v273[1];
        v263 = v273[0];
        v342 = v345;
        v343 = v346;
        v267 = v270;
        v268 = v271;
        v269 = v272;
        LODWORD(v95) = *(_DWORD *)((char *)v340 + 3);
        *(_DWORD *)((char *)v341 + 3) = *(_DWORD *)((char *)v340 + 3);
        v341[0] = v340[0];
        LODWORD(p_InMemoryOrderModuleList) = 1;
        v311 = v339;
        v347 = (__int16)v100;
        *((_QWORD *)&v313 + 1) = v337;
        *(_QWORD *)&v313 = v332;
        *((_QWORD *)&v312 + 1) = v331;
        *(_QWORD *)&v312 = v99;
        goto LABEL_130;
      }
      LODWORD(p_InMemoryOrderModuleList) = 0;
      if ( *((_QWORD *)&v282 + 1) < 8ui64 )
        goto LABEL_137;
    }
    else
    {
      LODWORD(p_InMemoryOrderModuleList) = 0;
      _R12 = v349;
      if ( *((_QWORD *)&v334 + 1) <= 7ui64 )
        goto LABEL_137;
    }
LABEL_133:
    if ( (unsigned __int64)(2 * v161 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_137:
    v126 = *((_QWORD *)&v319 + 1);
    if ( *((_QWORD *)&v319 + 1) < 8ui64 )
      goto LABEL_142;
LABEL_138:
    v176 = v318;
    if ( (unsigned __int64)(2 * v126 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v318 - 8 - *(_QWORD *)(v318 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v176 = *(_QWORD *)(v318 - 8);
    }
    sub_7FF61F55F4AC(v176);
LABEL_142:
    if ( (_DWORD)p_InMemoryOrderModuleList )
      break;
    if ( (v101 & 1) != 0 )
    {
      v99 = v337;
      v331 = *(_QWORD *)(v337 - 16);
      v332 = *(_QWORD *)(v337 - 8);
      v178 = *(_QWORD *)v337;
      v274 = *(_OWORD *)(v337 + 56);
      v273[2] = *(_OWORD *)(v337 + 40);
      v273[1] = *(_OWORD *)(v337 + 24);
      v273[0] = *(_OWORD *)(v337 + 8);
      v100 = (unsigned __int8 *)*(unsigned __int16 *)(v337 + 72);
      v346 = *(_WORD *)(v337 + 78);
      v345 = *(_DWORD *)(v337 + 74);
      v339 = *(_QWORD *)(v337 + 80);
      v271 = *(_OWORD *)(v337 + 104);
      v272 = *(_OWORD *)(v337 + 120);
      v270 = *(_OWORD *)(v337 + 88);
      v337 = v178;
      goto LABEL_33;
    }
  }
  v179 = 0;
LABEL_149:
  if ( v262 )
    ((void (__fastcall *)(_QWORD))sub_7FF61FC78603)(0i64);
  if ( v179 )
  {
    v230 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v230 + 8) = 32;
    *(_DWORD *)(v230 + 16) = 1780122670;
    *(_WORD *)(v230 + 20) = 280;
    *(_QWORD *)v230 = &unk_7FF61F98AEE0;
    LOBYTE(v245) = 32;
    v244 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v245) = 0;
    *(_QWORD *)&v246 = v230;
    sub_7FF61F24DD60(v273, &v244);
    v231 = (__int64 *)*((_QWORD *)&v273[1] + 1);
    v232 = *(_QWORD *)&v273[2];
    *(_OWORD *)((char *)&v273[1] + 8) = 0i64;
    v233 = *((_QWORD *)&v273[0] + 1);
    v234 = *(__int64 **)&v273[1];
    *(_OWORD *)((char *)v273 + 8) = 0i64;
    *(_QWORD *)&v273[0] = &unk_7FF61F98AA68;
    v244 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v246 )
      (**(void (__fastcall ***)(_QWORD, __int64))v246)(v246, 1i64);
    v303 = 0;
    *(_QWORD *)&v288 = v233;
    *((_QWORD *)&v288 + 1) = v234;
    *(_QWORD *)&v289 = v231;
    v287 = &unk_7FF61F98AF00;
    *((_QWORD *)&v289 + 1) = v232;
    v235 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v235 + 8) = 1;
    *(_DWORD *)(v235 + 16) = 1273154644;
    *(_WORD *)(v235 + 20) = 21;
    _RCX = &unk_7FF61F98AA70;
    *(_QWORD *)v235 = &unk_7FF61F98AA70;
    *(_QWORD *)&v273[0] = v235;
    if ( v234 == v231 )
    {
      sub_7FF61F225570(&v288, v234, v273);
    }
    else
    {
      *(_QWORD *)&v273[0] = 0i64;
      *v234 = v235;
      BYTE1(_RCX) = ((unsigned __int16)&unk_7FF61F98AA70 >> 8) ^ 0x3C;
      *((_QWORD *)&v288 + 1) += 8i64;
      __asm
      {
        rcl     rcx, cl
        rcr     cx, 0
      }
    }
    _CL = v273[0];
    if ( *(_QWORD *)&v273[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v273[0])(*(_QWORD *)&v273[0], 1i64);
    v100 = (unsigned __int8 *)v289;
    v99 = v288;
    __asm { rcr     r12w, cl }
    _R12 = *((_QWORD *)&v288 + 1);
    goto LABEL_231;
  }
  v303 = 1;
  v287 = v279;
  v288 = v312;
  v289 = v313;
  v290 = v263;
  v291 = v264;
  v292 = v265;
  v293 = v266;
  v294 = v347;
  v295 = v342;
  v296 = v343;
  v297 = v311;
  v298 = v267;
  v299 = v268;
  v300 = v269;
  v301 = v101;
  *(_DWORD *)v302 = v341[0];
  *(_DWORD *)&v302[3] = *(_DWORD *)((char *)v341 + 3);
  sub_7FF61F871010(v241, &v287, 176i64);
  if ( v243[96] != 1
    || (v180 = v242) == 0
    || *(_WORD *)v242 != 23117
    || (v181 = *(int *)(v242 + 60), *(_DWORD *)(v242 + v181) != 17744)
    || (v182 = v181 + v242, v183 = *(unsigned __int16 *)(v182 + 24), v183 != 267) && v183 != 523 )
  {
    v187 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v187 + 8) = 1;
    *(_DWORD *)(v187 + 16) = 1780122670;
    *(_WORD *)(v187 + 20) = 49;
    *(_QWORD *)v187 = &unk_7FF61F98AA70;
    BYTE8(v270) = 32;
    *(_QWORD *)&v270 = &unk_7FF61F98AEF0;
    LOBYTE(v271) = 1;
    *((_QWORD *)&v271 + 1) = v187;
    v188 = sub_7FF61F24DD60(&v287, &v270);
    goto LABEL_162;
  }
  v184 = 16 * (unsigned int)((unsigned __int16)v183 != 267);
  v99 = *(unsigned int *)(v184 + v182 + 120);
  if ( !*(_DWORD *)(v184 + v182 + 120)
    || (v185 = (_QWORD *)*(unsigned int *)(v242 + v99 + 24), !*(_DWORD *)(v242 + v99 + 24)) )
  {
LABEL_204:
    v225 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v225 + 8) = 32;
    *(_DWORD *)(v225 + 16) = 1780122670;
    *(_WORD *)(v225 + 20) = 66;
    *(_QWORD *)v225 = &unk_7FF61F98AEE0;
    BYTE8(v270) = 32;
    *(_QWORD *)&v270 = &unk_7FF61F98AEF0;
    LOBYTE(v271) = 0;
    *((_QWORD *)&v271 + 1) = v225;
    v188 = sub_7FF61F24DD60(&v287, &v270);
LABEL_162:
    v189 = v288;
    v190 = v289;
    ++BYTE1(v188);
    _RAX = 4 * v188;
    LOWORD(_RAX) = _RAX | 0x2621;
    v289 = 0i64;
    _RAX >>= 17;
    __asm { rcr     al, 88h }
    v288 = 0i64;
    v245 = v189;
    v246 = v190;
    v244 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v247) = 0;
    v287 = &unk_7FF61F98AA68;
    *(_QWORD *)&v270 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v271 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v271 + 1))(*((_QWORD *)&v271 + 1), 1i64);
    goto LABEL_164;
  }
  v344 = v184 + v182 + 120;
  v186 = *(unsigned int *)(v242 + v99 + 32) + v242;
  _R12 = 0i64;
  while ( 1 )
  {
    v100 = (unsigned __int8 *)*(unsigned int *)(v186 + 4 * _R12);
    if ( *(_DWORD *)(v186 + 4 * _R12) )
    {
      v100 += v180;
      v213 = sub_7FF61F871C40(v100);
      if ( v213 )
      {
        v215 = -1;
        if ( v213 != 1 )
        {
          v216 = v213 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            _ECX = dword_7FF61F98AAC8[*v100 ^ (unsigned __int8)v215] ^ (v215 >> 8) ^ 0xFEA1C0DE;
            _R8D = v100[1];
            v219 = _R8D ^ (unsigned int)(unsigned __int8)_ECX;
            __asm { rcr     r8b, 3Bh }
            v220 = _ECX >> 8;
            BYTE1(_ECX) = SBYTE2(_ECX) >> 7;
            __asm
            {
              rcl     ch, 98h
              rcr     ch, 1Ah
            }
            v214 = dword_7FF61F98AAC8[v219] ^ v220;
            v215 = v214 ^ 0xFEA1C0DE;
            v100 += 2;
            v216 -= 2i64;
          }
          while ( v216 );
        }
        if ( (v213 & 1) != 0 )
        {
          LOBYTE(v214) = 2 * v214;
          v221 = *v100 ^ (unsigned int)(unsigned __int8)v215;
          _ECX = v215 >> 8;
          _R8 = v214 & 0xFDFF;
          __asm { rcl     r8w, cl }
          v214 = dword_7FF61F98AAC8[v221] ^ _ECX;
        }
        if ( v214 == 44616877 )
          break;
      }
    }
    if ( (_QWORD *)++_R12 == v185 )
      goto LABEL_204;
  }
  if ( (unsigned int)v185 <= (unsigned int)_R12 )
  {
LABEL_208:
    v229 = 0i64;
    goto LABEL_212;
  }
  v226 = *(unsigned int *)(v180 + v99 + 36);
  _EDX = (unsigned int)v243 << v226;
  __asm { rcl     dx, 0B6h }
  v228 = *(unsigned int *)(v180
                         + *(unsigned int *)(v180 + v99 + 28)
                         + 4i64 * *(unsigned __int16 *)(v226 + v180 + 2i64 * (unsigned int)_R12));
  if ( (unsigned int)v228 >= (unsigned int)v99 )
  {
    if ( (unsigned int)v228 >= (int)v99 + *(_DWORD *)(v344 + 4) )
      goto LABEL_211;
    v287 = (void *)v180;
    *(_QWORD *)&v288 = v344;
    BYTE8(v288) = 0;
    HIDWORD(v288) = _R12;
    sub_7FF61F24E4F0(v241, &v244, &v287);
  }
  else
  {
    if ( !(_DWORD)v228 )
      goto LABEL_208;
LABEL_211:
    v229 = (void (__fastcall ***)(void *, __int64))(v228 + v180);
LABEL_212:
    v244 = v229;
    LOBYTE(v247) = 1;
  }
LABEL_164:
  v192 = v247;
  BYTE8(v273[2]) = v247;
  if ( (_BYTE)v247 )
  {
    v193 = (__int64)v244;
    if ( (v247 & 1) != 0 )
      goto LABEL_184;
LABEL_173:
    *(_QWORD *)&v273[0] = &unk_7FF61F98AA68;
    v203 = (_QWORD *)*((_QWORD *)&v273[0] + 1);
    if ( *((_QWORD *)&v273[0] + 1) )
    {
      v204 = *(_QWORD **)&v273[1];
      if ( *((_QWORD *)&v273[0] + 1) != *(_QWORD *)&v273[1] )
      {
        do
        {
          if ( *v203 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v203)(*v203, 1i64);
          ++v203;
        }
        while ( v203 != v204 );
        v203 = (_QWORD *)*((_QWORD *)&v273[0] + 1);
      }
      if ( *((_QWORD *)&v273[1] + 1) - (_QWORD)v203 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v203 - *(v203 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v203 = (_QWORD *)*(v203 - 1);
      }
      sub_7FF61F55F4AC(v203);
    }
  }
  else
  {
    v194 = (__int64 *)v246;
    v195 = (__int64 *)*((_QWORD *)&v245 + 1);
    *(_OWORD *)((char *)v273 + 8) = v245;
    *(_OWORD *)((char *)&v273[1] + 8) = v246;
    v193 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v273[0] = &unk_7FF61F98AF00;
    v196 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v196 + 8) = 1;
    *(_DWORD *)(v196 + 16) = 1273154644;
    __asm { rcl     cl, cl }
    *(_WORD *)(v196 + 20) = 22;
    *(_QWORD *)v196 = &unk_7FF61F98AA70;
    v244 = (void (__fastcall ***)(void *, __int64))v196;
    if ( v195 == v194 )
    {
      sub_7FF61F225570((char *)v273 + 8, v195, &v244);
    }
    else
    {
      v244 = 0i64;
      *v195 = v196;
      *(_QWORD *)&v273[1] += 8i64;
    }
    _CL = (char)v244;
    if ( v244 )
      (**v244)(v244, 1i64);
    v100 = (unsigned __int8 *)*((_QWORD *)&v273[1] + 1);
    v205 = _bittestandset((int *)&_R12, v197);
    *(_OWORD *)((char *)&v273[1] + 8) = 0i64;
    _R12 = v205 + _R12 + 8;
    v99 = *((_QWORD *)&v273[0] + 1);
    __asm { rcl     r12b, cl }
    _R12 = *(_QWORD *)&v273[1];
    *(_OWORD *)((char *)v273 + 8) = 0i64;
    if ( (BYTE8(v273[2]) & 1) == 0 )
      goto LABEL_173;
  }
LABEL_184:
  if ( !v192 )
  {
LABEL_231:
    if ( v99 != _R12 )
    {
      v240 = (_QWORD *)v99;
      do
      {
        if ( *v240 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v240)(*v240, 1i64);
        ++v240;
      }
      while ( v240 != (_QWORD *)_R12 );
    }
    if ( (unsigned __int64)&v100[-v99] >= 0x1000 )
    {
      if ( (unsigned __int64)(v99 - 8 - *(_QWORD *)(v99 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v99 = *(_QWORD *)(v99 - 8);
    }
    sub_7FF61F55F4AC(v99);
    __debugbreak();
  }
  if ( v193 )
    qword_7FF61FA5BB20 = v193 ^ 0x57B13D1AE8C91977i64;
  v84 = v330;
  v85 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, __int64, __int64))v193)(
          *(_QWORD *)(v280 + 8),
          v309,
          v338,
          *((_QWORD *)&v351 + 1),
          v352,
          v353);
LABEL_189:
  v205 = 0;
  if ( v85 < 0 )
  {
    v206 = (unsigned int)v85;
    *(_OWORD *)((char *)v273 + 8) = 0i64;
    *((_QWORD *)&v273[1] + 1) = 0i64;
    *(_QWORD *)&v273[0] = &loc_7FF61F98AAB0;
    v207 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v207 + 8) = 18;
    *(_DWORD *)(v207 + 16) = -346932373;
    *(_WORD *)(v207 + 20) = 93;
    *(_QWORD *)v207 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v207 + 24) = v206;
    *(_QWORD *)&v273[2] = v207;
    v244 = (void (__fastcall ***)(void *, __int64))v207;
    sub_7FF61F225570((char *)v273 + 8, 0i64, &v244);
    if ( v244 )
      (**v244)(v244, 1i64);
    v209 = *((_QWORD *)&v273[1] + 1);
    v210 = *(_OWORD *)((char *)v273 + 8);
    LOWORD(v206) = v208 | v206;
    LOBYTE(v206) = (_BYTE)v206 << (char)&unk_7FF61F98AA68;
    *(_QWORD *)v84 = &unk_7FF61F98AA68;
    *(_OWORD *)(v84 + 8) = v210;
    *(_QWORD *)(v84 + 24) = v209;
    *(_BYTE *)(v84 + 32) = 0;
    v205 = __CFSHL__(__ROR8__(v206, 38), (unsigned __int8)&unk_7FF61F98AA68);
  }
  else
  {
    *(_BYTE *)(v84 + 32) = 1;
  }
  result = v84;
  _R14 = v205;
  __asm { rcr     r14b, 0AAh }
  return result;
}
