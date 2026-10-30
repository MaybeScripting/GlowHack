// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F44F220(__int64 *a1, __m128i *a2, const __m128i *a3)
{
  __int64 v3; // rsi
  __m128i *v4; // r13
  __int64 v5; // rdi
  const __m128i *v6; // rbx
  __int32 v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __m128i *v11; // rdi
  __int64 v12; // rax
  const __m128i *v13; // r9
  __int64 v14; // rbx
  unsigned __int16 *v15; // rcx
  __m128i *v16; // r10
  __int64 v17; // r14
  bool v18; // al
  __int64 v19; // rbx
  unsigned __int64 v20; // r8
  __m128i *v21; // rcx
  const __m128i *v22; // rdx
  int v23; // r10d
  int v24; // r10d
  __m128i *v25; // r11
  int v26; // r10d
  bool v27; // r12
  unsigned __int64 v28; // r15
  unsigned __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // rcx
  __int64 v32; // rax
  __m128i *v33; // rsi
  __m128i *v34; // rcx
  __m128i *v35; // rax
  __int16 *v36; // rax
  int v37; // r11d
  const __m128i *v38; // r14
  unsigned __int16 *v39; // rsi
  __int64 v40; // r10
  __int16 *v41; // rdi
  unsigned __int32 v42; // r11d
  unsigned __int64 v43; // r11
  unsigned __int64 v44; // r15
  __int64 v45; // r12
  __int64 v46; // r13
  int v47; // edx
  unsigned __int32 v48; // r11d
  int v49; // r14d
  int v50; // r14d
  const __m128i *v51; // r15
  int v52; // r14d
  __int64 v53; // rsi
  __int64 v54; // rax
  unsigned __int64 v55; // r8
  int v57; // r11d
  __int64 v58; // r11
  int v59; // r15d
  unsigned __int64 v60; // [rsp+30h] [rbp-10h]
  __m128i *v61; // [rsp+30h] [rbp-10h]

  v3 = (__int64)a3;
  v4 = (__m128i *)a1;
  v5 = a3[1].m128i_i64[0];
  v6 = a3;
  if ( a3[1].m128i_i64[1] >= 8ui64 )
    v6 = (const __m128i *)a3->m128i_i64[0];
  if ( v5 )
  {
    if ( v5 <= 1 )
    {
      LOWORD(v7) = v6->m128i_i16[0];
      if ( v6->m128i_i16[0] == 47 )
        goto LABEL_10;
    }
    else
    {
      v7 = v6->m128i_i32[0];
      if ( (v6->m128i_i32[0] & 0xFFFFFFDF) - 3801153 < 0x1A || (_WORD)v7 == 47 )
        goto LABEL_10;
    }
    if ( (unsigned __int16)v7 == 92 )
      goto LABEL_10;
    v17 = a2[1].m128i_i64[0];
    if ( a2[1].m128i_i64[1] >= 8ui64 )
      a2 = (__m128i *)a2->m128i_i64[0];
    v18 = v17 == 2 && (a2->m128i_i32[0] & 0xFFFFFFDF) - 3801153 < 0x1A;
    v27 = 0;
    if ( v17 && !v18 )
      v27 = a2->m128i_i16[v17 - 1] != 92 && a2->m128i_i16[v17 - 1] != 47;
    v28 = v5 + v17 + v27;
    *(_OWORD *)a1 = 0i64;
    a1[2] = 0i64;
    a1[3] = 7i64;
    if ( v28 < 8 )
    {
      a1[2] = v28;
      v33 = (__m128i *)a1;
LABEL_58:
      sub_7FF61F871010(v33, a2, 2 * v17);
      v34 = (__m128i *)((char *)v33 + 2 * v17);
      if ( v27 )
      {
        v34->m128i_i16[0] = 92;
        v34 = (__m128i *)((char *)v34 + 2);
      }
      sub_7FF61F871010(v34, v6, 2 * v5);
      v4[1].m128i_i64[0] = v28;
      v35 = v4;
      if ( v4[1].m128i_i64[1] >= 8ui64 )
        v35 = (__m128i *)v4->m128i_i64[0];
      v36 = &v35->m128i_i16[v28];
      goto LABEL_125;
    }
    if ( v28 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20();
    v29 = v28 | 7;
    if ( (v28 | 7) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v30 = 10i64;
      if ( v29 >= 0xB )
        v30 = v28 | 7;
      v31 = 2 * v30;
      v61 = a2;
      if ( v29 < 0x7FF )
      {
        v33 = (__m128i *)sub_7FF61F55F470(v31 + 2);
LABEL_56:
        a2 = v61;
        a1[2] = v28;
        a1[3] = v30;
        v4 = (__m128i *)a1;
        v33->m128i_i16[0] = *(_WORD *)a1;
        *a1 = (__int64)v33;
        if ( (unsigned __int64)a1[3] < 8 )
          v33 = (__m128i *)a1;
        goto LABEL_58;
      }
      if ( v29 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v32 = sub_7FF61F55F470(v31 + 41);
        v33 = (__m128i *)((v32 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
        v33[-1].m128i_i64[1] = v32;
        goto LABEL_56;
      }
    }
    sub_7FF61F21EF40();
  }
LABEL_10:
  sub_7FF61F216700((__int64)a1, a2);
  if ( !(unsigned __int8)sub_7FF61F459550(v3) )
  {
    v11 = v4;
    v60 = v4[1].m128i_u64[1];
    if ( v60 >= 8 )
      v11 = (__m128i *)v4->m128i_i64[0];
    v12 = v4[1].m128i_i64[0];
    v13 = (const __m128i *)v3;
    if ( *(_QWORD *)(v3 + 24) >= 8ui64 )
      v13 = *(const __m128i **)v3;
    v14 = *(_QWORD *)(v3 + 16);
    v15 = (unsigned __int16 *)v11 + v12;
    v16 = v11;
    if ( v12 >= 2 )
    {
      v8 = v11->m128i_u32[0];
      if ( (v11->m128i_i32[0] & 0xFFFFFFDF) - 3801153 <= 0x19 )
      {
        v16 = (__m128i *)&v11->m128i_i8[4];
        goto LABEL_80;
      }
      if ( (_WORD)v8 == 92 || (v16 = v11, (unsigned __int16)v8 == 47) )
      {
        v8 = WORD1(v8);
        if ( (unsigned __int64)v12 < 4 )
        {
          v16 = v11;
          if ( v12 == 2 )
            goto LABEL_80;
        }
        else
        {
          v23 = v11->m128i_u16[3];
          if ( v23 == 92 || v23 == 47 )
          {
            if ( v12 == 4 || (v24 = v11->m128i_u16[4], v24 != 47) && v24 != 92 )
            {
              v25 = (__m128i *)&v11->m128i_i8[6];
              if ( (_WORD)v8 != 47 && (unsigned __int16)v8 != 92 )
              {
                v16 = v11;
                if ( (unsigned __int16)v8 != 63 )
                  goto LABEL_80;
                LOWORD(v26) = v11->m128i_i16[2];
                goto LABEL_77;
              }
              v26 = v11->m128i_u16[2];
              if ( v26 == 46 || v26 == 63 )
              {
LABEL_79:
                v16 = v25;
                goto LABEL_80;
              }
              if ( (_DWORD)v8 == 63 )
              {
LABEL_77:
                if ( (_WORD)v26 != 63 )
                  v25 = v11;
                goto LABEL_79;
              }
            }
          }
        }
        if ( (_WORD)v8 == 92 || (v8 = (unsigned __int16)v8, v16 = v11, (unsigned __int16)v8 == 47) )
        {
          v8 = v11->m128i_u16[2];
          v16 = v11;
          if ( (_DWORD)v8 != 47 )
          {
            v16 = v11;
            if ( (_DWORD)v8 != 92 )
            {
              v16 = (__m128i *)&v11->m128i_i8[6];
              if ( v12 != 3 )
              {
                v8 = 2 * v12 - 6;
                while ( 1 )
                {
                  v37 = v16->m128i_u16[0];
                  if ( v37 == 47 || v37 == 92 )
                    break;
                  v16 = (__m128i *)((char *)v16 + 2);
                  v8 -= 2i64;
                  if ( !v8 )
                  {
                    v16 = (__m128i *)((char *)v11 + 2 * v12);
                    break;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_80:
    v38 = v13;
    if ( v14 < 2 )
      goto LABEL_81;
    v8 = 2 * v14;
    v42 = v13->m128i_i32[0];
    if ( (v13->m128i_i32[0] & 0xFFFFFFDF) - 3801153 <= 0x19 )
    {
      v38 = (const __m128i *)&v13->m128i_i8[4];
      goto LABEL_88;
    }
    if ( (_WORD)v42 == 92 || (v38 = v13, (unsigned __int16)v42 == 47) )
    {
      v48 = HIWORD(v42);
      if ( (unsigned __int64)v14 < 4 )
      {
        v38 = v13;
        if ( v14 == 2 )
          goto LABEL_81;
      }
      else
      {
        v49 = v13->m128i_u16[3];
        if ( v49 == 92 || v49 == 47 )
        {
          if ( v14 == 4 || (v50 = v13->m128i_u16[4], v50 != 47) && v50 != 92 )
          {
            v51 = (const __m128i *)&v13->m128i_i8[6];
            if ( (_WORD)v48 != 47 && (unsigned __int16)v48 != 92 )
            {
              v38 = v13;
              if ( (unsigned __int16)v48 != 63 )
                goto LABEL_81;
              LOWORD(v52) = v13->m128i_i16[2];
LABEL_144:
              if ( (_WORD)v52 != 63 )
                v51 = v13;
              v38 = v51;
LABEL_147:
              if ( v13 == v38 )
                goto LABEL_81;
LABEL_88:
              v43 = ((char *)v38 - (char *)v13) >> 1;
              v44 = ((char *)v16 - (char *)v11) >> 1;
              v45 = v44;
              if ( v43 < v44 )
                v45 = ((char *)v38 - (char *)v13) >> 1;
              if ( v45 )
              {
                v46 = 0i64;
                while ( v11->m128i_i16[v46] == v13->m128i_i16[v46] )
                {
                  if ( v45 == ++v46 )
                    goto LABEL_94;
                }
              }
              else
              {
LABEL_94:
                if ( v43 == v44 )
                  goto LABEL_81;
              }
              if ( a1 == (__int64 *)v3 )
                return a1;
              if ( v60 < v14 )
              {
                sub_7FF61F226710(a1, *(_QWORD *)(v3 + 16), v8, (__int64)v13);
                return a1;
              }
              a1[2] = v14;
              sub_7FF61F871010(v11, v13, v8);
              v36 = &v11->m128i_i16[v14];
LABEL_125:
              *v36 = 0;
              return a1;
            }
            v52 = v13->m128i_u16[2];
            if ( v52 == 46 || v52 == 63 )
            {
              v38 = (const __m128i *)&v13->m128i_i8[6];
              goto LABEL_88;
            }
            if ( v48 == 63 )
              goto LABEL_144;
          }
        }
      }
      if ( (_WORD)v48 == 92 || (v38 = v13, (unsigned __int16)v48 == 47) )
      {
        v57 = v13->m128i_u16[2];
        v38 = v13;
        if ( v57 != 47 )
        {
          v38 = v13;
          if ( v57 != 92 )
          {
            v38 = (const __m128i *)&v13->m128i_i8[6];
            if ( v14 == 3 )
              goto LABEL_88;
            v58 = v8 - 6;
            while ( 1 )
            {
              v59 = v38->m128i_u16[0];
              if ( v59 == 47 || v59 == 92 )
                goto LABEL_147;
              v38 = (const __m128i *)((char *)v38 + 2);
              v58 -= 2i64;
              if ( !v58 )
                goto LABEL_88;
            }
          }
        }
      }
    }
LABEL_81:
    v39 = (unsigned __int16 *)v13 + v14;
    if ( v38 != (const __m128i *)v39 )
    {
      v8 = v38->m128i_u16[0];
      if ( (_DWORD)v8 == 92 || (_DWORD)v8 == 47 )
      {
        v40 = (char *)v16 - (char *)v11;
        if ( v12 < (unsigned __int64)(v40 >> 1) )
          sub_7FF61F24E1A0();
        a1[2] = v40 >> 1;
        v41 = (__int16 *)((char *)v11->m128i_i16 + v40);
        goto LABEL_118;
      }
    }
    if ( v16 == (__m128i *)v15 )
    {
      if ( v12 < 3 )
        goto LABEL_119;
      if ( v12 >= v60 )
      {
LABEL_102:
        sub_7FF61F29F640(a1, 1ui64, v8, 92);
LABEL_119:
        v53 = (char *)v39 - (char *)v38;
        v54 = a1[2];
        v55 = a1[3];
        if ( v55 - v54 < v53 >> 1 )
        {
          sub_7FF61F21FFC0(a1, v53 >> 1, v55, (__int64)v38, v53 >> 1);
          return a1;
        }
        v9 = v54 + (v53 >> 1);
        a1[2] = v9;
        v19 = (__int64)a1;
        if ( v55 >= 8 )
          v19 = *a1;
        v21 = (__m128i *)(v19 + 2 * v54);
        v22 = v38;
        v20 = v53;
LABEL_124:
        sub_7FF61F871010(v21, v22, v20);
        v36 = (__int16 *)(v19 + 2 * v9);
        goto LABEL_125;
      }
    }
    else
    {
      v47 = *(v15 - 1);
      if ( v47 == 47 || v47 == 92 )
        goto LABEL_119;
      if ( v12 >= v60 )
        goto LABEL_102;
    }
    a1[2] = v12 + 1;
    v11->m128i_i16[v12] = 92;
    v41 = &v11->m128i_i16[v12 + 1];
LABEL_118:
    *v41 = 0;
    goto LABEL_119;
  }
  if ( v4 != (__m128i *)v3 )
  {
    v9 = *(_QWORD *)(v3 + 16);
    if ( *(_QWORD *)(v3 + 24) >= 8ui64 )
      v3 = *(_QWORD *)v3;
    v10 = a1[3];
    if ( v10 < v9 )
    {
      sub_7FF61F226710(a1, v9, v8, v3);
      return a1;
    }
    v19 = (__int64)a1;
    if ( v10 >= 8 )
      v19 = *a1;
    a1[2] = v9;
    v20 = 2 * v9;
    v21 = (__m128i *)v19;
    v22 = (const __m128i *)v3;
    goto LABEL_124;
  }
  return a1;
}
