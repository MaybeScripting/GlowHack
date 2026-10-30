// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtQueryInformationFile_2(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  bool v6; // di
  __int64 v7; // rax
  void (__fastcall ***v8)(_QWORD, __int64); // rcx
  __int128 v9; // xmm1
  __int64 result; // rax
  char v11; // di
  unsigned int v12; // ebx
  int v13; // r12d
  unsigned int v14; // r14d
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // r14d
  unsigned int v19; // r15d
  unsigned int v20; // r9d
  int v21; // eax
  unsigned int v22; // r12d
  unsigned int v23; // r13d
  __int64 v24; // rdi
  __int64 v25; // r12
  int v26; // edi
  _DWORD *v27; // rax
  int v28; // edi
  __int64 v29; // rdx
  unsigned int v30; // r8d
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // r9
  int v36; // r14d
  _DWORD *v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // r14d
  unsigned int v40; // ecx
  __int64 v41; // r9
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  __int64 p_InLoadOrderModuleList; // rbx
  __int128 *v46; // rsi
  __int64 v47; // rdi
  __int64 v48; // r13
  char v49; // r15
  __int64 v50; // r12
  __int128 *v51; // r8
  _DWORD *v52; // r14
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 v60; // r8
  __int16 v61; // di
  __int128 *v62; // r12
  __int64 v63; // rsi
  __int128 *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdi
  __int128 *v68; // r12
  __int128 *v69; // r13
  __int128 *v70; // rbx
  unsigned __int64 v71; // rax
  __int128 *v72; // rdx
  __int64 v73; // r9
  unsigned int v74; // r10d
  unsigned int v75; // r8d
  int v76; // r10d
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rcx
  unsigned __int64 v83; // rdx
  __int64 v84; // r8
  __int128 *v85; // rbx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // rcx
  __int128 *v89; // rbx
  char *v90; // r13
  __int64 v91; // rax
  bool v92; // cl
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int128 *v98; // r13
  __int128 *v99; // r12
  __int64 v100; // rbx
  __int64 v101; // rsi
  unsigned int v102; // r9d
  __int64 v103; // r10
  unsigned int v104; // r11d
  unsigned int v105; // r9d
  int v106; // r11d
  bool v107; // cc
  __int64 v108; // rcx
  __int64 v109; // rcx
  __int128 *v110; // r12
  __int64 v111; // rsi
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rdi
  __int64 v115; // r14
  __int64 v116; // rsi
  __int64 *v117; // rbx
  __int64 v118; // rax
  bool v119; // zf
  __int64 v120; // rdi
  __int64 v121; // rax
  __int64 v122; // rax
  int v123; // ecx
  __int64 v124; // rcx
  __int64 v125; // rsi
  __int64 v126; // r12
  __int64 v127; // r15
  __int64 v128; // rax
  __int128 v129; // xmm0
  __int128 v130; // xmm1
  void (__fastcall ***v131)(_QWORD, __int64); // rcx
  char v132; // si
  char v133; // al
  __int64 v134; // rax
  _QWORD *v135; // r15
  _QWORD *v136; // rdi
  _QWORD *v137; // rsi
  __int64 v138; // rax
  unsigned __int64 UInt32; // rcx
  __int64 v140; // rdi
  __int64 v141; // r14
  int v142; // eax
  unsigned int *v143; // r15
  unsigned __int64 v144; // r12
  __int64 (__fastcall **v145)(unsigned __int64, __int64 *, __int64 *, __int64, __int64); // rax
  __int64 v146; // rbx
  unsigned __int64 v147; // rcx
  unsigned int v148; // r12d
  int v149; // ebx
  __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rax
  int v153; // r8d
  unsigned int v154; // ecx
  unsigned __int64 v155; // rdx
  unsigned int v156; // ecx
  __int64 v157; // rax
  __int128 v158; // xmm0
  __int128 v159; // xmm1
  __int64 v160; // rax
  __int64 v161; // rdi
  char v162[64]; // [rsp+48h] [rbp-58h] BYREF
  __int64 v163; // [rsp+88h] [rbp-18h]
  char v164; // [rsp+F0h] [rbp+50h]
  __int64 v165[5]; // [rsp+F8h] [rbp+58h] BYREF
  __int128 v166; // [rsp+120h] [rbp+80h]
  __int128 v167; // [rsp+130h] [rbp+90h]
  __int128 v168; // [rsp+140h] [rbp+A0h]
  __int128 v169; // [rsp+150h] [rbp+B0h]
  unsigned __int16 v170; // [rsp+160h] [rbp+C0h]
  int v171; // [rsp+162h] [rbp+C2h]
  __int16 v172; // [rsp+166h] [rbp+C6h]
  __int64 v173; // [rsp+168h] [rbp+C8h]
  __int128 v174; // [rsp+170h] [rbp+D0h]
  __int128 v175; // [rsp+180h] [rbp+E0h]
  __int128 v176; // [rsp+190h] [rbp+F0h]
  char v177; // [rsp+1A0h] [rbp+100h]
  _BYTE v178[7]; // [rsp+1A1h] [rbp+101h]
  __int64 v179; // [rsp+1B0h] [rbp+110h]
  unsigned __int8 v180; // [rsp+250h] [rbp+1B0h]
  unsigned int v181; // [rsp+258h] [rbp+1B8h]
  _BYTE v182[144]; // [rsp+260h] [rbp+1C0h] BYREF
  __int128 v183; // [rsp+300h] [rbp+260h]
  __int128 v184; // [rsp+310h] [rbp+270h]
  __int128 v185; // [rsp+320h] [rbp+280h]
  __int128 v186; // [rsp+330h] [rbp+290h]
  __int128 v187; // [rsp+340h] [rbp+2A0h]
  __int128 v188; // [rsp+350h] [rbp+2B0h]
  __int128 v189; // [rsp+360h] [rbp+2C0h]
  _BYTE v190[48]; // [rsp+370h] [rbp+2D0h] BYREF
  __int128 v191; // [rsp+3A0h] [rbp+300h]
  char v192; // [rsp+418h] [rbp+378h]
  __int64 v193; // [rsp+428h] [rbp+388h]
  char v194[160]; // [rsp+430h] [rbp+390h] BYREF
  unsigned int v195; // [rsp+4D0h] [rbp+430h] BYREF
  void (__fastcall ***v196)(_QWORD, __int64); // [rsp+4D8h] [rbp+438h]
  __int128 v197; // [rsp+4E0h] [rbp+440h] BYREF
  __int128 v198; // [rsp+4F0h] [rbp+450h]
  char v199; // [rsp+500h] [rbp+460h]
  __int128 v200; // [rsp+510h] [rbp+470h] BYREF
  __int128 v201; // [rsp+520h] [rbp+480h]
  char v202; // [rsp+530h] [rbp+490h]
  __int128 v203; // [rsp+5B0h] [rbp+510h] BYREF
  __int128 v204; // [rsp+5C0h] [rbp+520h]
  char v205; // [rsp+5D0h] [rbp+530h]
  void (__fastcall ***v206)(_QWORD, __int64); // [rsp+5D8h] [rbp+538h] BYREF
  __m256i v207; // [rsp+5E0h] [rbp+540h] BYREF
  __int128 v208; // [rsp+600h] [rbp+560h]
  __int128 v209; // [rsp+610h] [rbp+570h]
  __int128 v210; // [rsp+620h] [rbp+580h]
  __int128 v211; // [rsp+630h] [rbp+590h]
  __int16 v212; // [rsp+640h] [rbp+5A0h]
  int v213; // [rsp+642h] [rbp+5A2h]
  __int16 v214; // [rsp+646h] [rbp+5A6h]
  __int64 v215; // [rsp+648h] [rbp+5A8h]
  __int128 v216; // [rsp+650h] [rbp+5B0h]
  __int128 v217; // [rsp+660h] [rbp+5C0h]
  __int128 v218; // [rsp+670h] [rbp+5D0h]
  char v219; // [rsp+680h] [rbp+5E0h]
  char v220[7]; // [rsp+681h] [rbp+5E1h]
  char v221; // [rsp+688h] [rbp+5E8h]
  __int128 v222; // [rsp+690h] [rbp+5F0h] BYREF
  __int128 v223; // [rsp+6A0h] [rbp+600h]
  __int64 v224; // [rsp+6B0h] [rbp+610h]
  __int64 v225; // [rsp+6B8h] [rbp+618h]
  __m256i v226; // [rsp+6C0h] [rbp+620h]
  __int64 v227; // [rsp+6E0h] [rbp+640h]
  __int64 v228; // [rsp+6E8h] [rbp+648h]
  __int128 v229; // [rsp+6F0h] [rbp+650h] BYREF
  __int128 v230; // [rsp+700h] [rbp+660h]
  __int128 v231; // [rsp+710h] [rbp+670h] BYREF
  __int64 v232; // [rsp+720h] [rbp+680h]
  unsigned __int64 v233; // [rsp+728h] [rbp+688h]
  __int64 v234; // [rsp+738h] [rbp+698h] BYREF
  unsigned __int128 v235; // [rsp+740h] [rbp+6A0h]
  unsigned __int64 v236; // [rsp+750h] [rbp+6B0h]
  char v237; // [rsp+758h] [rbp+6B8h]
  __int64 v238; // [rsp+760h] [rbp+6C0h] BYREF
  __int64 v239; // [rsp+768h] [rbp+6C8h]
  __int64 v240; // [rsp+770h] [rbp+6D0h]
  unsigned __int64 v241; // [rsp+778h] [rbp+6D8h]
  char v242; // [rsp+780h] [rbp+6E0h]
  __int64 v243; // [rsp+788h] [rbp+6E8h] BYREF
  __int64 v244; // [rsp+790h] [rbp+6F0h]
  __int64 v245; // [rsp+798h] [rbp+6F8h]
  __int128 v246; // [rsp+7A0h] [rbp+700h]
  __int128 v247; // [rsp+7B0h] [rbp+710h] BYREF
  __int128 v248; // [rsp+7C0h] [rbp+720h]
  char v249; // [rsp+7D0h] [rbp+730h]
  __int64 v250; // [rsp+7E0h] [rbp+740h]
  __int64 v251; // [rsp+7E8h] [rbp+748h]
  __int64 v252; // [rsp+7F0h] [rbp+750h]
  _BYTE v253[7]; // [rsp+7F8h] [rbp+758h]
  _BYTE v254[7]; // [rsp+800h] [rbp+760h]
  int v255; // [rsp+808h] [rbp+768h]
  __int16 v256; // [rsp+80Ch] [rbp+76Ch]
  __int64 v257; // [rsp+810h] [rbp+770h]
  int v258; // [rsp+81Ch] [rbp+77Ch]
  __int16 v259; // [rsp+820h] [rbp+780h]
  __int16 v260; // [rsp+822h] [rbp+782h]
  unsigned __int8 v261; // [rsp+825h] [rbp+785h]
  char v262; // [rsp+826h] [rbp+786h]
  char v263; // [rsp+827h] [rbp+787h]
  __int64 v264; // [rsp+828h] [rbp+788h]

  v264 = -2i64;
  v244 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  if ( !v3 )
  {
    v5 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v5 + 8) = 0x100000001i64;
    *(_QWORD *)v5 = &unk_7FF61F98BA30;
    *(_QWORD *)(v5 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v5 + 24) = 0i64;
    v6 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v5 + 8)) )
      goto LABEL_9;
LABEL_7:
    (**(void (__fastcall ***)(__int64))v5)(v5);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v5 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8i64))(v5);
LABEL_9:
    if ( !v6 )
      goto LABEL_10;
    goto LABEL_14;
  }
  v4 = *(_QWORD *)(v3 + 40);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v5 = *(_QWORD *)(v3 + 40);
    v6 = *(_QWORD *)(v3 + 32) != 0i64;
    if ( !v5 || _InterlockedDecrement((volatile signed __int32 *)(v5 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(v3 + 32) )
  {
LABEL_10:
    memset(&v190[8], 0, 24);
    *(_QWORD *)v190 = &loc_7FF61F98AAB0;
    v7 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v7 + 8) = 18;
    *(_DWORD *)(v7 + 16) = -602725983;
    *(_WORD *)(v7 + 20) = 334;
    *(_QWORD *)v7 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v7 + 24) = -1073741816;
    *(_QWORD *)&v190[32] = v7;
    v165[0] = v7;
    sub_7FF61F225570(&v190[8], 0i64, v165);
    v8 = (void (__fastcall ***)(_QWORD, __int64))v165[0];
    if ( !v165[0] )
    {
LABEL_12:
      v9 = *(_OWORD *)&v190[24];
      result = v244;
      *(_OWORD *)(v244 + 8) = *(_OWORD *)&v190[8];
      *(_OWORD *)(result + 24) = v9;
      *(_QWORD *)result = &loc_7FF61F98AAB0;
      *(_BYTE *)(result + 40) = 0;
      return result;
    }
LABEL_11:
    (**v8)(v8, 1i64);
    goto LABEL_12;
  }
LABEL_14:
  v243 = 0i64;
  v11 = BYTE4(g_SSN_NtQueryInformationFile);
  if ( BYTE4(g_SSN_NtQueryInformationFile) == 1 )
  {
    v12 = g_SSN_NtQueryInformationFile;
    v13 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v190) + 1760341729;
    v14 = 2009079689 * *(_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v190) - v13;
    v15 = v14 % 0xA - 7;
    if ( v14 % 0xA < 7 )
      v15 = v14 % 0xA + 3;
    v16 = v14 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))&unk_7FF61FA4CAD8 + v15 + 101))(v12, v14, v165);
    v17 = (v13 ^ 0x432A10F7u) % 0xA - 7;
    if ( (v13 ^ 0x432A10F7u) % 0xA < 7 )
      v17 = (v13 ^ 0x432A10F7u) % 0xA + 3;
    v18 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v17 + 101))(
            v16,
            v13 ^ 0x432A10F7u,
            v190)
        - (v13 ^ 0x432A10F7);
    v19 = v13 + 507317979 * *(_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v190);
    v20 = v19 % 0xA + 3;
    if ( v19 % 0xA >= 7 )
      v20 = v19 % 0xA - 7;
    v21 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v20 + 101))(v18, v19, v190);
    v22 = v13 ^ 0xDAB3EDE1;
    v23 = (v19 ^ v21) - v22;
    if ( (v19 ^ v21) == v22 )
      goto LABEL_22;
LABEL_25:
    if ( !v11 )
    {
      v26 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v190);
      v27 = (_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v190);
      v28 = v26 + 1760341729;
      v29 = (unsigned int)(v28 + 507317979 * *v27);
      v30 = (v28 + 507317979 * *v27) % 0xAu;
      v31 = v30 + 102;
      if ( v30 == 9 )
        v31 = 101i64;
      v32 = qword_7FF61FA4C638[v31]((unsigned int)v29 ^ (v23 + (v28 ^ 0xDAB3EDE1)), v29, v190);
      v33 = v28 ^ 0x432A10F7u;
      v34 = v33 + v32;
      v35 = (unsigned int)v33 % 0xA + 102;
      if ( (unsigned int)v33 % 0xA == 9 )
        v35 = 101i64;
      v36 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v35](v34, v33, v165);
      v37 = (_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v190);
      v38 = (unsigned int)(2009079689 * *v37 - v28);
      v39 = v38 ^ v36;
      v40 = (2009079689 * *v37 - v28) % 0xAu;
      v41 = 101i64;
      if ( v40 != 9 )
        v41 = v40 + 102;
      g_SSN_NtQueryInformationFile = (unsigned int)qword_7FF61FA4C638[v41](v39, v38, v190) | 0x100000000i64;
    }
    v25 = 0i64;
    v24 = a1;
    goto LABEL_205;
  }
  v23 = Exens_ResolveSSNByHash_Thunk(793603210, -12467840);
  if ( v23 )
    goto LABEL_25;
LABEL_22:
  v24 = a1;
  if ( qword_7FF61FA5C7B0 )
  {
    v25 = qword_7FF61FA5C7B0 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_204;
  }
  v228 = a1;
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v182, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v200, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v190[8] = Flink;
  v46 = &v200;
  sub_7FF61F871010(&v190[16], v182, 152i64);
  v192 = 1;
  v193 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v194, &v200, 152i64);
  v194[152] = 1;
  v195 = 0;
  sub_7FF62026F563(0i64, &v195, 0i64);
  sub_7FF61F871010(v165, v190, 352i64);
  v181 = v195;
  v196 = (void (__fastcall ***)(_QWORD, __int64))v165[0];
  v246 = *(_OWORD *)&v165[2];
  v47 = v165[1];
  v251 = v165[4];
  *(_OWORD *)v190 = v166;
  *(_OWORD *)&v190[16] = v167;
  *(_OWORD *)&v190[32] = v168;
  v191 = v169;
  v48 = v170;
  v258 = v171;
  v259 = v172;
  v252 = v173;
  *(_OWORD *)&v182[32] = v176;
  *(_OWORD *)&v182[16] = v175;
  *(_OWORD *)v182 = v174;
  v49 = v177;
  *(_DWORD *)&v253[3] = *(_DWORD *)&v178[3];
  *(_DWORD *)v253 = *(_DWORD *)v178;
  v50 = v179;
  v51 = (__int128 *)v180;
  v52 = dword_7FF61F99490C;
  v261 = v180;
LABEL_35:
  v262 = (unsigned __int8)v51 & (v47 != v50);
  v224 = (unsigned __int16)v48;
  v250 = (unsigned __int16)v48 >> 1;
  v227 = (unsigned __int16)v48 & 0xFFFE;
  LODWORD(v257) = v48;
  v245 = v47;
  while ( 1 )
  {
    if ( (v49 & 1) != 0 )
    {
      if ( v47 == v50 )
        goto LABEL_149;
      v205 = 0;
      v202 = 0;
      if ( (unsigned __int16)v48 >= 2u )
      {
        v247 = 0i64;
        *(_QWORD *)&v248 = 0i64;
        *((_QWORD *)&v248 + 1) = 7i64;
        if ( (unsigned __int16)v48 <= 0xFu )
        {
          v263 = v49;
          v61 = v48;
          v48 = v50;
          v62 = v46;
          v63 = v250;
          *(_QWORD *)&v248 = v250;
          sub_7FF61F8716B0(&v247, 0i64);
          *((_WORD *)&v247 + v63) = 0;
          v46 = v62;
          v50 = v48;
          LOWORD(v48) = v61;
          v49 = v263;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v247, v250, (_DWORD)v51, v250, 0);
        }
        v64 = &v247;
        if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
          v64 = (__int128 *)v247;
        sub_7FF61F871010(v64, v252, v224);
        v55 = *((_QWORD *)&v247 + 1);
        v56 = v247;
        v53 = *((_QWORD *)&v248 + 1);
        v54 = v248;
      }
      else
      {
        v53 = 7i64;
        v54 = 0i64;
        v55 = 0i64;
        v56 = 0i64;
      }
      v238 = v56;
      v239 = v55;
      v240 = v54;
      v241 = v53;
      v242 = 1;
      sub_7FF61F24DE70(v46, &v238);
      if ( v242 == 1 && v241 >= 8 )
      {
        v65 = v238;
        if ( 2 * v241 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v238 - 8 - *(_QWORD *)(v238 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v65 = *(_QWORD *)(v238 - 8);
        }
        sub_7FF61F55F4AC(v65);
      }
      v59 = *((_QWORD *)&v200 + 1);
      v60 = v200;
      v57 = *((_QWORD *)&v201 + 1);
      v58 = v201;
    }
    else
    {
      if ( !v262 )
      {
LABEL_149:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_151;
      }
      v205 = 0;
      v57 = 7i64;
      v58 = 0i64;
      v59 = 0i64;
      v60 = 0i64;
    }
    v234 = v60;
    v235 = __PAIR128__(v58, v59);
    v236 = v57;
    v237 = 1;
    sub_7FF61F24DE70(&v203, &v234);
    if ( v237 == 1 && v236 >= 8 )
    {
      v66 = v234;
      if ( 2 * v236 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v234 - 8 - *(_QWORD *)(v234 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v66 = *(_QWORD *)(v234 - 8);
      }
      sub_7FF61F55F4AC(v66);
    }
    v67 = v50;
    v230 = v204;
    v229 = v203;
    v68 = &v229;
    if ( *((_QWORD *)&v204 + 1) >= 8ui64 )
      v68 = (__int128 *)v229;
    if ( (_QWORD)v204 )
    {
      v69 = (__int128 *)((char *)v68 + 2 * v204);
      v70 = v68;
      do
      {
        *(_WORD *)v70 = sub_7FF61F842EE4(*(unsigned __int16 *)v68);
        v68 = (__int128 *)((char *)v68 + 2);
        v70 = (__int128 *)((char *)v70 + 2);
      }
      while ( v68 != v69 );
      v48 = (unsigned int)v257;
      if ( (_QWORD)v230 )
      {
        v71 = *((_QWORD *)&v230 + 1);
        v72 = &v229;
        if ( *((_QWORD *)&v230 + 1) >= 8ui64 )
          v72 = (__int128 *)v229;
        LODWORD(v51) = -1;
        v73 = 0i64;
        do
        {
          v74 = *((unsigned __int16 *)v72 + v73);
          v75 = dword_7FF61F99490C[(unsigned __int8)(v74 ^ (unsigned __int8)v51)] ^ ((unsigned int)v51 >> 8) ^ 0xFEA1C0DE;
          v76 = dword_7FF61F99490C[(v74 >> 8) ^ (unsigned __int8)v75] ^ (v75 >> 8);
          v51 = (__int128 *)(v76 ^ 0xFEA1C0DE);
          ++v73;
        }
        while ( (_QWORD)v230 != v73 );
        if ( v76 == 656884054 )
        {
          v186 = v191;
          v185 = *(_OWORD *)&v190[32];
          v184 = *(_OWORD *)&v190[16];
          v183 = *(_OWORD *)v190;
          v255 = v258;
          v256 = v259;
          v187 = *(_OWORD *)v182;
          v188 = *(_OWORD *)&v182[16];
          v189 = *(_OWORD *)&v182[32];
          *(_DWORD *)&v254[3] = *(_DWORD *)&v253[3];
          *(_DWORD *)v254 = *(_DWORD *)v253;
          p_InLoadOrderModuleList = 1i64;
          v226.m256i_i64[0] = v245;
          *(_OWORD *)&v226.m256i_u64[1] = v246;
          v226.m256i_i64[3] = v251;
          v260 = v257;
          v225 = v252;
          v50 = v67;
          goto LABEL_139;
        }
      }
    }
    v249 = 0;
    v205 = 0;
    if ( (v49 & 1) == 0 )
    {
      v81 = 7i64;
      v82 = 0i64;
      v83 = 0i64;
      v84 = 0i64;
      v50 = v67;
      goto LABEL_88;
    }
    v202 = 0;
    if ( (unsigned __int16)v48 < 2u )
    {
      v77 = 7i64;
      v78 = 0i64;
      v79 = 0i64;
      v80 = 0i64;
      v50 = v67;
      goto LABEL_81;
    }
    v231 = 0i64;
    v232 = 0i64;
    v233 = 7i64;
    if ( (unsigned __int16)v48 <= 0xFu )
    {
      v110 = v46;
      v111 = v250;
      v232 = v250;
      v85 = &v231;
      sub_7FF61F8716B0(&v231, 0i64);
      *((_WORD *)&v231 + v111) = 0;
      v46 = v110;
      v50 = v67;
      if ( v233 < 8 )
        goto LABEL_80;
LABEL_79:
      v85 = (__int128 *)v231;
      goto LABEL_80;
    }
    v85 = &v231;
    sub_7FF61F220190((unsigned int)&v231, v250, (_DWORD)v51, v250, 0);
    v50 = v67;
    if ( v233 >= 8 )
      goto LABEL_79;
LABEL_80:
    sub_7FF61F871010(v85, v252, v224);
    v79 = *((_QWORD *)&v231 + 1);
    v80 = v231;
    v78 = v232;
    v77 = v233;
LABEL_81:
    v238 = v80;
    v239 = v79;
    v240 = v78;
    v241 = v77;
    v242 = 1;
    sub_7FF61F24DE70(v46, &v238);
    if ( v242 == 1 && v241 >= 8 )
    {
      v86 = v238;
      if ( 2 * v241 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v238 - 8 - *(_QWORD *)(v238 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v86 = *(_QWORD *)(v238 - 8);
      }
      sub_7FF61F55F4AC(v86);
    }
    v83 = *((_QWORD *)&v200 + 1);
    v84 = v200;
    v81 = *((_QWORD *)&v201 + 1);
    v82 = v201;
LABEL_88:
    v234 = v84;
    v235 = __PAIR128__(v82, v83);
    v236 = v81;
    v237 = 1;
    sub_7FF61F24DE70(&v203, &v234);
    if ( v237 == 1 && v236 >= 8 )
    {
      v88 = v234;
      if ( 2 * v236 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v234 - 8 - *(_QWORD *)(v234 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v88 = *(_QWORD *)(v234 - 8);
      }
      sub_7FF61F55F4AC(v88);
    }
    v201 = v204;
    v200 = v203;
    if ( !(_QWORD)v204 )
      goto LABEL_98;
    v89 = v46;
    if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      v89 = (__int128 *)v200;
    v90 = (char *)v89 + 2 * v204;
    LOWORD(v87) = 46;
    v91 = sub_7FF61F579240(v89, v90, v87);
    v92 = v91 != (_QWORD)v90;
    v93 = v91 - (_QWORD)v89;
    if ( v93 != -2 && v92 )
    {
      sub_7FF61F24E070(&v222, v46, 0i64, v93 >> 1);
      if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      {
        v108 = v200;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v201 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v200 - 8 - *(_QWORD *)(v200 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v108 = *(_QWORD *)(v200 - 8);
        }
        sub_7FF61F55F4AC(v108);
      }
    }
    else
    {
LABEL_98:
      v223 = v201;
      v222 = v200;
    }
    v197 = v222;
    v198 = v223;
    *(_QWORD *)&v223 = 0i64;
    *((_QWORD *)&v223 + 1) = 7i64;
    LOWORD(v222) = 0;
    v199 = 1;
    sub_7FF61F24DE70(&v247, &v197);
    if ( v199 == 1 )
    {
      if ( *((_QWORD *)&v198 + 1) >= 8ui64 )
      {
        v94 = v197;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v198 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v197 - 8 - *(_QWORD *)(v197 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v94 = *(_QWORD *)(v197 - 8);
        }
        sub_7FF61F55F4AC(v94);
      }
      *(_QWORD *)&v198 = 0i64;
      *((_QWORD *)&v198 + 1) = 7i64;
      LOWORD(v197) = 0;
    }
    if ( *((_QWORD *)&v223 + 1) >= 8ui64 )
    {
      v95 = v222;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v223 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v222 - 8 - *(_QWORD *)(v222 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v95 = *(_QWORD *)(v222 - 8);
      }
      sub_7FF61F55F4AC(v95);
    }
    v201 = v248;
    v200 = v247;
    v96 = *((_QWORD *)&v248 + 1);
    v97 = v247;
    v98 = v46;
    if ( *((_QWORD *)&v248 + 1) >= 8ui64 )
      v98 = (__int128 *)v247;
    if ( !(_QWORD)v248 )
    {
      p_InLoadOrderModuleList = 0i64;
      v107 = *((_QWORD *)&v248 + 1) <= 7ui64;
      goto LABEL_131;
    }
    v99 = v46;
    v100 = 2 * v248;
    v101 = 0i64;
    do
    {
      *(_WORD *)((char *)v98 + v101) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v98 + v101));
      v101 += 2i64;
    }
    while ( v100 != v101 );
    v97 = v200;
    v96 = *((_QWORD *)&v201 + 1);
    if ( !(_QWORD)v201 )
    {
      p_InLoadOrderModuleList = 0i64;
      v107 = *((_QWORD *)&v201 + 1) <= 7ui64;
      v46 = v99;
      v50 = v67;
LABEL_131:
      v48 = (unsigned int)v257;
      if ( !v107 )
        goto LABEL_134;
      goto LABEL_138;
    }
    v51 = v99;
    if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      v51 = (__int128 *)v200;
    v102 = -1;
    v103 = 0i64;
    v48 = (unsigned int)v257;
    do
    {
      v104 = *((unsigned __int16 *)v51 + v103);
      v105 = dword_7FF61F99490C[(unsigned __int8)(v104 ^ v102)] ^ (v102 >> 8) ^ 0xFEA1C0DE;
      v106 = dword_7FF61F99490C[(v104 >> 8) ^ (unsigned __int8)v105] ^ (v105 >> 8);
      v102 = v106 ^ 0xFEA1C0DE;
      ++v103;
    }
    while ( (_QWORD)v201 != v103 );
    if ( v106 == 656884054 )
    {
      v186 = v191;
      v185 = *(_OWORD *)&v190[32];
      v184 = *(_OWORD *)&v190[16];
      v183 = *(_OWORD *)v190;
      v255 = v258;
      v256 = v259;
      v187 = *(_OWORD *)v182;
      v188 = *(_OWORD *)&v182[16];
      v189 = *(_OWORD *)&v182[32];
      v51 = (__int128 *)*(unsigned int *)&v253[3];
      *(_DWORD *)&v254[3] = *(_DWORD *)&v253[3];
      *(_DWORD *)v254 = *(_DWORD *)v253;
      p_InLoadOrderModuleList = 1i64;
      v225 = v252;
      v260 = v257;
      v226.m256i_i64[3] = v251;
      *(_OWORD *)&v226.m256i_u64[1] = v246;
      v226.m256i_i64[0] = v245;
      v46 = v99;
      v50 = v67;
      if ( *((_QWORD *)&v201 + 1) > 7ui64 )
        goto LABEL_134;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v46 = v99;
      v50 = v67;
      if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      {
LABEL_134:
        if ( (unsigned __int64)(2 * v96 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v97 - 8 - *(_QWORD *)(v97 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v97 = *(_QWORD *)(v97 - 8);
        }
        sub_7FF61F55F4AC(v97);
      }
    }
LABEL_138:
    v71 = *((_QWORD *)&v230 + 1);
LABEL_139:
    v47 = v245;
    if ( v71 >= 8 )
    {
      v109 = v229;
      if ( 2 * v71 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v229 - 8 - *(_QWORD *)(v229 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v109 = *(_QWORD *)(v229 - 8);
      }
      sub_7FF61F55F4AC(v109);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v51 = (__int128 *)v261;
    if ( (v49 & 1) != 0 )
    {
      v246 = *(_OWORD *)(v251 - 16);
      v112 = *(_QWORD *)v251;
      v191 = *(_OWORD *)(v251 + 56);
      *(_OWORD *)&v190[32] = *(_OWORD *)(v251 + 40);
      *(_OWORD *)&v190[16] = *(_OWORD *)(v251 + 24);
      *(_OWORD *)v190 = *(_OWORD *)(v251 + 8);
      v48 = *(unsigned __int16 *)(v251 + 72);
      v259 = *(_WORD *)(v251 + 78);
      v258 = *(_DWORD *)(v251 + 74);
      v252 = *(_QWORD *)(v251 + 80);
      *(_OWORD *)&v182[16] = *(_OWORD *)(v251 + 104);
      *(_OWORD *)&v182[32] = *(_OWORD *)(v251 + 120);
      *(_OWORD *)v182 = *(_OWORD *)(v251 + 88);
      v47 = v251;
      v251 = v112;
      goto LABEL_35;
    }
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_151:
  if ( v181 )
    sub_7FF6202C1DFD(0i64, v181, v51);
  if ( (_BYTE)p_InLoadOrderModuleList )
  {
    v113 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v113 + 8) = 32;
    *(_DWORD *)(v113 + 16) = 1780122670;
    *(_WORD *)(v113 + 20) = 280;
    *(_QWORD *)v113 = &unk_7FF61F98AEE0;
    LOBYTE(v165[1]) = 32;
    v165[0] = (__int64)&unk_7FF61F98AEF0;
    LOBYTE(v165[2]) = 0;
    v165[3] = v113;
    sub_7FF61F24DD60(v190, v165);
    v114 = *(_QWORD *)&v190[24];
    v115 = *(_QWORD *)&v190[32];
    v116 = *(_QWORD *)&v190[8];
    v117 = *(__int64 **)&v190[16];
    memset(&v190[8], 0, 32);
    *(_QWORD *)v190 = &unk_7FF61F98AA68;
    v165[0] = (__int64)&unk_7FF61F98AEF0;
    if ( v165[3] )
      (**(void (__fastcall ***)(__int64, __int64))v165[3])(v165[3], 1i64);
    v221 = 0;
    v207.m256i_i64[0] = v116;
    v207.m256i_i64[1] = (__int64)v117;
    v207.m256i_i64[2] = v114;
    v206 = (void (__fastcall ***)(_QWORD, __int64))&unk_7FF61F98AF00;
    v207.m256i_i64[3] = v115;
    v118 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v118 + 8) = 1;
    *(_DWORD *)(v118 + 16) = 1273154644;
    *(_WORD *)(v118 + 20) = 21;
    *(_QWORD *)v118 = &unk_7FF61F98AA70;
    *(_QWORD *)v190 = v118;
    v119 = v117 == (__int64 *)v114;
    v24 = v228;
    if ( v119 )
    {
      sub_7FF61F225570(&v207, v117, v190);
    }
    else
    {
      *(_QWORD *)v190 = 0i64;
      *v117 = v118;
      v207.m256i_i64[1] += 8i64;
    }
    if ( *(_QWORD *)v190 )
      (***(void (__fastcall ****)(_QWORD, __int64))v190)(*(_QWORD *)v190, 1i64);
    p_InLoadOrderModuleList = v207.m256i_i64[2];
    v48 = v207.m256i_i64[1];
    v52 = (_DWORD *)v207.m256i_i64[0];
    goto LABEL_193;
  }
  v221 = 1;
  v206 = v196;
  v207 = v226;
  v208 = v183;
  v209 = v184;
  v210 = v185;
  v211 = v186;
  v212 = v260;
  v213 = v255;
  v214 = v256;
  v215 = v225;
  v216 = v187;
  v217 = v188;
  v218 = v189;
  v219 = v49;
  *(_DWORD *)v220 = *(_DWORD *)v254;
  *(_DWORD *)&v220[3] = *(_DWORD *)&v254[3];
  sub_7FF61F871010(v162, &v206, 176i64);
  if ( v164 != 1
    || (v120 = v163) == 0
    || *(_WORD *)v163 != 23117
    || (v121 = *(int *)(v163 + 60), *(_DWORD *)(v163 + v121) != 17744)
    || (v122 = v163 + v121, v123 = *(unsigned __int16 *)(v122 + 24), v123 != 267) && v123 != 523 )
  {
    v128 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v128 + 8) = 1;
    *(_DWORD *)(v128 + 16) = 1780122670;
    *(_WORD *)(v128 + 20) = 49;
    *(_QWORD *)v128 = &unk_7FF61F98AA70;
    v182[8] = 32;
    *(_QWORD *)v182 = &unk_7FF61F98AEF0;
    v182[16] = 1;
    *(_QWORD *)&v182[24] = v128;
    sub_7FF61F24DD60(&v206, v182);
    v129 = *(_OWORD *)v207.m256i_i8;
    v130 = *(_OWORD *)&v207.m256i_u64[2];
    memset(&v207, 0, sizeof(v207));
    *(_OWORD *)&v165[1] = v129;
    *(_OWORD *)&v165[3] = v130;
    v165[0] = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v166) = 0;
    v206 = (void (__fastcall ***)(_QWORD, __int64))&unk_7FF61F98AA68;
    v131 = *(void (__fastcall ****)(_QWORD, __int64))&v182[24];
    *(_QWORD *)v182 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v182[24] )
      goto LABEL_169;
LABEL_168:
    (**v131)(v131, 1i64);
    goto LABEL_169;
  }
  v124 = 16 * (unsigned int)((unsigned __int16)v123 != 267);
  v125 = *(unsigned int *)(v124 + v122 + 120);
  if ( !*(_DWORD *)(v124 + v122 + 120) || (v126 = *(unsigned int *)(v163 + v125 + 24), !*(_DWORD *)(v163 + v125 + 24)) )
  {
LABEL_240:
    v157 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v157 + 8) = 32;
    *(_DWORD *)(v157 + 16) = 1780122670;
    *(_WORD *)(v157 + 20) = 66;
    *(_QWORD *)v157 = &unk_7FF61F98AEE0;
    BYTE8(v200) = 32;
    *(_QWORD *)&v200 = &unk_7FF61F98AEF0;
    LOBYTE(v201) = 0;
    *((_QWORD *)&v201 + 1) = v157;
    sub_7FF61F24DD60(v182, &v200);
    v158 = *(_OWORD *)&v182[8];
    v159 = *(_OWORD *)&v182[24];
    memset(&v182[8], 0, 32);
    v206 = (void (__fastcall ***)(_QWORD, __int64))&unk_7FF61F98AF00;
    memset(&v207, 0, sizeof(v207));
    *(_OWORD *)&v165[1] = v158;
    *(_OWORD *)&v165[3] = v159;
    v165[0] = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v166) = 0;
    sub_7FF61F289F10(&v206);
    sub_7FF61F21FAE0(v182);
    *(_QWORD *)&v200 = &unk_7FF61F98AEF0;
    v131 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v201 + 1);
    if ( !*((_QWORD *)&v201 + 1) )
      goto LABEL_169;
    goto LABEL_168;
  }
  v257 = v124 + v122 + 120;
  v127 = v163 + *(unsigned int *)(v163 + v125 + 32);
  v48 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v127 + 4 * v48);
    if ( *(_DWORD *)(v127 + 4 * v48) )
    {
      p_InLoadOrderModuleList += v120;
      v152 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v152 )
      {
        v154 = -1;
        if ( v152 != 1 )
        {
          v155 = v152 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v156 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v154] ^ (v154 >> 8) ^ 0xFEA1C0DE;
            v153 = dword_7FF61F99490C[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v156] ^ (v156 >> 8);
            v154 = v153 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v155 -= 2i64;
          }
          while ( v155 );
        }
        if ( (v152 & 1) != 0 )
          v153 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v154] ^ (v154 >> 8);
        if ( v153 == -148116388 )
          break;
      }
    }
    if ( ++v48 == v126 )
      goto LABEL_240;
  }
  if ( (unsigned int)v126 <= (unsigned int)v48 )
  {
LABEL_245:
    v161 = 0i64;
    goto LABEL_249;
  }
  v160 = *(unsigned int *)(v120
                         + *(unsigned int *)(v120 + v125 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v120 + *(unsigned int *)(v120 + v125 + 36) + 2i64 * (unsigned int)v48));
  if ( (unsigned int)v160 >= (unsigned int)v125 )
  {
    if ( (unsigned int)v160 >= (int)v125 + *(_DWORD *)(v257 + 4) )
      goto LABEL_248;
    v206 = (void (__fastcall ***)(_QWORD, __int64))v120;
    v207.m256i_i64[0] = v257;
    v207.m256i_i8[8] = 0;
    v207.m256i_i32[3] = v48;
    sub_7FF61F24E4F0(v162, v165, &v206);
  }
  else
  {
    if ( !(_DWORD)v160 )
      goto LABEL_245;
LABEL_248:
    v161 = v160 + v120;
LABEL_249:
    v165[0] = v161;
    LOBYTE(v166) = 1;
  }
LABEL_169:
  v132 = v166;
  v190[40] = v166;
  if ( (_BYTE)v166 )
  {
    v25 = v165[0];
    v133 = v166;
  }
  else
  {
    *(__m256i *)&v190[8] = *(__m256i *)&v165[1];
    v25 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v190 = &unk_7FF61F98AF00;
    v134 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v134 + 8) = 1;
    *(_DWORD *)(v134 + 16) = 1273154644;
    *(_WORD *)(v134 + 20) = 22;
    *(_QWORD *)v134 = &unk_7FF61F98AA70;
    v165[0] = v134;
    sub_7FF61F28A0E0(&v190[8], v165);
    if ( v165[0] )
      (**(void (__fastcall ***)(__int64, __int64))v165[0])(v165[0], 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v190[24];
    v52 = *(_DWORD **)&v190[8];
    v48 = *(_QWORD *)&v190[16];
    memset(&v190[8], 0, 32);
    v165[0] = (__int64)&unk_7FF61F98AF00;
    memset(&v165[1], 0, 32);
    sub_7FF61F289F10(v165);
    v133 = v190[40];
  }
  if ( (v133 & 1) == 0 )
  {
    *(_QWORD *)v190 = &unk_7FF61F98AA68;
    v135 = *(_QWORD **)&v190[8];
    if ( *(_QWORD *)&v190[8] )
    {
      v136 = *(_QWORD **)&v190[16];
      if ( *(_QWORD *)&v190[8] != *(_QWORD *)&v190[16] )
      {
        do
        {
          if ( *v135 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v135)(*v135, 1i64);
          ++v135;
        }
        while ( v135 != v136 );
        v135 = *(_QWORD **)&v190[8];
      }
      if ( *(_QWORD *)&v190[24] - (_QWORD)v135 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v135 - *(v135 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v135 = (_QWORD *)*(v135 - 1);
      }
      sub_7FF61F55F4AC(v135);
    }
  }
  v24 = v228;
  if ( v132 )
  {
    if ( v25 )
      qword_7FF61FA5C7B0 = v25 ^ 0x57B13D1AE8C91977i64;
  }
  else
  {
LABEL_193:
    if ( v52 )
    {
      if ( v52 != (_DWORD *)v48 )
      {
        v137 = v52;
        do
        {
          if ( *v137 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v137)(*v137, 1i64);
          ++v137;
        }
        while ( v137 != (_QWORD *)v48 );
      }
      if ( (unsigned __int64)(p_InLoadOrderModuleList - (_QWORD)v52) >= 0x1000 )
      {
        if ( (unsigned __int64)v52 - *((_QWORD *)v52 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v52 = (_DWORD *)*((_QWORD *)v52 - 1);
      }
      sub_7FF61F55F4AC(v52);
    }
    v25 = 0i64;
  }
LABEL_204:
  v23 = 0;
LABEL_205:
  v138 = *(_QWORD *)(v24 + 8);
  if ( !v138 )
  {
    v140 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v140 + 8) = 0x100000001i64;
    *(_QWORD *)v140 = &unk_7FF61F98BA30;
    *(_QWORD *)(v140 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v140 + 24) = 0i64;
    v141 = 0i64;
    if ( v23 )
      goto LABEL_212;
    goto LABEL_209;
  }
  UInt32 = *(_QWORD *)(v138 + 40);
  if ( UInt32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(UInt32 + 8));
    v140 = *(_QWORD *)(v138 + 40);
  }
  else
  {
    v140 = 0i64;
  }
  v141 = *(_QWORD *)(v138 + 32);
  if ( !v23 )
  {
LABEL_209:
    v142 = ((__int64 (__fastcall *)(__int64, __int64 *, __int64 *, __int64, int))v25)(v141, v165, &v243, 8i64, 14);
    goto LABEL_223;
  }
LABEL_212:
  v143 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v144 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v144 )
    {
      v146 = (unsigned int)v144;
      v147 = (unsigned int)v144
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v144 - 1 >= (unsigned int)v147 && -(int)v144 % (unsigned int)v144 > (unsigned int)v147 )
      {
        v148 = -(int)v144 % (unsigned int)v144;
        do
          v147 = v146 * (unsigned int)Exens_MT19937_NextUInt32(v143);
        while ( v148 > (unsigned int)v147 );
      }
      UInt32 = HIDWORD(v147);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v145 = (__int64 (__fastcall **)(unsigned __int64, __int64 *, __int64 *, __int64, __int64))(g_SyscallGadgetPool_VecBegin
                                                                                             + 8i64 * (int)UInt32);
  }
  else
  {
    v145 = (__int64 (__fastcall **)(unsigned __int64, __int64 *, __int64 *, __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v142 = (*v145)(UInt32, v165, &v243, 8i64, 14i64);
LABEL_223:
  v149 = v142;
  if ( v140 && !_InterlockedDecrement((volatile signed __int32 *)(v140 + 8)) )
  {
    (**(void (__fastcall ***)(__int64))v140)(v140);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v140 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v140 + 8i64))(v140);
  }
  if ( v149 < 0 )
  {
    memset(&v190[8], 0, 24);
    *(_QWORD *)v190 = &loc_7FF61F98AAB0;
    v151 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v151 + 8) = 18;
    *(_DWORD *)(v151 + 16) = -602725983;
    *(_WORD *)(v151 + 20) = 345;
    *(_QWORD *)v151 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v151 + 24) = v149;
    *(_QWORD *)&v190[32] = v151;
    v206 = (void (__fastcall ***)(_QWORD, __int64))v151;
    sub_7FF61F225570(&v190[8], 0i64, &v206);
    v8 = v206;
    if ( !v206 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v150 = v244;
  *(_QWORD *)v244 = v243;
  result = v150;
  *(_BYTE *)(v150 + 40) = 1;
  return result;
}
