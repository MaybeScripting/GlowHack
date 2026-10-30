// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_SysInfo_NtQuerySystemInformation_0(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4)
{
  char v4; // bl
  int v5; // esi
  int v6; // edi
  _DWORD *v7; // rax
  char v8; // r9
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // eax
  int v12; // eax
  unsigned __int64 UInt32; // rcx
  int v14; // esi
  _DWORD *v15; // rax
  int v16; // r15d
  unsigned int v17; // edi
  unsigned int v18; // ebx
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // r9
  int v22; // r14d
  _DWORD *v23; // rax
  unsigned int *v24; // rdi
  unsigned __int64 v25; // rbx
  __int64 (__fastcall **v26)(unsigned __int64, __int64, _QWORD, __int64); // rax
  __int64 v27; // r14
  unsigned __int64 v28; // rcx
  unsigned int v29; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  __int64 v32; // rax
  __int128 *v33; // r8
  __int64 v34; // r12
  unsigned __int16 v35; // si
  __int64 v36; // r15
  char v37; // r13
  __int128 *v38; // rbx
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int128 *v49; // r15
  __int128 *v50; // r13
  __int128 *v51; // rbx
  __int64 v52; // rax
  __int128 *v53; // rdx
  __int64 v54; // r9
  unsigned int v55; // r10d
  unsigned int v56; // r8d
  int v57; // r10d
  int v58; // ebx
  __int128 *v59; // rbx
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  unsigned __int64 v64; // rax
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int128 *v71; // rbx
  char *v72; // r13
  __int64 v73; // rax
  bool v74; // cl
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int128 *v80; // r13
  __int64 v81; // rbx
  __int64 v82; // r15
  unsigned int v83; // r9d
  __int64 v84; // r10
  unsigned int v85; // r11d
  unsigned int v86; // r9d
  int v87; // r11d
  __int64 v88; // rcx
  __int64 v89; // rcx
  bool v90; // zf
  __int64 v91; // r13
  __int64 v92; // r15
  __int64 v93; // rax
  __int64 v95; // [rsp+7B8h] [rbp+58h]
  __int64 v96; // [rsp+7C0h] [rbp+60h]
  __int64 v97; // [rsp+7C8h] [rbp+68h]
  __int64 v98; // [rsp+7D0h] [rbp+70h]
  __int64 v99; // [rsp+7D8h] [rbp+78h]
  __int128 v100; // [rsp+7E0h] [rbp+80h]
  __int128 v101; // [rsp+7F0h] [rbp+90h]
  __int128 v102; // [rsp+800h] [rbp+A0h]
  __int128 v103; // [rsp+810h] [rbp+B0h]
  unsigned __int16 v104; // [rsp+820h] [rbp+C0h]
  int v105; // [rsp+822h] [rbp+C2h]
  __int16 v106; // [rsp+826h] [rbp+C6h]
  __int64 v107; // [rsp+828h] [rbp+C8h]
  __int128 v108; // [rsp+830h] [rbp+D0h]
  __int128 v109; // [rsp+840h] [rbp+E0h]
  __int128 v110; // [rsp+850h] [rbp+F0h]
  char v111; // [rsp+860h] [rbp+100h]
  _BYTE v112[7]; // [rsp+861h] [rbp+101h]
  __int64 v113; // [rsp+870h] [rbp+110h]
  char v114; // [rsp+910h] [rbp+1B0h]
  int v115; // [rsp+918h] [rbp+1B8h]
  __int128 v116; // [rsp+920h] [rbp+1C0h] BYREF
  __int128 v117; // [rsp+930h] [rbp+1D0h] BYREF
  __int128 v118; // [rsp+940h] [rbp+1E0h]
  __int128 v119; // [rsp+950h] [rbp+1F0h]
  char v120; // [rsp+9C8h] [rbp+268h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+9D8h] [rbp+278h]
  char v122[160]; // [rsp+9E0h] [rbp+280h] BYREF
  int v123[4]; // [rsp+A80h] [rbp+320h] BYREF
  __int128 v124; // [rsp+A90h] [rbp+330h]
  __int128 v125; // [rsp+AA0h] [rbp+340h]
  __int128 v126; // [rsp+AB0h] [rbp+350h]
  __int128 v127; // [rsp+AC0h] [rbp+360h]
  __int128 v128; // [rsp+AD0h] [rbp+370h]
  __int128 v129; // [rsp+AE0h] [rbp+380h]
  __int128 v130; // [rsp+AF0h] [rbp+390h]
  __int128 v131; // [rsp+B00h] [rbp+3A0h] BYREF
  __int128 v132; // [rsp+B10h] [rbp+3B0h]
  __int128 v133; // [rsp+B20h] [rbp+3C0h]
  __int64 v134; // [rsp+B98h] [rbp+438h]
  __int128 v135; // [rsp+BA0h] [rbp+440h] BYREF
  __int128 v136; // [rsp+BB0h] [rbp+450h]
  char v137; // [rsp+BC0h] [rbp+460h]
  __int128 v138; // [rsp+C40h] [rbp+4E0h] BYREF
  __int128 v139; // [rsp+C50h] [rbp+4F0h]
  char v140; // [rsp+C60h] [rbp+500h]
  __int128 v141; // [rsp+D28h] [rbp+5C8h] BYREF
  __int128 v142; // [rsp+D38h] [rbp+5D8h]
  char v143; // [rsp+D48h] [rbp+5E8h]
  __int128 v144; // [rsp+D50h] [rbp+5F0h] BYREF
  __int128 v145; // [rsp+D60h] [rbp+600h]
  __int64 v146; // [rsp+D78h] [rbp+618h]
  __int64 v147; // [rsp+D80h] [rbp+620h]
  __int64 v148; // [rsp+D88h] [rbp+628h]
  __int64 v149; // [rsp+D90h] [rbp+630h]
  __int64 v150; // [rsp+D98h] [rbp+638h]
  __int64 v151; // [rsp+DA0h] [rbp+640h]
  __int64 v152; // [rsp+DA8h] [rbp+648h]
  __int128 v153; // [rsp+DB0h] [rbp+650h] BYREF
  __int64 v154; // [rsp+DC0h] [rbp+660h]
  unsigned __int64 v155; // [rsp+DC8h] [rbp+668h]
  __int128 v156; // [rsp+DD0h] [rbp+670h] BYREF
  __int128 v157; // [rsp+DE0h] [rbp+680h]
  __int64 v158; // [rsp+DF0h] [rbp+690h] BYREF
  __int64 v159; // [rsp+DF8h] [rbp+698h]
  __int64 v160; // [rsp+E00h] [rbp+6A0h]
  unsigned __int64 v161; // [rsp+E08h] [rbp+6A8h]
  char v162; // [rsp+E10h] [rbp+6B0h]
  __int64 v163; // [rsp+E18h] [rbp+6B8h] BYREF
  __int64 v164; // [rsp+E20h] [rbp+6C0h]
  __int64 v165; // [rsp+E28h] [rbp+6C8h]
  unsigned __int64 v166; // [rsp+E30h] [rbp+6D0h]
  char v167; // [rsp+E38h] [rbp+6D8h]
  __int64 v168; // [rsp+E40h] [rbp+6E0h]
  __int64 v169; // [rsp+E48h] [rbp+6E8h]
  __int64 v170; // [rsp+E50h] [rbp+6F0h]
  __int64 v171; // [rsp+E58h] [rbp+6F8h]
  __int128 v172; // [rsp+E60h] [rbp+700h] BYREF
  __int128 v173; // [rsp+E70h] [rbp+710h]
  char v174; // [rsp+E80h] [rbp+720h]
  __int64 v175; // [rsp+E88h] [rbp+728h]
  __int64 v176; // [rsp+E90h] [rbp+730h]
  __int64 v177; // [rsp+E98h] [rbp+738h]
  _BYTE v178[7]; // [rsp+EA0h] [rbp+740h]
  _BYTE v179[7]; // [rsp+EA8h] [rbp+748h]
  int v180; // [rsp+EB0h] [rbp+750h]
  __int16 v181; // [rsp+EB4h] [rbp+754h]
  unsigned int v182; // [rsp+EB8h] [rbp+758h]
  unsigned int v183; // [rsp+EBCh] [rbp+75Ch]
  __int64 v184; // [rsp+EC0h] [rbp+760h]
  int v185; // [rsp+ECCh] [rbp+76Ch]
  __int16 v186; // [rsp+ED0h] [rbp+770h]
  unsigned __int16 v187; // [rsp+ED4h] [rbp+774h]
  char v188; // [rsp+ED6h] [rbp+776h]
  char v189; // [rsp+ED7h] [rbp+777h]
  __int64 v190; // [rsp+ED8h] [rbp+778h]

  v190 = -2i64;
  v168 = a4;
  v182 = a3;
  v169 = a2;
  v183 = a1;
  v4 = BYTE4(g_SSN_NtQuerySystemInformation_ACTIVE);
  if ( BYTE4(g_SSN_NtQuerySystemInformation_ACTIVE) == 1 )
  {
    v5 = g_SSN_NtQuerySystemInformation_ACTIVE;
    v6 = *(_DWORD *)off_7FF61FA4CE88(0xFEAC55D6822384B2ui64, 0x37D1150AF8B56D4Bi64, &v116);
    v7 = (_DWORD *)off_7FF61FA4CE58(0x1032C30CD9206579i64, 0x76D10D1AD03D91B3i64, &v116);
    v8 = (-35 * v6 - 31 * ((-2084833059 * v6 - 449816897) / 0x1Fu) - 65) ^ 0x1F;
    v9 = ((v5 ^ ((1667728174 << (-35 * v6 - 31 * ((-2084833059 * v6 - 449816897) / 0x1Fu) - 65)) | (0xB1B3C197 >> v8)))
        - (((1593104789 * *v7) << (-35 * v6 - 31 * ((-2084833059 * v6 - 449816897) / 0x1Fu) - 65 + 1)) | ((unsigned int)(1593104789 * *v7) >> v8))) ^ (-2084833059 * v6 + 2056320508);
    v10 = (1234103582 << (-35 * v6 - 31 * ((-2084833059 * v6 - 449816897) / 0x1Fu) - 65)) | (0xA4C7768F >> v8);
    v11 = v10 % 0xA - 7;
    if ( v10 % 0xA < 7 )
      v11 = v10 % 0xA + 3;
    v12 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))&unk_7FF61FA4CAD8 + v11 + 101))(v9, v10, &v116);
    v14 = v12 - v10;
    if ( v12 == v10 )
    {
LABEL_5:
      if ( qword_7FF61FA5BC38 )
        return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64))(qword_7FF61FA5BC38 ^ 0x57B13D1AE8C91977i64))(
                 v183,
                 v169,
                 v182,
                 v168);
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v131, &Flink[-1], 152i64);
      sub_7FF61F871010(&v135, &Ldr->InLoadOrderModuleList, 152i64);
      *((_QWORD *)&v116 + 1) = Flink;
      sub_7FF61F871010(&v117, &v131, 152i64);
      v120 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v122, &v135, 152i64);
      v122[152] = 1;
      v123[0] = 0;
      v32 = sub_7FF61FAC1A4E(0i64, v123, 0i64);
      sub_7FF61F871010((unsigned int)(77 * *(_DWORD *)(v32 - 115)), &v116, 352i64);
      v115 = v123[0];
      v134 = v95;
      v170 = v97;
      v34 = v96;
      v176 = v99;
      v171 = v98;
      v116 = v100;
      v117 = v101;
      v118 = v102;
      v119 = v103;
      v35 = v104;
      v185 = v105;
      v186 = v106;
      v177 = v107;
      v133 = v110;
      v132 = v109;
      v131 = v108;
      *(_DWORD *)&v178[3] = *(_DWORD *)&v112[3];
      *(_DWORD *)v178 = *(_DWORD *)v112;
      v36 = v113;
      v37 = v114;
      v38 = &v172;
      v189 = v114;
      v184 = v113;
LABEL_24:
      v188 = v37 & (v34 != v36);
      v146 = v35;
      v175 = v35 >> 1;
      v152 = v35 & 0xFFFE;
      while ( (v111 & 1) == 0 )
      {
        if ( !v188 )
          goto LABEL_138;
        v143 = 0;
        v43 = 7i64;
        v44 = 0i64;
        v45 = 0i64;
        v46 = 0i64;
LABEL_42:
        v158 = v44;
        v159 = v45;
        v160 = v46;
        v161 = v43;
        v162 = 1;
        sub_7FF61F24DE70(&v141, &v158);
        if ( v162 == 1 && v161 >= 8 )
        {
          v48 = v158;
          if ( 2 * v161 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v158 - 8 - *(_QWORD *)(v158 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v48 = *(_QWORD *)(v158 - 8);
          }
          sub_7FF61F55F4AC(v48);
        }
        v157 = v142;
        v156 = v141;
        v49 = &v156;
        if ( *((_QWORD *)&v142 + 1) >= 8ui64 )
          v49 = (__int128 *)v156;
        if ( (_QWORD)v142 )
        {
          v50 = (__int128 *)((char *)v49 + 2 * v142);
          v51 = v49;
          do
          {
            *(_WORD *)v51 = sub_7FF61F842EE4(*(unsigned __int16 *)v49);
            v49 = (__int128 *)((char *)v49 + 2);
            v51 = (__int128 *)((char *)v51 + 2);
          }
          while ( v49 != v50 );
          v37 = v189;
          if ( (_QWORD)v157 )
          {
            v52 = *((_QWORD *)&v157 + 1);
            v53 = &v156;
            if ( *((_QWORD *)&v157 + 1) >= 8ui64 )
              v53 = (__int128 *)v156;
            LODWORD(v33) = -1;
            v54 = 0i64;
            do
            {
              v55 = *((unsigned __int16 *)v53 + v54);
              v56 = g_CRC32Table_Text[(unsigned __int8)(v55 ^ (unsigned __int8)v33)] ^ ((unsigned int)v33 >> 8) ^ 0xFEA1C0DE;
              v57 = g_CRC32Table_Text[(v55 >> 8) ^ (unsigned __int8)v56] ^ (v56 >> 8);
              LODWORD(v33) = v57 ^ 0xFEA1C0DE;
              ++v54;
            }
            while ( (_QWORD)v157 != v54 );
            if ( v57 == 656884054 )
            {
              v127 = v119;
              v126 = v118;
              v125 = v117;
              v124 = v116;
              v180 = v185;
              v181 = v186;
              v128 = v131;
              v129 = v132;
              v130 = v133;
              *(_DWORD *)&v179[3] = *(_DWORD *)&v178[3];
              *(_DWORD *)v179 = *(_DWORD *)v178;
              v58 = 1;
              v187 = v35;
              v147 = v177;
              v148 = v34;
              v149 = v170;
              v150 = v171;
              v151 = v176;
              v36 = v184;
              if ( *((_QWORD *)&v157 + 1) >= 8ui64 )
                goto LABEL_127;
              goto LABEL_131;
            }
          }
        }
        v174 = 0;
        v143 = 0;
        if ( (v111 & 1) == 0 )
        {
          v64 = 7i64;
          v65 = 0i64;
          v66 = 0i64;
          v67 = 0i64;
          v36 = v184;
          goto LABEL_76;
        }
        v137 = 0;
        v59 = &v153;
        if ( v35 < 2u )
        {
          v60 = 7i64;
          v61 = 0i64;
          v62 = 0i64;
          v63 = 0i64;
          v36 = v184;
          goto LABEL_69;
        }
        v153 = 0i64;
        v154 = 0i64;
        v155 = 7i64;
        if ( v35 <= 0xFu )
        {
          v92 = v175;
          v154 = v175;
          sub_7FF61F8716B0(&v153, 0i64);
          *((_WORD *)&v153 + v92) = 0;
          v36 = v184;
          if ( v155 < 8 )
            goto LABEL_68;
LABEL_67:
          v59 = (__int128 *)v153;
          goto LABEL_68;
        }
        sub_7FF61F220190((unsigned int)&v153, v175, (_DWORD)v33, v175, 0);
        v36 = v184;
        if ( v155 >= 8 )
          goto LABEL_67;
LABEL_68:
        sub_7FF61F871010(v59, v177, v146);
        v62 = *((_QWORD *)&v153 + 1);
        v63 = v153;
        v61 = v154;
        v60 = v155;
LABEL_69:
        v163 = v63;
        v164 = v62;
        v165 = v61;
        v166 = v60;
        v167 = 1;
        sub_7FF61F24DE70(&v135, &v163);
        if ( v167 == 1 && v166 >= 8 )
        {
          v68 = v163;
          if ( 2 * v166 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v163 - 8 - *(_QWORD *)(v163 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v68 = *(_QWORD *)(v163 - 8);
          }
          sub_7FF61F55F4AC(v68);
        }
        v66 = *((_QWORD *)&v135 + 1);
        v67 = v135;
        v64 = *((_QWORD *)&v136 + 1);
        v65 = v136;
LABEL_76:
        v158 = v67;
        v159 = v66;
        v160 = v65;
        v161 = v64;
        v162 = 1;
        sub_7FF61F24DE70(&v141, &v158);
        if ( v162 == 1 && v161 >= 8 )
        {
          v70 = v158;
          if ( 2 * v161 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v158 - 8 - *(_QWORD *)(v158 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v70 = *(_QWORD *)(v158 - 8);
          }
          sub_7FF61F55F4AC(v70);
        }
        v136 = v142;
        v135 = v141;
        if ( !(_QWORD)v142 )
          goto LABEL_86;
        v71 = &v135;
        if ( *((_QWORD *)&v136 + 1) >= 8ui64 )
          v71 = (__int128 *)v135;
        v72 = (char *)v71 + 2 * v142;
        LOWORD(v69) = 46;
        v73 = sub_7FF61F579240(v71, v72, v69);
        v74 = v73 != (_QWORD)v72;
        v75 = v73 - (_QWORD)v71;
        if ( v75 != -2 && v74 )
        {
          sub_7FF61F24E070(&v144, &v135, 0i64, v75 >> 1);
          if ( *((_QWORD *)&v136 + 1) >= 8ui64 )
          {
            v88 = v135;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v136 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v135 - 8 - *(_QWORD *)(v135 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v88 = *(_QWORD *)(v135 - 8);
            }
            sub_7FF61F55F4AC(v88);
          }
        }
        else
        {
LABEL_86:
          v145 = v136;
          v144 = v135;
        }
        v138 = v144;
        v139 = v145;
        *(_QWORD *)&v145 = 0i64;
        *((_QWORD *)&v145 + 1) = 7i64;
        LOWORD(v144) = 0;
        v140 = 1;
        sub_7FF61F24DE70(&v172, &v138);
        if ( v140 == 1 )
        {
          if ( *((_QWORD *)&v139 + 1) >= 8ui64 )
          {
            v76 = v138;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v139 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v138 - 8 - *(_QWORD *)(v138 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v76 = *(_QWORD *)(v138 - 8);
            }
            sub_7FF61F55F4AC(v76);
          }
          *(_QWORD *)&v139 = 0i64;
          *((_QWORD *)&v139 + 1) = 7i64;
          LOWORD(v138) = 0;
        }
        if ( *((_QWORD *)&v145 + 1) >= 8ui64 )
        {
          v77 = v144;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v145 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v144 - 8 - *(_QWORD *)(v144 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v77 = *(_QWORD *)(v144 - 8);
          }
          sub_7FF61F55F4AC(v77);
        }
        v136 = v173;
        v135 = v172;
        v78 = *((_QWORD *)&v173 + 1);
        v79 = v172;
        v80 = &v135;
        if ( *((_QWORD *)&v173 + 1) >= 8ui64 )
          v80 = (__int128 *)v172;
        if ( (_QWORD)v173 )
        {
          v81 = 2 * v173;
          v82 = 0i64;
          do
          {
            *(_WORD *)((char *)v80 + v82) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v80 + v82));
            v82 += 2i64;
          }
          while ( v81 != v82 );
          v79 = v135;
          v78 = *((_QWORD *)&v136 + 1);
          v36 = v184;
          v37 = v189;
          if ( !(_QWORD)v136 )
          {
            v58 = 0;
LABEL_119:
            if ( *((_QWORD *)&v136 + 1) <= 7ui64 )
              goto LABEL_126;
            goto LABEL_122;
          }
          v33 = &v135;
          if ( *((_QWORD *)&v136 + 1) >= 8ui64 )
            v33 = (__int128 *)v135;
          v83 = -1;
          v84 = 0i64;
          do
          {
            v85 = *((unsigned __int16 *)v33 + v84);
            v86 = g_CRC32Table_Text[(unsigned __int8)(v85 ^ v83)] ^ (v83 >> 8) ^ 0xFEA1C0DE;
            v87 = g_CRC32Table_Text[(v85 >> 8) ^ (unsigned __int8)v86] ^ (v86 >> 8);
            v83 = v87 ^ 0xFEA1C0DE;
            ++v84;
          }
          while ( (_QWORD)v136 != v84 );
          if ( v87 == 656884054 )
          {
            v127 = v119;
            v126 = v118;
            v125 = v117;
            v124 = v116;
            v180 = v185;
            v181 = v186;
            v128 = v131;
            v129 = v132;
            v130 = v133;
            LODWORD(v33) = *(_DWORD *)&v178[3];
            *(_DWORD *)&v179[3] = *(_DWORD *)&v178[3];
            *(_DWORD *)v179 = *(_DWORD *)v178;
            v58 = 1;
            v151 = v176;
            v150 = v171;
            v149 = v170;
            v148 = v34;
            v147 = v177;
            v187 = v35;
            goto LABEL_119;
          }
          v58 = 0;
          if ( *((_QWORD *)&v136 + 1) < 8ui64 )
            goto LABEL_126;
        }
        else
        {
          v58 = 0;
          v37 = v189;
          if ( *((_QWORD *)&v173 + 1) <= 7ui64 )
            goto LABEL_126;
        }
LABEL_122:
        if ( (unsigned __int64)(2 * v78 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v79 - 8 - *(_QWORD *)(v79 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v79 = *(_QWORD *)(v79 - 8);
        }
        sub_7FF61F55F4AC(v79);
LABEL_126:
        v52 = *((_QWORD *)&v157 + 1);
        if ( *((_QWORD *)&v157 + 1) >= 8ui64 )
        {
LABEL_127:
          v89 = v156;
          if ( (unsigned __int64)(2 * v52 + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v156 - 8 - *(_QWORD *)(v156 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v89 = *(_QWORD *)(v156 - 8);
          }
          sub_7FF61F55F4AC(v89);
        }
LABEL_131:
        v90 = v58 == 0;
        v38 = &v172;
        if ( !v90 )
        {
LABEL_138:
          if ( v115 )
          {
            sub_7FF620330F4A(0i64);
            JUMPOUT(0x7FF61F302395i64);
          }
          JUMPOUT(0x7FF61F30238Fi64);
        }
        if ( (v111 & 1) != 0 )
        {
          v34 = v176;
          v170 = *(_QWORD *)(v176 - 16);
          v171 = *(_QWORD *)(v176 - 8);
          v93 = *(_QWORD *)v176;
          v119 = *(_OWORD *)(v176 + 56);
          v118 = *(_OWORD *)(v176 + 40);
          v117 = *(_OWORD *)(v176 + 24);
          v116 = *(_OWORD *)(v176 + 8);
          v35 = *(_WORD *)(v176 + 72);
          v186 = *(_WORD *)(v176 + 78);
          v185 = *(_DWORD *)(v176 + 74);
          v177 = *(_QWORD *)(v176 + 80);
          v132 = *(_OWORD *)(v176 + 104);
          v133 = *(_OWORD *)(v176 + 120);
          v131 = *(_OWORD *)(v176 + 88);
          v176 = v93;
          goto LABEL_24;
        }
      }
      if ( v34 == v36 )
        goto LABEL_138;
      v143 = 0;
      v137 = 0;
      if ( v35 < 2u )
      {
        v39 = 7i64;
        v40 = 0i64;
        v41 = 0i64;
        v42 = 0i64;
        goto LABEL_35;
      }
      v172 = 0i64;
      *(_QWORD *)&v173 = 0i64;
      *((_QWORD *)&v173 + 1) = 7i64;
      if ( v35 <= 0xFu )
      {
        v91 = v175;
        *(_QWORD *)&v173 = v175;
        sub_7FF61F8716B0(&v172, 0i64);
        *((_WORD *)&v172 + v91) = 0;
        if ( *((_QWORD *)&v173 + 1) < 8ui64 )
          goto LABEL_34;
      }
      else
      {
        sub_7FF61F220190((unsigned int)&v172, v175, (_DWORD)v33, v175, 0);
        if ( *((_QWORD *)&v173 + 1) < 8ui64 )
        {
LABEL_34:
          sub_7FF61F871010(v38, v177, v146);
          v41 = *((_QWORD *)&v172 + 1);
          v42 = v172;
          v39 = *((_QWORD *)&v173 + 1);
          v40 = v173;
LABEL_35:
          v163 = v42;
          v164 = v41;
          v165 = v40;
          v166 = v39;
          v167 = 1;
          sub_7FF61F24DE70(&v135, &v163);
          if ( v167 == 1 && v166 >= 8 )
          {
            v47 = v163;
            if ( 2 * v166 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v163 - 8 - *(_QWORD *)(v163 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v47 = *(_QWORD *)(v163 - 8);
            }
            sub_7FF61F55F4AC(v47);
          }
          v45 = *((_QWORD *)&v135 + 1);
          v44 = v135;
          v43 = *((_QWORD *)&v136 + 1);
          v46 = v136;
          goto LABEL_42;
        }
      }
      v38 = (__int128 *)v172;
      goto LABEL_34;
    }
  }
  else
  {
    v14 = Exens_ResolveSSNByHash_Thunk(793603210, -1630981787);
    if ( !v14 )
      goto LABEL_5;
  }
  if ( (v4 & 1) == 0 )
  {
    v15 = (_DWORD *)off_7FF61FA4CE88(0xFEAC55D6822384B2ui64, 0x37D1150AF8B56D4Bi64, &v116);
    v16 = -2084833059 * *v15;
    v17 = v16 - 31 * ((v16 - 449816897) / 0x1Fu) - 449816897;
    v18 = v17 ^ 0x1F;
    v20 = ((1234103582 << (-35 * *(_BYTE *)v15 - 31 * ((v16 - 449816897) / 0x1Fu) - 65)) | (0xA4C7768F >> ((-35 * *(_BYTE *)v15 - 31 * ((v16 - 449816897) / 0x1Fu) - 65) ^ 0x1F)))
        % 0xA;
    v21 = 101i64;
    if ( v20 != 9 )
      v21 = v20 + 102;
    v19 = (1234103582 << (-35 * *(_BYTE *)v15 - 31 * ((-2084833059 * *v15 - 449816897) / 0x1Fu) - 65)) | (0xA4C7768F >> ((-35 * *(_BYTE *)v15 - 31 * ((-2084833059 * *v15 - 449816897) / 0x1Fu) - 65) ^ 0x1F));
    v22 = ((__int64 (__fastcall **)(_QWORD, __int64, __int128 *))qword_7FF61FA4C638)[v21](
            (unsigned int)(v19 + v14),
            v19,
            &v116);
    v23 = (_DWORD *)off_7FF61FA4CE58(0x1032C30CD9206579i64, 0x76D10D1AD03D91B3i64, &v116);
    UInt32 = v18;
    g_SSN_NtQuerySystemInformation_ACTIVE = (((v16 + 2056320508) ^ v22)
                                           + (((1593104789 * *v23) << (v16 - 31 * ((v16 - 449816897) / 0x1Fu) - 64)) | ((unsigned int)(1593104789 * *v23) >> v18))) ^ ((1667728174 << v17) | (0xB1B3C197 >> v18)) | 0x100000000i64;
  }
  v24 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v25 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v25 )
    {
      v27 = (unsigned int)v25;
      v28 = (unsigned int)v25
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v25 - 1 >= (unsigned int)v28 && -(int)v25 % (unsigned int)v25 > (unsigned int)v28 )
      {
        v29 = -(int)v25 % (unsigned int)v25;
        do
          v28 = v27 * (unsigned int)Exens_MT19937_NextUInt32(v24);
        while ( v29 > (unsigned int)v28 );
      }
      UInt32 = HIDWORD(v28);
    }
    else
    {
      UInt32 = (unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v26 = (__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, __int64))(g_SyscallGadgetPool_VecBegin
                                                                              + 8i64 * (int)UInt32);
  }
  else
  {
    v26 = (__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, __int64))g_SyscallGadgetPool_VecBegin;
  }
  return (*v26)(UInt32, v169, v182, v168);
}
