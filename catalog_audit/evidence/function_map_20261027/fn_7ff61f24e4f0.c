// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F24E4F0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __m128i *v5; // r12
  _DWORD *v6; // r13
  __int64 v7; // rdi
  unsigned int *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  unsigned int v14; // r9d
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rdi
  bool v20; // zf
  __int64 v21; // rax
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  const __m128i *v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  unsigned __int64 v39; // rsi
  __int64 v40; // rdi
  __int64 v41; // rax
  bool v42; // cl
  unsigned __int64 v43; // rax
  __int128 *v44; // rax
  __m128i *v45; // rax
  __m128i *v46; // rsi
  unsigned __int64 *v47; // rcx
  unsigned __int64 *v48; // rax
  unsigned __int64 v49; // rbx
  __int16 *v50; // rax
  unsigned __int64 v51; // rax
  __int64 v52; // r14
  __int64 v53; // rcx
  __int64 v54; // rax
  __m128i *v55; // rdi
  __int64 v56; // rax
  __m128i *v57; // rsi
  __m128i *v58; // rdi
  __m128i *v59; // rbx
  __m128i *v60; // rcx
  unsigned int v61; // r12d
  __int64 v62; // rdx
  unsigned int v63; // r8d
  unsigned int v64; // r12d
  const __m128i *Ldr; // rsi
  __int64 v66; // rbx
  __int64 v67; // r8
  __int64 v68; // r15
  __int64 v69; // rsi
  int v70; // edx
  char v71; // r14
  __m128i *v72; // rdi
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  unsigned __int128 v78; // kr00_16
  unsigned __int64 v79; // rbx
  __int64 *v80; // rbx
  _DWORD *v81; // rsi
  __int64 v82; // r13
  __int64 *v83; // r14
  __int64 *v84; // r15
  unsigned __int16 v85; // r11
  __int64 *v86; // rdx
  unsigned int v87; // edi
  __int64 v88; // r8
  unsigned int v89; // r9d
  unsigned int v90; // edi
  int v91; // ebx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rdx
  __m128i *v95; // rdi
  __m128i *v96; // rbx
  __int64 v97; // r15
  __int64 v98; // rax
  __m128i v99; // kr70_16
  __int128 v100; // kr80_16
  __int64 v101; // rcx
  unsigned __int64 v102; // rdx
  __int64 v103; // rax
  bool v104; // dl
  __int64 v105; // rcx
  __m128i *v106; // r14
  unsigned int v107; // edi
  __int64 v108; // r15
  __m128i *v109; // r9
  __int64 v110; // r10
  unsigned int v111; // r11d
  unsigned int v112; // edi
  unsigned __int64 v113; // rdx
  __int64 v114; // rcx
  unsigned __int64 v115; // rdx
  unsigned __int64 v116; // rdi
  const __m128i *v117; // r15
  __int16 *v118; // rax
  unsigned __int64 v119; // rax
  __int64 v120; // r14
  __int64 v121; // rcx
  __int64 v122; // rax
  __m128i *v123; // rbx
  unsigned __int64 v124; // rbx
  __int64 v125; // rcx
  unsigned __int64 v126; // rdx
  __int64 v127; // rax
  __int64 v128; // r14
  unsigned int v129; // r10d
  char v130; // r9
  __int64 v131; // r8
  unsigned int v132; // r10d
  unsigned int v133; // eax
  __int64 v134; // rax
  _QWORD *v135; // rax
  __m128i v137; // [rsp+28h] [rbp-58h] BYREF
  __int128 v138; // [rsp+38h] [rbp-48h]
  __int64 v139; // [rsp+48h] [rbp-38h]
  __int128 v140; // [rsp+50h] [rbp-30h]
  __m128i v141; // [rsp+60h] [rbp-20h]
  __int128 v142; // [rsp+70h] [rbp-10h]
  __int128 v143; // [rsp+80h] [rbp+0h] BYREF
  unsigned __int16 v144; // [rsp+90h] [rbp+10h]
  int v145; // [rsp+92h] [rbp+12h]
  __int16 v146; // [rsp+96h] [rbp+16h]
  const __m128i *v147; // [rsp+98h] [rbp+18h]
  __int128 v148; // [rsp+A0h] [rbp+20h]
  __int128 v149; // [rsp+B0h] [rbp+30h]
  __int128 v150; // [rsp+C0h] [rbp+40h]
  char v151; // [rsp+D0h] [rbp+50h]
  _DWORD v152[3]; // [rsp+D1h] [rbp+51h]
  __int64 v153; // [rsp+E0h] [rbp+60h]
  char v154; // [rsp+180h] [rbp+100h]
  int v155; // [rsp+188h] [rbp+108h]
  __int64 v156; // [rsp+190h] [rbp+110h] BYREF
  char v157; // [rsp+1A0h] [rbp+120h] BYREF
  __int64 v158; // [rsp+1A8h] [rbp+128h] BYREF
  char v159; // [rsp+1B0h] [rbp+130h]
  __int64 v160; // [rsp+1B8h] [rbp+138h]
  __int128 v161; // [rsp+1C0h] [rbp+140h]
  __int128 v162; // [rsp+1D8h] [rbp+158h] BYREF
  __int128 v163; // [rsp+1E8h] [rbp+168h] BYREF
  __int64 v164; // [rsp+1F8h] [rbp+178h]
  __int128 v165; // [rsp+200h] [rbp+180h]
  __m128i v166; // [rsp+210h] [rbp+190h]
  __int128 v167; // [rsp+220h] [rbp+1A0h]
  __int128 v168; // [rsp+230h] [rbp+1B0h]
  unsigned __int16 v169; // [rsp+240h] [rbp+1C0h]
  int v170; // [rsp+242h] [rbp+1C2h]
  __int16 v171; // [rsp+246h] [rbp+1C6h]
  const __m128i *v172; // [rsp+248h] [rbp+1C8h]
  __int128 v173; // [rsp+250h] [rbp+1D0h]
  __int128 v174; // [rsp+260h] [rbp+1E0h]
  __int128 v175; // [rsp+270h] [rbp+1F0h]
  char v176; // [rsp+280h] [rbp+200h]
  char v177[7]; // [rsp+281h] [rbp+201h]
  char v178; // [rsp+288h] [rbp+208h]
  __int128 v179; // [rsp+290h] [rbp+210h] BYREF
  __int128 v180; // [rsp+2A0h] [rbp+220h]
  __int128 v181; // [rsp+2B0h] [rbp+230h] BYREF
  __m128i v182; // [rsp+2C0h] [rbp+240h] BYREF
  __int128 v183; // [rsp+2D0h] [rbp+250h]
  __int128 v184; // [rsp+2E0h] [rbp+260h]
  char v185; // [rsp+358h] [rbp+2D8h]
  const __m128i *v186; // [rsp+368h] [rbp+2E8h]
  __m128i v187[9]; // [rsp+370h] [rbp+2F0h] BYREF
  char v188; // [rsp+408h] [rbp+388h]
  __int64 v189; // [rsp+410h] [rbp+390h] BYREF
  __int128 v190; // [rsp+420h] [rbp+3A0h] BYREF
  __int128 v191; // [rsp+430h] [rbp+3B0h]
  __int128 v192; // [rsp+440h] [rbp+3C0h]
  __int64 v193; // [rsp+4C0h] [rbp+440h]
  __int64 v194; // [rsp+4C8h] [rbp+448h]
  __int64 v195; // [rsp+4D0h] [rbp+450h]
  __int64 v196; // [rsp+4D8h] [rbp+458h]
  unsigned __int64 v197; // [rsp+4E0h] [rbp+460h]
  unsigned __int64 v198; // [rsp+4E8h] [rbp+468h]
  __m128i v199; // [rsp+4F0h] [rbp+470h] BYREF
  __int64 v200; // [rsp+500h] [rbp+480h] BYREF
  unsigned __int64 v201; // [rsp+508h] [rbp+488h] BYREF
  __m128i v202; // [rsp+510h] [rbp+490h] BYREF
  __int128 v203; // [rsp+520h] [rbp+4A0h]
  char v204; // [rsp+530h] [rbp+4B0h]
  __m128i v205; // [rsp+5B0h] [rbp+530h] BYREF
  unsigned __int64 v206; // [rsp+5C0h] [rbp+540h]
  unsigned __int64 v207; // [rsp+5C8h] [rbp+548h]
  __m128i v208; // [rsp+5D0h] [rbp+550h] BYREF
  __int128 v209; // [rsp+5E0h] [rbp+560h]
  __int64 v210[2]; // [rsp+5F0h] [rbp+570h] BYREF
  __int64 v211; // [rsp+600h] [rbp+580h]
  unsigned __int64 v212; // [rsp+608h] [rbp+588h]
  unsigned __int64 v213; // [rsp+618h] [rbp+598h]
  __int64 v214; // [rsp+620h] [rbp+5A0h]
  __int64 v215; // [rsp+628h] [rbp+5A8h]
  __int64 v216; // [rsp+630h] [rbp+5B0h]
  unsigned __int64 v217; // [rsp+638h] [rbp+5B8h]
  char v218; // [rsp+640h] [rbp+5C0h]
  const __m128i *v219; // [rsp+648h] [rbp+5C8h]
  __m128i v220; // [rsp+650h] [rbp+5D0h] BYREF
  __int128 v221; // [rsp+660h] [rbp+5E0h]
  char v222; // [rsp+670h] [rbp+5F0h]
  __m128i v223; // [rsp+680h] [rbp+600h] BYREF
  __int128 v224; // [rsp+690h] [rbp+610h]
  _BYTE v225[7]; // [rsp+6A8h] [rbp+628h]
  __int64 v226; // [rsp+6B0h] [rbp+630h]
  __int64 v227; // [rsp+6B8h] [rbp+638h]
  _QWORD *v228; // [rsp+6C0h] [rbp+640h]
  __int64 v229; // [rsp+6C8h] [rbp+648h]
  __int64 v230; // [rsp+6D0h] [rbp+650h]
  int v231; // [rsp+6DCh] [rbp+65Ch]
  __int16 v232; // [rsp+6E0h] [rbp+660h]
  char v233; // [rsp+6E5h] [rbp+665h]
  char v234; // [rsp+6E6h] [rbp+666h]
  char v235; // [rsp+6E7h] [rbp+667h]
  __int64 v236; // [rsp+6E8h] [rbp+668h]

  v236 = -2i64;
  v228 = a2;
  v229 = 0i64;
  v5 = &v202;
  v6 = dword_7FF61F98AAC8;
  v227 = a3;
  v160 = a1;
  v7 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v8 = *(unsigned int **)(a3 + 8);
    if ( v8 )
    {
      v9 = *(unsigned __int8 *)(a3 + 16);
      v10 = *(unsigned int *)(a3 + 20);
      v11 = *v8;
      if ( (_BYTE)v9 == 1 )
      {
        v12 = *(_DWORD *)(v7 + v11 + 20);
        if ( (unsigned int)v10 >= v12 )
        {
LABEL_186:
          if ( (unsigned int)v10 >= v12 )
            goto LABEL_200;
          v129 = v10 + *(_DWORD *)(v7 + v11 + 16);
          v130 = 1;
LABEL_191:
          v131 = v7 + *(unsigned int *)(v7 + v11 + 28);
          v132 = *(_DWORD *)(v131 + 4i64 * v129);
          if ( v132 >= (unsigned int)v11 && v132 < v8[1] + (unsigned int)v11 )
            goto LABEL_200;
          if ( v130 )
          {
            if ( (unsigned int)v10 >= *(_DWORD *)(v7 + v11 + 20) )
              goto LABEL_200;
            v133 = *(_DWORD *)(v7 + v11 + 16) + v10;
          }
          else
          {
            if ( (unsigned int)v10 >= *(_DWORD *)(v7 + v11 + 24) )
              goto LABEL_200;
            v133 = *(unsigned __int16 *)(v7 + *(unsigned int *)(v7 + v11 + 36) + 2i64 * (unsigned int)v10);
          }
          v134 = *(unsigned int *)(v131 + 4i64 * v133);
          if ( v134 )
          {
            v229 = v134 + v7;
            goto LABEL_201;
          }
LABEL_200:
          v229 = 0i64;
          goto LABEL_201;
        }
        v13 = v10 + *(_DWORD *)(v7 + v11 + 16);
      }
      else
      {
        v14 = *(_DWORD *)(v7 + v11 + 24);
        if ( (unsigned int)v10 >= v14 )
          goto LABEL_189;
        v13 = *(unsigned __int16 *)(v7 + *(unsigned int *)(v7 + v11 + 36) + 2 * v10);
      }
      v15 = v7 + *(unsigned int *)(v7 + v11 + 28);
      v16 = *(_DWORD *)(v15 + 4i64 * v13);
      if ( v16 >= (unsigned int)v11 && v16 < (unsigned int)v11 + v8[1] )
      {
        if ( (_BYTE)v9 )
        {
          if ( (unsigned int)v10 >= *(_DWORD *)(v7 + v11 + 20) )
            goto LABEL_17;
          v17 = *(_DWORD *)(v7 + v11 + 16) + v10;
        }
        else
        {
          if ( (unsigned int)v10 >= *(_DWORD *)(v7 + v11 + 24) )
            goto LABEL_17;
          v17 = *(unsigned __int16 *)(v7 + *(unsigned int *)(v7 + v11 + 36) + 2 * v10);
        }
        v18 = *(unsigned int *)(v15 + 4i64 * v17);
        if ( v18 )
        {
          v19 = v18 + v7;
          goto LABEL_18;
        }
LABEL_17:
        v19 = 0i64;
LABEL_18:
        LOBYTE(v164) = 0;
        v20 = *(_BYTE *)(a1 + 168) == 1;
        v230 = v19;
        if ( !v20 )
        {
          v27 = 7i64;
          v28 = 0i64;
          v29 = 0i64;
          v30 = 0i64;
          goto LABEL_33;
        }
        LOBYTE(v183) = 0;
        v21 = a1;
        v22 = *(unsigned __int16 *)(a1 + 104);
        if ( v22 < 2 )
        {
          v23 = 7i64;
          v24 = 0i64;
          v25 = 0i64;
          v26 = 0i64;
          goto LABEL_26;
        }
        v31 = *(const __m128i **)(v21 + 112);
        v202 = 0i64;
        *(_QWORD *)&v203 = 0i64;
        *((_QWORD *)&v203 + 1) = 7i64;
        if ( (unsigned __int16)v22 <= 0xFu )
        {
          *(_QWORD *)&v203 = (unsigned int)v22 >> 1;
          v128 = (unsigned int)v22 >> 1;
          sub_7FF61F8716B0(&v202, 0, v128 * 2);
          v202.m128i_i16[v128] = 0;
          if ( *((_QWORD *)&v203 + 1) < 8ui64 )
            goto LABEL_25;
        }
        else
        {
          sub_7FF61F220190(v202.m128i_i64, (unsigned int)v22 >> 1, v9, (unsigned int)v22 >> 1, 0);
          if ( *((_QWORD *)&v203 + 1) < 8ui64 )
          {
LABEL_25:
            sub_7FF61F871010(v5, v31, v22);
            v24 = v202.m128i_i64[1];
            v26 = v202.m128i_i64[0];
            v23 = *((_QWORD *)&v203 + 1);
            v25 = v203;
            v19 = v230;
LABEL_26:
            v137.m128i_i64[0] = v26;
            v137.m128i_i64[1] = v24;
            *(_QWORD *)&v138 = v25;
            *((_QWORD *)&v138 + 1) = v23;
            LOBYTE(v139) = 1;
            sub_7FF61F24DE70((__int64)&v181, (__int128 *)v137.m128i_i8);
            if ( (_BYTE)v139 == 1 && *((_QWORD *)&v138 + 1) >= 8ui64 )
            {
              v33 = v137.m128i_i64[0];
              v34 = 2i64 * *((_QWORD *)&v138 + 1) + 2;
              if ( v34 >= 0x1000 )
              {
                v32 = *(_QWORD *)(v137.m128i_i64[0] - 8);
                if ( (unsigned __int64)(v137.m128i_i64[0] - 8 - v32) >= 0x20 )
                  sub_7FF61F82D2D8();
                v34 = 2i64 * *((_QWORD *)&v138 + 1) + 41;
                v33 = *(_QWORD *)(v137.m128i_i64[0] - 8);
              }
              sub_7FF61F55F4AC(v33, v34, v32);
            }
            v29 = *((_QWORD *)&v181 + 1);
            v28 = v181;
            v27 = v182.m128i_i64[1];
            v30 = v182.m128i_i64[0];
LABEL_33:
            *(_QWORD *)&v190 = v28;
            *((_QWORD *)&v190 + 1) = v29;
            *(_QWORD *)&v191 = v30;
            *((_QWORD *)&v191 + 1) = v27;
            LOBYTE(v192) = 1;
            sub_7FF61F24DE70((__int64)&v162, &v190);
            if ( (_BYTE)v192 == 1 && *((_QWORD *)&v191 + 1) >= 8ui64 )
            {
              v36 = v190;
              v37 = 2i64 * *((_QWORD *)&v191 + 1) + 2;
              if ( v37 >= 0x1000 )
              {
                v35 = *(_QWORD *)(v190 - 8);
                if ( (unsigned __int64)(v190 - 8 - v35) >= 0x20 )
                  sub_7FF61F82D2D8();
                v37 = 2i64 * *((_QWORD *)&v191 + 1) + 41;
                v36 = *(_QWORD *)(v190 - 8);
              }
              sub_7FF61F55F4AC(v36, v37, v35);
            }
            v179 = v162;
            v180 = v163;
            v38 = sub_7FF61F871C40(v19);
            if ( v38
              && (v39 = v38,
                  v40 = v230 + v38,
                  v41 = sub_7FF61F578CC0(),
                  v42 = v41 == v40,
                  v43 = v41 - v230,
                  !v42 && v43 != -1i64) )
            {
              if ( v39 < v43 )
                v43 = v39;
              *(_QWORD *)&v181 = v230;
              *((_QWORD *)&v181 + 1) = v43;
            }
            else
            {
              v181 = 0i64;
            }
            sub_7FF61F2B32A0(&v199, (__int64)&v181);
            v44 = &v179;
            if ( *((_QWORD *)&v180 + 1) >= 8ui64 )
              v44 = (__int128 *)v179;
            *(_QWORD *)&v181 = v44;
            *((_QWORD *)&v181 + 1) = v180;
            v182.m128i_i8[0] = 1;
            v45 = &v199;
            if ( v201 >= 8 )
              v45 = (__m128i *)v199.m128i_i64[0];
            v137.m128i_i64[0] = (__int64)v45;
            v137.m128i_i64[1] = v200;
            sub_7FF61F2CF7B0();
            v46 = &v199;
            if ( v159 )
              v46 = (__m128i *)&v156;
            v47 = &v201;
            if ( v159 )
              v47 = (unsigned __int64 *)&v158;
            v48 = (unsigned __int64 *)&v200;
            if ( v159 )
              v48 = (unsigned __int64 *)&v157;
            if ( *v47 >= 8 )
              v46 = (__m128i *)v46->m128i_i64[0];
            v49 = *v48;
            v224 = 0i64;
            v223 = 0i64;
            if ( v49 >= 0x7FFFFFFFFFFFFFFFi64 )
              sub_7FF61F21EF20();
            if ( v49 <= 7 )
            {
              *(_QWORD *)&v224 = v49;
              *((_QWORD *)&v224 + 1) = 7i64;
              sub_7FF61F871010(&v223, v46, 2 * v49);
              v50 = (__int16 *)&v143 + v49 + 768;
LABEL_68:
              *v50 = 0;
              v56 = v224;
              if ( (unsigned __int64)v224 <= v49 - 1 )
                sub_7FF61F24E1A0();
              v57 = &v223;
              if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
                v57 = (__m128i *)v223.m128i_i64[0];
              if ( !v57->m128i_i16[v49 - 1] )
              {
                *(_QWORD *)&v224 = v224 - 1;
                v57->m128i_i16[v56 - 1] = 0;
                v57 = &v223;
                if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
                  v57 = (__m128i *)v223.m128i_i64[0];
                v56 = v224;
                if ( !(_QWORD)v224 )
                  goto LABEL_83;
              }
              v58 = (__m128i *)((char *)v57 + 2 * v56);
              v59 = v57;
              do
              {
                v59->m128i_i16[0] = sub_7FF61F842EE4(v57->m128i_u16[0]);
                v57 = (__m128i *)((char *)v57 + 2);
                v59 = (__m128i *)((char *)v59 + 2);
              }
              while ( v57 != v58 );
              if ( (_QWORD)v224 )
              {
                v60 = &v223;
                if ( *((_QWORD *)&v224 + 1) >= 8ui64 )
                  v60 = (__m128i *)v223.m128i_i64[0];
                v61 = -1;
                v62 = 0i64;
                do
                {
                  v63 = v60->m128i_u16[v62];
                  v64 = dword_7FF61F98AAC8[(unsigned __int8)(v63 ^ v61)] ^ (v61 >> 8) ^ 0xFEA1C0DE;
                  v61 = dword_7FF61F98AAC8[(v63 >> 8) ^ (unsigned __int8)v64] ^ (v64 >> 8) ^ 0xFEA1C0DE;
                  ++v62;
                }
                while ( (_QWORD)v224 != v62 );
              }
              else
              {
LABEL_83:
                v61 = -1;
              }
              Ldr = (const __m128i *)NtCurrentPeb()->Ldr;
              v66 = Ldr[2].m128i_i64[0];
              sub_7FF61F871010((__m128i *)&v190, (const __m128i *)(v66 - 16), 0x98ui64);
              sub_7FF61F871010(&v202, Ldr + 1, 0x98ui64);
              *((_QWORD *)&v181 + 1) = v66;
              sub_7FF61F871010(&v182, (const __m128i *)&v190, 0x98ui64);
              v185 = 1;
              v186 = Ldr + 2;
              sub_7FF61F871010(v187, &v202, 0x98ui64);
              v188 = 1;
              LODWORD(v189) = 0;
              ((void (__fastcall *)(_QWORD, __int64 *, _QWORD))loc_7FF61F3FCFE4)(0i64, &v189, 0i64);
              sub_7FF61F871010(&v137, (const __m128i *)&v181, 0x160ui64);
              v155 = v189;
              v68 = v137.m128i_i64[1];
              v196 = v137.m128i_i64[0];
              v161 = v138;
              v69 = v139;
              v184 = v143;
              v183 = v142;
              v182 = v141;
              v181 = v140;
              v70 = v144;
              v232 = v146;
              v231 = v145;
              v219 = v147;
              v190 = v148;
              v191 = v149;
              v192 = v150;
              v71 = v151;
              *(_DWORD *)&v225[3] = *(_DWORD *)((char *)v152 + 3);
              *(_DWORD *)v225 = v152[0];
              v195 = v153;
              v234 = v154;
              v72 = &v220;
              v235 = v151;
LABEL_86:
              v233 = v234 & (v68 != v195);
              v197 = (unsigned __int16)v70;
              v213 = (unsigned __int16)v70 >> 1;
              LODWORD(v226) = v70;
              v198 = (unsigned __int16)v70 & 0xFFFE;
              v193 = v69;
              if ( (v71 & 1) != 0 )
              {
                if ( v68 == v195 )
                {
LABEL_179:
                  if ( v155 )
                  {
                    v127 = ((__int64 (__fastcall *)(_QWORD))loc_7FF62034B5ED)(0i64);
                    *(_BYTE *)v127 &= v127;
                    JUMPOUT(0x7FF61F24F8EEi64);
                  }
                  JUMPOUT(0x7FF61F24F8E2i64);
                }
                v218 = 0;
                v204 = 0;
                if ( (unsigned __int16)v226 < 2u )
                  goto LABEL_95;
                v220 = 0i64;
                *(_QWORD *)&v221 = 0i64;
                *((_QWORD *)&v221 + 1) = 7i64;
                if ( (unsigned __int16)v226 <= 0xFu )
                {
                  v79 = v213;
                  *(_QWORD *)&v221 = v213;
                  sub_7FF61F8716B0(&v220, 0, v198);
                  v220.m128i_i16[v79] = 0;
                  if ( *((_QWORD *)&v221 + 1) < 8ui64 )
                    goto LABEL_92;
                }
                else
                {
                  sub_7FF61F220190(v220.m128i_i64, v213, v67, v213, 0);
                  if ( *((_QWORD *)&v221 + 1) < 8ui64 )
                  {
LABEL_92:
                    sub_7FF61F871010(v72, v219, v197);
                    v74 = v220.m128i_i64[1];
                    v75 = v220.m128i_i64[0];
                    v78 = v221;
                    v76 = v78 >> 64;
                    v77 = v78;
                    goto LABEL_96;
                  }
                }
                v72 = (__m128i *)v220.m128i_i64[0];
                goto LABEL_92;
              }
              while ( 1 )
              {
                if ( !v233 )
                  goto LABEL_179;
LABEL_95:
                v76 = 7i64;
                v77 = 0i64;
                v74 = 0i64;
                v75 = 0i64;
LABEL_96:
                v214 = v75;
                v215 = v74;
                v216 = v77;
                v217 = v76;
                v211 = v77;
                v212 = v76;
                v210[0] = v75;
                v210[1] = v74;
                v80 = v210;
                if ( v76 >= 8 )
                  v80 = (__int64 *)v210[0];
                if ( v77 )
                {
                  v81 = v6;
                  v82 = v68;
                  v83 = (__int64 *)((char *)v80 + 2 * v77);
                  v84 = v80;
                  do
                  {
                    *(_WORD *)v84 = sub_7FF61F842EE4(*(unsigned __int16 *)v80);
                    v80 = (__int64 *)((char *)v80 + 2);
                    v84 = (__int64 *)((char *)v84 + 2);
                  }
                  while ( v80 != v83 );
                  v76 = v212;
                  v71 = v235;
                  v68 = v82;
                  v85 = v226;
                  if ( v211 )
                  {
                    v86 = v210;
                    v6 = v81;
                    if ( v212 >= 8 )
                      v86 = (__int64 *)v210[0];
                    v87 = -1;
                    v88 = 0i64;
                    v69 = v193;
                    do
                    {
                      v89 = *((unsigned __int16 *)v86 + v88);
                      v90 = v6[(unsigned __int8)(v89 ^ v87)] ^ (v87 >> 8) ^ 0xFEA1C0DE;
                      v87 = v6[(v89 >> 8) ^ (unsigned __int8)v90] ^ (v90 >> 8) ^ 0xFEA1C0DE;
                      ++v88;
                    }
                    while ( v211 != v88 );
                    if ( v87 != v61 )
                    {
LABEL_110:
                      v222 = 0;
                      v218 = 0;
                      v92 = 7i64;
                      v93 = 0i64;
                      v94 = 0i64;
                      v67 = 0i64;
                      if ( (v71 & 1) != 0 )
                      {
                        v204 = 0;
                        v93 = 0i64;
                        v94 = 0i64;
                        v67 = 0i64;
                        if ( v85 >= 2u )
                        {
                          v205 = 0i64;
                          v206 = 0i64;
                          v207 = 7i64;
                          if ( v85 <= 0xFu )
                          {
                            v124 = v213;
                            v206 = v213;
                            v95 = &v205;
                            sub_7FF61F8716B0(&v205, 0, v198);
                            v205.m128i_i16[v124] = 0;
                            if ( v207 >= 8 )
LABEL_114:
                              v95 = (__m128i *)v205.m128i_i64[0];
                          }
                          else
                          {
                            v95 = &v205;
                            sub_7FF61F220190(v205.m128i_i64, v213, 0i64, v213, 0);
                            if ( v207 >= 8 )
                              goto LABEL_114;
                          }
                          sub_7FF61F871010(v95, v219, v197);
                          v94 = v205.m128i_i64[1];
                          v67 = v205.m128i_i64[0];
                          v93 = v206;
                          v92 = v207;
                        }
                      }
                      v214 = v67;
                      v215 = v94;
                      v216 = v93;
                      v217 = v92;
                      *(_QWORD *)&v203 = v93;
                      *((_QWORD *)&v203 + 1) = v92;
                      v202.m128i_i64[0] = v67;
                      v202.m128i_i64[1] = v94;
                      v194 = v68;
                      if ( !v93 )
                        goto LABEL_120;
                      v96 = &v202;
                      if ( *((_QWORD *)&v203 + 1) >= 8ui64 )
                        v96 = (__m128i *)v202.m128i_i64[0];
                      v97 = (__int64)v96->m128i_i64 + 2 * v93;
                      LOWORD(v67) = 46;
                      v98 = sub_7FF61F579240((__int64)v96, v97, v67);
                      if ( v98 - (_QWORD)v96 != -2 && v98 != v97 )
                      {
                        v116 = (v98 - (__int64)v96) >> 1;
                        v209 = 0i64;
                        if ( (unsigned __int64)v203 < v116 )
                          v116 = v203;
                        v208 = 0i64;
                        v117 = &v202;
                        if ( *((_QWORD *)&v203 + 1) >= 8ui64 )
                          v117 = (const __m128i *)v202.m128i_i64[0];
                        if ( v116 >= 0x7FFFFFFFFFFFFFFFi64 )
                          sub_7FF61F21EF20();
                        if ( v116 > 7 )
                        {
                          v119 = v116 | 7;
                          if ( (v116 | 7) > 0x7FFFFFFFFFFFFFFEi64 )
                            goto LABEL_205;
                          v120 = 10i64;
                          if ( v119 >= 0xB )
                            v120 = v116 | 7;
                          v121 = 2 * v120;
                          if ( v119 < 0x7FF )
                          {
                            v123 = (__m128i *)sub_7FF61F55F470(v121 + 2);
                          }
                          else
                          {
                            if ( v119 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_205:
                              sub_7FF61F21EF40();
                            v122 = sub_7FF61F55F470(v121 + 41);
                            v123 = (__m128i *)((v122 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
                            v123[-1].m128i_i64[1] = v122;
                          }
                          v208.m128i_i64[0] = (__int64)v123;
                          *(_QWORD *)&v209 = v116;
                          *((_QWORD *)&v209 + 1) = v120;
                          sub_7FF61F871010(v123, v117, 2 * v116);
                          v118 = &v123->m128i_i16[v116];
                        }
                        else
                        {
                          *(_QWORD *)&v209 = v116;
                          *((_QWORD *)&v209 + 1) = 7i64;
                          sub_7FF61F871010(&v208, v117, 2 * v116);
                          v118 = (__int16 *)&v143 + v116 + 680;
                        }
                        *v118 = 0;
                        if ( *((_QWORD *)&v203 + 1) >= 8ui64 )
                        {
                          v125 = v202.m128i_i64[0];
                          v126 = 2i64 * *((_QWORD *)&v203 + 1) + 2;
                          if ( v126 >= 0x1000 )
                          {
                            v67 = *(_QWORD *)(v202.m128i_i64[0] - 8);
                            if ( (unsigned __int64)(v202.m128i_i64[0] - 8 - v67) >= 0x20 )
                              sub_7FF61F82D2D8();
                            v126 = 2i64 * *((_QWORD *)&v203 + 1) + 41;
                            v125 = *(_QWORD *)(v202.m128i_i64[0] - 8);
                          }
                          sub_7FF61F55F4AC(v125, v126, v67);
                        }
                      }
                      else
                      {
LABEL_120:
                        v209 = v203;
                        v208 = v202;
                      }
                      v99 = v208;
                      v100 = v209;
                      if ( v222 == 1 && *((_QWORD *)&v221 + 1) >= 8ui64 )
                      {
                        v101 = v220.m128i_i64[0];
                        v102 = 2i64 * *((_QWORD *)&v221 + 1) + 2;
                        if ( v102 >= 0x1000 )
                        {
                          v67 = *(_QWORD *)(v220.m128i_i64[0] - 8);
                          if ( (unsigned __int64)(v220.m128i_i64[0] - 8 - v67) >= 0x20 )
                            sub_7FF61F82D2D8();
                          v102 = 2i64 * *((_QWORD *)&v221 + 1) + 41;
                          v101 = *(_QWORD *)(v220.m128i_i64[0] - 8);
                        }
                        sub_7FF61F55F4AC(v101, v102, v67);
                      }
                      v220 = v99;
                      v221 = v100;
                      v203 = v100;
                      v202 = v99;
                      v103 = *((_QWORD *)&v100 + 1);
                      v104 = *((_QWORD *)&v100 + 1) >= 8ui64;
                      v105 = v99.m128i_i64[0];
                      v106 = &v202;
                      if ( *((_QWORD *)&v100 + 1) >= 8ui64 )
                        v106 = (__m128i *)v99.m128i_i64[0];
                      v107 = -1;
                      if ( (_QWORD)v100 )
                      {
                        v108 = 0i64;
                        do
                        {
                          v106->m128i_i16[v108] = sub_7FF61F842EE4(v106->m128i_u16[v108]);
                          ++v108;
                        }
                        while ( (_QWORD)v100 != v108 );
                        v105 = v202.m128i_i64[0];
                        v103 = *((_QWORD *)&v203 + 1);
                        v67 = v203;
                        v104 = *((_QWORD *)&v203 + 1) >= 8ui64;
                        v71 = v235;
                        v68 = v194;
                        if ( (_QWORD)v203 )
                        {
                          v109 = &v202;
                          if ( *((_QWORD *)&v203 + 1) >= 8ui64 )
                            v109 = (__m128i *)v202.m128i_i64[0];
                          v107 = -1;
                          v110 = 0i64;
                          do
                          {
                            v111 = v109->m128i_u16[v110];
                            v112 = v6[(unsigned __int8)(v111 ^ v107)] ^ (v107 >> 8) ^ 0xFEA1C0DE;
                            v107 = v6[(v111 >> 8) ^ (unsigned __int8)v112] ^ (v112 >> 8) ^ 0xFEA1C0DE;
                            ++v110;
                          }
                          while ( (_QWORD)v203 != v110 );
                        }
                      }
                      else
                      {
                        v71 = v235;
                        v68 = v194;
                      }
                      v91 = 0;
                      if ( v107 == v61 )
                      {
                        *(_QWORD *)&v162 = v196;
                        *((_QWORD *)&v162 + 1) = v68;
                        v163 = v161;
                        v164 = v69;
                        v168 = v184;
                        v167 = v183;
                        v166 = v182;
                        v165 = v181;
                        v169 = v226;
                        v171 = v232;
                        v170 = v231;
                        v172 = v219;
                        v175 = v192;
                        v174 = v191;
                        v173 = v190;
                        v176 = v71;
                        v67 = *(unsigned int *)v225;
                        *(_DWORD *)&v177[3] = *(_DWORD *)&v225[3];
                        *(_DWORD *)v177 = *(_DWORD *)v225;
                        v178 = 1;
                        v91 = 1;
                      }
                      if ( v104 )
                      {
                        v113 = 2 * v103 + 2;
                        if ( v113 >= 0x1000 )
                        {
                          v67 = *(_QWORD *)(v105 - 8);
                          if ( (unsigned __int64)(v105 - 8 - v67) >= 0x20 )
                            sub_7FF61F82D2D8();
                          v113 = 2 * v103 + 41;
                          v105 = *(_QWORD *)(v105 - 8);
                        }
                        sub_7FF61F55F4AC(v105, v113, v67);
                      }
                      v76 = v212;
                      if ( v212 < 8 )
                        goto LABEL_153;
LABEL_149:
                      v114 = v210[0];
                      v115 = 2 * v76 + 2;
                      if ( v115 >= 0x1000 )
                      {
                        v67 = *(_QWORD *)(v210[0] - 8);
                        if ( (unsigned __int64)(v210[0] - 8 - v67) >= 0x20 )
                          sub_7FF61F82D2D8();
                        v115 = 2 * v76 + 41;
                        v114 = *(_QWORD *)(v210[0] - 8);
                      }
                      sub_7FF61F55F4AC(v114, v115, v67);
                      goto LABEL_153;
                    }
                  }
                  else
                  {
                    v6 = v81;
                    v69 = v193;
                    if ( v61 != -1 )
                      goto LABEL_110;
                  }
                }
                else
                {
                  v85 = v226;
                  if ( v61 != -1 )
                    goto LABEL_110;
                }
                *(_QWORD *)&v162 = v196;
                *((_QWORD *)&v162 + 1) = v68;
                v67 = (__int64)&v163;
                v163 = v161;
                v164 = v69;
                v168 = v184;
                v167 = v183;
                v166 = v182;
                v165 = v181;
                v169 = v85;
                v171 = v232;
                v170 = v231;
                v172 = v219;
                v175 = v192;
                v174 = v191;
                v173 = v190;
                v176 = v71;
                *(_DWORD *)&v177[3] = *(_DWORD *)&v225[3];
                *(_DWORD *)v177 = *(_DWORD *)v225;
                v178 = 1;
                v91 = 1;
                if ( v76 >= 8 )
                  goto LABEL_149;
LABEL_153:
                if ( v91 )
                  goto LABEL_179;
                v72 = &v220;
                if ( (v71 & 1) != 0 )
                {
                  v161 = *(_OWORD *)(v69 - 16);
                  v73 = *(_QWORD *)v69;
                  v182 = *(__m128i *)(v69 + 24);
                  v183 = *(_OWORD *)(v69 + 40);
                  v184 = *(_OWORD *)(v69 + 56);
                  v181 = *(_OWORD *)(v69 + 8);
                  v70 = *(unsigned __int16 *)(v69 + 72);
                  v232 = *(_WORD *)(v69 + 78);
                  v231 = *(_DWORD *)(v69 + 74);
                  v219 = *(const __m128i **)(v69 + 80);
                  v191 = *(_OWORD *)(v69 + 104);
                  v192 = *(_OWORD *)(v69 + 120);
                  v190 = *(_OWORD *)(v69 + 88);
                  v68 = v69;
                  v69 = v73;
                  goto LABEL_86;
                }
              }
            }
            v51 = v49 | 7;
            if ( (v49 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
            {
              v52 = 10i64;
              if ( v51 >= 0xB )
                v52 = v49 | 7;
              v53 = 2 * v52;
              if ( v51 < 0x7FF )
              {
                v55 = (__m128i *)sub_7FF61F55F470(v53 + 2);
                goto LABEL_67;
              }
              if ( v51 < 0x7FFFFFFFFFFFFFECi64 )
              {
                v54 = sub_7FF61F55F470(v53 + 41);
                v55 = (__m128i *)((v54 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
                v55[-1].m128i_i64[1] = v54;
LABEL_67:
                v223.m128i_i64[0] = (__int64)v55;
                *(_QWORD *)&v224 = v49;
                *((_QWORD *)&v224 + 1) = v52;
                sub_7FF61F871010(v55, v46, 2 * v49);
                v50 = &v55->m128i_i16[v49];
                goto LABEL_68;
              }
            }
            sub_7FF61F21EF40();
          }
        }
        v5 = (__m128i *)v202.m128i_i64[0];
        goto LABEL_25;
      }
      if ( (_BYTE)v9 )
      {
        v12 = *(_DWORD *)(v7 + v11 + 20);
        goto LABEL_186;
      }
      v14 = *(_DWORD *)(v7 + v11 + 24);
LABEL_189:
      if ( (unsigned int)v10 >= v14 )
        goto LABEL_200;
      v129 = *(unsigned __int16 *)(v7 + *(unsigned int *)(v7 + v11 + 36) + 2 * v10);
      v130 = 0;
      goto LABEL_191;
    }
  }
LABEL_201:
  v135 = v228;
  *v228 = v229;
  *((_BYTE *)v135 + 40) = 1;
  return v228;
}
