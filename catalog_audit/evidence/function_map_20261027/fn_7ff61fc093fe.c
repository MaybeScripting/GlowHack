// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall Exens_WindowScan_NtUserGetWindowDisplayAffinity(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r12
  __int64 v5; // r13
  __int128 v6; // xmm6
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned __int16 v12; // r15
  __int128 *v13; // rsi
  __int128 *v14; // r13
  __int64 v15; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v32; // rcx
  __int128 *v33; // rsi
  __int128 *v34; // r13
  __int128 *v35; // rdi
  __int64 v38; // rax
  __int128 *v39; // rdx
  __int64 v42; // r9
  unsigned int v43; // r10d
  __int64 v46; // r11
  unsigned int v47; // r10d
  int v48; // r10d
  char v50; // of
  unsigned int v53; // et0
  char v54; // dh
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rcx
  unsigned __int64 v64; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  __int128 *v71; // rdi
  char *v72; // r13
  __int64 v73; // rax
  bool v74; // cl
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int128 *v82; // r13
  __int64 v83; // rdi
  __int16 v85; // ax
  unsigned int v90; // r9d
  __int64 v91; // r10
  unsigned int v93; // r11d
  unsigned int v94; // r9d
  int v95; // r11d
  unsigned int v96; // edx
  unsigned int v97; // et0
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rdi
  char v102; // si
  __int64 v103; // rax
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  char *v106; // rdi
  __int64 v107; // rax
  __int64 v108; // rax
  int v109; // ecx
  __int64 v110; // rcx
  __int64 v111; // rbx
  __int64 v112; // r13
  __int64 v113; // r14
  __int64 v114; // r15
  __int64 v115; // rax
  __int128 v116; // xmm0
  __int128 v117; // xmm1
  _QWORD *v119; // rsi
  _QWORD *v120; // rdi
  __int64 v123; // r8
  __int64 v124; // r9
  char *v125; // rsi
  __int64 v126; // rax
  unsigned int v127; // ecx
  unsigned __int64 v128; // rdx
  unsigned int v129; // ecx
  __int64 v130; // rax
  __int64 v131; // rax
  char *v132; // rdi
  __int128 v133; // [rsp+3A0h] [rbp-960h] BYREF
  __int128 v134; // [rsp+3B0h] [rbp-950h]
  char v135; // [rsp+3C0h] [rbp-940h]
  __int64 v136; // [rsp+3F0h] [rbp-910h] BYREF
  void *v137; // [rsp+438h] [rbp-8C8h] BYREF
  __m256 v138; // [rsp+440h] [rbp-8C0h] BYREF
  __int128 v139; // [rsp+460h] [rbp-8A0h]
  __int128 v140; // [rsp+470h] [rbp-890h]
  __int128 v141; // [rsp+480h] [rbp-880h]
  __int128 v142; // [rsp+490h] [rbp-870h]
  unsigned __int16 v143; // [rsp+4A0h] [rbp-860h]
  int v144; // [rsp+4A2h] [rbp-85Eh]
  __int16 v145; // [rsp+4A6h] [rbp-85Ah]
  __int64 v146; // [rsp+4A8h] [rbp-858h]
  __int128 v147; // [rsp+4B0h] [rbp-850h]
  __int128 v148; // [rsp+4C0h] [rbp-840h]
  __int128 v149; // [rsp+4D0h] [rbp-830h]
  char v150; // [rsp+4E0h] [rbp-820h]
  char v151[7]; // [rsp+4E1h] [rbp-81Fh]
  char v152; // [rsp+4E8h] [rbp-818h]
  __int128 v153; // [rsp+4F0h] [rbp-810h] BYREF
  __int128 v154; // [rsp+500h] [rbp-800h]
  char v155; // [rsp+510h] [rbp-7F0h]
  void *v156; // [rsp+5A0h] [rbp-760h] BYREF
  __m256 v157; // [rsp+5A8h] [rbp-758h] BYREF
  __int128 v158; // [rsp+5C8h] [rbp-738h]
  __int128 v159; // [rsp+5D8h] [rbp-728h]
  __int128 v160; // [rsp+5E8h] [rbp-718h]
  __int128 v161; // [rsp+5F8h] [rbp-708h]
  unsigned __int16 v162; // [rsp+608h] [rbp-6F8h]
  int v163; // [rsp+60Ah] [rbp-6F6h]
  __int16 v164; // [rsp+60Eh] [rbp-6F2h]
  __int64 v165; // [rsp+610h] [rbp-6F0h]
  __int128 v166; // [rsp+618h] [rbp-6E8h]
  __int128 v167; // [rsp+628h] [rbp-6D8h]
  __int128 v168; // [rsp+638h] [rbp-6C8h]
  char v169; // [rsp+648h] [rbp-6B8h]
  _DWORD v170[3]; // [rsp+649h] [rbp-6B7h]
  __int64 v171; // [rsp+658h] [rbp-6A8h]
  char v172; // [rsp+6F8h] [rbp-608h]
  int v173; // [rsp+700h] [rbp-600h]
  _DWORD v174[18]; // [rsp+708h] [rbp-5F8h]
  _OWORD v175[3]; // [rsp+750h] [rbp-5B0h] BYREF
  __int128 v176; // [rsp+780h] [rbp-580h]
  char v177; // [rsp+7F8h] [rbp-508h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+808h] [rbp-4F8h]
  _BYTE v179[160]; // [rsp+810h] [rbp-4F0h] BYREF
  int v180[4]; // [rsp+8B0h] [rbp-450h] BYREF
  __int64 v181; // [rsp+8C0h] [rbp-440h] BYREF
  __int64 v182; // [rsp+8C8h] [rbp-438h]
  __int64 v183; // [rsp+8D0h] [rbp-430h]
  unsigned __int64 v184; // [rsp+8D8h] [rbp-428h]
  char v185; // [rsp+8E0h] [rbp-420h]
  __int128 v186; // [rsp+960h] [rbp-3A0h]
  __int128 v187; // [rsp+9B0h] [rbp-350h] BYREF
  __int128 v188; // [rsp+9C0h] [rbp-340h]
  __int128 v189; // [rsp+9D0h] [rbp-330h]
  __int64 v190; // [rsp+AB0h] [rbp-250h] BYREF
  __int64 v191; // [rsp+AB8h] [rbp-248h]
  __int64 v192; // [rsp+AC0h] [rbp-240h]
  unsigned __int64 v193; // [rsp+AC8h] [rbp-238h]
  char v194; // [rsp+AD0h] [rbp-230h]
  __int64 v195; // [rsp+AE0h] [rbp-220h]
  __int128 v196; // [rsp+B00h] [rbp-200h] BYREF
  __int64 v197; // [rsp+B10h] [rbp-1F0h]
  unsigned __int64 v198; // [rsp+B18h] [rbp-1E8h]
  int v199; // [rsp+B30h] [rbp-1D0h]
  __int16 v200; // [rsp+B34h] [rbp-1CCh]
  __int128 v201; // [rsp+B50h] [rbp-1B0h] BYREF
  __int128 v202; // [rsp+B60h] [rbp-1A0h]
  char v203; // [rsp+B70h] [rbp-190h]
  __int128 v204; // [rsp+B80h] [rbp-180h] BYREF
  __int128 v205; // [rsp+B90h] [rbp-170h]
  __int64 v206; // [rsp+BB0h] [rbp-150h]
  __int128 v207; // [rsp+BC0h] [rbp-140h] BYREF
  __int128 v208; // [rsp+BD0h] [rbp-130h]
  __int64 v209; // [rsp+BF8h] [rbp-108h]
  __int64 v210; // [rsp+C10h] [rbp-F0h]
  char v211; // [rsp+C18h] [rbp-E8h]
  __int64 v212; // [rsp+C20h] [rbp-E0h]
  __int64 v213; // [rsp+C30h] [rbp-D0h]
  void *v214; // [rsp+C38h] [rbp-C8h]
  int v215[3]; // [rsp+C44h] [rbp-BCh] BYREF
  __int128 v216; // [rsp+C50h] [rbp-B0h] BYREF
  __int128 v217; // [rsp+C60h] [rbp-A0h]
  char v218; // [rsp+C70h] [rbp-90h]
  __int64 v219; // [rsp+C80h] [rbp-80h]
  char v220; // [rsp+C90h] [rbp-70h]
  __int64 v221; // [rsp+C98h] [rbp-68h]
  __int128 v222; // [rsp+CA0h] [rbp-60h]
  __int64 v223; // [rsp+CB8h] [rbp-48h]
  __int64 v224; // [rsp+CC0h] [rbp-40h]
  __int64 v225; // [rsp+CC8h] [rbp-38h]
  __int64 v226; // [rsp+CD0h] [rbp-30h]
  __int64 v227; // [rsp+CD8h] [rbp-28h]

  v227 = v5;
  v226 = v4;
  v225 = v3;
  v224 = v2;
  v223 = v1;
  v222 = v6;
  v221 = -2i64;
  *(_OWORD *)a1 = 0i64;
  v209 = a1;
  *(_QWORD *)(a1 + 16) = 0i64;
  v215[0] = 0;
  ((void (__fastcall *)(int *))loc_7FF6202F1D07)(v215);
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v187, &Flink[-1], 152i64);
  sub_7FF61F871010(&v137, &Ldr->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v175[0] + 1) = Flink;
  sub_7FF61F871010(&v175[1], &v187, 152i64);
  v177 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v179, &v137, 152i64);
  v179[152] = 1;
  v180[0] = 0;
  ((void (__fastcall *)(_QWORD, int *, _QWORD))sub_7FF6202CF183)(0i64, v180, 0i64);
  sub_7FF61F871010(&v156, v175, 352i64);
  v173 = v180[0];
  v214 = v156;
  v10 = *(_QWORD *)v157.m256_f32;
  v186 = *(_OWORD *)&v157.m256_f32[2];
  v11 = *(_QWORD *)&v157.m256_f32[6];
  v175[0] = v158;
  v175[1] = v159;
  v175[2] = v160;
  v176 = v161;
  v12 = v162;
  v199 = v163;
  v200 = v164;
  v210 = v165;
  v189 = v168;
  v188 = v167;
  v187 = v166;
  LOBYTE(v219) = v169;
  *(_DWORD *)((char *)v174 + 3) = *(_DWORD *)((char *)v170 + 3);
  v174[0] = v170[0];
  v213 = v171;
  v220 = v172;
  v13 = &v216;
  v14 = &v196;
LABEL_3:
  v211 = v220 & (v10 != v213);
  v195 = v12;
  v212 = v12 >> 1;
  v206 = v12 & 0xFFFE;
  if ( (v219 & 1) != 0 )
  {
    if ( v10 == v213 )
    {
LABEL_113:
      v102 = 1;
      goto LABEL_115;
    }
    v135 = 0;
    v155 = 0;
    if ( v12 < 2u )
    {
      v21 = 7i64;
      v22 = 0i64;
      v23 = 0i64;
      v24 = 0i64;
      goto LABEL_11;
    }
    v216 = 0i64;
    *(_QWORD *)&v217 = 0i64;
    *((_QWORD *)&v217 + 1) = 7i64;
    if ( v12 <= 0xFu )
    {
      v30 = v212;
      __asm { rcr     r8b, 4 }
      *(_QWORD *)&v217 = v212;
      sub_7FF61F8716B0(&v216, 0i64);
      *((_WORD *)&v216 + v30) = 0;
      if ( *((_QWORD *)&v217 + 1) < 8ui64 )
        goto LABEL_10;
    }
    else
    {
      sub_7FF61F220190((unsigned int)&v216, v212, (_DWORD)_R8, v212, 0);
      if ( *((_QWORD *)&v217 + 1) < 8ui64 )
      {
LABEL_10:
        sub_7FF61F871010(v13, v210, v195);
        v23 = *((_QWORD *)&v216 + 1);
        v24 = v216;
        v21 = *((_QWORD *)&v217 + 1);
        v22 = v217;
LABEL_11:
        v181 = v24;
        v182 = v23;
        v183 = v22;
        v184 = v21;
        v185 = 1;
        sub_7FF61F24DE70(&v153, &v181);
        if ( v185 == 1 && v184 >= 8 )
        {
          v25 = v181;
          if ( 2 * v184 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v181 - 8 - *(_QWORD *)(v181 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v25 = *(_QWORD *)(v181 - 8);
          }
          sub_7FF61F55F4AC(v25);
        }
        v26 = *((_QWORD *)&v153 + 1);
        v27 = v153;
        v28 = *((_QWORD *)&v154 + 1);
        v29 = v154;
        goto LABEL_20;
      }
    }
    v13 = (__int128 *)v216;
    goto LABEL_10;
  }
  while ( 1 )
  {
    if ( !v211 )
      goto LABEL_113;
    v135 = 0;
    v28 = 7i64;
    v29 = 0i64;
    v26 = 0i64;
    v27 = 0i64;
LABEL_20:
    v190 = v27;
    v191 = v26;
    v192 = v29;
    v193 = v28;
    v194 = 1;
    sub_7FF61F24DE70(&v133, &v190);
    if ( v194 == 1 && v193 >= 8 )
    {
      v32 = v190;
      if ( 2 * v193 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v190 - 8 - *(_QWORD *)(v190 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v32 = *(_QWORD *)(v190 - 8);
      }
      sub_7FF61F55F4AC(v32);
    }
    v208 = v134;
    v207 = v133;
    v33 = &v207;
    if ( *((_QWORD *)&v134 + 1) >= 8ui64 )
      v33 = (__int128 *)v207;
    if ( (_QWORD)v134 )
    {
      v34 = (__int128 *)((char *)v33 + 2 * v134);
      v35 = v33;
      do
      {
        *(_WORD *)v35 = sub_7FF61F842EE4(*(unsigned __int16 *)v33);
        v33 = (__int128 *)((char *)v33 + 2);
        v35 = (__int128 *)((char *)v35 + 2);
      }
      while ( v33 != v34 );
      _CL = v208;
      v14 = &v196;
      if ( (_QWORD)v208 )
      {
        v38 = *((_QWORD *)&v208 + 1);
        v39 = &v207;
        if ( *((_QWORD *)&v208 + 1) >= 8ui64 )
          v39 = (__int128 *)v207;
        LODWORD(_R8) = -1;
        __asm { rcl     r11, cl }
        v42 = 0i64;
        do
        {
          v43 = *((unsigned __int16 *)v39 + v42);
          _R8D = dword_7FF61F992E40[(unsigned __int8)(v43 ^ _R8)] ^ ((unsigned int)_R8 >> 8) ^ 0xFEA1C0DE;
          _R11 = (unsigned __int16)(v11 & ~(1 << ((unsigned __int8)v39 & 0xF)));
          __asm { rcl     r11, 82h }
          v46 = (v43 >> 8) ^ (unsigned __int8)_R8D;
          v47 = _R8D >> 8;
          LOBYTE(_R8D) = 46;
          __asm
          {
            rcr     r8b, cl
            rcl     r8b, 32h
          }
          v48 = dword_7FF61F992E40[v46] ^ v47;
          _R8 = v48 ^ 0xFEA1C0DE;
          ++v42;
        }
        while ( (_QWORD)v208 != v42 );
        if ( v48 == -555604858 )
        {
          v137 = v214;
          __asm { rcl     r8, cl }
          *(_QWORD *)v138.m256_f32 = v10;
          LOWORD(v38) = WORD4(v208);
          _R8 = &v138.m256_f32[2];
          *(_OWORD *)&v138.m256_f32[2] = v186;
          *(_QWORD *)&v138.m256_f32[6] = v11;
          v142 = v176;
          _SI = v50;
          v141 = v175[2];
          LOWORD(v35) = (unsigned __int16)v35 | (1 << (v11 & 0xF));
          v140 = v175[1];
          v139 = v175[0];
          __asm { rcl     sil, 9Bh }
          _EDI = (int)v35 >> 26;
          v143 = v12;
          v145 = v200;
          v144 = v199;
          v146 = v210;
          v149 = v189;
          v148 = v188;
          HIWORD(v53) = _EDI - (((unsigned __int8)(__CFSHR__(BYTE1(v46), -86) + 24) > 0xAAu) + 9350);
          LOWORD(v53) = v12;
          v147 = v187;
          v150 = v219;
          v54 = v174[1];
          LOWORD(_EDI) = (v53 >> 10) | (1 << ((unsigned __int8)&v138.m256_f32[2] & 0xF));
          LOBYTE(_EDI) = _byteswap_ulong(_EDI);
          *(_DWORD *)&v151[3] = *(_DWORD *)((char *)v174 + 3);
          *(_DWORD *)v151 = v174[0];
          v152 = 1;
          __asm { rcr     dil, cl }
          LODWORD(v35) = 1;
          v13 = &v216;
          if ( *((_QWORD *)&v208 + 1) < 8ui64 )
            goto LABEL_107;
          goto LABEL_103;
        }
      }
    }
    v218 = 0;
    v135 = 0;
    v55 = 7i64;
    v56 = 0i64;
    v57 = 0i64;
    v58 = 0i64;
    v13 = &v216;
    if ( (v219 & 1) != 0 )
      break;
LABEL_52:
    v190 = v58;
    v191 = v57;
    v192 = v56;
    v193 = v55;
    v194 = 1;
    sub_7FF61F24DE70(&v133, &v190);
    if ( v194 == 1 && v193 >= 8 )
    {
      v69 = v190;
      if ( 2 * v193 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v190 - 8 - *(_QWORD *)(v190 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v69 = *(_QWORD *)(v190 - 8);
      }
      sub_7FF61F55F4AC(v69);
    }
    v154 = v134;
    _BitScanReverse64(&_RAX, (unsigned __int64)dword_7FF61F992E40);
    __asm { rcr     ax, cl }
    v153 = v133;
    if ( !(_QWORD)v134 )
      goto LABEL_62;
    v71 = &v153;
    if ( *((_QWORD *)&v154 + 1) >= 8ui64 )
      v71 = (__int128 *)v153;
    v72 = (char *)v71 + 2 * v134;
    LOWORD(v68) = 46;
    v73 = sub_7FF61F579240(v71, v72, v68);
    v74 = v73 != (_QWORD)v72;
    v75 = v73 - (_QWORD)v71;
    if ( v75 != -2 && v74 )
    {
      sub_7FF61F24E070(&v204, &v153, 0i64, v75 >> 1);
      if ( *((_QWORD *)&v154 + 1) >= 8ui64 )
      {
        v99 = v153;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v154 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v153 - 8 - *(_QWORD *)(v153 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v99 = *(_QWORD *)(v153 - 8);
        }
        sub_7FF61F55F4AC(v99);
      }
    }
    else
    {
LABEL_62:
      v205 = v154;
      v204 = v153;
    }
    v201 = v204;
    v202 = v205;
    *(_QWORD *)&v205 = 0i64;
    *((_QWORD *)&v205 + 1) = 7i64;
    LOWORD(v204) = 0;
    v203 = 1;
    sub_7FF61F24DE70(&v216, &v201);
    if ( v203 == 1 )
    {
      if ( *((_QWORD *)&v202 + 1) >= 8ui64 )
      {
        v76 = v201;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v202 + 1) + 2) >= 0x1000 )
        {
          _RCX = v201 - 8 - *(_QWORD *)(v201 - 8);
          if ( _RCX >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          __asm { rcl     rcx, 0B0h }
          v76 = *(_QWORD *)(v201 - 8);
        }
        sub_7FF61F55F4AC(v76);
      }
      *(_QWORD *)&v202 = 0i64;
      *((_QWORD *)&v202 + 1) = 7i64;
      LOWORD(v201) = 0;
    }
    if ( *((_QWORD *)&v205 + 1) >= 8ui64 )
    {
      v79 = v204;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v205 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v204 - 8 - *(_QWORD *)(v204 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v79 = *(_QWORD *)(v204 - 8);
      }
      sub_7FF61F55F4AC(v79);
    }
    v154 = v217;
    v153 = v216;
    v80 = *((_QWORD *)&v217 + 1);
    _RCX = v216;
    v82 = &v153;
    if ( *((_QWORD *)&v217 + 1) >= 8ui64 )
      v82 = (__int128 *)v153;
    if ( (_QWORD)v154 )
    {
      v83 = 2 * v154;
      _RSI = 0i64;
      do
      {
        v85 = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v82 + _RSI));
        *(_WORD *)((char *)v82 + _RSI) = v85;
        _RSI += 2i64;
      }
      while ( v83 != _RSI );
      _RCX = v153;
      _AL = (char)v85 >> v153;
      __asm { rcl     dh, cl }
      v54 = BYTE1(v154);
      __asm { rcr     al, cl }
      v80 = *((_QWORD *)&v154 + 1);
      v14 = &v196;
      if ( (_QWORD)v154 )
      {
        _R8 = (float *)&v153;
        if ( *((_QWORD *)&v154 + 1) >= 8ui64 )
          _R8 = (float *)v153;
        v90 = -1;
        v91 = 0i64;
        __asm { rcl     sil, 0AEh }
        do
        {
          v93 = *((unsigned __int16 *)_R8 + v91);
          v94 = dword_7FF61F992E40[(unsigned __int8)(v93 ^ v90)] ^ (v90 >> 8) ^ 0xFEA1C0DE;
          v95 = dword_7FF61F992E40[(v93 >> 8) ^ (unsigned __int8)v94] ^ (v94 >> 8);
          v90 = v95 ^ 0xFEA1C0DE;
          ++v91;
        }
        while ( (_QWORD)v154 != v91 );
        v13 = &v216;
        if ( v95 == -555604858 )
        {
          v137 = v214;
          *(_QWORD *)v138.m256_f32 = v10;
          *(_OWORD *)&v138.m256_f32[2] = v186;
          *(_QWORD *)&v138.m256_f32[6] = v11;
          v142 = v176;
          v141 = v175[2];
          v140 = v175[1];
          v139 = v175[0];
          v143 = v12;
          v145 = v200;
          v144 = v199;
          v146 = v210;
          v149 = v189;
          v96 = (unsigned int)(*((__int64 *)&v154 + 1) >> 63) >> v153;
          v148 = v188;
          LOBYTE(v96) = (_BYTE)v96 << 6;
          LOWORD(v97) = v96;
          HIWORD(v97) = WORD4(v154);
          v147 = v187;
          _R8 = v97 >> 1;
          v150 = v219;
          __asm { rcr     r8b, 26h }
          v54 = BYTE1(v174[0]);
          LODWORD(_R8) = *(_DWORD *)((char *)v174 + 3);
          *(_DWORD *)&v151[3] = *(_DWORD *)((char *)v174 + 3);
          *(_DWORD *)v151 = v174[0];
          v152 = 1;
          LODWORD(v35) = 1;
          if ( *((_QWORD *)&v154 + 1) <= 7ui64 )
            goto LABEL_102;
        }
        else
        {
          LODWORD(v35) = 0;
          if ( *((_QWORD *)&v154 + 1) < 8ui64 )
            goto LABEL_102;
        }
      }
      else
      {
        LODWORD(v35) = 0;
        v13 = &v216;
        if ( *((_QWORD *)&v154 + 1) <= 7ui64 )
          goto LABEL_102;
      }
    }
    else
    {
      LODWORD(v35) = 0;
      v14 = &v196;
      if ( *((_QWORD *)&v154 + 1) <= 7ui64 )
        goto LABEL_102;
    }
    if ( (unsigned __int64)(2 * v80 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(_RCX - 8 - *(_QWORD *)(_RCX - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      _RCX = *(_QWORD *)(_RCX - 8);
    }
    sub_7FF61F55F4AC(_RCX);
LABEL_102:
    v38 = *((_QWORD *)&v208 + 1);
    if ( *((_QWORD *)&v208 + 1) < 8ui64 )
      goto LABEL_107;
LABEL_103:
    v100 = v207;
    if ( (unsigned __int64)(2 * v38 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v207 - 8 - *(_QWORD *)(v207 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v100 = *(_QWORD *)(v207 - 8);
    }
    sub_7FF61F55F4AC(v100);
LABEL_107:
    if ( (_DWORD)v35 )
    {
      v102 = 0;
LABEL_115:
      if ( v173 )
        ((void (__fastcall *)(_QWORD))sub_7FF61F42A509)(0i64);
      if ( v102 )
      {
        v103 = sub_7FF61F55F470(32i64);
        *(_BYTE *)(v103 + 8) = 32;
        *(_DWORD *)(v103 + 16) = 1780122670;
        *(_WORD *)(v103 + 20) = 280;
        *(_QWORD *)v103 = &unk_7FF61F98AEE0;
        LOBYTE(v157.m256_f32[0]) = 32;
        v156 = &unk_7FF61F98AEF0;
        LOBYTE(v157.m256_f32[2]) = 0;
        *(_QWORD *)&v157.m256_f32[4] = v103;
        sub_7FF61F24DD60(v175, &v156);
        v104 = *(_OWORD *)((char *)v175 + 8);
        v105 = *(_OWORD *)((char *)&v175[1] + 8);
        *(_OWORD *)((char *)&v175[1] + 8) = 0i64;
        *(_OWORD *)((char *)v175 + 8) = 0i64;
        *(_OWORD *)v138.m256_f32 = v104;
        *(_OWORD *)&v138.m256_f32[4] = v105;
        v137 = &unk_7FF61F98AF00;
        v152 = 0;
        *(_QWORD *)&v175[0] = &unk_7FF61F98AA68;
        v156 = &unk_7FF61F98AEF0;
        if ( *(_QWORD *)&v157.m256_f32[4] )
          (***(void (__fastcall ****)(_QWORD, __int64))&v157.m256_f32[4])(*(_QWORD *)&v157.m256_f32[4], 1i64);
      }
      if ( v152 == 1 )
      {
        if ( v150 == 1
          && (v106 = (char *)*((_QWORD *)&v140 + 1)) != 0i64
          && **((_WORD **)&v140 + 1) == 23117
          && (v107 = *(int *)(*((_QWORD *)&v140 + 1) + 60i64), *(_DWORD *)(*((_QWORD *)&v140 + 1) + v107) == 17744)
          && ((v108 = v107 + *((_QWORD *)&v140 + 1), v109 = *(unsigned __int16 *)(v108 + 24), v109 == 267) || v109 == 523) )
        {
          v110 = 16 * (unsigned int)((unsigned __int16)v109 != 267);
          v111 = *(unsigned int *)(v110 + v108 + 120);
          if ( *(_DWORD *)(v110 + v108 + 120) )
          {
            v112 = *(unsigned int *)(*((_QWORD *)&v140 + 1) + v111 + 24);
            if ( *(_DWORD *)(*((_QWORD *)&v140 + 1) + v111 + 24) )
            {
              v219 = v110 + v108 + 120;
              v113 = *((_QWORD *)&v140 + 1) + *(unsigned int *)(*((_QWORD *)&v140 + 1) + v111 + 32);
              v114 = 0i64;
              while ( 1 )
              {
                if ( *(_DWORD *)(v113 + 4 * v114) )
                {
                  v125 = &v106[*(unsigned int *)(v113 + 4 * v114)];
                  v126 = sub_7FF61F871C40(v125);
                  if ( v126 )
                  {
                    v127 = -1;
                    if ( v126 != 1 )
                    {
                      v128 = v126 & 0xFFFFFFFFFFFFFFFEui64;
                      do
                      {
                        v129 = dword_7FF61F992E40[(unsigned __int8)*v125 ^ (unsigned __int8)v127] ^ (v127 >> 8) ^ 0xFEA1C0DE;
                        LODWORD(_R8) = dword_7FF61F992E40[(unsigned __int8)v125[1] ^ (unsigned __int8)v129] ^ (v129 >> 8);
                        v127 = (unsigned int)_R8 ^ 0xFEA1C0DE;
                        v125 += 2;
                        v128 -= 2i64;
                      }
                      while ( v128 );
                    }
                    if ( (v126 & 1) != 0 )
                      LODWORD(_R8) = dword_7FF61F992E40[(unsigned __int8)*v125 ^ (unsigned __int8)v127] ^ (v127 >> 8);
                    if ( (_DWORD)_R8 == 1729076450 )
                      break;
                  }
                }
                if ( ++v114 == v112 )
                  goto LABEL_159;
              }
              if ( (unsigned int)v112 <= (unsigned int)v114 )
              {
LABEL_163:
                v132 = 0i64;
                goto LABEL_167;
              }
              v131 = *(unsigned int *)&v106[4
                                          * *(unsigned __int16 *)&v106[2 * (unsigned int)v114
                                                                     + *(unsigned int *)&v106[v111 + 36]]
                                          + *(unsigned int *)&v106[v111 + 28]];
              if ( (unsigned int)v131 >= (unsigned int)v111 )
              {
                if ( (unsigned int)v131 >= (int)v111 + *(_DWORD *)(v219 + 4) )
                  goto LABEL_166;
                v156 = v106;
                *(_QWORD *)v157.m256_f32 = v219;
                LOBYTE(v157.m256_f32[2]) = 0;
                LODWORD(v157.m256_f32[3]) = v114;
                sub_7FF61F24E4F0(&v137, v175, &v156);
              }
              else
              {
                if ( !(_DWORD)v131 )
                  goto LABEL_163;
LABEL_166:
                v132 = &v106[v131];
LABEL_167:
                *(_QWORD *)&v175[0] = v132;
                BYTE8(v175[2]) = 1;
              }
LABEL_134:
              if ( BYTE8(v175[2]) == 1 && !*(_QWORD *)&v175[0] )
                v215[0] = 0;
              if ( !BYTE8(v175[2]) )
              {
                *(_QWORD *)&v175[0] = &unk_7FF61F98AA68;
                v119 = (_QWORD *)*((_QWORD *)&v175[0] + 1);
                if ( *((_QWORD *)&v175[0] + 1) )
                {
                  v120 = *(_QWORD **)&v175[1];
                  if ( *((_QWORD *)&v175[0] + 1) != *(_QWORD *)&v175[1] )
                  {
                    do
                    {
                      if ( *v119 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v119)(*v119, 1i64);
                      ++v119;
                    }
                    while ( v119 != v120 );
                    v119 = (_QWORD *)*((_QWORD *)&v175[0] + 1);
                  }
                  if ( *((_QWORD *)&v175[1] + 1) - (_QWORD)v119 >= 0x1000ui64 )
                  {
                    if ( (unsigned __int64)v119 - *(v119 - 1) - 8 >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v119 = (_QWORD *)*(v119 - 1);
                  }
                  sub_7FF61F55F4AC(v119);
                }
              }
LABEL_149:
              _RCX = (char *)v175 + 12;
              LOBYTE(_R8) = (char)_R8 >> ((unsigned __int8)&v136 + 108);
              __asm { rcl     r8w, cl }
              sub_7FF61F8716B0((char *)v175 + 12, 0i64);
              LODWORD(v175[0]) = 284;
              LOBYTE(v123) = 3;
              ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))sub_7FF6202949D6)(0i64, 2i64, v123, v124);
              JUMPOUT(0x7FF6202630BDi64);
            }
          }
LABEL_159:
          v130 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v130 + 8) = 32;
          *(_DWORD *)(v130 + 16) = 1780122670;
          *(_WORD *)(v130 + 20) = 66;
          *(_QWORD *)v130 = &unk_7FF61F98AEE0;
          BYTE8(v187) = 32;
          *(_QWORD *)&v187 = &unk_7FF61F98AEF0;
          LOBYTE(v188) = 0;
          *((_QWORD *)&v188 + 1) = v130;
          sub_7FF61F24DD60(&v156, &v187);
        }
        else
        {
          v115 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v115 + 8) = 1;
          *(_DWORD *)(v115 + 16) = 1780122670;
          *(_WORD *)(v115 + 20) = 49;
          *(_QWORD *)v115 = &unk_7FF61F98AA70;
          BYTE8(v187) = 32;
          *(_QWORD *)&v187 = &unk_7FF61F98AEF0;
          LOBYTE(v188) = 1;
          *((_QWORD *)&v188 + 1) = v115;
          sub_7FF61F24DD60(&v156, &v187);
        }
        v116 = *(_OWORD *)v157.m256_f32;
        v117 = *(_OWORD *)&v157.m256_f32[4];
        _CX = 0;
        memset(&v157, 0, sizeof(v157));
        __asm { rcl     cx, 14h }
        *(_OWORD *)((char *)v175 + 8) = v116;
        *(_OWORD *)((char *)&v175[1] + 8) = v117;
        *(_QWORD *)&v175[0] = &unk_7FF61F98AF00;
        BYTE8(v175[2]) = 0;
        v156 = &unk_7FF61F98AA68;
        *(_QWORD *)&v187 = &unk_7FF61F98AEF0;
        if ( *((_QWORD *)&v188 + 1) )
          (***((void (__fastcall ****)(_QWORD, __int64))&v188 + 1))(*((_QWORD *)&v188 + 1), 1i64);
        goto LABEL_134;
      }
      v215[0] = 0;
      goto LABEL_149;
    }
    if ( (v219 & 1) != 0 )
    {
      v186 = *(_OWORD *)(v11 - 16);
      v15 = *(_QWORD *)v11;
      v175[1] = *(_OWORD *)(v11 + 24);
      v175[2] = *(_OWORD *)(v11 + 40);
      v176 = *(_OWORD *)(v11 + 56);
      v175[0] = *(_OWORD *)(v11 + 8);
      v12 = *(_WORD *)(v11 + 72);
      _BL = v54 + 1;
      v200 = *(_WORD *)(v11 + 78);
      __asm { rcr     bl, cl }
      v199 = *(_DWORD *)(v11 + 74);
      _RCX = *(_QWORD *)(v11 + 80);
      v210 = _RCX;
      v188 = *(_OWORD *)(v11 + 104);
      v189 = *(_OWORD *)(v11 + 120);
      _BX = -(__int16)v15 ^ 0x842A;
      v187 = *(_OWORD *)(v11 + 88);
      __asm { rcl     bx, cl }
      v10 = v11;
      v11 = v15;
      goto LABEL_3;
    }
  }
  v155 = 0;
  v59 = 0i64;
  v60 = 0i64;
  v61 = 0i64;
  if ( v12 < 2u )
  {
LABEL_45:
    v181 = v61;
    v182 = v60;
    v183 = v59;
    v184 = v55;
    v185 = 1;
    sub_7FF61F24DE70(&v153, &v181);
    if ( v185 == 1 && v184 >= 8 )
    {
      v62 = v181;
      _RDX = 2 * v184 + 2;
      if ( _RDX >= 0x1000 )
      {
        v64 = v181 - 8 - *(_QWORD *)(v181 - 8);
        if ( v64 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        _ECX = v64 ^ (1 << v12);
        __asm { rcl     dx, cl }
        v62 = *(_QWORD *)(v181 - 8);
      }
      sub_7FF61F55F4AC(v62);
    }
    v57 = *((_QWORD *)&v153 + 1);
    v58 = v153;
    v55 = *((_QWORD *)&v154 + 1);
    v56 = v154;
    goto LABEL_52;
  }
  v196 = 0i64;
  v197 = 0i64;
  v198 = 7i64;
  if ( v12 <= 0xFu )
  {
    v101 = v212;
    v197 = v212;
    sub_7FF61F8716B0(&v196, 0i64);
    *((_WORD *)&v196 + v101) = 0;
    if ( v198 < 8 )
      goto LABEL_44;
  }
  else
  {
    sub_7FF61F220190((unsigned int)&v196, v212, 0, v212, 0);
    if ( v198 < 8 )
    {
LABEL_44:
      sub_7FF61F871010(v14, v210, v195);
      v60 = *((_QWORD *)&v196 + 1);
      v61 = v196;
      v59 = v197;
      v55 = v198;
      goto LABEL_45;
    }
  }
  v14 = (__int128 *)v196;
  goto LABEL_44;
}
