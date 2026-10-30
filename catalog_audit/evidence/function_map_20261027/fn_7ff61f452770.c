// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtQueryInformationFile_0(__int64 a1, __int64 a2)
{
  char v3; // si
  unsigned int v4; // edi
  int v5; // r15d
  unsigned int v6; // ebx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // r9d
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  unsigned int v12; // r9d
  int v13; // eax
  unsigned int v14; // r15d
  unsigned int v15; // edi
  __int64 v16; // rsi
  int v17; // esi
  _DWORD *v18; // rax
  int v19; // esi
  __int64 v20; // rdx
  unsigned int v21; // r8d
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // r9
  int v27; // ebx
  _DWORD *v28; // rax
  __int64 v29; // rdx
  unsigned int v30; // ebx
  unsigned int v31; // ecx
  __int64 v32; // r9
  __int64 v33; // rax
  unsigned __int64 UInt32; // rcx
  __int64 v35; // r14
  __int64 v36; // r15
  int v37; // eax
  unsigned int *v38; // rbx
  unsigned __int64 v39; // r12
  __int64 (__fastcall **v40)(unsigned __int64, void **, _BYTE *, __int64, __int64); // rax
  __int64 v41; // rsi
  unsigned __int64 v42; // rcx
  unsigned int v43; // r12d
  int v44; // edi
  __int64 v45; // rcx
  __int64 result; // rax
  __int128 v47; // xmm0
  __int64 v48; // rax
  __int128 v49; // xmm1
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v52; // rbx
  __int128 *v53; // r8
  __int64 v54; // rsi
  unsigned __int8 *v55; // rdi
  char v56; // r15
  __int64 v57; // r14
  _QWORD *v58; // r12
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // r8
  unsigned __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r12
  __int128 *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int128 *v71; // r14
  __int128 *v72; // r12
  __int128 *v73; // rbx
  __int64 v74; // rax
  __int128 *v75; // rdx
  __int64 v76; // r9
  unsigned int v77; // r10d
  unsigned int v78; // r8d
  int v79; // r10d
  __int128 *v80; // rbx
  unsigned __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // r8
  unsigned __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int128 *v92; // rbx
  char *v93; // r12
  __int64 v94; // rax
  bool v95; // cl
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int128 *v101; // r12
  __int64 v102; // rbx
  __int64 v103; // r14
  unsigned int v104; // r9d
  __int64 v105; // r10
  unsigned int v106; // r11d
  unsigned int v107; // r9d
  int v108; // r11d
  __int64 v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // r14
  __int64 v112; // rax
  char v113; // si
  __int64 v114; // rax
  __int128 v115; // kr90_16
  __int64 v116; // r14
  __int64 *v117; // rdi
  __int64 v118; // rax
  __int64 v119; // rsi
  __int64 v120; // rax
  __int64 v121; // rax
  int v122; // ecx
  __int64 v123; // rcx
  __int64 v124; // r14
  __int64 v125; // r15
  __int64 v126; // rax
  __int128 v127; // xmm0
  __int128 v128; // xmm1
  char v129; // r15
  __int64 *v130; // rbx
  __int64 *v131; // rdi
  __int64 v132; // rax
  _QWORD *v133; // r14
  _QWORD *v134; // r13
  _QWORD *v135; // rsi
  __int64 v136; // rax
  int v137; // r8d
  unsigned int v138; // ecx
  unsigned __int64 v139; // rdx
  unsigned int v140; // ecx
  __int64 v141; // rax
  __int64 v142; // rax
  void (__fastcall ***v143)(void *, __int64); // rsi
  __int64 *v144; // [rsp+30h] [rbp-60h]
  __int64 v145[8]; // [rsp+38h] [rbp-58h] BYREF
  __int64 v146; // [rsp+78h] [rbp-18h]
  char v147; // [rsp+E0h] [rbp+50h]
  void (__fastcall ***v148)(void *, __int64); // [rsp+E8h] [rbp+58h] BYREF
  __int128 v149; // [rsp+F0h] [rbp+60h] BYREF
  __int128 v150; // [rsp+100h] [rbp+70h]
  __int128 v151; // [rsp+110h] [rbp+80h]
  __int128 v152; // [rsp+120h] [rbp+90h]
  __int128 v153; // [rsp+130h] [rbp+A0h]
  __int128 v154; // [rsp+140h] [rbp+B0h]
  unsigned __int16 v155; // [rsp+150h] [rbp+C0h]
  int v156; // [rsp+152h] [rbp+C2h]
  __int16 v157; // [rsp+156h] [rbp+C6h]
  __int64 v158; // [rsp+158h] [rbp+C8h]
  __int128 v159; // [rsp+160h] [rbp+D0h]
  __int128 v160; // [rsp+170h] [rbp+E0h]
  __int128 v161; // [rsp+180h] [rbp+F0h]
  char v162; // [rsp+190h] [rbp+100h]
  int v163[3]; // [rsp+191h] [rbp+101h]
  __int64 v164; // [rsp+1A0h] [rbp+110h]
  unsigned __int8 v165; // [rsp+240h] [rbp+1B0h]
  unsigned int v166; // [rsp+248h] [rbp+1B8h]
  __int128 v167; // [rsp+250h] [rbp+1C0h]
  __int128 v168; // [rsp+260h] [rbp+1D0h]
  __int128 v169; // [rsp+270h] [rbp+1E0h]
  __int128 v170; // [rsp+280h] [rbp+1F0h]
  __int128 v171; // [rsp+290h] [rbp+200h]
  __int128 v172; // [rsp+2A0h] [rbp+210h]
  __int128 v173; // [rsp+2B0h] [rbp+220h]
  __int128 v174; // [rsp+2C0h] [rbp+230h] BYREF
  __int128 v175; // [rsp+2D0h] [rbp+240h]
  __int128 v176; // [rsp+2E0h] [rbp+250h]
  _BYTE v177[48]; // [rsp+360h] [rbp+2D0h] BYREF
  __int128 v178; // [rsp+390h] [rbp+300h]
  char v179; // [rsp+408h] [rbp+378h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+418h] [rbp+388h]
  char v181[160]; // [rsp+420h] [rbp+390h] BYREF
  unsigned int v182; // [rsp+4C0h] [rbp+430h] BYREF
  void (__fastcall ***v183)(void *, __int64); // [rsp+4C8h] [rbp+438h]
  __int128 v184; // [rsp+4D0h] [rbp+440h] BYREF
  __int128 v185; // [rsp+4E0h] [rbp+450h]
  char v186; // [rsp+4F0h] [rbp+460h]
  __int128 v187; // [rsp+570h] [rbp+4E0h] BYREF
  __int128 v188; // [rsp+580h] [rbp+4F0h]
  char v189; // [rsp+590h] [rbp+500h]
  __int128 v190; // [rsp+5A0h] [rbp+510h] BYREF
  __int128 v191; // [rsp+5B0h] [rbp+520h]
  char v192; // [rsp+5C0h] [rbp+530h]
  void *v193; // [rsp+5C8h] [rbp+538h] BYREF
  __int128 v194; // [rsp+5D0h] [rbp+540h] BYREF
  __int128 v195; // [rsp+5E0h] [rbp+550h]
  __int128 v196; // [rsp+5F0h] [rbp+560h]
  __int128 v197; // [rsp+600h] [rbp+570h]
  __int128 v198; // [rsp+610h] [rbp+580h]
  __int128 v199; // [rsp+620h] [rbp+590h]
  __int16 v200; // [rsp+630h] [rbp+5A0h]
  int v201; // [rsp+632h] [rbp+5A2h]
  __int16 v202; // [rsp+636h] [rbp+5A6h]
  __int64 v203; // [rsp+638h] [rbp+5A8h]
  __int128 v204; // [rsp+640h] [rbp+5B0h]
  __int128 v205; // [rsp+650h] [rbp+5C0h]
  __int128 v206; // [rsp+660h] [rbp+5D0h]
  char v207; // [rsp+670h] [rbp+5E0h]
  char v208[7]; // [rsp+671h] [rbp+5E1h]
  char v209; // [rsp+678h] [rbp+5E8h]
  __int128 v210; // [rsp+680h] [rbp+5F0h] BYREF
  __int128 v211; // [rsp+690h] [rbp+600h]
  __int64 v212; // [rsp+6A0h] [rbp+610h]
  __int64 v213; // [rsp+6A8h] [rbp+618h]
  __int64 v214; // [rsp+6B0h] [rbp+620h]
  __int128 v215; // [rsp+6B8h] [rbp+628h]
  __int128 v216; // [rsp+6C8h] [rbp+638h]
  __int64 v217; // [rsp+6D8h] [rbp+648h]
  __int128 v218; // [rsp+6E0h] [rbp+650h] BYREF
  __int64 v219; // [rsp+6F0h] [rbp+660h]
  unsigned __int64 v220; // [rsp+6F8h] [rbp+668h]
  __int128 v221; // [rsp+700h] [rbp+670h] BYREF
  __int128 v222; // [rsp+710h] [rbp+680h]
  __int64 v223; // [rsp+720h] [rbp+690h] BYREF
  __int64 v224; // [rsp+728h] [rbp+698h]
  __int64 v225; // [rsp+730h] [rbp+6A0h]
  unsigned __int64 v226; // [rsp+738h] [rbp+6A8h]
  char v227; // [rsp+740h] [rbp+6B0h]
  __int64 v228; // [rsp+748h] [rbp+6B8h] BYREF
  __int64 v229; // [rsp+750h] [rbp+6C0h]
  __int64 v230; // [rsp+758h] [rbp+6C8h]
  unsigned __int64 v231; // [rsp+760h] [rbp+6D0h]
  char v232; // [rsp+768h] [rbp+6D8h]
  __int64 v233; // [rsp+770h] [rbp+6E0h]
  __int64 v234; // [rsp+778h] [rbp+6E8h]
  __int128 v235; // [rsp+780h] [rbp+6F0h] BYREF
  __int128 v236; // [rsp+790h] [rbp+700h]
  char v237; // [rsp+7A0h] [rbp+710h]
  __int64 v238; // [rsp+7A8h] [rbp+718h]
  __int64 v239; // [rsp+7B0h] [rbp+720h]
  __int64 v240; // [rsp+7B8h] [rbp+728h]
  _BYTE v241[7]; // [rsp+7C0h] [rbp+730h]
  _BYTE v242[7]; // [rsp+7C8h] [rbp+738h]
  int v243; // [rsp+7D0h] [rbp+740h]
  __int16 v244; // [rsp+7D4h] [rbp+744h]
  __int64 v245; // [rsp+7D8h] [rbp+748h]
  __int64 v246; // [rsp+7E0h] [rbp+750h]
  int v247; // [rsp+7ECh] [rbp+75Ch]
  __int16 v248; // [rsp+7F0h] [rbp+760h]
  __int16 v249; // [rsp+7F4h] [rbp+764h]
  char v250; // [rsp+7F6h] [rbp+766h]
  unsigned __int8 v251; // [rsp+7F7h] [rbp+767h]
  __int64 v252; // [rsp+7F8h] [rbp+768h]

  v252 = -2i64;
  v212 = a2;
  v3 = BYTE4(g_SSN_NtQueryInformationFile);
  if ( BYTE4(g_SSN_NtQueryInformationFile) == 1 )
  {
    v4 = g_SSN_NtQueryInformationFile;
    v5 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v177) + 1760341729;
    v6 = 2009079689 * *(_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v177) - v5;
    v7 = v6 % 0xA - 7;
    if ( v6 % 0xA < 7 )
      v7 = v6 % 0xA + 3;
    v8 = v6 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
               + v7
               + 101))(
                v4,
                v6,
                &v148);
    v9 = (v5 ^ 0x432A10F7u) % 0xA - 7;
    if ( (v5 ^ 0x432A10F7u) % 0xA < 7 )
      v9 = (v5 ^ 0x432A10F7u) % 0xA + 3;
    v10 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v9 + 101))(
            v8,
            v5 ^ 0x432A10F7u,
            v177)
        - (v5 ^ 0x432A10F7);
    v11 = v5 + 507317979 * *(_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v177);
    v12 = v11 % 0xA + 3;
    if ( v11 % 0xA >= 7 )
      v12 = v11 % 0xA - 7;
    v13 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v12 + 101))(v10, v11, v177);
    v14 = v5 ^ 0xDAB3EDE1;
    v15 = (v11 ^ v13) - v14;
    if ( (v11 ^ v13) == v14 )
      goto LABEL_9;
LABEL_12:
    if ( !v3 )
    {
      v17 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v177);
      v18 = (_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v177);
      v19 = v17 + 1760341729;
      v20 = (unsigned int)(v19 + 507317979 * *v18);
      v21 = (v19 + 507317979 * *v18) % 0xAu;
      v22 = v21 + 102;
      if ( v21 == 9 )
        v22 = 101i64;
      v23 = qword_7FF61FA4C638[v22]((unsigned int)v20 ^ (v15 + (v19 ^ 0xDAB3EDE1)), v20, v177);
      v24 = v19 ^ 0x432A10F7u;
      v25 = v24 + v23;
      v26 = (unsigned int)v24 % 0xA + 102;
      if ( (unsigned int)v24 % 0xA == 9 )
        v26 = 101i64;
      v27 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v26](
              v25,
              v24,
              &v148);
      v28 = (_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v177);
      v29 = (unsigned int)(2009079689 * *v28 - v19);
      v30 = v29 ^ v27;
      v31 = (2009079689 * *v28 - v19) % 0xAu;
      v32 = 101i64;
      if ( v31 != 9 )
        v32 = v31 + 102;
      g_SSN_NtQueryInformationFile = (unsigned int)qword_7FF61FA4C638[v32](v30, v29, v177) | 0x100000000i64;
    }
    v16 = 0i64;
    goto LABEL_21;
  }
  v15 = Exens_ResolveSSNByHash_Thunk(793603210, -12467840);
  if ( v15 )
    goto LABEL_12;
LABEL_9:
  if ( qword_7FF61FA5C7B0 )
  {
    v16 = qword_7FF61FA5C7B0 ^ 0x57B13D1AE8C91977i64;
    v15 = 0;
    goto LABEL_21;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  v52 = (__int64)&v174;
  sub_7FF61F871010(&v174, &Flink[-1], 152i64);
  sub_7FF61F871010(&v184, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v177[8] = Flink;
  sub_7FF61F871010(&v177[16], &v174, 152i64);
  v179 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v181, &v184, 152i64);
  v181[152] = 1;
  v182 = 0;
  ((void (__fastcall *)(_QWORD, unsigned int *, _QWORD))loc_7FF6202FB3D4)(0i64, &v182, 0i64);
  v245 = a1;
  sub_7FF61F871010(&v148, v177, 352i64);
  v166 = v182;
  v183 = v148;
  v233 = *((_QWORD *)&v149 + 1);
  v54 = v149;
  v239 = *((_QWORD *)&v150 + 1);
  v234 = v150;
  *(_OWORD *)v177 = v151;
  *(_OWORD *)&v177[16] = v152;
  *(_OWORD *)&v177[32] = v153;
  v178 = v154;
  v55 = (unsigned __int8 *)v155;
  v247 = v156;
  v248 = v157;
  v240 = v158;
  v176 = v161;
  v175 = v160;
  v174 = v159;
  v56 = v162;
  *(_DWORD *)&v241[3] = *(int *)((char *)v163 + 3);
  *(_DWORD *)v241 = v163[0];
  v57 = v164;
  v58 = (_QWORD *)v165;
  v251 = v165;
  v246 = v164;
LABEL_49:
  v250 = (unsigned __int8)v58 & (v54 != v57);
  v213 = (unsigned __int16)v55;
  v238 = (unsigned __int16)v55 >> 1;
  v217 = (unsigned __int16)v55 & 0xFFFE;
  while ( 1 )
  {
    if ( (v56 & 1) != 0 )
    {
      if ( v54 == v57 )
        goto LABEL_163;
      v192 = 0;
      v186 = 0;
      if ( (unsigned __int16)v55 >= 2u )
      {
        v235 = 0i64;
        *(_QWORD *)&v236 = 0i64;
        *((_QWORD *)&v236 + 1) = 7i64;
        if ( (unsigned __int16)v55 <= 0xFu )
        {
          v67 = v238;
          *(_QWORD *)&v236 = v238;
          sub_7FF61F8716B0(&v235, 0i64);
          *((_WORD *)&v235 + v67) = 0;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v235, v238, (_DWORD)v53, v238, 0);
        }
        v68 = &v235;
        if ( *((_QWORD *)&v236 + 1) >= 8ui64 )
          v68 = (__int128 *)v235;
        sub_7FF61F871010(v68, v240, v213);
        v61 = *((_QWORD *)&v235 + 1);
        v62 = v235;
        v59 = *((_QWORD *)&v236 + 1);
        v60 = v236;
      }
      else
      {
        v59 = 7i64;
        v60 = 0i64;
        v61 = 0i64;
        v62 = 0i64;
      }
      v228 = v62;
      v229 = v61;
      v230 = v60;
      v231 = v59;
      v232 = 1;
      sub_7FF61F24DE70(&v184, &v228);
      if ( v232 == 1 && v231 >= 8 )
      {
        v69 = v228;
        if ( 2 * v231 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v228 - 8 - *(_QWORD *)(v228 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v69 = *(_QWORD *)(v228 - 8);
        }
        sub_7FF61F55F4AC(v69);
      }
      v65 = *((_QWORD *)&v184 + 1);
      v66 = v184;
      v63 = *((_QWORD *)&v185 + 1);
      v64 = v185;
    }
    else
    {
      if ( !v250 )
      {
LABEL_163:
        v113 = 1;
        goto LABEL_165;
      }
      v192 = 0;
      v63 = 7i64;
      v64 = 0i64;
      v65 = 0i64;
      v66 = 0i64;
    }
    v223 = v66;
    v224 = v65;
    v225 = v64;
    v226 = v63;
    v227 = 1;
    sub_7FF61F24DE70(&v190, &v223);
    if ( v227 == 1 && v226 >= 8 )
    {
      v70 = v223;
      if ( 2 * v226 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v70 = *(_QWORD *)(v223 - 8);
      }
      sub_7FF61F55F4AC(v70);
    }
    v222 = v191;
    v221 = v190;
    v71 = &v221;
    if ( *((_QWORD *)&v191 + 1) >= 8ui64 )
      v71 = (__int128 *)v221;
    if ( (_QWORD)v191 )
    {
      v72 = (__int128 *)((char *)v71 + 2 * v191);
      v73 = v71;
      do
      {
        *(_WORD *)v73 = sub_7FF61F842EE4(*(unsigned __int16 *)v71);
        v71 = (__int128 *)((char *)v71 + 2);
        v73 = (__int128 *)((char *)v73 + 2);
      }
      while ( v71 != v72 );
      v58 = (_QWORD *)v251;
      if ( (_QWORD)v222 )
      {
        v74 = *((_QWORD *)&v222 + 1);
        v75 = &v221;
        if ( *((_QWORD *)&v222 + 1) >= 8ui64 )
          v75 = (__int128 *)v221;
        LODWORD(v53) = -1;
        v76 = 0i64;
        do
        {
          v77 = *((unsigned __int16 *)v75 + v76);
          v78 = dword_7FF61F99490C[(unsigned __int8)(v77 ^ (unsigned __int8)v53)] ^ ((unsigned int)v53 >> 8) ^ 0xFEA1C0DE;
          v79 = dword_7FF61F99490C[(v77 >> 8) ^ (unsigned __int8)v78] ^ (v78 >> 8);
          LODWORD(v53) = v79 ^ 0xFEA1C0DE;
          ++v76;
        }
        while ( (_QWORD)v222 != v76 );
        if ( v79 == 656884054 )
        {
          v170 = v178;
          v169 = *(_OWORD *)&v177[32];
          v168 = *(_OWORD *)&v177[16];
          v167 = *(_OWORD *)v177;
          v243 = v247;
          v244 = v248;
          v171 = v174;
          v172 = v175;
          v173 = v176;
          *(_DWORD *)&v242[3] = *(_DWORD *)&v241[3];
          *(_DWORD *)v242 = *(_DWORD *)v241;
          v52 = 1i64;
          *(_QWORD *)&v215 = v54;
          *((_QWORD *)&v215 + 1) = v233;
          *(_QWORD *)&v216 = v234;
          *((_QWORD *)&v216 + 1) = v239;
          v249 = (__int16)v55;
          v214 = v240;
          v57 = v246;
          if ( *((_QWORD *)&v222 + 1) < 8ui64 )
            goto LABEL_158;
          goto LABEL_154;
        }
      }
    }
    v237 = 0;
    v192 = 0;
    if ( (v56 & 1) == 0 )
    {
      v85 = 7i64;
      v86 = 0i64;
      v87 = 0i64;
      v88 = 0i64;
      v57 = v246;
      goto LABEL_103;
    }
    v186 = 0;
    v80 = &v218;
    if ( (unsigned __int16)v55 < 2u )
    {
      v81 = 7i64;
      v82 = 0i64;
      v83 = 0i64;
      v84 = 0i64;
      v57 = v246;
      goto LABEL_96;
    }
    v218 = 0i64;
    v219 = 0i64;
    v220 = 7i64;
    if ( (unsigned __int16)v55 <= 0xFu )
    {
      v111 = v238;
      v219 = v238;
      sub_7FF61F8716B0(&v218, 0i64);
      *((_WORD *)&v218 + v111) = 0;
      v57 = v246;
      if ( v220 < 8 )
        goto LABEL_95;
LABEL_94:
      v80 = (__int128 *)v218;
      goto LABEL_95;
    }
    sub_7FF61F220190((unsigned int)&v218, v238, (_DWORD)v53, v238, 0);
    v57 = v246;
    if ( v220 >= 8 )
      goto LABEL_94;
LABEL_95:
    sub_7FF61F871010(v80, v240, v213);
    v83 = *((_QWORD *)&v218 + 1);
    v84 = v218;
    v82 = v219;
    v81 = v220;
LABEL_96:
    v228 = v84;
    v229 = v83;
    v230 = v82;
    v231 = v81;
    v232 = 1;
    sub_7FF61F24DE70(&v184, &v228);
    if ( v232 == 1 && v231 >= 8 )
    {
      v89 = v228;
      if ( 2 * v231 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v228 - 8 - *(_QWORD *)(v228 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v89 = *(_QWORD *)(v228 - 8);
      }
      sub_7FF61F55F4AC(v89);
    }
    v87 = *((_QWORD *)&v184 + 1);
    v88 = v184;
    v85 = *((_QWORD *)&v185 + 1);
    v86 = v185;
LABEL_103:
    v223 = v88;
    v224 = v87;
    v225 = v86;
    v226 = v85;
    v227 = 1;
    sub_7FF61F24DE70(&v190, &v223);
    if ( v227 == 1 && v226 >= 8 )
    {
      v91 = v223;
      if ( 2 * v226 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v91 = *(_QWORD *)(v223 - 8);
      }
      sub_7FF61F55F4AC(v91);
    }
    v185 = v191;
    v184 = v190;
    if ( !(_QWORD)v191 )
      goto LABEL_113;
    v92 = &v184;
    if ( *((_QWORD *)&v185 + 1) >= 8ui64 )
      v92 = (__int128 *)v184;
    v93 = (char *)v92 + 2 * v191;
    LOWORD(v90) = 46;
    v94 = sub_7FF61F579240(v92, v93, v90);
    v95 = v94 != (_QWORD)v93;
    v96 = v94 - (_QWORD)v92;
    if ( v96 != -2 && v95 )
    {
      v144 = &v228;
      sub_7FF61F24E070(&v210, &v184, 0i64, v96 >> 1);
      if ( *((_QWORD *)&v185 + 1) >= 8ui64 )
      {
        v109 = v184;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v185 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v184 - 8 - *(_QWORD *)(v184 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v109 = *(_QWORD *)(v184 - 8);
        }
        sub_7FF61F55F4AC(v109);
      }
    }
    else
    {
LABEL_113:
      v211 = v185;
      v210 = v184;
    }
    v187 = v210;
    v188 = v211;
    *(_QWORD *)&v211 = 0i64;
    *((_QWORD *)&v211 + 1) = 7i64;
    LOWORD(v210) = 0;
    v189 = 1;
    sub_7FF61F24DE70(&v235, &v187);
    if ( v189 == 1 )
    {
      if ( *((_QWORD *)&v188 + 1) >= 8ui64 )
      {
        v97 = v187;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v188 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v187 - 8 - *(_QWORD *)(v187 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v97 = *(_QWORD *)(v187 - 8);
        }
        sub_7FF61F55F4AC(v97);
      }
      *(_QWORD *)&v188 = 0i64;
      *((_QWORD *)&v188 + 1) = 7i64;
      LOWORD(v187) = 0;
    }
    if ( *((_QWORD *)&v211 + 1) >= 8ui64 )
    {
      v98 = v210;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v211 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v210 - 8 - *(_QWORD *)(v210 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v98 = *(_QWORD *)(v210 - 8);
      }
      sub_7FF61F55F4AC(v98);
    }
    v185 = v236;
    v184 = v235;
    v99 = *((_QWORD *)&v236 + 1);
    v100 = v235;
    v101 = &v184;
    if ( *((_QWORD *)&v236 + 1) >= 8ui64 )
      v101 = (__int128 *)v235;
    if ( (_QWORD)v236 )
    {
      v102 = 2 * v236;
      v103 = 0i64;
      do
      {
        *(_WORD *)((char *)v101 + v103) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v101 + v103));
        v103 += 2i64;
      }
      while ( v102 != v103 );
      v100 = v184;
      v99 = *((_QWORD *)&v185 + 1);
      v57 = v246;
      v58 = (_QWORD *)v251;
      if ( !(_QWORD)v185 )
      {
        v52 = 0i64;
LABEL_146:
        if ( *((_QWORD *)&v185 + 1) <= 7ui64 )
          goto LABEL_153;
        goto LABEL_149;
      }
      v53 = &v184;
      if ( *((_QWORD *)&v185 + 1) >= 8ui64 )
        v53 = (__int128 *)v184;
      v104 = -1;
      v105 = 0i64;
      do
      {
        v106 = *((unsigned __int16 *)v53 + v105);
        v107 = dword_7FF61F99490C[(unsigned __int8)(v106 ^ v104)] ^ (v104 >> 8) ^ 0xFEA1C0DE;
        v108 = dword_7FF61F99490C[(v106 >> 8) ^ (unsigned __int8)v107] ^ (v107 >> 8);
        v104 = v108 ^ 0xFEA1C0DE;
        ++v105;
      }
      while ( (_QWORD)v185 != v105 );
      if ( v108 == 656884054 )
      {
        v170 = v178;
        v169 = *(_OWORD *)&v177[32];
        v168 = *(_OWORD *)&v177[16];
        v167 = *(_OWORD *)v177;
        v243 = v247;
        v244 = v248;
        v171 = v174;
        v172 = v175;
        v173 = v176;
        LODWORD(v53) = *(_DWORD *)&v241[3];
        *(_DWORD *)&v242[3] = *(_DWORD *)&v241[3];
        *(_DWORD *)v242 = *(_DWORD *)v241;
        v52 = 1i64;
        v214 = v240;
        v249 = (__int16)v55;
        *((_QWORD *)&v216 + 1) = v239;
        *(_QWORD *)&v216 = v234;
        *((_QWORD *)&v215 + 1) = v233;
        *(_QWORD *)&v215 = v54;
        goto LABEL_146;
      }
      v52 = 0i64;
      if ( *((_QWORD *)&v185 + 1) < 8ui64 )
        goto LABEL_153;
    }
    else
    {
      v52 = 0i64;
      v58 = (_QWORD *)v251;
      if ( *((_QWORD *)&v236 + 1) <= 7ui64 )
        goto LABEL_153;
    }
LABEL_149:
    if ( (unsigned __int64)(2 * v99 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v100 - 8 - *(_QWORD *)(v100 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v100 = *(_QWORD *)(v100 - 8);
    }
    sub_7FF61F55F4AC(v100);
LABEL_153:
    v74 = *((_QWORD *)&v222 + 1);
    if ( *((_QWORD *)&v222 + 1) < 8ui64 )
      goto LABEL_158;
LABEL_154:
    v110 = v221;
    if ( (unsigned __int64)(2 * v74 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v221 - 8 - *(_QWORD *)(v221 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v110 = *(_QWORD *)(v221 - 8);
    }
    sub_7FF61F55F4AC(v110);
LABEL_158:
    if ( (_DWORD)v52 )
      break;
    if ( (v56 & 1) != 0 )
    {
      v54 = v239;
      v233 = *(_QWORD *)(v239 - 16);
      v234 = *(_QWORD *)(v239 - 8);
      v112 = *(_QWORD *)v239;
      v178 = *(_OWORD *)(v239 + 56);
      *(_OWORD *)&v177[32] = *(_OWORD *)(v239 + 40);
      *(_OWORD *)&v177[16] = *(_OWORD *)(v239 + 24);
      *(_OWORD *)v177 = *(_OWORD *)(v239 + 8);
      v55 = (unsigned __int8 *)*(unsigned __int16 *)(v239 + 72);
      v248 = *(_WORD *)(v239 + 78);
      v247 = *(_DWORD *)(v239 + 74);
      v240 = *(_QWORD *)(v239 + 80);
      v175 = *(_OWORD *)(v239 + 104);
      v176 = *(_OWORD *)(v239 + 120);
      v174 = *(_OWORD *)(v239 + 88);
      v239 = v112;
      goto LABEL_49;
    }
  }
  v113 = 0;
LABEL_165:
  if ( v166 )
    sub_7FF61FAB90A9(0i64, v166);
  if ( v113 )
  {
    v114 = sub_7FF61F55F470(32i64);
    a1 = v245;
    *(_BYTE *)(v114 + 8) = 32;
    *(_DWORD *)(v114 + 16) = 1780122670;
    *(_WORD *)(v114 + 20) = 280;
    *(_QWORD *)v114 = &unk_7FF61F98AEE0;
    LOBYTE(v149) = 32;
    v148 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v149) = 0;
    *(_QWORD *)&v150 = v114;
    sub_7FF61F24DD60(v177, &v148);
    v115 = *(_OWORD *)&v177[24];
    v116 = *(_QWORD *)&v177[8];
    v117 = *(__int64 **)&v177[16];
    memset(&v177[8], 0, 32);
    *(_QWORD *)v177 = &unk_7FF61F98AA68;
    v148 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v150 )
      (**(void (__fastcall ***)(_QWORD, __int64))v150)(v150, 1i64);
    v209 = 0;
    *(_QWORD *)&v194 = v116;
    *((_QWORD *)&v194 + 1) = v117;
    v195 = v115;
    v193 = &unk_7FF61F98AF00;
    v118 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v118 + 8) = 1;
    *(_DWORD *)(v118 + 16) = 1273154644;
    *(_WORD *)(v118 + 20) = 21;
    *(_QWORD *)v118 = &unk_7FF61F98AA70;
    *(_QWORD *)v177 = v118;
    if ( v117 == (__int64 *)v115 )
    {
      sub_7FF61F225570(&v194, v117, v177);
    }
    else
    {
      *(_QWORD *)v177 = 0i64;
      *v117 = v118;
      *((_QWORD *)&v194 + 1) += 8i64;
    }
    if ( *(_QWORD *)v177 )
      (***(void (__fastcall ****)(_QWORD, __int64))v177)(*(_QWORD *)v177, 1i64);
    v55 = (unsigned __int8 *)v195;
    v58 = (_QWORD *)*((_QWORD *)&v194 + 1);
    v52 = v194;
LABEL_212:
    if ( v52 )
    {
      if ( (_QWORD *)v52 != v58 )
      {
        v135 = (_QWORD *)v52;
        do
        {
          if ( *v135 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v135)(*v135, 1i64);
          ++v135;
        }
        while ( v135 != v58 );
      }
      if ( (unsigned __int64)&v55[-v52] >= 0x1000 )
      {
        if ( (unsigned __int64)(v52 - 8 - *(_QWORD *)(v52 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v52 = *(_QWORD *)(v52 - 8);
      }
      sub_7FF61F55F4AC(v52);
    }
    v16 = 0i64;
    v15 = 0;
    goto LABEL_21;
  }
  v209 = 1;
  v193 = v183;
  v194 = v215;
  v195 = v216;
  v196 = v167;
  v197 = v168;
  v198 = v169;
  v199 = v170;
  v200 = v249;
  v201 = v243;
  v202 = v244;
  v203 = v214;
  v204 = v171;
  v205 = v172;
  v206 = v173;
  v207 = v56;
  *(_DWORD *)v208 = *(_DWORD *)v242;
  *(_DWORD *)&v208[3] = *(_DWORD *)&v242[3];
  sub_7FF61F871010(v145, &v193, 176i64);
  if ( v147 != 1
    || (v119 = v146) == 0
    || *(_WORD *)v146 != 23117
    || (v120 = *(int *)(v146 + 60), *(_DWORD *)(v146 + v120) != 17744)
    || (v121 = v146 + v120, v122 = *(unsigned __int16 *)(v121 + 24), v122 != 267) && v122 != 523 )
  {
    v126 = sub_7FF61F55F470(24i64);
    a1 = v245;
    *(_BYTE *)(v126 + 8) = 1;
    *(_DWORD *)(v126 + 16) = 1780122670;
    *(_WORD *)(v126 + 20) = 49;
    *(_QWORD *)v126 = &unk_7FF61F98AA70;
    BYTE8(v174) = 32;
    *(_QWORD *)&v174 = &unk_7FF61F98AEF0;
    LOBYTE(v175) = 1;
    *((_QWORD *)&v175 + 1) = v126;
    sub_7FF61F24DD60(&v193, &v174);
    goto LABEL_182;
  }
  v123 = 16 * (unsigned int)((unsigned __int16)v122 != 267);
  v52 = *(unsigned int *)(v123 + v121 + 120);
  if ( !*(_DWORD *)(v123 + v121 + 120)
    || (v58 = (_QWORD *)*(unsigned int *)(v146 + v52 + 24), !*(_DWORD *)(v146 + v52 + 24)) )
  {
LABEL_232:
    v141 = sub_7FF61F55F470(32i64);
    a1 = v245;
    *(_BYTE *)(v141 + 8) = 32;
    *(_DWORD *)(v141 + 16) = 1780122670;
    *(_WORD *)(v141 + 20) = 66;
    *(_QWORD *)v141 = &unk_7FF61F98AEE0;
    BYTE8(v174) = 32;
    *(_QWORD *)&v174 = &unk_7FF61F98AEF0;
    LOBYTE(v175) = 0;
    *((_QWORD *)&v175 + 1) = v141;
    sub_7FF61F24DD60(&v193, &v174);
LABEL_182:
    v127 = v194;
    v128 = v195;
    v195 = 0i64;
    v194 = 0i64;
    v149 = v127;
    v150 = v128;
    v148 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v151) = 0;
    v193 = &unk_7FF61F98AA68;
    *(_QWORD *)&v174 = &unk_7FF61F98AEF0;
    if ( *((_QWORD *)&v175 + 1) )
      (***((void (__fastcall ****)(_QWORD, __int64))&v175 + 1))(*((_QWORD *)&v175 + 1), 1i64);
    goto LABEL_184;
  }
  v246 = v123 + v121 + 120;
  v124 = v146 + *(unsigned int *)(v146 + v52 + 32);
  v125 = 0i64;
  while ( 1 )
  {
    v55 = (unsigned __int8 *)*(unsigned int *)(v124 + 4 * v125);
    if ( *(_DWORD *)(v124 + 4 * v125) )
    {
      v55 += v119;
      v136 = sub_7FF61F871C40(v55);
      if ( v136 )
      {
        v138 = -1;
        if ( v136 != 1 )
        {
          v139 = v136 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v140 = dword_7FF61F99490C[*v55 ^ (unsigned __int8)v138] ^ (v138 >> 8) ^ 0xFEA1C0DE;
            v137 = dword_7FF61F99490C[v55[1] ^ (unsigned __int8)v140] ^ (v140 >> 8);
            v138 = v137 ^ 0xFEA1C0DE;
            v55 += 2;
            v139 -= 2i64;
          }
          while ( v139 );
        }
        if ( (v136 & 1) != 0 )
          v137 = dword_7FF61F99490C[*v55 ^ (unsigned __int8)v138] ^ (v138 >> 8);
        if ( v137 == -148116388 )
          break;
      }
    }
    if ( (_QWORD *)++v125 == v58 )
      goto LABEL_232;
  }
  if ( (unsigned int)v58 <= (unsigned int)v125 )
  {
    v143 = 0i64;
    a1 = v245;
    goto LABEL_241;
  }
  v142 = *(unsigned int *)(v119
                         + *(unsigned int *)(v119 + v52 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v119 + *(unsigned int *)(v119 + v52 + 36) + 2i64 * (unsigned int)v125));
  if ( (unsigned int)v142 >= (unsigned int)v52 )
  {
    a1 = v245;
    if ( (unsigned int)v142 >= (int)v52 + *(_DWORD *)(v246 + 4) )
      goto LABEL_240;
    v193 = (void *)v119;
    *(_QWORD *)&v194 = v246;
    BYTE8(v194) = 0;
    HIDWORD(v194) = v125;
    sub_7FF61F24E4F0(v145, &v148, &v193);
  }
  else
  {
    a1 = v245;
    if ( !(_DWORD)v142 )
    {
      v143 = 0i64;
      goto LABEL_241;
    }
LABEL_240:
    v143 = (void (__fastcall ***)(void *, __int64))(v142 + v119);
LABEL_241:
    v148 = v143;
    LOBYTE(v151) = 1;
  }
LABEL_184:
  v129 = v151;
  v177[40] = v151;
  if ( !(_BYTE)v151 )
  {
    v130 = (__int64 *)v150;
    v131 = (__int64 *)*((_QWORD *)&v149 + 1);
    *(_OWORD *)&v177[8] = v149;
    *(_OWORD *)&v177[24] = v150;
    v16 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v177 = &unk_7FF61F98AF00;
    v132 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v132 + 8) = 1;
    *(_DWORD *)(v132 + 16) = 1273154644;
    *(_WORD *)(v132 + 20) = 22;
    *(_QWORD *)v132 = &unk_7FF61F98AA70;
    v148 = (void (__fastcall ***)(void *, __int64))v132;
    if ( v131 == v130 )
    {
      sub_7FF61F225570(&v177[8], v131, &v148);
    }
    else
    {
      v148 = 0i64;
      *v131 = v132;
      *(_QWORD *)&v177[16] += 8i64;
    }
    if ( v148 )
      (**v148)(v148, 1i64);
    v55 = *(unsigned __int8 **)&v177[24];
    v52 = *(_QWORD *)&v177[8];
    v58 = *(_QWORD **)&v177[16];
    memset(&v177[8], 0, 32);
    if ( (v177[40] & 1) != 0 )
      goto LABEL_208;
    goto LABEL_197;
  }
  v16 = (__int64)v148;
  if ( (v151 & 1) == 0 )
  {
LABEL_197:
    *(_QWORD *)v177 = &unk_7FF61F98AA68;
    v133 = *(_QWORD **)&v177[8];
    if ( *(_QWORD *)&v177[8] )
    {
      v134 = *(_QWORD **)&v177[16];
      if ( *(_QWORD *)&v177[8] != *(_QWORD *)&v177[16] )
      {
        do
        {
          if ( *v133 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v133)(*v133, 1i64);
          ++v133;
        }
        while ( v133 != v134 );
        v133 = *(_QWORD **)&v177[8];
      }
      a1 = v245;
      if ( *(_QWORD *)&v177[24] - (_QWORD)v133 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v133 - *(v133 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v133 = (_QWORD *)*(v133 - 1);
      }
      sub_7FF61F55F4AC(v133);
    }
  }
LABEL_208:
  if ( !v129 )
    goto LABEL_212;
  if ( v16 )
    qword_7FF61FA5C7B0 = v16 ^ 0x57B13D1AE8C91977i64;
  v15 = 0;
LABEL_21:
  v33 = *(_QWORD *)(a1 + 8);
  if ( !v33 )
  {
    v35 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v35 + 8) = 0x100000001i64;
    *(_QWORD *)v35 = &unk_7FF61F98BA30;
    *(_QWORD *)(v35 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v35 + 24) = 0i64;
    v36 = 0i64;
    if ( v15 )
      goto LABEL_28;
    goto LABEL_25;
  }
  UInt32 = *(_QWORD *)(v33 + 40);
  if ( UInt32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(UInt32 + 8));
    v35 = *(_QWORD *)(v33 + 40);
  }
  else
  {
    v35 = 0i64;
  }
  v36 = *(_QWORD *)(v33 + 32);
  if ( !v15 )
  {
LABEL_25:
    LODWORD(v144) = 4;
    v37 = ((__int64 (__fastcall *)(__int64, void **, _BYTE *, __int64, __int64 *))v16)(v36, &v193, v177, 40i64, v144);
    goto LABEL_39;
  }
LABEL_28:
  v38 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v39 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v39 )
    {
      v41 = (unsigned int)v39;
      v42 = (unsigned int)v39
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v39 - 1 >= (unsigned int)v42 && -(int)v39 % (unsigned int)v39 > (unsigned int)v42 )
      {
        v43 = -(int)v39 % (unsigned int)v39;
        do
          v42 = v41 * (unsigned int)Exens_MT19937_NextUInt32(v38);
        while ( v43 > (unsigned int)v42 );
      }
      UInt32 = HIDWORD(v42);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v40 = (__int64 (__fastcall **)(unsigned __int64, void **, _BYTE *, __int64, __int64))(g_SyscallGadgetPool_VecBegin
                                                                                        + 8i64 * (int)UInt32);
  }
  else
  {
    v40 = (__int64 (__fastcall **)(unsigned __int64, void **, _BYTE *, __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v37 = (*v40)(UInt32, &v193, v177, 40i64, 4i64);
LABEL_39:
  v44 = v37;
  if ( v35 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v35 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v35)(v35);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v35 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8i64))(v35);
    }
  }
  if ( v44 < 0 )
  {
    v149 = 0i64;
    *(_QWORD *)&v150 = 0i64;
    v148 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
    v48 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v48 + 8) = 18;
    *(_DWORD *)(v48 + 16) = -602725983;
    *(_WORD *)(v48 + 20) = 155;
    *(_QWORD *)v48 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v48 + 24) = v44;
    *((_QWORD *)&v150 + 1) = v48;
    v145[0] = v48;
    sub_7FF61F225570(&v149, 0i64, v145);
    if ( v145[0] )
      (**(void (__fastcall ***)(__int64, __int64))v145[0])(v145[0], 1i64);
    v49 = v150;
    result = v212;
    *(_OWORD *)(v212 + 8) = v149;
    *(_OWORD *)(result + 24) = v49;
    *(_QWORD *)result = &loc_7FF61F98AAB0;
    *(_BYTE *)(result + 40) = 0;
  }
  else
  {
    v45 = v212;
    *(_QWORD *)(v212 + 32) = *(_QWORD *)&v177[32];
    result = v45;
    v47 = *(_OWORD *)v177;
    *(_OWORD *)(v45 + 16) = *(_OWORD *)&v177[16];
    *(_OWORD *)v45 = v47;
    *(_BYTE *)(v45 + 40) = 1;
  }
  return result;
}
