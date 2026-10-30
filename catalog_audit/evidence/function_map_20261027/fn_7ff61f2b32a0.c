// C / Hex-Rays export / saved IDB / unverified pseudocode.
__m128i *__fastcall sub_7FF61F2B32A0(__m128i *a1, __int64 a2)
{
  _QWORD *v2; // r15
  __m128i *v3; // rbx
  __int64 v4; // r14
  signed int v5; // eax
  __int64 v6; // r8
  const __m128i *Ldr; // rsi
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r13
  int v12; // r14d
  char v13; // bl
  __int64 v14; // rsi
  char v15; // r15
  _QWORD *v16; // r12
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __m128i *v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // r15
  __int128 *v32; // rsi
  __int128 *v33; // r14
  __int128 *v34; // rdi
  __int64 v35; // rax
  __int128 *v36; // rdx
  __int64 v37; // r9
  unsigned int v38; // r10d
  unsigned int v39; // r8d
  int v40; // r10d
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __m128i *v49; // r14
  __int64 v50; // r8
  __int64 v51; // rcx
  unsigned __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  __m128i *v56; // rdi
  __int64 v57; // r14
  __int64 v58; // rax
  bool v59; // cl
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned __int64 v62; // rdx
  __int64 v63; // rcx
  unsigned __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rcx
  __m128i *v67; // r14
  __int64 v68; // rdi
  unsigned __int64 v69; // rsi
  unsigned int v70; // r9d
  __int64 v71; // r10
  unsigned int v72; // r11d
  unsigned int v73; // r9d
  int v74; // r11d
  bool v75; // cc
  __int64 v76; // r8
  __int64 v77; // rcx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rdx
  __int64 v80; // rcx
  unsigned __int64 v81; // rdx
  __int64 v82; // r15
  unsigned __int64 v83; // rsi
  unsigned __int64 v84; // rsi
  __int64 v85; // rax
  __int64 v86; // rax
  __int128 v87; // kr90_16
  __int64 v88; // r14
  __int64 *v89; // rsi
  __int64 v90; // rax
  __int64 v91; // r8
  __int64 v92; // rax
  __int64 v93; // rax
  int v94; // ecx
  __int64 v95; // rcx
  __int64 v96; // rbx
  __int64 v97; // r13
  __int64 v98; // r14
  __int64 v99; // r15
  __int64 v100; // rax
  __int128 v101; // xmm0
  __int128 v102; // xmm1
  char v103; // r15
  __int64 *v104; // rdi
  __int64 *v105; // rsi
  __int64 v106; // rax
  _QWORD *v107; // rbx
  _QWORD *v108; // r13
  __int64 v109; // rdx
  _QWORD *v110; // rbx
  unsigned __int64 v111; // rsi
  signed int v112; // esi
  __int64 v113; // rdi
  __int64 *v114; // rax
  __int64 v116; // rax
  unsigned int v117; // ecx
  unsigned __int64 v118; // rdx
  unsigned int v119; // ecx
  __int64 v120; // r9
  __int64 v121; // rax
  __int64 v122; // rax
  __m128i v123[4]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v124; // [rsp+78h] [rbp-8h]
  char v125; // [rsp+E0h] [rbp+60h]
  void (__fastcall ***v126)(void *, __int64); // [rsp+E8h] [rbp+68h] BYREF
  __int128 v127; // [rsp+F0h] [rbp+70h]
  __int128 v128; // [rsp+100h] [rbp+80h]
  __int128 v129; // [rsp+110h] [rbp+90h]
  __int128 v130; // [rsp+120h] [rbp+A0h]
  __int128 v131; // [rsp+130h] [rbp+B0h]
  __int128 v132; // [rsp+140h] [rbp+C0h]
  unsigned __int16 v133; // [rsp+150h] [rbp+D0h]
  int v134; // [rsp+152h] [rbp+D2h]
  __int16 v135; // [rsp+156h] [rbp+D6h]
  const __m128i *v136; // [rsp+158h] [rbp+D8h]
  __int128 v137; // [rsp+160h] [rbp+E0h]
  __int128 v138; // [rsp+170h] [rbp+F0h]
  __int128 v139; // [rsp+180h] [rbp+100h]
  char v140; // [rsp+190h] [rbp+110h]
  _DWORD v141[3]; // [rsp+191h] [rbp+111h]
  __int64 v142; // [rsp+1A0h] [rbp+120h]
  char v143; // [rsp+240h] [rbp+1C0h]
  int v144; // [rsp+248h] [rbp+1C8h]
  _BYTE v145[48]; // [rsp+250h] [rbp+1D0h] BYREF
  __int128 v146; // [rsp+280h] [rbp+200h]
  char v147; // [rsp+2F8h] [rbp+278h]
  const __m128i *v148; // [rsp+308h] [rbp+288h]
  __m128i v149[9]; // [rsp+310h] [rbp+290h] BYREF
  char v150; // [rsp+3A8h] [rbp+328h]
  __int64 v151; // [rsp+3B0h] [rbp+330h] BYREF
  __int128 v152; // [rsp+3C0h] [rbp+340h]
  __int128 v153; // [rsp+3D0h] [rbp+350h]
  __int128 v154; // [rsp+3E0h] [rbp+360h]
  __int128 v155; // [rsp+3F0h] [rbp+370h]
  __int128 v156; // [rsp+400h] [rbp+380h]
  __int128 v157; // [rsp+410h] [rbp+390h]
  __int128 v158; // [rsp+420h] [rbp+3A0h]
  __int128 v159; // [rsp+430h] [rbp+3B0h] BYREF
  __int128 v160; // [rsp+440h] [rbp+3C0h]
  __int128 v161; // [rsp+450h] [rbp+3D0h]
  void (__fastcall ***v162)(void *, __int64); // [rsp+4C8h] [rbp+448h]
  __m128i v163; // [rsp+4D0h] [rbp+450h] BYREF
  __int128 v164; // [rsp+4E0h] [rbp+460h]
  char v165; // [rsp+4F0h] [rbp+470h]
  __int128 v166; // [rsp+570h] [rbp+4F0h] BYREF
  __int128 v167; // [rsp+580h] [rbp+500h]
  char v168; // [rsp+590h] [rbp+510h]
  void *v169; // [rsp+5A0h] [rbp+520h] BYREF
  __int128 v170; // [rsp+5A8h] [rbp+528h] BYREF
  __int128 v171; // [rsp+5B8h] [rbp+538h]
  __int128 v172; // [rsp+5C8h] [rbp+548h]
  __int128 v173; // [rsp+5D8h] [rbp+558h]
  __int128 v174; // [rsp+5E8h] [rbp+568h]
  __int128 v175; // [rsp+5F8h] [rbp+578h]
  __int16 v176; // [rsp+608h] [rbp+588h]
  int v177; // [rsp+60Ah] [rbp+58Ah]
  __int16 v178; // [rsp+60Eh] [rbp+58Eh]
  const __m128i *v179; // [rsp+610h] [rbp+590h]
  __int128 v180; // [rsp+618h] [rbp+598h]
  __int128 v181; // [rsp+628h] [rbp+5A8h]
  __int128 v182; // [rsp+638h] [rbp+5B8h]
  char v183; // [rsp+648h] [rbp+5C8h]
  char v184[7]; // [rsp+649h] [rbp+5C9h]
  char v185; // [rsp+650h] [rbp+5D0h]
  __int128 v186; // [rsp+658h] [rbp+5D8h] BYREF
  __int128 v187; // [rsp+668h] [rbp+5E8h]
  _QWORD v188[3]; // [rsp+678h] [rbp+5F8h] BYREF
  __int128 v189; // [rsp+690h] [rbp+610h]
  unsigned __int64 v190; // [rsp+6A8h] [rbp+628h]
  const __m128i *v191; // [rsp+6B0h] [rbp+630h]
  __int128 v192; // [rsp+6B8h] [rbp+638h]
  __int128 v193; // [rsp+6C8h] [rbp+648h]
  unsigned __int64 v194; // [rsp+6D8h] [rbp+658h]
  __int128 v195; // [rsp+6E0h] [rbp+660h] BYREF
  __int128 v196; // [rsp+6F0h] [rbp+670h]
  __m128i v197; // [rsp+700h] [rbp+680h] BYREF
  unsigned __int64 v198; // [rsp+710h] [rbp+690h]
  unsigned __int64 v199; // [rsp+718h] [rbp+698h]
  __int128 v200; // [rsp+720h] [rbp+6A0h] BYREF
  __int64 v201; // [rsp+730h] [rbp+6B0h]
  unsigned __int64 v202; // [rsp+738h] [rbp+6B8h]
  char v203; // [rsp+740h] [rbp+6C0h]
  __int128 v204; // [rsp+748h] [rbp+6C8h] BYREF
  __int64 v205; // [rsp+758h] [rbp+6D8h]
  unsigned __int64 v206; // [rsp+760h] [rbp+6E0h]
  __int64 v207; // [rsp+768h] [rbp+6E8h]
  __int64 v208; // [rsp+770h] [rbp+6F0h]
  __int64 v209; // [rsp+778h] [rbp+6F8h]
  __m128i v210; // [rsp+780h] [rbp+700h] BYREF
  __int128 v211; // [rsp+790h] [rbp+710h]
  char v212; // [rsp+7A0h] [rbp+720h]
  unsigned __int64 v213; // [rsp+7B0h] [rbp+730h]
  __int64 v214; // [rsp+7B8h] [rbp+738h]
  _QWORD *v215; // [rsp+7C0h] [rbp+740h]
  const __m128i *v216; // [rsp+7C8h] [rbp+748h]
  _BYTE v217[7]; // [rsp+7D0h] [rbp+750h]
  _BYTE v218[7]; // [rsp+7D8h] [rbp+758h]
  int v219; // [rsp+7E0h] [rbp+760h]
  __int16 v220; // [rsp+7E4h] [rbp+764h]
  __m128i *v221; // [rsp+7E8h] [rbp+768h]
  __int64 v222; // [rsp+7F0h] [rbp+770h]
  int v223; // [rsp+7F8h] [rbp+778h]
  int v224; // [rsp+7FCh] [rbp+77Ch]
  __int16 v225; // [rsp+800h] [rbp+780h]
  __int16 v226; // [rsp+804h] [rbp+784h]
  char v227; // [rsp+806h] [rbp+786h]
  char v228; // [rsp+807h] [rbp+787h]
  __int64 v229; // [rsp+808h] [rbp+788h]

  v229 = -2i64;
  v2 = (_QWORD *)a2;
  v221 = a1;
  if ( qword_7FF61FA5BC48 )
  {
    v3 = a1;
    v4 = qword_7FF61FA5BC48 ^ 0x29B1FB0A6FCB7C3Bi64;
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(qword_7FF61FA5BC48 ^ 0x29B1FB0A6FCB7C3Bi64))(
           0i64,
           0i64,
           *(_QWORD *)a2,
           *(unsigned int *)(a2 + 8),
           0i64,
           0);
    goto LABEL_179;
  }
  v215 = (_QWORD *)a2;
  Ldr = (const __m128i *)NtCurrentPeb()->Ldr;
  v8 = Ldr[2].m128i_i64[0];
  v9 = (__int64)&v159;
  sub_7FF61F871010((__m128i *)&v159, (const __m128i *)(v8 - 16), 0x98ui64);
  sub_7FF61F871010(&v163, Ldr + 1, 0x98ui64);
  *(_QWORD *)&v145[8] = v8;
  sub_7FF61F871010((__m128i *)&v145[16], (const __m128i *)&v159, 0x98ui64);
  v147 = 1;
  v148 = Ldr + 2;
  sub_7FF61F871010(v149, &v163, 0x98ui64);
  v150 = 1;
  LODWORD(v151) = 0;
  sub_7FF620279FF5(0i64, &v151, 0i64);
  sub_7FF61F871010((__m128i *)&v126, (const __m128i *)v145, 0x160ui64);
  v144 = v151;
  v162 = v126;
  v208 = *((_QWORD *)&v127 + 1);
  v11 = v127;
  v214 = *((_QWORD *)&v128 + 1);
  v209 = v128;
  *(_OWORD *)v145 = v129;
  *(_OWORD *)&v145[16] = v130;
  *(_OWORD *)&v145[32] = v131;
  v146 = v132;
  v12 = v133;
  v224 = v134;
  v225 = v135;
  v216 = v136;
  v161 = v139;
  v160 = v138;
  v159 = v137;
  v13 = v140;
  *(_DWORD *)&v217[3] = *(_DWORD *)((char *)v141 + 3);
  *(_DWORD *)v217 = v141[0];
  v14 = v142;
  v15 = v143;
  v16 = dword_7FF61F98C930;
  v228 = v143;
LABEL_4:
  v227 = v15 & (v11 != v14);
  v190 = (unsigned __int16)v12;
  v213 = (unsigned __int16)v12 >> 1;
  v194 = (unsigned __int16)v12 & 0xFFFE;
  v223 = v12;
  while ( 1 )
  {
    LOBYTE(v222) = v13;
    if ( (v13 & 1) != 0 )
    {
      if ( v11 == v14 )
        goto LABEL_118;
      LOBYTE(v188[0]) = 0;
      v165 = 0;
      if ( (unsigned __int16)v12 < 2u )
      {
        v17 = 7i64;
        v18 = 0i64;
        v19 = 0i64;
        v20 = 0i64;
        goto LABEL_15;
      }
      v210 = 0i64;
      *(_QWORD *)&v211 = 0i64;
      *((_QWORD *)&v211 + 1) = 7i64;
      if ( (unsigned __int16)v12 <= 0xFu )
      {
        v82 = v14;
        v83 = v213;
        *(_QWORD *)&v211 = v213;
        v25 = &v210;
        sub_7FF61F8716B0(&v210, 0, v194);
        v210.m128i_i16[v83] = 0;
        v14 = v82;
        if ( *((_QWORD *)&v211 + 1) < 8ui64 )
          goto LABEL_14;
      }
      else
      {
        v25 = &v210;
        sub_7FF61F220190(v210.m128i_i64, v213, v10, v213, 0);
        if ( *((_QWORD *)&v211 + 1) < 8ui64 )
        {
LABEL_14:
          sub_7FF61F871010(v25, v216, v190);
          v19 = v210.m128i_i64[1];
          v20 = v210.m128i_i64[0];
          v17 = *((_QWORD *)&v211 + 1);
          v18 = v211;
LABEL_15:
          *(_QWORD *)&v204 = v20;
          *((_QWORD *)&v204 + 1) = v19;
          v205 = v18;
          v206 = v17;
          LOBYTE(v207) = 1;
          sub_7FF61F24DE70((__int64)&v163, &v204);
          if ( (_BYTE)v207 == 1 && v206 >= 8 )
          {
            v27 = v204;
            v28 = 2 * v206 + 2;
            if ( v28 >= 0x1000 )
            {
              v26 = *(_QWORD *)(v204 - 8);
              if ( (unsigned __int64)(v204 - 8 - v26) >= 0x20 )
                sub_7FF61F82D2D8();
              v28 = 2 * v206 + 41;
              v27 = *(_QWORD *)(v204 - 8);
            }
            sub_7FF61F55F4AC(v27, v28, v26);
          }
          v23 = v163.m128i_i64[1];
          v24 = v163.m128i_i64[0];
          v21 = *((_QWORD *)&v164 + 1);
          v22 = v164;
          goto LABEL_22;
        }
      }
      v25 = (__m128i *)v210.m128i_i64[0];
      goto LABEL_14;
    }
    if ( !v227 )
    {
LABEL_118:
      LOBYTE(v14) = 1;
      goto LABEL_120;
    }
    LOBYTE(v188[0]) = 0;
    v21 = 7i64;
    v22 = 0i64;
    v23 = 0i64;
    v24 = 0i64;
LABEL_22:
    *(_QWORD *)&v200 = v24;
    *((_QWORD *)&v200 + 1) = v23;
    v201 = v22;
    v202 = v21;
    v203 = 1;
    sub_7FF61F24DE70((__int64)&v186, &v200);
    if ( v203 == 1 && v202 >= 8 )
    {
      v29 = v200;
      v30 = 2 * v202 + 2;
      if ( v30 >= 0x1000 )
      {
        v10 = *(_QWORD *)(v200 - 8);
        if ( (unsigned __int64)(v200 - 8 - v10) >= 0x20 )
          sub_7FF61F82D2D8();
        v30 = 2 * v202 + 41;
        v29 = *(_QWORD *)(v200 - 8);
      }
      sub_7FF61F55F4AC(v29, v30, v10);
    }
    v31 = v14;
    v196 = v187;
    v195 = v186;
    v32 = &v195;
    if ( *((_QWORD *)&v187 + 1) >= 8ui64 )
      v32 = (__int128 *)v195;
    if ( (_QWORD)v187 )
    {
      v33 = (__int128 *)((char *)v32 + 2 * v187);
      v34 = v32;
      do
      {
        *(_WORD *)v34 = sub_7FF61F842EE4(*(unsigned __int16 *)v32);
        v32 = (__int128 *)((char *)v32 + 2);
        v34 = (__int128 *)((char *)v34 + 2);
      }
      while ( v32 != v33 );
      LOWORD(v12) = v223;
      if ( (_QWORD)v196 )
      {
        v35 = *((_QWORD *)&v196 + 1);
        v36 = &v195;
        if ( *((_QWORD *)&v196 + 1) >= 8ui64 )
          v36 = (__int128 *)v195;
        LODWORD(v10) = -1;
        v37 = 0i64;
        do
        {
          v38 = *((unsigned __int16 *)v36 + v37);
          v39 = dword_7FF61F98C930[(unsigned __int8)(v38 ^ v10)] ^ ((unsigned int)v10 >> 8) ^ 0xFEA1C0DE;
          v40 = dword_7FF61F98C930[(v38 >> 8) ^ (unsigned __int8)v39] ^ (v39 >> 8);
          v10 = v40 ^ 0xFEA1C0DE;
          ++v37;
        }
        while ( (_QWORD)v196 != v37 );
        if ( v40 == 798260397 )
        {
          v155 = v146;
          v154 = *(_OWORD *)&v145[32];
          v153 = *(_OWORD *)&v145[16];
          v152 = *(_OWORD *)v145;
          v219 = v224;
          v220 = v225;
          v156 = v159;
          v157 = v160;
          v158 = v161;
          *(_DWORD *)&v218[3] = *(_DWORD *)&v217[3];
          *(_DWORD *)v218 = *(_DWORD *)v217;
          v9 = 1i64;
          v226 = v223;
          v191 = v216;
          *(_QWORD *)&v192 = v11;
          *((_QWORD *)&v192 + 1) = v208;
          *(_QWORD *)&v193 = v209;
          *((_QWORD *)&v193 + 1) = v214;
          v14 = v31;
          v15 = v228;
          v13 = v222;
          if ( *((_QWORD *)&v196 + 1) < 8ui64 )
            goto LABEL_109;
          goto LABEL_105;
        }
      }
    }
    v212 = 0;
    LOBYTE(v188[0]) = 0;
    if ( (v222 & 1) == 0 )
    {
      v45 = 7i64;
      v46 = 0i64;
      v47 = 0i64;
      v48 = 0i64;
      v14 = v31;
      goto LABEL_56;
    }
    v165 = 0;
    if ( (unsigned __int16)v12 < 2u )
    {
      v41 = 7i64;
      v42 = 0i64;
      v43 = 0i64;
      v44 = 0i64;
      v14 = v31;
      goto LABEL_49;
    }
    v197 = 0i64;
    v198 = 0i64;
    v199 = 7i64;
    if ( (unsigned __int16)v12 <= 0xFu )
    {
      v84 = v213;
      v198 = v213;
      v49 = &v197;
      sub_7FF61F8716B0(&v197, 0, v194);
      v197.m128i_i16[v84] = 0;
      v14 = v31;
      if ( v199 < 8 )
        goto LABEL_48;
LABEL_47:
      v49 = (__m128i *)v197.m128i_i64[0];
      goto LABEL_48;
    }
    v49 = &v197;
    sub_7FF61F220190(v197.m128i_i64, v213, v10, v213, 0);
    v14 = v31;
    if ( v199 >= 8 )
      goto LABEL_47;
LABEL_48:
    sub_7FF61F871010(v49, v216, v190);
    v43 = v197.m128i_i64[1];
    v44 = v197.m128i_i64[0];
    v42 = v198;
    v41 = v199;
LABEL_49:
    *(_QWORD *)&v204 = v44;
    *((_QWORD *)&v204 + 1) = v43;
    v205 = v42;
    v206 = v41;
    LOBYTE(v207) = 1;
    sub_7FF61F24DE70((__int64)&v163, &v204);
    if ( (_BYTE)v207 == 1 && v206 >= 8 )
    {
      v51 = v204;
      v52 = 2 * v206 + 2;
      if ( v52 >= 0x1000 )
      {
        v50 = *(_QWORD *)(v204 - 8);
        if ( (unsigned __int64)(v204 - 8 - v50) >= 0x20 )
          sub_7FF61F82D2D8();
        v52 = 2 * v206 + 41;
        v51 = *(_QWORD *)(v204 - 8);
      }
      sub_7FF61F55F4AC(v51, v52, v50);
    }
    v47 = v163.m128i_i64[1];
    v48 = v163.m128i_i64[0];
    v45 = *((_QWORD *)&v164 + 1);
    v46 = v164;
LABEL_56:
    *(_QWORD *)&v200 = v48;
    *((_QWORD *)&v200 + 1) = v47;
    v201 = v46;
    v202 = v45;
    v203 = 1;
    sub_7FF61F24DE70((__int64)&v186, &v200);
    if ( v203 == 1 && v202 >= 8 )
    {
      v54 = v200;
      v55 = 2 * v202 + 2;
      if ( v55 >= 0x1000 )
      {
        v53 = *(_QWORD *)(v200 - 8);
        if ( (unsigned __int64)(v200 - 8 - v53) >= 0x20 )
          sub_7FF61F82D2D8();
        v55 = 2 * v202 + 41;
        v54 = *(_QWORD *)(v200 - 8);
      }
      sub_7FF61F55F4AC(v54, v55, v53);
    }
    v164 = v187;
    v163 = (__m128i)v186;
    if ( !(_QWORD)v187 )
      goto LABEL_66;
    v56 = &v163;
    if ( *((_QWORD *)&v164 + 1) >= 8ui64 )
      v56 = (__m128i *)v163.m128i_i64[0];
    v57 = (__int64)v56->m128i_i64 + 2 * v187;
    LOWORD(v53) = 46;
    v58 = sub_7FF61F579240((__int64)v56, v57, v53);
    v59 = v58 != v57;
    v60 = v58 - (_QWORD)v56;
    if ( v60 != -2 && v59 )
    {
      sub_7FF61F24E070((__int64)&v188[1], &v163, 0i64, v60 >> 1);
      if ( *((_QWORD *)&v164 + 1) >= 8ui64 )
      {
        v77 = v163.m128i_i64[0];
        v78 = 2i64 * *((_QWORD *)&v164 + 1) + 2;
        if ( v78 >= 0x1000 )
        {
          v76 = *(_QWORD *)(v163.m128i_i64[0] - 8);
          if ( (unsigned __int64)(v163.m128i_i64[0] - 8 - v76) >= 0x20 )
            sub_7FF61F82D2D8();
          v78 = 2i64 * *((_QWORD *)&v164 + 1) + 41;
          v77 = *(_QWORD *)(v163.m128i_i64[0] - 8);
        }
        sub_7FF61F55F4AC(v77, v78, v76);
      }
    }
    else
    {
LABEL_66:
      v189 = v164;
      *(__m128i *)&v188[1] = v163;
    }
    v166 = *(_OWORD *)&v188[1];
    v167 = v189;
    *(_QWORD *)&v189 = 0i64;
    *((_QWORD *)&v189 + 1) = 7i64;
    LOWORD(v188[1]) = 0;
    v168 = 1;
    sub_7FF61F24DE70((__int64)&v210, &v166);
    if ( v168 == 1 )
    {
      if ( *((_QWORD *)&v167 + 1) >= 8ui64 )
      {
        v61 = v166;
        v62 = 2i64 * *((_QWORD *)&v167 + 1) + 2;
        if ( v62 >= 0x1000 )
        {
          v10 = *(_QWORD *)(v166 - 8);
          if ( (unsigned __int64)(v166 - 8 - v10) >= 0x20 )
            sub_7FF61F82D2D8();
          v62 = 2i64 * *((_QWORD *)&v167 + 1) + 41;
          v61 = *(_QWORD *)(v166 - 8);
        }
        sub_7FF61F55F4AC(v61, v62, v10);
      }
      *(_QWORD *)&v167 = 0i64;
      *((_QWORD *)&v167 + 1) = 7i64;
      LOWORD(v166) = 0;
    }
    if ( *((_QWORD *)&v189 + 1) >= 8ui64 )
    {
      v63 = v188[1];
      v64 = 2i64 * *((_QWORD *)&v189 + 1) + 2;
      if ( v64 >= 0x1000 )
      {
        v10 = *(_QWORD *)(v188[1] - 8i64);
        if ( (unsigned __int64)(v188[1] - 8i64 - v10) >= 0x20 )
          sub_7FF61F82D2D8();
        v64 = 2i64 * *((_QWORD *)&v189 + 1) + 41;
        v63 = *(_QWORD *)(v188[1] - 8i64);
      }
      sub_7FF61F55F4AC(v63, v64, v10);
    }
    v164 = v211;
    v163 = v210;
    v65 = *((_QWORD *)&v211 + 1);
    v66 = v210.m128i_i64[0];
    v67 = &v163;
    if ( *((_QWORD *)&v211 + 1) >= 8ui64 )
      v67 = (__m128i *)v210.m128i_i64[0];
    if ( !(_QWORD)v211 )
    {
      v9 = 0i64;
      v75 = *((_QWORD *)&v211 + 1) <= 7ui64;
LABEL_98:
      LOWORD(v12) = v223;
      goto LABEL_99;
    }
    v68 = 2 * v211;
    v69 = 0i64;
    do
    {
      v67->m128i_i16[v69 / 2] = sub_7FF61F842EE4(v67->m128i_u16[v69 / 2]);
      v69 += 2i64;
    }
    while ( v68 != v69 );
    v66 = v163.m128i_i64[0];
    v65 = *((_QWORD *)&v164 + 1);
    if ( !(_QWORD)v164 )
    {
      v9 = 0i64;
      v75 = *((_QWORD *)&v164 + 1) <= 7ui64;
      v14 = v31;
      goto LABEL_98;
    }
    v10 = (__int64)&v163;
    if ( *((_QWORD *)&v164 + 1) >= 8ui64 )
      v10 = v163.m128i_i64[0];
    v70 = -1;
    v71 = 0i64;
    LOWORD(v12) = v223;
    do
    {
      v72 = *(unsigned __int16 *)(v10 + 2 * v71);
      v73 = dword_7FF61F98C930[(unsigned __int8)(v72 ^ v70)] ^ (v70 >> 8) ^ 0xFEA1C0DE;
      v74 = dword_7FF61F98C930[(v72 >> 8) ^ (unsigned __int8)v73] ^ (v73 >> 8);
      v70 = v74 ^ 0xFEA1C0DE;
      ++v71;
    }
    while ( (_QWORD)v164 != v71 );
    if ( v74 != 798260397 )
    {
      v9 = 0i64;
      v14 = v31;
      v15 = v228;
      v13 = v222;
      if ( *((_QWORD *)&v164 + 1) < 8ui64 )
        goto LABEL_104;
      goto LABEL_100;
    }
    v155 = v146;
    v154 = *(_OWORD *)&v145[32];
    v153 = *(_OWORD *)&v145[16];
    v152 = *(_OWORD *)v145;
    v219 = v224;
    v220 = v225;
    v156 = v159;
    v157 = v160;
    v158 = v161;
    v10 = *(unsigned int *)&v217[3];
    *(_DWORD *)&v218[3] = *(_DWORD *)&v217[3];
    *(_DWORD *)v218 = *(_DWORD *)v217;
    v9 = 1i64;
    *((_QWORD *)&v193 + 1) = v214;
    *(_QWORD *)&v193 = v209;
    *((_QWORD *)&v192 + 1) = v208;
    *(_QWORD *)&v192 = v11;
    v191 = v216;
    v226 = v223;
    v75 = *((_QWORD *)&v164 + 1) <= 7ui64;
    v14 = v31;
LABEL_99:
    v15 = v228;
    v13 = v222;
    if ( v75 )
      goto LABEL_104;
LABEL_100:
    v79 = 2 * v65 + 2;
    if ( v79 >= 0x1000 )
    {
      v10 = *(_QWORD *)(v66 - 8);
      if ( (unsigned __int64)(v66 - 8 - v10) >= 0x20 )
        sub_7FF61F82D2D8();
      v79 = 2 * v65 + 41;
      v66 = *(_QWORD *)(v66 - 8);
    }
    sub_7FF61F55F4AC(v66, v79, v10);
LABEL_104:
    v35 = *((_QWORD *)&v196 + 1);
    if ( *((_QWORD *)&v196 + 1) < 8ui64 )
      goto LABEL_109;
LABEL_105:
    v80 = v195;
    v81 = 2 * v35 + 2;
    if ( v81 >= 0x1000 )
    {
      v10 = *(_QWORD *)(v195 - 8);
      if ( (unsigned __int64)(v195 - 8 - v10) >= 0x20 )
        sub_7FF61F82D2D8();
      v81 = 2 * v35 + 41;
      v80 = *(_QWORD *)(v195 - 8);
    }
    sub_7FF61F55F4AC(v80, v81, v10);
LABEL_109:
    if ( (_DWORD)v9 )
      break;
    if ( (v13 & 1) != 0 )
    {
      v11 = v214;
      v208 = *(_QWORD *)(v214 - 16);
      v209 = *(_QWORD *)(v214 - 8);
      v85 = *(_QWORD *)v214;
      v146 = *(_OWORD *)(v214 + 56);
      *(_OWORD *)&v145[32] = *(_OWORD *)(v214 + 40);
      *(_OWORD *)&v145[16] = *(_OWORD *)(v214 + 24);
      *(_OWORD *)v145 = *(_OWORD *)(v214 + 8);
      v12 = *(unsigned __int16 *)(v214 + 72);
      v225 = *(_WORD *)(v214 + 78);
      v224 = *(_DWORD *)(v214 + 74);
      v216 = *(const __m128i **)(v214 + 80);
      v160 = *(_OWORD *)(v214 + 104);
      v161 = *(_OWORD *)(v214 + 120);
      v159 = *(_OWORD *)(v214 + 88);
      v214 = v85;
      goto LABEL_4;
    }
  }
  v14 = 0i64;
LABEL_120:
  if ( v144 )
    ((void (__fastcall *)(_QWORD))loc_7FF62025597F)(0i64);
  if ( !(_BYTE)v14 )
  {
    v185 = 1;
    v169 = v162;
    v170 = v192;
    v171 = v193;
    v172 = v152;
    v173 = v153;
    v174 = v154;
    v175 = v155;
    v176 = v226;
    v177 = v219;
    v178 = v220;
    v179 = v191;
    v180 = v156;
    v181 = v157;
    v182 = v158;
    v183 = v13;
    *(_DWORD *)v184 = *(_DWORD *)v218;
    *(_DWORD *)&v184[3] = *(_DWORD *)&v218[3];
    sub_7FF61F871010(v123, (const __m128i *)&v169, 0xB0ui64);
    if ( v125 == 1
      && (v9 = v124) != 0
      && *(_WORD *)v124 == 23117
      && (v92 = *(int *)(v124 + 60), *(_DWORD *)(v124 + v92) == 17744)
      && ((v93 = v124 + v92, v94 = *(unsigned __int16 *)(v93 + 24), v94 == 267) || v94 == 523) )
    {
      v95 = 16 * (unsigned int)((unsigned __int16)v94 != 267);
      v96 = *(unsigned int *)(v95 + v93 + 120);
      if ( *(_DWORD *)(v95 + v93 + 120) )
      {
        v97 = *(unsigned int *)(v124 + v96 + 24);
        if ( *(_DWORD *)(v124 + v96 + 24) )
        {
          v222 = v95 + v93 + 120;
          v98 = v124 + *(unsigned int *)(v124 + v96 + 32);
          v99 = 0i64;
          while ( 1 )
          {
            v14 = *(unsigned int *)(v98 + 4 * v99);
            if ( *(_DWORD *)(v98 + 4 * v99) )
            {
              v14 += v9;
              v116 = sub_7FF61F871C40(v14);
              if ( v116 )
              {
                v117 = -1;
                if ( v116 != 1 )
                {
                  v118 = v116 & 0xFFFFFFFFFFFFFFFEui64;
                  do
                  {
                    v119 = dword_7FF61F98C930[*(unsigned __int8 *)v14 ^ (unsigned __int8)v117] ^ (v117 >> 8) ^ 0xFEA1C0DE;
                    v120 = *(unsigned __int8 *)(v14 + 1) ^ (unsigned int)(unsigned __int8)v119;
                    v91 = dword_7FF61F98C930[v120] ^ (v119 >> 8);
                    v117 = dword_7FF61F98C930[v120] ^ (v119 >> 8) ^ 0xFEA1C0DE;
                    v14 += 2i64;
                    v118 -= 2i64;
                  }
                  while ( v118 );
                }
                if ( (v116 & 1) != 0 )
                  v91 = dword_7FF61F98C930[*(unsigned __int8 *)v14 ^ (unsigned __int8)v117] ^ (v117 >> 8);
                if ( (_DWORD)v91 == 1940857112 )
                  break;
              }
            }
            if ( ++v99 == v97 )
              goto LABEL_197;
          }
          if ( (unsigned int)v97 <= (unsigned int)v99 )
            goto LABEL_201;
          v122 = *(unsigned int *)(v9
                                 + *(unsigned int *)(v9 + v96 + 28)
                                 + 4i64
                                 * *(unsigned __int16 *)(v9 + *(unsigned int *)(v9 + v96 + 36) + 2i64
                                                                                               * (unsigned int)v99));
          if ( (unsigned int)v122 >= (unsigned int)v96 )
          {
            if ( (unsigned int)v122 < (int)v96 + *(_DWORD *)(v222 + 4) )
            {
              v169 = (void *)v9;
              *(_QWORD *)&v170 = v222;
              BYTE8(v170) = 0;
              HIDWORD(v170) = v99;
              sub_7FF61F2B5610(v123, &v126, &v169);
              goto LABEL_139;
            }
          }
          else if ( !(_DWORD)v122 )
          {
LABEL_201:
            v9 = 0i64;
LABEL_205:
            v126 = (void (__fastcall ***)(void *, __int64))v9;
            LOBYTE(v129) = 1;
            goto LABEL_139;
          }
          v9 += v122;
          goto LABEL_205;
        }
      }
LABEL_197:
      v121 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v121 + 8) = 32;
      *(_DWORD *)(v121 + 16) = 1780122670;
      *(_WORD *)(v121 + 20) = 66;
      *(_QWORD *)v121 = &unk_7FF61F98AEE0;
      BYTE8(v159) = 32;
      *(_QWORD *)&v159 = &unk_7FF61F98AEF0;
      LOBYTE(v160) = 0;
      *((_QWORD *)&v160 + 1) = v121;
      sub_7FF61F24DD60((__int64)&v169, (__int64)&v159);
    }
    else
    {
      v100 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v100 + 8) = 1;
      *(_DWORD *)(v100 + 16) = 1780122670;
      *(_WORD *)(v100 + 20) = 49;
      *(_QWORD *)v100 = &unk_7FF61F98AA70;
      BYTE8(v159) = 32;
      *(_QWORD *)&v159 = &unk_7FF61F98AEF0;
      LOBYTE(v160) = 1;
      *((_QWORD *)&v160 + 1) = v100;
      sub_7FF61F24DD60((__int64)&v169, (__int64)&v159);
    }
    v101 = v170;
    v102 = v171;
    v171 = 0i64;
    v170 = 0i64;
    v127 = v101;
    v128 = v102;
    v126 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v129) = 0;
    v169 = &unk_7FF61F98AA68;
    *(_QWORD *)&v159 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v160 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v160 + 1))(*((_QWORD *)&v160 + 1), 1i64);
LABEL_139:
    v103 = v129;
    v145[40] = v129;
    if ( (_BYTE)v129 )
    {
      v4 = (__int64)v126;
      if ( (v129 & 1) != 0 )
        goto LABEL_163;
    }
    else
    {
      v104 = (__int64 *)v128;
      v105 = (__int64 *)*((_QWORD *)&v127 + 1);
      *(_OWORD *)&v145[8] = v127;
      *(_OWORD *)&v145[24] = v128;
      v4 = (__int64)&unk_7FF61F98AF00;
      *(_QWORD *)v145 = &unk_7FF61F98AF00;
      v106 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v106 + 8) = 1;
      *(_DWORD *)(v106 + 16) = 1273154644;
      *(_WORD *)(v106 + 20) = 22;
      *(_QWORD *)v106 = &unk_7FF61F98AA70;
      v126 = (void (__fastcall ***)(void *, __int64))v106;
      if ( v105 == v104 )
      {
        sub_7FF61F225570((unsigned __int64 *)&v145[8], (unsigned __int64)v105, (unsigned __int64)&v126);
      }
      else
      {
        v126 = 0i64;
        *v105 = v106;
        *(_QWORD *)&v145[16] += 8i64;
      }
      if ( v126 )
        (**v126)(v126, 1i64);
      v14 = *(_QWORD *)&v145[24];
      v9 = *(_QWORD *)&v145[8];
      v16 = *(_QWORD **)&v145[16];
      memset(&v145[8], 0, 32);
      if ( (v145[40] & 1) != 0 )
      {
LABEL_163:
        if ( !v103 )
          goto LABEL_166;
        v3 = v221;
        v2 = v215;
        if ( v4 )
          qword_7FF61FA5BC48 = v4 ^ 0x29B1FB0A6FCB7C3Bi64;
LABEL_178:
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v4)(
               0i64,
               0i64,
               *v2,
               *((unsigned int *)v2 + 2),
               0i64,
               0);
        goto LABEL_179;
      }
    }
    *(_QWORD *)v145 = &unk_7FF61F98AA68;
    v107 = *(_QWORD **)&v145[8];
    if ( *(_QWORD *)&v145[8] )
    {
      v108 = *(_QWORD **)&v145[16];
      if ( *(_QWORD *)&v145[8] != *(_QWORD *)&v145[16] )
      {
        do
        {
          if ( *v107 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v107)(*v107, 1i64);
          ++v107;
        }
        while ( v107 != v108 );
        v107 = *(_QWORD **)&v145[8];
      }
      v109 = *(_QWORD *)&v145[24] - (_QWORD)v107;
      if ( *(_QWORD *)&v145[24] - (_QWORD)v107 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v107 - *(v107 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8();
        v109 += 39i64;
        v107 = (_QWORD *)*(v107 - 1);
      }
      sub_7FF61F55F4AC((__int64)v107, v109, v91);
    }
    goto LABEL_163;
  }
  v86 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v86 + 8) = 32;
  *(_DWORD *)(v86 + 16) = 1780122670;
  *(_WORD *)(v86 + 20) = 280;
  *(_QWORD *)v86 = &unk_7FF61F98AEE0;
  LOBYTE(v127) = 32;
  v126 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
  BYTE8(v127) = 0;
  *(_QWORD *)&v128 = v86;
  sub_7FF61F24DD60((__int64)v145, (__int64)&v126);
  v87 = *(_OWORD *)&v145[24];
  v88 = *(_QWORD *)&v145[8];
  v89 = *(__int64 **)&v145[16];
  memset(&v145[8], 0, 32);
  *(_QWORD *)v145 = &unk_7FF61F98AA68;
  v126 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
  if ( (_QWORD)v128 )
    (**(void (__fastcall ***)(_QWORD, __int64))v128)(v128, 1i64);
  v185 = 0;
  *(_QWORD *)&v170 = v88;
  *((_QWORD *)&v170 + 1) = v89;
  v171 = v87;
  v169 = &unk_7FF61F98AF00;
  v90 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v90 + 8) = 1;
  *(_DWORD *)(v90 + 16) = 1273154644;
  *(_WORD *)(v90 + 20) = 21;
  *(_QWORD *)v90 = &unk_7FF61F98AA70;
  *(_QWORD *)v145 = v90;
  if ( v89 == (__int64 *)v87 )
  {
    sub_7FF61F225570((unsigned __int64 *)&v170, (unsigned __int64)v89, (unsigned __int64)v145);
  }
  else
  {
    *(_QWORD *)v145 = 0i64;
    *v89 = v90;
    *((_QWORD *)&v170 + 1) += 8i64;
  }
  if ( *(_QWORD *)v145 )
    (***(void (__fastcall ****)(_QWORD, __int64))v145)(*(_QWORD *)v145, 1i64);
  v14 = v171;
  v16 = (_QWORD *)*((_QWORD *)&v170 + 1);
  v9 = v170;
LABEL_166:
  if ( v9 )
  {
    if ( (_QWORD *)v9 != v16 )
    {
      v110 = (_QWORD *)v9;
      do
      {
        if ( *v110 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v110)(*v110, 1i64);
        ++v110;
      }
      while ( v110 != v16 );
    }
    v111 = v14 - v9;
    if ( v111 < 0x1000 )
    {
      v3 = v221;
      v2 = v215;
    }
    else
    {
      v3 = v221;
      v2 = v215;
      if ( (unsigned __int64)(v9 - 8 - *(_QWORD *)(v9 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v111 += 39i64;
      v9 = *(_QWORD *)(v9 - 8);
    }
    sub_7FF61F55F4AC(v9, v111, v91);
    v4 = 0i64;
    goto LABEL_178;
  }
  v4 = 0i64;
  v3 = v221;
  v2 = v215;
  v5 = MEMORY[0](0i64, 0i64, *v2, *((unsigned int *)v2 + 2), 0i64, 0);
LABEL_179:
  v112 = v5;
  *v3 = 0i64;
  v3[1].m128i_i64[0] = 0i64;
  v3[1].m128i_i64[1] = 7i64;
  v113 = v5;
  if ( v5 )
  {
    if ( (unsigned int)v5 > 7 )
    {
      sub_7FF61F220190(v3->m128i_i64, v5, v6, v5, 0);
      goto LABEL_185;
    }
    v3[1].m128i_i64[0] = v5;
    sub_7FF61F8716B0(v3, 0, 2i64 * v5);
  }
  else
  {
    v3[1].m128i_i64[0] = 0i64;
  }
  v3->m128i_i16[v113] = 0;
LABEL_185:
  v114 = (__int64 *)v221;
  if ( v221[1].m128i_i64[1] >= 8ui64 )
    v114 = (__int64 *)v221->m128i_i64[0];
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64 *, signed int))v4)(
    0i64,
    0i64,
    *v2,
    *((unsigned int *)v2 + 2),
    v114,
    v112);
  return v221;
}
