// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtSetInformationFile_2(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r15
  bool v10; // di
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rsi
  __int128 v14; // xmm1
  char v15; // di
  void (__fastcall ***v16)(void *, __int64); // r15
  __int64 *v17; // r12
  __int64 *v18; // r14
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  _QWORD *v23; // r14
  _QWORD *v24; // r12
  unsigned __int64 v25; // rax
  bool v26; // cf
  char *v27; // r15
  char v28; // di
  unsigned int v29; // ebx
  char v30; // cl
  unsigned int v31; // r15d
  unsigned int v32; // r14d
  unsigned int v33; // eax
  int v34; // ebx
  int v35; // r13d
  __int64 v36; // rsi
  __int64 v37; // r12
  char v38; // cl
  int v39; // ebx
  unsigned int v40; // edi
  int v41; // esi
  _DWORD *v42; // rax
  int v43; // edi
  unsigned int v44; // r8d
  __int64 v45; // r9
  PPEB_LDR_DATA Ldr; // rbx
  struct _LIST_ENTRY *Flink; // rsi
  __int128 *v48; // rsi
  __int64 v49; // r15
  __int64 v50; // r13
  unsigned int v51; // edi
  __int64 v52; // r12
  __int128 *v53; // r8
  _DWORD *v54; // r14
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rdx
  __int64 v62; // r8
  __int16 v63; // r15
  __int128 *v64; // r12
  __int64 v65; // rsi
  __int128 *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r15
  __int128 *v70; // r12
  __int128 *v71; // r13
  __int128 *v72; // rbx
  unsigned __int64 v73; // rax
  __int128 *v74; // rdx
  __int64 v75; // r9
  unsigned int v76; // r10d
  unsigned int v77; // r8d
  int v78; // r10d
  int v79; // ebx
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  unsigned __int64 v84; // rax
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  __int64 v87; // r8
  __int128 *v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // rcx
  __int128 *v92; // rbx
  char *v93; // r13
  __int64 v94; // rax
  bool v95; // cl
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rax
  __int64 v100; // rcx
  __int128 *v101; // r13
  __int128 *v102; // r12
  __int64 v103; // rbx
  __int64 v104; // rsi
  unsigned int v105; // r9d
  __int64 v106; // r10
  unsigned int v107; // r11d
  unsigned int v108; // r9d
  int v109; // r11d
  bool v110; // cc
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int128 *v113; // r12
  __int64 v114; // rsi
  __int64 v115; // rax
  unsigned __int64 v116; // rbx
  char v117; // di
  __int64 v118; // rax
  __int128 v119; // kr90_16
  __int64 v120; // rsi
  __int64 *v121; // rbx
  __int64 v122; // rax
  __int64 v123; // rdi
  __int64 v124; // rax
  __int64 v125; // rax
  int v126; // ecx
  __int64 v127; // rcx
  __int64 v128; // rsi
  __int64 v129; // r12
  __int64 v130; // r15
  __int64 v131; // rax
  __int128 v132; // xmm0
  __int128 v133; // xmm1
  void (__fastcall ***v134)(_QWORD, __int64); // rcx
  char v135; // di
  char v136; // al
  __int64 v137; // rax
  _QWORD *v138; // r15
  _QWORD *v139; // rdi
  _QWORD *v140; // rsi
  __int64 v141; // rax
  unsigned __int64 UInt32; // rcx
  __int64 v143; // rdi
  __int64 v144; // r14
  int v145; // eax
  unsigned int *v146; // r15
  unsigned __int64 v147; // r12
  __int64 (__fastcall **v148)(unsigned __int64, void (__fastcall ****)(void *, __int64), unsigned __int64 *, __int64, __int64); // rax
  __int64 v149; // rbx
  unsigned __int64 v150; // rcx
  unsigned int v151; // r12d
  int v152; // ebx
  __int64 v153; // rax
  __int64 v154; // rsi
  __int128 v155; // xmm1
  __int64 v156; // rax
  int v157; // r8d
  unsigned int v158; // ecx
  unsigned __int64 v159; // rdx
  unsigned int v160; // ecx
  __int64 v161; // rax
  __int128 v162; // xmm0
  __int128 v163; // xmm1
  __int64 v164; // rax
  void (__fastcall ***v165)(void *, __int64); // rdi
  char v166[64]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v167; // [rsp+88h] [rbp-10h]
  char v168; // [rsp+F0h] [rbp+58h]
  _BYTE v169[144]; // [rsp+F8h] [rbp+60h] BYREF
  __int128 v170; // [rsp+198h] [rbp+100h]
  __int128 v171; // [rsp+1A8h] [rbp+110h]
  __int128 v172; // [rsp+1B8h] [rbp+120h]
  __int128 v173; // [rsp+1C8h] [rbp+130h]
  __int128 v174; // [rsp+1D8h] [rbp+140h]
  __int128 v175; // [rsp+1E8h] [rbp+150h]
  __int128 v176; // [rsp+1F8h] [rbp+160h]
  void (__fastcall ***v177)(void *, __int64); // [rsp+208h] [rbp+170h] BYREF
  __int128 v178; // [rsp+210h] [rbp+178h]
  __int128 v179; // [rsp+220h] [rbp+188h]
  __int128 v180; // [rsp+230h] [rbp+198h]
  __int128 v181; // [rsp+240h] [rbp+1A8h]
  __int128 v182; // [rsp+250h] [rbp+1B8h]
  __int128 v183; // [rsp+260h] [rbp+1C8h]
  unsigned __int16 v184; // [rsp+270h] [rbp+1D8h]
  int v185; // [rsp+272h] [rbp+1DAh]
  __int16 v186; // [rsp+276h] [rbp+1DEh]
  __int64 v187; // [rsp+278h] [rbp+1E0h]
  __int128 v188; // [rsp+280h] [rbp+1E8h]
  __int128 v189; // [rsp+290h] [rbp+1F8h]
  __int128 v190; // [rsp+2A0h] [rbp+208h]
  unsigned __int8 v191; // [rsp+2B0h] [rbp+218h]
  _DWORD v192[3]; // [rsp+2B1h] [rbp+219h]
  __int64 v193; // [rsp+2C0h] [rbp+228h]
  unsigned __int8 v194; // [rsp+360h] [rbp+2C8h]
  __int64 v195; // [rsp+368h] [rbp+2D0h]
  void (__fastcall ***v196)(void *, __int64); // [rsp+370h] [rbp+2D8h]
  __int128 v197; // [rsp+378h] [rbp+2E0h] BYREF
  __int128 v198; // [rsp+388h] [rbp+2F0h]
  char v199; // [rsp+398h] [rbp+300h]
  __int128 v200; // [rsp+3A8h] [rbp+310h] BYREF
  __int128 v201; // [rsp+3B8h] [rbp+320h]
  char v202; // [rsp+3C8h] [rbp+330h]
  __int128 v203; // [rsp+440h] [rbp+3A8h] BYREF
  __int128 v204; // [rsp+450h] [rbp+3B8h]
  char v205; // [rsp+460h] [rbp+3C8h]
  _BYTE v206[48]; // [rsp+468h] [rbp+3D0h] BYREF
  __int128 v207; // [rsp+498h] [rbp+400h]
  char v208; // [rsp+510h] [rbp+478h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+520h] [rbp+488h]
  char v210[160]; // [rsp+528h] [rbp+490h] BYREF
  int v211; // [rsp+5C8h] [rbp+530h] BYREF
  void (__fastcall ***v212)(void *, __int64); // [rsp+5D0h] [rbp+538h] BYREF
  __int128 v213; // [rsp+5D8h] [rbp+540h] BYREF
  __int128 v214; // [rsp+5E8h] [rbp+550h]
  __int128 v215; // [rsp+5F8h] [rbp+560h]
  __int128 v216; // [rsp+608h] [rbp+570h]
  __int128 v217; // [rsp+618h] [rbp+580h]
  __int128 v218; // [rsp+628h] [rbp+590h]
  __int16 v219; // [rsp+638h] [rbp+5A0h]
  int v220; // [rsp+63Ah] [rbp+5A2h]
  __int16 v221; // [rsp+63Eh] [rbp+5A6h]
  __int64 v222; // [rsp+640h] [rbp+5A8h]
  __int128 v223; // [rsp+648h] [rbp+5B0h]
  __int128 v224; // [rsp+658h] [rbp+5C0h]
  __int128 v225; // [rsp+668h] [rbp+5D0h]
  char v226; // [rsp+678h] [rbp+5E0h]
  char v227[7]; // [rsp+679h] [rbp+5E1h]
  char v228; // [rsp+680h] [rbp+5E8h]
  __int128 v229; // [rsp+688h] [rbp+5F0h] BYREF
  __int128 v230; // [rsp+698h] [rbp+600h]
  unsigned __int64 v231; // [rsp+6A8h] [rbp+610h] BYREF
  __int64 v232; // [rsp+6B0h] [rbp+618h]
  __int64 v233; // [rsp+6B8h] [rbp+620h]
  __int64 v234; // [rsp+6C0h] [rbp+628h]
  __int64 v235; // [rsp+6C8h] [rbp+630h]
  __int64 v236; // [rsp+6D0h] [rbp+638h]
  __int64 v237; // [rsp+6D8h] [rbp+640h]
  __int64 v238; // [rsp+6E0h] [rbp+648h]
  __int128 v239; // [rsp+6E8h] [rbp+650h] BYREF
  __int128 v240; // [rsp+6F8h] [rbp+660h]
  __int128 v241; // [rsp+708h] [rbp+670h] BYREF
  __int64 v242; // [rsp+718h] [rbp+680h]
  unsigned __int64 v243; // [rsp+720h] [rbp+688h]
  __int64 v244; // [rsp+730h] [rbp+698h] BYREF
  unsigned __int128 v245; // [rsp+738h] [rbp+6A0h]
  unsigned __int64 v246; // [rsp+748h] [rbp+6B0h]
  char v247; // [rsp+750h] [rbp+6B8h]
  __int64 v248; // [rsp+758h] [rbp+6C0h] BYREF
  __int64 v249; // [rsp+760h] [rbp+6C8h]
  __int64 v250; // [rsp+768h] [rbp+6D0h]
  unsigned __int64 v251; // [rsp+770h] [rbp+6D8h]
  char v252; // [rsp+778h] [rbp+6E0h]
  __int64 v253; // [rsp+780h] [rbp+6E8h]
  __int64 v254; // [rsp+788h] [rbp+6F0h]
  __int64 v255; // [rsp+790h] [rbp+6F8h]
  __int128 v256; // [rsp+798h] [rbp+700h] BYREF
  __int128 v257; // [rsp+7A8h] [rbp+710h]
  char v258; // [rsp+7B8h] [rbp+720h]
  __int64 v259; // [rsp+7C8h] [rbp+730h]
  __int64 v260; // [rsp+7D0h] [rbp+738h]
  __int64 v261; // [rsp+7D8h] [rbp+740h]
  __int64 v262; // [rsp+7E0h] [rbp+748h]
  _BYTE v263[7]; // [rsp+7E8h] [rbp+750h]
  _BYTE v264[7]; // [rsp+7F0h] [rbp+758h]
  int v265; // [rsp+7F8h] [rbp+760h]
  __int16 v266; // [rsp+7FCh] [rbp+764h]
  __int64 v267; // [rsp+800h] [rbp+768h]
  __int64 v268; // [rsp+808h] [rbp+770h]
  int v269; // [rsp+814h] [rbp+77Ch]
  __int16 v270; // [rsp+818h] [rbp+780h]
  __int16 v271; // [rsp+81Ch] [rbp+784h]
  unsigned __int8 v272; // [rsp+81Eh] [rbp+786h]
  char v273; // [rsp+81Fh] [rbp+787h]
  __int64 v274; // [rsp+820h] [rbp+788h]

  v274 = -2i64;
  v261 = a2;
  v7 = *(_QWORD *)(a1 + 8);
  if ( !v7 )
  {
    v9 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v9 + 8) = 0x100000001i64;
    *(_QWORD *)v9 = &unk_7FF61F98BA30;
    *(_QWORD *)(v9 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v9 + 24) = 0i64;
    v10 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  v8 = *(_QWORD *)(v7 + 40);
  if ( !v8 )
  {
    if ( !*(_QWORD *)(v7 + 32) )
      goto LABEL_10;
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = *(_QWORD *)(v7 + 40);
  v10 = *(_QWORD *)(v7 + 32) != 0i64;
  if ( v9 && !_InterlockedDecrement((volatile signed __int32 *)(v9 + 8)) )
  {
LABEL_7:
    (**(void (__fastcall ***)(__int64))v9)(v9);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v9 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8i64))(v9);
  }
LABEL_9:
  if ( !v10 )
  {
LABEL_10:
    memset(&v206[8], 0, 24);
    *(_QWORD *)v206 = &loc_7FF61F98AAB0;
    v11 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v11 + 8) = 18;
    *(_DWORD *)(v11 + 16) = -602725983;
    *(_WORD *)(v11 + 20) = 308;
    *(_QWORD *)v11 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v11 + 24) = -1073741816;
    *(_QWORD *)&v206[32] = v11;
    v177 = (void (__fastcall ***)(void *, __int64))v11;
    sub_7FF61F225570(&v206[8], 0i64, &v177);
    result = v261;
    if ( v177 )
    {
      v13 = v261;
      (**v177)(v177, 1i64);
      result = v13;
    }
    v14 = *(_OWORD *)&v206[24];
    *(_OWORD *)(result + 8) = *(_OWORD *)&v206[8];
    *(_OWORD *)(result + 24) = v14;
    *(_QWORD *)result = &loc_7FF61F98AAB0;
    *(_BYTE *)(result + 40) = 0;
    return result;
  }
LABEL_14:
  if ( a4 != 1 )
    goto LABEL_38;
  Exens_File_NtQueryInformationFile_1(a1, (__int64)&v177);
  v15 = v180;
  v206[40] = v180;
  if ( (_BYTE)v180 )
  {
    v16 = v177;
    if ( (v180 & 1) != 0 )
      goto LABEL_35;
    goto LABEL_24;
  }
  v17 = (__int64 *)v179;
  v18 = (__int64 *)*((_QWORD *)&v178 + 1);
  *(_OWORD *)&v206[8] = v178;
  *(_OWORD *)&v206[24] = v179;
  v16 = (void (__fastcall ***)(void *, __int64))&loc_7FF61F98AAB0;
  *(_QWORD *)v206 = &loc_7FF61F98AAB0;
  v19 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v19 + 8) = 1;
  *(_DWORD *)(v19 + 16) = -602725983;
  *(_WORD *)(v19 + 20) = 314;
  *(_QWORD *)v19 = &unk_7FF61F98AA70;
  v177 = (void (__fastcall ***)(void *, __int64))v19;
  if ( v18 == v17 )
  {
    sub_7FF61F225570(&v206[8], v18, &v177);
  }
  else
  {
    v177 = 0i64;
    *v18 = v19;
    *(_QWORD *)&v206[16] += 8i64;
  }
  if ( v177 )
    (**v177)(v177, 1i64);
  v20 = *(_OWORD *)&v206[8];
  v21 = *(_OWORD *)&v206[24];
  memset(&v206[8], 0, 32);
  v22 = v261;
  *(_OWORD *)(v261 + 8) = v20;
  *(_OWORD *)(v22 + 24) = v21;
  *(_QWORD *)v22 = &loc_7FF61F98AAB0;
  *(_BYTE *)(v22 + 40) = 0;
  if ( (v206[40] & 1) == 0 )
  {
LABEL_24:
    *(_QWORD *)v206 = &unk_7FF61F98AA68;
    v23 = *(_QWORD **)&v206[8];
    if ( *(_QWORD *)&v206[8] )
    {
      v24 = *(_QWORD **)&v206[16];
      if ( *(_QWORD *)&v206[8] != *(_QWORD *)&v206[16] )
      {
        do
        {
          if ( *v23 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v23)(*v23, 1i64);
          ++v23;
        }
        while ( v23 != v24 );
        v23 = *(_QWORD **)&v206[8];
      }
      if ( *(_QWORD *)&v206[24] - (_QWORD)v23 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v23 - *(v23 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v23 = (_QWORD *)*(v23 - 1);
      }
      sub_7FF61F55F4AC(v23);
    }
  }
LABEL_35:
  v25 = 0i64;
  v26 = (unsigned __int64)v16 < a3;
  v27 = (char *)v16 - a3;
  if ( !v26 )
    v25 = (unsigned __int64)v27;
  a3 = v25;
  if ( !v15 )
    return v261;
LABEL_38:
  v267 = a1;
  v231 = a3;
  v28 = BYTE4(g_SSN_NtSetInformationFile);
  if ( BYTE4(g_SSN_NtSetInformationFile) == 1 )
  {
    v29 = g_SSN_NtSetInformationFile;
    v30 = 881901815 * *(_DWORD *)off_7FF61FA4CE60(0x680704389F1633A0i64, 0xD9D33F7603B6DAC9ui64, v206) % 0x1Fu;
    v31 = (1604769082 << v30) | (0x2FD36A9Du >> ~v30);
    v32 = v31 ^ (-1274520715 * *(_DWORD *)off_7FF61FA4CE68(0xEAFD62509360F451ui64, 0x69511B1A5FD72853i64, v206));
    v33 = v32 % 0xA - 7;
    if ( v32 % 0xA < 7 )
      v33 = v32 % 0xA + 3;
    v34 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v33 + 101))(v29, v32, v206);
    v35 = ((v31 + (v32 ^ v34) + 1242437159) ^ (-1609815761 - v31))
        + v31
        + 2087683619 * *(_DWORD *)off_7FF61FA4CE68(0xCC292180F40F7F52ui64, 0x5BF11B0A66A5E84Bi64, v206);
    if ( !v35 )
      goto LABEL_42;
LABEL_45:
    if ( !v28 )
    {
      v38 = 881901815 * *(_DWORD *)off_7FF61FA4CE60(0x680704389F1633A0i64, 0xD9D33F7603B6DAC9ui64, v206) % 0x1Fu;
      v39 = 1604769082 << v38;
      v40 = 0x2FD36A9Du >> ~v38;
      v41 = *(_DWORD *)off_7FF61FA4CE68(0xCC292180F40F7F52ui64, 0x5BF11B0A66A5E84Bi64, v206);
      v42 = (_DWORD *)off_7FF61FA4CE68(0xEAFD62509360F451ui64, 0x69511B1A5FD72853i64, v206);
      v43 = v39 | v40;
      v44 = (v43 ^ (unsigned int)(-1274520715 * *v42)) % 0xA;
      v45 = 101i64;
      if ( v44 != 9 )
        v45 = v44 + 102;
      g_SSN_NtSetInformationFile = (unsigned int)qword_7FF61FA4C638[v45](
                                                   v43 ^ (-1274520715 * *v42) ^ (((-2087683619 * v41 + v35 - v43) ^ (unsigned int)(-1609815761 - v43))
                                                                               - v43
                                                                               - 1242437159),
                                                   v43 ^ (unsigned int)(-1274520715 * *v42),
                                                   v206) | 0x100000000i64;
    }
    v37 = 0i64;
    v36 = v267;
    goto LABEL_222;
  }
  v35 = Exens_ResolveSSNByHash_Thunk(793603210, 1809739338);
  if ( v35 )
    goto LABEL_45;
LABEL_42:
  v36 = v267;
  if ( qword_7FF61FA5C7A0 )
  {
    v37 = qword_7FF61FA5C7A0 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_221;
  }
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v169, &Flink[-1], 152i64);
  sub_7FF61F871010(&v200, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v206[8] = Flink;
  v48 = &v200;
  sub_7FF61F871010(&v206[16], v169, 152i64);
  v208 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  sub_7FF61F871010(v210, &v200, 152i64);
  v210[152] = 1;
  v211 = 0;
  sub_7FF61FAC3492(0i64, &v211, 0i64);
  sub_7FF61F871010(&v177, v206, 352i64);
  LODWORD(v195) = v211;
  v196 = v177;
  v254 = *((_QWORD *)&v178 + 1);
  v49 = v178;
  v260 = *((_QWORD *)&v179 + 1);
  v255 = v179;
  *(_OWORD *)v206 = v180;
  *(_OWORD *)&v206[16] = v181;
  *(_OWORD *)&v206[32] = v182;
  v207 = v183;
  v50 = v184;
  v269 = v185;
  v270 = v186;
  v262 = v187;
  *(_OWORD *)&v169[32] = v190;
  *(_OWORD *)&v169[16] = v189;
  *(_OWORD *)v169 = v188;
  v51 = v191;
  *(_DWORD *)&v263[3] = *(_DWORD *)((char *)v192 + 3);
  *(_DWORD *)v263 = v192[0];
  v52 = v193;
  v53 = (__int128 *)v194;
  v54 = dword_7FF61F99490C;
  v272 = v194;
LABEL_51:
  v273 = (unsigned __int8)v53 & (v49 != v52);
  v232 = (unsigned __int16)v50;
  v259 = (unsigned __int16)v50 >> 1;
  v238 = (unsigned __int16)v50 & 0xFFFE;
  LODWORD(v268) = v50;
  v253 = v49;
  while ( 1 )
  {
    if ( (v51 & 1) != 0 )
    {
      if ( v49 == v52 )
        goto LABEL_165;
      v205 = 0;
      v202 = 0;
      if ( (unsigned __int16)v50 >= 2u )
      {
        v256 = 0i64;
        *(_QWORD *)&v257 = 0i64;
        *((_QWORD *)&v257 + 1) = 7i64;
        if ( (unsigned __int16)v50 <= 0xFu )
        {
          v63 = v50;
          v50 = v52;
          v64 = v48;
          v65 = v259;
          *(_QWORD *)&v257 = v259;
          sub_7FF61F8716B0(&v256, 0i64);
          *((_WORD *)&v256 + v65) = 0;
          v48 = v64;
          v52 = v50;
          LOWORD(v50) = v63;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v256, v259, (_DWORD)v53, v259, 0);
        }
        v66 = &v256;
        if ( *((_QWORD *)&v257 + 1) >= 8ui64 )
          v66 = (__int128 *)v256;
        sub_7FF61F871010(v66, v262, v232);
        v57 = *((_QWORD *)&v256 + 1);
        v58 = v256;
        v55 = *((_QWORD *)&v257 + 1);
        v56 = v257;
      }
      else
      {
        v55 = 7i64;
        v56 = 0i64;
        v57 = 0i64;
        v58 = 0i64;
      }
      v248 = v58;
      v249 = v57;
      v250 = v56;
      v251 = v55;
      v252 = 1;
      sub_7FF61F24DE70(v48, &v248);
      if ( v252 == 1 && v251 >= 8 )
      {
        v67 = v248;
        if ( 2 * v251 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v67 = *(_QWORD *)(v248 - 8);
        }
        sub_7FF61F55F4AC(v67);
      }
      v61 = *((_QWORD *)&v200 + 1);
      v62 = v200;
      v59 = *((_QWORD *)&v201 + 1);
      v60 = v201;
    }
    else
    {
      if ( !v273 )
      {
LABEL_165:
        v116 = v51;
        v117 = 1;
        goto LABEL_167;
      }
      v205 = 0;
      v59 = 7i64;
      v60 = 0i64;
      v61 = 0i64;
      v62 = 0i64;
    }
    v244 = v62;
    v245 = __PAIR128__(v60, v61);
    v246 = v59;
    v247 = 1;
    sub_7FF61F24DE70(&v203, &v244);
    if ( v247 == 1 && v246 >= 8 )
    {
      v68 = v244;
      if ( 2 * v246 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v244 - 8 - *(_QWORD *)(v244 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v68 = *(_QWORD *)(v244 - 8);
      }
      sub_7FF61F55F4AC(v68);
    }
    v69 = v52;
    v240 = v204;
    v239 = v203;
    v70 = &v239;
    if ( *((_QWORD *)&v204 + 1) >= 8ui64 )
      v70 = (__int128 *)v239;
    if ( (_QWORD)v204 )
    {
      v71 = (__int128 *)((char *)v70 + 2 * v204);
      v72 = v70;
      do
      {
        *(_WORD *)v72 = sub_7FF61F842EE4(*(unsigned __int16 *)v70);
        v70 = (__int128 *)((char *)v70 + 2);
        v72 = (__int128 *)((char *)v72 + 2);
      }
      while ( v70 != v71 );
      v50 = (unsigned int)v268;
      if ( (_QWORD)v240 )
      {
        v73 = *((_QWORD *)&v240 + 1);
        v74 = &v239;
        if ( *((_QWORD *)&v240 + 1) >= 8ui64 )
          v74 = (__int128 *)v239;
        LODWORD(v53) = -1;
        v75 = 0i64;
        do
        {
          v76 = *((unsigned __int16 *)v74 + v75);
          v77 = dword_7FF61F99490C[(unsigned __int8)(v76 ^ (unsigned __int8)v53)] ^ ((unsigned int)v53 >> 8) ^ 0xFEA1C0DE;
          v78 = dword_7FF61F99490C[(v76 >> 8) ^ (unsigned __int8)v77] ^ (v77 >> 8);
          v53 = (__int128 *)(v78 ^ 0xFEA1C0DE);
          ++v75;
        }
        while ( (_QWORD)v240 != v75 );
        if ( v78 == 656884054 )
        {
          v173 = v207;
          v172 = *(_OWORD *)&v206[32];
          v171 = *(_OWORD *)&v206[16];
          v170 = *(_OWORD *)v206;
          v265 = v269;
          v266 = v270;
          v174 = *(_OWORD *)v169;
          v175 = *(_OWORD *)&v169[16];
          v176 = *(_OWORD *)&v169[32];
          *(_DWORD *)&v264[3] = *(_DWORD *)&v263[3];
          *(_DWORD *)v264 = *(_DWORD *)v263;
          v79 = 1;
          v234 = v260;
          v235 = v255;
          v236 = v254;
          v237 = v253;
          v271 = v268;
          v233 = v262;
          v52 = v69;
          goto LABEL_155;
        }
      }
    }
    v258 = 0;
    v205 = 0;
    if ( (v51 & 1) == 0 )
    {
      v84 = 7i64;
      v85 = 0i64;
      v86 = 0i64;
      v87 = 0i64;
      v52 = v69;
      goto LABEL_104;
    }
    v202 = 0;
    if ( (unsigned __int16)v50 < 2u )
    {
      v80 = 7i64;
      v81 = 0i64;
      v82 = 0i64;
      v83 = 0i64;
      v52 = v69;
      goto LABEL_97;
    }
    v241 = 0i64;
    v242 = 0i64;
    v243 = 7i64;
    if ( (unsigned __int16)v50 <= 0xFu )
    {
      v113 = v48;
      v114 = v259;
      v242 = v259;
      v88 = &v241;
      sub_7FF61F8716B0(&v241, 0i64);
      *((_WORD *)&v241 + v114) = 0;
      v48 = v113;
      v52 = v69;
      if ( v243 < 8 )
        goto LABEL_96;
LABEL_95:
      v88 = (__int128 *)v241;
      goto LABEL_96;
    }
    v88 = &v241;
    sub_7FF61F220190((unsigned int)&v241, v259, (_DWORD)v53, v259, 0);
    v52 = v69;
    if ( v243 >= 8 )
      goto LABEL_95;
LABEL_96:
    sub_7FF61F871010(v88, v262, v232);
    v82 = *((_QWORD *)&v241 + 1);
    v83 = v241;
    v81 = v242;
    v80 = v243;
LABEL_97:
    v248 = v83;
    v249 = v82;
    v250 = v81;
    v251 = v80;
    v252 = 1;
    sub_7FF61F24DE70(v48, &v248);
    if ( v252 == 1 && v251 >= 8 )
    {
      v89 = v248;
      if ( 2 * v251 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v248 - 8 - *(_QWORD *)(v248 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v89 = *(_QWORD *)(v248 - 8);
      }
      sub_7FF61F55F4AC(v89);
    }
    v86 = *((_QWORD *)&v200 + 1);
    v87 = v200;
    v84 = *((_QWORD *)&v201 + 1);
    v85 = v201;
LABEL_104:
    v244 = v87;
    v245 = __PAIR128__(v85, v86);
    v246 = v84;
    v247 = 1;
    sub_7FF61F24DE70(&v203, &v244);
    if ( v247 == 1 && v246 >= 8 )
    {
      v91 = v244;
      if ( 2 * v246 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v244 - 8 - *(_QWORD *)(v244 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v91 = *(_QWORD *)(v244 - 8);
      }
      sub_7FF61F55F4AC(v91);
    }
    v201 = v204;
    v200 = v203;
    if ( !(_QWORD)v204 )
      goto LABEL_114;
    v92 = v48;
    if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      v92 = (__int128 *)v200;
    v93 = (char *)v92 + 2 * v204;
    LOWORD(v90) = 46;
    v94 = sub_7FF61F579240(v92, v93, v90);
    v95 = v94 != (_QWORD)v93;
    v96 = v94 - (_QWORD)v92;
    if ( v96 != -2 && v95 )
    {
      sub_7FF61F24E070(&v229, v48, 0i64, v96 >> 1);
      if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      {
        v111 = v200;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v201 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v200 - 8 - *(_QWORD *)(v200 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v111 = *(_QWORD *)(v200 - 8);
        }
        sub_7FF61F55F4AC(v111);
      }
    }
    else
    {
LABEL_114:
      v230 = v201;
      v229 = v200;
    }
    v197 = v229;
    v198 = v230;
    *(_QWORD *)&v230 = 0i64;
    *((_QWORD *)&v230 + 1) = 7i64;
    LOWORD(v229) = 0;
    v199 = 1;
    sub_7FF61F24DE70(&v256, &v197);
    if ( v199 == 1 )
    {
      if ( *((_QWORD *)&v198 + 1) >= 8ui64 )
      {
        v97 = v197;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v198 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v197 - 8 - *(_QWORD *)(v197 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v97 = *(_QWORD *)(v197 - 8);
        }
        sub_7FF61F55F4AC(v97);
      }
      *(_QWORD *)&v198 = 0i64;
      *((_QWORD *)&v198 + 1) = 7i64;
      LOWORD(v197) = 0;
    }
    if ( *((_QWORD *)&v230 + 1) >= 8ui64 )
    {
      v98 = v229;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v230 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v229 - 8 - *(_QWORD *)(v229 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v98 = *(_QWORD *)(v229 - 8);
      }
      sub_7FF61F55F4AC(v98);
    }
    v201 = v257;
    v200 = v256;
    v99 = *((_QWORD *)&v257 + 1);
    v100 = v256;
    v101 = v48;
    if ( *((_QWORD *)&v257 + 1) >= 8ui64 )
      v101 = (__int128 *)v256;
    if ( !(_QWORD)v257 )
    {
      v79 = 0;
      v110 = *((_QWORD *)&v257 + 1) <= 7ui64;
      goto LABEL_147;
    }
    v102 = v48;
    v103 = 2 * v257;
    v104 = 0i64;
    do
    {
      *(_WORD *)((char *)v101 + v104) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v101 + v104));
      v104 += 2i64;
    }
    while ( v103 != v104 );
    v100 = v200;
    v99 = *((_QWORD *)&v201 + 1);
    if ( !(_QWORD)v201 )
    {
      v79 = 0;
      v110 = *((_QWORD *)&v201 + 1) <= 7ui64;
      v48 = v102;
      v52 = v69;
LABEL_147:
      v50 = (unsigned int)v268;
      if ( !v110 )
        goto LABEL_150;
      goto LABEL_154;
    }
    v53 = v102;
    if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      v53 = (__int128 *)v200;
    v105 = -1;
    v106 = 0i64;
    v50 = (unsigned int)v268;
    do
    {
      v107 = *((unsigned __int16 *)v53 + v106);
      v108 = dword_7FF61F99490C[(unsigned __int8)(v107 ^ v105)] ^ (v105 >> 8) ^ 0xFEA1C0DE;
      v109 = dword_7FF61F99490C[(v107 >> 8) ^ (unsigned __int8)v108] ^ (v108 >> 8);
      v105 = v109 ^ 0xFEA1C0DE;
      ++v106;
    }
    while ( (_QWORD)v201 != v106 );
    if ( v109 == 656884054 )
    {
      v173 = v207;
      v172 = *(_OWORD *)&v206[32];
      v171 = *(_OWORD *)&v206[16];
      v170 = *(_OWORD *)v206;
      v265 = v269;
      v266 = v270;
      v174 = *(_OWORD *)v169;
      v175 = *(_OWORD *)&v169[16];
      v176 = *(_OWORD *)&v169[32];
      v53 = (__int128 *)*(unsigned int *)&v263[3];
      *(_DWORD *)&v264[3] = *(_DWORD *)&v263[3];
      *(_DWORD *)v264 = *(_DWORD *)v263;
      v79 = 1;
      v233 = v262;
      v271 = v268;
      v237 = v253;
      v236 = v254;
      v235 = v255;
      v234 = v260;
      v48 = v102;
      v52 = v69;
      if ( *((_QWORD *)&v201 + 1) > 7ui64 )
        goto LABEL_150;
    }
    else
    {
      v79 = 0;
      v48 = v102;
      v52 = v69;
      if ( *((_QWORD *)&v201 + 1) >= 8ui64 )
      {
LABEL_150:
        if ( (unsigned __int64)(2 * v99 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v100 - 8 - *(_QWORD *)(v100 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v100 = *(_QWORD *)(v100 - 8);
        }
        sub_7FF61F55F4AC(v100);
      }
    }
LABEL_154:
    v73 = *((_QWORD *)&v240 + 1);
LABEL_155:
    v49 = v253;
    if ( v73 >= 8 )
    {
      v112 = v239;
      if ( 2 * v73 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v239 - 8 - *(_QWORD *)(v239 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v112 = *(_QWORD *)(v239 - 8);
      }
      sub_7FF61F55F4AC(v112);
    }
    if ( v79 )
      break;
    v53 = (__int128 *)v272;
    if ( (v51 & 1) != 0 )
    {
      v254 = *(_QWORD *)(v260 - 16);
      v255 = *(_QWORD *)(v260 - 8);
      v115 = *(_QWORD *)v260;
      v207 = *(_OWORD *)(v260 + 56);
      *(_OWORD *)&v206[32] = *(_OWORD *)(v260 + 40);
      *(_OWORD *)&v206[16] = *(_OWORD *)(v260 + 24);
      *(_OWORD *)v206 = *(_OWORD *)(v260 + 8);
      v50 = *(unsigned __int16 *)(v260 + 72);
      v270 = *(_WORD *)(v260 + 78);
      v269 = *(_DWORD *)(v260 + 74);
      v262 = *(_QWORD *)(v260 + 80);
      *(_OWORD *)&v169[16] = *(_OWORD *)(v260 + 104);
      *(_OWORD *)&v169[32] = *(_OWORD *)(v260 + 120);
      *(_OWORD *)v169 = *(_OWORD *)(v260 + 88);
      v49 = v260;
      v260 = v115;
      goto LABEL_51;
    }
  }
  v116 = v51;
  v117 = 0;
LABEL_167:
  if ( (_DWORD)v195 )
    sub_7FF61F2ACF2B(0i64, (unsigned int)v195, v53);
  if ( v117 )
  {
    v118 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v118 + 8) = 32;
    *(_DWORD *)(v118 + 16) = 1780122670;
    *(_WORD *)(v118 + 20) = 280;
    *(_QWORD *)v118 = &unk_7FF61F98AEE0;
    LOBYTE(v178) = 32;
    v177 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v178) = 0;
    *(_QWORD *)&v179 = v118;
    sub_7FF61F24DD60(v206, &v177);
    v119 = *(_OWORD *)&v206[24];
    v120 = *(_QWORD *)&v206[8];
    v121 = *(__int64 **)&v206[16];
    memset(&v206[8], 0, 32);
    *(_QWORD *)v206 = &unk_7FF61F98AA68;
    v177 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v179 )
      (**(void (__fastcall ***)(_QWORD, __int64))v179)(v179, 1i64);
    v228 = 0;
    *(_QWORD *)&v213 = v120;
    *((_QWORD *)&v213 + 1) = v121;
    v214 = v119;
    v212 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v122 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v122 + 8) = 1;
    *(_DWORD *)(v122 + 16) = 1273154644;
    *(_WORD *)(v122 + 20) = 21;
    *(_QWORD *)v122 = &unk_7FF61F98AA70;
    *(_QWORD *)v206 = v122;
    v36 = v267;
    if ( v121 == (__int64 *)v119 )
    {
      sub_7FF61F225570(&v213, v121, v206);
    }
    else
    {
      *(_QWORD *)v206 = 0i64;
      *v121 = v122;
      *((_QWORD *)&v213 + 1) += 8i64;
    }
    if ( *(_QWORD *)v206 )
      (***(void (__fastcall ****)(_QWORD, __int64))v206)(*(_QWORD *)v206, 1i64);
    v116 = v214;
    v50 = *((_QWORD *)&v213 + 1);
    v54 = (_DWORD *)v213;
    goto LABEL_209;
  }
  v228 = 1;
  v212 = v196;
  *(_QWORD *)&v213 = v237;
  *((_QWORD *)&v213 + 1) = v236;
  *(_QWORD *)&v214 = v235;
  *((_QWORD *)&v214 + 1) = v234;
  v215 = v170;
  v216 = v171;
  v217 = v172;
  v218 = v173;
  v219 = v271;
  v220 = v265;
  v221 = v266;
  v222 = v233;
  v223 = v174;
  v224 = v175;
  v225 = v176;
  v226 = v116;
  *(_DWORD *)v227 = *(_DWORD *)v264;
  *(_DWORD *)&v227[3] = *(_DWORD *)&v264[3];
  sub_7FF61F871010(v166, &v212, 176i64);
  if ( v168 != 1
    || (v123 = v167) == 0
    || *(_WORD *)v167 != 23117
    || (v124 = *(int *)(v167 + 60), *(_DWORD *)(v167 + v124) != 17744)
    || (v125 = v167 + v124, v126 = *(unsigned __int16 *)(v125 + 24), v126 != 267) && v126 != 523 )
  {
    v131 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v131 + 8) = 1;
    *(_DWORD *)(v131 + 16) = 1780122670;
    *(_WORD *)(v131 + 20) = 49;
    *(_QWORD *)v131 = &unk_7FF61F98AA70;
    v169[8] = 32;
    *(_QWORD *)v169 = &unk_7FF61F98AEF0;
    v169[16] = 1;
    *(_QWORD *)&v169[24] = v131;
    sub_7FF61F24DD60(&v212, v169);
    v132 = v213;
    v133 = v214;
    v214 = 0i64;
    v213 = 0i64;
    v178 = v132;
    v179 = v133;
    v177 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v180) = 0;
    v212 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v134 = *(void (__fastcall ****)(_QWORD, __int64))&v169[24];
    *(_QWORD *)v169 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v169[24] )
      goto LABEL_185;
LABEL_184:
    (**v134)(v134, 1i64);
    goto LABEL_185;
  }
  v127 = 16 * (unsigned int)((unsigned __int16)v126 != 267);
  v128 = *(unsigned int *)(v127 + v125 + 120);
  if ( !*(_DWORD *)(v127 + v125 + 120) || (v129 = *(unsigned int *)(v167 + v128 + 24), !*(_DWORD *)(v167 + v128 + 24)) )
  {
LABEL_259:
    v161 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v161 + 8) = 32;
    *(_DWORD *)(v161 + 16) = 1780122670;
    *(_WORD *)(v161 + 20) = 66;
    *(_QWORD *)v161 = &unk_7FF61F98AEE0;
    BYTE8(v200) = 32;
    *(_QWORD *)&v200 = &unk_7FF61F98AEF0;
    LOBYTE(v201) = 0;
    *((_QWORD *)&v201 + 1) = v161;
    sub_7FF61F24DD60(v169, &v200);
    v162 = *(_OWORD *)&v169[8];
    v163 = *(_OWORD *)&v169[24];
    memset(&v169[8], 0, 32);
    v212 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v213 = 0i64;
    v214 = 0i64;
    v178 = v162;
    v179 = v163;
    v177 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v180) = 0;
    sub_7FF61F289F10(&v212);
    sub_7FF61F21FAE0(v169);
    *(_QWORD *)&v200 = &unk_7FF61F98AEF0;
    v134 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v201 + 1);
    if ( !*((_QWORD *)&v201 + 1) )
      goto LABEL_185;
    goto LABEL_184;
  }
  v268 = v127 + v125 + 120;
  v130 = v167 + *(unsigned int *)(v167 + v128 + 32);
  v50 = 0i64;
  while ( 1 )
  {
    v116 = *(unsigned int *)(v130 + 4 * v50);
    if ( *(_DWORD *)(v130 + 4 * v50) )
    {
      v116 += v123;
      v156 = sub_7FF61F871C40(v116);
      if ( v156 )
      {
        v158 = -1;
        if ( v156 != 1 )
        {
          v159 = v156 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v160 = dword_7FF61F99490C[*(unsigned __int8 *)v116 ^ (unsigned __int8)v158] ^ (v158 >> 8) ^ 0xFEA1C0DE;
            v157 = dword_7FF61F99490C[*(unsigned __int8 *)(v116 + 1) ^ (unsigned __int8)v160] ^ (v160 >> 8);
            v158 = v157 ^ 0xFEA1C0DE;
            v116 += 2i64;
            v159 -= 2i64;
          }
          while ( v159 );
        }
        if ( (v156 & 1) != 0 )
          v157 = dword_7FF61F99490C[*(unsigned __int8 *)v116 ^ (unsigned __int8)v158] ^ (v158 >> 8);
        if ( v157 == 1672758166 )
          break;
      }
    }
    if ( ++v50 == v129 )
      goto LABEL_259;
  }
  if ( (unsigned int)v129 <= (unsigned int)v50 )
  {
LABEL_264:
    v165 = 0i64;
    goto LABEL_268;
  }
  v164 = *(unsigned int *)(v123
                         + *(unsigned int *)(v123 + v128 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v123 + *(unsigned int *)(v123 + v128 + 36) + 2i64 * (unsigned int)v50));
  if ( (unsigned int)v164 >= (unsigned int)v128 )
  {
    if ( (unsigned int)v164 >= (int)v128 + *(_DWORD *)(v268 + 4) )
      goto LABEL_267;
    v212 = (void (__fastcall ***)(void *, __int64))v123;
    *(_QWORD *)&v213 = v268;
    BYTE8(v213) = 0;
    HIDWORD(v213) = v50;
    sub_7FF61F24E4F0(v166, &v177, &v212);
  }
  else
  {
    if ( !(_DWORD)v164 )
      goto LABEL_264;
LABEL_267:
    v165 = (void (__fastcall ***)(void *, __int64))(v164 + v123);
LABEL_268:
    v177 = v165;
    LOBYTE(v180) = 1;
  }
LABEL_185:
  v135 = v180;
  v206[40] = v180;
  if ( (_BYTE)v180 )
  {
    v37 = (__int64)v177;
    v136 = v180;
    v36 = v267;
  }
  else
  {
    *(_OWORD *)&v206[8] = v178;
    *(_OWORD *)&v206[24] = v179;
    v37 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v206 = &unk_7FF61F98AF00;
    v137 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v137 + 8) = 1;
    *(_DWORD *)(v137 + 16) = 1273154644;
    *(_WORD *)(v137 + 20) = 22;
    *(_QWORD *)v137 = &unk_7FF61F98AA70;
    v177 = (void (__fastcall ***)(void *, __int64))v137;
    sub_7FF61F28A0E0(&v206[8], &v177);
    v36 = v267;
    if ( v177 )
      (**v177)(v177, 1i64);
    v116 = *(_QWORD *)&v206[24];
    v54 = *(_DWORD **)&v206[8];
    v50 = *(_QWORD *)&v206[16];
    memset(&v206[8], 0, 32);
    v177 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v178 = 0i64;
    v179 = 0i64;
    sub_7FF61F289F10(&v177);
    v136 = v206[40];
  }
  if ( (v136 & 1) == 0 )
  {
    *(_QWORD *)v206 = &unk_7FF61F98AA68;
    v138 = *(_QWORD **)&v206[8];
    if ( *(_QWORD *)&v206[8] )
    {
      LOBYTE(v268) = v135;
      v139 = *(_QWORD **)&v206[16];
      if ( *(_QWORD *)&v206[8] != *(_QWORD *)&v206[16] )
      {
        do
        {
          if ( *v138 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v138)(*v138, 1i64);
          ++v138;
        }
        while ( v138 != v139 );
        v138 = *(_QWORD **)&v206[8];
      }
      v135 = v268;
      if ( *(_QWORD *)&v206[24] - (_QWORD)v138 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v138 - *(v138 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v138 = (_QWORD *)*(v138 - 1);
      }
      sub_7FF61F55F4AC(v138);
    }
  }
  if ( v135 )
  {
    if ( v37 )
      qword_7FF61FA5C7A0 = v37 ^ 0x57B13D1AE8C91977i64;
  }
  else
  {
LABEL_209:
    if ( v54 )
    {
      if ( v54 != (_DWORD *)v50 )
      {
        v140 = v54;
        do
        {
          if ( *v140 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v140)(*v140, 1i64);
          ++v140;
        }
        while ( v140 != (_QWORD *)v50 );
      }
      if ( v116 - (unsigned __int64)v54 < 0x1000 )
      {
        v36 = v267;
      }
      else
      {
        v36 = v267;
        if ( (unsigned __int64)v54 - *((_QWORD *)v54 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v54 = (_DWORD *)*((_QWORD *)v54 - 1);
      }
      sub_7FF61F55F4AC(v54);
    }
    v37 = 0i64;
  }
LABEL_221:
  v35 = 0;
LABEL_222:
  v141 = *(_QWORD *)(v36 + 8);
  if ( !v141 )
  {
    v143 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v143 + 8) = 0x100000001i64;
    *(_QWORD *)v143 = &unk_7FF61F98BA30;
    *(_QWORD *)(v143 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v143 + 24) = 0i64;
    v144 = 0i64;
    if ( v35 )
      goto LABEL_229;
    goto LABEL_226;
  }
  UInt32 = *(_QWORD *)(v141 + 40);
  if ( UInt32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(UInt32 + 8));
    v143 = *(_QWORD *)(v141 + 40);
  }
  else
  {
    v143 = 0i64;
  }
  v144 = *(_QWORD *)(v141 + 32);
  if ( !v35 )
  {
LABEL_226:
    v145 = ((__int64 (__fastcall *)(__int64, void (__fastcall ****)(void *, __int64), unsigned __int64 *, __int64, int))v37)(
             v144,
             &v177,
             &v231,
             8i64,
             14);
    goto LABEL_240;
  }
LABEL_229:
  v146 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v147 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v147 )
    {
      v149 = (unsigned int)v147;
      v150 = (unsigned int)v147
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v147 - 1 >= (unsigned int)v150 && -(int)v147 % (unsigned int)v147 > (unsigned int)v150 )
      {
        v151 = -(int)v147 % (unsigned int)v147;
        do
          v150 = v149 * (unsigned int)Exens_MT19937_NextUInt32(v146);
        while ( v151 > (unsigned int)v150 );
      }
      UInt32 = HIDWORD(v150);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v148 = (__int64 (__fastcall **)(unsigned __int64, void (__fastcall ****)(void *, __int64), unsigned __int64 *, __int64, __int64))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)UInt32);
  }
  else
  {
    v148 = (__int64 (__fastcall **)(unsigned __int64, void (__fastcall ****)(void *, __int64), unsigned __int64 *, __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v145 = (*v148)(UInt32, &v177, &v231, 8i64, 14i64);
LABEL_240:
  v152 = v145;
  if ( v143 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v143 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v143)(v143);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v143 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 8i64))(v143);
    }
  }
  if ( v152 < 0 )
  {
    memset(&v206[8], 0, 24);
    *(_QWORD *)v206 = &loc_7FF61F98AAB0;
    v153 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v153 + 8) = 18;
    *(_DWORD *)(v153 + 16) = -602725983;
    *(_WORD *)(v153 + 20) = 326;
    *(_QWORD *)v153 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v153 + 24) = v152;
    *(_QWORD *)&v206[32] = v153;
    v212 = (void (__fastcall ***)(void *, __int64))v153;
    sub_7FF61F225570(&v206[8], 0i64, &v212);
    v154 = v261;
    if ( v212 )
      (**v212)(v212, 1i64);
    v155 = *(_OWORD *)&v206[24];
    *(_OWORD *)(v154 + 8) = *(_OWORD *)&v206[8];
    *(_OWORD *)(v154 + 24) = v155;
    *(_QWORD *)v154 = &loc_7FF61F98AAB0;
    *(_BYTE *)(v154 + 40) = 0;
  }
  else
  {
    *(_BYTE *)(v261 + 40) = 1;
  }
  return v261;
}
