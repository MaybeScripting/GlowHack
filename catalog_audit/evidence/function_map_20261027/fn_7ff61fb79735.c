// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
char **__fastcall sub_7FF61FB79735(__int64 a1, char **a2, int a3)
{
  int v3; // ebp
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r12
  __int16 v7; // r13
  __int64 v8; // r15
  unsigned int v9; // et0
  __int64 v10; // rbp
  bool v11; // zf
  bool v12; // sf
  char v13; // r12
  __int64 *v16; // rsi
  unsigned __int64 v17; // r14
  char *v18; // rbx
  __m256 *v19; // r9
  char v20; // bl
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rsi
  __m256 *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdi
  __int128 *v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v32; // rax
  __int128 v33; // xmm0
  __int16 v34; // ax
  __int128 *v35; // rdi
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  char *v47; // rax
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r14
  unsigned __int64 v50; // r8
  char *v51; // r14
  char *v52; // rcx
  __int64 v53; // rdx
  char *v55; // rax
  __int64 v56; // rcx
  __int128 v57; // xmm1
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // r8
  void (__fastcall ***v63)(void *, __int64); // [rsp-30h] [rbp-1A8h] BYREF
  __int128 v64; // [rsp-28h] [rbp-1A0h] BYREF
  __int64 v65; // [rsp-18h] [rbp-190h]
  char v66; // [rsp-10h] [rbp-188h]
  __m256 v67; // [rsp-8h] [rbp-180h] BYREF
  _QWORD v68[3]; // [rsp+18h] [rbp-160h] BYREF
  unsigned __int64 v69; // [rsp+30h] [rbp-148h]
  char v70; // [rsp+38h] [rbp-140h]
  __m256 v71; // [rsp+48h] [rbp-130h] BYREF
  __m256 v72; // [rsp+68h] [rbp-110h] BYREF
  char v73; // [rsp+88h] [rbp-F0h]
  __int128 v74; // [rsp+98h] [rbp-E0h] BYREF
  __int128 v75; // [rsp+A8h] [rbp-D0h]
  char v76; // [rsp+B8h] [rbp-C0h]
  __m256 v77; // [rsp+C8h] [rbp-B0h] BYREF
  char v78; // [rsp+E8h] [rbp-90h]
  __int64 v79; // [rsp+F0h] [rbp-88h]
  __int64 v80; // [rsp+108h] [rbp-70h]
  __int64 v81; // [rsp+110h] [rbp-68h]

  LOWORD(v9) = v3;
  HIWORD(v9) = v6;
  LOWORD(v3) = v9 >> 22;
  v10 = (unsigned int)(v3 - 2018912638);
  LOWORD(v10) = (v10 ^ 0x1000) - (((v10 & 0x1000) != 0) + 3251);
  LODWORD(v10) = v10 | (1 << v5);
  v81 = v6;
  v80 = v5;
  v13 = v5 & v6;
  v11 = v13 == 0;
  v12 = v13 < 0;
  _R12 = (unsigned __int8)(__ROL8__(v10, 148) - 115);
  __asm { rcr     r12w, 2Fh }
  LOBYTE(_R12) = -__CFADD__(v12 || v11, -98);
  __asm { rcl     r12w, 2Fh }
  v79 = -2i64;
  if ( !*(_BYTE *)(a1 + 184) )
  {
    memset(v68, 0, sizeof(v68));
    v69 = 7i64;
    v70 = 1;
    v18 = (char *)v68;
    v16 = 0i64;
    goto LABEL_75;
  }
  v16 = (__int64 *)a1;
  v76 = 0;
  v17 = *(unsigned __int16 *)(a1 + 120);
  if ( v17 <= 1 )
  {
    memset(&v77, 0, 24);
    *(_QWORD *)&v77.m256_f32[6] = 7i64;
LABEL_13:
    v78 = 1;
    v73 = 1;
LABEL_14:
    v72 = v77;
    *(_QWORD *)&v77.m256_f32[4] = 0i64;
    *(_QWORD *)&v77.m256_f32[6] = 7i64;
    LOWORD(v77.m256_f32[0]) = 0;
    goto LABEL_15;
  }
  v4 = *(_QWORD *)(a1 + 128);
  memset(&v71, 0, 24);
  *(_QWORD *)&v71.m256_f32[6] = 7i64;
  if ( (unsigned __int16)v17 <= 0xFu )
  {
    *(_QWORD *)&v71.m256_f32[4] = (unsigned int)v17 >> 1;
    sub_7FF61F8716B0(&v71, 0i64);
    *((_WORD *)v71.m256_f32 + ((unsigned int)v17 >> 1)) = 0;
  }
  else
  {
    sub_7FF61F220190((unsigned int)&v71, (unsigned int)v17 >> 1, a3, (unsigned int)v17 >> 1, 0);
  }
  ++v16;
  if ( *(_QWORD *)&v71.m256_f32[6] < 8ui64 )
    v19 = &v71;
  else
    v19 = *(__m256 **)v71.m256_f32;
  sub_7FF61FC5B665(v16, (__int64)&v77, v4, (__int64)v19, (void *)v17);
  v66 = v78;
  if ( v78 )
  {
    v77 = v71;
    goto LABEL_13;
  }
  v4 = (__int64)&unk_7FF61F98AA68;
  v63 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v29 = *(_QWORD *)&v77.m256_f32[6];
  v16 = *(__int64 **)&v77.m256_f32[4];
  v64 = *(_OWORD *)&v77.m256_f32[2];
  v65 = *(_QWORD *)&v77.m256_f32[6];
  v30 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v30 + 8) = 1;
  *(_DWORD *)(v30 + 16) = 1780122670;
  *(_WORD *)(v30 + 20) = 229;
  _CX = v7;
  __asm { rcl     ch, cl }
  *(_QWORD *)v30 = &unk_7FF61F98AA70;
  *(_QWORD *)v77.m256_f32 = v30;
  if ( v16 == (__int64 *)v29 )
  {
    sub_7FF61F225570(&v64, v16, &v77);
  }
  else
  {
    *(_QWORD *)v77.m256_f32 = 0i64;
    *v16 = v30;
    *((_QWORD *)&v64 + 1) += 8i64;
  }
  if ( *(_QWORD *)v77.m256_f32 )
    (***(void (__fastcall ****)(__int64, __int64))v77.m256_f32)(*(_QWORD *)v77.m256_f32, 1i64);
  v41 = v65;
  v42 = *((_QWORD *)&v64 + 1);
  v43 = v64;
  *(_QWORD *)v77.m256_f32 = &unk_7FF61F98AA68;
  *(_OWORD *)&v77.m256_f32[2] = v64;
  *(_QWORD *)&v77.m256_f32[6] = v65;
  v78 = 0;
  if ( *(_QWORD *)&v71.m256_f32[6] <= 7ui64 )
  {
    v73 = 0;
  }
  else
  {
    v44 = *(_QWORD *)v71.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v71.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v71.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v71.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v44 = *(_QWORD *)(*(_QWORD *)v71.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v44);
    v73 = v78;
    if ( (v78 & 1) != 0 )
      goto LABEL_14;
    v41 = *(_QWORD *)&v77.m256_f32[6];
    v42 = *(_QWORD *)&v77.m256_f32[4];
    v43 = *(_QWORD *)&v77.m256_f32[2];
  }
  *(_QWORD *)v72.m256_f32 = &unk_7FF61F98AA68;
  memset(&v77.m256_f32[2], 0, 24);
  *(_QWORD *)&v72.m256_f32[2] = v43;
  *(_QWORD *)&v72.m256_f32[4] = v42;
  *(_QWORD *)&v72.m256_f32[6] = v41;
LABEL_15:
  sub_7FF61F216950(&v77);
  v20 = v73;
  if ( !v73 )
  {
    v26 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v26 + 8) = 1;
    *(_DWORD *)(v26 + 16) = 1780122670;
    *(_WORD *)(v26 + 20) = 157;
    *(_QWORD *)v26 = &unk_7FF61F98AA70;
    v63 = (void (__fastcall ***)(void *, __int64))v26;
    if ( *(_QWORD *)&v72.m256_f32[4] == *(_QWORD *)&v72.m256_f32[6] )
    {
      sub_7FF61F225570(&v72.m256_f32[2], *(_QWORD *)&v72.m256_f32[4], &v63);
    }
    else
    {
      v63 = 0i64;
      **(_QWORD **)&v72.m256_f32[4] = v26;
      *(_QWORD *)&v72.m256_f32[4] += 8i64;
    }
    if ( v63 )
      (**v63)(v63, 1i64);
    v32 = *(_QWORD *)&v72.m256_f32[6];
    v33 = *(_OWORD *)&v72.m256_f32[2];
    memset(&v72.m256_f32[2], 0, 24);
    v68[0] = &unk_7FF61F98AA68;
    *(_OWORD *)&v68[1] = v33;
    v69 = v32;
    v70 = 0;
    v34 = sub_7FF61F216950(&v72);
    if ( v76 == 1 )
      goto LABEL_67;
    goto LABEL_72;
  }
  v67 = v72;
  *(_QWORD *)&v72.m256_f32[4] = 0i64;
  *(_QWORD *)&v72.m256_f32[6] = 7i64;
  LOWORD(v72.m256_f32[0]) = 0;
  sub_7FF61F216950(&v72);
  if ( v76 != 1 )
  {
    v75 = 0i64;
    v74 = 0i64;
    v27 = *(_QWORD *)&v67.m256_f32[4];
    if ( *(_QWORD *)&v67.m256_f32[6] < 8ui64 )
      v28 = (__int128 *)&v67;
    else
      v28 = *(__int128 **)v67.m256_f32;
    if ( *(_QWORD *)&v67.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
      sub_7FF61F21EF20(v22);
    if ( *(_QWORD *)&v67.m256_f32[4] <= 7ui64 )
    {
      *(_QWORD *)&v75 = *(_QWORD *)&v67.m256_f32[4];
      *((_QWORD *)&v75 + 1) = 7i64;
      v74 = *v28;
LABEL_60:
      v76 = 1;
      goto LABEL_61;
    }
    v36 = *(_QWORD *)&v67.m256_f32[4] | 7i64;
    v37 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (*(_QWORD *)&v67.m256_f32[4] | 7ui64) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v38 = 10i64;
      if ( v36 >= 0xB )
        v38 = *(_QWORD *)&v67.m256_f32[4] | 7i64;
      v37 = 2 * v38;
      if ( v36 < 0x7FF )
      {
        v40 = sub_7FF61F55F470(v37 + 2);
        goto LABEL_59;
      }
      v21 = 0x7FFFFFFFFFFFFFECi64;
      if ( v36 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v39 = sub_7FF61F55F470(v37 + 41);
        v40 = (v39 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v40 - 8) = v39;
LABEL_59:
        *(_QWORD *)&v74 = v40;
        *(_QWORD *)&v75 = v27;
        *((_QWORD *)&v75 + 1) = v38;
        sub_7FF61F871010(v40, v28, 2 * v27 + 2);
        goto LABEL_60;
      }
    }
    sub_7FF61F21EF40(v37, v21);
  }
  v24 = *(_QWORD *)&v67.m256_f32[4];
  if ( *(_QWORD *)&v67.m256_f32[6] < 8ui64 )
    v25 = &v67;
  else
    v25 = *(__m256 **)v67.m256_f32;
  if ( *((_QWORD *)&v75 + 1) >= *(_QWORD *)&v67.m256_f32[4] )
  {
    if ( *((_QWORD *)&v75 + 1) < 8ui64 )
      v35 = &v74;
    else
      v35 = (__int128 *)v74;
    *(_QWORD *)&v75 = *(_QWORD *)&v67.m256_f32[4];
    sub_7FF61F871010(v35, v25, 2i64 * *(_QWORD *)&v67.m256_f32[4]);
    *((_WORD *)v35 + v24) = 0;
  }
  else
  {
    sub_7FF61F226710(&v74, *(_QWORD *)&v67.m256_f32[4], v23, v25);
  }
LABEL_61:
  v34 = LOWORD(v67.m256_f32[6]);
  if ( *(_QWORD *)&v67.m256_f32[6] >= 8ui64 )
  {
    v45 = *(_QWORD *)v67.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v67.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v67.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v67.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v45 = *(_QWORD *)(*(_QWORD *)v67.m256_f32 - 8i64);
    }
    v34 = sub_7FF61F55F4AC(v45);
  }
  v8 = *((_QWORD *)&v74 + 1);
  v4 = v74;
  v17 = *((_QWORD *)&v75 + 1);
  v16 = (__int64 *)v75;
  *(_QWORD *)&v75 = 0i64;
  *((_QWORD *)&v75 + 1) = 7i64;
  LOWORD(v74) = 0;
  if ( v76 == 1 )
  {
LABEL_67:
    v34 = WORD4(v75);
    if ( *((_QWORD *)&v75 + 1) >= 8ui64 )
    {
      v46 = v74;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v75 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v74 - 8 - *(_QWORD *)(v74 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v46 = *(_QWORD *)(v74 - 8);
      }
      v34 = sub_7FF61F55F4AC(v46);
    }
  }
LABEL_72:
  if ( v20 )
  {
    v68[0] = v4;
    v68[1] = v8;
    v68[2] = v16;
    v69 = v17;
    v70 = 1;
    v18 = (char *)v68;
    if ( v17 >= 8 )
      v18 = (char *)v4;
LABEL_75:
    a2[2] = (char *)&off_7FF61FA4D0F0;
    v47 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                    &off_7FF61FA4D0F0,
                    0i64,
                    2i64);
    *a2 = v47;
    a2[3] = (char *)1;
    *(_WORD *)v47 = 0;
    v48 = 2i64 * (_QWORD)v16;
    if ( (unsigned __int64)v16 + 1 < 2 )
    {
      if ( !v16 )
      {
LABEL_101:
        a2[1] = (char *)v16;
        v55 = &v47[v48];
        goto LABEL_102;
      }
    }
    else
    {
      v49 = (unsigned __int64)v16 + (((unsigned __int64)v16 + 1) >> 1) + 1;
      if ( v49 >= 2 )
      {
        v47 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                        &off_7FF61FA4D0F0,
                        v47,
                        2 * v49);
        *a2 = v47;
        a2[3] = (char *)v49;
      }
    }
    if ( v48 < 8 || (unsigned __int64)(v47 - v18) < 0x20 )
    {
      v51 = v18;
      v52 = v47;
      v53 = 2i64 * (_QWORD)v16;
    }
    else
    {
      if ( v48 >= 0x20 )
      {
        v50 = v48 & 0xFFFFFFFFFFFFFFE0ui64;
        v56 = 0i64;
        do
        {
          v57 = *(_OWORD *)&v18[v56 + 16];
          *(_OWORD *)&v47[v56] = *(_OWORD *)&v18[v56];
          *(_OWORD *)&v47[v56 + 16] = v57;
          v56 += 32i64;
        }
        while ( v50 != v56 );
        if ( v48 == v50 )
          goto LABEL_101;
        if ( ((unsigned __int8)v16 & 0xC) == 0 )
        {
          v53 = v48 & 0x1E;
          v52 = &v47[v50];
          v51 = &v18[v50];
          goto LABEL_94;
        }
      }
      else
      {
        v50 = 0i64;
      }
      v58 = v48 & 0xFFFFFFFFFFFFFFF8ui64;
      v51 = &v18[v48 & 0xFFFFFFFFFFFFFFF8ui64];
      v52 = &v47[v48 & 0xFFFFFFFFFFFFFFF8ui64];
      v53 = v48 & 6;
      do
      {
        *(_QWORD *)&v47[v50] = *(_QWORD *)&v18[v50];
        v50 += 8i64;
      }
      while ( v58 != v50 );
      if ( v48 == v58 )
        goto LABEL_101;
    }
LABEL_94:
    v59 = v53 - 1;
    if ( (v53 & 6) != 0 )
    {
      v60 = 0i64;
      do
      {
        v52[v60] = v51[v60];
        ++v60;
      }
      while ( (v53 & 6) != v60 );
      v51 += v60;
      v52 += v60;
      v53 -= v60;
    }
    if ( v59 >= 7 )
    {
      v61 = 0i64;
      do
      {
        v52[v61] = v51[v61];
        v52[v61 + 1] = v51[v61 + 1];
        v52[v61 + 2] = v51[v61 + 2];
        v52[v61 + 3] = v51[v61 + 3];
        v52[v61 + 4] = v51[v61 + 4];
        v52[v61 + 5] = v51[v61 + 5];
        v52[v61 + 6] = v51[v61 + 6];
        v52[v61 + 7] = v51[v61 + 7];
        v61 += 8i64;
      }
      while ( v53 != v61 );
    }
    goto LABEL_101;
  }
  *(_OWORD *)a2 = 0i64;
  a2[2] = (char *)&off_7FF61FA4D0F0;
  _R8 = (v34 | (1 << v4)) ^ 1;
  a2[3] = 0i64;
  __asm { rcl     r8w, 34h }
  v55 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                  &off_7FF61FA4D0F0,
                  0i64,
                  2i64);
  *a2 = v55;
  a2[3] = (char *)1;
LABEL_102:
  *(_WORD *)v55 = 0;
  sub_7FF61F216950(v68);
  return a2;
}
