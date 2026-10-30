// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F36F0A0(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  __int128 *v7; // r8
  __int64 v8; // rdi
  int v9; // r15d
  char v10; // r14
  __int64 v11; // rsi
  char v12; // r12
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r12
  __int128 *v25; // rsi
  __int128 *v26; // r15
  __int128 *v27; // rbx
  __int64 v28; // rax
  __int128 *v29; // rdx
  __int64 v30; // r9
  unsigned int v31; // r10d
  unsigned int v32; // r8d
  int v33; // r10d
  int v34; // ebx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int128 *v43; // r15
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int128 *v47; // rbx
  char *v48; // r15
  __int64 v49; // rax
  bool v50; // cl
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int128 *v56; // r15
  __int64 v57; // rbx
  __int64 v58; // rsi
  unsigned int v59; // r9d
  __int64 v60; // r10
  unsigned int v61; // r11d
  unsigned int v62; // r9d
  int v63; // r11d
  bool v64; // cc
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // r12
  __int64 v68; // rsi
  __int64 v69; // rsi
  __int64 v70; // rax
  char v71; // si
  unsigned __int8 v72; // al
  unsigned __int16 v73; // dx
  int *v74; // rdi
  __int64 v75; // rax
  char *v76; // rax
  int v77; // ecx
  __int64 v78; // rcx
  __int64 v79; // rbx
  int *v80; // r12
  char *v81; // r14
  int *v82; // r15
  __int64 v83; // rax
  __int128 v84; // xmm0
  __int128 v85; // xmm1
  __int64 *v86; // rdi
  __int64 *v87; // rsi
  __int64 v88; // rax
  char *v89; // rsi
  char v90; // r12
  _QWORD *v91; // rbx
  _QWORD *v92; // r13
  unsigned int v93; // eax
  __int64 v94; // rax
  __int128 v95; // krA0_16
  __int128 v96; // krB0_16
  __int64 v97; // rax
  _QWORD *v98; // rsi
  _QWORD *v99; // rdi
  __int64 v101; // rax
  int v102; // r8d
  unsigned int v103; // ecx
  unsigned __int64 v104; // rdx
  unsigned int v105; // ecx
  __int64 v106; // rax
  __int64 v107; // rax
  char v108; // al
  __int64 v109; // rax
  __int64 v110; // rdi
  __int64 v111; // rbx
  __int128 v112; // krC0_16
  __int64 v113; // rax
  int *v114; // rbx
  char v115[520]; // [rsp+6A8h] [rbp-50h] BYREF
  void *v116; // [rsp+8B0h] [rbp+1B8h] BYREF
  char v117; // [rsp+8B8h] [rbp+1C0h]
  char v118; // [rsp+8C0h] [rbp+1C8h]
  void (__fastcall ***v119)(_QWORD, __int64); // [rsp+8C8h] [rbp+1D0h]
  int *v120; // [rsp+8F0h] [rbp+1F8h]
  char v121; // [rsp+958h] [rbp+260h]
  void (__fastcall ***v122)(void *, __int64); // [rsp+960h] [rbp+268h] BYREF
  __int128 v123; // [rsp+968h] [rbp+270h]
  __int128 v124; // [rsp+978h] [rbp+280h]
  __int128 v125; // [rsp+988h] [rbp+290h]
  __int128 v126; // [rsp+998h] [rbp+2A0h]
  __int128 v127; // [rsp+9A8h] [rbp+2B0h]
  __int128 v128; // [rsp+9B8h] [rbp+2C0h]
  unsigned __int16 v129; // [rsp+9C8h] [rbp+2D0h]
  int v130; // [rsp+9CAh] [rbp+2D2h]
  __int16 v131; // [rsp+9CEh] [rbp+2D6h]
  __int64 v132; // [rsp+9D0h] [rbp+2D8h]
  __int128 v133; // [rsp+9D8h] [rbp+2E0h]
  __int128 v134; // [rsp+9E8h] [rbp+2F0h]
  __int128 v135; // [rsp+9F8h] [rbp+300h]
  char v136; // [rsp+A08h] [rbp+310h]
  _DWORD v137[3]; // [rsp+A09h] [rbp+311h]
  __int64 v138; // [rsp+A18h] [rbp+320h]
  char v139; // [rsp+AB8h] [rbp+3C0h]
  int v140; // [rsp+AC0h] [rbp+3C8h]
  __int128 v141; // [rsp+AC8h] [rbp+3D0h]
  __int128 v142; // [rsp+AD8h] [rbp+3E0h]
  __int128 v143; // [rsp+AE8h] [rbp+3F0h]
  __int128 v144; // [rsp+AF8h] [rbp+400h]
  __int128 v145; // [rsp+B08h] [rbp+410h]
  __int128 v146; // [rsp+B18h] [rbp+420h]
  __int128 v147; // [rsp+B28h] [rbp+430h]
  __int128 v148; // [rsp+B38h] [rbp+440h] BYREF
  __int128 v149; // [rsp+B48h] [rbp+450h]
  __int128 v150; // [rsp+B58h] [rbp+460h]
  _OWORD v151[3]; // [rsp+BD8h] [rbp+4E0h] BYREF
  __int128 v152; // [rsp+C08h] [rbp+510h]
  char v153; // [rsp+C80h] [rbp+588h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+C90h] [rbp+598h]
  char v155[160]; // [rsp+C98h] [rbp+5A0h] BYREF
  int v156[4]; // [rsp+D38h] [rbp+640h] BYREF
  void (__fastcall ***v157)(void *, __int64); // [rsp+D48h] [rbp+650h]
  __int64 v158; // [rsp+D50h] [rbp+658h]
  __int128 v159; // [rsp+D58h] [rbp+660h] BYREF
  __int128 v160; // [rsp+D68h] [rbp+670h]
  char v161; // [rsp+D78h] [rbp+680h]
  __int128 v162; // [rsp+D80h] [rbp+688h] BYREF
  __int128 v163; // [rsp+D90h] [rbp+698h]
  char v164; // [rsp+DA0h] [rbp+6A8h]
  __int128 v165; // [rsp+DA8h] [rbp+6B0h] BYREF
  __int128 v166; // [rsp+DB8h] [rbp+6C0h]
  char v167; // [rsp+DC8h] [rbp+6D0h]
  __int128 v168; // [rsp+E48h] [rbp+750h] BYREF
  __int128 v169; // [rsp+E58h] [rbp+760h]
  void (__fastcall ***v170)(void *, __int64); // [rsp+E68h] [rbp+770h] BYREF
  __int128 v171; // [rsp+E70h] [rbp+778h] BYREF
  __int128 v172; // [rsp+E80h] [rbp+788h]
  __int128 v173; // [rsp+E90h] [rbp+798h]
  __int128 v174; // [rsp+EA0h] [rbp+7A8h]
  __int128 v175; // [rsp+EB0h] [rbp+7B8h]
  __int128 v176; // [rsp+EC0h] [rbp+7C8h]
  __int16 v177; // [rsp+ED0h] [rbp+7D8h]
  int v178; // [rsp+ED2h] [rbp+7DAh]
  __int16 v179; // [rsp+ED6h] [rbp+7DEh]
  __int64 v180; // [rsp+ED8h] [rbp+7E0h]
  __int128 v181; // [rsp+EE0h] [rbp+7E8h]
  __int128 v182; // [rsp+EF0h] [rbp+7F8h]
  __int128 v183; // [rsp+F00h] [rbp+808h]
  char v184; // [rsp+F10h] [rbp+818h]
  char v185[7]; // [rsp+F11h] [rbp+819h]
  char v186; // [rsp+F18h] [rbp+820h]
  __int64 v187; // [rsp+F20h] [rbp+828h]
  __int64 v188; // [rsp+F28h] [rbp+830h]
  __int128 v189; // [rsp+F30h] [rbp+838h]
  __int128 v190; // [rsp+F40h] [rbp+848h]
  __int64 v191; // [rsp+F50h] [rbp+858h]
  __int128 v192; // [rsp+F58h] [rbp+860h] BYREF
  __int128 v193; // [rsp+F68h] [rbp+870h]
  __int128 v194; // [rsp+F78h] [rbp+880h] BYREF
  __int64 v195; // [rsp+F88h] [rbp+890h]
  unsigned __int64 v196; // [rsp+F90h] [rbp+898h]
  __int64 v197; // [rsp+F98h] [rbp+8A0h] BYREF
  __int64 v198; // [rsp+FA0h] [rbp+8A8h]
  __int64 v199; // [rsp+FA8h] [rbp+8B0h]
  unsigned __int64 v200; // [rsp+FB0h] [rbp+8B8h]
  char v201; // [rsp+FB8h] [rbp+8C0h]
  __int64 v202; // [rsp+FC0h] [rbp+8C8h] BYREF
  __int64 v203; // [rsp+FC8h] [rbp+8D0h]
  __int64 v204; // [rsp+FD0h] [rbp+8D8h]
  unsigned __int64 v205; // [rsp+FD8h] [rbp+8E0h]
  char v206; // [rsp+FE0h] [rbp+8E8h]
  __int64 v207; // [rsp+FE8h] [rbp+8F0h]
  __int64 v208; // [rsp+FF0h] [rbp+8F8h]
  __int128 v209; // [rsp+FF8h] [rbp+900h] BYREF
  __int128 v210; // [rsp+1008h] [rbp+910h]
  char v211; // [rsp+1018h] [rbp+920h]
  __int64 v212; // [rsp+1020h] [rbp+928h]
  __int64 v213; // [rsp+1028h] [rbp+930h]
  __int64 v214; // [rsp+1030h] [rbp+938h]
  __int64 v215; // [rsp+1038h] [rbp+940h]
  _BYTE v216[7]; // [rsp+1040h] [rbp+948h]
  _BYTE v217[7]; // [rsp+1048h] [rbp+950h]
  int v218; // [rsp+1050h] [rbp+958h]
  __int16 v219; // [rsp+1054h] [rbp+95Ch]
  char *v220; // [rsp+1058h] [rbp+960h]
  int v221; // [rsp+1060h] [rbp+968h]
  int v222; // [rsp+1064h] [rbp+96Ch]
  __int16 v223; // [rsp+1068h] [rbp+970h]
  __int16 v224; // [rsp+106Ch] [rbp+974h]
  char v225; // [rsp+106Eh] [rbp+976h]
  char v226; // [rsp+106Fh] [rbp+977h]
  __int64 v227; // [rsp+1070h] [rbp+978h]

  v227 = -2i64;
  sub_7FF61F8716B0(v115, 0i64);
  if ( qword_7FF61FA5C698 )
  {
    v4 = qword_7FF61FA5C698 ^ 0x5B71170AC26D664Fi64;
    goto LABEL_157;
  }
  v158 = a1;
  v215 = a2;
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(&v148, &Flink[-1], 152i64);
  sub_7FF61F871010(&v165, &Ldr->InLoadOrderModuleList, 152i64);
  *((_QWORD *)&v151[0] + 1) = Flink;
  sub_7FF61F871010(&v151[1], &v148, 152i64);
  v153 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v155, &v165, 152i64);
  v155[152] = 1;
  v156[0] = 0;
  sub_7FF620342282(0i64, v156, 0i64);
  sub_7FF61F871010(&v122, v151, 352i64);
  v140 = v156[0];
  v157 = v122;
  v207 = *((_QWORD *)&v123 + 1);
  v8 = v123;
  v213 = *((_QWORD *)&v124 + 1);
  v208 = v124;
  v151[0] = v125;
  v151[1] = v126;
  v151[2] = v127;
  v152 = v128;
  v9 = v129;
  v222 = v130;
  v223 = v131;
  v214 = v132;
  v150 = v135;
  v149 = v134;
  v148 = v133;
  v10 = v136;
  *(_DWORD *)&v216[3] = *(_DWORD *)((char *)v137 + 3);
  *(_DWORD *)v216 = v137[0];
  v11 = v138;
  v12 = v139;
  v226 = v139;
LABEL_4:
  v225 = v12 & (v8 != v11);
  v187 = (unsigned __int16)v9;
  v212 = (unsigned __int16)v9 >> 1;
  v191 = (unsigned __int16)v9 & 0xFFFE;
  v221 = v9;
  while ( 1 )
  {
    LOBYTE(v220) = v10;
    if ( (v10 & 1) != 0 )
    {
      if ( v8 == v11 )
        goto LABEL_118;
      v164 = 0;
      v167 = 0;
      if ( (unsigned __int16)v9 < 2u )
      {
        v13 = 7i64;
        v14 = 0i64;
        v15 = 0i64;
        v16 = 0i64;
        goto LABEL_15;
      }
      v209 = 0i64;
      *(_QWORD *)&v210 = 0i64;
      *((_QWORD *)&v210 + 1) = 7i64;
      if ( (unsigned __int16)v9 <= 0xFu )
      {
        v67 = v11;
        v68 = v212;
        *(_QWORD *)&v210 = v212;
        v21 = &v209;
        sub_7FF61F8716B0(&v209, 0i64);
        *((_WORD *)&v209 + v68) = 0;
        v11 = v67;
        if ( *((_QWORD *)&v210 + 1) < 8ui64 )
          goto LABEL_14;
      }
      else
      {
        v21 = &v209;
        sub_7FF61F220190((unsigned int)&v209, v212, (_DWORD)v7, v212, 0);
        if ( *((_QWORD *)&v210 + 1) < 8ui64 )
        {
LABEL_14:
          sub_7FF61F871010(v21, v214, v187);
          v15 = *((_QWORD *)&v209 + 1);
          v16 = v209;
          v13 = *((_QWORD *)&v210 + 1);
          v14 = v210;
LABEL_15:
          v202 = v16;
          v203 = v15;
          v204 = v14;
          v205 = v13;
          v206 = 1;
          sub_7FF61F24DE70(&v165, &v202);
          if ( v206 == 1 && v205 >= 8 )
          {
            v22 = v202;
            if ( 2 * v205 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v202 - 8 - *(_QWORD *)(v202 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v22 = *(_QWORD *)(v202 - 8);
            }
            sub_7FF61F55F4AC(v22);
          }
          v19 = *((_QWORD *)&v165 + 1);
          v18 = v165;
          v17 = *((_QWORD *)&v166 + 1);
          v20 = v166;
          goto LABEL_22;
        }
      }
      v21 = (__int128 *)v209;
      goto LABEL_14;
    }
    if ( !v225 )
    {
LABEL_118:
      v71 = 1;
      goto LABEL_120;
    }
    v164 = 0;
    v17 = 7i64;
    v18 = 0i64;
    v19 = 0i64;
    v20 = 0i64;
LABEL_22:
    v197 = v18;
    v198 = v19;
    v199 = v20;
    v200 = v17;
    v201 = 1;
    sub_7FF61F24DE70(&v162, &v197);
    if ( v201 == 1 && v200 >= 8 )
    {
      v23 = v197;
      if ( 2 * v200 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v197 - 8 - *(_QWORD *)(v197 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v23 = *(_QWORD *)(v197 - 8);
      }
      sub_7FF61F55F4AC(v23);
    }
    v24 = v11;
    v193 = v163;
    v192 = v162;
    v25 = &v192;
    if ( *((_QWORD *)&v163 + 1) >= 8ui64 )
      v25 = (__int128 *)v192;
    if ( (_QWORD)v163 )
    {
      v26 = (__int128 *)((char *)v25 + 2 * v163);
      v27 = v25;
      do
      {
        *(_WORD *)v27 = sub_7FF61F842EE4(*(unsigned __int16 *)v25);
        v25 = (__int128 *)((char *)v25 + 2);
        v27 = (__int128 *)((char *)v27 + 2);
      }
      while ( v25 != v26 );
      LOWORD(v9) = v221;
      if ( (_QWORD)v193 )
      {
        v28 = *((_QWORD *)&v193 + 1);
        v29 = &v192;
        if ( *((_QWORD *)&v193 + 1) >= 8ui64 )
          v29 = (__int128 *)v192;
        LODWORD(v7) = -1;
        v30 = 0i64;
        do
        {
          v31 = *((unsigned __int16 *)v29 + v30);
          v32 = dword_7FF61F992E40[(unsigned __int8)(v31 ^ (unsigned __int8)v7)] ^ ((unsigned int)v7 >> 8) ^ 0xFEA1C0DE;
          v33 = dword_7FF61F992E40[(v31 >> 8) ^ (unsigned __int8)v32] ^ (v32 >> 8);
          LODWORD(v7) = v33 ^ 0xFEA1C0DE;
          ++v30;
        }
        while ( (_QWORD)v193 != v30 );
        if ( v33 == 798260397 )
        {
          v144 = v152;
          v143 = v151[2];
          v142 = v151[1];
          v141 = v151[0];
          v218 = v222;
          v219 = v223;
          v145 = v148;
          v146 = v149;
          v147 = v150;
          *(_DWORD *)&v217[3] = *(_DWORD *)&v216[3];
          *(_DWORD *)v217 = *(_DWORD *)v216;
          v34 = 1;
          v224 = v221;
          v188 = v214;
          *(_QWORD *)&v189 = v8;
          *((_QWORD *)&v189 + 1) = v207;
          *(_QWORD *)&v190 = v208;
          *((_QWORD *)&v190 + 1) = v213;
          v11 = v24;
          v12 = v226;
          v10 = (char)v220;
          if ( *((_QWORD *)&v193 + 1) < 8ui64 )
            goto LABEL_109;
          goto LABEL_105;
        }
      }
    }
    v211 = 0;
    v164 = 0;
    if ( ((unsigned __int8)v220 & 1) == 0 )
    {
      v39 = 7i64;
      v40 = 0i64;
      v41 = 0i64;
      v42 = 0i64;
      v11 = v24;
      goto LABEL_56;
    }
    v167 = 0;
    if ( (unsigned __int16)v9 < 2u )
    {
      v35 = 7i64;
      v36 = 0i64;
      v37 = 0i64;
      v38 = 0i64;
      v11 = v24;
      goto LABEL_49;
    }
    v194 = 0i64;
    v195 = 0i64;
    v196 = 7i64;
    if ( (unsigned __int16)v9 <= 0xFu )
    {
      v69 = v212;
      v195 = v212;
      v43 = &v194;
      sub_7FF61F8716B0(&v194, 0i64);
      *((_WORD *)&v194 + v69) = 0;
      v11 = v24;
      if ( v196 < 8 )
        goto LABEL_48;
LABEL_47:
      v43 = (__int128 *)v194;
      goto LABEL_48;
    }
    v43 = &v194;
    sub_7FF61F220190((unsigned int)&v194, v212, (_DWORD)v7, v212, 0);
    v11 = v24;
    if ( v196 >= 8 )
      goto LABEL_47;
LABEL_48:
    sub_7FF61F871010(v43, v214, v187);
    v37 = *((_QWORD *)&v194 + 1);
    v38 = v194;
    v36 = v195;
    v35 = v196;
LABEL_49:
    v202 = v38;
    v203 = v37;
    v204 = v36;
    v205 = v35;
    v206 = 1;
    sub_7FF61F24DE70(&v165, &v202);
    if ( v206 == 1 && v205 >= 8 )
    {
      v44 = v202;
      if ( 2 * v205 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v202 - 8 - *(_QWORD *)(v202 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v44 = *(_QWORD *)(v202 - 8);
      }
      sub_7FF61F55F4AC(v44);
    }
    v41 = *((_QWORD *)&v165 + 1);
    v42 = v165;
    v39 = *((_QWORD *)&v166 + 1);
    v40 = v166;
LABEL_56:
    v197 = v42;
    v198 = v41;
    v199 = v40;
    v200 = v39;
    v201 = 1;
    sub_7FF61F24DE70(&v162, &v197);
    if ( v201 == 1 && v200 >= 8 )
    {
      v46 = v197;
      if ( 2 * v200 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v197 - 8 - *(_QWORD *)(v197 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v46 = *(_QWORD *)(v197 - 8);
      }
      sub_7FF61F55F4AC(v46);
    }
    v166 = v163;
    v165 = v162;
    if ( !(_QWORD)v163 )
      goto LABEL_66;
    v47 = &v165;
    if ( *((_QWORD *)&v166 + 1) >= 8ui64 )
      v47 = (__int128 *)v165;
    v48 = (char *)v47 + 2 * v163;
    LOWORD(v45) = 46;
    v49 = sub_7FF61F579240(v47, v48, v45);
    v50 = v49 != (_QWORD)v48;
    v51 = v49 - (_QWORD)v47;
    if ( v51 != -2 && v50 )
    {
      sub_7FF61F24E070(&v168, &v165, 0i64, v51 >> 1);
      if ( *((_QWORD *)&v166 + 1) >= 8ui64 )
      {
        v65 = v165;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v166 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v165 - 8 - *(_QWORD *)(v165 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v65 = *(_QWORD *)(v165 - 8);
        }
        sub_7FF61F55F4AC(v65);
      }
    }
    else
    {
LABEL_66:
      v169 = v166;
      v168 = v165;
    }
    v159 = v168;
    v160 = v169;
    *(_QWORD *)&v169 = 0i64;
    *((_QWORD *)&v169 + 1) = 7i64;
    LOWORD(v168) = 0;
    v161 = 1;
    sub_7FF61F24DE70(&v209, &v159);
    if ( v161 == 1 )
    {
      if ( *((_QWORD *)&v160 + 1) >= 8ui64 )
      {
        v52 = v159;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v160 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v159 - 8 - *(_QWORD *)(v159 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v52 = *(_QWORD *)(v159 - 8);
        }
        sub_7FF61F55F4AC(v52);
      }
      *(_QWORD *)&v160 = 0i64;
      *((_QWORD *)&v160 + 1) = 7i64;
      LOWORD(v159) = 0;
    }
    if ( *((_QWORD *)&v169 + 1) >= 8ui64 )
    {
      v53 = v168;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v169 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v168 - 8 - *(_QWORD *)(v168 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v53 = *(_QWORD *)(v168 - 8);
      }
      sub_7FF61F55F4AC(v53);
    }
    v166 = v210;
    v165 = v209;
    v54 = *((_QWORD *)&v210 + 1);
    v55 = v209;
    v56 = &v165;
    if ( *((_QWORD *)&v210 + 1) >= 8ui64 )
      v56 = (__int128 *)v209;
    if ( !(_QWORD)v210 )
    {
      v34 = 0;
      v64 = *((_QWORD *)&v210 + 1) <= 7ui64;
LABEL_98:
      LOWORD(v9) = v221;
      goto LABEL_99;
    }
    v57 = 2 * v210;
    v58 = 0i64;
    do
    {
      *(_WORD *)((char *)v56 + v58) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v56 + v58));
      v58 += 2i64;
    }
    while ( v57 != v58 );
    v55 = v165;
    v54 = *((_QWORD *)&v166 + 1);
    if ( !(_QWORD)v166 )
    {
      v34 = 0;
      v64 = *((_QWORD *)&v166 + 1) <= 7ui64;
      v11 = v24;
      goto LABEL_98;
    }
    v7 = &v165;
    if ( *((_QWORD *)&v166 + 1) >= 8ui64 )
      v7 = (__int128 *)v165;
    v59 = -1;
    v60 = 0i64;
    LOWORD(v9) = v221;
    do
    {
      v61 = *((unsigned __int16 *)v7 + v60);
      v62 = dword_7FF61F992E40[(unsigned __int8)(v61 ^ v59)] ^ (v59 >> 8) ^ 0xFEA1C0DE;
      v63 = dword_7FF61F992E40[(v61 >> 8) ^ (unsigned __int8)v62] ^ (v62 >> 8);
      v59 = v63 ^ 0xFEA1C0DE;
      ++v60;
    }
    while ( (_QWORD)v166 != v60 );
    if ( v63 != 798260397 )
    {
      v34 = 0;
      v11 = v24;
      v12 = v226;
      v10 = (char)v220;
      if ( *((_QWORD *)&v166 + 1) < 8ui64 )
        goto LABEL_104;
      goto LABEL_100;
    }
    v144 = v152;
    v143 = v151[2];
    v142 = v151[1];
    v141 = v151[0];
    v218 = v222;
    v219 = v223;
    v145 = v148;
    v146 = v149;
    v147 = v150;
    LODWORD(v7) = *(_DWORD *)&v216[3];
    *(_DWORD *)&v217[3] = *(_DWORD *)&v216[3];
    *(_DWORD *)v217 = *(_DWORD *)v216;
    v34 = 1;
    *((_QWORD *)&v190 + 1) = v213;
    *(_QWORD *)&v190 = v208;
    *((_QWORD *)&v189 + 1) = v207;
    *(_QWORD *)&v189 = v8;
    v188 = v214;
    v224 = v221;
    v64 = *((_QWORD *)&v166 + 1) <= 7ui64;
    v11 = v24;
LABEL_99:
    v12 = v226;
    v10 = (char)v220;
    if ( v64 )
      goto LABEL_104;
LABEL_100:
    if ( (unsigned __int64)(2 * v54 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v55 - 8 - *(_QWORD *)(v55 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v55 = *(_QWORD *)(v55 - 8);
    }
    sub_7FF61F55F4AC(v55);
LABEL_104:
    v28 = *((_QWORD *)&v193 + 1);
    if ( *((_QWORD *)&v193 + 1) < 8ui64 )
      goto LABEL_109;
LABEL_105:
    v66 = v192;
    if ( (unsigned __int64)(2 * v28 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v192 - 8 - *(_QWORD *)(v192 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v66 = *(_QWORD *)(v192 - 8);
    }
    sub_7FF61F55F4AC(v66);
LABEL_109:
    if ( v34 )
      break;
    if ( (v10 & 1) != 0 )
    {
      v8 = v213;
      v207 = *(_QWORD *)(v213 - 16);
      v208 = *(_QWORD *)(v213 - 8);
      v70 = *(_QWORD *)v213;
      v152 = *(_OWORD *)(v213 + 56);
      v151[2] = *(_OWORD *)(v213 + 40);
      v151[1] = *(_OWORD *)(v213 + 24);
      v151[0] = *(_OWORD *)(v213 + 8);
      v9 = *(unsigned __int16 *)(v213 + 72);
      v223 = *(_WORD *)(v213 + 78);
      v222 = *(_DWORD *)(v213 + 74);
      v214 = *(_QWORD *)(v213 + 80);
      v149 = *(_OWORD *)(v213 + 104);
      v150 = *(_OWORD *)(v213 + 120);
      v148 = *(_OWORD *)(v213 + 88);
      v213 = v70;
      goto LABEL_4;
    }
  }
  v71 = 0;
LABEL_120:
  if ( v140 )
  {
    v72 = ((__int64 (__fastcall *)(_QWORD))loc_7FF62023EFD4)(0i64);
    __outbyte(v73, v72);
  }
  if ( v71 )
  {
    v109 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v109 + 8) = 32;
    *(_DWORD *)(v109 + 16) = 1780122670;
    *(_WORD *)(v109 + 20) = 280;
    *(_QWORD *)v109 = &unk_7FF61F98AEE0;
    LOBYTE(v123) = 32;
    v122 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v123) = 0;
    *(_QWORD *)&v124 = v109;
    sub_7FF61F24DD60(v151, &v122);
    v110 = *((_QWORD *)&v151[1] + 1);
    v111 = *(_QWORD *)&v151[2];
    *(_OWORD *)((char *)&v151[1] + 8) = 0i64;
    v112 = *(_OWORD *)((char *)v151 + 8);
    *(_OWORD *)((char *)v151 + 8) = 0i64;
    *(_QWORD *)&v151[0] = &unk_7FF61F98AA68;
    v122 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v124 )
      (**(void (__fastcall ***)(_QWORD, __int64))v124)(v124, 1i64);
    v186 = 0;
    v171 = v112;
    *(_QWORD *)&v172 = v110;
    v170 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    *((_QWORD *)&v172 + 1) = v111;
    v113 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v113 + 8) = 1;
    *(_DWORD *)(v113 + 16) = 1273154644;
    *(_WORD *)(v113 + 20) = 21;
    *(_QWORD *)v113 = &unk_7FF61F98AA70;
    *(_QWORD *)&v151[0] = v113;
    if ( *((_QWORD *)&v112 + 1) == v110 )
    {
      sub_7FF61F225570(&v171, *((_QWORD *)&v112 + 1), v151);
    }
    else
    {
      *(_QWORD *)&v151[0] = 0i64;
      **((_QWORD **)&v112 + 1) = v113;
      *((_QWORD *)&v171 + 1) += 8i64;
    }
    if ( *(_QWORD *)&v151[0] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v151[0])(*(_QWORD *)&v151[0], 1i64);
    v89 = (char *)v172;
    v82 = (int *)*((_QWORD *)&v171 + 1);
    v74 = (int *)v171;
LABEL_214:
    if ( v74 != v82 )
    {
      v114 = v74;
      do
      {
        if ( *(_QWORD *)v114 )
          (***(void (__fastcall ****)(_QWORD, __int64))v114)(*(_QWORD *)v114, 1i64);
        v114 += 2;
      }
      while ( v114 != v82 );
    }
    if ( (unsigned __int64)(v89 - (char *)v74) >= 0x1000 )
    {
      if ( (unsigned __int64)v74 - *((_QWORD *)v74 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v74 = (int *)*((_QWORD *)v74 - 1);
    }
    sub_7FF61F55F4AC(v74);
    __debugbreak();
  }
  v186 = 1;
  v170 = v157;
  v171 = v189;
  v172 = v190;
  v173 = v141;
  v174 = v142;
  v175 = v143;
  v176 = v144;
  v177 = v224;
  v178 = v218;
  v179 = v219;
  v180 = v188;
  v181 = v145;
  v182 = v146;
  v183 = v147;
  v184 = v10;
  *(_DWORD *)v185 = *(_DWORD *)v217;
  *(_DWORD *)&v185[3] = *(_DWORD *)&v217[3];
  sub_7FF61F871010(&v116, &v170, 176i64);
  if ( v121 != 1
    || (v74 = v120) == 0i64
    || *(_WORD *)v120 != 23117
    || (v75 = v120[15], *(int *)((char *)v120 + v75) != 17744)
    || (v76 = (char *)v120 + v75, v77 = *((unsigned __int16 *)v76 + 12), v77 != 267) && v77 != 523 )
  {
    v83 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v83 + 8) = 1;
    *(_DWORD *)(v83 + 16) = 1780122670;
    *(_WORD *)(v83 + 20) = 49;
    *(_QWORD *)v83 = &unk_7FF61F98AA70;
    BYTE8(v148) = 32;
    *(_QWORD *)&v148 = &unk_7FF61F98AEF0;
    LOBYTE(v149) = 1;
    *((_QWORD *)&v149 + 1) = v83;
    sub_7FF61F24DD60(&v170, &v148);
LABEL_133:
    v84 = v171;
    v85 = v172;
    v172 = 0i64;
    v171 = 0i64;
    v123 = v84;
    v124 = v85;
    v122 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v125) = 0;
    v170 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    *(_QWORD *)&v148 = &unk_7FF61F98AEF0;
    a2 = v215;
    if ( *((_QWORD *)&v149 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v149 + 1))(*((_QWORD *)&v149 + 1), 1i64);
    BYTE8(v151[2]) = 0;
    goto LABEL_136;
  }
  v78 = 16 * (unsigned int)((unsigned __int16)v77 != 267);
  v79 = *(unsigned int *)&v76[v78 + 120];
  if ( !*(_DWORD *)&v76[v78 + 120]
    || (v80 = (int *)*(unsigned int *)((char *)v120 + v79 + 24), !*(int *)((char *)v120 + v79 + 24)) )
  {
LABEL_182:
    v106 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v106 + 8) = 32;
    *(_DWORD *)(v106 + 16) = 1780122670;
    *(_WORD *)(v106 + 20) = 66;
    *(_QWORD *)v106 = &unk_7FF61F98AEE0;
    BYTE8(v148) = 32;
    *(_QWORD *)&v148 = &unk_7FF61F98AEF0;
    LOBYTE(v149) = 0;
    *((_QWORD *)&v149 + 1) = v106;
    sub_7FF61F24DD60(&v170, &v148);
    goto LABEL_133;
  }
  v220 = &v76[v78 + 120];
  v81 = (char *)v120 + *(unsigned int *)((char *)v120 + v79 + 32);
  v82 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)&v81[4 * (_QWORD)v82] )
    {
      v89 = (char *)v74 + *(unsigned int *)&v81[4 * (_QWORD)v82];
      v101 = sub_7FF61F871C40(v89);
      if ( v101 )
      {
        v103 = -1;
        if ( v101 != 1 )
        {
          v104 = v101 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v105 = dword_7FF61F992E40[(unsigned __int8)*v89 ^ (unsigned __int8)v103] ^ (v103 >> 8) ^ 0xFEA1C0DE;
            v102 = dword_7FF61F992E40[(unsigned __int8)v89[1] ^ (unsigned __int8)v105] ^ (v105 >> 8);
            v103 = v102 ^ 0xFEA1C0DE;
            v89 += 2;
            v104 -= 2i64;
          }
          while ( v104 );
        }
        if ( (v101 & 1) != 0 )
          v102 = dword_7FF61F992E40[(unsigned __int8)*v89 ^ (unsigned __int8)v103] ^ (v103 >> 8);
        if ( v102 == 840388243 )
          break;
      }
    }
    v82 = (int *)((char *)v82 + 1);
    if ( v82 == v80 )
      goto LABEL_182;
  }
  if ( (unsigned int)v80 <= (unsigned int)v82 )
  {
    v74 = 0i64;
    a2 = v215;
    goto LABEL_192;
  }
  v107 = *(unsigned int *)((char *)&v74[*(unsigned __int16 *)((char *)v74
                                                            + 2 * (unsigned int)v82
                                                            + *(int *)((char *)v74 + v79 + 36))]
                         + *(unsigned int *)((char *)v74 + v79 + 28));
  a2 = v215;
  if ( (unsigned int)v107 >= (unsigned int)v79 )
  {
    if ( (unsigned int)v107 >= (int)v79 + *((_DWORD *)v220 + 1) )
      goto LABEL_191;
    *(_QWORD *)&v165 = v74;
    *((_QWORD *)&v165 + 1) = v220;
    LOBYTE(v166) = 0;
    DWORD1(v166) = (_DWORD)v82;
    sub_7FF61F400B30(&v116, &v122, &v165);
    v108 = v125;
    BYTE8(v151[2]) = v125;
    if ( (v125 & 1) != 0 )
      goto LABEL_193;
LABEL_136:
    v86 = (__int64 *)v124;
    v87 = (__int64 *)*((_QWORD *)&v123 + 1);
    *(_OWORD *)((char *)v151 + 8) = v123;
    *(_OWORD *)((char *)&v151[1] + 8) = v124;
    v4 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)&v151[0] = &unk_7FF61F98AF00;
    v88 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v88 + 8) = 1;
    *(_DWORD *)(v88 + 16) = 1273154644;
    *(_WORD *)(v88 + 20) = 22;
    *(_QWORD *)v88 = &unk_7FF61F98AA70;
    v122 = (void (__fastcall ***)(void *, __int64))v88;
    if ( v87 == v86 )
    {
      sub_7FF61F225570((char *)v151 + 8, v87, &v122);
    }
    else
    {
      v122 = 0i64;
      *v87 = v88;
      *(_QWORD *)&v151[1] += 8i64;
    }
    if ( v122 )
      (**v122)(v122, 1i64);
    v89 = (char *)*((_QWORD *)&v151[1] + 1);
    *(_OWORD *)((char *)&v151[1] + 8) = 0i64;
    v82 = *(int **)&v151[1];
    v74 = (int *)*((_QWORD *)&v151[0] + 1);
    *(_OWORD *)((char *)v151 + 8) = 0i64;
    v90 = 0;
    if ( (BYTE8(v151[2]) & 1) != 0 )
      goto LABEL_153;
LABEL_142:
    *(_QWORD *)&v151[0] = &unk_7FF61F98AA68;
    v91 = (_QWORD *)*((_QWORD *)&v151[0] + 1);
    if ( *((_QWORD *)&v151[0] + 1) )
    {
      v92 = *(_QWORD **)&v151[1];
      if ( *((_QWORD *)&v151[0] + 1) != *(_QWORD *)&v151[1] )
      {
        do
        {
          if ( *v91 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v91)(*v91, 1i64);
          ++v91;
        }
        while ( v91 != v92 );
        v91 = (_QWORD *)*((_QWORD *)&v151[0] + 1);
      }
      a2 = v215;
      if ( *((_QWORD *)&v151[1] + 1) - (_QWORD)v91 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v91 - *(v91 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v91 = (_QWORD *)*(v91 - 1);
      }
      sub_7FF61F55F4AC(v91);
    }
    goto LABEL_153;
  }
  if ( !(_DWORD)v107 )
  {
    v74 = 0i64;
    goto LABEL_192;
  }
LABEL_191:
  v74 = (int *)((char *)v74 + v107);
LABEL_192:
  v122 = (void (__fastcall ***)(void *, __int64))v74;
  LOBYTE(v125) = 1;
  BYTE8(v151[2]) = 1;
  v108 = 1;
LABEL_193:
  v4 = (__int64)v122;
  v90 = 1;
  if ( (v108 & 1) == 0 )
    goto LABEL_142;
LABEL_153:
  if ( !v90 )
    goto LABEL_214;
  if ( v4 )
    qword_7FF61FA5C698 = v4 ^ 0x5B71170AC26D664Fi64;
  a1 = v158;
LABEL_157:
  v93 = ((__int64 (__fastcall *)(__int64, char *))v4)(260i64, v115);
  if ( v93 )
  {
    *(_QWORD *)&v151[0] = v115;
    *((_QWORD *)&v151[0] + 1) = v93;
    (*(void (__fastcall **)(__int64, __int64, _OWORD *, _QWORD))(*(_QWORD *)a1 + 16i64))(a1, a2, v151, 0i64);
  }
  else
  {
    v94 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v94 + 8) = 32;
    *(_DWORD *)(v94 + 16) = 1528026707;
    *(_WORD *)(v94 + 20) = 430;
    *(_QWORD *)v94 = &unk_7FF61F98AEE0;
    v117 = 32;
    v116 = &unk_7FF61F98AEF0;
    v118 = 0;
    v119 = (void (__fastcall ***)(_QWORD, __int64))v94;
    sub_7FF61F24DD60(&v170, &v116);
    v95 = v172;
    v172 = 0i64;
    v96 = v171;
    v171 = 0i64;
    v122 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    *((_QWORD *)&v124 + 1) = *((_QWORD *)&v95 + 1);
    *(_QWORD *)&v151[0] = &unk_7FF61F993820;
    *((_QWORD *)&v151[0] + 1) = &unk_7FF61F98AA68;
    v123 = 0i64;
    *(_QWORD *)&v124 = 0i64;
    v151[1] = v96;
    *(_QWORD *)&v151[2] = v95;
    v97 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
    *(_QWORD *)v97 = &unk_7FF61F993820;
    *(_QWORD *)(v97 + 8) = &unk_7FF61F98AA68;
    memset(&v151[1], 0, 24);
    *(_OWORD *)(v97 + 16) = v96;
    *(_QWORD *)(v97 + 32) = v95;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v97;
    *(_BYTE *)(a2 + 16) = 0;
    *(_QWORD *)&v151[0] = &unk_7FF61F993820;
    *((_QWORD *)&v151[0] + 1) = &unk_7FF61F98AA68;
    v122 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v98 = (_QWORD *)v171;
    v170 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    if ( (_QWORD)v171 )
    {
      v99 = (_QWORD *)*((_QWORD *)&v171 + 1);
      if ( (_QWORD)v171 != *((_QWORD *)&v171 + 1) )
      {
        do
        {
          if ( *v98 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v98)(*v98, 1i64);
          ++v98;
        }
        while ( v98 != v99 );
        v98 = (_QWORD *)v171;
      }
      if ( (_QWORD)v172 - (_QWORD)v98 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v98 - *(v98 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v98 = (_QWORD *)*(v98 - 1);
      }
      sub_7FF61F55F4AC(v98);
      v171 = 0i64;
      *(_QWORD *)&v172 = 0i64;
    }
    v116 = &unk_7FF61F98AEF0;
    if ( v119 )
      (**v119)(v119, 1i64);
  }
  return a2;
}
