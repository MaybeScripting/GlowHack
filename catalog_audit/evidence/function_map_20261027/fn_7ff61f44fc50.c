// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtSetInformationFile_1(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  bool v5; // di
  __int64 v6; // rax
  void (__fastcall ***v7)(void *, __int64); // rcx
  __int128 v8; // xmm1
  __int64 result; // rax
  char v10; // r15
  unsigned int v11; // ebx
  char v12; // cl
  unsigned int v13; // r12d
  unsigned int v14; // r14d
  unsigned int v15; // eax
  int v16; // ebx
  int v17; // edi
  __int64 v18; // r12
  char v19; // cl
  int v20; // r14d
  unsigned int v21; // ebx
  int v22; // esi
  _DWORD *v23; // rax
  int v24; // ebx
  unsigned int v25; // r8d
  __int64 v26; // r9
  __int64 v27; // rax
  unsigned __int64 UInt32; // rcx
  __int64 v29; // r14
  __int64 v30; // r15
  int v31; // eax
  unsigned int *v32; // r12
  unsigned __int64 v33; // r13
  __int64 (__fastcall **v34)(unsigned __int64, void (__fastcall ****)(void *, __int64), char *, __int64, __int64); // rax
  __int64 v35; // rbx
  unsigned __int64 v36; // rcx
  unsigned int v37; // r13d
  int v38; // ebx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  volatile signed __int32 *v41; // rdi
  _BYTE *v42; // rax
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  __int64 p_InLoadOrderModuleList; // rbx
  __int128 *v47; // rsi
  char v48; // of
  __int64 v49; // r14
  __int64 v50; // r13
  char v51; // r15
  __int64 v52; // r12
  __int128 *v53; // r8
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // r8
  unsigned __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // r8
  __int16 v62; // r14
  __int128 *v63; // r12
  __int64 v64; // rsi
  __int128 *v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r14
  __int128 *v69; // r12
  __int128 *v70; // r13
  __int128 *v71; // rbx
  unsigned __int64 v72; // rax
  __int128 *v73; // rdx
  __int64 v74; // r9
  unsigned int v75; // r10d
  unsigned int v76; // r8d
  int v77; // r10d
  unsigned __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // r8
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // r8
  __int128 *v86; // rbx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rcx
  __int128 *v90; // rbx
  char *v91; // r13
  __int64 v92; // rax
  bool v93; // cl
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rcx
  __int128 *v99; // r13
  __int128 *v100; // r12
  __int64 v101; // rbx
  __int64 v102; // rsi
  unsigned int v103; // r9d
  __int64 v104; // r10
  unsigned int v105; // r11d
  unsigned int v106; // r9d
  int v107; // r11d
  bool v108; // cc
  __int64 v109; // rcx
  __int64 v110; // rcx
  __int128 *v111; // r12
  __int64 v112; // rsi
  __int64 v113; // rax
  __int64 v114; // rax
  __int64 *v115; // rdi
  __int64 v116; // r14
  __int64 v117; // rsi
  __int64 *v118; // rbx
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rax
  int v122; // ecx
  __int64 v123; // rcx
  __int64 v124; // rsi
  __int64 v125; // r12
  __int64 v126; // r15
  __int64 v127; // rax
  __int128 v128; // xmm0
  __int128 v129; // xmm1
  void (__fastcall ***v130)(_QWORD, __int64); // rcx
  char v131; // si
  char v132; // al
  __int64 v133; // rax
  _QWORD *v134; // r15
  _QWORD *v135; // rdi
  _QWORD *v136; // rsi
  __int64 v137; // rax
  int v138; // r8d
  unsigned int v139; // ecx
  unsigned __int64 v140; // rdx
  unsigned int v141; // ecx
  __int64 v142; // rax
  __int128 v143; // xmm0
  __int128 v144; // xmm1
  __int64 v145; // rax
  __int64 *v146; // [rsp+30h] [rbp-60h]
  char v147[64]; // [rsp+38h] [rbp-58h] BYREF
  __int64 v148; // [rsp+78h] [rbp-18h]
  _BYTE v149[88]; // [rsp+90h] [rbp+0h] BYREF
  void (__fastcall ***v150)(void *, __int64); // [rsp+E8h] [rbp+58h] BYREF
  __int128 v151; // [rsp+F0h] [rbp+60h]
  __int128 v152; // [rsp+100h] [rbp+70h]
  __int128 v153; // [rsp+110h] [rbp+80h]
  __int128 v154; // [rsp+120h] [rbp+90h]
  __int128 v155; // [rsp+130h] [rbp+A0h]
  __int128 v156; // [rsp+140h] [rbp+B0h]
  unsigned __int16 v157; // [rsp+150h] [rbp+C0h]
  int v158; // [rsp+152h] [rbp+C2h]
  __int16 v159; // [rsp+156h] [rbp+C6h]
  __int64 v160; // [rsp+158h] [rbp+C8h]
  __int128 v161; // [rsp+160h] [rbp+D0h]
  __int128 v162; // [rsp+170h] [rbp+E0h]
  __int128 v163; // [rsp+180h] [rbp+F0h]
  char v164; // [rsp+190h] [rbp+100h]
  _DWORD v165[3]; // [rsp+191h] [rbp+101h]
  __int64 v166; // [rsp+1A0h] [rbp+110h]
  unsigned __int8 v167; // [rsp+240h] [rbp+1B0h]
  unsigned int v168; // [rsp+248h] [rbp+1B8h]
  _BYTE v169[144]; // [rsp+250h] [rbp+1C0h] BYREF
  __int128 v170; // [rsp+2F0h] [rbp+260h]
  __int128 v171; // [rsp+300h] [rbp+270h]
  __int128 v172; // [rsp+310h] [rbp+280h]
  __int128 v173; // [rsp+320h] [rbp+290h]
  __int128 v174; // [rsp+330h] [rbp+2A0h]
  __int128 v175; // [rsp+340h] [rbp+2B0h]
  __int128 v176; // [rsp+350h] [rbp+2C0h]
  _BYTE v177[48]; // [rsp+360h] [rbp+2D0h] BYREF
  __int128 v178; // [rsp+390h] [rbp+300h]
  char v179; // [rsp+408h] [rbp+378h]
  __int64 v180; // [rsp+418h] [rbp+388h]
  char v181[160]; // [rsp+420h] [rbp+390h] BYREF
  unsigned int v182; // [rsp+4C0h] [rbp+430h] BYREF
  _QWORD v183[3]; // [rsp+4C8h] [rbp+438h] BYREF
  __int128 v184; // [rsp+4E0h] [rbp+450h]
  char v185; // [rsp+4F0h] [rbp+460h]
  __int128 v186; // [rsp+500h] [rbp+470h] BYREF
  __int128 v187; // [rsp+510h] [rbp+480h]
  char v188; // [rsp+520h] [rbp+490h]
  __int128 v189; // [rsp+5A0h] [rbp+510h] BYREF
  __int128 v190; // [rsp+5B0h] [rbp+520h]
  char v191; // [rsp+5C0h] [rbp+530h]
  void (__fastcall ***v192)(void *, __int64); // [rsp+5C8h] [rbp+538h] BYREF
  __int128 v193; // [rsp+5D0h] [rbp+540h] BYREF
  __int128 v194; // [rsp+5E0h] [rbp+550h]
  __int128 v195; // [rsp+5F0h] [rbp+560h]
  __int128 v196; // [rsp+600h] [rbp+570h]
  __int128 v197; // [rsp+610h] [rbp+580h]
  __int128 v198; // [rsp+620h] [rbp+590h]
  __int16 v199; // [rsp+630h] [rbp+5A0h]
  int v200; // [rsp+632h] [rbp+5A2h]
  __int16 v201; // [rsp+636h] [rbp+5A6h]
  __int64 v202; // [rsp+638h] [rbp+5A8h]
  __int128 v203; // [rsp+640h] [rbp+5B0h]
  __int128 v204; // [rsp+650h] [rbp+5C0h]
  __int128 v205; // [rsp+660h] [rbp+5D0h]
  char v206; // [rsp+670h] [rbp+5E0h]
  char v207[7]; // [rsp+671h] [rbp+5E1h]
  char v208; // [rsp+678h] [rbp+5E8h]
  __int128 v209; // [rsp+680h] [rbp+5F0h] BYREF
  __int128 v210; // [rsp+690h] [rbp+600h]
  __int64 v211; // [rsp+6A0h] [rbp+610h]
  __int64 v212; // [rsp+6A8h] [rbp+618h]
  __int64 v213; // [rsp+6B0h] [rbp+620h]
  __int128 v214; // [rsp+6B8h] [rbp+628h]
  __int128 v215; // [rsp+6C8h] [rbp+638h]
  __int64 v216; // [rsp+6D8h] [rbp+648h]
  __int128 v217; // [rsp+6E0h] [rbp+650h] BYREF
  __int128 v218; // [rsp+6F0h] [rbp+660h]
  __int128 v219; // [rsp+700h] [rbp+670h] BYREF
  __int64 v220; // [rsp+710h] [rbp+680h]
  unsigned __int64 v221; // [rsp+718h] [rbp+688h]
  __int64 v222; // [rsp+720h] [rbp+690h] BYREF
  __int64 v223; // [rsp+728h] [rbp+698h]
  __int64 v224; // [rsp+730h] [rbp+6A0h]
  unsigned __int64 v225; // [rsp+738h] [rbp+6A8h]
  char v226; // [rsp+740h] [rbp+6B0h]
  __int64 v227; // [rsp+748h] [rbp+6B8h] BYREF
  __int64 v228; // [rsp+750h] [rbp+6C0h]
  __int64 v229; // [rsp+758h] [rbp+6C8h]
  unsigned __int64 v230; // [rsp+760h] [rbp+6D0h]
  char v231; // [rsp+768h] [rbp+6D8h]
  __int64 v232; // [rsp+770h] [rbp+6E0h]
  __int128 v233; // [rsp+778h] [rbp+6E8h]
  __int64 v234; // [rsp+788h] [rbp+6F8h]
  __int128 v235; // [rsp+790h] [rbp+700h] BYREF
  __int128 v236; // [rsp+7A0h] [rbp+710h]
  char v237; // [rsp+7B0h] [rbp+720h]
  __int64 v238; // [rsp+7C0h] [rbp+730h]
  __int64 v239; // [rsp+7C8h] [rbp+738h]
  __int64 v240; // [rsp+7D0h] [rbp+740h]
  _BYTE v241[7]; // [rsp+7D8h] [rbp+748h]
  _BYTE v242[7]; // [rsp+7E0h] [rbp+750h]
  int v243; // [rsp+7E8h] [rbp+758h]
  __int16 v244; // [rsp+7ECh] [rbp+75Ch]
  __int64 v245; // [rsp+7F0h] [rbp+760h]
  int v246; // [rsp+7FCh] [rbp+76Ch]
  __int16 v247; // [rsp+800h] [rbp+770h]
  __int16 v248; // [rsp+802h] [rbp+772h]
  unsigned __int8 v249; // [rsp+804h] [rbp+774h]
  char v250; // [rsp+805h] [rbp+775h]
  char v251; // [rsp+806h] [rbp+776h]
  char v252; // [rsp+807h] [rbp+777h] BYREF
  __int64 v253; // [rsp+808h] [rbp+778h]

  v253 = -2i64;
  v232 = a2;
  v211 = a1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( !v2 )
  {
    v4 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v4 + 8) = 0x100000001i64;
    *(_QWORD *)v4 = &unk_7FF61F98BA30;
    *(_QWORD *)(v4 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v4 + 24) = 0i64;
    v5 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v4 + 8)) )
      goto LABEL_9;
LABEL_7:
    (**(void (__fastcall ***)(__int64))v4)(v4);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v4 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8i64))(v4);
LABEL_9:
    if ( !v5 )
      goto LABEL_10;
    goto LABEL_14;
  }
  v3 = *(_QWORD *)(v2 + 40);
  if ( v3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    v4 = *(_QWORD *)(v2 + 40);
    v5 = *(_QWORD *)(v2 + 32) != 0i64;
    if ( !v4 || _InterlockedDecrement((volatile signed __int32 *)(v4 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(v2 + 32) )
  {
LABEL_10:
    memset(&v177[8], 0, 24);
    *(_QWORD *)v177 = &loc_7FF61F98AAB0;
    v6 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v6 + 8) = 18;
    *(_DWORD *)(v6 + 16) = -602725983;
    *(_WORD *)(v6 + 20) = 99;
    *(_QWORD *)v6 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v6 + 24) = -1073741816;
    *(_QWORD *)&v177[32] = v6;
    v150 = (void (__fastcall ***)(void *, __int64))v6;
    sub_7FF61F225570(&v177[8], 0i64, &v150);
    v7 = v150;
    if ( !v150 )
    {
LABEL_12:
      v8 = *(_OWORD *)&v177[24];
      result = v232;
      *(_OWORD *)(v232 + 8) = *(_OWORD *)&v177[8];
      *(_OWORD *)(result + 24) = v8;
      *(_QWORD *)result = &loc_7FF61F98AAB0;
      *(_BYTE *)(result + 40) = 0;
      return result;
    }
LABEL_11:
    (**v7)(v7, 1i64);
    goto LABEL_12;
  }
LABEL_14:
  v252 = 1;
  v10 = BYTE4(g_SSN_NtSetInformationFile);
  if ( BYTE4(g_SSN_NtSetInformationFile) == 1 )
  {
    v11 = g_SSN_NtSetInformationFile;
    v12 = 881901815 * *(_DWORD *)off_7FF61FA4CE60(0x680704389F1633A0i64, 0xD9D33F7603B6DAC9ui64, v177) % 0x1Fu;
    v13 = (1604769082 << v12) | (0x2FD36A9Du >> ~v12);
    v14 = v13 ^ (-1274520715 * *(_DWORD *)off_7FF61FA4CE68(0xEAFD62509360F451ui64, 0x69511B1A5FD72853i64, v177));
    v15 = v14 % 0xA - 7;
    if ( v14 % 0xA < 7 )
      v15 = v14 % 0xA + 3;
    v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v15 + 101))(v11, v14, v177);
    v17 = ((v13 + (v14 ^ v16) + 1242437159) ^ (-1609815761 - v13))
        + v13
        + 2087683619 * *(_DWORD *)off_7FF61FA4CE68(0xCC292180F40F7F52ui64, 0x5BF11B0A66A5E84Bi64, v177);
    if ( !v17 )
      goto LABEL_18;
LABEL_21:
    if ( !v10 )
    {
      v19 = 881901815 * *(_DWORD *)off_7FF61FA4CE60(0x680704389F1633A0i64, 0xD9D33F7603B6DAC9ui64, v177) % 0x1Fu;
      v20 = 1604769082 << v19;
      v21 = 0x2FD36A9Du >> ~v19;
      v22 = *(_DWORD *)off_7FF61FA4CE68(0xCC292180F40F7F52ui64, 0x5BF11B0A66A5E84Bi64, v177);
      v23 = (_DWORD *)off_7FF61FA4CE68(0xEAFD62509360F451ui64, 0x69511B1A5FD72853i64, v177);
      v24 = v20 | v21;
      v25 = (v24 ^ (unsigned int)(-1274520715 * *v23)) % 0xA;
      v26 = 101i64;
      if ( v25 != 9 )
        v26 = v25 + 102;
      g_SSN_NtSetInformationFile = (unsigned int)qword_7FF61FA4C638[v26](
                                                   v24 ^ (-1274520715 * *v23) ^ (((-2087683619 * v22 + v17 - v24) ^ (unsigned int)(-1609815761 - v24))
                                                                               - v24
                                                                               - 1242437159),
                                                   v24 ^ (unsigned int)(-1274520715 * *v23),
                                                   v177) | 0x100000000i64;
    }
    v18 = 0i64;
    goto LABEL_26;
  }
  v17 = Exens_ResolveSSNByHash_Thunk(793603210, 1809739338);
  if ( v17 )
    goto LABEL_21;
LABEL_18:
  if ( qword_7FF61FA5C7A0 )
  {
    v18 = qword_7FF61FA5C7A0 ^ 0x57B13D1AE8C91977i64;
    v17 = 0;
    goto LABEL_26;
  }
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v169, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v186, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v177[8] = Flink;
  v47 = &v186;
  sub_7FF61F871010(&v177[16], v169, 152i64);
  v179 = 1;
  v180 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v181, &v186, 152i64);
  v181[152] = 1;
  v182 = 0;
  sub_7FF6202349EE(0i64, &v182, 0i64);
  if ( v48 )
    JUMPOUT(0x7FF61F4503F2i64);
  sub_7FF61F871010((unsigned int)v149 + 88, v177, 352i64);
  v168 = v182;
  v183[0] = v150;
  *((_QWORD *)&v233 + 1) = *((_QWORD *)&v151 + 1);
  v49 = v151;
  v239 = *((_QWORD *)&v152 + 1);
  v234 = v152;
  *(_OWORD *)v177 = v153;
  *(_OWORD *)&v177[16] = v154;
  *(_OWORD *)&v177[32] = v155;
  v178 = v156;
  v50 = v157;
  v246 = v158;
  v247 = v159;
  v240 = v160;
  *(_OWORD *)&v169[32] = v163;
  *(_OWORD *)&v169[16] = v162;
  *(_OWORD *)v169 = v161;
  v51 = v164;
  *(_DWORD *)&v241[3] = *(_DWORD *)((char *)v165 + 3);
  *(_DWORD *)v241 = v165[0];
  v52 = v166;
  v53 = (__int128 *)v167;
  v249 = v167;
LABEL_58:
  v250 = (unsigned __int8)v53 & (v49 != v52);
  v212 = (unsigned __int16)v50;
  v238 = (unsigned __int16)v50 >> 1;
  v216 = (unsigned __int16)v50 & 0xFFFE;
  LODWORD(v245) = v50;
  *(_QWORD *)&v233 = v49;
  while ( 1 )
  {
    if ( (v51 & 1) != 0 )
    {
      if ( v49 == v52 )
        goto LABEL_172;
      v191 = 0;
      v188 = 0;
      if ( (unsigned __int16)v50 >= 2u )
      {
        v235 = 0i64;
        *(_QWORD *)&v236 = 0i64;
        *((_QWORD *)&v236 + 1) = 7i64;
        if ( (unsigned __int16)v50 <= 0xFu )
        {
          v251 = v51;
          v62 = v50;
          v50 = v52;
          v63 = v47;
          v64 = v238;
          *(_QWORD *)&v236 = v238;
          sub_7FF61F8716B0(&v235, 0i64);
          *((_WORD *)&v235 + v64) = 0;
          v47 = v63;
          v52 = v50;
          LOWORD(v50) = v62;
          v51 = v251;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v235, v238, (_DWORD)v53, v238, 0);
        }
        v65 = &v235;
        if ( *((_QWORD *)&v236 + 1) >= 8ui64 )
          v65 = (__int128 *)v235;
        sub_7FF61F871010(v65, v240, v212);
        v56 = *((_QWORD *)&v235 + 1);
        v57 = v235;
        v54 = *((_QWORD *)&v236 + 1);
        v55 = v236;
      }
      else
      {
        v54 = 7i64;
        v55 = 0i64;
        v56 = 0i64;
        v57 = 0i64;
      }
      v227 = v57;
      v228 = v56;
      v229 = v55;
      v230 = v54;
      v231 = 1;
      sub_7FF61F24DE70(v47, &v227);
      if ( v231 == 1 && v230 >= 8 )
      {
        v66 = v227;
        if ( 2 * v230 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v227 - 8 - *(_QWORD *)(v227 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v66 = *(_QWORD *)(v227 - 8);
        }
        sub_7FF61F55F4AC(v66);
      }
      v60 = *((_QWORD *)&v186 + 1);
      v61 = v186;
      v58 = *((_QWORD *)&v187 + 1);
      v59 = v187;
    }
    else
    {
      if ( !v250 )
      {
LABEL_172:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_174;
      }
      v191 = 0;
      v58 = 7i64;
      v59 = 0i64;
      v60 = 0i64;
      v61 = 0i64;
    }
    v222 = v61;
    v223 = v60;
    v224 = v59;
    v225 = v58;
    v226 = 1;
    sub_7FF61F24DE70(&v189, &v222);
    if ( v226 == 1 && v225 >= 8 )
    {
      v67 = v222;
      if ( 2 * v225 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v222 - 8 - *(_QWORD *)(v222 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v67 = *(_QWORD *)(v222 - 8);
      }
      sub_7FF61F55F4AC(v67);
    }
    v68 = v52;
    v218 = v190;
    v217 = v189;
    v69 = &v217;
    if ( *((_QWORD *)&v190 + 1) >= 8ui64 )
      v69 = (__int128 *)v217;
    if ( (_QWORD)v190 )
    {
      v70 = (__int128 *)((char *)v69 + 2 * v190);
      v71 = v69;
      do
      {
        *(_WORD *)v71 = sub_7FF61F842EE4(*(unsigned __int16 *)v69);
        v69 = (__int128 *)((char *)v69 + 2);
        v71 = (__int128 *)((char *)v71 + 2);
      }
      while ( v69 != v70 );
      v50 = (unsigned int)v245;
      if ( (_QWORD)v218 )
      {
        v72 = *((_QWORD *)&v218 + 1);
        v73 = &v217;
        if ( *((_QWORD *)&v218 + 1) >= 8ui64 )
          v73 = (__int128 *)v217;
        LODWORD(v53) = -1;
        v74 = 0i64;
        do
        {
          v75 = *((unsigned __int16 *)v73 + v74);
          v76 = dword_7FF61F99490C[(unsigned __int8)(v75 ^ (unsigned __int8)v53)] ^ ((unsigned int)v53 >> 8) ^ 0xFEA1C0DE;
          v77 = dword_7FF61F99490C[(v75 >> 8) ^ (unsigned __int8)v76] ^ (v76 >> 8);
          v53 = (__int128 *)(v77 ^ 0xFEA1C0DE);
          ++v74;
        }
        while ( (_QWORD)v218 != v74 );
        if ( v77 == 656884054 )
        {
          v173 = v178;
          v172 = *(_OWORD *)&v177[32];
          v171 = *(_OWORD *)&v177[16];
          v170 = *(_OWORD *)v177;
          v243 = v246;
          v244 = v247;
          v174 = *(_OWORD *)v169;
          v175 = *(_OWORD *)&v169[16];
          v176 = *(_OWORD *)&v169[32];
          *(_DWORD *)&v242[3] = *(_DWORD *)&v241[3];
          *(_DWORD *)v242 = *(_DWORD *)v241;
          p_InLoadOrderModuleList = 1i64;
          v214 = v233;
          *(_QWORD *)&v215 = v234;
          *((_QWORD *)&v215 + 1) = v239;
          v248 = v245;
          v213 = v240;
          v52 = v68;
          goto LABEL_162;
        }
      }
    }
    v237 = 0;
    v191 = 0;
    if ( (v51 & 1) == 0 )
    {
      v82 = 7i64;
      v83 = 0i64;
      v84 = 0i64;
      v85 = 0i64;
      v52 = v68;
      goto LABEL_111;
    }
    v188 = 0;
    if ( (unsigned __int16)v50 < 2u )
    {
      v78 = 7i64;
      v79 = 0i64;
      v80 = 0i64;
      v81 = 0i64;
      v52 = v68;
      goto LABEL_104;
    }
    v219 = 0i64;
    v220 = 0i64;
    v221 = 7i64;
    if ( (unsigned __int16)v50 <= 0xFu )
    {
      v111 = v47;
      v112 = v238;
      v220 = v238;
      v86 = &v219;
      sub_7FF61F8716B0(&v219, 0i64);
      *((_WORD *)&v219 + v112) = 0;
      v47 = v111;
      v52 = v68;
      if ( v221 < 8 )
        goto LABEL_103;
LABEL_102:
      v86 = (__int128 *)v219;
      goto LABEL_103;
    }
    v86 = &v219;
    sub_7FF61F220190((unsigned int)&v219, v238, (_DWORD)v53, v238, 0);
    v52 = v68;
    if ( v221 >= 8 )
      goto LABEL_102;
LABEL_103:
    sub_7FF61F871010(v86, v240, v212);
    v80 = *((_QWORD *)&v219 + 1);
    v81 = v219;
    v79 = v220;
    v78 = v221;
LABEL_104:
    v227 = v81;
    v228 = v80;
    v229 = v79;
    v230 = v78;
    v231 = 1;
    sub_7FF61F24DE70(v47, &v227);
    if ( v231 == 1 && v230 >= 8 )
    {
      v87 = v227;
      if ( 2 * v230 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v227 - 8 - *(_QWORD *)(v227 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v87 = *(_QWORD *)(v227 - 8);
      }
      sub_7FF61F55F4AC(v87);
    }
    v84 = *((_QWORD *)&v186 + 1);
    v85 = v186;
    v82 = *((_QWORD *)&v187 + 1);
    v83 = v187;
LABEL_111:
    v222 = v85;
    v223 = v84;
    v224 = v83;
    v225 = v82;
    v226 = 1;
    sub_7FF61F24DE70(&v189, &v222);
    if ( v226 == 1 && v225 >= 8 )
    {
      v89 = v222;
      if ( 2 * v225 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v222 - 8 - *(_QWORD *)(v222 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v89 = *(_QWORD *)(v222 - 8);
      }
      sub_7FF61F55F4AC(v89);
    }
    v187 = v190;
    v186 = v189;
    if ( !(_QWORD)v190 )
      goto LABEL_121;
    v90 = v47;
    if ( *((_QWORD *)&v187 + 1) >= 8ui64 )
      v90 = (__int128 *)v186;
    v91 = (char *)v90 + 2 * v190;
    LOWORD(v88) = 46;
    v92 = sub_7FF61F579240(v90, v91, v88);
    v93 = v92 != (_QWORD)v91;
    v94 = v92 - (_QWORD)v90;
    if ( v94 != -2 && v93 )
    {
      v146 = &v227;
      sub_7FF61F24E070(&v209, v47, 0i64, v94 >> 1);
      if ( *((_QWORD *)&v187 + 1) >= 8ui64 )
      {
        v109 = v186;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v187 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v186 - 8 - *(_QWORD *)(v186 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v109 = *(_QWORD *)(v186 - 8);
        }
        sub_7FF61F55F4AC(v109);
      }
    }
    else
    {
LABEL_121:
      v210 = v187;
      v209 = v186;
    }
    *(_OWORD *)&v183[1] = v209;
    v184 = v210;
    *(_QWORD *)&v210 = 0i64;
    *((_QWORD *)&v210 + 1) = 7i64;
    LOWORD(v209) = 0;
    v185 = 1;
    sub_7FF61F24DE70(&v235, &v183[1]);
    if ( v185 == 1 )
    {
      if ( *((_QWORD *)&v184 + 1) >= 8ui64 )
      {
        v95 = v183[1];
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v184 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v183[1] - 8i64 - *(_QWORD *)(v183[1] - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v95 = *(_QWORD *)(v183[1] - 8i64);
        }
        sub_7FF61F55F4AC(v95);
      }
      *(_QWORD *)&v184 = 0i64;
      *((_QWORD *)&v184 + 1) = 7i64;
      LOWORD(v183[1]) = 0;
    }
    if ( *((_QWORD *)&v210 + 1) >= 8ui64 )
    {
      v96 = v209;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v210 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v209 - 8 - *(_QWORD *)(v209 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v96 = *(_QWORD *)(v209 - 8);
      }
      sub_7FF61F55F4AC(v96);
    }
    v187 = v236;
    v186 = v235;
    v97 = *((_QWORD *)&v236 + 1);
    v98 = v235;
    v99 = v47;
    if ( *((_QWORD *)&v236 + 1) >= 8ui64 )
      v99 = (__int128 *)v235;
    if ( !(_QWORD)v236 )
    {
      p_InLoadOrderModuleList = 0i64;
      v108 = *((_QWORD *)&v236 + 1) <= 7ui64;
      goto LABEL_154;
    }
    v100 = v47;
    v101 = 2 * v236;
    v102 = 0i64;
    do
    {
      *(_WORD *)((char *)v99 + v102) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v99 + v102));
      v102 += 2i64;
    }
    while ( v101 != v102 );
    v98 = v186;
    v97 = *((_QWORD *)&v187 + 1);
    if ( !(_QWORD)v187 )
    {
      p_InLoadOrderModuleList = 0i64;
      v108 = *((_QWORD *)&v187 + 1) <= 7ui64;
      v47 = v100;
      v52 = v68;
LABEL_154:
      v50 = (unsigned int)v245;
      if ( !v108 )
        goto LABEL_157;
      goto LABEL_161;
    }
    v53 = v100;
    if ( *((_QWORD *)&v187 + 1) >= 8ui64 )
      v53 = (__int128 *)v186;
    v103 = -1;
    v104 = 0i64;
    v50 = (unsigned int)v245;
    do
    {
      v105 = *((unsigned __int16 *)v53 + v104);
      v106 = dword_7FF61F99490C[(unsigned __int8)(v105 ^ v103)] ^ (v103 >> 8) ^ 0xFEA1C0DE;
      v107 = dword_7FF61F99490C[(v105 >> 8) ^ (unsigned __int8)v106] ^ (v106 >> 8);
      v103 = v107 ^ 0xFEA1C0DE;
      ++v104;
    }
    while ( (_QWORD)v187 != v104 );
    if ( v107 == 656884054 )
    {
      v173 = v178;
      v172 = *(_OWORD *)&v177[32];
      v171 = *(_OWORD *)&v177[16];
      v170 = *(_OWORD *)v177;
      v243 = v246;
      v244 = v247;
      v174 = *(_OWORD *)v169;
      v175 = *(_OWORD *)&v169[16];
      v176 = *(_OWORD *)&v169[32];
      v53 = (__int128 *)*(unsigned int *)&v241[3];
      *(_DWORD *)&v242[3] = *(_DWORD *)&v241[3];
      *(_DWORD *)v242 = *(_DWORD *)v241;
      p_InLoadOrderModuleList = 1i64;
      v213 = v240;
      v248 = v245;
      *((_QWORD *)&v215 + 1) = v239;
      *(_QWORD *)&v215 = v234;
      v214 = v233;
      v47 = v100;
      v52 = v68;
      if ( *((_QWORD *)&v187 + 1) > 7ui64 )
        goto LABEL_157;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v47 = v100;
      v52 = v68;
      if ( *((_QWORD *)&v187 + 1) >= 8ui64 )
      {
LABEL_157:
        if ( (unsigned __int64)(2 * v97 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v98 - 8 - *(_QWORD *)(v98 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v98 = *(_QWORD *)(v98 - 8);
        }
        sub_7FF61F55F4AC(v98);
      }
    }
LABEL_161:
    v72 = *((_QWORD *)&v218 + 1);
LABEL_162:
    v49 = v233;
    if ( v72 >= 8 )
    {
      v110 = v217;
      if ( 2 * v72 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v217 - 8 - *(_QWORD *)(v217 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v110 = *(_QWORD *)(v217 - 8);
      }
      sub_7FF61F55F4AC(v110);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v53 = (__int128 *)v249;
    if ( (v51 & 1) != 0 )
    {
      *((_QWORD *)&v233 + 1) = *(_QWORD *)(v239 - 16);
      v234 = *(_QWORD *)(v239 - 8);
      v113 = *(_QWORD *)v239;
      v178 = *(_OWORD *)(v239 + 56);
      *(_OWORD *)&v177[32] = *(_OWORD *)(v239 + 40);
      *(_OWORD *)&v177[16] = *(_OWORD *)(v239 + 24);
      *(_OWORD *)v177 = *(_OWORD *)(v239 + 8);
      v50 = *(unsigned __int16 *)(v239 + 72);
      v247 = *(_WORD *)(v239 + 78);
      v246 = *(_DWORD *)(v239 + 74);
      v240 = *(_QWORD *)(v239 + 80);
      *(_OWORD *)&v169[16] = *(_OWORD *)(v239 + 104);
      *(_OWORD *)&v169[32] = *(_OWORD *)(v239 + 120);
      *(_OWORD *)v169 = *(_OWORD *)(v239 + 88);
      v49 = v239;
      v239 = v113;
      goto LABEL_58;
    }
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_174:
  if ( v168 )
    sub_7FF620307341(0i64, v168, v53);
  if ( (_BYTE)p_InLoadOrderModuleList )
  {
    v114 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v114 + 8) = 32;
    *(_DWORD *)(v114 + 16) = 1780122670;
    *(_WORD *)(v114 + 20) = 280;
    *(_QWORD *)v114 = &unk_7FF61F98AEE0;
    LOBYTE(v151) = 32;
    v150 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v151) = 0;
    *(_QWORD *)&v152 = v114;
    sub_7FF61F24DD60(v177, &v150);
    v115 = *(__int64 **)&v177[24];
    v116 = *(_QWORD *)&v177[32];
    v117 = *(_QWORD *)&v177[8];
    v118 = *(__int64 **)&v177[16];
    memset(&v177[8], 0, 32);
    *(_QWORD *)v177 = &unk_7FF61F98AA68;
    v150 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v152 )
      (**(void (__fastcall ***)(_QWORD, __int64))v152)(v152, 1i64);
    v208 = 0;
    *(_QWORD *)&v193 = v117;
    *((_QWORD *)&v193 + 1) = v118;
    *(_QWORD *)&v194 = v115;
    v192 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    *((_QWORD *)&v194 + 1) = v116;
    v119 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v119 + 8) = 1;
    *(_DWORD *)(v119 + 16) = 1273154644;
    *(_WORD *)(v119 + 20) = 21;
    *(_QWORD *)v119 = &unk_7FF61F98AA70;
    *(_QWORD *)v177 = v119;
    if ( v118 == v115 )
    {
      sub_7FF61F225570(&v193, v118, v177);
    }
    else
    {
      *(_QWORD *)v177 = 0i64;
      *v118 = v119;
      *((_QWORD *)&v193 + 1) += 8i64;
    }
    if ( *(_QWORD *)v177 )
      (***(void (__fastcall ****)(_QWORD, __int64))v177)(*(_QWORD *)v177, 1i64);
    p_InLoadOrderModuleList = v194;
    v50 = *((_QWORD *)&v193 + 1);
    v49 = v193;
    goto LABEL_217;
  }
  v208 = 1;
  v192 = (void (__fastcall ***)(void *, __int64))v183[0];
  v193 = v214;
  v194 = v215;
  v195 = v170;
  v196 = v171;
  v197 = v172;
  v198 = v173;
  v199 = v248;
  v200 = v243;
  v201 = v244;
  v202 = v213;
  v203 = v174;
  v204 = v175;
  v205 = v176;
  v206 = v51;
  *(_DWORD *)v207 = *(_DWORD *)v242;
  *(_DWORD *)&v207[3] = *(_DWORD *)&v242[3];
  sub_7FF61F871010(v147, &v192, 176i64);
  if ( v149[80] != 1
    || (v49 = v148) == 0
    || *(_WORD *)v148 != 23117
    || (v120 = *(int *)(v148 + 60), *(_DWORD *)(v148 + v120) != 17744)
    || (v121 = v148 + v120, v122 = *(unsigned __int16 *)(v121 + 24), v122 != 267) && v122 != 523 )
  {
    v127 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v127 + 8) = 1;
    *(_DWORD *)(v127 + 16) = 1780122670;
    *(_WORD *)(v127 + 20) = 49;
    *(_QWORD *)v127 = &unk_7FF61F98AA70;
    v169[8] = 32;
    *(_QWORD *)v169 = &unk_7FF61F98AEF0;
    v169[16] = 1;
    *(_QWORD *)&v169[24] = v127;
    sub_7FF61F24DD60(&v192, v169);
    v128 = v193;
    v129 = v194;
    v194 = 0i64;
    v193 = 0i64;
    v151 = v128;
    v152 = v129;
    v150 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v153) = 0;
    v192 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v130 = *(void (__fastcall ****)(_QWORD, __int64))&v169[24];
    *(_QWORD *)v169 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v169[24] )
      goto LABEL_192;
LABEL_191:
    (**v130)(v130, 1i64);
    goto LABEL_192;
  }
  v123 = 16 * (unsigned int)((unsigned __int16)v122 != 267);
  v124 = *(unsigned int *)(v123 + v121 + 120);
  if ( !*(_DWORD *)(v123 + v121 + 120) || (v125 = *(unsigned int *)(v148 + v124 + 24), !*(_DWORD *)(v148 + v124 + 24)) )
  {
LABEL_237:
    v142 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v142 + 8) = 32;
    *(_DWORD *)(v142 + 16) = 1780122670;
    *(_WORD *)(v142 + 20) = 66;
    *(_QWORD *)v142 = &unk_7FF61F98AEE0;
    BYTE8(v186) = 32;
    *(_QWORD *)&v186 = &unk_7FF61F98AEF0;
    LOBYTE(v187) = 0;
    *((_QWORD *)&v187 + 1) = v142;
    sub_7FF61F24DD60(v169, &v186);
    v143 = *(_OWORD *)&v169[8];
    v144 = *(_OWORD *)&v169[24];
    memset(&v169[8], 0, 32);
    v192 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v193 = 0i64;
    v194 = 0i64;
    v151 = v143;
    v152 = v144;
    v150 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v153) = 0;
    sub_7FF61F289F10(&v192);
    sub_7FF61F21FAE0(v169);
    *(_QWORD *)&v186 = &unk_7FF61F98AEF0;
    v130 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v187 + 1);
    if ( !*((_QWORD *)&v187 + 1) )
      goto LABEL_192;
    goto LABEL_191;
  }
  v245 = v123 + v121 + 120;
  v126 = v148 + *(unsigned int *)(v148 + v124 + 32);
  v50 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v126 + 4 * v50);
    if ( *(_DWORD *)(v126 + 4 * v50) )
    {
      p_InLoadOrderModuleList += v49;
      v137 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v137 )
      {
        v139 = -1;
        if ( v137 != 1 )
        {
          v140 = v137 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v141 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v139] ^ (v139 >> 8) ^ 0xFEA1C0DE;
            v138 = dword_7FF61F99490C[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v141] ^ (v141 >> 8);
            v139 = v138 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v140 -= 2i64;
          }
          while ( v140 );
        }
        if ( (v137 & 1) != 0 )
          v138 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v139] ^ (v139 >> 8);
        if ( v138 == 1672758166 )
          break;
      }
    }
    if ( ++v50 == v125 )
      goto LABEL_237;
  }
  if ( (unsigned int)v125 <= (unsigned int)v50 )
  {
LABEL_242:
    v49 = 0i64;
    goto LABEL_246;
  }
  v145 = *(unsigned int *)(v49
                         + *(unsigned int *)(v49 + v124 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v49 + *(unsigned int *)(v49 + v124 + 36) + 2i64 * (unsigned int)v50));
  if ( (unsigned int)v145 >= (unsigned int)v124 )
  {
    if ( (unsigned int)v145 >= (int)v124 + *(_DWORD *)(v245 + 4) )
      goto LABEL_245;
    v192 = (void (__fastcall ***)(void *, __int64))v49;
    *(_QWORD *)&v193 = v245;
    BYTE8(v193) = 0;
    HIDWORD(v193) = v50;
    sub_7FF61F24E4F0(v147, &v150, &v192);
  }
  else
  {
    if ( !(_DWORD)v145 )
      goto LABEL_242;
LABEL_245:
    v49 += v145;
LABEL_246:
    v150 = (void (__fastcall ***)(void *, __int64))v49;
    LOBYTE(v153) = 1;
  }
LABEL_192:
  v131 = v153;
  v177[40] = v153;
  if ( (_BYTE)v153 )
  {
    v18 = (__int64)v150;
    v132 = v153;
  }
  else
  {
    *(_OWORD *)&v177[8] = v151;
    *(_OWORD *)&v177[24] = v152;
    v18 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v177 = &unk_7FF61F98AF00;
    v133 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v133 + 8) = 1;
    *(_DWORD *)(v133 + 16) = 1273154644;
    *(_WORD *)(v133 + 20) = 22;
    *(_QWORD *)v133 = &unk_7FF61F98AA70;
    v150 = (void (__fastcall ***)(void *, __int64))v133;
    sub_7FF61F28A0E0(&v177[8], &v150);
    if ( v150 )
      (**v150)(v150, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v177[24];
    v49 = *(_QWORD *)&v177[8];
    v50 = *(_QWORD *)&v177[16];
    memset(&v177[8], 0, 32);
    v150 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v151 = 0i64;
    v152 = 0i64;
    sub_7FF61F289F10(&v150);
    v132 = v177[40];
  }
  if ( (v132 & 1) == 0 )
  {
    *(_QWORD *)v177 = &unk_7FF61F98AA68;
    v134 = *(_QWORD **)&v177[8];
    if ( *(_QWORD *)&v177[8] )
    {
      v135 = *(_QWORD **)&v177[16];
      if ( *(_QWORD *)&v177[8] != *(_QWORD *)&v177[16] )
      {
        do
        {
          if ( *v134 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v134)(*v134, 1i64);
          ++v134;
        }
        while ( v134 != v135 );
        v134 = *(_QWORD **)&v177[8];
      }
      if ( *(_QWORD *)&v177[24] - (_QWORD)v134 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v134 - *(v134 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v134 = (_QWORD *)*(v134 - 1);
      }
      sub_7FF61F55F4AC(v134);
    }
  }
  if ( v131 )
  {
    if ( v18 )
      qword_7FF61FA5C7A0 = v18 ^ 0x57B13D1AE8C91977i64;
    v17 = 0;
  }
  else
  {
LABEL_217:
    if ( v49 )
    {
      if ( v49 != v50 )
      {
        v136 = (_QWORD *)v49;
        do
        {
          if ( *v136 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v136)(*v136, 1i64);
          ++v136;
        }
        while ( v136 != (_QWORD *)v50 );
      }
      if ( (unsigned __int64)(p_InLoadOrderModuleList - v49) >= 0x1000 )
      {
        if ( (unsigned __int64)(v49 - 8 - *(_QWORD *)(v49 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v49 = *(_QWORD *)(v49 - 8);
      }
      sub_7FF61F55F4AC(v49);
    }
    v18 = 0i64;
    v17 = 0;
  }
LABEL_26:
  v27 = *(_QWORD *)(v211 + 8);
  if ( !v27 )
  {
    v29 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v29 + 8) = 0x100000001i64;
    *(_QWORD *)v29 = &unk_7FF61F98BA30;
    *(_QWORD *)(v29 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v29 + 24) = 0i64;
    v30 = 0i64;
    if ( v17 )
      goto LABEL_33;
    goto LABEL_30;
  }
  UInt32 = *(_QWORD *)(v27 + 40);
  if ( UInt32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(UInt32 + 8));
    v29 = *(_QWORD *)(v27 + 40);
  }
  else
  {
    v29 = 0i64;
  }
  v30 = *(_QWORD *)(v27 + 32);
  if ( !v17 )
  {
LABEL_30:
    LODWORD(v146) = 13;
    v31 = ((__int64 (__fastcall *)(__int64, void (__fastcall ****)(void *, __int64), char *, __int64, __int64 *))v18)(
            v30,
            &v150,
            &v252,
            1i64,
            v146);
    goto LABEL_44;
  }
LABEL_33:
  v32 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v33 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v33 )
    {
      v35 = (unsigned int)v33;
      v36 = (unsigned int)v33
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v33 - 1 >= (unsigned int)v36 && -(int)v33 % (unsigned int)v33 > (unsigned int)v36 )
      {
        v37 = -(int)v33 % (unsigned int)v33;
        do
          v36 = v35 * (unsigned int)Exens_MT19937_NextUInt32(v32);
        while ( v37 > (unsigned int)v36 );
      }
      UInt32 = HIDWORD(v36);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v34 = (__int64 (__fastcall **)(unsigned __int64, void (__fastcall ****)(void *, __int64), char *, __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
  }
  else
  {
    v34 = (__int64 (__fastcall **)(unsigned __int64, void (__fastcall ****)(void *, __int64), char *, __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v31 = (*v34)(UInt32, &v150, &v252, 1i64, 13i64);
LABEL_44:
  v38 = v31;
  if ( v29 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v29 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v29)(v29);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v29 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8i64))(v29);
    }
  }
  if ( v38 < 0 )
  {
    memset(&v177[8], 0, 24);
    *(_QWORD *)v177 = &loc_7FF61F98AAB0;
    v42 = (_BYTE *)sub_7FF61F55F470(32i64);
    v42[8] = 18;
    *((_DWORD *)v42 + 4) = -602725983;
    *((_WORD *)v42 + 10) = 109;
    *(_QWORD *)v42 = &loc_7FF61F98AAB8;
    *((_DWORD *)v42 + 6) = v38;
    *(_QWORD *)&v177[32] = v42;
    v192 = (void (__fastcall ***)(void *, __int64))v42;
    sub_7FF61F225570(&v177[8], 0i64, &v192);
    v7 = v192;
    if ( !v192 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v39 = (_QWORD *)sub_7FF61F55F470(32i64);
  v39[1] = 0x100000001i64;
  *v39 = &unk_7FF61F98B9F0;
  v39[2] = sub_7FF61F28A2E0;
  v39[3] = 0i64;
  v40 = *(_QWORD *)(v211 + 8);
  *(_QWORD *)(v40 + 32) = 0i64;
  v41 = *(volatile signed __int32 **)(v40 + 40);
  *(_QWORD *)(v40 + 40) = v39;
  if ( v41 && !_InterlockedDecrement(v41 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
    if ( !_InterlockedDecrement(v41 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8i64))(v41);
  }
  result = v232;
  *(_BYTE *)(v232 + 40) = 1;
  return result;
}
