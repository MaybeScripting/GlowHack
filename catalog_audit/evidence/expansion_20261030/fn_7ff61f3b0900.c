__int64 __fastcall sub_7FF61F3B0900(__int64 a1, __int64 a2)
{
  unsigned __int16 *v2; // r13
  __int64 v3; // r14
  __int64 *v4; // rbx
  int v5; // eax
  int v6; // ecx
  __int64 v7; // r15
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // r12
  int v14; // eax
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rax
  unsigned __int16 *v18; // rax
  unsigned __int16 v19; // cx
  unsigned __int64 j; // rcx
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // r15
  __int64 v25; // r10
  unsigned __int16 *v26; // r12
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rcx
  _WORD *v30; // rax
  unsigned __int16 *v31; // rdi
  __int64 v32; // rax
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int16 *v36; // r12
  unsigned __int16 *v37; // rsi
  int v38; // eax
  unsigned __int16 *v39; // rdi
  unsigned __int16 *v40; // rax
  unsigned __int16 *v41; // rcx
  __int16 v42; // r8
  __int64 v43; // rax
  unsigned int v44; // ecx
  unsigned __int64 v45; // rdi
  __int64 v46; // rdx
  __int64 v47; // rdi
  __int64 v48; // r13
  __int64 v49; // rdi
  unsigned __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rbx
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rax
  char v56; // al
  __int64 v57; // r15
  __int64 v58; // r14
  __int16 v59; // di
  __int16 v60; // ax
  bool v61; // cc
  unsigned __int64 v62; // rbx
  __int64 v63; // rdi
  unsigned int *v64; // rcx
  unsigned __int16 *v65; // rax
  unsigned int v66; // r8d
  unsigned __int64 v67; // r9
  unsigned int v68; // r11d
  unsigned __int64 v69; // r14
  unsigned __int64 v70; // rbx
  bool v71; // cf
  unsigned int v72; // r8d
  unsigned __int64 v73; // r9
  unsigned int v74; // r11d
  unsigned __int64 v75; // r14
  unsigned __int64 v76; // rbx
  unsigned __int16 *v77; // rdi
  __int64 v78; // rcx
  unsigned int v79; // r9d
  unsigned int v80; // eax
  __int64 v81; // rcx
  unsigned int i; // edx
  int v83; // ecx
  __int64 v84; // rcx
  int v85; // eax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rdx
  char v89; // al
  __int64 v90; // rdx
  char v91; // al
  unsigned __int16 *v92; // r15
  __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  unsigned __int16 *v95; // rcx
  __int16 v96; // r8
  char v97; // al
  _DWORD *v98; // rdx
  __int64 v99; // r8
  __int64 *v100; // rcx
  __int64 v101; // r9
  __int64 v102; // rax
  __int64 v103; // r14
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // r10
  unsigned __int64 v107; // rcx
  int v108; // edi
  __int64 v109; // r11
  __int64 v110; // rsi
  __int64 v112; // rdi
  __int64 v113; // rdi
  unsigned __int64 v114; // r15
  __int64 v115; // rsi
  __int64 v116; // rsi
  __int64 v117; // r12
  unsigned __int64 v118; // r15
  __int64 v119; // rdi
  __int64 v120; // r15
  __int64 v121; // r14
  unsigned __int64 v122; // rdi
  __int64 v123; // rcx
  __int64 v124; // rdi
  __int64 v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r12
  unsigned __int64 v129; // rdi
  __int64 v130; // rdi
  __int64 *v131; // [rsp+50h] [rbp-30h]
  __int64 *v132; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v133; // [rsp+60h] [rbp-20h]
  __int64 v134; // [rsp+68h] [rbp-18h]
  __int64 v135; // [rsp+68h] [rbp-18h]
  __int64 *v136; // [rsp+70h] [rbp-10h]
  __int64 v137; // [rsp+78h] [rbp-8h]
  __int64 v138; // [rsp+78h] [rbp-8h]
  __int64 v139; // [rsp+78h] [rbp-8h]
  __int64 *v140; // [rsp+80h] [rbp+0h]
  __int64 v141; // [rsp+88h] [rbp+8h]
  unsigned __int64 v142; // [rsp+88h] [rbp+8h]
  unsigned __int16 v143; // [rsp+88h] [rbp+8h]
  unsigned int v144; // [rsp+94h] [rbp+14h]
  unsigned __int16 v145; // [rsp+94h] [rbp+14h]
  __int16 v146; // [rsp+94h] [rbp+14h]

  v3 = a2;
  v4 = (__int64 *)a1;
  v5 = *(_DWORD *)(a1 + 224);
  if ( v5 > 0 )
  {
    *(_DWORD *)(a1 + 224) = --v5;
    if ( !v5 )
      sub_7FF61F561FB8(12i64);
  }
  v6 = *(_DWORD *)(a1 + 220);
  if ( v6 > 0 )
  {
    *((_DWORD *)v4 + 55) = v6 - 1;
    if ( v6 == 1 )
      sub_7FF61F561FB8(11i64);
  }
  if ( a2 )
  {
    v132 = v4 + 9;
    v136 = v4 + 1;
    v131 = v4 + 13;
    v7 = 0i64;
    v140 = v4;
    while ( 2 )
    {
      v8 = *(_DWORD *)(v3 + 8);
      v141 = v3;
      switch ( v8 )
      {
        case 1:
        case 8:
        case 9:
        case 17:
        case 20:
          goto LABEL_8;
        case 2:
          v7 = *((unsigned int *)v4 + 47);
          v30 = (_WORD *)*v4;
          if ( (v7 & 0x100) == 0 && v30 == (_WORD *)v4[19] )
            goto LABEL_8;
          v21 = *(v30 - 1) == 10;
          goto LABEL_41;
        case 3:
          if ( *v4 == v4[20] )
          {
            v7 = *((unsigned __int8 *)v4 + 188);
            LOBYTE(v7) = (unsigned __int8)v7 >> 1;
          }
          else
          {
            v21 = *(_WORD *)*v4 == 10;
LABEL_41:
            LOBYTE(v7) = !v21;
          }
          goto LABEL_8;
        case 4:
          v14 = *((_DWORD *)v4 + 47);
          v15 = (unsigned __int16 *)*v4;
          v16 = (unsigned __int16 *)v4[20];
          if ( (v14 & 0x100) != 0 || v15 != (unsigned __int16 *)v4[19] )
          {
            if ( v15 == v16 )
            {
              if ( (v14 & 8) == 0 )
              {
                v17 = *(v15 - 1);
                if ( v17 <= 0x7A )
                {
LABEL_153:
                  v56 = byte_7FF61F992670[v17];
                  goto LABEL_159;
                }
              }
              goto LABEL_154;
            }
            v55 = *(v15 - 1);
            if ( v55 > 0x7A )
              v56 = 0;
            else
              v56 = byte_7FF61F992670[v55];
            v94 = *v15;
            if ( v94 <= 0x7A )
              v56 ^= byte_7FF61F992670[v94];
          }
          else
          {
            if ( v15 != v16 )
            {
              if ( (v14 & 4) == 0 )
              {
                v17 = *v15;
                if ( v17 <= 0x7A )
                  goto LABEL_153;
              }
LABEL_154:
              v56 = 0;
              goto LABEL_159;
            }
            v56 = (v14 & 0xC) == 0;
          }
LABEL_159:
          LOBYTE(v7) = v56 ^ ((*(_BYTE *)(v3 + 12) & 1) == 0);
LABEL_8:
          LODWORD(v2) = v7;
          if ( (v7 & 1) != 0 )
            goto LABEL_198;
LABEL_9:
          v3 = *(_QWORD *)(v3 + 16);
          LODWORD(v2) = v7;
          if ( !v3 )
            goto LABEL_198;
          continue;
        case 5:
          v18 = (unsigned __int16 *)*v4;
          LOBYTE(v2) = 1;
          if ( *v4 == v4[20] )
            goto LABEL_198;
          v19 = *v18;
          if ( (v4[23] & 0x3E) != 0 )
          {
            v7 = (unsigned __int8)v7;
            if ( !v19 )
              v7 = 1i64;
          }
          else if ( (unsigned int)v19 - 8232 < 2 || v19 == 10 || v19 == 13 )
          {
            goto LABEL_198;
          }
          if ( (v7 & 1) == 0 )
            *v4 = (__int64)(v18 + 1);
          goto LABEL_8;
        case 6:
          v138 = v7;
          v22 = *((_DWORD *)v4 + 46);
          v23 = *(_QWORD *)(v3 + 40);
          v24 = *(unsigned int *)(v3 + 36);
          v25 = *v4;
          v26 = (unsigned __int16 *)v4[20];
          if ( (v22 & 0x100) != 0 )
          {
            v134 = v4[26];
            v57 = 2 * v24;
            v2 = 0i64;
            while ( (unsigned __int16 *)((char *)v2 + v25) != v26 && (unsigned __int16 *)v57 != v2 )
            {
              v145 = *(unsigned __int16 *)((char *)v2 + v23);
              v58 = v25;
              v59 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v134 + 8) + 64i64))(
                      *(_QWORD *)(v134 + 8),
                      *(unsigned __int16 *)((char *)v2 + v25));
              v60 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v134 + 8) + 64i64))(
                      *(_QWORD *)(v134 + 8),
                      v145);
              v25 = v58;
              ++v2;
              if ( v59 != v60 )
                goto LABEL_130;
            }
            if ( (unsigned __int16 *)v57 == v2 )
              v25 += (__int64)v2;
LABEL_130:
            v4 = v140;
            v3 = v141;
            goto LABEL_138;
          }
          v27 = 2 * v24;
          if ( (v22 & 0x800) != 0 )
          {
            v28 = 0i64;
            while ( 1 )
            {
              v29 = v25 + v28;
              if ( (unsigned __int16 *)(v25 + v28) == v26 || v27 == v28 )
                break;
              v21 = *(_WORD *)(v25 + v28) == *(_WORD *)(v23 + v28);
              v28 += 2i64;
              if ( !v21 )
                goto LABEL_138;
            }
          }
          else
          {
            v28 = 0i64;
            while ( 1 )
            {
              v29 = v25 + v28;
              if ( (unsigned __int16 *)(v25 + v28) == v26 || v27 == v28 )
                break;
              v21 = *(_WORD *)(v25 + v28) == *(_WORD *)(v23 + v28);
              v28 += 2i64;
              if ( !v21 )
                goto LABEL_138;
            }
          }
          if ( v27 == v28 )
            v25 = v29;
LABEL_138:
          if ( *v4 == v25 )
          {
LABEL_192:
            LOBYTE(v2) = 1;
            goto LABEL_198;
          }
          *v4 = v25;
          v7 = v138;
          goto LABEL_8;
        case 7:
          v31 = (unsigned __int16 *)*v4;
          LOBYTE(v2) = 1;
          if ( *v4 == v4[20] )
            goto LABEL_198;
          if ( (*((_BYTE *)v4 + 185) & 1) != 0 )
          {
            v144 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4[26] + 8) + 64i64))(
                     *(_QWORD *)(v4[26] + 8),
                     *v31);
            v31 = (unsigned __int16 *)*v4;
          }
          else
          {
            v144 = *v31;
          }
          v64 = *(unsigned int **)(v3 + 32);
          if ( !v64 )
            goto LABEL_100;
          v65 = (unsigned __int16 *)v140[20];
          if ( v31 == v65 )
          {
            while ( 1 )
            {
              v72 = v64[3];
              if ( v72 )
                break;
LABEL_89:
              v64 = (unsigned int *)*((_QWORD *)v64 + 3);
              if ( !v64 )
                goto LABEL_100;
            }
            v73 = *v64;
            if ( *v64 )
            {
              v74 = 0;
              while ( 1 )
              {
                v75 = 1i64;
                v76 = 0i64;
                do
                {
                  v76 -= 2i64;
                  if ( v31[v75 - 1] != *(_WORD *)(*((_QWORD *)v64 + 2) + 2i64 * v74 + 2 * v75 - 2) )
                    break;
                  v71 = v75++ < v73;
                }
                while ( v71 );
                v3 = v141;
                if ( &v31[v76 / 0xFFFFFFFFFFFFFFFEui64] == v65 )
                  break;
                v74 += v73;
                if ( v74 >= v72 )
                  goto LABEL_89;
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v66 = v64[3];
              if ( v66 )
              {
                v67 = *v64;
                if ( *v64 )
                  break;
              }
LABEL_79:
              v64 = (unsigned int *)*((_QWORD *)v64 + 3);
              if ( !v64 )
                goto LABEL_100;
            }
            v68 = 0;
            while ( 1 )
            {
              v69 = 1i64;
              v70 = 0i64;
              do
              {
                v70 -= 2i64;
                if ( v31[v69 - 1] != *(_WORD *)(*((_QWORD *)v64 + 2) + 2i64 * v68 + 2 * v69 - 2) )
                  break;
                v71 = v69++ < v67;
              }
              while ( v71 );
              v3 = v141;
              if ( &v31[v70 / 0xFFFFFFFFFFFFFFFEui64] == v65 )
                break;
              v68 += v67;
              if ( v68 >= v66 )
                goto LABEL_79;
            }
          }
          if ( v31 == v65 )
          {
LABEL_100:
            v77 = v31 + 1;
            v78 = *(_QWORD *)(v3 + 56);
            v79 = v144;
            if ( v78 )
            {
              v80 = *(_DWORD *)(v78 + 4);
              if ( v80 )
              {
                v81 = *(_QWORD *)(v78 + 8);
                for ( i = 0; i < v80; i += 2 )
                {
                  if ( *(_WORD *)(v81 + 2i64 * i) <= (unsigned __int16)v144
                    && *(_WORD *)(v81 + 2i64 * (i + 1)) >= (unsigned __int16)v144 )
                  {
                    v83 = 1;
                    goto LABEL_126;
                  }
                }
              }
            }
            if ( (unsigned __int16)v144 <= 0xFFu )
            {
              v84 = *(_QWORD *)(v3 + 40);
              if ( v84 )
              {
                v85 = *(unsigned __int8 *)(v84 + ((unsigned __int16)v144 >> 3));
                v83 = _bittest(&v85, v144 & 7);
                goto LABEL_126;
              }
LABEL_124:
              v83 = 0;
              goto LABEL_126;
            }
            v86 = *(_QWORD *)(v3 + 48);
            if ( !v86
              || (v87 = sub_7FF61F578DD0(
                          *(_QWORD *)(v86 + 8),
                          *(_QWORD *)(v86 + 8) + 2i64 * *(unsigned int *)(v86 + 4),
                          v144),
                  v79 = v144,
                  v83 = 1,
                  v87 == *(_QWORD *)(*(_QWORD *)(v3 + 48) + 8i64)
                       + 2i64 * *(unsigned int *)(*(_QWORD *)(v3 + 48) + 4i64)) )
            {
              v88 = *(unsigned __int16 *)(v3 + 64);
              if ( !(_WORD)v88 )
                goto LABEL_122;
              if ( (_WORD)v88 == 0xFFFF )
                v88 = 263i64;
              v89 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v140[26] + 8) + 32i64))(
                      *(_QWORD *)(v140[26] + 8),
                      v88,
                      v79);
              v79 = v144;
              v83 = 1;
              if ( !v89 )
              {
LABEL_122:
                v90 = *(_QWORD *)(v3 + 72);
                if ( !v90 )
                  goto LABEL_124;
                v91 = sub_7FF61F3B2C30(v79, v90, v140[26]);
                v83 = 1;
                if ( !v91 )
                  goto LABEL_124;
              }
            }
          }
          else
          {
            v83 = 1;
            v77 = (unsigned __int16 *)v140[20];
          }
LABEL_126:
          v4 = v140;
          if ( v83 == (*(_DWORD *)(v3 + 12) & 1) )
            goto LABEL_198;
          *v140 = (__int64)v77;
          v7 = 0i64;
          goto LABEL_9;
        case 10:
        case 11:
          v137 = v7;
          v7 = *v4;
          v9 = v4[1];
          v10 = v4[2] - v9;
          if ( v10 )
          {
            v11 = (v4[2] - v9) >> 2;
            if ( v11 >> 62 )
              sub_7FF61F3AF720();
            if ( v11 < 0x400 )
            {
              v13 = sub_7FF61F55F470(v10);
            }
            else
            {
              v12 = sub_7FF61F55F470(v10 + 39);
              v13 = (v12 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
              *(_QWORD *)(v13 - 8) = v12;
            }
            v142 = v13 + 4 * v11;
            v46 = v4[1];
            v47 = v4[2] - v46;
            sub_7FF61F871010(v13, v46, v47);
            v45 = v13 + v47;
          }
          else
          {
            v142 = 0i64;
            v13 = 0i64;
            v45 = 0i64;
          }
          v48 = v4[4];
          if ( (v8 != 11) == (unsigned __int8)sub_7FF61F3B0900(v4, *(_QWORD *)(v3 + 32)) )
          {
            v4 = v140;
            *v140 = v7;
            v7 = v137;
            v54 = v142;
            if ( !v13 )
              goto LABEL_8;
          }
          else
          {
            *v140 = v7;
            v49 = v45 - v13;
            v50 = v49 >> 2;
            v51 = v140[1];
            if ( v140[3] - v51 >= (unsigned __int64)v49 )
            {
              v7 = v140[2] - v51;
              v61 = v50 <= v7 >> 2;
              v62 = v50 - (v7 >> 2);
              if ( v61 )
              {
                v53 = v51 + v49;
                sub_7FF61F871010(v51, v13, v49);
              }
              else
              {
                sub_7FF61F871010(v51, v13, v140[2] - v51);
                v7 += v13;
                v63 = v140[2];
                sub_7FF61F871010(v63, v7, 4 * v62);
                v53 = v63 + 4 * v62;
              }
            }
            else
            {
              sub_7FF61F3B3460(v136, v49 >> 2);
              v52 = *v136;
              sub_7FF61F871010(*v136, v13, v49);
              v53 = v49 + v52;
            }
            v54 = v142;
            v140[2] = v53;
            v140[4] = v48;
            v4 = v140;
            LOBYTE(v7) = 1;
            if ( !v13 )
              goto LABEL_8;
          }
          if ( v54 - v13 >= 0x1000 )
          {
            if ( v13 - 8 - *(_QWORD *)(v13 - 8) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v13 = *(_QWORD *)(v13 - 8);
          }
          sub_7FF61F55F4AC(v13);
          goto LABEL_8;
        case 12:
          goto LABEL_176;
        case 13:
          *(_QWORD *)(v4[5] + 16i64 * *(unsigned int *)(v3 + 32)) = *v4;
          for ( j = v4[4]; j > *(unsigned int *)(v3 + 32); *(_DWORD *)(*v136 + 4 * (j >> 5)) &= __ROL4__(-2, j) )
            --j;
          goto LABEL_8;
        case 14:
          v43 = *(_QWORD *)(v3 + 32);
          v44 = *(_DWORD *)(v43 + 32);
          if ( *((_BYTE *)v4 + 193) || v44 )
          {
            *(_DWORD *)(v4[1] + 4i64 * (v44 >> 5)) |= 1 << v44;
            *(_QWORD *)(v4[5] + 16i64 * *(unsigned int *)(v43 + 32) + 8) = *v4;
          }
          goto LABEL_8;
        case 15:
          v32 = *(unsigned int *)(v3 + 32);
          v33 = *(_DWORD *)(*v136 + 4i64 * (*(_DWORD *)(v3 + 32) >> 5));
          if ( !_bittest(&v33, v32) )
            goto LABEL_8;
          v2 = (unsigned __int16 *)*v4;
          v34 = v4[5];
          v35 = 16 * v32;
          v36 = *(unsigned __int16 **)(v34 + v35);
          v37 = *(unsigned __int16 **)(v34 + v35 + 8);
          if ( v36 == v37 )
            goto LABEL_171;
          v38 = *((_DWORD *)v4 + 46);
          v39 = (unsigned __int16 *)v4[20];
          if ( (v38 & 0x100) != 0 )
          {
            v139 = v7;
            v135 = v4[26];
            v92 = (unsigned __int16 *)*v4;
            v133 = (unsigned __int16 *)*v4;
            while ( v2 != v39 && v36 != v37 )
            {
              v143 = *v36++;
              v93 = *v2++;
              v146 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v135 + 8) + 64i64))(
                       *(_QWORD *)(v135 + 8),
                       v93);
              ++v92;
              if ( v146 != (*(unsigned __int16 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v135 + 8) + 64i64))(
                             *(_QWORD *)(v135 + 8),
                             v143) )
              {
                v4 = v140;
                v7 = v139;
                v2 = v133;
                goto LABEL_170;
              }
            }
            v2 = v133;
            if ( v36 == v37 )
              v2 = v92;
            v4 = v140;
            v7 = v139;
          }
          else
          {
            if ( (v38 & 0x800) != 0 )
            {
              v40 = (unsigned __int16 *)*v4;
              v95 = (unsigned __int16 *)*v4;
              while ( v95 != v39 && v36 != v37 )
              {
                v96 = *v95++;
                ++v40;
                v21 = v96 == (__int16)*v36++;
                if ( !v21 )
                  goto LABEL_170;
              }
            }
            else
            {
              v40 = (unsigned __int16 *)*v4;
              v41 = (unsigned __int16 *)*v4;
              while ( v41 != v39 && v36 != v37 )
              {
                v42 = *v41++;
                ++v40;
                v21 = v42 == (__int16)*v36++;
                if ( !v21 )
                  goto LABEL_170;
              }
            }
            if ( v36 == v37 )
              v2 = v40;
          }
LABEL_170:
          if ( (unsigned __int16 *)*v4 == v2 )
            goto LABEL_192;
LABEL_171:
          *v4 = (__int64)v2;
          goto LABEL_8;
        case 16:
          v97 = sub_7FF61F3B1700(v4, v3);
          goto LABEL_196;
        case 18:
          v99 = (*(_DWORD *)(v3 + 12) & 2u) >> 1;
          v100 = v4;
          v98 = (_DWORD *)v3;
          v101 = 0i64;
          goto LABEL_195;
        case 19:
          v98 = *(_DWORD **)(v3 + 32);
          if ( v98[13] )
            goto LABEL_176;
          v101 = *(unsigned int *)(v4[16] + 16i64 * (unsigned int)v98[12]);
          v99 = (v98[3] & 2u) >> 1;
          v100 = v4;
LABEL_195:
          v97 = sub_7FF61F3B1DF0(v100, v98, v99, v101);
LABEL_196:
          LODWORD(v2) = 1;
          if ( v97 )
            LODWORD(v2) = (unsigned __int8)v7;
          goto LABEL_198;
        case 21:
          if ( (*((_WORD *)v4 + 94) & 0x2020) != 0 && v4[19] == *v4 )
            goto LABEL_192;
          if ( *((_BYTE *)v4 + 216) == 1 )
          {
            LOBYTE(v2) = 1;
            if ( *v4 != v4[20] )
              goto LABEL_198;
          }
          if ( *((_BYTE *)v4 + 192) )
          {
            if ( !*((_DWORD *)v4 + 49) )
              goto LABEL_176;
            v102 = v4[9];
            v103 = v4[1];
            v104 = v4[5];
            v105 = v4[13];
            v106 = 8i64;
            v107 = 0i64;
            while ( 1 )
            {
              v108 = *(_DWORD *)(v102 + 4 * (v107 >> 5));
              if ( _bittest(&v108, v107) )
              {
                if ( ((1 << v107) & *(_DWORD *)(v103 + 4 * (v107 >> 5))) != 0 )
                {
                  v109 = *(_QWORD *)(v105 + v106 - 8);
                  v110 = *(_QWORD *)(v104 + v106 - 8);
                  if ( v109 != v110 )
                    break;
                  v109 = *(_QWORD *)(v105 + v106);
                  v110 = *(_QWORD *)(v104 + v106);
                  if ( v109 != v110 )
                    break;
                }
              }
              ++v107;
              v106 += 16i64;
              if ( *((_DWORD *)v4 + 49) == v107 )
                goto LABEL_176;
            }
            if ( v109 - v4[19] >= v110 - v4[19] )
            {
LABEL_176:
              LODWORD(v2) = v7;
              goto LABEL_198;
            }
          }
          else
          {
            v103 = *v136;
            v102 = *v132;
          }
          LODWORD(v2) = v7;
          v112 = v4[2];
          v4[8] = *v4;
          v113 = v112 - v103;
          v114 = v113 >> 2;
          if ( v4[11] - v102 >= (unsigned __int64)v113 )
          {
            v117 = v4[10] - v102;
            v61 = v114 <= v117 >> 2;
            v118 = v114 - (v117 >> 2);
            if ( v61 )
            {
              v116 = v102 + v113;
              sub_7FF61F871010(v102, v103, v113);
            }
            else
            {
              sub_7FF61F871010(v102, v103, v4[10] - v102);
              v119 = v4[10];
              sub_7FF61F871010(v119, v117 + v103, 4 * v118);
              v116 = v119 + 4 * v118;
            }
          }
          else
          {
            sub_7FF61F3B3460(v132, v113 >> 2);
            v115 = *v132;
            sub_7FF61F871010(*v132, v103, v113);
            v116 = v113 + v115;
          }
          v4[10] = v116;
          v120 = v4[5];
          v4[12] = v4[4];
          v121 = v4[6] - v120;
          v122 = v121 >> 4;
          v123 = v4[13];
          if ( v4[15] - v123 < (unsigned __int64)v121 )
          {
            sub_7FF61F3B3760(v131, (v4[6] - v120) >> 4);
            v124 = *v131;
            v125 = *v131;
            v126 = v120;
            v127 = v121;
LABEL_211:
            sub_7FF61F871010(v125, v126, v127);
            v130 = v121 + v124;
            goto LABEL_213;
          }
          v128 = v4[14] - v123;
          v61 = v122 <= v128 >> 4;
          v129 = v122 - (v128 >> 4);
          if ( !v61 )
          {
            sub_7FF61F871010(v123, v120, v4[14] - v123);
            v121 = v4[14];
            v124 = 16 * v129;
            v125 = v121;
            v126 = v128 + v120;
            v127 = v124;
            goto LABEL_211;
          }
          v130 = v123 + v121;
          sub_7FF61F871010(v123, v120, v4[6] - v120);
LABEL_213:
          v4[14] = v130;
          *((_BYTE *)v4 + 192) = 1;
LABEL_198:
          v5 = *((_DWORD *)v4 + 56);
          LOBYTE(v2) = (unsigned __int8)v2 ^ 1;
          if ( v5 > 0 )
            goto LABEL_199;
          goto LABEL_200;
        default:
          LODWORD(v2) = 0;
          goto LABEL_200;
      }
    }
  }
  LOBYTE(v2) = 1;
  if ( v5 > 0 )
LABEL_199:
    *((_DWORD *)v4 + 56) = v5 + 1;
LABEL_200:
  LOBYTE(v2) = (unsigned __int8)v2 & 1;
  return (unsigned int)v2;
}
