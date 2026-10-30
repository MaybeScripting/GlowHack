// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtQueryInformationFile_1(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  bool v6; // di
  __int64 v7; // rax
  __int128 v8; // xmm1
  __int64 result; // rax
  char v10; // di
  unsigned int v11; // ebx
  int v12; // r12d
  unsigned int v13; // r14d
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // r14d
  unsigned int v18; // r15d
  unsigned int v19; // r9d
  int v20; // eax
  unsigned int v21; // r12d
  unsigned int v22; // r13d
  __int64 v23; // rdi
  __int64 v24; // r12
  int v25; // edi
  _DWORD *v26; // rax
  int v27; // edi
  __int64 v28; // rdx
  unsigned int v29; // r8d
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // r9
  int v35; // r14d
  _DWORD *v36; // rax
  __int64 v37; // rdx
  unsigned int v38; // r14d
  unsigned int v39; // ecx
  __int64 v40; // r9
  PPEB_LDR_DATA Ldr; // rbx
  __int64 p_InMemoryOrderModuleList; // rdi
  struct _LIST_ENTRY *Flink; // rsi
  __int64 p_InLoadOrderModuleList; // rbx
  __int128 *v45; // rsi
  __int64 v46; // rdi
  unsigned __int64 v47; // r13
  char v48; // r15
  _QWORD *v49; // r12
  __int128 *v50; // r8
  _DWORD *v51; // r14
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int16 v60; // di
  __int128 *v61; // r12
  __int64 v62; // rsi
  __int128 *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  _QWORD *v66; // rdi
  __int128 *v67; // r12
  __int128 *v68; // r13
  __int128 *v69; // rbx
  unsigned __int64 v70; // rax
  __int128 *v71; // rdx
  __int64 v72; // r9
  unsigned int v73; // r10d
  unsigned int v74; // r8d
  int v75; // r10d
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // r8
  unsigned __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r8
  __int128 *v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // rcx
  __int128 *v88; // rbx
  char *v89; // r13
  __int64 v90; // rax
  bool v91; // cl
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  __int128 *v97; // r13
  __int128 *v98; // r12
  __int64 v99; // rbx
  __int64 v100; // rsi
  unsigned int v101; // r9d
  __int64 v102; // r10
  unsigned int v103; // r11d
  unsigned int v104; // r9d
  int v105; // r11d
  bool v106; // cc
  __int64 v107; // rcx
  __int64 v108; // rcx
  __int128 *v109; // r12
  __int64 v110; // rsi
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 *v113; // rdi
  __int64 v114; // r14
  __int64 v115; // rsi
  __int64 *v116; // rbx
  __int64 v117; // rax
  bool v118; // zf
  __int64 v119; // rdi
  __int64 v120; // rax
  __int64 v121; // rax
  int v122; // ecx
  __int64 v123; // rcx
  __int64 v124; // rsi
  _QWORD *v125; // r12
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
  unsigned __int64 UInt32; // rcx
  __int64 v139; // rdi
  __int64 v140; // r14
  int v141; // eax
  unsigned int *v142; // r15
  unsigned __int64 v143; // r12
  __int64 (__fastcall **v144)(unsigned __int64, _BYTE *, __int128 *, __int64, __int64); // rax
  __int64 v145; // rbx
  unsigned __int64 v146; // rcx
  unsigned int v147; // r12d
  int v148; // ebx
  __int64 v149; // rax
  __int64 v150; // rcx
  __int64 v151; // rax
  int v152; // r8d
  unsigned int v153; // ecx
  unsigned __int64 v154; // rdx
  unsigned int v155; // ecx
  __int64 v156; // rax
  __int128 v157; // xmm0
  __int128 v158; // xmm1
  __int64 v159; // rax
  void (__fastcall ***v160)(void *, __int64); // rdi
  char v161[64]; // [rsp+48h] [rbp-58h] BYREF
  __int64 v162; // [rsp+88h] [rbp-18h]
  char v163; // [rsp+F0h] [rbp+50h]
  void (__fastcall ***v164)(void *, __int64); // [rsp+F8h] [rbp+58h] BYREF
  __int128 v165; // [rsp+100h] [rbp+60h]
  __int128 v166; // [rsp+110h] [rbp+70h]
  __int128 v167; // [rsp+120h] [rbp+80h]
  __int128 v168; // [rsp+130h] [rbp+90h]
  __int128 v169; // [rsp+140h] [rbp+A0h]
  __int128 v170; // [rsp+150h] [rbp+B0h]
  unsigned __int16 v171; // [rsp+160h] [rbp+C0h]
  int v172; // [rsp+162h] [rbp+C2h]
  __int16 v173; // [rsp+166h] [rbp+C6h]
  __int64 v174; // [rsp+168h] [rbp+C8h]
  __int128 v175; // [rsp+170h] [rbp+D0h]
  __int128 v176; // [rsp+180h] [rbp+E0h]
  __int128 v177; // [rsp+190h] [rbp+F0h]
  char v178; // [rsp+1A0h] [rbp+100h]
  _DWORD v179[3]; // [rsp+1A1h] [rbp+101h]
  __int128 v180; // [rsp+1B0h] [rbp+110h]
  unsigned __int8 v181; // [rsp+250h] [rbp+1B0h]
  unsigned int v182; // [rsp+258h] [rbp+1B8h]
  _BYTE v183[144]; // [rsp+260h] [rbp+1C0h] BYREF
  __int128 v184; // [rsp+300h] [rbp+260h]
  __int128 v185; // [rsp+310h] [rbp+270h]
  __int128 v186; // [rsp+320h] [rbp+280h]
  __int128 v187; // [rsp+330h] [rbp+290h]
  __int128 v188; // [rsp+340h] [rbp+2A0h]
  __int128 v189; // [rsp+350h] [rbp+2B0h]
  __int128 v190; // [rsp+360h] [rbp+2C0h]
  __int128 v191; // [rsp+370h] [rbp+2D0h] BYREF
  __int64 v192; // [rsp+380h] [rbp+2E0h]
  _BYTE v193[48]; // [rsp+390h] [rbp+2F0h] BYREF
  __int128 v194; // [rsp+3C0h] [rbp+320h]
  char v195; // [rsp+438h] [rbp+398h]
  __int64 v196; // [rsp+448h] [rbp+3A8h]
  char v197[160]; // [rsp+450h] [rbp+3B0h] BYREF
  unsigned int v198; // [rsp+4F0h] [rbp+450h] BYREF
  _QWORD v199[3]; // [rsp+4F8h] [rbp+458h] BYREF
  __int128 v200; // [rsp+510h] [rbp+470h]
  char v201; // [rsp+520h] [rbp+480h]
  void *v202; // [rsp+528h] [rbp+488h] BYREF
  __int128 v203; // [rsp+530h] [rbp+490h] BYREF
  __int128 v204; // [rsp+540h] [rbp+4A0h]
  __int128 v205; // [rsp+550h] [rbp+4B0h]
  __int128 v206; // [rsp+560h] [rbp+4C0h]
  __int128 v207; // [rsp+570h] [rbp+4D0h]
  __int128 v208; // [rsp+580h] [rbp+4E0h]
  __int16 v209; // [rsp+590h] [rbp+4F0h]
  int v210; // [rsp+592h] [rbp+4F2h]
  __int16 v211; // [rsp+596h] [rbp+4F6h]
  __int64 v212; // [rsp+598h] [rbp+4F8h]
  __int128 v213; // [rsp+5A0h] [rbp+500h]
  __int128 v214; // [rsp+5B0h] [rbp+510h]
  __int128 v215; // [rsp+5C0h] [rbp+520h]
  char v216; // [rsp+5D0h] [rbp+530h]
  char v217[7]; // [rsp+5D1h] [rbp+531h]
  __int64 v218; // [rsp+5D8h] [rbp+538h]
  __int128 v219; // [rsp+5E0h] [rbp+540h] BYREF
  __int128 v220; // [rsp+5F0h] [rbp+550h]
  char v221; // [rsp+600h] [rbp+560h]
  __int128 v222; // [rsp+678h] [rbp+5D8h] BYREF
  __int128 v223; // [rsp+688h] [rbp+5E8h]
  char v224; // [rsp+698h] [rbp+5F8h]
  __int128 v225; // [rsp+6A0h] [rbp+600h] BYREF
  __int128 v226; // [rsp+6B0h] [rbp+610h]
  __int64 v227; // [rsp+6C8h] [rbp+628h]
  __int64 v228; // [rsp+6D0h] [rbp+630h]
  _QWORD v229[3]; // [rsp+6D8h] [rbp+638h]
  __int128 v230; // [rsp+6F0h] [rbp+650h]
  __int64 v231; // [rsp+700h] [rbp+660h]
  __int64 v232; // [rsp+708h] [rbp+668h]
  __int128 v233; // [rsp+710h] [rbp+670h] BYREF
  __int128 v234; // [rsp+720h] [rbp+680h]
  __int128 v235; // [rsp+730h] [rbp+690h] BYREF
  __int64 v236; // [rsp+740h] [rbp+6A0h]
  unsigned __int64 v237; // [rsp+748h] [rbp+6A8h]
  __int64 v238; // [rsp+758h] [rbp+6B8h] BYREF
  __int64 v239; // [rsp+760h] [rbp+6C0h]
  __int64 v240; // [rsp+768h] [rbp+6C8h]
  unsigned __int64 v241; // [rsp+770h] [rbp+6D0h]
  char v242; // [rsp+778h] [rbp+6D8h]
  __int64 v243; // [rsp+780h] [rbp+6E0h] BYREF
  __int64 v244; // [rsp+788h] [rbp+6E8h]
  __int64 v245; // [rsp+790h] [rbp+6F0h]
  unsigned __int64 v246; // [rsp+798h] [rbp+6F8h]
  char v247; // [rsp+7A0h] [rbp+700h]
  __int64 v248; // [rsp+7A8h] [rbp+708h]
  __int64 v249; // [rsp+7B0h] [rbp+710h]
  __int64 v250; // [rsp+7B8h] [rbp+718h]
  __int128 v251; // [rsp+7C0h] [rbp+720h] BYREF
  __int128 v252; // [rsp+7D0h] [rbp+730h]
  char v253; // [rsp+7E0h] [rbp+740h]
  __int64 v254; // [rsp+7F0h] [rbp+750h]
  __int64 v255; // [rsp+7F8h] [rbp+758h]
  __int64 v256; // [rsp+800h] [rbp+760h]
  _BYTE v257[7]; // [rsp+808h] [rbp+768h]
  _BYTE v258[7]; // [rsp+810h] [rbp+770h]
  int v259; // [rsp+818h] [rbp+778h]
  __int16 v260; // [rsp+81Ch] [rbp+77Ch]
  __int64 v261; // [rsp+820h] [rbp+780h]
  int v262; // [rsp+82Ch] [rbp+78Ch]
  __int16 v263; // [rsp+830h] [rbp+790h]
  __int16 v264; // [rsp+832h] [rbp+792h]
  unsigned __int8 v265; // [rsp+835h] [rbp+795h]
  char v266; // [rsp+836h] [rbp+796h]
  char v267; // [rsp+837h] [rbp+797h]
  __int64 v268; // [rsp+838h] [rbp+798h]

  v268 = -2i64;
  v227 = a2;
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
    goto LABEL_7;
  }
  v4 = *(_QWORD *)(v3 + 40);
  if ( !v4 )
  {
    if ( !*(_QWORD *)(v3 + 32) )
      goto LABEL_10;
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = *(_QWORD *)(v3 + 40);
  v6 = *(_QWORD *)(v3 + 32) != 0i64;
  if ( v5 && !_InterlockedDecrement((volatile signed __int32 *)(v5 + 8)) )
  {
LABEL_7:
    (**(void (__fastcall ***)(__int64))v5)(v5);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v5 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8i64))(v5);
  }
LABEL_9:
  if ( !v6 )
  {
LABEL_10:
    memset(&v193[8], 0, 24);
    *(_QWORD *)v193 = &loc_7FF61F98AAB0;
    v7 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v7 + 8) = 18;
    *(_DWORD *)(v7 + 16) = -602725983;
    *(_WORD *)(v7 + 20) = 436;
    *(_QWORD *)v7 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v7 + 24) = -1073741816;
    *(_QWORD *)&v193[32] = v7;
    v164 = (void (__fastcall ***)(void *, __int64))v7;
    sub_7FF61F225570(&v193[8], 0i64, &v164);
    if ( v164 )
      (**v164)(v164, 1i64);
    v8 = *(_OWORD *)&v193[24];
    result = v227;
    *(_OWORD *)(v227 + 8) = *(_OWORD *)&v193[8];
    *(_OWORD *)(result + 24) = v8;
    *(_QWORD *)result = &loc_7FF61F98AAB0;
    *(_BYTE *)(result + 40) = 0;
    return result;
  }
LABEL_14:
  v191 = 0i64;
  v192 = 0i64;
  v10 = BYTE4(g_SSN_NtQueryInformationFile);
  if ( BYTE4(g_SSN_NtQueryInformationFile) == 1 )
  {
    v11 = g_SSN_NtQueryInformationFile;
    v12 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v193) + 1760341729;
    v13 = 2009079689 * *(_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v193) - v12;
    v14 = v13 % 0xA - 7;
    if ( v13 % 0xA < 7 )
      v14 = v13 % 0xA + 3;
    v15 = v13 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, void (__fastcall ****)(void *, __int64)))&unk_7FF61FA4CAD8
                 + v14
                 + 101))(
                  v11,
                  v13,
                  &v164);
    v16 = (v12 ^ 0x432A10F7u) % 0xA - 7;
    if ( (v12 ^ 0x432A10F7u) % 0xA < 7 )
      v16 = (v12 ^ 0x432A10F7u) % 0xA + 3;
    v17 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v16 + 101))(
            v15,
            v12 ^ 0x432A10F7u,
            v193)
        - (v12 ^ 0x432A10F7);
    v18 = v12 + 507317979 * *(_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v193);
    v19 = v18 % 0xA + 3;
    if ( v18 % 0xA >= 7 )
      v19 = v18 % 0xA - 7;
    v20 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v19 + 101))(v17, v18, v193);
    v21 = v12 ^ 0xDAB3EDE1;
    v22 = (v18 ^ v20) - v21;
    if ( (v18 ^ v20) == v21 )
      goto LABEL_22;
LABEL_25:
    if ( !v10 )
    {
      v25 = 245392701 * *(_DWORD *)off_7FF61FA4CE60(0x8AC487FF9F784B98ui64, 0xE951150E0DDFEDCDui64, v193);
      v26 = (_DWORD *)off_7FF61FA4CE70(0xE06472323CA418D1ui64, 0x5B530D1EC6FED155i64, v193);
      v27 = v25 + 1760341729;
      v28 = (unsigned int)(v27 + 507317979 * *v26);
      v29 = (v27 + 507317979 * *v26) % 0xAu;
      v30 = v29 + 102;
      if ( v29 == 9 )
        v30 = 101i64;
      v31 = qword_7FF61FA4C638[v30]((unsigned int)v28 ^ (v22 + (v27 ^ 0xDAB3EDE1)), v28, v193);
      v32 = v27 ^ 0x432A10F7u;
      v33 = v32 + v31;
      v34 = (unsigned int)v32 % 0xA + 102;
      if ( (unsigned int)v32 % 0xA == 9 )
        v34 = 101i64;
      v35 = ((__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall ****)(void *, __int64)))qword_7FF61FA4C638)[v34](
              v33,
              v32,
              &v164);
      v36 = (_DWORD *)off_7FF61FA4CE68(0xFC557079904243i64, 0x29B7350A3D8C1FEFi64, v193);
      v37 = (unsigned int)(2009079689 * *v36 - v27);
      v38 = v37 ^ v35;
      v39 = (2009079689 * *v36 - v27) % 0xAu;
      v40 = 101i64;
      if ( v39 != 9 )
        v40 = v39 + 102;
      g_SSN_NtQueryInformationFile = (unsigned int)qword_7FF61FA4C638[v40](v38, v37, v193) | 0x100000000i64;
    }
    v24 = 0i64;
    v23 = a1;
    goto LABEL_205;
  }
  v22 = Exens_ResolveSSNByHash_Thunk(793603210, -12467840);
  if ( v22 )
    goto LABEL_25;
LABEL_22:
  v23 = a1;
  if ( qword_7FF61FA5C7B0 )
  {
    v24 = qword_7FF61FA5C7B0 ^ 0x57B13D1AE8C91977i64;
    goto LABEL_204;
  }
  v232 = a1;
  Ldr = NtCurrentPeb()->Ldr;
  p_InMemoryOrderModuleList = (__int64)&Ldr->InMemoryOrderModuleList;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v183, &Flink[-1], 152i64);
  p_InLoadOrderModuleList = (__int64)&Ldr->InLoadOrderModuleList;
  sub_7FF61F871010(&v219, p_InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v193[8] = Flink;
  v45 = &v219;
  sub_7FF61F871010(&v193[16], v183, 152i64);
  v195 = 1;
  v196 = p_InMemoryOrderModuleList;
  sub_7FF61F871010(v197, &v219, 152i64);
  v197[152] = 1;
  v198 = 0;
  sub_7FF62031A728(0i64, &v198, 0i64);
  sub_7FF61F871010(&v164, v193, 352i64);
  v182 = v198;
  v199[0] = v164;
  v249 = *((_QWORD *)&v165 + 1);
  v46 = v165;
  v255 = *((_QWORD *)&v166 + 1);
  v250 = v166;
  *(_OWORD *)v193 = v167;
  *(_OWORD *)&v193[16] = v168;
  *(_OWORD *)&v193[32] = v169;
  v194 = v170;
  v47 = v171;
  v262 = v172;
  v263 = v173;
  v256 = v174;
  *(_OWORD *)&v183[32] = v177;
  *(_OWORD *)&v183[16] = v176;
  *(_OWORD *)v183 = v175;
  v48 = v178;
  *(_DWORD *)&v257[3] = *(_DWORD *)((char *)v179 + 3);
  *(_DWORD *)v257 = v179[0];
  v49 = (_QWORD *)v180;
  v50 = (__int128 *)v181;
  v51 = dword_7FF61F99490C;
  v265 = v181;
LABEL_35:
  v266 = (unsigned __int8)v50 & (v46 != (_QWORD)v49);
  v228 = (unsigned __int16)v47;
  v254 = (unsigned __int16)v47 >> 1;
  v231 = (unsigned __int16)v47 & 0xFFFE;
  LODWORD(v261) = v47;
  v248 = v46;
  while ( 1 )
  {
    if ( (v48 & 1) != 0 )
    {
      if ( (_QWORD *)v46 == v49 )
        goto LABEL_149;
      v224 = 0;
      v221 = 0;
      if ( (unsigned __int16)v47 >= 2u )
      {
        v251 = 0i64;
        *(_QWORD *)&v252 = 0i64;
        *((_QWORD *)&v252 + 1) = 7i64;
        if ( (unsigned __int16)v47 <= 0xFu )
        {
          v267 = v48;
          v60 = v47;
          v47 = (unsigned __int64)v49;
          v61 = v45;
          v62 = v254;
          *(_QWORD *)&v252 = v254;
          sub_7FF61F8716B0(&v251, 0i64);
          *((_WORD *)&v251 + v62) = 0;
          v45 = v61;
          v49 = (_QWORD *)v47;
          LOWORD(v47) = v60;
          v48 = v267;
        }
        else
        {
          sub_7FF61F220190((unsigned int)&v251, v254, (_DWORD)v50, v254, 0);
        }
        v63 = &v251;
        if ( *((_QWORD *)&v252 + 1) >= 8ui64 )
          v63 = (__int128 *)v251;
        sub_7FF61F871010(v63, v256, v228);
        v54 = *((_QWORD *)&v251 + 1);
        v55 = v251;
        v52 = *((_QWORD *)&v252 + 1);
        v53 = v252;
      }
      else
      {
        v52 = 7i64;
        v53 = 0i64;
        v54 = 0i64;
        v55 = 0i64;
      }
      v243 = v55;
      v244 = v54;
      v245 = v53;
      v246 = v52;
      v247 = 1;
      sub_7FF61F24DE70(v45, &v243);
      if ( v247 == 1 && v246 >= 8 )
      {
        v64 = v243;
        if ( 2 * v246 + 2 >= 0x1000 )
        {
          if ( (unsigned __int64)(v243 - 8 - *(_QWORD *)(v243 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v64 = *(_QWORD *)(v243 - 8);
        }
        sub_7FF61F55F4AC(v64);
      }
      v58 = *((_QWORD *)&v219 + 1);
      v59 = v219;
      v56 = *((_QWORD *)&v220 + 1);
      v57 = v220;
    }
    else
    {
      if ( !v266 )
      {
LABEL_149:
        LOBYTE(p_InLoadOrderModuleList) = 1;
        goto LABEL_151;
      }
      v224 = 0;
      v56 = 7i64;
      v57 = 0i64;
      v58 = 0i64;
      v59 = 0i64;
    }
    v238 = v59;
    v239 = v58;
    v240 = v57;
    v241 = v56;
    v242 = 1;
    sub_7FF61F24DE70(&v222, &v238);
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
    v66 = v49;
    v234 = v223;
    v233 = v222;
    v67 = &v233;
    if ( *((_QWORD *)&v223 + 1) >= 8ui64 )
      v67 = (__int128 *)v233;
    if ( (_QWORD)v223 )
    {
      v68 = (__int128 *)((char *)v67 + 2 * v223);
      v69 = v67;
      do
      {
        *(_WORD *)v69 = sub_7FF61F842EE4(*(unsigned __int16 *)v67);
        v67 = (__int128 *)((char *)v67 + 2);
        v69 = (__int128 *)((char *)v69 + 2);
      }
      while ( v67 != v68 );
      v47 = (unsigned int)v261;
      if ( (_QWORD)v234 )
      {
        v70 = *((_QWORD *)&v234 + 1);
        v71 = &v233;
        if ( *((_QWORD *)&v234 + 1) >= 8ui64 )
          v71 = (__int128 *)v233;
        LODWORD(v50) = -1;
        v72 = 0i64;
        do
        {
          v73 = *((unsigned __int16 *)v71 + v72);
          v74 = dword_7FF61F99490C[(unsigned __int8)(v73 ^ (unsigned __int8)v50)] ^ ((unsigned int)v50 >> 8) ^ 0xFEA1C0DE;
          v75 = dword_7FF61F99490C[(v73 >> 8) ^ (unsigned __int8)v74] ^ (v74 >> 8);
          v50 = (__int128 *)(v75 ^ 0xFEA1C0DE);
          ++v72;
        }
        while ( (_QWORD)v234 != v72 );
        if ( v75 == 656884054 )
        {
          v187 = v194;
          v186 = *(_OWORD *)&v193[32];
          v185 = *(_OWORD *)&v193[16];
          v184 = *(_OWORD *)v193;
          v259 = v262;
          v260 = v263;
          v188 = *(_OWORD *)v183;
          v189 = *(_OWORD *)&v183[16];
          v190 = *(_OWORD *)&v183[32];
          *(_DWORD *)&v258[3] = *(_DWORD *)&v257[3];
          *(_DWORD *)v258 = *(_DWORD *)v257;
          p_InLoadOrderModuleList = 1i64;
          v229[1] = v248;
          v229[2] = v249;
          *(_QWORD *)&v230 = v250;
          *((_QWORD *)&v230 + 1) = v255;
          v264 = v261;
          v229[0] = v256;
          v49 = v66;
          goto LABEL_139;
        }
      }
    }
    v253 = 0;
    v224 = 0;
    if ( (v48 & 1) == 0 )
    {
      v80 = 7i64;
      v81 = 0i64;
      v82 = 0i64;
      v83 = 0i64;
      v49 = v66;
      goto LABEL_88;
    }
    v221 = 0;
    if ( (unsigned __int16)v47 < 2u )
    {
      v76 = 7i64;
      v77 = 0i64;
      v78 = 0i64;
      v79 = 0i64;
      v49 = v66;
      goto LABEL_81;
    }
    v235 = 0i64;
    v236 = 0i64;
    v237 = 7i64;
    if ( (unsigned __int16)v47 <= 0xFu )
    {
      v109 = v45;
      v110 = v254;
      v236 = v254;
      v84 = &v235;
      sub_7FF61F8716B0(&v235, 0i64);
      *((_WORD *)&v235 + v110) = 0;
      v45 = v109;
      v49 = v66;
      if ( v237 < 8 )
        goto LABEL_80;
LABEL_79:
      v84 = (__int128 *)v235;
      goto LABEL_80;
    }
    v84 = &v235;
    sub_7FF61F220190((unsigned int)&v235, v254, (_DWORD)v50, v254, 0);
    v49 = v66;
    if ( v237 >= 8 )
      goto LABEL_79;
LABEL_80:
    sub_7FF61F871010(v84, v256, v228);
    v78 = *((_QWORD *)&v235 + 1);
    v79 = v235;
    v77 = v236;
    v76 = v237;
LABEL_81:
    v243 = v79;
    v244 = v78;
    v245 = v77;
    v246 = v76;
    v247 = 1;
    sub_7FF61F24DE70(v45, &v243);
    if ( v247 == 1 && v246 >= 8 )
    {
      v85 = v243;
      if ( 2 * v246 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v243 - 8 - *(_QWORD *)(v243 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v85 = *(_QWORD *)(v243 - 8);
      }
      sub_7FF61F55F4AC(v85);
    }
    v82 = *((_QWORD *)&v219 + 1);
    v83 = v219;
    v80 = *((_QWORD *)&v220 + 1);
    v81 = v220;
LABEL_88:
    v238 = v83;
    v239 = v82;
    v240 = v81;
    v241 = v80;
    v242 = 1;
    sub_7FF61F24DE70(&v222, &v238);
    if ( v242 == 1 && v241 >= 8 )
    {
      v87 = v238;
      if ( 2 * v241 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v238 - 8 - *(_QWORD *)(v238 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v87 = *(_QWORD *)(v238 - 8);
      }
      sub_7FF61F55F4AC(v87);
    }
    v220 = v223;
    v219 = v222;
    if ( !(_QWORD)v223 )
      goto LABEL_98;
    v88 = v45;
    if ( *((_QWORD *)&v220 + 1) >= 8ui64 )
      v88 = (__int128 *)v219;
    v89 = (char *)v88 + 2 * v223;
    LOWORD(v86) = 46;
    v90 = sub_7FF61F579240(v88, v89, v86);
    v91 = v90 != (_QWORD)v89;
    v92 = v90 - (_QWORD)v88;
    if ( v92 != -2 && v91 )
    {
      sub_7FF61F24E070(&v225, v45, 0i64, v92 >> 1);
      if ( *((_QWORD *)&v220 + 1) >= 8ui64 )
      {
        v107 = v219;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v220 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v219 - 8 - *(_QWORD *)(v219 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v107 = *(_QWORD *)(v219 - 8);
        }
        sub_7FF61F55F4AC(v107);
      }
    }
    else
    {
LABEL_98:
      v226 = v220;
      v225 = v219;
    }
    *(_OWORD *)&v199[1] = v225;
    v200 = v226;
    *(_QWORD *)&v226 = 0i64;
    *((_QWORD *)&v226 + 1) = 7i64;
    LOWORD(v225) = 0;
    v201 = 1;
    sub_7FF61F24DE70(&v251, &v199[1]);
    if ( v201 == 1 )
    {
      if ( *((_QWORD *)&v200 + 1) >= 8ui64 )
      {
        v93 = v199[1];
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v200 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v199[1] - 8i64 - *(_QWORD *)(v199[1] - 8i64)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v93 = *(_QWORD *)(v199[1] - 8i64);
        }
        sub_7FF61F55F4AC(v93);
      }
      *(_QWORD *)&v200 = 0i64;
      *((_QWORD *)&v200 + 1) = 7i64;
      LOWORD(v199[1]) = 0;
    }
    if ( *((_QWORD *)&v226 + 1) >= 8ui64 )
    {
      v94 = v225;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v226 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v225 - 8 - *(_QWORD *)(v225 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v94 = *(_QWORD *)(v225 - 8);
      }
      sub_7FF61F55F4AC(v94);
    }
    v220 = v252;
    v219 = v251;
    v95 = *((_QWORD *)&v252 + 1);
    v96 = v251;
    v97 = v45;
    if ( *((_QWORD *)&v252 + 1) >= 8ui64 )
      v97 = (__int128 *)v251;
    if ( !(_QWORD)v252 )
    {
      p_InLoadOrderModuleList = 0i64;
      v106 = *((_QWORD *)&v252 + 1) <= 7ui64;
      goto LABEL_131;
    }
    v98 = v45;
    v99 = 2 * v252;
    v100 = 0i64;
    do
    {
      *(_WORD *)((char *)v97 + v100) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v97 + v100));
      v100 += 2i64;
    }
    while ( v99 != v100 );
    v96 = v219;
    v95 = *((_QWORD *)&v220 + 1);
    if ( !(_QWORD)v220 )
    {
      p_InLoadOrderModuleList = 0i64;
      v106 = *((_QWORD *)&v220 + 1) <= 7ui64;
      v45 = v98;
      v49 = v66;
LABEL_131:
      v47 = (unsigned int)v261;
      if ( !v106 )
        goto LABEL_134;
      goto LABEL_138;
    }
    v50 = v98;
    if ( *((_QWORD *)&v220 + 1) >= 8ui64 )
      v50 = (__int128 *)v219;
    v101 = -1;
    v102 = 0i64;
    v47 = (unsigned int)v261;
    do
    {
      v103 = *((unsigned __int16 *)v50 + v102);
      v104 = dword_7FF61F99490C[(unsigned __int8)(v103 ^ v101)] ^ (v101 >> 8) ^ 0xFEA1C0DE;
      v105 = dword_7FF61F99490C[(v103 >> 8) ^ (unsigned __int8)v104] ^ (v104 >> 8);
      v101 = v105 ^ 0xFEA1C0DE;
      ++v102;
    }
    while ( (_QWORD)v220 != v102 );
    if ( v105 == 656884054 )
    {
      v187 = v194;
      v186 = *(_OWORD *)&v193[32];
      v185 = *(_OWORD *)&v193[16];
      v184 = *(_OWORD *)v193;
      v259 = v262;
      v260 = v263;
      v188 = *(_OWORD *)v183;
      v189 = *(_OWORD *)&v183[16];
      v190 = *(_OWORD *)&v183[32];
      v50 = (__int128 *)*(unsigned int *)&v257[3];
      *(_DWORD *)&v258[3] = *(_DWORD *)&v257[3];
      *(_DWORD *)v258 = *(_DWORD *)v257;
      p_InLoadOrderModuleList = 1i64;
      v229[0] = v256;
      v264 = v261;
      *((_QWORD *)&v230 + 1) = v255;
      *(_QWORD *)&v230 = v250;
      v229[2] = v249;
      v229[1] = v248;
      v45 = v98;
      v49 = v66;
      if ( *((_QWORD *)&v220 + 1) > 7ui64 )
        goto LABEL_134;
    }
    else
    {
      p_InLoadOrderModuleList = 0i64;
      v45 = v98;
      v49 = v66;
      if ( *((_QWORD *)&v220 + 1) >= 8ui64 )
      {
LABEL_134:
        if ( (unsigned __int64)(2 * v95 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v96 - 8 - *(_QWORD *)(v96 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v96 = *(_QWORD *)(v96 - 8);
        }
        sub_7FF61F55F4AC(v96);
      }
    }
LABEL_138:
    v70 = *((_QWORD *)&v234 + 1);
LABEL_139:
    v46 = v248;
    if ( v70 >= 8 )
    {
      v108 = v233;
      if ( 2 * v70 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v233 - 8 - *(_QWORD *)(v233 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v108 = *(_QWORD *)(v233 - 8);
      }
      sub_7FF61F55F4AC(v108);
    }
    if ( (_DWORD)p_InLoadOrderModuleList )
      break;
    v50 = (__int128 *)v265;
    if ( (v48 & 1) != 0 )
    {
      v249 = *(_QWORD *)(v255 - 16);
      v250 = *(_QWORD *)(v255 - 8);
      v111 = *(_QWORD *)v255;
      v194 = *(_OWORD *)(v255 + 56);
      *(_OWORD *)&v193[32] = *(_OWORD *)(v255 + 40);
      *(_OWORD *)&v193[16] = *(_OWORD *)(v255 + 24);
      *(_OWORD *)v193 = *(_OWORD *)(v255 + 8);
      v47 = *(unsigned __int16 *)(v255 + 72);
      v263 = *(_WORD *)(v255 + 78);
      v262 = *(_DWORD *)(v255 + 74);
      v256 = *(_QWORD *)(v255 + 80);
      *(_OWORD *)&v183[16] = *(_OWORD *)(v255 + 104);
      *(_OWORD *)&v183[32] = *(_OWORD *)(v255 + 120);
      *(_OWORD *)v183 = *(_OWORD *)(v255 + 88);
      v46 = v255;
      v255 = v111;
      goto LABEL_35;
    }
  }
  p_InLoadOrderModuleList = 0i64;
LABEL_151:
  if ( v182 )
    sub_7FF620271726(0i64, v182, v50);
  if ( (_BYTE)p_InLoadOrderModuleList )
  {
    v112 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v112 + 8) = 32;
    *(_DWORD *)(v112 + 16) = 1780122670;
    *(_WORD *)(v112 + 20) = 280;
    *(_QWORD *)v112 = &unk_7FF61F98AEE0;
    LOBYTE(v165) = 32;
    v164 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    BYTE8(v165) = 0;
    *(_QWORD *)&v166 = v112;
    sub_7FF61F24DD60(v193, &v164);
    v113 = *(__int64 **)&v193[24];
    v114 = *(_QWORD *)&v193[32];
    v115 = *(_QWORD *)&v193[8];
    v116 = *(__int64 **)&v193[16];
    memset(&v193[8], 0, 32);
    *(_QWORD *)v193 = &unk_7FF61F98AA68;
    v164 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
    if ( (_QWORD)v166 )
      (**(void (__fastcall ***)(_QWORD, __int64))v166)(v166, 1i64);
    LOBYTE(v218) = 0;
    *(_QWORD *)&v203 = v115;
    *((_QWORD *)&v203 + 1) = v116;
    *(_QWORD *)&v204 = v113;
    v202 = &unk_7FF61F98AF00;
    *((_QWORD *)&v204 + 1) = v114;
    v117 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v117 + 8) = 1;
    *(_DWORD *)(v117 + 16) = 1273154644;
    *(_WORD *)(v117 + 20) = 21;
    *(_QWORD *)v117 = &unk_7FF61F98AA70;
    *(_QWORD *)v193 = v117;
    v118 = v116 == v113;
    v23 = v232;
    if ( v118 )
    {
      sub_7FF61F225570(&v203, v116, v193);
    }
    else
    {
      *(_QWORD *)v193 = 0i64;
      *v116 = v117;
      *((_QWORD *)&v203 + 1) += 8i64;
    }
    if ( *(_QWORD *)v193 )
      (***(void (__fastcall ****)(_QWORD, __int64))v193)(*(_QWORD *)v193, 1i64);
    p_InLoadOrderModuleList = v204;
    v47 = *((_QWORD *)&v203 + 1);
    v51 = (_DWORD *)v203;
    goto LABEL_193;
  }
  LOBYTE(v218) = 1;
  v202 = (void *)v199[0];
  v203 = *(_OWORD *)&v229[1];
  v204 = v230;
  v205 = v184;
  v206 = v185;
  v207 = v186;
  v208 = v187;
  v209 = v264;
  v210 = v259;
  v211 = v260;
  v212 = v229[0];
  v213 = v188;
  v214 = v189;
  v215 = v190;
  v216 = v48;
  *(_DWORD *)v217 = *(_DWORD *)v258;
  *(_DWORD *)&v217[3] = *(_DWORD *)&v258[3];
  sub_7FF61F871010(v161, &v202, 176i64);
  if ( v163 != 1
    || (v119 = v162) == 0
    || *(_WORD *)v162 != 23117
    || (v120 = *(int *)(v162 + 60), *(_DWORD *)(v162 + v120) != 17744)
    || (v121 = v162 + v120, v122 = *(unsigned __int16 *)(v121 + 24), v122 != 267) && v122 != 523 )
  {
    v127 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v127 + 8) = 1;
    *(_DWORD *)(v127 + 16) = 1780122670;
    *(_WORD *)(v127 + 20) = 49;
    *(_QWORD *)v127 = &unk_7FF61F98AA70;
    v183[8] = 32;
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    v183[16] = 1;
    *(_QWORD *)&v183[24] = v127;
    sub_7FF61F24DD60(&v202, v183);
    v128 = v203;
    v129 = v204;
    v204 = 0i64;
    v203 = 0i64;
    v165 = v128;
    v166 = v129;
    v164 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v167) = 0;
    v202 = &unk_7FF61F98AA68;
    v130 = *(void (__fastcall ****)(_QWORD, __int64))&v183[24];
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v183[24] )
      goto LABEL_169;
LABEL_168:
    (**v130)(v130, 1i64);
    goto LABEL_169;
  }
  v123 = 16 * (unsigned int)((unsigned __int16)v122 != 267);
  v124 = *(unsigned int *)(v123 + v121 + 120);
  if ( !*(_DWORD *)(v123 + v121 + 120)
    || (v125 = (_QWORD *)*(unsigned int *)(v162 + v124 + 24), !*(_DWORD *)(v162 + v124 + 24)) )
  {
LABEL_239:
    v156 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v156 + 8) = 32;
    *(_DWORD *)(v156 + 16) = 1780122670;
    *(_WORD *)(v156 + 20) = 66;
    *(_QWORD *)v156 = &unk_7FF61F98AEE0;
    BYTE8(v219) = 32;
    *(_QWORD *)&v219 = &unk_7FF61F98AEF0;
    LOBYTE(v220) = 0;
    *((_QWORD *)&v220 + 1) = v156;
    sub_7FF61F24DD60(v183, &v219);
    v157 = *(_OWORD *)&v183[8];
    v158 = *(_OWORD *)&v183[24];
    memset(&v183[8], 0, 32);
    v202 = &unk_7FF61F98AF00;
    v203 = 0i64;
    v204 = 0i64;
    v165 = v157;
    v166 = v158;
    v164 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    LOBYTE(v167) = 0;
    sub_7FF61F289F10(&v202);
    sub_7FF61F21FAE0(v183);
    *(_QWORD *)&v219 = &unk_7FF61F98AEF0;
    v130 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v220 + 1);
    if ( !*((_QWORD *)&v220 + 1) )
      goto LABEL_169;
    goto LABEL_168;
  }
  v261 = v123 + v121 + 120;
  v126 = v162 + *(unsigned int *)(v162 + v124 + 32);
  v47 = 0i64;
  while ( 1 )
  {
    p_InLoadOrderModuleList = *(unsigned int *)(v126 + 4 * v47);
    if ( *(_DWORD *)(v126 + 4 * v47) )
    {
      p_InLoadOrderModuleList += v119;
      v151 = sub_7FF61F871C40(p_InLoadOrderModuleList);
      if ( v151 )
      {
        v153 = -1;
        if ( v151 != 1 )
        {
          v154 = v151 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v155 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v153] ^ (v153 >> 8) ^ 0xFEA1C0DE;
            v152 = dword_7FF61F99490C[*(unsigned __int8 *)(p_InLoadOrderModuleList + 1) ^ (unsigned __int8)v155] ^ (v155 >> 8);
            v153 = v152 ^ 0xFEA1C0DE;
            p_InLoadOrderModuleList += 2i64;
            v154 -= 2i64;
          }
          while ( v154 );
        }
        if ( (v151 & 1) != 0 )
          v152 = dword_7FF61F99490C[*(unsigned __int8 *)p_InLoadOrderModuleList ^ (unsigned __int8)v153] ^ (v153 >> 8);
        if ( v152 == -148116388 )
          break;
      }
    }
    if ( (_QWORD *)++v47 == v125 )
      goto LABEL_239;
  }
  if ( (unsigned int)v125 <= (unsigned int)v47 )
  {
LABEL_244:
    v160 = 0i64;
    goto LABEL_248;
  }
  v159 = *(unsigned int *)(v119
                         + *(unsigned int *)(v119 + v124 + 28)
                         + 4i64
                         * *(unsigned __int16 *)(v119 + *(unsigned int *)(v119 + v124 + 36) + 2i64 * (unsigned int)v47));
  if ( (unsigned int)v159 >= (unsigned int)v124 )
  {
    if ( (unsigned int)v159 >= (int)v124 + *(_DWORD *)(v261 + 4) )
      goto LABEL_247;
    v202 = (void *)v119;
    *(_QWORD *)&v203 = v261;
    BYTE8(v203) = 0;
    HIDWORD(v203) = v47;
    sub_7FF61F24E4F0(v161, &v164, &v202);
  }
  else
  {
    if ( !(_DWORD)v159 )
      goto LABEL_244;
LABEL_247:
    v160 = (void (__fastcall ***)(void *, __int64))(v159 + v119);
LABEL_248:
    v164 = v160;
    LOBYTE(v167) = 1;
  }
LABEL_169:
  v131 = v167;
  v193[40] = v167;
  if ( (_BYTE)v167 )
  {
    v24 = (__int64)v164;
    v132 = v167;
  }
  else
  {
    *(_OWORD *)&v193[8] = v165;
    *(_OWORD *)&v193[24] = v166;
    v24 = (__int64)&unk_7FF61F98AF00;
    *(_QWORD *)v193 = &unk_7FF61F98AF00;
    v133 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v133 + 8) = 1;
    *(_DWORD *)(v133 + 16) = 1273154644;
    *(_WORD *)(v133 + 20) = 22;
    *(_QWORD *)v133 = &unk_7FF61F98AA70;
    v164 = (void (__fastcall ***)(void *, __int64))v133;
    sub_7FF61F28A0E0(&v193[8], &v164);
    if ( v164 )
      (**v164)(v164, 1i64);
    p_InLoadOrderModuleList = *(_QWORD *)&v193[24];
    v51 = *(_DWORD **)&v193[8];
    v47 = *(_QWORD *)&v193[16];
    memset(&v193[8], 0, 32);
    v164 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
    v165 = 0i64;
    v166 = 0i64;
    sub_7FF61F289F10(&v164);
    v132 = v193[40];
  }
  if ( (v132 & 1) == 0 )
  {
    *(_QWORD *)v193 = &unk_7FF61F98AA68;
    v134 = *(_QWORD **)&v193[8];
    if ( *(_QWORD *)&v193[8] )
    {
      v135 = *(_QWORD **)&v193[16];
      if ( *(_QWORD *)&v193[8] != *(_QWORD *)&v193[16] )
      {
        do
        {
          if ( *v134 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v134)(*v134, 1i64);
          ++v134;
        }
        while ( v134 != v135 );
        v134 = *(_QWORD **)&v193[8];
      }
      if ( *(_QWORD *)&v193[24] - (_QWORD)v134 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v134 - *(v134 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v134 = (_QWORD *)*(v134 - 1);
      }
      sub_7FF61F55F4AC(v134);
    }
  }
  v23 = v232;
  if ( v131 )
  {
    if ( v24 )
      qword_7FF61FA5C7B0 = v24 ^ 0x57B13D1AE8C91977i64;
  }
  else
  {
LABEL_193:
    if ( v51 )
    {
      if ( v51 != (_DWORD *)v47 )
      {
        v136 = v51;
        do
        {
          if ( *v136 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v136)(*v136, 1i64);
          ++v136;
        }
        while ( v136 != (_QWORD *)v47 );
      }
      if ( (unsigned __int64)(p_InLoadOrderModuleList - (_QWORD)v51) >= 0x1000 )
      {
        if ( (unsigned __int64)v51 - *((_QWORD *)v51 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v51 = (_DWORD *)*((_QWORD *)v51 - 1);
      }
      sub_7FF61F55F4AC(v51);
    }
    v24 = 0i64;
  }
LABEL_204:
  v22 = 0;
LABEL_205:
  v137 = *(_QWORD *)(v23 + 8);
  if ( !v137 )
  {
    v139 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v139 + 8) = 0x100000001i64;
    *(_QWORD *)v139 = &unk_7FF61F98BA30;
    *(_QWORD *)(v139 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v139 + 24) = 0i64;
    v140 = 0i64;
    if ( v22 )
      goto LABEL_212;
    goto LABEL_209;
  }
  UInt32 = *(_QWORD *)(v137 + 40);
  if ( UInt32 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(UInt32 + 8));
    v139 = *(_QWORD *)(v137 + 40);
  }
  else
  {
    v139 = 0i64;
  }
  v140 = *(_QWORD *)(v137 + 32);
  if ( !v22 )
  {
LABEL_209:
    v141 = ((__int64 (__fastcall *)(__int64, _BYTE *, __int128 *, __int64, int))v24)(v140, v193, &v191, 24i64, 5);
    goto LABEL_223;
  }
LABEL_212:
  v142 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v143 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v143 )
    {
      v145 = (unsigned int)v143;
      v146 = (unsigned int)v143
           * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v143 - 1 >= (unsigned int)v146 && -(int)v143 % (unsigned int)v143 > (unsigned int)v146 )
      {
        v147 = -(int)v143 % (unsigned int)v143;
        do
          v146 = v145 * (unsigned int)Exens_MT19937_NextUInt32(v142);
        while ( v147 > (unsigned int)v146 );
      }
      UInt32 = HIDWORD(v146);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v144 = (__int64 (__fastcall **)(unsigned __int64, _BYTE *, __int128 *, __int64, __int64))(g_SyscallGadgetPool_VecBegin
                                                                                            + 8i64 * (int)UInt32);
  }
  else
  {
    v144 = (__int64 (__fastcall **)(unsigned __int64, _BYTE *, __int128 *, __int64, __int64))g_SyscallGadgetPool_VecBegin;
  }
  v141 = (*v144)(UInt32, v193, &v191, 24i64, 5i64);
LABEL_223:
  v148 = v141;
  if ( v139 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v139 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v139)(v139);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v139 + 12)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 8i64))(v139);
    }
  }
  v149 = -1i64;
  if ( v148 >= 0 )
    v149 = *((_QWORD *)&v191 + 1);
  v150 = v227;
  *(_QWORD *)v227 = v149;
  result = v150;
  *(_BYTE *)(v150 + 40) = 1;
  return result;
}
