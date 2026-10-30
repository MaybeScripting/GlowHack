// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F423E70(unsigned int **a1)
{
  unsigned int *v1; // rdi
  int v2; // esi
  unsigned __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // esi
  __int64 result; // rax
  char v9; // bl
  unsigned int v10; // esi
  int v11; // r15d
  unsigned int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // r9d
  int v17; // edi
  int v18; // r14d
  int v19; // eax
  __int64 v20; // rcx
  int v21; // esi
  unsigned int *v22; // r12
  int v23; // edi
  int v24; // r14d
  _DWORD *v25; // rax
  int v26; // ebx
  __int64 v27; // r9
  int v28; // edi
  _DWORD *v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // edi
  unsigned int v32; // ecx
  __int64 v33; // r9
  unsigned int v34; // edi
  unsigned int *v35; // rbx
  __int64 v36; // r14
  void (__fastcall **v37)(__int64, _QWORD); // rax
  __int64 v38; // r15
  unsigned __int64 v39; // rcx
  unsigned int v40; // r14d
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r15
  __int128 *v43; // r14
  __int64 v44; // rax
  __int32 v45; // ecx
  __int128 *v46; // r8
  __int64 v47; // rdi
  __int128 *v48; // rbx
  __int64 v49; // r13
  char v50; // si
  char v51; // al
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // r8
  __int128 *v60; // r12
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int128 *v63; // rsi
  __int128 *v64; // rbx
  __int128 *v65; // r14
  __int64 v66; // rax
  __int128 *v67; // rdx
  __int64 v68; // r9
  unsigned int v69; // r10d
  unsigned int v70; // r8d
  int v71; // r10d
  int v72; // esi
  unsigned __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // r8
  unsigned __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  __int128 *v81; // rbx
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rcx
  __int128 *v85; // rsi
  char *v86; // rbx
  __int64 v87; // rax
  bool v88; // cl
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 v93; // rcx
  __int128 *v94; // rbx
  __int64 v95; // rsi
  __int64 v96; // r14
  unsigned int v97; // r9d
  __int64 v98; // r10
  unsigned int v99; // r11d
  unsigned int v100; // r9d
  int v101; // r11d
  bool v102; // cc
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // r14
  __int128 *v106; // r12
  __int64 v107; // r14
  __int64 v108; // rax
  char v109; // si
  char v110; // bl
  int *v111; // rdi
  __int64 v112; // rax
  char *v113; // rax
  int v114; // ecx
  __int64 v115; // rcx
  __int64 v116; // r14
  __int64 v117; // r12
  char *v118; // rbx
  __int64 v119; // r13
  __int64 v120; // rax
  __int128 v121; // xmm0
  __int128 v122; // xmm1
  void (__fastcall ***v123)(_QWORD, __int64); // rcx
  char *v124; // rsi
  __int64 v125; // rax
  int v126; // r8d
  unsigned int v127; // ecx
  unsigned __int64 v128; // rdx
  unsigned int v129; // ecx
  __int64 v130; // rax
  __int128 v131; // xmm0
  __int128 v132; // xmm1
  __int64 v133; // rax
  __int64 v134; // rdi
  __int64 v135; // rax
  __int128 v136; // kr90_16
  __int128 v137; // krA0_16
  __int64 v138; // rax
  __int64 v139; // rsi
  _QWORD *v140; // rdi
  _QWORD *v141; // r14
  _QWORD *v142; // rbx
  _QWORD *v143; // r15
  __int128 v144; // xmm0
  __int128 v145; // xmm1
  __int64 v146; // rax
  _QWORD *v147; // rbx
  __int64 *v148; // [rsp+700h] [rbp-58h] BYREF
  int *v149; // [rsp+740h] [rbp-18h]
  char v150; // [rsp+7A8h] [rbp+50h]
  __int64 v151; // [rsp+7B0h] [rbp+58h] BYREF
  __int128 v152; // [rsp+7B8h] [rbp+60h]
  __int128 v153; // [rsp+7C8h] [rbp+70h]
  __int128 v154; // [rsp+7D8h] [rbp+80h]
  __int128 v155; // [rsp+7E8h] [rbp+90h]
  __int128 v156; // [rsp+7F8h] [rbp+A0h]
  __int128 v157; // [rsp+808h] [rbp+B0h]
  unsigned __int16 v158; // [rsp+818h] [rbp+C0h]
  int v159; // [rsp+81Ah] [rbp+C2h]
  __int16 v160; // [rsp+81Eh] [rbp+C6h]
  __int64 v161; // [rsp+820h] [rbp+C8h]
  __int128 v162; // [rsp+828h] [rbp+D0h]
  __int128 v163; // [rsp+838h] [rbp+E0h]
  __int128 v164; // [rsp+848h] [rbp+F0h]
  char v165; // [rsp+858h] [rbp+100h]
  _DWORD v166[3]; // [rsp+859h] [rbp+101h]
  __int64 v167; // [rsp+868h] [rbp+110h]
  char v168; // [rsp+908h] [rbp+1B0h]
  int v169; // [rsp+910h] [rbp+1B8h]
  _BYTE v170[48]; // [rsp+918h] [rbp+1C0h] BYREF
  __int128 v171; // [rsp+948h] [rbp+1F0h]
  char v172; // [rsp+9C0h] [rbp+268h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+9D0h] [rbp+278h]
  char v174[160]; // [rsp+9D8h] [rbp+280h] BYREF
  int v175[4]; // [rsp+A78h] [rbp+320h] BYREF
  __int128 v176; // [rsp+A88h] [rbp+330h]
  __int128 v177; // [rsp+A98h] [rbp+340h]
  __int128 v178; // [rsp+AA8h] [rbp+350h]
  __int128 v179; // [rsp+AB8h] [rbp+360h]
  __int128 v180; // [rsp+AC8h] [rbp+370h]
  __int128 v181; // [rsp+AD8h] [rbp+380h]
  __int128 v182; // [rsp+AE8h] [rbp+390h]
  _BYTE v183[144]; // [rsp+AF8h] [rbp+3A0h] BYREF
  int *v184; // [rsp+B90h] [rbp+438h]
  __int128 v185; // [rsp+B98h] [rbp+440h] BYREF
  __int128 v186; // [rsp+BA8h] [rbp+450h]
  char v187; // [rsp+BB8h] [rbp+460h]
  __int128 v188; // [rsp+BC0h] [rbp+468h] BYREF
  __int128 v189; // [rsp+BD0h] [rbp+478h]
  char v190; // [rsp+BE0h] [rbp+488h]
  __int128 v191; // [rsp+BE8h] [rbp+490h] BYREF
  __int128 v192; // [rsp+BF8h] [rbp+4A0h]
  char v193; // [rsp+C08h] [rbp+4B0h]
  int *v194; // [rsp+C80h] [rbp+528h] BYREF
  __int128 v195; // [rsp+C88h] [rbp+530h] BYREF
  __int128 v196; // [rsp+C98h] [rbp+540h]
  __int128 v197; // [rsp+CA8h] [rbp+550h]
  __int128 v198; // [rsp+CB8h] [rbp+560h]
  __int128 v199; // [rsp+CC8h] [rbp+570h]
  __int128 v200; // [rsp+CD8h] [rbp+580h]
  __int16 v201; // [rsp+CE8h] [rbp+590h]
  int v202; // [rsp+CEAh] [rbp+592h]
  __int16 v203; // [rsp+CEEh] [rbp+596h]
  __int64 v204; // [rsp+CF0h] [rbp+598h]
  __int128 v205; // [rsp+CF8h] [rbp+5A0h]
  __int128 v206; // [rsp+D08h] [rbp+5B0h]
  __int128 v207; // [rsp+D18h] [rbp+5C0h]
  char v208; // [rsp+D28h] [rbp+5D0h]
  char v209[7]; // [rsp+D29h] [rbp+5D1h]
  char v210; // [rsp+D30h] [rbp+5D8h]
  __int128 v211; // [rsp+D38h] [rbp+5E0h] BYREF
  __int128 v212; // [rsp+D48h] [rbp+5F0h]
  __int64 v213; // [rsp+D60h] [rbp+608h]
  __int64 v214; // [rsp+D68h] [rbp+610h]
  __int128 v215; // [rsp+D70h] [rbp+618h]
  __int128 v216; // [rsp+D80h] [rbp+628h]
  __int64 v217; // [rsp+D90h] [rbp+638h]
  __int128 v218; // [rsp+D98h] [rbp+640h] BYREF
  __int128 v219; // [rsp+DA8h] [rbp+650h]
  __int128 v220; // [rsp+DB8h] [rbp+660h] BYREF
  __int64 v221; // [rsp+DC8h] [rbp+670h]
  unsigned __int64 v222; // [rsp+DD0h] [rbp+678h]
  __int64 v223; // [rsp+DE0h] [rbp+688h] BYREF
  __int64 v224; // [rsp+DE8h] [rbp+690h]
  __int64 v225; // [rsp+DF0h] [rbp+698h]
  unsigned __int64 v226; // [rsp+DF8h] [rbp+6A0h]
  char v227; // [rsp+E00h] [rbp+6A8h]
  __int64 v228; // [rsp+E08h] [rbp+6B0h] BYREF
  __int64 v229; // [rsp+E10h] [rbp+6B8h]
  __int64 v230; // [rsp+E18h] [rbp+6C0h]
  unsigned __int64 v231; // [rsp+E20h] [rbp+6C8h]
  char v232; // [rsp+E28h] [rbp+6D0h]
  unsigned int *v233; // [rsp+E30h] [rbp+6D8h]
  __int64 v234; // [rsp+E38h] [rbp+6E0h]
  __int64 v235; // [rsp+E40h] [rbp+6E8h]
  __int128 v236; // [rsp+E48h] [rbp+6F0h] BYREF
  __int128 v237; // [rsp+E58h] [rbp+700h]
  char v238; // [rsp+E68h] [rbp+710h]
  __int64 v239; // [rsp+E78h] [rbp+720h]
  __int64 v240; // [rsp+E80h] [rbp+728h]
  __int64 v241; // [rsp+E88h] [rbp+730h]
  _BYTE v242[7]; // [rsp+E90h] [rbp+738h]
  _BYTE v243[7]; // [rsp+E98h] [rbp+740h]
  int v244; // [rsp+EA0h] [rbp+748h]
  __int16 v245; // [rsp+EA4h] [rbp+74Ch]
  char *v246; // [rsp+EA8h] [rbp+750h]
  int v247; // [rsp+EB0h] [rbp+758h]
  __int16 v248; // [rsp+EB4h] [rbp+75Ch]
  __int16 v249; // [rsp+EB6h] [rbp+75Eh]
  int v250; // [rsp+EB8h] [rbp+760h]
  char v251; // [rsp+EBEh] [rbp+766h]
  char v252; // [rsp+EBFh] [rbp+767h]
  __int64 v253; // [rsp+EC0h] [rbp+768h]

  v253 = -2i64;
  v1 = *a1;
  sub_7FF61F251FA0(v170);
  v2 = *(_DWORD *)&v170[8];
  if ( (unsigned int)sub_7FF61F56240C(&unk_7FF61FA4D0A0) )
    sub_7FF61F561124(5i64);
  if ( dword_7FF61FA4D0EC == 0x7FFFFFFF )
  {
    dword_7FF61FA4D0EC = 2147483646;
    sub_7FF61F561124(6i64);
  }
  v3 = 0x100000001B3i64
     * ((0x100000001B3i64 * ((0x100000001B3i64 * ((unsigned __int8)v2 ^ 0xCBF29CE484222325ui64)) ^ BYTE1(v2))) ^ BYTE2(v2));
  v4 = *(_QWORD *)(xmmword_7FF61FA5C6D0 + 16 * (qword_7FF61FA5C6E8 & (0x100000001B3i64 * (v3 ^ HIBYTE(v2)))) + 8);
  if ( v4 == (_QWORD)xmmword_7FF61FA5C6C0 )
  {
LABEL_19:
    sub_7FF61F562438(&unk_7FF61FA4D0A0);
    return 0i64;
  }
  if ( *(_DWORD *)(v4 + 16) != v2 )
  {
    v5 = *(_QWORD *)(xmmword_7FF61FA5C6D0 + 16 * (qword_7FF61FA5C6E8 & (0x100000001B3i64 * (v3 ^ HIBYTE(v2)))));
    v6 = *(_QWORD *)(xmmword_7FF61FA5C6D0 + 16 * (qword_7FF61FA5C6E8 & (0x100000001B3i64 * (v3 ^ HIBYTE(v2)))) + 8);
    do
    {
      if ( v6 == v5 )
        goto LABEL_19;
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( *(_DWORD *)(v6 + 16) != v2 );
    do
    {
      if ( v4 == v5 )
        sub_7FF61F561AAC("invalid unordered_map<K, T> key");
      v4 = *(_QWORD *)(v4 + 8);
    }
    while ( *(_DWORD *)(v4 + 16) != v2 );
  }
  v7 = *v1;
  *(_DWORD *)(v4 + 20) = *v1;
  sub_7FF61F562438(&unk_7FF61FA4D0A0);
  result = 0i64;
  if ( v7 == 1073807366 )
    return result;
  v9 = BYTE4(g_SSN_NtTerminateThread_ACTIVE);
  if ( BYTE4(g_SSN_NtTerminateThread_ACTIVE) == 1 )
  {
    v233 = v1;
    v10 = g_SSN_NtTerminateThread_ACTIVE;
    v11 = -132140415 * *(_DWORD *)off_7FF61FA4CE58(0x574C533A8AFB3F75i64, 0x29D31D1A2DB68917i64, v170);
    v12 = 374854779 * *(_DWORD *)off_7FF61FA4CE80(0xBEB941E1212F098Aui64, 0xEAF3351E1F2A5535ui64, v170)
        - (v11
         + 1035412523);
    v13 = v12 % 0xA - 7;
    if ( v12 % 0xA < 7 )
      v13 = v12 % 0xA + 3;
    v14 = v12 ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))&unk_7FF61FA4CAD8 + v13 + 101))(v10, v12, &v151);
    v15 = -292249006 - v11;
    v16 = (-292249006 - v11) % 0xAu - 7;
    if ( (-292249006 - v11) % 0xAu < 7 )
      v16 = (-292249006 - v11) % 0xAu + 3;
    v17 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v16 + 101))(v14, v15, v170);
    v18 = *(_DWORD *)off_7FF61FA4CE88(0x2DAB77A5BBA5BD05i64, 0xD7D1170AA89D069Bui64, v170);
    v19 = 438308125 * *(_DWORD *)off_7FF61FA4CE80(0x3D2DDA74960EEEi64, 0xD951350E25F9152Dui64, v170);
    v20 = ((v17 - v15) ^ (v11 + 1035412523 - 1126906931 * v18)) - v11;
    v21 = v20 + v19 - 1035412523;
    v1 = v233;
    if ( (_DWORD)v20 + v19 == 1035412523 )
      goto LABEL_17;
LABEL_21:
    if ( !v9 )
    {
      v22 = v1;
      v23 = -132140415 * *(_DWORD *)off_7FF61FA4CE58(0x574C533A8AFB3F75i64, 0x29D31D1A2DB68917i64, v170);
      v24 = *(_DWORD *)off_7FF61FA4CE80(0x3D2DDA74960EEEi64, 0xD951350E25F9152Dui64, v170);
      v25 = (_DWORD *)off_7FF61FA4CE88(0x2DAB77A5BBA5BD05i64, 0xD7D1170AA89D069Bui64, v170);
      v26 = v23 + 1035412523;
      v27 = 101i64;
      if ( (-292249006 - v23) % 0xAu != 9 )
        v27 = (-292249006 - v23) % 0xAu + 102;
      v28 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v27](
              -292249006 - v23 + ((v26 + v21 - 438308125 * v24) ^ (unsigned int)(v26 - 1126906931 * *v25)),
              (unsigned int)(-292249006 - v23),
              &v151);
      v29 = (_DWORD *)off_7FF61FA4CE80(0xBEB941E1212F098Aui64, 0xEAF3351E1F2A5535ui64, v170);
      v30 = (unsigned int)(374854779 * *v29 - v26);
      v31 = v30 ^ v28;
      v32 = (374854779 * *v29 - v26) % 0xAu;
      v33 = 101i64;
      if ( v32 != 9 )
        v33 = v32 + 102;
      v20 = (unsigned int)qword_7FF61FA4C638[v33](v31, v30, v170) | 0x100000000i64;
      g_SSN_NtTerminateThread_ACTIVE = v20;
      v1 = v22;
    }
    v34 = *v1;
    v35 = (unsigned int *)g_MT19937_StatePtr;
    if ( g_MT19937_StatePtr )
    {
      v36 = (*((_QWORD *)&g_SyscallGadgetPool_VecBegin + 1) - (_QWORD)g_SyscallGadgetPool_VecBegin) >> 3;
      if ( (_DWORD)v36 )
      {
        v38 = (unsigned int)v36;
        v39 = (unsigned int)v36
            * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        if ( (int)v36 - 1 >= (unsigned int)v39 && -(int)v36 % (unsigned int)v36 > (unsigned int)v39 )
        {
          v40 = -(int)v36 % (unsigned int)v36;
          do
            v39 = v38 * (unsigned int)Exens_MT19937_NextUInt32(v35);
          while ( v40 > (unsigned int)v39 );
        }
        v20 = HIDWORD(v39);
      }
      else
      {
        v20 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      }
      v37 = (void (__fastcall **)(__int64, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v20);
    }
    else
    {
      v37 = (void (__fastcall **)(__int64, _QWORD))g_SyscallGadgetPool_VecBegin;
    }
    (*v37)(v20, v34);
    return 1i64;
  }
  v21 = Exens_ResolveSSNByHash_Thunk(793603210, 1851086887);
  if ( v21 )
    goto LABEL_21;
LABEL_17:
  if ( qword_7FF61FA5BAC0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))(qword_7FF61FA5BAC0 ^ 0x57B13D1AE8C91977i64))(-2i64, *v1);
    return 1i64;
  }
  v233 = v1;
  Ldr = NtCurrentPeb()->Ldr;
  Flink = Ldr->InMemoryOrderModuleList.Flink;
  sub_7FF61F871010(v183, &Flink[-1], 152i64);
  sub_7FF61F871010(&v191, &Ldr->InLoadOrderModuleList, 152i64);
  *(_QWORD *)&v170[8] = Flink;
  sub_7FF61F871010(&v170[16], v183, 152i64);
  v172 = 1;
  p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
  v43 = &v191;
  sub_7FF61F871010(v174, &v191, 152i64);
  v174[152] = 1;
  v175[0] = 0;
  v44 = sub_7FF620233C0F(0i64, v175, 0i64);
  sub_7FF61F871010((unsigned int)_InterlockedExchange((volatile __int32 *)(v44 - 115), v45), v170, 352i64);
  v169 = v175[0];
  v184 = (int *)v151;
  v234 = *((_QWORD *)&v152 + 1);
  v47 = v152;
  v240 = *((_QWORD *)&v153 + 1);
  v235 = v153;
  *(_OWORD *)v170 = v154;
  *(_OWORD *)&v170[16] = v155;
  *(_OWORD *)&v170[32] = v156;
  v171 = v157;
  LODWORD(v48) = v158;
  v247 = v159;
  v248 = v160;
  v241 = v161;
  *(_OWORD *)&v183[32] = v164;
  *(_OWORD *)&v183[16] = v163;
  *(_OWORD *)v183 = v162;
  LOBYTE(v246) = v165;
  *(_DWORD *)&v242[3] = *(_DWORD *)((char *)v166 + 3);
  *(_DWORD *)v242 = v166[0];
  v49 = v167;
  v50 = v168;
  v251 = v168;
LABEL_39:
  v252 = v50 & (v47 != v49);
  v213 = (unsigned __int16)v48;
  v239 = (unsigned __int16)v48 >> 1;
  v217 = (unsigned __int16)v48 & 0xFFFE;
  v250 = (int)v48;
  v51 = (char)v246;
  while ( 1 )
  {
    LOBYTE(v246) = v51;
    if ( (v51 & 1) != 0 )
    {
      if ( v47 == v49 )
        goto LABEL_153;
      v190 = 0;
      v193 = 0;
      if ( (unsigned __int16)v48 < 2u )
      {
        v52 = 7i64;
        v53 = 0i64;
        v54 = 0i64;
        v55 = 0i64;
        goto LABEL_50;
      }
      v236 = 0i64;
      *(_QWORD *)&v237 = 0i64;
      *((_QWORD *)&v237 + 1) = 7i64;
      if ( (unsigned __int16)v48 <= 0xFu )
      {
        v48 = v43;
        v105 = v239;
        *(_QWORD *)&v237 = v239;
        v60 = &v236;
        sub_7FF61F8716B0(&v236, 0i64);
        *((_WORD *)&v236 + v105) = 0;
        v43 = v48;
        LOWORD(v48) = v250;
        if ( *((_QWORD *)&v237 + 1) < 8ui64 )
          goto LABEL_49;
      }
      else
      {
        v60 = &v236;
        sub_7FF61F220190((unsigned int)&v236, v239, (_DWORD)v46, v239, 0);
        if ( *((_QWORD *)&v237 + 1) < 8ui64 )
        {
LABEL_49:
          sub_7FF61F871010(v60, v241, v213);
          v54 = *((_QWORD *)&v236 + 1);
          v55 = v236;
          v52 = *((_QWORD *)&v237 + 1);
          v53 = v237;
LABEL_50:
          v228 = v55;
          v229 = v54;
          v230 = v53;
          v231 = v52;
          v232 = 1;
          sub_7FF61F24DE70(v43, &v228);
          if ( v232 == 1 && v231 >= 8 )
          {
            v61 = v228;
            if ( 2 * v231 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v228 - 8 - *(_QWORD *)(v228 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v61 = *(_QWORD *)(v228 - 8);
            }
            sub_7FF61F55F4AC(v61);
          }
          v58 = *((_QWORD *)&v191 + 1);
          v59 = v191;
          v56 = *((_QWORD *)&v192 + 1);
          v57 = v192;
          goto LABEL_57;
        }
      }
      v60 = (__int128 *)v236;
      goto LABEL_49;
    }
    if ( !v252 )
    {
LABEL_153:
      v109 = 1;
      goto LABEL_155;
    }
    v190 = 0;
    v56 = 7i64;
    v57 = 0i64;
    v58 = 0i64;
    v59 = 0i64;
LABEL_57:
    v223 = v59;
    v224 = v58;
    v225 = v57;
    v226 = v56;
    v227 = 1;
    sub_7FF61F24DE70(&v188, &v223);
    if ( v227 == 1 && v226 >= 8 )
    {
      v62 = v223;
      if ( 2 * v226 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v62 = *(_QWORD *)(v223 - 8);
      }
      sub_7FF61F55F4AC(v62);
    }
    v219 = v189;
    v218 = v188;
    v63 = &v218;
    if ( *((_QWORD *)&v189 + 1) >= 8ui64 )
      v63 = (__int128 *)v218;
    if ( (_QWORD)v189 )
    {
      v64 = (__int128 *)((char *)v63 + 2 * v189);
      v65 = v63;
      do
      {
        *(_WORD *)v65 = sub_7FF61F842EE4(*(unsigned __int16 *)v63);
        v63 = (__int128 *)((char *)v63 + 2);
        v65 = (__int128 *)((char *)v65 + 2);
      }
      while ( v63 != v64 );
      v43 = &v191;
      LOWORD(v48) = v250;
      if ( (_QWORD)v219 )
      {
        v66 = *((_QWORD *)&v219 + 1);
        v67 = &v218;
        if ( *((_QWORD *)&v219 + 1) >= 8ui64 )
          v67 = (__int128 *)v218;
        LODWORD(v46) = -1;
        v68 = 0i64;
        do
        {
          v69 = *((unsigned __int16 *)v67 + v68);
          v70 = dword_7FF61F994018[(unsigned __int8)(v69 ^ (unsigned __int8)v46)] ^ ((unsigned int)v46 >> 8) ^ 0xFEA1C0DE;
          v71 = dword_7FF61F994018[(v69 >> 8) ^ (unsigned __int8)v70] ^ (v70 >> 8);
          LODWORD(v46) = v71 ^ 0xFEA1C0DE;
          ++v68;
        }
        while ( (_QWORD)v219 != v68 );
        if ( v71 == 656884054 )
        {
          v179 = v171;
          v178 = *(_OWORD *)&v170[32];
          v177 = *(_OWORD *)&v170[16];
          v176 = *(_OWORD *)v170;
          v244 = v247;
          v245 = v248;
          v180 = *(_OWORD *)v183;
          v181 = *(_OWORD *)&v183[16];
          v182 = *(_OWORD *)&v183[32];
          *(_DWORD *)&v243[3] = *(_DWORD *)&v242[3];
          *(_DWORD *)v243 = *(_DWORD *)v242;
          v72 = 1;
          v249 = v250;
          v214 = v241;
          *(_QWORD *)&v215 = v47;
          *((_QWORD *)&v215 + 1) = v234;
          *(_QWORD *)&v216 = v235;
          *((_QWORD *)&v216 + 1) = v240;
          if ( *((_QWORD *)&v219 + 1) < 8ui64 )
            goto LABEL_146;
          goto LABEL_142;
        }
      }
    }
    v238 = 0;
    v190 = 0;
    if ( ((unsigned __int8)v246 & 1) == 0 )
    {
      v77 = 7i64;
      v78 = 0i64;
      v79 = 0i64;
      v80 = 0i64;
      goto LABEL_91;
    }
    v193 = 0;
    if ( (unsigned __int16)v48 < 2u )
    {
      v73 = 7i64;
      v74 = 0i64;
      v75 = 0i64;
      v76 = 0i64;
      goto LABEL_84;
    }
    v220 = 0i64;
    v221 = 0i64;
    v222 = 7i64;
    if ( (unsigned __int16)v48 <= 0xFu )
    {
      v106 = v43;
      v107 = v239;
      v221 = v239;
      v81 = &v220;
      sub_7FF61F8716B0(&v220, 0i64);
      *((_WORD *)&v220 + v107) = 0;
      v43 = v106;
      if ( v222 < 8 )
        goto LABEL_83;
LABEL_82:
      v81 = (__int128 *)v220;
      goto LABEL_83;
    }
    v81 = &v220;
    sub_7FF61F220190((unsigned int)&v220, v239, (_DWORD)v46, v239, 0);
    if ( v222 >= 8 )
      goto LABEL_82;
LABEL_83:
    sub_7FF61F871010(v81, v241, v213);
    v75 = *((_QWORD *)&v220 + 1);
    v76 = v220;
    v74 = v221;
    v73 = v222;
LABEL_84:
    v228 = v76;
    v229 = v75;
    v230 = v74;
    v231 = v73;
    v232 = 1;
    sub_7FF61F24DE70(v43, &v228);
    if ( v232 == 1 && v231 >= 8 )
    {
      v82 = v228;
      if ( 2 * v231 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v228 - 8 - *(_QWORD *)(v228 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v82 = *(_QWORD *)(v228 - 8);
      }
      sub_7FF61F55F4AC(v82);
    }
    v79 = *((_QWORD *)&v191 + 1);
    v80 = v191;
    v77 = *((_QWORD *)&v192 + 1);
    v78 = v192;
LABEL_91:
    v223 = v80;
    v224 = v79;
    v225 = v78;
    v226 = v77;
    v227 = 1;
    sub_7FF61F24DE70(&v188, &v223);
    if ( v227 == 1 && v226 >= 8 )
    {
      v84 = v223;
      if ( 2 * v226 + 2 >= 0x1000 )
      {
        if ( (unsigned __int64)(v223 - 8 - *(_QWORD *)(v223 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v84 = *(_QWORD *)(v223 - 8);
      }
      sub_7FF61F55F4AC(v84);
    }
    v192 = v189;
    v191 = v188;
    if ( !(_QWORD)v189 )
      goto LABEL_101;
    v85 = v43;
    if ( *((_QWORD *)&v192 + 1) >= 8ui64 )
      v85 = (__int128 *)v191;
    v86 = (char *)v85 + 2 * v189;
    LOWORD(v83) = 46;
    v87 = sub_7FF61F579240(v85, v86, v83);
    v88 = v87 != (_QWORD)v86;
    v89 = v87 - (_QWORD)v85;
    if ( v89 != -2 && v88 )
    {
      v148 = &v228;
      sub_7FF61F24E070(&v211, v43, 0i64, v89 >> 1);
      if ( *((_QWORD *)&v192 + 1) >= 8ui64 )
      {
        v103 = v191;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v192 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v191 - 8 - *(_QWORD *)(v191 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v103 = *(_QWORD *)(v191 - 8);
        }
        sub_7FF61F55F4AC(v103);
      }
    }
    else
    {
LABEL_101:
      v212 = v192;
      v211 = v191;
    }
    v185 = v211;
    v186 = v212;
    *(_QWORD *)&v212 = 0i64;
    *((_QWORD *)&v212 + 1) = 7i64;
    LOWORD(v211) = 0;
    v187 = 1;
    sub_7FF61F24DE70(&v236, &v185);
    if ( v187 == 1 )
    {
      if ( *((_QWORD *)&v186 + 1) >= 8ui64 )
      {
        v90 = v185;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v186 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v185 - 8 - *(_QWORD *)(v185 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v90 = *(_QWORD *)(v185 - 8);
        }
        sub_7FF61F55F4AC(v90);
      }
      *(_QWORD *)&v186 = 0i64;
      *((_QWORD *)&v186 + 1) = 7i64;
      LOWORD(v185) = 0;
    }
    if ( *((_QWORD *)&v212 + 1) >= 8ui64 )
    {
      v91 = v211;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v212 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v211 - 8 - *(_QWORD *)(v211 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v91 = *(_QWORD *)(v211 - 8);
      }
      sub_7FF61F55F4AC(v91);
    }
    v192 = v237;
    v191 = v236;
    v92 = *((_QWORD *)&v237 + 1);
    v93 = v236;
    v94 = v43;
    if ( *((_QWORD *)&v237 + 1) >= 8ui64 )
      v94 = (__int128 *)v236;
    if ( !(_QWORD)v237 )
    {
      v72 = 0;
      v102 = *((_QWORD *)&v237 + 1) <= 7ui64;
      goto LABEL_134;
    }
    v95 = 2 * v237;
    v96 = 0i64;
    do
    {
      *(_WORD *)((char *)v94 + v96) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v94 + v96));
      v96 += 2i64;
    }
    while ( v95 != v96 );
    v93 = v191;
    v92 = *((_QWORD *)&v192 + 1);
    if ( !(_QWORD)v192 )
    {
      v72 = 0;
      v102 = *((_QWORD *)&v192 + 1) <= 7ui64;
      v43 = &v191;
LABEL_134:
      LOWORD(v48) = v250;
      if ( v102 )
        goto LABEL_141;
      goto LABEL_137;
    }
    v43 = &v191;
    v46 = &v191;
    if ( *((_QWORD *)&v192 + 1) >= 8ui64 )
      v46 = (__int128 *)v191;
    v97 = -1;
    v98 = 0i64;
    LOWORD(v48) = v250;
    do
    {
      v99 = *((unsigned __int16 *)v46 + v98);
      v100 = dword_7FF61F994018[(unsigned __int8)(v99 ^ v97)] ^ (v97 >> 8) ^ 0xFEA1C0DE;
      v101 = dword_7FF61F994018[(v99 >> 8) ^ (unsigned __int8)v100] ^ (v100 >> 8);
      v97 = v101 ^ 0xFEA1C0DE;
      ++v98;
    }
    while ( (_QWORD)v192 != v98 );
    if ( v101 == 656884054 )
    {
      v179 = v171;
      v178 = *(_OWORD *)&v170[32];
      v177 = *(_OWORD *)&v170[16];
      v176 = *(_OWORD *)v170;
      v244 = v247;
      v245 = v248;
      v180 = *(_OWORD *)v183;
      v181 = *(_OWORD *)&v183[16];
      v182 = *(_OWORD *)&v183[32];
      LODWORD(v46) = *(_DWORD *)&v242[3];
      *(_DWORD *)&v243[3] = *(_DWORD *)&v242[3];
      *(_DWORD *)v243 = *(_DWORD *)v242;
      v72 = 1;
      *((_QWORD *)&v216 + 1) = v240;
      *(_QWORD *)&v216 = v235;
      *((_QWORD *)&v215 + 1) = v234;
      *(_QWORD *)&v215 = v47;
      v214 = v241;
      v249 = v250;
      if ( *((_QWORD *)&v192 + 1) <= 7ui64 )
        goto LABEL_141;
    }
    else
    {
      v72 = 0;
      if ( *((_QWORD *)&v192 + 1) < 8ui64 )
        goto LABEL_141;
    }
LABEL_137:
    if ( (unsigned __int64)(2 * v92 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v93 - 8 - *(_QWORD *)(v93 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v93 = *(_QWORD *)(v93 - 8);
    }
    sub_7FF61F55F4AC(v93);
LABEL_141:
    v66 = *((_QWORD *)&v219 + 1);
    if ( *((_QWORD *)&v219 + 1) < 8ui64 )
      goto LABEL_146;
LABEL_142:
    v104 = v218;
    if ( (unsigned __int64)(2 * v66 + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v218 - 8 - *(_QWORD *)(v218 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v104 = *(_QWORD *)(v218 - 8);
    }
    sub_7FF61F55F4AC(v104);
LABEL_146:
    if ( v72 )
      break;
    v51 = (char)v246;
    v50 = v251;
    if ( ((unsigned __int8)v246 & 1) != 0 )
    {
      v47 = v240;
      v234 = *(_QWORD *)(v240 - 16);
      v235 = *(_QWORD *)(v240 - 8);
      v108 = *(_QWORD *)v240;
      v171 = *(_OWORD *)(v240 + 56);
      *(_OWORD *)&v170[32] = *(_OWORD *)(v240 + 40);
      *(_OWORD *)&v170[16] = *(_OWORD *)(v240 + 24);
      *(_OWORD *)v170 = *(_OWORD *)(v240 + 8);
      LODWORD(v48) = *(unsigned __int16 *)(v240 + 72);
      v248 = *(_WORD *)(v240 + 78);
      v247 = *(_DWORD *)(v240 + 74);
      v241 = *(_QWORD *)(v240 + 80);
      *(_OWORD *)&v183[16] = *(_OWORD *)(v240 + 104);
      *(_OWORD *)&v183[32] = *(_OWORD *)(v240 + 120);
      *(_OWORD *)v183 = *(_OWORD *)(v240 + 88);
      v240 = v108;
      goto LABEL_39;
    }
  }
  v109 = 0;
LABEL_155:
  v110 = (char)v246;
  if ( v169 )
    ((void (__fastcall *)(_QWORD))loc_7FF6202E3027)(0i64);
  if ( v109 )
  {
    v135 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v135 + 8) = 32;
    *(_DWORD *)(v135 + 16) = 1780122670;
    *(_WORD *)(v135 + 20) = 280;
    *(_QWORD *)v135 = &unk_7FF61F98AEE0;
    v183[8] = 32;
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    v183[16] = 0;
    *(_QWORD *)&v183[24] = v135;
    sub_7FF61F24DD60(&v151, v183);
    v136 = v153;
    v153 = 0i64;
    v137 = v152;
    v152 = 0i64;
    *(_QWORD *)v170 = &unk_7FF61F98AF00;
    memset(&v170[8], 0, 32);
    sub_7FF61F289F10(v170);
    sub_7FF61F21FAE0(&v151);
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    if ( *(_QWORD *)&v183[24] )
      (***(void (__fastcall ****)(_QWORD, __int64))&v183[24])(*(_QWORD *)&v183[24], 1i64);
    v210 = 0;
    v195 = v137;
    v196 = v136;
    v194 = (int *)&unk_7FF61F98AF00;
    v138 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v138 + 8) = 1;
    *(_DWORD *)(v138 + 16) = 1273154644;
    *(_WORD *)(v138 + 20) = 21;
    *(_QWORD *)v138 = &unk_7FF61F98AA70;
    *(_QWORD *)v170 = v138;
    sub_7FF61F28A0E0(&v195, v170);
    if ( *(_QWORD *)v170 )
      (***(void (__fastcall ****)(_QWORD, __int64))v170)(*(_QWORD *)v170, 1i64);
    v139 = v196;
    v196 = 0i64;
    v141 = (_QWORD *)*((_QWORD *)&v195 + 1);
    v140 = (_QWORD *)v195;
    v195 = 0i64;
    *(_QWORD *)v170 = &unk_7FF61F98AF00;
    memset(&v170[8], 0, 32);
    sub_7FF61F289F10(v170);
    if ( (v210 & 1) == 0 )
    {
      v194 = (int *)&unk_7FF61F98AA68;
      v142 = (_QWORD *)v195;
      if ( (_QWORD)v195 )
      {
        v143 = (_QWORD *)*((_QWORD *)&v195 + 1);
        if ( (_QWORD)v195 != *((_QWORD *)&v195 + 1) )
        {
          do
          {
            if ( *v142 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v142)(*v142, 1i64);
            ++v142;
          }
          while ( v142 != v143 );
          v142 = (_QWORD *)v195;
        }
        if ( (_QWORD)v196 - (_QWORD)v142 >= 0x1000ui64 )
        {
          if ( (unsigned __int64)v142 - *(v142 - 1) - 8 >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v142 = (_QWORD *)*(v142 - 1);
        }
        sub_7FF61F55F4AC(v142);
        if ( v140 == v141 )
        {
LABEL_218:
          if ( (unsigned __int64)(v139 - (_QWORD)v140) >= 0x1000 )
          {
            if ( (unsigned __int64)v140 - *(v140 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v140 = (_QWORD *)*(v140 - 1);
          }
          sub_7FF61F55F4AC(v140);
          __debugbreak();
        }
LABEL_229:
        v147 = v140;
        do
        {
          if ( *v147 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v147)(*v147, 1i64);
          ++v147;
        }
        while ( v147 != v141 );
        goto LABEL_218;
      }
    }
LABEL_217:
    if ( v140 == v141 )
      goto LABEL_218;
    goto LABEL_229;
  }
  v210 = 1;
  v194 = v184;
  v195 = v215;
  v196 = v216;
  v197 = v176;
  v198 = v177;
  v199 = v178;
  v200 = v179;
  v201 = v249;
  v202 = v244;
  v203 = v245;
  v204 = v214;
  v205 = v180;
  v206 = v181;
  v207 = v182;
  v208 = v110;
  *(_DWORD *)v209 = *(_DWORD *)v243;
  *(_DWORD *)&v209[3] = *(_DWORD *)&v243[3];
  sub_7FF61F871010(&v148, &v194, 176i64);
  if ( v150 != 1
    || (v111 = v149) == 0i64
    || *(_WORD *)v149 != 23117
    || (v112 = v149[15], *(int *)((char *)v149 + v112) != 17744)
    || (v113 = (char *)v149 + v112, v114 = *((unsigned __int16 *)v113 + 12), v114 != 267) && v114 != 523 )
  {
    v120 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v120 + 8) = 1;
    *(_DWORD *)(v120 + 16) = 1780122670;
    *(_WORD *)(v120 + 20) = 49;
    *(_QWORD *)v120 = &unk_7FF61F98AA70;
    v183[8] = 32;
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    v183[16] = 1;
    *(_QWORD *)&v183[24] = v120;
    sub_7FF61F24DD60(&v194, v183);
    v121 = v195;
    v122 = v196;
    v196 = 0i64;
    v195 = 0i64;
    v152 = v121;
    v153 = v122;
    v151 = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v154) = 0;
    v194 = (int *)&unk_7FF61F98AA68;
    v123 = *(void (__fastcall ****)(_QWORD, __int64))&v183[24];
    *(_QWORD *)v183 = &unk_7FF61F98AEF0;
    if ( !*(_QWORD *)&v183[24] )
      goto LABEL_169;
    goto LABEL_168;
  }
  v115 = 16 * (unsigned int)((unsigned __int16)v114 != 267);
  v116 = *(unsigned int *)&v113[v115 + 120];
  if ( !*(_DWORD *)&v113[v115 + 120]
    || (v117 = *(unsigned int *)((char *)v149 + v116 + 24), !*(int *)((char *)v149 + v116 + 24)) )
  {
LABEL_184:
    v130 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v130 + 8) = 32;
    *(_DWORD *)(v130 + 16) = 1780122670;
    *(_WORD *)(v130 + 20) = 66;
    *(_QWORD *)v130 = &unk_7FF61F98AEE0;
    BYTE8(v191) = 32;
    *(_QWORD *)&v191 = &unk_7FF61F98AEF0;
    LOBYTE(v192) = 0;
    *((_QWORD *)&v192 + 1) = v130;
    sub_7FF61F24DD60(v183, &v191);
    v131 = *(_OWORD *)&v183[8];
    v132 = *(_OWORD *)&v183[24];
    memset(&v183[8], 0, 32);
    v194 = (int *)&unk_7FF61F98AF00;
    v195 = 0i64;
    v196 = 0i64;
    v152 = v131;
    v153 = v132;
    v151 = (__int64)&unk_7FF61F98AF00;
    LOBYTE(v154) = 0;
    sub_7FF61F289F10(&v194);
    sub_7FF61F21FAE0(v183);
    *(_QWORD *)&v191 = &unk_7FF61F98AEF0;
    v123 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)&v192 + 1);
    if ( !*((_QWORD *)&v192 + 1) )
      goto LABEL_169;
LABEL_168:
    (**v123)(v123, 1i64);
    goto LABEL_169;
  }
  v246 = &v113[v115 + 120];
  v118 = (char *)v149 + *(unsigned int *)((char *)v149 + v116 + 32);
  v119 = 0i64;
  while ( 1 )
  {
    if ( *(_DWORD *)&v118[4 * v119] )
    {
      v124 = (char *)v111 + *(unsigned int *)&v118[4 * v119];
      v125 = sub_7FF61F871C40(v124);
      if ( v125 )
      {
        v127 = -1;
        if ( v125 != 1 )
        {
          v128 = v125 & 0xFFFFFFFFFFFFFFFEui64;
          do
          {
            v129 = dword_7FF61F994018[(unsigned __int8)*v124 ^ (unsigned __int8)v127] ^ (v127 >> 8) ^ 0xFEA1C0DE;
            v126 = dword_7FF61F994018[(unsigned __int8)v124[1] ^ (unsigned __int8)v129] ^ (v129 >> 8);
            v127 = v126 ^ 0xFEA1C0DE;
            v124 += 2;
            v128 -= 2i64;
          }
          while ( v128 );
        }
        if ( (v125 & 1) != 0 )
          v126 = dword_7FF61F994018[(unsigned __int8)*v124 ^ (unsigned __int8)v127] ^ (v127 >> 8);
        if ( v126 == 1715435003 )
          break;
      }
    }
    if ( ++v119 == v117 )
      goto LABEL_184;
  }
  if ( (unsigned int)v117 <= (unsigned int)v119 )
  {
LABEL_189:
    v134 = 0i64;
    goto LABEL_193;
  }
  v133 = *(unsigned int *)((char *)&v111[*(unsigned __int16 *)((char *)v111
                                                             + 2 * (unsigned int)v119
                                                             + *(int *)((char *)v111 + v116 + 36))]
                         + *(unsigned int *)((char *)v111 + v116 + 28));
  if ( (unsigned int)v133 >= (unsigned int)v116 )
  {
    if ( (unsigned int)v133 >= (int)v116 + *((_DWORD *)v246 + 1) )
      goto LABEL_192;
    v194 = v111;
    *(_QWORD *)&v195 = v246;
    BYTE8(v195) = 0;
    HIDWORD(v195) = v119;
    sub_7FF61F24E4F0(&v148, &v151, &v194);
  }
  else
  {
    if ( !(_DWORD)v133 )
      goto LABEL_189;
LABEL_192:
    v134 = (__int64)v111 + v133;
LABEL_193:
    v151 = v134;
    LOBYTE(v154) = 1;
  }
LABEL_169:
  v170[40] = v154;
  if ( !(_BYTE)v154 )
  {
    v144 = v152;
    v145 = v153;
    v153 = 0i64;
    v152 = 0i64;
    *(_OWORD *)&v170[8] = v144;
    *(_OWORD *)&v170[24] = v145;
    *(_QWORD *)v170 = &unk_7FF61F98AF00;
    sub_7FF61F24DB10(&v151);
    v146 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v146 + 8) = 1;
    *(_DWORD *)(v146 + 16) = 1273154644;
    *(_WORD *)(v146 + 20) = 22;
    *(_QWORD *)v146 = &unk_7FF61F98AA70;
    v151 = v146;
    sub_7FF61F28A0E0(&v170[8], &v151);
    if ( v151 )
      (**(void (__fastcall ***)(__int64, __int64))v151)(v151, 1i64);
    v139 = *(_QWORD *)&v170[24];
    v140 = *(_QWORD **)&v170[8];
    v141 = *(_QWORD **)&v170[16];
    memset(&v170[8], 0, 32);
    v151 = (__int64)&unk_7FF61F98AF00;
    v152 = 0i64;
    v153 = 0i64;
    sub_7FF61F289F10(&v151);
    sub_7FF61F24DB10(v170);
    goto LABEL_217;
  }
  if ( v151 )
    qword_7FF61FA5BAC0 = v151 ^ 0x57B13D1AE8C91977i64;
  ((void (__fastcall *)(__int64, _QWORD))v151)(-2i64, *v233);
  return 1i64;
}
