// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_Thread_NtSuspendThread(__int64 _RCX, __int64 a2)
{
  unsigned int v3; // r12d
  __int16 v4; // r14
  __int16 v5; // r15
  int v9; // edi
  unsigned int v10; // eax
  char v11; // cl
  __int16 v12; // r12
  unsigned int v14; // et0
  unsigned int v17; // r12d
  int v18; // ebx
  int v19; // r15d
  int v20; // r14d
  _DWORD *v21; // rax
  unsigned int v25; // edx
  unsigned int v26; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // r15d
  int v30; // ecx
  unsigned int v31; // edx
  unsigned int v32; // ebx
  unsigned int v33; // eax
  unsigned int v34; // edi
  unsigned int v35; // eax
  unsigned int v36; // edx
  unsigned __int16 v38; // sp
  unsigned __int16 v39; // bx
  int v43; // eax
  unsigned int v44; // eax
  int v45; // ecx
  unsigned int v51; // edx
  char v52; // r8
  __int16 v53; // r14
  __int64 v54; // rdx
  char v56; // sp
  int v60; // r9d
  unsigned int v62; // eax
  __int64 v64; // r9
  int v65; // r15d
  int v66; // r12d
  _DWORD *v67; // rax
  int v68; // r9d
  unsigned int *v72; // rbx
  unsigned __int64 v73; // r15
  __int64 (__fastcall **v74)(__int64, int *); // rax
  unsigned int UInt32; // eax
  __int64 v78; // rsi
  unsigned __int64 v79; // rcx
  unsigned int v80; // r15d
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int128 *v84; // r8
  __int64 v85; // r15
  char v87; // sf
  char v88; // of
  unsigned int v92; // esi
  __int64 v93; // r14
  __int64 v94; // r12
  unsigned __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // r8
  unsigned __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r12
  __int128 *v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int128 *v109; // r14
  __int128 *v111; // rbx
  __int64 v115; // rax
  __int128 *v116; // rdx
  __int64 v117; // r9
  unsigned int v119; // r10d
  __int64 v120; // r11
  unsigned int v121; // r8d
  unsigned int v123; // r10d
  int v126; // ebx
  char v128; // sp
  __int128 *v131; // rbx
  unsigned __int64 v132; // rax
  __int64 v133; // rcx
  __int64 v134; // rdx
  __int64 v135; // r8
  unsigned __int64 v136; // rax
  __int64 v137; // rcx
  __int64 v138; // rdx
  __int64 v139; // r8
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // rcx
  __int128 *v146; // rbx
  char *v147; // r12
  __int64 v148; // rax
  bool v149; // cl
  __int64 v150; // rax
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v155; // rax
  __int64 v157; // rbx
  __int64 v158; // r14
  int v159; // esp
  __int64 v160; // r11
  unsigned int v161; // r9d
  __int128 v163; // rt0
  __int64 v164; // r10
  unsigned int v165; // r11d
  unsigned int v166; // r9d
  int v168; // r11d
  __int64 v171; // rcx
  __int64 v174; // rcx
  __int64 v175; // r14
  __int64 v176; // rax
  __int64 v177; // rbx
  char v178; // si
  __int128 v180; // xmm2
  __int64 v181; // rsi
  __int64 v182; // rax
  __int64 v183; // rax
  int v184; // ecx
  __int64 v185; // rcx
  __int64 v186; // r14
  __int64 v187; // r15
  __int64 v188; // rax
  char v190; // r10
  __int128 v191; // xmm0
  __int128 v192; // xmm1
  char v194; // sp
  char v195; // r15
  __int64 v196; // rsi
  __int64 v197; // rbx
  __int64 *v198; // rdi
  __int64 v199; // rax
  _QWORD *v200; // r14
  _QWORD *v201; // r13
  int v203; // esi
  __int64 v204; // rax
  __int64 v205; // rax
  __int128 v206; // xmm0
  __int64 v209; // rax
  unsigned __int64 v212; // rdx
  unsigned int v213; // ecx
  __int64 v214; // rax
  __int64 v215; // rax
  void (__fastcall ***v216)(void *, __int64); // rsi
  __int64 v217; // rax
  __int64 v218; // rdi
  __int64 v219; // rbx
  char v220; // dh
  int v221; // ecx
  __int64 v222; // r14
  __int64 *v223; // rsi
  unsigned __int16 v224; // sp
  __int64 v227; // rax
  _QWORD *v228; // rsi
  _BYTE v229[64]; // [rsp+8h] [rbp-840h] BYREF
  __int64 v230; // [rsp+48h] [rbp-800h]
  char v231[88]; // [rsp+60h] [rbp-7E8h] BYREF
  void (__fastcall ***v232)(void *, __int64); // [rsp+B8h] [rbp-790h] BYREF
  __m256i v233; // [rsp+C0h] [rbp-788h]
  __int128 v234; // [rsp+E0h] [rbp-768h]
  __int128 v235; // [rsp+F0h] [rbp-758h]
  __int128 v236; // [rsp+100h] [rbp-748h]
  __int128 v237; // [rsp+110h] [rbp-738h]
  unsigned __int16 v238; // [rsp+120h] [rbp-728h]
  int v239; // [rsp+122h] [rbp-726h]
  __int16 v240; // [rsp+126h] [rbp-722h]
  __int64 v241; // [rsp+128h] [rbp-720h]
  __int128 v242; // [rsp+130h] [rbp-718h]
  __int128 v243; // [rsp+140h] [rbp-708h]
  __int128 v244; // [rsp+150h] [rbp-6F8h]
  unsigned __int8 v245; // [rsp+160h] [rbp-6E8h]
  _DWORD v246[3]; // [rsp+161h] [rbp-6E7h]
  __int64 v247; // [rsp+170h] [rbp-6D8h]
  unsigned __int8 v248; // [rsp+210h] [rbp-638h]
  int v249; // [rsp+218h] [rbp-630h]
  __int128 v250; // [rsp+220h] [rbp-628h]
  __int128 v251; // [rsp+230h] [rbp-618h]
  __int128 v252; // [rsp+240h] [rbp-608h]
  __int128 v253; // [rsp+250h] [rbp-5F8h]
  __int128 v254; // [rsp+260h] [rbp-5E8h]
  __int128 v255; // [rsp+270h] [rbp-5D8h]
  __int128 v256; // [rsp+280h] [rbp-5C8h]
  __int128 v257; // [rsp+290h] [rbp-5B8h] BYREF
  __int128 v258; // [rsp+2A0h] [rbp-5A8h]
  __int128 v259; // [rsp+2B0h] [rbp-598h]
  _BYTE v260[48]; // [rsp+330h] [rbp-518h] BYREF
  __int128 v261; // [rsp+360h] [rbp-4E8h]
  char v262; // [rsp+3D8h] [rbp-470h]
  __int64 v263; // [rsp+3E8h] [rbp-460h]
  _BYTE v264[160]; // [rsp+3F0h] [rbp-458h] BYREF
  int v265; // [rsp+490h] [rbp-3B8h] BYREF
  void (__fastcall ***v266)(void *, __int64); // [rsp+498h] [rbp-3B0h]
  __int128 v267; // [rsp+4A0h] [rbp-3A8h] BYREF
  __int128 v268; // [rsp+4B0h] [rbp-398h]
  char v269; // [rsp+4C0h] [rbp-388h]
  __int128 v270; // [rsp+540h] [rbp-308h] BYREF
  __int128 v271; // [rsp+550h] [rbp-2F8h]
  char v272; // [rsp+560h] [rbp-2E8h]
  void *v273; // [rsp+570h] [rbp-2D8h] BYREF
  __m256i v274; // [rsp+578h] [rbp-2D0h] BYREF
  __int128 v275; // [rsp+598h] [rbp-2B0h]
  __int128 v276; // [rsp+5A8h] [rbp-2A0h]
  __int128 v277; // [rsp+5B8h] [rbp-290h]
  __int128 v278; // [rsp+5C8h] [rbp-280h]
  __int16 v279; // [rsp+5D8h] [rbp-270h]
  int v280; // [rsp+5DAh] [rbp-26Eh]
  __int16 v281; // [rsp+5DEh] [rbp-26Ah]
  __int64 v282; // [rsp+5E0h] [rbp-268h]
  __int128 v283; // [rsp+5E8h] [rbp-260h]
  __int128 v284; // [rsp+5F8h] [rbp-250h]
  __int128 v285; // [rsp+608h] [rbp-240h]
  char v286; // [rsp+618h] [rbp-230h]
  char v287[7]; // [rsp+619h] [rbp-22Fh]
  char v288; // [rsp+620h] [rbp-228h]
  __int128 v289; // [rsp+628h] [rbp-220h] BYREF
  __int128 v290; // [rsp+638h] [rbp-210h]
  char v291; // [rsp+648h] [rbp-200h]
  __int128 v292; // [rsp+650h] [rbp-1F8h] BYREF
  __int128 v293; // [rsp+660h] [rbp-1E8h]
  __int64 v294; // [rsp+678h] [rbp-1D0h]
  __int64 v295; // [rsp+680h] [rbp-1C8h]
  __m256i v296; // [rsp+688h] [rbp-1C0h]
  __int64 v297; // [rsp+6A8h] [rbp-1A0h]
  __int128 v298; // [rsp+6B0h] [rbp-198h] BYREF
  __int64 v299; // [rsp+6C0h] [rbp-188h]
  unsigned __int64 v300; // [rsp+6C8h] [rbp-180h]
  __int128 v301; // [rsp+6D0h] [rbp-178h] BYREF
  __int128 v302; // [rsp+6E0h] [rbp-168h]
  __int64 v303; // [rsp+6F8h] [rbp-150h] BYREF
  __int64 v304; // [rsp+700h] [rbp-148h]
  __int64 v305; // [rsp+708h] [rbp-140h]
  unsigned __int64 v306; // [rsp+710h] [rbp-138h]
  char v307; // [rsp+718h] [rbp-130h]
  __int64 v308; // [rsp+720h] [rbp-128h] BYREF
  __int64 v309; // [rsp+728h] [rbp-120h]
  __int64 v310; // [rsp+730h] [rbp-118h]
  unsigned __int64 v311; // [rsp+738h] [rbp-110h]
  char v312; // [rsp+740h] [rbp-108h]
  __int64 v313; // [rsp+748h] [rbp-100h]
  __int128 v314; // [rsp+750h] [rbp-F8h]
  __int128 v315; // [rsp+760h] [rbp-E8h] BYREF
  __int128 v316; // [rsp+770h] [rbp-D8h]
  char v317; // [rsp+780h] [rbp-C8h]
  __int64 v318; // [rsp+790h] [rbp-B8h]
  __int64 v319; // [rsp+798h] [rbp-B0h]
  __int64 v320; // [rsp+7A0h] [rbp-A8h]
  _DWORD v321[2]; // [rsp+7A8h] [rbp-A0h]
  _DWORD v322[2]; // [rsp+7B0h] [rbp-98h]
  __int64 v323; // [rsp+7B8h] [rbp-90h]
  int v324; // [rsp+7C4h] [rbp-84h]
  __int16 v325; // [rsp+7C8h] [rbp-80h]
  int v326; // [rsp+7CCh] [rbp-7Ch] BYREF
  __int64 v327; // [rsp+7D0h] [rbp-78h]
  int v328; // [rsp+7DCh] [rbp-6Ch]
  __int16 v329; // [rsp+7E0h] [rbp-68h]
  __int16 v330; // [rsp+7E4h] [rbp-64h]
  char v331; // [rsp+7E6h] [rbp-62h]
  unsigned __int8 v332; // [rsp+7E7h] [rbp-61h]
  __int64 v333; // [rsp+7E8h] [rbp-60h]
  __int64 v334; // [rsp+818h] [rbp-30h]

  v334 = _RSI;
  _SI = __ROL1__(_RSI, _RCX);
  __asm { rcr     sil, cl }
  v333 = -2i64;
  v326 = 0;
  LOWORD(_RSI) = BYTE4(qword_7FF61FA5BA78);
  v313 = _RCX;
  if ( BYTE4(qword_7FF61FA5BA78) == 1 )
  {
    v9 = qword_7FF61FA5BA78;
    v10 = -1313662543 * *(_DWORD *)off_7FF61FA4CE58(0xA46CE5C4A7092F33ui64, 0x6BF3353A5EA2D527i64, v260);
    LOWORD(v3) = (__int16)v3 >> v11;
    v12 = _byteswap_ulong(v3);
    _EBX = v4;
    LOWORD(_EBX) = v4 + v12;
    LOBYTE(_EBX) = v4 + v12 - 1;
    HIWORD(v14) = _EBX;
    LOWORD(v14) = v5;
    LOWORD(_EBX) = v14 >> 14;
    _ECX = -31 * (v10 / 0x1F);
    __asm { rcr     ebx, cl }
    v17 = 0x7ACD394Du >> (v10 % 0x1F);
    v18 = -174427493 << ~(v10 % 0x1F);
    v19 = *(_DWORD *)off_7FF61FA4CE58(0x19BFE63FD5D81935i64, 0xEB530F1A9A524237ui64, v260);
    v20 = *(_DWORD *)off_7FF61FA4CE60(0x69C097FF9F324BF8i64, 0xD9B70D0E23C4F39Dui64, v260);
    v21 = (_DWORD *)off_7FF61FA4CE58(0x9960B016688D44D7ui64, 0xD6F10F0AA121022Fui64, v260);
    _EBX = v17 | v18;
    _R11 = v9;
    __asm
    {
      rcl     r11w, 11h
      rcl     r8d, 34h
    }
    v25 = _EBX % 0x1F;
    v26 = (_EBX % 0x1F) ^ 0x1F;
    _ECX = -(_EBX % 0x1F);
    __asm
    {
      rcl     ch, 0A1h
      rcr     ecx, 9Ch
    }
    v28 = _EBX % 0x1F + 1;
    v29 = (v9 ^ ((752439094 << (_EBX % 0x1F)) | (0x166CA79Bu >> ((_EBX % 0x1F) ^ 0x1F)))) + _EBX - 296358881 * v19;
    v30 = _EBX ^ (-1205402829 * v20);
    LOBYTE(_EBX) = (unsigned __int8)v231;
    v31 = (v29 ^ ((0x7D0CC2A0u >> v25) | (-98990783 << v26))) - v30;
    __asm { rcr     bl, 7 }
    v32 = ((unsigned int)(-516804023 * *v21) >> v28) | ((-516804023 * *v21) << v26);
    v33 = v32 % 0xA - 7;
    if ( v32 % 0xA < 7 )
      v33 = v32 % 0xA + 3;
    v34 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v33 + 101))(v31, v32, v260);
    v35 = v32 % 0x1F;
    v36 = v34 >> (v32 % 0x1F + 1);
    LOBYTE(v35) = ~(v32 % 0x1F);
    _RCX = v35;
    _BitScanReverse(&v39, v38);
    LODWORD(_RDI) = v36 | (v34 << v35);
    _BX = v39 - v29;
    __asm { rcl     bh, cl }
    _RBX = v313;
    if ( !(_DWORD)_RDI )
      goto LABEL_5;
  }
  else
  {
    _RBX = _RCX;
    LODWORD(_RDI) = Exens_ResolveSSN_FromCleanDiskOrKnownDlls(793603210, -1196514049);
    if ( !(_DWORD)_RDI )
    {
LABEL_5:
      if ( g_SSN_NtSuspendThread )
      {
        v43 = ((__int64 (__fastcall *)(_QWORD, int *))(g_SSN_NtSuspendThread ^ 0x57B13D1AE8C91977i64))(
                *(_QWORD *)(_RBX + 8),
                &v326);
        goto LABEL_181;
      }
      Ldr = NtCurrentPeb()->Ldr;
      _RSI = (__int64)&Ldr->InMemoryOrderModuleList;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v257, &Flink[-1], 152i64);
      Ldr = (PPEB_LDR_DATA)((char *)Ldr + 16);
      sub_7FF61F871010(&v267, Ldr, 152i64);
      *(_QWORD *)&v260[8] = Flink;
      sub_7FF61F871010(&v260[16], &v257, 152i64);
      v262 = 1;
      v263 = _RSI;
      sub_7FF61F871010(v264, &v267, 152i64);
      v264[152] = 1;
      v265 = 0;
      sub_7FF62021F0C0(0i64, &v265, 0i64);
      v323 = a2;
      sub_7FF61F871010(&v232, v260, 352i64);
      v249 = v265;
      v266 = v232;
      v85 = v233.m256i_i64[0];
      _BitScanForward((unsigned int *)&_RSI, (unsigned int)Ldr);
      v314 = *(_OWORD *)&v233.m256i_u64[1];
      LODWORD(_RCX) = _RCX & 0xFFFFFF7F;
      v319 = v233.m256i_i64[3];
      *(_OWORD *)v260 = v234;
      *(_OWORD *)&v260[16] = v235;
      *(_OWORD *)&v260[32] = v236;
      __asm { rcr     si, cl }
      v261 = v237;
      _RDI = v238;
      v328 = v239;
      _R13 = v87 == v88;
      v329 = v240;
      __asm { rcr     rcx, cl }
      v320 = v241;
      __asm { rcr     r13b, 97h }
      v259 = v244;
      v258 = v243;
      v257 = v242;
      __asm { rcr     ah, cl }
      v92 = v245;
      *(_DWORD *)((char *)v321 + 3) = *(_DWORD *)((char *)v246 + 3);
      v321[0] = v246[0];
      v93 = v247;
      v94 = v248;
      _RCX = &v315;
      __asm { rcr     al, cl }
      v332 = v248;
      v327 = v247;
LABEL_24:
      v331 = v94 & (v85 != v93);
      v294 = (unsigned __int16)_RDI;
      v318 = (unsigned __int16)_RDI >> 1;
      v297 = (unsigned __int16)_RDI & 0xFFFE;
      while ( 1 )
      {
        if ( (v92 & 1) != 0 )
        {
          if ( v85 == v93 )
            goto LABEL_140;
          v291 = 0;
          v269 = 0;
          if ( (unsigned __int16)_RDI >= 2u )
          {
            v315 = 0i64;
            *(_QWORD *)&v316 = 0i64;
            *((_QWORD *)&v316 + 1) = 7i64;
            if ( (unsigned __int16)_RDI <= 0xFu )
            {
              v105 = v318;
              *(_QWORD *)&v316 = v318;
              sub_7FF61F8716B0(&v315, 0i64);
              *((_WORD *)&v315 + v105) = 0;
            }
            else
            {
              sub_7FF61F220190((unsigned int)&v315, v318, (_DWORD)v84, v318, 0);
            }
            v106 = &v315;
            if ( *((_QWORD *)&v316 + 1) >= 8ui64 )
              v106 = (__int128 *)v315;
            sub_7FF61F871010(v106, v320, v294);
            v99 = *((_QWORD *)&v315 + 1);
            v100 = v315;
            v97 = *((_QWORD *)&v316 + 1);
            v98 = v316;
          }
          else
          {
            v97 = 7i64;
            v98 = 0i64;
            v99 = 0i64;
            v100 = 0i64;
          }
          v308 = v100;
          v309 = v99;
          v310 = v98;
          v311 = v97;
          v312 = 1;
          sub_7FF61F24DE70(&v267, &v308);
          if ( v312 == 1 && v311 >= 8 )
          {
            v107 = v308;
            if ( 2 * v311 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v308 - 8 - *(_QWORD *)(v308 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v107 = *(_QWORD *)(v308 - 8);
            }
            sub_7FF61F55F4AC(v107);
          }
          v103 = *((_QWORD *)&v267 + 1);
          v104 = v267;
          v101 = *((_QWORD *)&v268 + 1);
          v102 = v268;
        }
        else
        {
          if ( !v331 )
          {
LABEL_140:
            v177 = v92;
            v178 = 1;
            goto LABEL_142;
          }
          v291 = 0;
          v101 = 7i64;
          v102 = 0i64;
          v103 = 0i64;
          v104 = 0i64;
        }
        v303 = v104;
        v304 = v103;
        v305 = v102;
        v306 = v101;
        v307 = 1;
        sub_7FF61F24DE70(&v289, &v303);
        if ( v307 == 1 && v306 >= 8 )
        {
          v108 = v303;
          if ( 2 * v306 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v303 - 8 - *(_QWORD *)(v303 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v108 = *(_QWORD *)(v303 - 8);
          }
          sub_7FF61F55F4AC(v108);
        }
        v302 = v290;
        v301 = v289;
        v109 = &v301;
        if ( *((_QWORD *)&v290 + 1) >= 8ui64 )
          v109 = (__int128 *)v301;
        if ( (_QWORD)v290 )
        {
          _R12 = (__int128 *)((char *)v109 + 2 * v290);
          v111 = v109;
          do
          {
            *(_WORD *)v111 = sub_7FF61F842EE4(*(unsigned __int16 *)v109);
            v109 = (__int128 *)((char *)v109 + 2);
            v111 = (__int128 *)((char *)v111 + 2);
          }
          while ( v109 != _R12 );
          _CX = v302;
          __asm { rcl     r12, cl }
          v94 = v332;
          if ( (_QWORD)v302 )
          {
            v115 = *((_QWORD *)&v302 + 1);
            v116 = &v301;
            if ( *((_QWORD *)&v302 + 1) >= 8ui64 )
              v116 = (__int128 *)v301;
            LODWORD(v84) = -1;
            v117 = 0i64;
            __asm { rcr     r11b, 95h }
            do
            {
              v119 = *((unsigned __int16 *)v116 + v117);
              v120 = (unsigned __int8)(v119 ^ (unsigned __int8)v84);
              v121 = dword_7FF61F98AAC8[(unsigned __int8)v120] ^ ((unsigned int)v84 >> 8);
              LOWORD(v120) = _byteswap_ushort((unsigned __int8)v120);
              LOBYTE(v120) = v120 - 24;
              _R11 = v120 ^ (1i64 << v119);
              __asm { rcr     r11b, cl }
              v123 = dword_7FF61F98AAC8[(v119 >> 8) ^ (unsigned __int8)v121 ^ 0xDE] ^ ((v121 ^ 0xFEA1C0DE) >> 8);
              LODWORD(v84) = v123 ^ 0xFEA1C0DE;
              ++v117;
            }
            while ( (_QWORD)v302 != v117 );
            if ( v123 == 656884054 )
            {
              __asm { rcl     cx, cl }
              v253 = v261;
              v252 = *(_OWORD *)&v260[32];
              v251 = *(_OWORD *)&v260[16];
              v250 = *(_OWORD *)v260;
              v324 = v328;
              v325 = v329;
              v254 = v257;
              v255 = v258;
              v256 = v259;
              *(_DWORD *)((char *)v322 + 3) = *(_DWORD *)((char *)v321 + 3);
              v322[0] = v321[0];
              __asm { rcr     cx, 96h }
              v126 = 1;
              __asm { rcl     ch, 9Ch }
              v296.m256i_i64[0] = v85;
              _R14 = v85 + 16726;
              *(_OWORD *)&v296.m256i_u64[1] = v314;
              __asm { rcl     r14w, 8Bh }
              _R14 = (unsigned __int8)v117 | (unsigned __int16)(1 << (v128 & 0xF));
              __asm { rcr     r14b, 90h }
              v296.m256i_i64[3] = v319;
              v330 = _RDI;
              LOBYTE(_RCX) = v320;
              v295 = v320;
              v93 = v327;
              if ( *((_QWORD *)&v302 + 1) < 8ui64 )
                goto LABEL_135;
              goto LABEL_131;
            }
          }
        }
        v317 = 0;
        v291 = 0;
        if ( (v92 & 1) == 0 )
        {
          v136 = 7i64;
          v137 = 0i64;
          v138 = 0i64;
          v139 = 0i64;
          v93 = v327;
          goto LABEL_78;
        }
        v269 = 0;
        v131 = &v298;
        if ( (unsigned __int16)_RDI < 2u )
        {
          v132 = 7i64;
          v133 = 0i64;
          v134 = 0i64;
          v135 = 0i64;
          v93 = v327;
          goto LABEL_71;
        }
        v298 = 0i64;
        v299 = 0i64;
        v300 = 7i64;
        if ( (unsigned __int16)_RDI <= 0xFu )
          break;
        sub_7FF61F220190((unsigned int)&v298, v318, (_DWORD)v84, v318, 0);
        v93 = v327;
        if ( v300 >= 8 )
          goto LABEL_69;
LABEL_70:
        sub_7FF61F871010(v131, v320, v294);
        v134 = *((_QWORD *)&v298 + 1);
        v135 = v298;
        v133 = v299;
        v132 = v300;
LABEL_71:
        v308 = v135;
        v309 = v134;
        v310 = v133;
        v311 = v132;
        v312 = 1;
        sub_7FF61F24DE70(&v267, &v308);
        if ( v312 == 1 && v311 >= 8 )
        {
          v140 = v308;
          if ( 2 * v311 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v308 - 8 - *(_QWORD *)(v308 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v140 = *(_QWORD *)(v308 - 8);
          }
          sub_7FF61F55F4AC(v140);
        }
        v138 = *((_QWORD *)&v267 + 1);
        v139 = v267;
        v136 = *((_QWORD *)&v268 + 1);
        v137 = v268;
LABEL_78:
        v303 = v139;
        v304 = v138;
        v305 = v137;
        v306 = v136;
        v307 = 1;
        sub_7FF61F24DE70(&v289, &v303);
        if ( v307 == 1 && v306 >= 8 )
        {
          v142 = v303;
          _RDX = 2 * v306 + 2;
          if ( _RDX >= 0x1000 )
          {
            _RCX = v303 - 8 - *(_QWORD *)(v303 - 8);
            if ( _RCX >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            if ( ((unsigned __int8)_RDI & (unsigned __int8)v85) == 0 )
              LOBYTE(_RDX) = _RDI;
            __asm { rcr     dl, cl }
            v142 = *(_QWORD *)(v303 - 8);
          }
          sub_7FF61F55F4AC(v142);
        }
        v268 = v290;
        v267 = v289;
        if ( !(_QWORD)v290 )
          goto LABEL_90;
        v146 = &v267;
        if ( *((_QWORD *)&v268 + 1) >= 8ui64 )
          v146 = (__int128 *)v267;
        v147 = (char *)v146 + 2 * v268;
        LOWORD(v141) = 46;
        v148 = sub_7FF61F579240(v146, v147, v141);
        v149 = v148 != (_QWORD)v147;
        v150 = v148 - (_QWORD)v146;
        if ( v150 != -2 && v149 )
        {
          _RCX = &v308;
          __asm { rcr     rcx, 38h }
          sub_7FF61F24E070(&v292, &v267, 0i64, v150 >> 1);
          if ( *((_QWORD *)&v268 + 1) >= 8ui64 )
          {
            v171 = v267;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v268 + 1) + 2) >= 0x1000 )
            {
              _RCX = v267 - 8 - *(_QWORD *)(v267 - 8);
              if ( _RCX >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              __asm
              {
                rcl     ecx, 92h
                rcr     cl, 0Fh
              }
              v171 = *(_QWORD *)(v267 - 8);
            }
            sub_7FF61F55F4AC(v171);
          }
        }
        else
        {
LABEL_90:
          v293 = v268;
          v292 = v267;
        }
        v270 = v292;
        v271 = v293;
        *(_QWORD *)&v293 = 0i64;
        *((_QWORD *)&v293 + 1) = 7i64;
        LOWORD(v292) = 0;
        v272 = 1;
        sub_7FF61F24DE70(&v315, &v270);
        if ( v272 == 1 )
        {
          if ( *((_QWORD *)&v271 + 1) >= 8ui64 )
          {
            v152 = v270;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v271 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v270 - 8 - *(_QWORD *)(v270 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v152 = *(_QWORD *)(v270 - 8);
            }
            sub_7FF61F55F4AC(v152);
          }
          *(_QWORD *)&v271 = 0i64;
          *((_QWORD *)&v271 + 1) = 7i64;
          LOWORD(v270) = 0;
        }
        if ( *((_QWORD *)&v293 + 1) >= 8ui64 )
        {
          v153 = v292;
          __asm { rcr     dh, 2Bh }
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v293 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v292 - 8 - *(_QWORD *)(v292 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v153 = *(_QWORD *)(v292 - 8);
          }
          sub_7FF61F55F4AC(v153);
        }
        v268 = v316;
        v267 = v315;
        v155 = *((_QWORD *)&v316 + 1);
        _RCX = v315;
        _R12 = &v267;
        if ( *((_QWORD *)&v316 + 1) >= 8ui64 )
          _R12 = (__int128 *)v267;
        if ( (_QWORD)v316 )
        {
          v157 = 2 * v316;
          v158 = 0i64;
          do
          {
            *(_WORD *)((char *)_R12 + v158) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)_R12 + v158));
            v158 += 2i64;
          }
          while ( v157 != v158 );
          _RCX = v267;
          v155 = *((_QWORD *)&v268 + 1);
          v93 = v327;
          v94 = v332;
          if ( !(_QWORD)v268 )
          {
            v126 = 0;
LABEL_123:
            if ( *((_QWORD *)&v268 + 1) <= 7ui64 )
              goto LABEL_130;
            goto LABEL_126;
          }
          v84 = &v267;
          v160 = v159;
          if ( *((_QWORD *)&v268 + 1) >= 8ui64 )
            v84 = (__int128 *)v267;
          LOBYTE(v160) = __SETP__(*((_QWORD *)&v268 + 1), 8i64);
          v161 = -1;
          *((_QWORD *)&v163 + 1) = v160;
          *(_QWORD *)&v163 = 0xFFFFFFFFi64;
          _R11D = v163 >> 42;
          __asm { rcr     r11w, 9Fh }
          v164 = 0i64;
          do
          {
            v165 = *((unsigned __int16 *)v84 + v164);
            v166 = dword_7FF61F98AAC8[(unsigned __int8)(v165 ^ v161)] ^ (v161 >> 8) ^ 0xFEA1C0DE;
            _BX = 31499;
            __asm { rcr     bx, 2Bh }
            v168 = dword_7FF61F98AAC8[(v165 >> 8) ^ (unsigned __int8)v166] ^ (v166 >> 8);
            v161 = v168 ^ 0xFEA1C0DE;
            ++v164;
          }
          while ( (_QWORD)v268 != v164 );
          if ( v168 == 656884054 )
          {
            v253 = v261;
            v252 = *(_OWORD *)&v260[32];
            v251 = *(_OWORD *)&v260[16];
            v250 = *(_OWORD *)v260;
            v324 = v328;
            v325 = v329;
            v254 = v257;
            v255 = v258;
            v256 = v259;
            LODWORD(v84) = *(_DWORD *)((char *)v321 + 3);
            *(_DWORD *)((char *)v322 + 3) = *(_DWORD *)((char *)v321 + 3);
            v322[0] = v321[0];
            v126 = 1;
            v295 = v320;
            v330 = _RDI;
            v296.m256i_i64[3] = v319;
            *(_OWORD *)&v296.m256i_u64[1] = v314;
            v296.m256i_i64[0] = v85;
            goto LABEL_123;
          }
          v126 = 0;
          if ( *((_QWORD *)&v268 + 1) < 8ui64 )
            goto LABEL_130;
        }
        else
        {
          v126 = 0;
          __asm { rcr     r12b, 0B5h }
          _R12 = __ROL8__(_R12, v315);
          __asm { rcl     r12b, 83h }
          v94 = v332;
          if ( *((_QWORD *)&v316 + 1) <= 7ui64 )
            goto LABEL_130;
        }
LABEL_126:
        if ( (unsigned __int64)(2 * v155 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          _RCX = *(_QWORD *)(_RCX - 8);
        }
        sub_7FF61F55F4AC(_RCX);
LABEL_130:
        v115 = *((_QWORD *)&v302 + 1);
        if ( *((_QWORD *)&v302 + 1) < 8ui64 )
          goto LABEL_135;
LABEL_131:
        v174 = v301;
        if ( (unsigned __int64)(2 * v115 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v301 - 8 - *(_QWORD *)(v301 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v174 = *(_QWORD *)(v301 - 8);
        }
        LODWORD(v115) = sub_7FF61F55F4AC(v174);
LABEL_135:
        if ( v126 )
        {
          v177 = v92;
          v178 = 0;
          _EDX = __ROR4__(v115, _RCX);
          __asm { rcl     dh, cl }
LABEL_142:
          if ( v249 )
            sub_7FF61F348322(0i64);
          if ( !v178 )
          {
            v288 = 1;
            v273 = v266;
            v274 = v296;
            __rdtsc();
            v275 = v250;
            v276 = v251;
            v277 = v252;
            v278 = v253;
            v279 = v330;
            v280 = v324;
            v281 = v325;
            v282 = v295;
            v180 = v256;
            v283 = v254;
            v284 = v255;
            __rdtsc();
            v285 = v180;
            __rdtsc();
            v286 = v177;
            *(_DWORD *)v287 = v322[0];
            *(_DWORD *)&v287[3] = *(_DWORD *)((char *)v322 + 3);
            sub_7FF61F871010(v229, &v273, 176i64);
            if ( v231[80] == 1
              && (v181 = v230) != 0
              && *(_WORD *)v230 == 23117
              && (v182 = *(int *)(v230 + 60), *(_DWORD *)(v230 + v182) == 17744)
              && ((v183 = v182 + v230, v184 = *(unsigned __int16 *)(v183 + 24), v184 == 267) || v184 == 523) )
            {
              v185 = 16 * (unsigned int)((unsigned __int16)v184 != 267);
              v177 = *(unsigned int *)(v185 + v183 + 120);
              if ( *(_DWORD *)(v185 + v183 + 120) )
              {
                v94 = *(unsigned int *)(v230 + v177 + 24);
                if ( *(_DWORD *)(v230 + v177 + 24) )
                {
                  v327 = v185 + v183 + 120;
                  v186 = *(unsigned int *)(v230 + v177 + 32) + v230;
                  v187 = 0i64;
                  while ( 1 )
                  {
                    _RDI = *(unsigned int *)(v186 + 4 * v187);
                    if ( *(_DWORD *)(v186 + 4 * v187) )
                    {
                      _RDI += v181;
                      v209 = sub_7FF61F871C40(_RDI);
                      if ( v209 )
                      {
                        LODWORD(_RCX) = -1;
                        if ( v209 != 1 )
                        {
                          __asm { rcl     r8b, 25h }
                          v212 = v209 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            v213 = dword_7FF61F98AAC8[*(unsigned __int8 *)_RDI ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8) ^ 0xFEA1C0DE;
                            _R8D = dword_7FF61F98AAC8[*(unsigned __int8 *)(_RDI + 1) ^ (unsigned __int8)v213] ^ (v213 >> 8);
                            LODWORD(_RCX) = _R8D ^ 0xFEA1C0DE;
                            _RDI += 2i64;
                            v212 -= 2i64;
                          }
                          while ( v212 );
                        }
                        if ( (v209 & 1) != 0 )
                        {
                          LODWORD(_RCX) = dword_7FF61F98AAC8[*(unsigned __int8 *)_RDI ^ (unsigned __int8)_RCX] ^ ((unsigned int)_RCX >> 8);
                          _R8D = _RCX;
                        }
                        if ( _R8D == -1329297117 )
                          break;
                      }
                    }
                    if ( ++v187 == v94 )
                      goto LABEL_196;
                  }
                  if ( (unsigned int)v94 <= (unsigned int)v187 )
                  {
                    v216 = 0i64;
                    a2 = v323;
                    goto LABEL_205;
                  }
                  _RCX = *(unsigned __int16 *)(*(unsigned int *)(v181 + v177 + 36) + v181 + 2i64 * (unsigned int)v187);
                  v215 = *(unsigned int *)(*(unsigned int *)(v181 + v177 + 28) + v181 + 4 * _RCX);
                  if ( (unsigned int)v215 >= (unsigned int)v177 )
                  {
                    LODWORD(_RCX) = v177 + *(_DWORD *)(v327 + 4);
                    a2 = v323;
                    if ( (unsigned int)v215 >= (unsigned int)_RCX )
                      goto LABEL_204;
                    v273 = (void *)v181;
                    v274.m256i_i64[0] = v327;
                    v274.m256i_i8[8] = 0;
                    v274.m256i_i32[3] = v187;
                    sub_7FF61F24E4F0(v229, &v232, &v273);
                  }
                  else
                  {
                    a2 = v323;
                    if ( !(_DWORD)v215 )
                    {
                      v216 = 0i64;
                      goto LABEL_205;
                    }
LABEL_204:
                    v216 = (void (__fastcall ***)(void *, __int64))(v215 + v181);
LABEL_205:
                    v232 = v216;
                    LOBYTE(v234) = 1;
                  }
LABEL_157:
                  v195 = v234;
                  v260[40] = v234;
                  if ( (_BYTE)v234 )
                  {
                    v196 = (__int64)v232;
                    if ( (v234 & 1) != 0 )
                      goto LABEL_177;
LABEL_166:
                    *(_QWORD *)v260 = &unk_7FF61F98AA68;
                    v200 = *(_QWORD **)&v260[8];
                    if ( *(_QWORD *)&v260[8] )
                    {
                      v201 = *(_QWORD **)&v260[16];
                      if ( *(_QWORD *)&v260[8] != *(_QWORD *)&v260[16] )
                      {
                        do
                        {
                          if ( *v200 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v200)(*v200, 1i64);
                          ++v200;
                        }
                        while ( v200 != v201 );
                        v200 = *(_QWORD **)&v260[8];
                      }
                      a2 = v323;
                      if ( *(_QWORD *)&v260[24] - (_QWORD)v200 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v200 - *(v200 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v200 = (_QWORD *)*(v200 - 1);
                      }
                      sub_7FF61F55F4AC(v200);
                    }
                  }
                  else
                  {
                    v197 = v233.m256i_i64[2];
                    v198 = (__int64 *)v233.m256i_i64[1];
                    *(__m256i *)&v260[8] = v233;
                    v196 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v260 = &unk_7FF61F98AF00;
                    v199 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v199 + 8) = 1;
                    *(_DWORD *)(v199 + 16) = 1273154644;
                    *(_WORD *)(v199 + 20) = 22;
                    *(_QWORD *)v199 = &unk_7FF61F98AA70;
                    v232 = (void (__fastcall ***)(void *, __int64))v199;
                    if ( v198 == (__int64 *)v197 )
                    {
                      sub_7FF61F225570(&v260[8], v198, &v232);
                    }
                    else
                    {
                      v232 = 0i64;
                      *v198 = v199;
                      *(_QWORD *)&v260[16] += 8i64;
                    }
                    BYTE1(_RCX) = BYTE1(v232);
                    if ( v232 )
                      (**v232)(v232, 1i64);
                    _RDI = *(_QWORD *)&v260[24];
                    v177 = *(_QWORD *)&v260[8];
                    v94 = *(_QWORD *)&v260[16];
                    memset(&v260[8], 0, 32);
                    if ( (v260[40] & 1) == 0 )
                      goto LABEL_166;
                  }
LABEL_177:
                  if ( v195 )
                  {
                    if ( v196 )
                    {
                      __asm { rcl     ch, 0B9h }
                      g_SSN_NtSuspendThread = v196 ^ 0x57B13D1AE8C91977i64;
                    }
                    v43 = ((__int64 (__fastcall *)(_QWORD, int *))v196)(*(_QWORD *)(v313 + 8), &v326);
                    goto LABEL_181;
                  }
LABEL_224:
                  if ( v177 != v94 )
                  {
                    v228 = (_QWORD *)v177;
                    do
                    {
                      if ( *v228 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v228)(*v228, 1i64);
                      ++v228;
                    }
                    while ( v228 != (_QWORD *)v94 );
                  }
                  if ( (unsigned __int64)(_RDI - v177) >= 0x1000 )
                  {
                    if ( (unsigned __int64)(v177 - 8 - *(_QWORD *)(v177 - 8)) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v177 = *(_QWORD *)(v177 - 8);
                  }
                  sub_7FF61F55F4AC(v177);
                  __debugbreak();
                }
              }
LABEL_196:
              v214 = sub_7FF61F55F470(32i64);
              a2 = v323;
              *(_BYTE *)(v214 + 8) = 32;
              *(_DWORD *)(v214 + 16) = 1780122670;
              *(_WORD *)(v214 + 20) = 66;
              *(_QWORD *)v214 = &unk_7FF61F98AEE0;
              BYTE8(v257) = 32;
              *(_QWORD *)&v257 = &unk_7FF61F98AEF0;
              LOBYTE(v258) = 0;
              *((_QWORD *)&v258 + 1) = v214;
              sub_7FF61F24DD60(&v273, &v257);
            }
            else
            {
              v188 = sub_7FF61F55F470(24i64);
              a2 = v323;
              *(_BYTE *)(v188 + 8) = 1;
              *(_DWORD *)(v188 + 16) = 1780122670;
              *(_WORD *)(v188 + 20) = 49;
              *(_QWORD *)v188 = &unk_7FF61F98AA70;
              BYTE8(v257) = 32;
              *(_QWORD *)&v257 = &unk_7FF61F98AEF0;
              LOBYTE(v258) = 1;
              *((_QWORD *)&v258 + 1) = v188;
              sub_7FF61F24DD60(&v273, &v257);
            }
            v191 = *(_OWORD *)v274.m256i_i8;
            v192 = *(_OWORD *)&v274.m256i_u64[2];
            LOWORD(_RCX) = _byteswap_ushort(_RCX) | (1 << (v190 & 0xF));
            memset(&v274, 0, sizeof(v274));
            *(_OWORD *)v233.m256i_i8 = v191;
            _CX = __ROL2__((unsigned __int64)(unsigned int)(_RCX - 1720043540) << ((unsigned __int8)_RCX - 20), 27);
            *(_OWORD *)&v233.m256i_u64[2] = v192;
            LOBYTE(_CX) = _CX - v194;
            __asm
            {
              rcl     cl, cl
              rcl     cx, 0B5h
            }
            v232 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v234) = 0;
            v273 = &unk_7FF61F98AA68;
            BYTE1(_RCX) = BYTE9(v258);
            *(_QWORD *)&v257 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v258 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v258 + 1))(*((_QWORD *)&v258 + 1), 1i64);
            goto LABEL_157;
          }
          v217 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v217 + 8) = 32;
          *(_DWORD *)(v217 + 16) = 1780122670;
          *(_WORD *)(v217 + 20) = 280;
          *(_QWORD *)v217 = &unk_7FF61F98AEE0;
          v233.m256i_i8[0] = 32;
          v232 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          v233.m256i_i8[8] = 0;
          v233.m256i_i64[2] = v217;
          sub_7FF61F24DD60(v260, &v232);
          v218 = *(_QWORD *)&v260[24];
          v219 = *(_QWORD *)&v260[32];
          BYTE1(v221) = v220;
          v222 = *(_QWORD *)&v260[8];
          v223 = *(__int64 **)&v260[16];
          _BitScanForward(&_AX, v224);
          __asm { rcr     ax, 9Bh }
          memset(&v260[8], 0, 32);
          _ECX = v218 ^ -v221;
          __asm { rcl     ecx, 24h }
          *(_QWORD *)v260 = &unk_7FF61F98AA68;
          v232 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( v233.m256i_i64[2] )
            (**(void (__fastcall ***)(__int64, __int64))v233.m256i_i64[2])(v233.m256i_i64[2], 1i64);
          v288 = 0;
          v274.m256i_i64[0] = v222;
          v274.m256i_i64[1] = (__int64)v223;
          v274.m256i_i64[2] = v218;
          v273 = &unk_7FF61F98AF00;
          v274.m256i_i64[3] = v219;
          v227 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v227 + 8) = 1;
          *(_DWORD *)(v227 + 16) = 1273154644;
          *(_WORD *)(v227 + 20) = 21;
          *(_QWORD *)v227 = &unk_7FF61F98AA70;
          *(_QWORD *)v260 = v227;
          if ( v223 == (__int64 *)v218 )
          {
            sub_7FF61F225570(&v274, v223, v260);
          }
          else
          {
            *(_QWORD *)v260 = 0i64;
            *v223 = v227;
            v274.m256i_i64[1] += 8i64;
          }
          if ( *(_QWORD *)v260 )
            (***(void (__fastcall ****)(_QWORD, __int64))v260)(*(_QWORD *)v260, 1i64);
          _RDI = v274.m256i_i64[2];
          v94 = v274.m256i_i64[1];
          v177 = v274.m256i_i64[0];
          goto LABEL_224;
        }
        if ( (v92 & 1) != 0 )
        {
          v85 = v319;
          v314 = *(_OWORD *)(v319 - 16);
          v176 = *(_QWORD *)v319;
          v261 = *(_OWORD *)(v319 + 56);
          *(_OWORD *)&v260[32] = *(_OWORD *)(v319 + 40);
          *(_OWORD *)&v260[16] = *(_OWORD *)(v319 + 24);
          *(_OWORD *)v260 = *(_OWORD *)(v319 + 8);
          _RDI = *(unsigned __int16 *)(v319 + 72);
          v329 = *(_WORD *)(v319 + 78);
          v328 = *(_DWORD *)(v319 + 74);
          v320 = *(_QWORD *)(v319 + 80);
          v258 = *(_OWORD *)(v319 + 104);
          v259 = *(_OWORD *)(v319 + 120);
          v257 = *(_OWORD *)(v319 + 88);
          v319 = v176;
          goto LABEL_24;
        }
      }
      v175 = v318;
      v299 = v318;
      sub_7FF61F8716B0(&v298, 0i64);
      *((_WORD *)&v298 + v175) = 0;
      v93 = v327;
      if ( v300 < 8 )
        goto LABEL_70;
LABEL_69:
      v131 = (__int128 *)v298;
      goto LABEL_70;
    }
  }
  if ( !(_BYTE)_RSI )
  {
    v44 = -1313662543 * *(_DWORD *)off_7FF61FA4CE58(0xA46CE5C4A7092F33ui64, 0x6BF3353A5EA2D527i64, v260);
    LOBYTE(v45) = v45 | 0x95;
    _ECX = v45 >> v45;
    __asm { rcl     ebx, cl }
    _DL = 32 * (v44 / 0x1F);
    LOBYTE(_ECX) = v44 % 0x1F;
    __asm { rcl     dl, cl }
    _EBX = 0x7ACD394Du >> _ECX;
    LODWORD(_RSI) = (0x7ACD394Du >> _ECX) | (-174427493 << ~(_BYTE)_ECX);
    v51 = -516804023 * *(_DWORD *)off_7FF61FA4CE58(0x9960B016688D44D7ui64, 0xD6F10F0AA121022Fui64, v260);
    __asm { rcl     bl, 7 }
    LODWORD(_RBX) = (unsigned int)_RSI % 0x1F;
    v53 = ((unsigned int)_RSI % 0x1F) ^ 0x1F;
    v54 = (v51 >> (_RBX + 1)) | (v51 << (_RBX ^ 0x1F));
    _CL = _RSI & (v52
                - (__CFSHR__(
                     ((138547333 * (unsigned __int64)(unsigned int)_RSI) >> 32)
                   + ((unsigned int)(_RSI - ((138547333 * (unsigned __int64)(unsigned int)_RSI) >> 32)) >> 1),
                     4)
                 + 24)) & 0x11 | (1 << (char)v231);
    _R9 = v56;
    __asm { rcr     r9w, cl }
    _R8 = (unsigned int)v54 % 0x1F;
    v60 = (_DWORD)_RDI << (_R8 + 1);
    _CX = (unsigned __int16)(_R8 + 1) >> (_R8 + 1);
    __asm
    {
      rcl     cl, 86h
      rcr     cx, 37h
    }
    LOBYTE(_CX) = ~(_BYTE)_R8;
    LOBYTE(_R8) = __ROL1__(_CX, _CX);
    v62 = v60 | ((unsigned int)_RDI >> _CX);
    __asm { rcl     r8, cl }
    v64 = 101i64;
    if ( (unsigned int)v54 % 0xA != 9 )
      v64 = (unsigned int)v54 % 0xA + 102;
    v65 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v64](
            v62,
            v54,
            &v232);
    v66 = *(_DWORD *)off_7FF61FA4CE60(0x69C097FF9F324BF8i64, 0xD9B70D0E23C4F39Dui64, v260);
    v67 = (_DWORD *)off_7FF61FA4CE58(0x19BFE63FD5D81935i64, 0xEB530F1A9A524237ui64, v260);
    v68 = (v65 + (_RSI ^ (-1205402829 * v66))) ^ ((0x7D0CC2A0u >> _RBX) | (-98990783 << v53));
    _CL = ((unsigned int)_RSI % 0x1F) ^ 0x1F;
    _R14 = v53 << v53;
    __asm { rcr     r14b, cl }
    LOBYTE(_R14) = 0;
    __asm { rcr     r14w, 25h }
    _RCX = (296358881 * *v67 + v68 - (_DWORD)_RSI) ^ ((752439094 << _RBX) | (0x166CA79Bu >> _CL)) | 0x100000000i64;
    qword_7FF61FA5BA78 = _RCX;
    LOWORD(_RBX) = v313;
  }
  LOBYTE(_RBX) = _RBX + 107;
  __asm { rcl     bx, 0AEh }
  v72 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v73 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v73 )
    {
      UInt32 = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      _CL = UInt32;
      __asm { rcl     si, cl }
      v78 = (unsigned int)v73;
      v79 = (unsigned int)v73 * (unsigned __int64)UInt32;
      if ( (int)v73 - 1 >= (unsigned int)v79 && -(int)v73 % (unsigned int)v73 > (unsigned int)v79 )
      {
        v80 = -(int)v73 % (unsigned int)v73;
        do
          v79 = v78 * (unsigned int)Exens_MT19937_NextUInt32(v72);
        while ( v80 > (unsigned int)v79 );
      }
      _RCX = HIDWORD(v79);
    }
    else
    {
      _RCX = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v74 = (__int64 (__fastcall **)(__int64, int *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)_RCX);
  }
  else
  {
    v74 = (__int64 (__fastcall **)(__int64, int *))g_SyscallGadgetPool_VecBegin;
  }
  v43 = (*v74)(_RCX, &v326);
LABEL_181:
  if ( v43 < 0 )
  {
    v203 = v43;
    memset(&v260[8], 0, 24);
    *(_QWORD *)v260 = &loc_7FF61F98AAB0;
    v204 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v204 + 8) = 18;
    *(_DWORD *)(v204 + 16) = -346932373;
    *(_WORD *)(v204 + 20) = 14;
    *(_QWORD *)v204 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v204 + 24) = v203;
    *(_QWORD *)&v260[32] = v204;
    v232 = (void (__fastcall ***)(void *, __int64))v204;
    sub_7FF61F225570(&v260[8], 0i64, &v232);
    if ( v232 )
      (**v232)(v232, 1i64);
    v205 = *(_QWORD *)&v260[24];
    v206 = *(_OWORD *)&v260[8];
    __asm { rcr     dil, 29h }
    *(_QWORD *)a2 = &unk_7FF61F98AA68;
    *(_OWORD *)(a2 + 8) = v206;
    *(_QWORD *)(a2 + 24) = v205;
    *(_BYTE *)(a2 + 32) = 0;
  }
  else
  {
    *(_DWORD *)a2 = v326;
    *(_BYTE *)(a2 + 32) = 1;
  }
  return a2;
}
