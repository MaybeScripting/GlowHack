// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F28A700(__int64 a1, _QWORD *a2, __int64 a3)
{
  __m128i *v5; // r12
  __int64 v6; // rdi
  unsigned int *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // r9d
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  __int64 v14; // r9
  unsigned int v15; // r10d
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // rax
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  const __m128i *v30; // rdi
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rax
  bool v41; // cl
  unsigned __int64 v42; // rax
  __int128 *v43; // rax
  __m128i *v44; // rax
  __m128i *v45; // rsi
  unsigned __int64 *v46; // rcx
  unsigned __int64 *v47; // rax
  unsigned __int64 v48; // rbx
  __int16 *v49; // rax
  unsigned __int64 v50; // rax
  __int64 v51; // r14
  __int64 v52; // rcx
  __int64 v53; // rax
  __m128i *v54; // rdi
  __int64 v55; // rax
  __m128i *v56; // rsi
  __m128i *v57; // rdi
  __m128i *v58; // rbx
  __m128i *v59; // rcx
  unsigned int v60; // r12d
  __int64 v61; // rdx
  unsigned int v62; // r8d
  unsigned int v63; // r12d
  const __m128i *Ldr; // rsi
  __int64 v65; // rbx
  __int64 v66; // r14
  unsigned int v67; // r10d
  char v68; // r9
  __int64 v69; // r8
  unsigned int v70; // r10d
  unsigned int v71; // eax
  __int64 v72; // rax
  _QWORD *v73; // rax
  __int64 v75; // [rsp+720h] [rbp-58h] BYREF
  unsigned __int128 v76; // [rsp+728h] [rbp-50h]
  unsigned __int64 v77; // [rsp+738h] [rbp-40h]
  char v78; // [rsp+740h] [rbp-38h]
  _WORD v79[8]; // [rsp+778h] [rbp+0h] BYREF
  __int64 v80; // [rsp+888h] [rbp+110h] BYREF
  char v81; // [rsp+898h] [rbp+120h] BYREF
  __int64 v82; // [rsp+8A0h] [rbp+128h] BYREF
  char v83; // [rsp+8A8h] [rbp+130h]
  __int64 v84; // [rsp+8B0h] [rbp+138h]
  __int128 v85[2]; // [rsp+8D0h] [rbp+158h] BYREF
  __int64 v86; // [rsp+8F0h] [rbp+178h]
  __int128 v87; // [rsp+988h] [rbp+210h] BYREF
  __int128 v88; // [rsp+998h] [rbp+220h]
  __int128 v89; // [rsp+9A8h] [rbp+230h] BYREF
  __m128i v90; // [rsp+9B8h] [rbp+240h] BYREF
  __int128 v91; // [rsp+9C8h] [rbp+250h]
  char v92; // [rsp+A50h] [rbp+2D8h]
  const __m128i *v93; // [rsp+A60h] [rbp+2E8h]
  __m128i v94[9]; // [rsp+A68h] [rbp+2F0h] BYREF
  char v95; // [rsp+B00h] [rbp+388h]
  int v96[4]; // [rsp+B08h] [rbp+390h] BYREF
  __m128i v97; // [rsp+B18h] [rbp+3A0h] BYREF
  __int64 v98; // [rsp+B28h] [rbp+3B0h]
  unsigned __int64 v99; // [rsp+B30h] [rbp+3B8h]
  __int128 v100; // [rsp+B38h] [rbp+3C0h]
  __m128i v101; // [rsp+BE8h] [rbp+470h] BYREF
  __int64 v102; // [rsp+BF8h] [rbp+480h] BYREF
  unsigned __int64 v103; // [rsp+C00h] [rbp+488h] BYREF
  __m128i v104; // [rsp+C08h] [rbp+490h] BYREF
  __int64 v105; // [rsp+C18h] [rbp+4A0h]
  unsigned __int64 v106; // [rsp+C20h] [rbp+4A8h]
  __m128i v107; // [rsp+D78h] [rbp+600h] BYREF
  __int128 v108; // [rsp+D88h] [rbp+610h]
  __int64 v109; // [rsp+DB0h] [rbp+638h]
  _QWORD *v110; // [rsp+DB8h] [rbp+640h]
  __int64 v111; // [rsp+DC0h] [rbp+648h]
  __int64 v112; // [rsp+DC8h] [rbp+650h]
  __int64 v113; // [rsp+DE0h] [rbp+668h]

  v113 = -2i64;
  v110 = a2;
  v111 = 0i64;
  v5 = &v104;
  v109 = a3;
  v84 = a1;
  v6 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 )
  {
    v7 = *(unsigned int **)(a3 + 8);
    if ( v7 )
    {
      v8 = *(unsigned __int8 *)(a3 + 16);
      v9 = *(unsigned int *)(a3 + 20);
      v10 = *v7;
      if ( (_BYTE)v8 == 1 )
      {
        v11 = *(_DWORD *)(v6 + v10 + 20);
        if ( (unsigned int)v9 >= v11 )
        {
LABEL_88:
          if ( (unsigned int)v9 >= v11 )
            goto LABEL_102;
          v67 = v9 + *(_DWORD *)(v6 + v10 + 16);
          v68 = 1;
LABEL_93:
          v69 = v6 + *(unsigned int *)(v6 + v10 + 28);
          v70 = *(_DWORD *)(v69 + 4i64 * v67);
          if ( v70 >= (unsigned int)v10 && v70 < v7[1] + (unsigned int)v10 )
            goto LABEL_102;
          if ( v68 )
          {
            if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 20) )
              goto LABEL_102;
            v71 = *(_DWORD *)(v6 + v10 + 16) + v9;
          }
          else
          {
            if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 24) )
              goto LABEL_102;
            v71 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2i64 * (unsigned int)v9);
          }
          v72 = *(unsigned int *)(v69 + 4i64 * v71);
          if ( v72 )
          {
            v111 = v72 + v6;
            goto LABEL_103;
          }
LABEL_102:
          v111 = 0i64;
          goto LABEL_103;
        }
        v12 = v9 + *(_DWORD *)(v6 + v10 + 16);
      }
      else
      {
        v13 = *(_DWORD *)(v6 + v10 + 24);
        if ( (unsigned int)v9 >= v13 )
          goto LABEL_91;
        v12 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
      }
      v14 = v6 + *(unsigned int *)(v6 + v10 + 28);
      v15 = *(_DWORD *)(v14 + 4i64 * v12);
      if ( v15 >= (unsigned int)v10 && v15 < (unsigned int)v10 + v7[1] )
      {
        if ( (_BYTE)v8 )
        {
          if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 20) )
            goto LABEL_17;
          v16 = *(_DWORD *)(v6 + v10 + 16) + v9;
        }
        else
        {
          if ( (unsigned int)v9 >= *(_DWORD *)(v6 + v10 + 24) )
            goto LABEL_17;
          v16 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
        }
        v17 = *(unsigned int *)(v14 + 4i64 * v16);
        if ( v17 )
        {
          v18 = v17 + v6;
          goto LABEL_18;
        }
LABEL_17:
        v18 = 0i64;
LABEL_18:
        LOBYTE(v86) = 0;
        v19 = *(_BYTE *)(a1 + 168) == 1;
        v112 = v18;
        if ( !v19 )
        {
          v26 = 7i64;
          v27 = 0i64;
          v28 = 0i64;
          v29 = 0i64;
          goto LABEL_33;
        }
        LOBYTE(v91) = 0;
        v20 = a1;
        v21 = *(unsigned __int16 *)(a1 + 104);
        if ( v21 < 2 )
        {
          v22 = 7i64;
          v23 = 0i64;
          v24 = 0i64;
          v25 = 0i64;
          goto LABEL_26;
        }
        v30 = *(const __m128i **)(v20 + 112);
        v104 = 0i64;
        v105 = 0i64;
        v106 = 7i64;
        if ( (unsigned __int16)v21 <= 0xFu )
        {
          v105 = (unsigned int)v21 >> 1;
          v66 = (unsigned int)v21 >> 1;
          sub_7FF61F8716B0(&v104, 0, v66 * 2);
          v104.m128i_i16[v66] = 0;
          if ( v106 < 8 )
            goto LABEL_25;
        }
        else
        {
          sub_7FF61F220190(v104.m128i_i64, (unsigned int)v21 >> 1, v8, (unsigned int)v21 >> 1, 0);
          if ( v106 < 8 )
          {
LABEL_25:
            sub_7FF61F871010(v5, v30, v21);
            v24 = v104.m128i_i64[1];
            v25 = v104.m128i_i64[0];
            v23 = v105;
            v22 = v106;
            v18 = v112;
LABEL_26:
            v75 = v25;
            v76 = __PAIR128__(v23, v24);
            v77 = v22;
            v78 = 1;
            sub_7FF61F24DE70((__int64)&v89, (__int128 *)&v75);
            if ( v78 == 1 && v77 >= 8 )
            {
              v32 = v75;
              v33 = 2 * v77 + 2;
              if ( v33 >= 0x1000 )
              {
                v31 = *(_QWORD *)(v75 - 8);
                if ( (unsigned __int64)(v75 - 8 - v31) >= 0x20 )
                  sub_7FF61F82D2D8();
                v33 = 2 * v77 + 41;
                v32 = *(_QWORD *)(v75 - 8);
              }
              sub_7FF61F55F4AC(v32, v33, v31);
            }
            v28 = *((_QWORD *)&v89 + 1);
            v27 = v89;
            v26 = v90.m128i_i64[1];
            v29 = v90.m128i_i64[0];
LABEL_33:
            v97.m128i_i64[0] = v27;
            v97.m128i_i64[1] = v28;
            v98 = v29;
            v99 = v26;
            LOBYTE(v100) = 1;
            sub_7FF61F24DE70((__int64)v85, (__int128 *)v97.m128i_i8);
            if ( (_BYTE)v100 == 1 && v99 >= 8 )
            {
              v35 = v97.m128i_i64[0];
              v36 = 2 * v99 + 2;
              if ( v36 >= 0x1000 )
              {
                v34 = *(_QWORD *)(v97.m128i_i64[0] - 8);
                if ( (unsigned __int64)(v97.m128i_i64[0] - 8 - v34) >= 0x20 )
                  sub_7FF61F82D2D8();
                v36 = 2 * v99 + 41;
                v35 = *(_QWORD *)(v97.m128i_i64[0] - 8);
              }
              sub_7FF61F55F4AC(v35, v36, v34);
            }
            v87 = v85[0];
            v88 = v85[1];
            v37 = sub_7FF61F871C40(v18);
            if ( v37
              && (v38 = v37,
                  v39 = v112 + v37,
                  v40 = sub_7FF61F578CC0(),
                  v41 = v40 == v39,
                  v42 = v40 - v112,
                  !v41 && v42 != -1i64) )
            {
              if ( v38 < v42 )
                v42 = v38;
              *(_QWORD *)&v89 = v112;
              *((_QWORD *)&v89 + 1) = v42;
            }
            else
            {
              v89 = 0i64;
            }
            sub_7FF61F2B32A0(&v101, (__int64)&v89);
            v43 = &v87;
            if ( *((_QWORD *)&v88 + 1) >= 8ui64 )
              v43 = (__int128 *)v87;
            *(_QWORD *)&v89 = v43;
            *((_QWORD *)&v89 + 1) = v88;
            v90.m128i_i8[0] = 1;
            v44 = &v101;
            if ( v103 >= 8 )
              v44 = (__m128i *)v101.m128i_i64[0];
            v75 = (__int64)v44;
            *(_QWORD *)&v76 = v102;
            sub_7FF61F2CF7B0();
            v45 = &v101;
            if ( v83 )
              v45 = (__m128i *)&v80;
            v46 = &v103;
            if ( v83 )
              v46 = (unsigned __int64 *)&v82;
            v47 = (unsigned __int64 *)&v102;
            if ( v83 )
              v47 = (unsigned __int64 *)&v81;
            if ( *v46 >= 8 )
              v45 = (__m128i *)v45->m128i_i64[0];
            v48 = *v47;
            v108 = 0i64;
            v107 = 0i64;
            if ( v48 >= 0x7FFFFFFFFFFFFFFFi64 )
              sub_7FF61F21EF20();
            if ( v48 <= 7 )
            {
              *(_QWORD *)&v108 = v48;
              *((_QWORD *)&v108 + 1) = 7i64;
              sub_7FF61F871010(&v107, v45, 2 * v48);
              v49 = &v79[v48 + 768];
              goto LABEL_68;
            }
            v50 = v48 | 7;
            if ( (v48 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
            {
              v51 = 10i64;
              if ( v50 >= 0xB )
                v51 = v48 | 7;
              v52 = 2 * v51;
              if ( v50 < 0x7FF )
              {
                v54 = (__m128i *)sub_7FF61F55F470(v52 + 2);
                goto LABEL_67;
              }
              if ( v50 < 0x7FFFFFFFFFFFFFECi64 )
              {
                v53 = sub_7FF61F55F470(v52 + 41);
                v54 = (__m128i *)((v53 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
                v54[-1].m128i_i64[1] = v53;
LABEL_67:
                v107.m128i_i64[0] = (__int64)v54;
                *(_QWORD *)&v108 = v48;
                *((_QWORD *)&v108 + 1) = v51;
                sub_7FF61F871010(v54, v45, 2 * v48);
                v49 = &v54->m128i_i16[v48];
LABEL_68:
                *v49 = 0;
                v55 = v108;
                if ( (unsigned __int64)v108 > v48 - 1 )
                {
                  v56 = &v107;
                  if ( *((_QWORD *)&v108 + 1) >= 8ui64 )
                    v56 = (__m128i *)v107.m128i_i64[0];
                  if ( v56->m128i_i16[v48 - 1] )
                    goto LABEL_75;
                  *(_QWORD *)&v108 = v108 - 1;
                  v56->m128i_i16[v55 - 1] = 0;
                  v56 = &v107;
                  if ( *((_QWORD *)&v108 + 1) >= 8ui64 )
                    v56 = (__m128i *)v107.m128i_i64[0];
                  v55 = v108;
                  if ( (_QWORD)v108 )
                  {
LABEL_75:
                    v57 = (__m128i *)((char *)v56 + 2 * v55);
                    v58 = v56;
                    do
                    {
                      v58->m128i_i16[0] = sub_7FF61F842EE4(v56->m128i_u16[0]);
                      v56 = (__m128i *)((char *)v56 + 2);
                      v58 = (__m128i *)((char *)v58 + 2);
                    }
                    while ( v56 != v57 );
                    if ( (_QWORD)v108 )
                    {
                      v59 = &v107;
                      if ( *((_QWORD *)&v108 + 1) >= 8ui64 )
                        v59 = (__m128i *)v107.m128i_i64[0];
                      v60 = -1;
                      v61 = 0i64;
                      do
                      {
                        v62 = v59->m128i_u16[v61];
                        v63 = g_CRC32Table_SyscallResolver[(unsigned __int8)(v62 ^ v60)] ^ (v60 >> 8) ^ 0xFEA1C0DE;
                        v60 = g_CRC32Table_SyscallResolver[(v62 >> 8) ^ (unsigned __int8)v63] ^ (v63 >> 8) ^ 0xFEA1C0DE;
                        ++v61;
                      }
                      while ( (_QWORD)v108 != v61 );
                    }
                  }
                  Ldr = (const __m128i *)NtCurrentPeb()->Ldr;
                  v65 = Ldr[2].m128i_i64[0];
                  sub_7FF61F871010(&v97, (const __m128i *)(v65 - 16), 0x98ui64);
                  sub_7FF61F871010(&v104, Ldr + 1, 0x98ui64);
                  *((_QWORD *)&v89 + 1) = v65;
                  sub_7FF61F871010(&v90, &v97, 0x98ui64);
                  v92 = 1;
                  v93 = Ldr + 2;
                  sub_7FF61F871010(v94, &v104, 0x98ui64);
                  v95 = 1;
                  v96[0] = 0;
                  sub_7FF61F3BBEE0(0i64, v96, 0i64);
                  JUMPOUT(0x7FF61F28AE91i64);
                }
                sub_7FF61F24E1A0();
              }
            }
            sub_7FF61F21EF40();
          }
        }
        v5 = (__m128i *)v104.m128i_i64[0];
        goto LABEL_25;
      }
      if ( (_BYTE)v8 )
      {
        v11 = *(_DWORD *)(v6 + v10 + 20);
        goto LABEL_88;
      }
      v13 = *(_DWORD *)(v6 + v10 + 24);
LABEL_91:
      if ( (unsigned int)v9 >= v13 )
        goto LABEL_102;
      v67 = *(unsigned __int16 *)(v6 + *(unsigned int *)(v6 + v10 + 36) + 2 * v9);
      v68 = 0;
      goto LABEL_93;
    }
  }
LABEL_103:
  v73 = v110;
  *v110 = v111;
  *((_BYTE *)v73 + 40) = 1;
  return v110;
}
