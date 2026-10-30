// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
char **__fastcall sub_7FF61FC3A54F(__int64 a1, char **a2, int a3)
{
  char *v3; // rdi
  __int64 v4; // r15
  __int64 *v6; // rsi
  unsigned __int64 v7; // r14
  char *v8; // rbx
  __m256 *v9; // r9
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rsi
  __m256 *v15; // r9
  __int64 v16; // rax
  __int64 v18; // rdi
  __int128 *v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // r8d
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int128 *v25; // rdi
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  char *v38; // rax
  unsigned __int64 v39; // rdi
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r8
  char *v42; // r14
  __int64 v44; // rdx
  char *v45; // rax
  __int64 v46; // rcx
  __int128 v47; // xmm1
  unsigned __int64 v49; // r9
  unsigned __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  void (__fastcall ***v58)(void *, __int64); // [rsp+10h] [rbp-168h] BYREF
  __int128 v59; // [rsp+18h] [rbp-160h] BYREF
  __int64 v60; // [rsp+28h] [rbp-150h]
  char v61; // [rsp+30h] [rbp-148h]
  __m256 v62; // [rsp+38h] [rbp-140h] BYREF
  _QWORD v63[3]; // [rsp+58h] [rbp-120h] BYREF
  unsigned __int64 v64; // [rsp+70h] [rbp-108h]
  char v65; // [rsp+78h] [rbp-100h]
  __m256 v66; // [rsp+88h] [rbp-F0h] BYREF
  __m256 v67; // [rsp+A8h] [rbp-D0h] BYREF
  char v68; // [rsp+C8h] [rbp-B0h]
  __int128 v69; // [rsp+D8h] [rbp-A0h] BYREF
  __int128 v70; // [rsp+E8h] [rbp-90h]
  char v71; // [rsp+F8h] [rbp-80h]
  __m256 v72; // [rsp+108h] [rbp-70h] BYREF
  char v73; // [rsp+128h] [rbp-50h]
  __int64 v74; // [rsp+130h] [rbp-48h]

  v74 = -2i64;
  if ( !*(_BYTE *)(a1 + 184) )
  {
    memset(v63, 0, sizeof(v63));
    v64 = 7i64;
    v65 = 1;
    v8 = (char *)v63;
    v6 = 0i64;
    goto LABEL_75;
  }
  v6 = (__int64 *)a1;
  v71 = 0;
  v7 = *(unsigned __int16 *)(a1 + 104);
  if ( v7 <= 1 )
  {
    memset(&v72, 0, 24);
    *(_QWORD *)&v72.m256_f32[6] = 7i64;
LABEL_13:
    v73 = 1;
    v68 = 1;
LABEL_14:
    v67 = v72;
    *(_QWORD *)&v72.m256_f32[4] = 0i64;
    *(_QWORD *)&v72.m256_f32[6] = 7i64;
    LOWORD(v72.m256_f32[0]) = 0;
    goto LABEL_15;
  }
  v3 = *(char **)(a1 + 112);
  memset(&v66, 0, 24);
  *(_QWORD *)&v66.m256_f32[6] = 7i64;
  if ( (unsigned __int16)v7 <= 0xFu )
  {
    *(_QWORD *)&v66.m256_f32[4] = (unsigned int)v7 >> 1;
    sub_7FF61F8716B0(&v66, 0i64);
    *((_WORD *)v66.m256_f32 + ((unsigned int)v7 >> 1)) = 0;
  }
  else
  {
    sub_7FF61F220190((unsigned int)&v66, (unsigned int)v7 >> 1, a3, (unsigned int)v7 >> 1, 0);
  }
  ++v6;
  if ( *(_QWORD *)&v66.m256_f32[6] < 8ui64 )
    v9 = &v66;
  else
    v9 = *(__m256 **)v66.m256_f32;
  sub_7FF61FC5B665(v6, (__int64)&v72, (__int64)v3, (__int64)v9, (void *)v7);
  v61 = v73;
  if ( v73 )
  {
    v72 = v66;
    goto LABEL_13;
  }
  v3 = (char *)&unk_7FF61F98AA68;
  v58 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v20 = *(_QWORD *)&v72.m256_f32[6];
  v6 = *(__int64 **)&v72.m256_f32[4];
  v59 = *(_OWORD *)&v72.m256_f32[2];
  v60 = *(_QWORD *)&v72.m256_f32[6];
  v21 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v21 + 8) = 1;
  *(_DWORD *)(v21 + 16) = 1780122670;
  *(_WORD *)(v21 + 20) = 229;
  *(_QWORD *)v21 = &unk_7FF61F98AA70;
  *(_QWORD *)v72.m256_f32 = v21;
  if ( v6 == (__int64 *)v20 )
  {
    sub_7FF61F225570(&v59, v6, &v72);
  }
  else
  {
    *(_QWORD *)v72.m256_f32 = 0i64;
    *v6 = v21;
    *((_QWORD *)&v59 + 1) += 8i64;
  }
  if ( *(_QWORD *)v72.m256_f32 )
    (***(void (__fastcall ****)(__int64, __int64))v72.m256_f32)(*(_QWORD *)v72.m256_f32, 1i64);
  v31 = v60;
  v32 = *((_QWORD *)&v59 + 1);
  v33 = v59;
  *(_QWORD *)v72.m256_f32 = &unk_7FF61F98AA68;
  *(_OWORD *)&v72.m256_f32[2] = v59;
  LOBYTE(v22) = (_BYTE)v22 << 7;
  LOWORD(v22) = _byteswap_ushort(v22);
  *(_QWORD *)&v72.m256_f32[6] = v60;
  _R8D = v22 >> v59;
  LOWORD(_R8D) = _R8D ^ 0x200;
  v73 = 0;
  LOBYTE(_R8D) = _byteswap_ulong(_R8D);
  __asm { rcr     r8b, 28h }
  if ( *(_QWORD *)&v66.m256_f32[6] <= 7ui64 )
  {
    v68 = 0;
  }
  else
  {
    v35 = *(_QWORD *)v66.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v66.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v66.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v66.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v35 = *(_QWORD *)(*(_QWORD *)v66.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v35);
    v68 = v73;
    if ( (v73 & 1) != 0 )
      goto LABEL_14;
    v31 = *(_QWORD *)&v72.m256_f32[6];
    v32 = *(_QWORD *)&v72.m256_f32[4];
    v33 = *(_QWORD *)&v72.m256_f32[2];
  }
  *(_QWORD *)v67.m256_f32 = &unk_7FF61F98AA68;
  memset(&v72.m256_f32[2], 0, 24);
  *(_QWORD *)&v67.m256_f32[2] = v33;
  *(_QWORD *)&v67.m256_f32[4] = v32;
  *(_QWORD *)&v67.m256_f32[6] = v31;
LABEL_15:
  sub_7FF61F216950(&v72);
  v10 = v68;
  if ( !v68 )
  {
    v16 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v16 + 8) = 1;
    *(_DWORD *)(v16 + 16) = 1780122670;
    *(_WORD *)(v16 + 20) = 148;
    *(_QWORD *)v16 = &unk_7FF61F98AA70;
    v58 = (void (__fastcall ***)(void *, __int64))v16;
    if ( *(_QWORD *)&v67.m256_f32[4] == *(_QWORD *)&v67.m256_f32[6] )
    {
      sub_7FF61F225570(&v67.m256_f32[2], *(_QWORD *)&v67.m256_f32[4], &v58);
    }
    else
    {
      v58 = 0i64;
      **(_QWORD **)&v67.m256_f32[4] = v16;
      *(_QWORD *)&v67.m256_f32[4] += 8i64;
    }
    if ( v58 )
      (**v58)(v58, 1i64);
    v23 = *(_QWORD *)&v67.m256_f32[6];
    v24 = *(_OWORD *)&v67.m256_f32[2];
    memset(&v67.m256_f32[2], 0, 24);
    v63[0] = &unk_7FF61F98AA68;
    *(_OWORD *)&v63[1] = v24;
    v64 = v23;
    v65 = 0;
    sub_7FF61F216950(&v67);
    if ( v71 == 1 )
      goto LABEL_67;
    goto LABEL_72;
  }
  v62 = v67;
  *(_QWORD *)&v67.m256_f32[4] = 0i64;
  *(_QWORD *)&v67.m256_f32[6] = 7i64;
  LOWORD(v67.m256_f32[0]) = 0;
  sub_7FF61F216950(&v67);
  if ( v71 != 1 )
  {
    _DI = __ROR4__((_DWORD)v3, 30);
    __asm { rcl     dil, 9Bh }
    v70 = 0i64;
    v69 = 0i64;
    v18 = *(_QWORD *)&v62.m256_f32[4];
    if ( *(_QWORD *)&v62.m256_f32[6] < 8ui64 )
      v19 = (__int128 *)&v62;
    else
      v19 = *(__int128 **)v62.m256_f32;
    if ( *(_QWORD *)&v62.m256_f32[4] >= 0x7FFFFFFFFFFFFFFFui64 )
      sub_7FF61F21EF20(v12);
    if ( *(_QWORD *)&v62.m256_f32[4] <= 7ui64 )
    {
      *(_QWORD *)&v70 = *(_QWORD *)&v62.m256_f32[4];
      *((_QWORD *)&v70 + 1) = 7i64;
      v69 = *v19;
LABEL_60:
      v71 = 1;
      goto LABEL_61;
    }
    v26 = *(_QWORD *)&v62.m256_f32[4] | 7i64;
    v27 = 0x7FFFFFFFFFFFFFFEi64;
    if ( (*(_QWORD *)&v62.m256_f32[4] | 7ui64) <= 0x7FFFFFFFFFFFFFFEi64 )
    {
      v28 = 10i64;
      if ( v26 >= 0xB )
        v28 = *(_QWORD *)&v62.m256_f32[4] | 7i64;
      v27 = 2 * v28;
      if ( v26 < 0x7FF )
      {
        v30 = sub_7FF61F55F470(v27 + 2);
        goto LABEL_59;
      }
      v11 = 0x7FFFFFFFFFFFFFECi64;
      if ( v26 < 0x7FFFFFFFFFFFFFECi64 )
      {
        v29 = sub_7FF61F55F470(v27 + 41);
        v30 = (v29 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v30 - 8) = v29;
LABEL_59:
        *(_QWORD *)&v69 = v30;
        *(_QWORD *)&v70 = v18;
        *((_QWORD *)&v70 + 1) = v28;
        sub_7FF61F871010(v30, v19, 2 * v18 + 2);
        goto LABEL_60;
      }
    }
    sub_7FF61F21EF40(v27, v11);
  }
  v14 = *(_QWORD *)&v62.m256_f32[4];
  if ( *(_QWORD *)&v62.m256_f32[6] < 8ui64 )
    v15 = &v62;
  else
    v15 = *(__m256 **)v62.m256_f32;
  if ( *((_QWORD *)&v70 + 1) >= *(_QWORD *)&v62.m256_f32[4] )
  {
    if ( *((_QWORD *)&v70 + 1) < 8ui64 )
      v25 = &v69;
    else
      v25 = (__int128 *)v69;
    *(_QWORD *)&v70 = *(_QWORD *)&v62.m256_f32[4];
    sub_7FF61F871010(v25, v15, 2i64 * *(_QWORD *)&v62.m256_f32[4]);
    *((_WORD *)v25 + v14) = 0;
  }
  else
  {
    sub_7FF61F226710(&v69, *(_QWORD *)&v62.m256_f32[4], v13, v15);
  }
LABEL_61:
  if ( *(_QWORD *)&v62.m256_f32[6] >= 8ui64 )
  {
    v36 = *(_QWORD *)v62.m256_f32;
    if ( (unsigned __int64)(2i64 * *(_QWORD *)&v62.m256_f32[6] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(*(_QWORD *)v62.m256_f32 - 8i64 - *(_QWORD *)(*(_QWORD *)v62.m256_f32 - 8i64)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v36 = *(_QWORD *)(*(_QWORD *)v62.m256_f32 - 8i64);
    }
    sub_7FF61F55F4AC(v36);
  }
  v4 = *((_QWORD *)&v69 + 1);
  v3 = (char *)v69;
  v7 = *((_QWORD *)&v70 + 1);
  v6 = (__int64 *)v70;
  *(_QWORD *)&v70 = 0i64;
  *((_QWORD *)&v70 + 1) = 7i64;
  LOWORD(v69) = 0;
  if ( v71 == 1 )
  {
LABEL_67:
    if ( *((_QWORD *)&v70 + 1) >= 8ui64 )
    {
      v37 = v69;
      if ( (unsigned __int64)(2i64 * *((_QWORD *)&v70 + 1) + 2) >= 0x1000 )
      {
        if ( (unsigned __int64)(v69 - 8 - *(_QWORD *)(v69 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v37 = *(_QWORD *)(v69 - 8);
      }
      sub_7FF61F55F4AC(v37);
    }
  }
LABEL_72:
  if ( v10 )
  {
    v63[0] = v3;
    v63[1] = v4;
    v63[2] = v6;
    v64 = v7;
    v65 = 1;
    v8 = (char *)v63;
    if ( v7 >= 8 )
      v8 = v3;
LABEL_75:
    a2[2] = (char *)&off_7FF61FA4D0F0;
    v38 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                    &off_7FF61FA4D0F0,
                    0i64,
                    2i64);
    *a2 = v38;
    a2[3] = (char *)1;
    *(_WORD *)v38 = 0;
    v39 = 2i64 * (_QWORD)v6;
    if ( (unsigned __int64)v6 + 1 < 2 )
    {
      if ( !v6 )
      {
LABEL_101:
        a2[1] = (char *)v6;
        v45 = &v38[v39];
        goto LABEL_102;
      }
    }
    else
    {
      v40 = (unsigned __int64)v6 + (((unsigned __int64)v6 + 1) >> 1) + 1;
      if ( v40 >= 2 )
      {
        v38 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                        &off_7FF61FA4D0F0,
                        v38,
                        2 * v40);
        *a2 = v38;
        a2[3] = (char *)v40;
      }
    }
    if ( v39 < 8 || (unsigned __int64)(v38 - v8) < 0x20 )
    {
      v42 = v8;
      _RCX = v38;
      v44 = 2i64 * (_QWORD)v6;
    }
    else
    {
      if ( v39 >= 0x20 )
      {
        v41 = v39 & 0xFFFFFFFFFFFFFFE0ui64;
        v46 = 0i64;
        do
        {
          v47 = *(_OWORD *)&v8[v46 + 16];
          *(_OWORD *)&v38[v46] = *(_OWORD *)&v8[v46];
          *(_OWORD *)&v38[v46 + 16] = v47;
          v46 += 32i64;
        }
        while ( v41 != v46 );
        if ( v39 == v41 )
          goto LABEL_101;
        if ( ((unsigned __int8)v6 & 0xC) == 0 )
        {
          v44 = v39 & 0x1E;
          _RCX = &v38[v41];
          v42 = &v8[v41];
          goto LABEL_94;
        }
      }
      else
      {
        v41 = 0i64;
      }
      _R14 = (unsigned int)(__int16)v63;
      v49 = v39 & 0xFFFFFFFFFFFFFFF8ui64;
      __asm { rcr     r14, 9Fh }
      v42 = &v8[v39 & 0xFFFFFFFFFFFFFFF8ui64];
      _RCX = &v38[v39 & 0xFFFFFFFFFFFFFFF8ui64];
      _R10 = (unsigned __int8)v63;
      v44 = v39 & 6;
      __asm { rcr     r10b, cl }
      do
      {
        *(_QWORD *)&v38[v41] = *(_QWORD *)&v8[v41];
        v41 += 8i64;
      }
      while ( v49 != v41 );
      if ( v39 == v49 )
        goto LABEL_101;
    }
LABEL_94:
    v52 = v44 - 1;
    if ( (v44 & 6) != 0 )
    {
      v53 = 0i64;
      do
      {
        _RCX[v53] = v42[v53];
        ++v53;
      }
      while ( (v44 & 6) != v53 );
      v42 += v53;
      _RCX += v53;
      v44 -= v53;
    }
    if ( v52 >= 7 )
    {
      v54 = 0i64;
      do
      {
        _RCX[v54] = v42[v54];
        _R9 = v42[v54 + 1];
        _RCX[v54 + 1] = _R9;
        __asm { rcl     r9b, cl }
        _RCX[v54 + 2] = v42[v54 + 2];
        _RCX[v54 + 3] = v42[v54 + 3];
        _RCX[v54 + 4] = v42[v54 + 4];
        _RCX[v54 + 5] = v42[v54 + 5];
        _RCX[v54 + 6] = v42[v54 + 6];
        _RCX[v54 + 7] = v42[v54 + 7];
        v54 += 8i64;
      }
      while ( v44 != v54 );
    }
    goto LABEL_101;
  }
  *(_OWORD *)a2 = 0i64;
  a2[2] = (char *)&off_7FF61FA4D0F0;
  a2[3] = 0i64;
  v45 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                  &off_7FF61FA4D0F0,
                  0i64,
                  2i64);
  *a2 = v45;
  a2[3] = (char *)1;
LABEL_102:
  *(_WORD *)v45 = 0;
  sub_7FF61F216950(v63);
  return a2;
}
