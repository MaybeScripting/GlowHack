// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F446270(__int64 a1, const __m128i *a2)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r15
  const __m128i *v6; // rbx
  __int64 v7; // rax
  __m128i *v8; // rdi
  unsigned __int64 v9; // rcx
  __m128i *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __m128i si128; // xmm0
  __m128i v15; // xmm1
  int v16; // r9d
  __m128i v17; // xmm1
  int v18; // r9d
  const __m128i *v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r8d
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  _BYTE *v30; // rdi
  _BYTE *v31; // rcx
  wchar_t *v32; // rbx
  __int64 v33; // rsi
  __int128 v34; // xmm0
  __int64 v35; // rcx
  __int128 *v36; // rcx
  char v37; // si
  int v38; // r14d
  _DWORD *v39; // rax
  unsigned int v40; // r12d
  unsigned int v41; // eax
  unsigned int v42; // r14d
  unsigned int v43; // edx
  unsigned int v44; // r9d
  int v45; // r15d
  _DWORD *v46; // rax
  unsigned int v47; // r15d
  unsigned int v48; // edi
  unsigned int v49; // eax
  __int64 v50; // rcx
  int v51; // edi
  int v52; // eax
  char v53; // cl
  unsigned int v54; // esi
  int v55; // ebx
  _DWORD *v56; // rax
  unsigned int v57; // ebx
  unsigned int v58; // r14d
  unsigned int v59; // r15d
  __int64 v60; // rdx
  unsigned int v61; // r9d
  unsigned int v62; // ecx
  __int64 v63; // rax
  unsigned int v64; // ebx
  unsigned int v65; // eax
  __int64 v66; // r9
  __int64 v67; // rbx
  __int64 v68; // r14
  __int64 (__fastcall **v69)(__int64, _BYTE *); // rax
  __int64 v70; // rsi
  unsigned __int64 v71; // rcx
  unsigned int v72; // r14d
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r15
  __int128 *v75; // r8
  __int64 v76; // r14
  unsigned __int16 v77; // r13
  unsigned int v78; // esi
  __int64 v79; // rbx
  char v80; // r15
  __int128 *v81; // rdi
  _QWORD *v82; // r12
  unsigned __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // r8
  unsigned __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int128 *v93; // rbx
  __int128 *v94; // r15
  __int128 *v95; // rdi
  __int64 v96; // rax
  __int128 *v97; // rdx
  __int64 v98; // r9
  unsigned int v99; // r10d
  unsigned int v100; // r8d
  int v101; // r10d
  int v102; // edi
  __int128 *v103; // rdi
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
  __int128 *v115; // rdi
  char *v116; // r15
  __int64 v117; // rax
  bool v118; // cl
  __int64 v119; // rax
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rax
  __int64 v123; // rcx
  __int128 *v124; // r15
  __int64 v125; // rdi
  __int64 v126; // rbx
  unsigned int v127; // r9d
  __int64 v128; // r10
  unsigned int v129; // r11d
  unsigned int v130; // r9d
  int v131; // r11d
  __int64 v132; // rcx
  __int64 v133; // rcx
  bool v134; // zf
  __int64 v135; // r15
  __int64 v136; // rbx
  __int64 v137; // rax
  unsigned __int64 v138; // rbx
  char v139; // si
  __int64 v140; // rsi
  __int64 v141; // rax
  __int64 v142; // rax
  int v143; // ecx
  __int64 v144; // rcx
  __int64 v145; // r13
  __int64 v146; // r14
  __int64 v147; // r15
  __int64 v148; // rax
  __int128 v149; // xmm0
  __int128 v150; // xmm1
  char v151; // r15
  __int64 v152; // rsi
  __int64 *v153; // rbx
  __int64 *v154; // rdi
  __int64 v155; // rax
  _QWORD *v156; // r14
  _QWORD *v157; // r13
  __int64 v158; // rcx
  __int128 v159; // xmm0
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v164; // rax
  int v165; // r8d
  unsigned int v166; // ecx
  unsigned __int64 v167; // rdx
  unsigned int v168; // ecx
  __int64 v169; // rax
  __int64 v170; // rax
  void (__fastcall ***v171)(void *, __int64); // rsi
  __int64 v172; // rax
  __int128 v173; // krA0_16
  __int64 v174; // r14
  __int64 *v175; // rsi
  __int64 v176; // rax
  _QWORD *v177; // rsi
  char v178[64]; // [rsp+A30h] [rbp-48h] BYREF
  __int64 v179; // [rsp+A70h] [rbp-8h]
  char v180; // [rsp+AD8h] [rbp+60h]
  int v181; // [rsp+AE0h] [rbp+68h] BYREF
  __int64 v182; // [rsp+AE8h] [rbp+70h]
  __int16 *v183; // [rsp+AF0h] [rbp+78h]
  int v184; // [rsp+AF8h] [rbp+80h]
  __int128 v185; // [rsp+B00h] [rbp+88h]
  void (__fastcall ***v186)(void *, __int64); // [rsp+B10h] [rbp+98h] BYREF
  __int128 v187; // [rsp+B18h] [rbp+A0h]
  __int128 v188; // [rsp+B28h] [rbp+B0h]
  __int128 v189; // [rsp+B38h] [rbp+C0h]
  __int128 v190; // [rsp+B48h] [rbp+D0h]
  __int128 v191; // [rsp+B58h] [rbp+E0h]
  __int128 v192; // [rsp+B68h] [rbp+F0h]
  unsigned __int16 v193; // [rsp+B78h] [rbp+100h]
  int v194; // [rsp+B7Ah] [rbp+102h]
  __int16 v195; // [rsp+B7Eh] [rbp+106h]
  __int64 v196; // [rsp+B80h] [rbp+108h]
  __int128 v197; // [rsp+B88h] [rbp+110h]
  __int128 v198; // [rsp+B98h] [rbp+120h]
  __int128 v199; // [rsp+BA8h] [rbp+130h]
  unsigned __int8 v200; // [rsp+BB8h] [rbp+140h]
  _DWORD v201[3]; // [rsp+BB9h] [rbp+141h]
  __int64 v202; // [rsp+BC8h] [rbp+150h]
  char v203; // [rsp+C68h] [rbp+1F0h]
  int v204; // [rsp+C70h] [rbp+1F8h]
  __int128 v205; // [rsp+C78h] [rbp+200h]
  __int128 v206; // [rsp+C88h] [rbp+210h]
  __int128 v207; // [rsp+C98h] [rbp+220h]
  __int128 v208; // [rsp+CA8h] [rbp+230h]
  __int128 v209; // [rsp+CB8h] [rbp+240h]
  __int128 v210; // [rsp+CC8h] [rbp+250h]
  __int128 v211; // [rsp+CD8h] [rbp+260h]
  __int128 v212; // [rsp+CE8h] [rbp+270h] BYREF
  __int128 v213; // [rsp+CF8h] [rbp+280h]
  __int128 v214; // [rsp+D08h] [rbp+290h]
  __int64 v215[2]; // [rsp+D88h] [rbp+310h] BYREF
  unsigned __int64 v216; // [rsp+D98h] [rbp+320h]
  unsigned __int64 v217; // [rsp+DA0h] [rbp+328h]
  _BYTE v218[48]; // [rsp+DA8h] [rbp+330h] BYREF
  __int128 v219; // [rsp+DD8h] [rbp+360h]
  char v220; // [rsp+E50h] [rbp+3D8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+E60h] [rbp+3E8h]
  char v222[160]; // [rsp+E68h] [rbp+3F0h] BYREF
  int v223; // [rsp+F08h] [rbp+490h] BYREF
  __int16 v224[4]; // [rsp+F10h] [rbp+498h] BYREF
  __int128 *v225; // [rsp+F18h] [rbp+4A0h]
  void (__fastcall ***v226)(void *, __int64); // [rsp+F20h] [rbp+4A8h]
  __int128 v227; // [rsp+F28h] [rbp+4B0h] BYREF
  __int128 v228; // [rsp+F38h] [rbp+4C0h]
  char v229; // [rsp+F48h] [rbp+4D0h]
  __int128 v230; // [rsp+FC8h] [rbp+550h] BYREF
  __int128 v231; // [rsp+FD8h] [rbp+560h]
  char v232; // [rsp+FE8h] [rbp+570h]
  __int128 v233; // [rsp+FF8h] [rbp+580h] BYREF
  __int128 v234; // [rsp+1008h] [rbp+590h]
  void *v235; // [rsp+1018h] [rbp+5A0h] BYREF
  __int128 v236; // [rsp+1020h] [rbp+5A8h] BYREF
  __int128 v237; // [rsp+1030h] [rbp+5B8h]
  __int128 v238; // [rsp+1040h] [rbp+5C8h]
  __int128 v239; // [rsp+1050h] [rbp+5D8h]
  __int128 v240; // [rsp+1060h] [rbp+5E8h]
  __int128 v241; // [rsp+1070h] [rbp+5F8h]
  unsigned __int16 v242; // [rsp+1080h] [rbp+608h]
  int v243; // [rsp+1082h] [rbp+60Ah]
  __int16 v244; // [rsp+1086h] [rbp+60Eh]
  __int64 v245; // [rsp+1088h] [rbp+610h]
  __int128 v246; // [rsp+1090h] [rbp+618h]
  __int128 v247; // [rsp+10A0h] [rbp+628h]
  __int128 v248; // [rsp+10B0h] [rbp+638h]
  char v249; // [rsp+10C0h] [rbp+648h]
  char v250[7]; // [rsp+10C1h] [rbp+649h]
  char v251; // [rsp+10C8h] [rbp+650h]
  __int128 v252; // [rsp+10D0h] [rbp+658h] BYREF
  __int128 v253; // [rsp+10E0h] [rbp+668h]
  char v254; // [rsp+10F0h] [rbp+678h]
  __int128 v255; // [rsp+10F8h] [rbp+680h] BYREF
  __int128 v256; // [rsp+1108h] [rbp+690h]
  __int64 v257; // [rsp+1120h] [rbp+6A8h]
  __int64 v258; // [rsp+1128h] [rbp+6B0h]
  __int128 v259; // [rsp+1130h] [rbp+6B8h]
  __int128 v260; // [rsp+1140h] [rbp+6C8h]
  __int64 v261; // [rsp+1150h] [rbp+6D8h]
  __int128 v262; // [rsp+1158h] [rbp+6E0h] BYREF
  __int64 v263; // [rsp+1168h] [rbp+6F0h]
  unsigned __int64 v264; // [rsp+1170h] [rbp+6F8h]
  __int128 v265; // [rsp+1178h] [rbp+700h] BYREF
  __int128 v266; // [rsp+1188h] [rbp+710h]
  __m128i v267; // [rsp+1198h] [rbp+720h] BYREF
  __int128 v268; // [rsp+11A8h] [rbp+730h]
  __int64 v269; // [rsp+11C0h] [rbp+748h] BYREF
  __int64 v270; // [rsp+11C8h] [rbp+750h]
  __int64 v271; // [rsp+11D0h] [rbp+758h]
  unsigned __int64 v272; // [rsp+11D8h] [rbp+760h]
  char v273; // [rsp+11E0h] [rbp+768h]
  __int64 v274; // [rsp+11E8h] [rbp+770h] BYREF
  __int64 v275; // [rsp+11F0h] [rbp+778h]
  __int64 v276; // [rsp+11F8h] [rbp+780h]
  unsigned __int64 v277; // [rsp+1200h] [rbp+788h]
  char v278; // [rsp+1208h] [rbp+790h]
  __int64 v279; // [rsp+1210h] [rbp+798h]
  __int64 v280; // [rsp+1218h] [rbp+7A0h]
  __int64 v281; // [rsp+1220h] [rbp+7A8h]
  __int128 v282; // [rsp+1228h] [rbp+7B0h] BYREF
  __int128 v283; // [rsp+1238h] [rbp+7C0h]
  char v284; // [rsp+1248h] [rbp+7D0h]
  __int64 v285; // [rsp+1258h] [rbp+7E0h]
  __int64 v286; // [rsp+1260h] [rbp+7E8h]
  __int64 v287; // [rsp+1268h] [rbp+7F0h]
  _BYTE v288[7]; // [rsp+1270h] [rbp+7F8h]
  _BYTE v289[7]; // [rsp+1278h] [rbp+800h]
  int v290; // [rsp+1280h] [rbp+808h]
  __int16 v291; // [rsp+1284h] [rbp+80Ch]
  __int64 v292; // [rsp+1288h] [rbp+810h]
  int v293; // [rsp+1294h] [rbp+81Ch]
  __int16 v294; // [rsp+1298h] [rbp+820h]
  unsigned __int16 v295; // [rsp+129Ch] [rbp+824h]
  char v296; // [rsp+129Eh] [rbp+826h]
  char v297; // [rsp+129Fh] [rbp+827h]
  __int64 v298; // [rsp+12A0h] [rbp+828h]

  v298 = -2i64;
  v279 = a1;
  v268 = 0i64;
  v267 = 0i64;
  v2 = a2[1].m128i_u64[0];
  if ( a2[1].m128i_i64[1] >= 8ui64 )
    a2 = (const __m128i *)a2->m128i_i64[0];
  if ( v2 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(a1);
  if ( v2 >= 8 )
  {
    v3 = v2 | 7;
    v4 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (v2 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v5 = 10i64;
      if ( v3 >= 0xB )
        v5 = v2 | 7;
      v4 = 2 * v5;
      if ( v3 < 0x7FF )
      {
        v6 = a2;
        v8 = (__m128i *)sub_7FF61F55F470(v4 + 2);
        goto LABEL_14;
      }
      if ( v3 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v6 = a2;
        v7 = sub_7FF61F55F470(v4 + 41);
        v8 = (__m128i *)((v7 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
        v8[-1].m128i_i64[1] = v7;
LABEL_14:
        v267.m128i_i64[0] = (__int64)v8;
        *(_QWORD *)&v268 = v2;
        *((_QWORD *)&v268 + 1) = v5;
        sub_7FF61F871010(v8, v6, 2 * v2 + 2);
        goto LABEL_15;
      }
    }
    sub_7FF61F21EF40(v4, a2);
  }
  *(_QWORD *)&v268 = v2;
  *((_QWORD *)&v268 + 1) = 7i64;
  v267 = _mm_loadu_si128(a2);
  if ( v2 )
  {
    v8 = &v267;
LABEL_15:
    v9 = (v2 - 1) & 0x7FFFFFFFFFFFFFFFi64;
    v10 = v8;
    if ( v9 < 0xF )
      goto LABEL_345;
    v11 = v9 + 1;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0ui64;
    v10 = (__m128i *)((char *)v8 + 2 * (v11 & 0xFFFFFFFFFFFFFFF0ui64));
    v13 = 0i64;
    si128 = _mm_load_si128((const __m128i *)&xmmword_7FF61F9948F0);
    do
    {
      v15 = _mm_cmpeq_epi16(_mm_loadu_si128(&v8[v13 / 8]), si128);
      v16 = _mm_cvtsi128_si32(v15);
      if ( (v16 & 1) != 0 )
        v8[v13 / 8].m128i_i16[0] = 92;
      if ( (v16 & 0x10000) != 0 )
        v8[v13 / 8].m128i_i16[1] = 92;
      if ( (_mm_extract_epi16(v15, 2) & 1) != 0 )
        v8[v13 / 8].m128i_i16[2] = 92;
      if ( (_mm_extract_epi16(v15, 3) & 1) != 0 )
        v8[v13 / 8].m128i_i16[3] = 92;
      if ( (_mm_extract_epi16(v15, 4) & 1) != 0 )
        v8[v13 / 8].m128i_i16[4] = 92;
      if ( (_mm_extract_epi16(v15, 5) & 1) != 0 )
        v8[v13 / 8].m128i_i16[5] = 92;
      if ( (_mm_extract_epi16(v15, 6) & 1) != 0 )
        v8[v13 / 8].m128i_i16[6] = 92;
      if ( (_mm_extract_epi16(v15, 7) & 1) != 0 )
        v8[v13 / 8].m128i_i16[7] = 92;
      v17 = _mm_cmpeq_epi16(_mm_loadu_si128(&v8[v13 / 8 + 1]), si128);
      v18 = _mm_cvtsi128_si32(v17);
      if ( (v18 & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[0] = 92;
      if ( (v18 & 0x10000) != 0 )
        v8[v13 / 8 + 1].m128i_i16[1] = 92;
      if ( (_mm_extract_epi16(v17, 2) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[2] = 92;
      if ( (_mm_extract_epi16(v17, 3) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[3] = 92;
      if ( (_mm_extract_epi16(v17, 4) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[4] = 92;
      if ( (_mm_extract_epi16(v17, 5) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[5] = 92;
      if ( (_mm_extract_epi16(v17, 6) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[6] = 92;
      if ( (_mm_extract_epi16(v17, 7) & 1) != 0 )
        v8[v13 / 8 + 1].m128i_i16[7] = 92;
      v13 += 16i64;
    }
    while ( v12 != v13 );
    if ( v11 != v12 )
    {
LABEL_345:
      do
      {
        if ( v10->m128i_i16[0] == 47 )
          v10->m128i_i16[0] = 92;
        v10 = (__m128i *)((char *)v10 + 2);
      }
      while ( v10 != (__m128i *)((char *)v8 + 2 * v2) );
    }
  }
  v19 = (const __m128i *)v215;
  sub_7FF61F448E60(v215, &v267);
  memset(v218, 0, 32);
  v23 = v216;
  if ( v217 >= 8 )
    v19 = (const __m128i *)v215[0];
  if ( v216 >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20(v21);
  if ( v216 <= 7 )
  {
    *(_QWORD *)&v218[16] = v216;
    *(_QWORD *)&v218[24] = 7i64;
    *(__m128i *)v218 = _mm_loadu_si128(v19);
    v24 = 7i64;
    goto LABEL_68;
  }
  v25 = v216 | 7;
  v26 = 0x7FFFFFFFFFFFFFFEi64;
  if ( (v216 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
    goto LABEL_310;
  v27 = 10i64;
  if ( v25 >= 0xB )
    v27 = v216 | 7;
  v26 = 2 * v27;
  if ( v25 < 0x7FF )
  {
    v29 = sub_7FF61F55F470(v26 + 2);
    goto LABEL_67;
  }
  v20 = 0x7FFFFFFFFFFFFFECi64;
  if ( v25 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_310:
    sub_7FF61F21EF40(v26, v20);
  v28 = sub_7FF61F55F470(v26 + 41);
  v29 = (v28 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
  *(_QWORD *)(v29 - 8) = v28;
LABEL_67:
  *(_QWORD *)v218 = v29;
  *(_QWORD *)&v218[16] = v23;
  *(_QWORD *)&v218[24] = v27;
  sub_7FF61F871010(v29, v19, 2 * v23 + 2);
  v24 = *(_QWORD *)&v218[24];
  v23 = *(_QWORD *)&v218[16];
LABEL_68:
  if ( v24 - v23 >= 4 )
  {
    *(_QWORD *)&v218[16] = v23 + 4;
    v31 = *(_BYTE **)v218;
    v30 = v218;
    v32 = (wchar_t *)v218;
    if ( v24 >= 8 )
      v32 = *(wchar_t **)v218;
    v33 = 4i64;
    if ( v32 < L"" && &v32[v23] >= L"\\??\\" )
    {
      if ( v32 <= L"\\??\\" )
        v33 = 0i64;
      else
        v33 = v32 - L"\\??\\";
    }
    if ( v24 < 8 )
      v31 = v218;
    sub_7FF61F871010(v31 + 8, v32, 2 * v23 + 2);
    sub_7FF61F871010(v32, L"\\??\\", 2 * v33);
    sub_7FF61F871010(&v32[v33], &asc_7FF61F994900[v33 + 4], 8 - 2 * v33);
  }
  else
  {
    v30 = (_BYTE *)sub_7FF61F28D580((unsigned int)v218, 4, v22, 0, (__int64)L"\\??\\", 4i64);
  }
  v34 = *(_OWORD *)v30;
  v234 = *((_OWORD *)v30 + 1);
  v233 = v34;
  *((_QWORD *)v30 + 2) = 0i64;
  *((_QWORD *)v30 + 3) = 7i64;
  *(_WORD *)v30 = 0;
  if ( *(_QWORD *)&v218[24] >= 8ui64 )
  {
    v35 = *(_QWORD *)v218;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v218[24] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v218 - 8i64 - *(_QWORD *)(*(_QWORD *)v218 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v35 = *(_QWORD *)(*(_QWORD *)v218 - 8i64);
    }
    sub_7FF61F55F4AC(v35);
  }
  v224[0] = 2 * v234;
  if ( *((_QWORD *)&v234 + 1) < 8ui64 )
    v36 = &v233;
  else
    v36 = (__int128 *)v233;
  v225 = v36;
  v224[1] = 2 * v234;
  v181 = 48;
  v182 = 0i64;
  v184 = 64;
  v183 = v224;
  v185 = 0i64;
  v37 = BYTE4(g_SSN_NtQueryAttributesFile);
  if ( BYTE4(g_SSN_NtQueryAttributesFile) == 1 )
  {
    v38 = g_SSN_NtQueryAttributesFile;
    v39 = (_DWORD *)off_7FF61FA4CE50(0x8B2B0412686BB350ui64, 0x5BD1153E46914765i64, v218);
    v40 = (0x4C1FB04u >> (227726347 * *v39 % 0x1Fu)) | (159643145 << ~(227726347 * *v39 % 0x1Fu));
    v41 = v38 ^ ((0x78660166u >> (v40 % 0x1F)) | (-255065395 << ((v40 % 0x1F) ^ 0x1F)));
    v42 = v40 ^ 0x32DA1F;
    v43 = (v40 ^ 0x32DA1F) % 0xA;
    v44 = v43 - 7;
    if ( v43 < 7 )
      v44 = v43 + 3;
    v45 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v44 + 101))(v41, v42, v218);
    v46 = (_DWORD *)off_7FF61FA4CE60(0x9C497F080984C38i64, 0x2AD10D0EBB17A37Di64, v218);
    v47 = v45 - v42;
    v48 = ((unsigned int)(2109705427 * *v46) >> (v40 % 0x1F + 1)) | ((2109705427 * *v46) << ((v40 % 0x1F) ^ 0x1F));
    v49 = v48 % 0xA - 7;
    if ( v48 % 0xA < 7 )
      v49 = v48 % 0xA + 3;
    v51 = ((*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v49 + 101))(v47, v48, v218) ^ v48)
        - (v40 ^ 0xE3DFB7C5);
    if ( !v51 )
      goto LABEL_94;
  }
  else
  {
    v51 = Exens_ResolveSSNByHash_Thunk(793603210i64, 2315491844i64);
    if ( !v51 )
    {
LABEL_94:
      if ( qword_7FF61FA5C780 )
      {
        v52 = ((__int64 (__fastcall *)(int *, _BYTE *))(qword_7FF61FA5C780 ^ 0x57B13D1AE8C91977i64))(&v181, v218);
        goto LABEL_270;
      }
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v212, &Flink[-1], 152i64);
      sub_7FF61F871010(&v227, &Ldr->InLoadOrderModuleList, 152i64);
      *(_QWORD *)&v218[8] = Flink;
      sub_7FF61F871010(&v218[16], &v212, 152i64);
      v220 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v222, &v227, 152i64);
      v222[152] = 1;
      v223 = 0;
      sub_7FF62023A88F(0i64, &v223, 0i64);
      sub_7FF61F871010(&v186, v218, 352i64);
      v204 = v223;
      v226 = v186;
      v280 = *((_QWORD *)&v187 + 1);
      v76 = v187;
      v286 = *((_QWORD *)&v188 + 1);
      v281 = v188;
      *(_OWORD *)v218 = v189;
      *(_OWORD *)&v218[16] = v190;
      *(_OWORD *)&v218[32] = v191;
      v219 = v192;
      v77 = v193;
      v293 = v194;
      v294 = v195;
      v287 = v196;
      v214 = v199;
      v213 = v198;
      v212 = v197;
      v78 = v200;
      *(_DWORD *)&v288[3] = *(_DWORD *)((char *)v201 + 3);
      *(_DWORD *)v288 = v201[0];
      v79 = v202;
      v80 = v203;
      v81 = &v282;
      v82 = dword_7FF61F99490C;
      v297 = v203;
      v292 = v202;
LABEL_115:
      v296 = v80 & (v76 != v79);
      v257 = v77;
      v285 = v77 >> 1;
      v261 = v77 & 0xFFFE;
      while ( (v78 & 1) == 0 )
      {
        if ( !v296 )
        {
LABEL_229:
          v138 = v78;
          v139 = 1;
          goto LABEL_231;
        }
        v254 = 0;
        v87 = 7i64;
        v88 = 0i64;
        v89 = 0i64;
        v90 = 0i64;
LABEL_133:
        v269 = v90;
        v270 = v89;
        v271 = v88;
        v272 = v87;
        v273 = 1;
        sub_7FF61F24DE70(&v252, &v269);
        if ( v273 == 1 && v272 >= 8 )
        {
          v92 = v269;
          if ( 2 * v272 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v269 - 8 - *(_QWORD *)(v269 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v92 = *(_QWORD *)(v269 - 8);
          }
          sub_7FF61F55F4AC(v92);
        }
        v266 = v253;
        v265 = v252;
        v93 = &v265;
        if ( *((_QWORD *)&v253 + 1) >= 8ui64 )
          v93 = (__int128 *)v265;
        if ( (_QWORD)v253 )
        {
          v94 = (__int128 *)((char *)v93 + 2 * v253);
          v95 = v93;
          do
          {
            *(_WORD *)v95 = sub_7FF61F842EE4(*(unsigned __int16 *)v93);
            v93 = (__int128 *)((char *)v93 + 2);
            v95 = (__int128 *)((char *)v95 + 2);
          }
          while ( v93 != v94 );
          v80 = v297;
          if ( (_QWORD)v266 )
          {
            v96 = *((_QWORD *)&v266 + 1);
            v97 = &v265;
            if ( *((_QWORD *)&v266 + 1) >= 8ui64 )
              v97 = (__int128 *)v265;
            LODWORD(v75) = -1;
            v98 = 0i64;
            do
            {
              v99 = *((unsigned __int16 *)v97 + v98);
              v100 = dword_7FF61F99490C[(unsigned __int8)(v99 ^ (unsigned __int8)v75)] ^ ((unsigned int)v75 >> 8) ^ 0xFEA1C0DE;
              v101 = dword_7FF61F99490C[(v99 >> 8) ^ (unsigned __int8)v100] ^ (v100 >> 8);
              LODWORD(v75) = v101 ^ 0xFEA1C0DE;
              ++v98;
            }
            while ( (_QWORD)v266 != v98 );
            if ( v101 == 656884054 )
            {
              v208 = v219;
              v207 = *(_OWORD *)&v218[32];
              v206 = *(_OWORD *)&v218[16];
              v205 = *(_OWORD *)v218;
              v290 = v293;
              v291 = v294;
              v209 = v212;
              v210 = v213;
              v211 = v214;
              *(_DWORD *)&v289[3] = *(_DWORD *)&v288[3];
              *(_DWORD *)v289 = *(_DWORD *)v288;
              v102 = 1;
              v295 = v77;
              v258 = v287;
              *(_QWORD *)&v259 = v76;
              *((_QWORD *)&v259 + 1) = v280;
              *(_QWORD *)&v260 = v281;
              *((_QWORD *)&v260 + 1) = v286;
              v79 = v292;
              if ( *((_QWORD *)&v266 + 1) < 8ui64 )
                goto LABEL_222;
              goto LABEL_218;
            }
          }
        }
        v284 = 0;
        v254 = 0;
        if ( (v78 & 1) == 0 )
        {
          v108 = 7i64;
          v109 = 0i64;
          v110 = 0i64;
          v111 = 0i64;
          v79 = v292;
          goto LABEL_167;
        }
        v229 = 0;
        v103 = &v262;
        if ( v77 < 2u )
        {
          v104 = 7i64;
          v105 = 0i64;
          v106 = 0i64;
          v107 = 0i64;
          v79 = v292;
          goto LABEL_160;
        }
        v262 = 0i64;
        v263 = 0i64;
        v264 = 7i64;
        if ( v77 <= 0xFu )
        {
          v136 = v285;
          v263 = v285;
          sub_7FF61F8716B0(&v262, 0i64);
          *((_WORD *)&v262 + v136) = 0;
          v79 = v292;
          if ( v264 < 8 )
            goto LABEL_159;
LABEL_158:
          v103 = (__int128 *)v262;
          goto LABEL_159;
        }
        sub_7FF61F220190((unsigned int)&v262, v285, (_DWORD)v75, v285, 0);
        v79 = v292;
        if ( v264 >= 8 )
          goto LABEL_158;
LABEL_159:
        sub_7FF61F871010(v103, v287, v257);
        v106 = *((_QWORD *)&v262 + 1);
        v107 = v262;
        v105 = v263;
        v104 = v264;
LABEL_160:
        v274 = v107;
        v275 = v106;
        v276 = v105;
        v277 = v104;
        v278 = 1;
        sub_7FF61F24DE70(&v227, &v274);
        if ( v278 == 1 && v277 >= 8 )
        {
          v112 = v274;
          if ( 2 * v277 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v274 - 8 - *(_QWORD *)(v274 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v112 = *(_QWORD *)(v274 - 8);
          }
          sub_7FF61F55F4AC(v112);
        }
        v110 = *((_QWORD *)&v227 + 1);
        v111 = v227;
        v108 = *((_QWORD *)&v228 + 1);
        v109 = v228;
LABEL_167:
        v269 = v111;
        v270 = v110;
        v271 = v109;
        v272 = v108;
        v273 = 1;
        sub_7FF61F24DE70(&v252, &v269);
        if ( v273 == 1 && v272 >= 8 )
        {
          v114 = v269;
          if ( 2 * v272 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v269 - 8 - *(_QWORD *)(v269 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v114 = *(_QWORD *)(v269 - 8);
          }
          sub_7FF61F55F4AC(v114);
        }
        v228 = v253;
        v227 = v252;
        if ( !(_QWORD)v253 )
          goto LABEL_177;
        v115 = &v227;
        if ( *((_QWORD *)&v228 + 1) >= 8ui64 )
          v115 = (__int128 *)v227;
        v116 = (char *)v115 + 2 * v253;
        LOWORD(v113) = 46;
        v117 = sub_7FF61F579240(v115, v116, v113);
        v118 = v117 != (_QWORD)v116;
        v119 = v117 - (_QWORD)v115;
        if ( v119 != -2 && v118 )
        {
          sub_7FF61F24E070(&v255, &v227, 0i64, v119 >> 1);
          if ( *((_QWORD *)&v228 + 1) >= 8ui64 )
          {
            v132 = v227;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v228 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v227 - 8 - *(_QWORD *)(v227 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v132 = *(_QWORD *)(v227 - 8);
            }
            sub_7FF61F55F4AC(v132);
          }
        }
        else
        {
LABEL_177:
          v256 = v228;
          v255 = v227;
        }
        v230 = v255;
        v231 = v256;
        *(_QWORD *)&v256 = 0i64;
        *((_QWORD *)&v256 + 1) = 7i64;
        LOWORD(v255) = 0;
        v232 = 1;
        sub_7FF61F24DE70(&v282, &v230);
        if ( v232 == 1 )
        {
          if ( *((_QWORD *)&v231 + 1) >= 8ui64 )
          {
            v120 = v230;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v231 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v230 - 8 - *(_QWORD *)(v230 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v120 = *(_QWORD *)(v230 - 8);
            }
            sub_7FF61F55F4AC(v120);
          }
          *(_QWORD *)&v231 = 0i64;
          *((_QWORD *)&v231 + 1) = 7i64;
          LOWORD(v230) = 0;
        }
        if ( *((_QWORD *)&v256 + 1) >= 8ui64 )
        {
          v121 = v255;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v256 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v255 - 8 - *(_QWORD *)(v255 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v121 = *(_QWORD *)(v255 - 8);
          }
          sub_7FF61F55F4AC(v121);
        }
        v228 = v283;
        v227 = v282;
        v122 = *((_QWORD *)&v283 + 1);
        v123 = v282;
        v124 = &v227;
        if ( *((_QWORD *)&v283 + 1) >= 8ui64 )
          v124 = (__int128 *)v282;
        if ( (_QWORD)v283 )
        {
          v125 = 2 * v283;
          v126 = 0i64;
          do
          {
            *(_WORD *)((char *)v124 + v126) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v124 + v126));
            v126 += 2i64;
          }
          while ( v125 != v126 );
          v123 = v227;
          v122 = *((_QWORD *)&v228 + 1);
          v79 = v292;
          v80 = v297;
          if ( !(_QWORD)v228 )
          {
            v102 = 0;
LABEL_210:
            if ( *((_QWORD *)&v228 + 1) <= 7ui64 )
              goto LABEL_217;
            goto LABEL_213;
          }
          v75 = &v227;
          if ( *((_QWORD *)&v228 + 1) >= 8ui64 )
            v75 = (__int128 *)v227;
          v127 = -1;
          v128 = 0i64;
          do
          {
            v129 = *((unsigned __int16 *)v75 + v128);
            v130 = dword_7FF61F99490C[(unsigned __int8)(v129 ^ v127)] ^ (v127 >> 8) ^ 0xFEA1C0DE;
            v131 = dword_7FF61F99490C[(v129 >> 8) ^ (unsigned __int8)v130] ^ (v130 >> 8);
            v127 = v131 ^ 0xFEA1C0DE;
            ++v128;
          }
          while ( (_QWORD)v228 != v128 );
          if ( v131 == 656884054 )
          {
            v208 = v219;
            v207 = *(_OWORD *)&v218[32];
            v206 = *(_OWORD *)&v218[16];
            v205 = *(_OWORD *)v218;
            v290 = v293;
            v291 = v294;
            v209 = v212;
            v210 = v213;
            v211 = v214;
            LODWORD(v75) = *(_DWORD *)&v288[3];
            *(_DWORD *)&v289[3] = *(_DWORD *)&v288[3];
            *(_DWORD *)v289 = *(_DWORD *)v288;
            v102 = 1;
            *((_QWORD *)&v260 + 1) = v286;
            *(_QWORD *)&v260 = v281;
            *((_QWORD *)&v259 + 1) = v280;
            *(_QWORD *)&v259 = v76;
            v258 = v287;
            v295 = v77;
            goto LABEL_210;
          }
          v102 = 0;
          if ( *((_QWORD *)&v228 + 1) < 8ui64 )
            goto LABEL_217;
        }
        else
        {
          v102 = 0;
          v80 = v297;
          if ( *((_QWORD *)&v283 + 1) <= 7ui64 )
            goto LABEL_217;
        }
LABEL_213:
        if ( (unsigned __int64)(2 * v122 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v123 - 8 - *(_QWORD *)(v123 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v123 = *(_QWORD *)(v123 - 8);
        }
        sub_7FF61F55F4AC(v123);
LABEL_217:
        v96 = *((_QWORD *)&v266 + 1);
        if ( *((_QWORD *)&v266 + 1) < 8ui64 )
          goto LABEL_222;
LABEL_218:
        v133 = v265;
        if ( (unsigned __int64)(2 * v96 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v265 - 8 - *(_QWORD *)(v265 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v133 = *(_QWORD *)(v265 - 8);
        }
        sub_7FF61F55F4AC(v133);
LABEL_222:
        v134 = v102 == 0;
        v81 = &v282;
        if ( !v134 )
        {
          v138 = v78;
          v139 = 0;
LABEL_231:
          if ( v204 )
            sub_7FF62028C2A6();
          if ( !v139 )
          {
            v251 = 1;
            v235 = v226;
            v236 = v259;
            v237 = v260;
            v238 = v205;
            v239 = v206;
            v240 = v207;
            v241 = v208;
            v242 = v295;
            v243 = v290;
            v244 = v291;
            v245 = v258;
            v246 = v209;
            v247 = v210;
            v248 = v211;
            v249 = v138;
            *(_DWORD *)v250 = *(_DWORD *)v289;
            *(_DWORD *)&v250[3] = *(_DWORD *)&v289[3];
            sub_7FF61F871010(v178, &v235, 176i64);
            if ( v180 == 1
              && (v140 = v179) != 0
              && *(_WORD *)v179 == 23117
              && (v141 = *(int *)(v179 + 60), *(_DWORD *)(v179 + v141) == 17744)
              && ((v142 = v179 + v141, v143 = *(unsigned __int16 *)(v142 + 24), v143 == 267) || v143 == 523) )
            {
              v144 = 16 * (unsigned int)((unsigned __int16)v143 != 267);
              v138 = *(unsigned int *)(v144 + v142 + 120);
              if ( *(_DWORD *)(v144 + v142 + 120) )
              {
                v145 = *(unsigned int *)(v179 + v138 + 24);
                if ( *(_DWORD *)(v179 + v138 + 24) )
                {
                  v292 = v144 + v142 + 120;
                  v146 = v179 + *(unsigned int *)(v179 + v138 + 32);
                  v147 = 0i64;
                  while ( 1 )
                  {
                    v81 = (__int128 *)*(unsigned int *)(v146 + 4 * v147);
                    if ( *(_DWORD *)(v146 + 4 * v147) )
                    {
                      v81 = (__int128 *)((char *)v81 + v140);
                      v164 = sub_7FF61F871C40(v81);
                      if ( v164 )
                      {
                        v166 = -1;
                        if ( v164 != 1 )
                        {
                          v167 = v164 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            v168 = dword_7FF61F99490C[*(unsigned __int8 *)v81 ^ (unsigned __int8)v166] ^ (v166 >> 8) ^ 0xFEA1C0DE;
                            v165 = dword_7FF61F99490C[*((unsigned __int8 *)v81 + 1) ^ (unsigned __int8)v168] ^ (v168 >> 8);
                            v166 = v165 ^ 0xFEA1C0DE;
                            v81 = (__int128 *)((char *)v81 + 2);
                            v167 -= 2i64;
                          }
                          while ( v167 );
                        }
                        if ( (v164 & 1) != 0 )
                          v165 = dword_7FF61F99490C[*(unsigned __int8 *)v81 ^ (unsigned __int8)v166] ^ (v166 >> 8);
                        if ( v165 == -2107000872 )
                          break;
                      }
                    }
                    if ( ++v147 == v145 )
                      goto LABEL_298;
                  }
                  if ( (unsigned int)v145 <= (unsigned int)v147 )
                  {
LABEL_302:
                    v171 = 0i64;
                    goto LABEL_306;
                  }
                  v170 = *(unsigned int *)(v140
                                         + *(unsigned int *)(v140 + v138 + 28)
                                         + 4i64
                                         * *(unsigned __int16 *)(v140
                                                               + *(unsigned int *)(v140 + v138 + 36)
                                                               + 2i64 * (unsigned int)v147));
                  if ( (unsigned int)v170 >= (unsigned int)v138 )
                  {
                    if ( (unsigned int)v170 >= (int)v138 + *(_DWORD *)(v292 + 4) )
                      goto LABEL_305;
                    v235 = (void *)v140;
                    *(_QWORD *)&v236 = v292;
                    BYTE8(v236) = 0;
                    HIDWORD(v236) = v147;
                    sub_7FF61F24E4F0(v178, &v186, &v235);
                  }
                  else
                  {
                    if ( !(_DWORD)v170 )
                      goto LABEL_302;
LABEL_305:
                    v171 = (void (__fastcall ***)(void *, __int64))(v170 + v140);
LABEL_306:
                    v186 = v171;
                    LOBYTE(v189) = 1;
                  }
LABEL_246:
                  v151 = v189;
                  v218[40] = v189;
                  if ( (_BYTE)v189 )
                  {
                    v152 = (__int64)v186;
                    if ( (v189 & 1) != 0 )
                      goto LABEL_266;
LABEL_255:
                    *(_QWORD *)v218 = &unk_7FF61F98AA68;
                    v156 = *(_QWORD **)&v218[8];
                    if ( *(_QWORD *)&v218[8] )
                    {
                      v157 = *(_QWORD **)&v218[16];
                      if ( *(_QWORD *)&v218[8] != *(_QWORD *)&v218[16] )
                      {
                        do
                        {
                          if ( *v156 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v156)(*v156, 1i64);
                          ++v156;
                        }
                        while ( v156 != v157 );
                        v156 = *(_QWORD **)&v218[8];
                      }
                      if ( *(_QWORD *)&v218[24] - (_QWORD)v156 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v156 - *(v156 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v156 = (_QWORD *)*(v156 - 1);
                      }
                      sub_7FF61F55F4AC(v156);
                    }
                  }
                  else
                  {
                    v153 = (__int64 *)v188;
                    v154 = (__int64 *)*((_QWORD *)&v187 + 1);
                    *(_OWORD *)&v218[8] = v187;
                    *(_OWORD *)&v218[24] = v188;
                    v152 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v218 = &unk_7FF61F98AF00;
                    v155 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v155 + 8) = 1;
                    *(_DWORD *)(v155 + 16) = 1273154644;
                    *(_WORD *)(v155 + 20) = 22;
                    *(_QWORD *)v155 = &unk_7FF61F98AA70;
                    v186 = (void (__fastcall ***)(void *, __int64))v155;
                    if ( v154 == v153 )
                    {
                      sub_7FF61F225570(&v218[8], v154, &v186);
                    }
                    else
                    {
                      v186 = 0i64;
                      *v154 = v155;
                      *(_QWORD *)&v218[16] += 8i64;
                    }
                    if ( v186 )
                      (**v186)(v186, 1i64);
                    v81 = *(__int128 **)&v218[24];
                    v138 = *(_QWORD *)&v218[8];
                    v82 = *(_QWORD **)&v218[16];
                    memset(&v218[8], 0, 32);
                    if ( (v218[40] & 1) == 0 )
                      goto LABEL_255;
                  }
LABEL_266:
                  if ( v151 )
                  {
                    if ( v152 )
                      qword_7FF61FA5C780 = v152 ^ 0x57B13D1AE8C91977i64;
                    v52 = ((__int64 (__fastcall *)(int *, _BYTE *))v152)(&v181, v218);
                    goto LABEL_270;
                  }
LABEL_333:
                  if ( (_QWORD *)v138 != v82 )
                  {
                    v177 = (_QWORD *)v138;
                    do
                    {
                      if ( *v177 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v177)(*v177, 1i64);
                      ++v177;
                    }
                    while ( v177 != v82 );
                  }
                  if ( (unsigned __int64)v81 - v138 >= 0x1000 )
                  {
                    if ( v138 - 8 - *(_QWORD *)(v138 - 8) >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v138 = *(_QWORD *)(v138 - 8);
                  }
                  sub_7FF61F55F4AC(v138);
                  __debugbreak();
                }
              }
LABEL_298:
              v169 = sub_7FF61F55F470(32i64);
              *(_BYTE *)(v169 + 8) = 32;
              *(_DWORD *)(v169 + 16) = 1780122670;
              *(_WORD *)(v169 + 20) = 66;
              *(_QWORD *)v169 = &unk_7FF61F98AEE0;
              BYTE8(v212) = 32;
              *(_QWORD *)&v212 = &unk_7FF61F98AEF0;
              LOBYTE(v213) = 0;
              *((_QWORD *)&v213 + 1) = v169;
              sub_7FF61F24DD60(&v235, &v212);
            }
            else
            {
              v148 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v148 + 8) = 1;
              *(_DWORD *)(v148 + 16) = 1780122670;
              *(_WORD *)(v148 + 20) = 49;
              *(_QWORD *)v148 = &unk_7FF61F98AA70;
              BYTE8(v212) = 32;
              *(_QWORD *)&v212 = &unk_7FF61F98AEF0;
              LOBYTE(v213) = 1;
              *((_QWORD *)&v213 + 1) = v148;
              sub_7FF61F24DD60(&v235, &v212);
            }
            v149 = v236;
            v150 = v237;
            v237 = 0i64;
            v236 = 0i64;
            v187 = v149;
            v188 = v150;
            v186 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v189) = 0;
            v235 = &unk_7FF61F98AA68;
            *(_QWORD *)&v212 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v213 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v213 + 1))(*((_QWORD *)&v213 + 1), 1i64);
            goto LABEL_246;
          }
          v172 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v172 + 8) = 32;
          *(_DWORD *)(v172 + 16) = 1780122670;
          *(_WORD *)(v172 + 20) = 280;
          *(_QWORD *)v172 = &unk_7FF61F98AEE0;
          LOBYTE(v187) = 32;
          v186 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v187) = 0;
          *(_QWORD *)&v188 = v172;
          sub_7FF61F24DD60(v218, &v186);
          v173 = *(_OWORD *)&v218[24];
          v174 = *(_QWORD *)&v218[8];
          v175 = *(__int64 **)&v218[16];
          memset(&v218[8], 0, 32);
          *(_QWORD *)v218 = &unk_7FF61F98AA68;
          v186 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v188 )
            (**(void (__fastcall ***)(_QWORD, __int64))v188)(v188, 1i64);
          v251 = 0;
          *(_QWORD *)&v236 = v174;
          *((_QWORD *)&v236 + 1) = v175;
          v237 = v173;
          v235 = &unk_7FF61F98AF00;
          v176 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v176 + 8) = 1;
          *(_DWORD *)(v176 + 16) = 1273154644;
          *(_WORD *)(v176 + 20) = 21;
          *(_QWORD *)v176 = &unk_7FF61F98AA70;
          *(_QWORD *)v218 = v176;
          if ( v175 == (__int64 *)v173 )
          {
            sub_7FF61F225570(&v236, v175, v218);
          }
          else
          {
            *(_QWORD *)v218 = 0i64;
            *v175 = v176;
            *((_QWORD *)&v236 + 1) += 8i64;
          }
          if ( *(_QWORD *)v218 )
            (***(void (__fastcall ****)(_QWORD, __int64))v218)(*(_QWORD *)v218, 1i64);
          v81 = (__int128 *)v237;
          v82 = (_QWORD *)*((_QWORD *)&v236 + 1);
          v138 = v236;
          goto LABEL_333;
        }
        if ( (v78 & 1) != 0 )
        {
          v76 = v286;
          v280 = *(_QWORD *)(v286 - 16);
          v281 = *(_QWORD *)(v286 - 8);
          v137 = *(_QWORD *)v286;
          v219 = *(_OWORD *)(v286 + 56);
          *(_OWORD *)&v218[32] = *(_OWORD *)(v286 + 40);
          *(_OWORD *)&v218[16] = *(_OWORD *)(v286 + 24);
          *(_OWORD *)v218 = *(_OWORD *)(v286 + 8);
          v77 = *(_WORD *)(v286 + 72);
          v294 = *(_WORD *)(v286 + 78);
          v293 = *(_DWORD *)(v286 + 74);
          v287 = *(_QWORD *)(v286 + 80);
          v213 = *(_OWORD *)(v286 + 104);
          v214 = *(_OWORD *)(v286 + 120);
          v212 = *(_OWORD *)(v286 + 88);
          v286 = v137;
          goto LABEL_115;
        }
      }
      if ( v76 == v79 )
        goto LABEL_229;
      v254 = 0;
      v229 = 0;
      if ( v77 < 2u )
      {
        v83 = 7i64;
        v84 = 0i64;
        v85 = 0i64;
        v86 = 0i64;
        goto LABEL_126;
      }
      v282 = 0i64;
      *(_QWORD *)&v283 = 0i64;
      *((_QWORD *)&v283 + 1) = 7i64;
      if ( v77 <= 0xFu )
      {
        v135 = v285;
        *(_QWORD *)&v283 = v285;
        sub_7FF61F8716B0(&v282, 0i64);
        *((_WORD *)&v282 + v135) = 0;
        if ( *((_QWORD *)&v283 + 1) < 8ui64 )
          goto LABEL_125;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v282, v285, (_DWORD)v75, v285, 0);
        if ( *((_QWORD *)&v283 + 1) < 8ui64 )
        {
LABEL_125:
          sub_7FF61F871010(v81, v287, v257);
          v85 = *((_QWORD *)&v282 + 1);
          v86 = v282;
          v83 = *((_QWORD *)&v283 + 1);
          v84 = v283;
LABEL_126:
          v274 = v86;
          v275 = v85;
          v276 = v84;
          v277 = v83;
          v278 = 1;
          sub_7FF61F24DE70(&v227, &v274);
          if ( v278 == 1 && v277 >= 8 )
          {
            v91 = v274;
            if ( 2 * v277 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v274 - 8 - *(_QWORD *)(v274 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v91 = *(_QWORD *)(v274 - 8);
            }
            sub_7FF61F55F4AC(v91);
          }
          v89 = *((_QWORD *)&v227 + 1);
          v90 = v227;
          v87 = *((_QWORD *)&v228 + 1);
          v88 = v228;
          goto LABEL_133;
        }
      }
      v81 = (__int128 *)v282;
      goto LABEL_125;
    }
  }
  if ( (v37 & 1) == 0 )
  {
    v53 = 227726347 * *(_DWORD *)off_7FF61FA4CE50(0x8B2B0412686BB350ui64, 0x5BD1153E46914765i64, v218) % 0x1Fu;
    v54 = 0x4C1FB04u >> v53;
    v55 = 159643145 << ~v53;
    v56 = (_DWORD *)off_7FF61FA4CE60(0x9C497F080984C38i64, 0x2AD10D0EBB17A37Di64, v218);
    v57 = v54 | v55;
    v58 = v57 % 0x1F;
    v59 = (v57 % 0x1F) ^ 0x1F;
    v60 = ((unsigned int)(2109705427 * *v56) >> (v57 % 0x1F + 1)) | ((2109705427 * *v56) << ((v57 % 0x1F) ^ 0x1F));
    v61 = v60 ^ (v51 + (v57 ^ 0xE3DFB7C5));
    v62 = (((unsigned int)(2109705427 * *v56) >> (v57 % 0x1F + 1)) | ((2109705427 * *v56) << ((v57 % 0x1F) ^ 0x1F)))
        % 0xA;
    v63 = v62 + 102;
    if ( v62 == 9 )
      v63 = 101i64;
    v64 = v57 ^ 0x32DA1F;
    v65 = v64 + qword_7FF61FA4C638[v63](v61, v60, v218);
    v66 = v64 % 0xA + 102;
    if ( v64 % 0xA == 9 )
      v66 = 101i64;
    v50 = ((0x78660166u >> v58) | (-255065395 << v59)) ^ (unsigned int)qword_7FF61FA4C638[v66](v65, v64, v218) | 0x100000000i64;
    g_SSN_NtQueryAttributesFile = v50;
  }
  v67 = g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v68 = (*((_QWORD *)&g_SyscallGadgetPool_VecBegin + 1) - (_QWORD)g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v68 )
    {
      v70 = (unsigned int)v68;
      v71 = (unsigned int)v68 * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32(g_MT19937_StatePtr);
      if ( (int)v68 - 1 >= (unsigned int)v71 && -(int)v68 % (unsigned int)v68 > (unsigned int)v71 )
      {
        v72 = -(int)v68 % (unsigned int)v68;
        do
          v71 = v70 * (unsigned int)Exens_MT19937_NextUInt32(v67);
        while ( v72 > (unsigned int)v71 );
      }
      v50 = HIDWORD(v71);
    }
    else
    {
      v50 = (unsigned int)Exens_MT19937_NextUInt32(g_MT19937_StatePtr);
    }
    v69 = (__int64 (__fastcall **)(__int64, _BYTE *))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v50);
  }
  else
  {
    v69 = (__int64 (__fastcall **)(__int64, _BYTE *))g_SyscallGadgetPool_VecBegin;
  }
  v52 = (*v69)(v50, v218);
LABEL_270:
  v158 = v279;
  if ( v52 < 0 )
  {
    *(_OWORD *)(v279 + 16) = 0i64;
    *(_OWORD *)v158 = 0i64;
    *(_QWORD *)(v158 + 32) = 0i64;
  }
  else
  {
    *(_QWORD *)(v279 + 32) = *(_QWORD *)&v218[32];
    v159 = *(_OWORD *)v218;
    *(_OWORD *)(v158 + 16) = *(_OWORD *)&v218[16];
    *(_OWORD *)v158 = v159;
  }
  *(_BYTE *)(v158 + 40) = 1;
  if ( *((_QWORD *)&v234 + 1) >= 8ui64 )
  {
    v160 = v233;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v234 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v233 - 8 - *(_QWORD *)(v233 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v160 = *(_QWORD *)(v233 - 8);
    }
    sub_7FF61F55F4AC(v160);
  }
  if ( v217 >= 8 )
  {
    v161 = v215[0];
    if ( 2 * v217 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)(v215[0] - 8 - *(_QWORD *)(v215[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v161 = *(_QWORD *)(v215[0] - 8);
    }
    sub_7FF61F55F4AC(v161);
  }
  if ( *((_QWORD *)&v268 + 1) >= 8ui64 )
  {
    v162 = v267.m128i_i64[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v268 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v267.m128i_i64[0] - 8 - *(_QWORD *)(v267.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v162 = *(_QWORD *)(v267.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v162);
  }
  return v279;
}
