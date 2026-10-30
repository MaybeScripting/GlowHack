// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_HandleScan_NtQueryObject(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v6; // bl
  unsigned int v7; // esi
  int v8; // r14d
  unsigned int v9; // edi
  unsigned int v10; // r9d
  int v11; // esi
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // esi
  int v16; // edi
  int v17; // ebx
  _DWORD *v18; // rax
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // r9
  unsigned int *v22; // rdi
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __int64 (__fastcall **v25)(__int64, _QWORD, __int64, _QWORD, __int64); // rax
  __int64 v26; // r14
  unsigned __int64 v27; // rcx
  unsigned int v28; // ebx
  PPEB_LDR_DATA Ldr; // rsi
  struct _LIST_ENTRY *Flink; // r14
  unsigned __int16 v31; // dx
  __int128 *v32; // r8
  __int64 v33; // r9
  __int64 v34; // r12
  unsigned __int8 *v35; // rsi
  char v36; // r14
  __int64 v37; // r15
  char v38; // r13
  _DWORD *v39; // rdi
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // r13
  __int128 *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int128 *v52; // r15
  __int128 *v53; // r13
  __int128 *v54; // rbx
  __int64 v55; // rax
  __int128 *v56; // rdx
  unsigned int v57; // r10d
  unsigned int v58; // r8d
  int v59; // r10d
  int v60; // ebx
  __int128 *v61; // rbx
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // r8
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rcx
  __int128 *v73; // rbx
  char *v74; // r13
  __int64 v75; // rax
  bool v76; // cl
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int128 *v82; // r13
  __int64 v83; // rbx
  __int64 v84; // r15
  __int64 v85; // r10
  unsigned int v86; // r11d
  unsigned int v87; // r9d
  int v88; // r11d
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // r15
  __int64 v92; // rax
  char v93; // bl
  __int64 v94; // rbx
  __int64 v95; // rax
  __int64 v96; // rax
  int v97; // ecx
  __int64 v98; // rcx
  __int64 v99; // r14
  __int64 v100; // r13
  __int64 v101; // r15
  __int64 v102; // rax
  __int128 v103; // xmm0
  __int128 v104; // xmm1
  char v105; // r15
  __int64 v106; // r14
  __int64 *v107; // rdi
  __int64 *v108; // rsi
  __int64 v109; // rax
  _QWORD *v110; // rbx
  _QWORD *v111; // r13
  __int64 v112; // rax
  int v113; // r8d
  unsigned int v114; // ecx
  unsigned __int64 v115; // rdx
  unsigned int v116; // ecx
  __int64 v117; // rax
  __int64 v118; // rax
  void (__fastcall ***v119)(void *, __int64); // rbx
  __int64 v120; // rax
  __int128 v121; // kr90_16
  __int64 v122; // r14
  __int64 *v123; // rsi
  __int64 v124; // rax
  _QWORD *v125; // rbx
  int v126; // [rsp+708h] [rbp-68h]
  __int64 *v127; // [rsp+710h] [rbp-60h]
  char v128[64]; // [rsp+718h] [rbp-58h] BYREF
  __int64 v129; // [rsp+758h] [rbp-18h]
  char v130; // [rsp+7C0h] [rbp+50h]
  void (__fastcall ***v131)(void *, __int64); // [rsp+7C8h] [rbp+58h] BYREF
  __int128 v132; // [rsp+7D0h] [rbp+60h]
  __int128 v133; // [rsp+7E0h] [rbp+70h]
  __int128 v134; // [rsp+7F0h] [rbp+80h]
  __int128 v135; // [rsp+800h] [rbp+90h]
  __int128 v136; // [rsp+810h] [rbp+A0h]
  __int128 v137; // [rsp+820h] [rbp+B0h]
  unsigned __int16 v138; // [rsp+830h] [rbp+C0h]
  int v139; // [rsp+832h] [rbp+C2h]
  __int16 v140; // [rsp+836h] [rbp+C6h]
  __int64 v141; // [rsp+838h] [rbp+C8h]
  __int128 v142; // [rsp+840h] [rbp+D0h]
  __int128 v143; // [rsp+850h] [rbp+E0h]
  __int128 v144; // [rsp+860h] [rbp+F0h]
  char v145; // [rsp+870h] [rbp+100h]
  _DWORD v146[3]; // [rsp+871h] [rbp+101h]
  __int64 v147; // [rsp+880h] [rbp+110h]
  char v148; // [rsp+920h] [rbp+1B0h]
  int v149; // [rsp+928h] [rbp+1B8h]
  _BYTE v150[48]; // [rsp+930h] [rbp+1C0h] BYREF
  __int128 v151; // [rsp+960h] [rbp+1F0h]
  char v152; // [rsp+9D8h] [rbp+268h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+9E8h] [rbp+278h]
  char v154[160]; // [rsp+9F0h] [rbp+280h] BYREF
  int v155[4]; // [rsp+A90h] [rbp+320h] BYREF
  __int128 v156; // [rsp+AA0h] [rbp+330h]
  __int128 v157; // [rsp+AB0h] [rbp+340h]
  __int128 v158; // [rsp+AC0h] [rbp+350h]
  __int128 v159; // [rsp+AD0h] [rbp+360h]
  __int128 v160; // [rsp+AE0h] [rbp+370h]
  __int128 v161; // [rsp+AF0h] [rbp+380h]
  __int128 v162; // [rsp+B00h] [rbp+390h]
  __int128 v163; // [rsp+B10h] [rbp+3A0h] BYREF
  __int128 v164; // [rsp+B20h] [rbp+3B0h]
  __int128 v165; // [rsp+B30h] [rbp+3C0h]
  void (__fastcall ***v166)(void *, __int64); // [rsp+BA8h] [rbp+438h]
  __int128 v167; // [rsp+BB0h] [rbp+440h] BYREF
  __int128 v168; // [rsp+BC0h] [rbp+450h]
  char v169; // [rsp+BD0h] [rbp+460h]
  __int128 v170; // [rsp+C50h] [rbp+4E0h] BYREF
  __int128 v171; // [rsp+C60h] [rbp+4F0h]
  char v172; // [rsp+C70h] [rbp+500h]
  void *v173; // [rsp+C80h] [rbp+510h] BYREF
  __int128 v174; // [rsp+C88h] [rbp+518h] BYREF
  __int128 v175; // [rsp+C98h] [rbp+528h]
  __int128 v176; // [rsp+CA8h] [rbp+538h]
  __int128 v177; // [rsp+CB8h] [rbp+548h]
  __int128 v178; // [rsp+CC8h] [rbp+558h]
  __int128 v179; // [rsp+CD8h] [rbp+568h]
  __int16 v180; // [rsp+CE8h] [rbp+578h]
  int v181; // [rsp+CEAh] [rbp+57Ah]
  __int16 v182; // [rsp+CEEh] [rbp+57Eh]
  __int64 v183; // [rsp+CF0h] [rbp+580h]
  __int128 v184; // [rsp+CF8h] [rbp+588h]
  __int128 v185; // [rsp+D08h] [rbp+598h]
  __int128 v186; // [rsp+D18h] [rbp+5A8h]
  char v187; // [rsp+D28h] [rbp+5B8h]
  char v188[7]; // [rsp+D29h] [rbp+5B9h]
  char v189; // [rsp+D30h] [rbp+5C0h]
  __int128 v190; // [rsp+D38h] [rbp+5C8h] BYREF
  __int128 v191; // [rsp+D48h] [rbp+5D8h]
  char v192; // [rsp+D58h] [rbp+5E8h]
  __int128 v193; // [rsp+D60h] [rbp+5F0h] BYREF
  __int128 v194; // [rsp+D70h] [rbp+600h]
  __int64 v195; // [rsp+D88h] [rbp+618h]
  __int64 v196; // [rsp+D90h] [rbp+620h]
  __int128 v197; // [rsp+D98h] [rbp+628h]
  __int128 v198; // [rsp+DA8h] [rbp+638h]
  __int64 v199; // [rsp+DB8h] [rbp+648h]
  __int128 v200; // [rsp+DC0h] [rbp+650h] BYREF
  __int64 v201; // [rsp+DD0h] [rbp+660h]
  unsigned __int64 v202; // [rsp+DD8h] [rbp+668h]
  __int128 v203; // [rsp+DE0h] [rbp+670h] BYREF
  __int128 v204; // [rsp+DF0h] [rbp+680h]
  __int64 v205; // [rsp+E08h] [rbp+698h] BYREF
  __int64 v206; // [rsp+E10h] [rbp+6A0h]
  __int64 v207; // [rsp+E18h] [rbp+6A8h]
  unsigned __int64 v208; // [rsp+E20h] [rbp+6B0h]
  char v209; // [rsp+E28h] [rbp+6B8h]
  __int64 v210; // [rsp+E30h] [rbp+6C0h] BYREF
  __int64 v211; // [rsp+E38h] [rbp+6C8h]
  __int64 v212; // [rsp+E40h] [rbp+6D0h]
  unsigned __int64 v213; // [rsp+E48h] [rbp+6D8h]
  char v214; // [rsp+E50h] [rbp+6E0h]
  unsigned int v215; // [rsp+E5Ch] [rbp+6ECh]
  __int64 v216; // [rsp+E60h] [rbp+6F0h]
  __int64 v217; // [rsp+E68h] [rbp+6F8h]
  __int64 v218; // [rsp+E70h] [rbp+700h]
  __int64 v219; // [rsp+E78h] [rbp+708h]
  __int128 v220; // [rsp+E80h] [rbp+710h] BYREF
  __int128 v221; // [rsp+E90h] [rbp+720h]
  char v222; // [rsp+EA0h] [rbp+730h]
  __int64 v223; // [rsp+EA8h] [rbp+738h]
  __int64 v224; // [rsp+EB0h] [rbp+740h]
  __int64 v225; // [rsp+EB8h] [rbp+748h]
  _BYTE v226[7]; // [rsp+EC4h] [rbp+754h]
  _BYTE v227[7]; // [rsp+ECCh] [rbp+75Ch]
  int v228; // [rsp+ED4h] [rbp+764h]
  __int16 v229; // [rsp+ED8h] [rbp+768h]
  unsigned int v230; // [rsp+EDCh] [rbp+76Ch]
  __int64 v231; // [rsp+EE0h] [rbp+770h]
  int v232; // [rsp+EECh] [rbp+77Ch]
  __int16 v233; // [rsp+EF0h] [rbp+780h]
  __int16 v234; // [rsp+EF4h] [rbp+784h]
  char v235; // [rsp+EF6h] [rbp+786h]
  char v236; // [rsp+EF7h] [rbp+787h]
  __int64 v237; // [rsp+EF8h] [rbp+788h]

  v237 = -2i64;
  v216 = a3;
  v230 = a2;
  v217 = a1;
  v6 = BYTE4(g_SSN_NtQueryObject);
  if ( BYTE4(g_SSN_NtQueryObject) == 1 )
  {
    v7 = g_SSN_NtQueryObject;
    v8 = 950836381 * *(_DWORD *)off_7FF61FA4CE50(0x34CDAF4808884AFi64, 0x77D10F0ED09362ADi64, v150);
    v9 = v8 + 797343721 * *(_DWORD *)off_7FF61FA4CEB0(0xC160C8101FC6484Cui64, 0x5977370A6164DE0Fi64, v150) + 1326179073;
    v10 = v9 % 0xA + 3;
    if ( v9 % 0xA >= 7 )
      v10 = v9 % 0xA - 7;
    v11 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))&unk_7FF61FA4CAD8 + v10 + 101))(v7, v9, v150);
    v12 = 15819183 * *(_DWORD *)off_7FF61FA4CEB0(0xC15CC8571FA7C84Cui64, 0x56D136FA68339E07i64, v150);
    v13 = (((v9 ^ v11) - v8 - 660610584) ^ (v8 - 72997780)) - v8;
    v14 = v13 + v12 - 1326179073;
    if ( v13 + v12 == 1326179073 )
      goto LABEL_5;
  }
  else
  {
    v14 = Exens_ResolveSSNByHash_Thunk(793603210, 1350956880);
    if ( !v14 )
    {
LABEL_5:
      if ( qword_7FF61FA5C6B0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))(qword_7FF61FA5C6B0 ^ 0x57B13D1AE8C91977i64))(
                 v217,
                 v230,
                 v216,
                 a4,
                 a5);
      v215 = a4;
      Ldr = NtCurrentPeb()->Ldr;
      Flink = Ldr->InMemoryOrderModuleList.Flink;
      sub_7FF61F871010(&v163, &Flink[-1], 152i64);
      sub_7FF61F871010(&v167, &Ldr->InLoadOrderModuleList, 152i64);
      *(_QWORD *)&v150[8] = Flink;
      sub_7FF61F871010(&v150[16], &v163, 152i64);
      v152 = 1;
      p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
      sub_7FF61F871010(v154, &v167, 152i64);
      v154[152] = 1;
      v155[0] = 0;
      sub_7FF61FAB2494(0i64, v155, 0i64);
      __inbyte(v31);
      sub_7FF61F871010(&v131, v150, 352i64);
      v149 = v155[0];
      v166 = v131;
      v218 = *((_QWORD *)&v132 + 1);
      v34 = v132;
      v224 = *((_QWORD *)&v133 + 1);
      v219 = v133;
      *(_OWORD *)v150 = v134;
      *(_OWORD *)&v150[16] = v135;
      *(_OWORD *)&v150[32] = v136;
      v151 = v137;
      v35 = (unsigned __int8 *)v138;
      v232 = v139;
      v233 = v140;
      v225 = v141;
      v165 = v144;
      v164 = v143;
      v163 = v142;
      v36 = v145;
      *(_DWORD *)&v226[3] = *(_DWORD *)((char *)v146 + 3);
      *(_DWORD *)v226 = v146[0];
      v37 = v147;
      v38 = v148;
      v39 = dword_7FF61F992E40;
      v236 = v148;
      v231 = v147;
LABEL_24:
      v235 = v38 & (v34 != v37);
      v195 = (unsigned __int16)v35;
      v223 = (unsigned __int16)v35 >> 1;
      v199 = (unsigned __int16)v35 & 0xFFFE;
      while ( 1 )
      {
        if ( (v36 & 1) != 0 )
        {
          if ( v34 == v37 )
            goto LABEL_138;
          v192 = 0;
          v169 = 0;
          if ( (unsigned __int16)v35 >= 2u )
          {
            v220 = 0i64;
            *(_QWORD *)&v221 = 0i64;
            *((_QWORD *)&v221 + 1) = 7i64;
            if ( (unsigned __int16)v35 <= 0xFu )
            {
              v48 = v223;
              *(_QWORD *)&v221 = v223;
              sub_7FF61F8716B0(&v220, 0i64);
              *((_WORD *)&v220 + v48) = 0;
            }
            else
            {
              sub_7FF61F220190((unsigned int)&v220, v223, (_DWORD)v32, v223, 0);
            }
            v49 = &v220;
            if ( *((_QWORD *)&v221 + 1) >= 8ui64 )
              v49 = (__int128 *)v220;
            sub_7FF61F871010(v49, v225, v195);
            v42 = *((_QWORD *)&v220 + 1);
            v43 = v220;
            v40 = *((_QWORD *)&v221 + 1);
            v41 = v221;
          }
          else
          {
            v40 = 7i64;
            v41 = 0i64;
            v42 = 0i64;
            v43 = 0i64;
          }
          v210 = v43;
          v211 = v42;
          v212 = v41;
          v213 = v40;
          v214 = 1;
          sub_7FF61F24DE70(&v167, &v210);
          if ( v214 == 1 && v213 >= 8 )
          {
            v50 = v210;
            if ( 2 * v213 + 2 >= 0x1000 )
            {
              if ( (unsigned __int64)(v210 - 8 - *(_QWORD *)(v210 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v50 = *(_QWORD *)(v210 - 8);
            }
            sub_7FF61F55F4AC(v50);
          }
          v46 = *((_QWORD *)&v167 + 1);
          v47 = v167;
          v44 = *((_QWORD *)&v168 + 1);
          v45 = v168;
        }
        else
        {
          if ( !v235 )
          {
LABEL_138:
            v93 = 1;
            goto LABEL_140;
          }
          v192 = 0;
          v44 = 7i64;
          v45 = 0i64;
          v46 = 0i64;
          v47 = 0i64;
        }
        v205 = v47;
        v206 = v46;
        v207 = v45;
        v208 = v44;
        v209 = 1;
        sub_7FF61F24DE70(&v190, &v205);
        if ( v209 == 1 && v208 >= 8 )
        {
          v51 = v205;
          if ( 2 * v208 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v205 - 8 - *(_QWORD *)(v205 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v51 = *(_QWORD *)(v205 - 8);
          }
          sub_7FF61F55F4AC(v51);
        }
        v204 = v191;
        v203 = v190;
        v52 = &v203;
        if ( *((_QWORD *)&v191 + 1) >= 8ui64 )
          v52 = (__int128 *)v203;
        if ( (_QWORD)v191 )
        {
          v53 = (__int128 *)((char *)v52 + 2 * v191);
          v54 = v52;
          do
          {
            *(_WORD *)v54 = sub_7FF61F842EE4(*(unsigned __int16 *)v52);
            v52 = (__int128 *)((char *)v52 + 2);
            v54 = (__int128 *)((char *)v54 + 2);
          }
          while ( v52 != v53 );
          v38 = v236;
          if ( (_QWORD)v204 )
          {
            v55 = *((_QWORD *)&v204 + 1);
            v56 = &v203;
            if ( *((_QWORD *)&v204 + 1) >= 8ui64 )
              v56 = (__int128 *)v203;
            LODWORD(v32) = -1;
            v33 = 0i64;
            do
            {
              v57 = *((unsigned __int16 *)v56 + v33);
              v58 = dword_7FF61F992E40[(unsigned __int8)(v57 ^ (unsigned __int8)v32)] ^ ((unsigned int)v32 >> 8) ^ 0xFEA1C0DE;
              v59 = dword_7FF61F992E40[(v57 >> 8) ^ (unsigned __int8)v58] ^ (v58 >> 8);
              LODWORD(v32) = v59 ^ 0xFEA1C0DE;
              ++v33;
            }
            while ( (_QWORD)v204 != v33 );
            if ( v59 == 656884054 )
            {
              v159 = v151;
              v158 = *(_OWORD *)&v150[32];
              v157 = *(_OWORD *)&v150[16];
              v156 = *(_OWORD *)v150;
              v228 = v232;
              v229 = v233;
              v160 = v163;
              v161 = v164;
              v162 = v165;
              *(_DWORD *)&v227[3] = *(_DWORD *)&v226[3];
              *(_DWORD *)v227 = *(_DWORD *)v226;
              v60 = 1;
              *(_QWORD *)&v197 = v34;
              *((_QWORD *)&v197 + 1) = v218;
              *(_QWORD *)&v198 = v219;
              *((_QWORD *)&v198 + 1) = v224;
              v234 = (__int16)v35;
              v196 = v225;
              v37 = v231;
              if ( *((_QWORD *)&v204 + 1) < 8ui64 )
                goto LABEL_133;
              goto LABEL_129;
            }
          }
        }
        v222 = 0;
        v192 = 0;
        if ( (v36 & 1) == 0 )
        {
          v66 = 7i64;
          v67 = 0i64;
          v68 = 0i64;
          v69 = 0i64;
          v37 = v231;
          goto LABEL_78;
        }
        v169 = 0;
        v61 = &v200;
        if ( (unsigned __int16)v35 < 2u )
        {
          v62 = 7i64;
          v63 = 0i64;
          v64 = 0i64;
          v65 = 0i64;
          v37 = v231;
          goto LABEL_71;
        }
        v200 = 0i64;
        v201 = 0i64;
        v202 = 7i64;
        if ( (unsigned __int16)v35 <= 0xFu )
          break;
        sub_7FF61F220190((unsigned int)&v200, v223, (_DWORD)v32, v223, 0);
        v37 = v231;
        if ( v202 >= 8 )
          goto LABEL_69;
LABEL_70:
        sub_7FF61F871010(v61, v225, v195);
        v64 = *((_QWORD *)&v200 + 1);
        v65 = v200;
        v63 = v201;
        v62 = v202;
LABEL_71:
        v210 = v65;
        v211 = v64;
        v212 = v63;
        v213 = v62;
        v214 = 1;
        sub_7FF61F24DE70(&v167, &v210);
        if ( v214 == 1 && v213 >= 8 )
        {
          v70 = v210;
          if ( 2 * v213 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v210 - 8 - *(_QWORD *)(v210 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v70 = *(_QWORD *)(v210 - 8);
          }
          sub_7FF61F55F4AC(v70);
        }
        v68 = *((_QWORD *)&v167 + 1);
        v69 = v167;
        v66 = *((_QWORD *)&v168 + 1);
        v67 = v168;
LABEL_78:
        v205 = v69;
        v206 = v68;
        v207 = v67;
        v208 = v66;
        v209 = 1;
        sub_7FF61F24DE70(&v190, &v205);
        if ( v209 == 1 && v208 >= 8 )
        {
          v72 = v205;
          if ( 2 * v208 + 2 >= 0x1000 )
          {
            if ( (unsigned __int64)(v205 - 8 - *(_QWORD *)(v205 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v72 = *(_QWORD *)(v205 - 8);
          }
          sub_7FF61F55F4AC(v72);
        }
        v168 = v191;
        v167 = v190;
        if ( !(_QWORD)v191 )
          goto LABEL_88;
        v73 = &v167;
        if ( *((_QWORD *)&v168 + 1) >= 8ui64 )
          v73 = (__int128 *)v167;
        v74 = (char *)v73 + 2 * v191;
        LOWORD(v71) = 46;
        v75 = sub_7FF61F579240(v73, v74, v71);
        v76 = v75 != (_QWORD)v74;
        v77 = v75 - (_QWORD)v73;
        if ( v77 != -2 && v76 )
        {
          v127 = &v210;
          sub_7FF61F24E070(&v193, &v167, 0i64, v77 >> 1);
          if ( *((_QWORD *)&v168 + 1) >= 8ui64 )
          {
            v89 = v167;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v168 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v167 - 8 - *(_QWORD *)(v167 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v89 = *(_QWORD *)(v167 - 8);
            }
            sub_7FF61F55F4AC(v89);
          }
        }
        else
        {
LABEL_88:
          v194 = v168;
          v193 = v167;
        }
        v170 = v193;
        v171 = v194;
        *(_QWORD *)&v194 = 0i64;
        *((_QWORD *)&v194 + 1) = 7i64;
        LOWORD(v193) = 0;
        v172 = 1;
        sub_7FF61F24DE70(&v220, &v170);
        if ( v172 == 1 )
        {
          if ( *((_QWORD *)&v171 + 1) >= 8ui64 )
          {
            v78 = v170;
            if ( (unsigned __int64)(2i64 * *((_QWORD *)&v171 + 1) + 2) >= 0x1000 )
            {
              if ( (unsigned __int64)(v170 - 8 - *(_QWORD *)(v170 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v78 = *(_QWORD *)(v170 - 8);
            }
            sub_7FF61F55F4AC(v78);
          }
          *(_QWORD *)&v171 = 0i64;
          *((_QWORD *)&v171 + 1) = 7i64;
          LOWORD(v170) = 0;
        }
        if ( *((_QWORD *)&v194 + 1) >= 8ui64 )
        {
          v79 = v193;
          if ( (unsigned __int64)(2i64 * *((_QWORD *)&v194 + 1) + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(v193 - 8 - *(_QWORD *)(v193 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v79 = *(_QWORD *)(v193 - 8);
          }
          sub_7FF61F55F4AC(v79);
        }
        v168 = v221;
        v167 = v220;
        v80 = *((_QWORD *)&v221 + 1);
        v81 = v220;
        v82 = &v167;
        if ( *((_QWORD *)&v221 + 1) >= 8ui64 )
          v82 = (__int128 *)v220;
        if ( (_QWORD)v221 )
        {
          v83 = 2 * v221;
          v84 = 0i64;
          do
          {
            *(_WORD *)((char *)v82 + v84) = sub_7FF61F842EE4(*(unsigned __int16 *)((char *)v82 + v84));
            v84 += 2i64;
          }
          while ( v83 != v84 );
          v81 = v167;
          v80 = *((_QWORD *)&v168 + 1);
          v37 = v231;
          v38 = v236;
          if ( !(_QWORD)v168 )
          {
            v60 = 0;
LABEL_121:
            if ( *((_QWORD *)&v168 + 1) <= 7ui64 )
              goto LABEL_128;
            goto LABEL_124;
          }
          v32 = &v167;
          if ( *((_QWORD *)&v168 + 1) >= 8ui64 )
            v32 = (__int128 *)v167;
          LODWORD(v33) = -1;
          v85 = 0i64;
          do
          {
            v86 = *((unsigned __int16 *)v32 + v85);
            v87 = dword_7FF61F992E40[(unsigned __int8)(v86 ^ v33)] ^ ((unsigned int)v33 >> 8) ^ 0xFEA1C0DE;
            v88 = dword_7FF61F992E40[(v86 >> 8) ^ (unsigned __int8)v87] ^ (v87 >> 8);
            LODWORD(v33) = v88 ^ 0xFEA1C0DE;
            ++v85;
          }
          while ( (_QWORD)v168 != v85 );
          if ( v88 == 656884054 )
          {
            v159 = v151;
            v158 = *(_OWORD *)&v150[32];
            v157 = *(_OWORD *)&v150[16];
            v156 = *(_OWORD *)v150;
            v228 = v232;
            v229 = v233;
            v160 = v163;
            v161 = v164;
            v162 = v165;
            LODWORD(v32) = *(_DWORD *)&v226[3];
            *(_DWORD *)&v227[3] = *(_DWORD *)&v226[3];
            *(_DWORD *)v227 = *(_DWORD *)v226;
            v60 = 1;
            v196 = v225;
            v234 = (__int16)v35;
            *((_QWORD *)&v198 + 1) = v224;
            *(_QWORD *)&v198 = v219;
            *((_QWORD *)&v197 + 1) = v218;
            *(_QWORD *)&v197 = v34;
            goto LABEL_121;
          }
          v60 = 0;
          if ( *((_QWORD *)&v168 + 1) < 8ui64 )
            goto LABEL_128;
        }
        else
        {
          v60 = 0;
          v38 = v236;
          if ( *((_QWORD *)&v221 + 1) <= 7ui64 )
            goto LABEL_128;
        }
LABEL_124:
        if ( (unsigned __int64)(2 * v80 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v81 - 8 - *(_QWORD *)(v81 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v81 = *(_QWORD *)(v81 - 8);
        }
        sub_7FF61F55F4AC(v81);
LABEL_128:
        v55 = *((_QWORD *)&v204 + 1);
        if ( *((_QWORD *)&v204 + 1) < 8ui64 )
          goto LABEL_133;
LABEL_129:
        v90 = v203;
        if ( (unsigned __int64)(2 * v55 + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v203 - 8 - *(_QWORD *)(v203 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v90 = *(_QWORD *)(v203 - 8);
        }
        sub_7FF61F55F4AC(v90);
LABEL_133:
        if ( v60 )
        {
          v93 = 0;
LABEL_140:
          if ( v149 )
            sub_7FF62023C639(0, v149, (_DWORD)v32, v33, v126, (__int64)v127);
          if ( !v93 )
          {
            v189 = 1;
            v173 = v166;
            v174 = v197;
            v175 = v198;
            v176 = v156;
            v177 = v157;
            v178 = v158;
            v179 = v159;
            v180 = v234;
            v181 = v228;
            v182 = v229;
            v183 = v196;
            v184 = v160;
            v185 = v161;
            v186 = v162;
            v187 = v36;
            *(_DWORD *)v188 = *(_DWORD *)v227;
            *(_DWORD *)&v188[3] = *(_DWORD *)&v227[3];
            sub_7FF61F871010(v128, &v173, 176i64);
            if ( v130 == 1
              && (v94 = v129) != 0
              && *(_WORD *)v129 == 23117
              && (v95 = *(int *)(v129 + 60), *(_DWORD *)(v129 + v95) == 17744)
              && ((v96 = v129 + v95, v97 = *(unsigned __int16 *)(v96 + 24), v97 == 267) || v97 == 523) )
            {
              v98 = 16 * (unsigned int)((unsigned __int16)v97 != 267);
              v99 = *(unsigned int *)(v98 + v96 + 120);
              if ( *(_DWORD *)(v98 + v96 + 120) )
              {
                v100 = *(unsigned int *)(v129 + v99 + 24);
                if ( *(_DWORD *)(v129 + v99 + 24) )
                {
                  v231 = v98 + v96 + 120;
                  v101 = v129 + *(unsigned int *)(v129 + v99 + 32);
                  v34 = 0i64;
                  while ( 1 )
                  {
                    v35 = (unsigned __int8 *)*(unsigned int *)(v101 + 4 * v34);
                    if ( *(_DWORD *)(v101 + 4 * v34) )
                    {
                      v35 += v94;
                      v112 = sub_7FF61F871C40(v35);
                      if ( v112 )
                      {
                        v114 = -1;
                        if ( v112 != 1 )
                        {
                          v115 = v112 & 0xFFFFFFFFFFFFFFFEui64;
                          do
                          {
                            v116 = dword_7FF61F992E40[*v35 ^ (unsigned __int8)v114] ^ (v114 >> 8) ^ 0xFEA1C0DE;
                            v113 = dword_7FF61F992E40[v35[1] ^ (unsigned __int8)v116] ^ (v116 >> 8);
                            v114 = v113 ^ 0xFEA1C0DE;
                            v35 += 2;
                            v115 -= 2i64;
                          }
                          while ( v115 );
                        }
                        if ( (v112 & 1) != 0 )
                          v113 = dword_7FF61F992E40[*v35 ^ (unsigned __int8)v114] ^ (v114 >> 8);
                        if ( v113 == 1492114060 )
                          break;
                      }
                    }
                    if ( ++v34 == v100 )
                      goto LABEL_188;
                  }
                  if ( (unsigned int)v100 <= (unsigned int)v34 )
                  {
LABEL_192:
                    v119 = 0i64;
                    goto LABEL_196;
                  }
                  v118 = *(unsigned int *)(v94
                                         + *(unsigned int *)(v94 + v99 + 28)
                                         + 4i64
                                         * *(unsigned __int16 *)(v94
                                                               + *(unsigned int *)(v94 + v99 + 36)
                                                               + 2i64 * (unsigned int)v34));
                  if ( (unsigned int)v118 >= (unsigned int)v99 )
                  {
                    if ( (unsigned int)v118 >= (int)v99 + *(_DWORD *)(v231 + 4) )
                      goto LABEL_195;
                    v173 = (void *)v94;
                    *(_QWORD *)&v174 = v231;
                    BYTE8(v174) = 0;
                    HIDWORD(v174) = v34;
                    sub_7FF61F24E4F0(v128, &v131, &v173);
                  }
                  else
                  {
                    if ( !(_DWORD)v118 )
                      goto LABEL_192;
LABEL_195:
                    v119 = (void (__fastcall ***)(void *, __int64))(v118 + v94);
LABEL_196:
                    v131 = v119;
                    LOBYTE(v134) = 1;
                  }
LABEL_155:
                  v105 = v134;
                  v150[40] = v134;
                  if ( (_BYTE)v134 )
                  {
                    v106 = (__int64)v131;
                    if ( (v134 & 1) != 0 )
                      goto LABEL_175;
LABEL_164:
                    *(_QWORD *)v150 = &unk_7FF61F98AA68;
                    v110 = *(_QWORD **)&v150[8];
                    if ( *(_QWORD *)&v150[8] )
                    {
                      v111 = *(_QWORD **)&v150[16];
                      if ( *(_QWORD *)&v150[8] != *(_QWORD *)&v150[16] )
                      {
                        do
                        {
                          if ( *v110 )
                            (**(void (__fastcall ***)(_QWORD, __int64))*v110)(*v110, 1i64);
                          ++v110;
                        }
                        while ( v110 != v111 );
                        v110 = *(_QWORD **)&v150[8];
                      }
                      if ( *(_QWORD *)&v150[24] - (_QWORD)v110 >= 0x1000ui64 )
                      {
                        if ( (unsigned __int64)v110 - *(v110 - 1) - 8 >= 0x20 )
                          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                        v110 = (_QWORD *)*(v110 - 1);
                      }
                      sub_7FF61F55F4AC(v110);
                    }
                  }
                  else
                  {
                    v107 = (__int64 *)v133;
                    v108 = (__int64 *)*((_QWORD *)&v132 + 1);
                    *(_OWORD *)&v150[8] = v132;
                    *(_OWORD *)&v150[24] = v133;
                    v106 = (__int64)&unk_7FF61F98AF00;
                    *(_QWORD *)v150 = &unk_7FF61F98AF00;
                    v109 = sub_7FF61F55F470(24i64);
                    *(_BYTE *)(v109 + 8) = 1;
                    *(_DWORD *)(v109 + 16) = 1273154644;
                    *(_WORD *)(v109 + 20) = 22;
                    *(_QWORD *)v109 = &unk_7FF61F98AA70;
                    v131 = (void (__fastcall ***)(void *, __int64))v109;
                    if ( v108 == v107 )
                    {
                      sub_7FF61F225570(&v150[8], v108, &v131);
                    }
                    else
                    {
                      v131 = 0i64;
                      *v108 = v109;
                      *(_QWORD *)&v150[16] += 8i64;
                    }
                    if ( v131 )
                      (**v131)(v131, 1i64);
                    v35 = *(unsigned __int8 **)&v150[24];
                    v39 = *(_DWORD **)&v150[8];
                    v34 = *(_QWORD *)&v150[16];
                    memset(&v150[8], 0, 32);
                    if ( (v150[40] & 1) == 0 )
                      goto LABEL_164;
                  }
LABEL_175:
                  if ( v105 )
                  {
                    if ( v106 )
                      qword_7FF61FA5C6B0 = v106 ^ 0x57B13D1AE8C91977i64;
                    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))v106)(
                             v217,
                             v230,
                             v216,
                             v215,
                             a5);
                  }
LABEL_215:
                  if ( v39 != (_DWORD *)v34 )
                  {
                    v125 = v39;
                    do
                    {
                      if ( *v125 )
                        (**(void (__fastcall ***)(_QWORD, __int64))*v125)(*v125, 1i64);
                      ++v125;
                    }
                    while ( v125 != (_QWORD *)v34 );
                  }
                  if ( (unsigned __int64)(v35 - (unsigned __int8 *)v39) >= 0x1000 )
                  {
                    if ( (unsigned __int64)v39 - *((_QWORD *)v39 - 1) - 8 >= 0x20 )
                      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
                    v39 = (_DWORD *)*((_QWORD *)v39 - 1);
                  }
                  sub_7FF61F55F4AC(v39);
                  __debugbreak();
                }
              }
LABEL_188:
              v117 = sub_7FF61F55F470(32i64);
              *(_BYTE *)(v117 + 8) = 32;
              *(_DWORD *)(v117 + 16) = 1780122670;
              *(_WORD *)(v117 + 20) = 66;
              *(_QWORD *)v117 = &unk_7FF61F98AEE0;
              BYTE8(v163) = 32;
              *(_QWORD *)&v163 = &unk_7FF61F98AEF0;
              LOBYTE(v164) = 0;
              *((_QWORD *)&v164 + 1) = v117;
              sub_7FF61F24DD60(&v173, &v163);
            }
            else
            {
              v102 = sub_7FF61F55F470(24i64);
              *(_BYTE *)(v102 + 8) = 1;
              *(_DWORD *)(v102 + 16) = 1780122670;
              *(_WORD *)(v102 + 20) = 49;
              *(_QWORD *)v102 = &unk_7FF61F98AA70;
              BYTE8(v163) = 32;
              *(_QWORD *)&v163 = &unk_7FF61F98AEF0;
              LOBYTE(v164) = 1;
              *((_QWORD *)&v164 + 1) = v102;
              sub_7FF61F24DD60(&v173, &v163);
            }
            v103 = v174;
            v104 = v175;
            v175 = 0i64;
            v174 = 0i64;
            v132 = v103;
            v133 = v104;
            v131 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AF00;
            LOBYTE(v134) = 0;
            v173 = &unk_7FF61F98AA68;
            *(_QWORD *)&v163 = &unk_7FF61F98AEF0;
            if ( *((_QWORD *)&v164 + 1) )
              (***((void (__fastcall ****)(_QWORD, __int64))&v164 + 1))(*((_QWORD *)&v164 + 1), 1i64);
            goto LABEL_155;
          }
          v120 = sub_7FF61F55F470(32i64);
          *(_BYTE *)(v120 + 8) = 32;
          *(_DWORD *)(v120 + 16) = 1780122670;
          *(_WORD *)(v120 + 20) = 280;
          *(_QWORD *)v120 = &unk_7FF61F98AEE0;
          LOBYTE(v132) = 32;
          v131 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          BYTE8(v132) = 0;
          *(_QWORD *)&v133 = v120;
          sub_7FF61F24DD60(v150, &v131);
          v121 = *(_OWORD *)&v150[24];
          v122 = *(_QWORD *)&v150[8];
          v123 = *(__int64 **)&v150[16];
          memset(&v150[8], 0, 32);
          *(_QWORD *)v150 = &unk_7FF61F98AA68;
          v131 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
          if ( (_QWORD)v133 )
            (**(void (__fastcall ***)(_QWORD, __int64))v133)(v133, 1i64);
          v189 = 0;
          *(_QWORD *)&v174 = v122;
          *((_QWORD *)&v174 + 1) = v123;
          v175 = v121;
          v173 = &unk_7FF61F98AF00;
          v124 = sub_7FF61F55F470(24i64);
          *(_BYTE *)(v124 + 8) = 1;
          *(_DWORD *)(v124 + 16) = 1273154644;
          *(_WORD *)(v124 + 20) = 21;
          *(_QWORD *)v124 = &unk_7FF61F98AA70;
          *(_QWORD *)v150 = v124;
          if ( v123 == (__int64 *)v121 )
          {
            sub_7FF61F225570(&v174, v123, v150);
          }
          else
          {
            *(_QWORD *)v150 = 0i64;
            *v123 = v124;
            *((_QWORD *)&v174 + 1) += 8i64;
          }
          if ( *(_QWORD *)v150 )
            (***(void (__fastcall ****)(_QWORD, __int64))v150)(*(_QWORD *)v150, 1i64);
          v35 = (unsigned __int8 *)v175;
          v34 = *((_QWORD *)&v174 + 1);
          v39 = (_DWORD *)v174;
          goto LABEL_215;
        }
        if ( (v36 & 1) != 0 )
        {
          v34 = v224;
          v218 = *(_QWORD *)(v224 - 16);
          v219 = *(_QWORD *)(v224 - 8);
          v92 = *(_QWORD *)v224;
          v151 = *(_OWORD *)(v224 + 56);
          *(_OWORD *)&v150[32] = *(_OWORD *)(v224 + 40);
          *(_OWORD *)&v150[16] = *(_OWORD *)(v224 + 24);
          *(_OWORD *)v150 = *(_OWORD *)(v224 + 8);
          v35 = (unsigned __int8 *)*(unsigned __int16 *)(v224 + 72);
          v233 = *(_WORD *)(v224 + 78);
          v232 = *(_DWORD *)(v224 + 74);
          v225 = *(_QWORD *)(v224 + 80);
          v164 = *(_OWORD *)(v224 + 104);
          v165 = *(_OWORD *)(v224 + 120);
          v163 = *(_OWORD *)(v224 + 88);
          v224 = v92;
          goto LABEL_24;
        }
      }
      v91 = v223;
      v201 = v223;
      sub_7FF61F8716B0(&v200, 0i64);
      *((_WORD *)&v200 + v91) = 0;
      v37 = v231;
      if ( v202 < 8 )
        goto LABEL_70;
LABEL_69:
      v61 = (__int128 *)v200;
      goto LABEL_70;
    }
  }
  if ( !v6 )
  {
    v16 = 950836381 * *(_DWORD *)off_7FF61FA4CE50(0x34CDAF4808884AFi64, 0x77D10F0ED09362ADi64, v150);
    v17 = *(_DWORD *)off_7FF61FA4CEB0(0xC15CC8571FA7C84Cui64, 0x56D136FA68339E07i64, v150);
    v18 = (_DWORD *)off_7FF61FA4CEB0(0xC160C8101FC6484Cui64, 0x5977370A6164DE0Fi64, v150);
    v20 = (v16 + 1326179073 + 797343721 * *v18) % 0xAu;
    v21 = 101i64;
    if ( v20 != 9 )
      v21 = v20 + 102;
    v19 = (unsigned int)(v16 + 1326179073 + 797343721 * *v18);
    g_SSN_NtQueryObject = (unsigned int)qword_7FF61FA4C638[v21](
                                          (unsigned int)v19 ^ (v16
                                                             + ((v14 + v16 + 1326179073 - 15819183 * v17) ^ (v16 - 72997780))
                                                             + 660610584),
                                          v19,
                                          v150) | 0x100000000i64;
  }
  v22 = (unsigned int *)g_MT19937_StatePtr;
  if ( g_MT19937_StatePtr )
  {
    v23 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
    if ( (_DWORD)v23 )
    {
      v26 = (unsigned int)v23;
      v27 = (unsigned int)v23
          * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
      if ( (int)v23 - 1 >= (unsigned int)v27 && -(int)v23 % (unsigned int)v23 > (unsigned int)v27 )
      {
        v28 = -(int)v23 % (unsigned int)v23;
        do
          v27 = v26 * (unsigned int)Exens_MT19937_NextUInt32(v22);
        while ( v28 > (unsigned int)v27 );
      }
      v24 = HIDWORD(v27);
    }
    else
    {
      LODWORD(v24) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
    }
    v25 = (__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))(g_SyscallGadgetPool_VecBegin
                                                                             + 8i64 * (int)v24);
  }
  else
  {
    v25 = (__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64))g_SyscallGadgetPool_VecBegin;
  }
  return (*v25)(a5, v230, v216, a4, a5);
}
