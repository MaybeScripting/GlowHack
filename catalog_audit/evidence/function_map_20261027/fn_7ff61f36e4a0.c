// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F36E4A0(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __m256i *v8; // rax
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbx
  __int128 v14; // xmm0
  __int64 v15; // r15
  void *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rbx
  unsigned __int128 v23; // kr20_16
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rax
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rdi
  void *v30; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int128 v31; // [rsp+38h] [rbp-48h] BYREF
  __int128 v32; // [rsp+48h] [rbp-38h]
  __int64 v33; // [rsp+58h] [rbp-28h]
  __m256i v34; // [rsp+60h] [rbp-20h] BYREF
  __m256i v35; // [rsp+80h] [rbp+0h] BYREF
  void (__fastcall ***v36)(void *, __int64); // [rsp+A0h] [rbp+20h] BYREF
  __m256 v37; // [rsp+A8h] [rbp+28h] BYREF
  char v38; // [rsp+C8h] [rbp+48h]
  __int64 v39; // [rsp+D0h] [rbp+50h]

  v39 = -2i64;
  v6 = *a3;
  v7 = a3[1];
  memset(&v35, 0, sizeof(v35));
  if ( v7 )
  {
    if ( v7 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20(a1);
    if ( v7 > 7 )
    {
      v9 = 10i64;
      if ( (v7 | 7) >= 0xB )
        v9 = v7 | 7;
      v10 = 2 * v9;
      if ( (v7 | 7) < 0x7FF )
      {
        v12 = sub_7FF61F55F470(v10 + 2);
      }
      else
      {
        v11 = sub_7FF61F55F470(v10 + 41);
        v12 = (v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v12 - 8) = v11;
      }
      v35.m256i_i64[0] = v12;
      v35.m256i_i64[2] = v7;
      v35.m256i_i64[3] = v9;
      sub_7FF61F871010(v12, v6, 2 * v7);
      v8 = (__m256i *)(v12 + 2 * v7);
    }
    else
    {
      v35.m256i_i64[2] = v7;
      v35.m256i_i64[3] = 7i64;
      sub_7FF61F871010(&v35, v6, 2 * v7);
      v8 = (__m256i *)((char *)&v35 + 2 * v7);
    }
  }
  else
  {
    v35.m256i_i64[3] = 7i64;
    v8 = &v35;
  }
  v8->m256i_i16[0] = 0;
  v34 = v35;
  v35.m256i_i64[2] = 0i64;
  v35.m256i_i64[3] = 7i64;
  v35.m256i_i16[0] = 0;
  sub_7FF61F466DF0(&v36, &v34, a4);
  LOBYTE(v33) = v38;
  if ( v38 == 1 )
  {
    v30 = &unk_7FF61F993840;
    v31 = 0i64;
    if ( *(_QWORD *)&v37.m256_f32[2] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v37.m256_f32[2] + 8i64));
      v13 = *(_QWORD *)&v37.m256_f32[2];
    }
    else
    {
      v13 = 0i64;
    }
    v15 = *(_QWORD *)v37.m256_f32;
    *(_QWORD *)&v31 = *(_QWORD *)v37.m256_f32;
    *((_QWORD *)&v31 + 1) = v13;
    v16 = &unk_7FF61F993850;
  }
  else
  {
    v14 = *(_OWORD *)&v37.m256_f32[4];
    v13 = *(_QWORD *)&v37.m256_f32[2];
    v15 = *(_QWORD *)v37.m256_f32;
    memset(&v37, 0, sizeof(v37));
    v31 = __PAIR128__(v13, v15);
    v32 = v14;
    v16 = &loc_7FF61F98AAB0;
  }
  v30 = v16;
  sub_7FF61F36BC20(&v36);
  if ( v34.m256i_i64[3] >= 8ui64 )
  {
    v17 = v34.m256i_i64[0];
    if ( (unsigned __int64)(2 * v34.m256i_i64[3] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v34.m256i_i64[0] - 8 - *(_QWORD *)(v34.m256i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v17 = *(_QWORD *)(v34.m256i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v17);
  }
  v34.m256i_i64[2] = 0i64;
  v34.m256i_i64[3] = 7i64;
  v34.m256i_i16[0] = 0;
  if ( v35.m256i_i64[3] >= 8ui64 )
  {
    v18 = v35.m256i_i64[0];
    if ( (unsigned __int64)(2 * v35.m256i_i64[3] + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v35.m256i_i64[0] - 8 - *(_QWORD *)(v35.m256i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v18 = *(_QWORD *)(v35.m256i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v18);
  }
  if ( (_BYTE)v33 )
  {
    v34.m256i_i64[0] = (__int64)&unk_7FF61F993840;
    *(_OWORD *)&v34.m256i_u64[1] = 0i64;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v19 = *((_QWORD *)&v31 + 1);
      v15 = v31;
    }
    else
    {
      v19 = 0i64;
    }
    v34.m256i_i64[1] = v15;
    v34.m256i_i64[2] = v19;
    v34.m256i_i64[0] = (__int64)&unk_7FF61F993850;
    sub_7FF61F36BC20(&v30);
    v36 = (void (__fastcall ***)(void *, __int64))&vtable_Exens_DirectFileIO_1;
    sub_7FF61F466FE0(&v30, &v34);
    *(_QWORD *)v37.m256_f32 = &unk_7FF61F993840;
    *(_OWORD *)&v37.m256_f32[2] = 0i64;
    if ( *((_QWORD *)&v31 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 8i64));
      v21 = *((_QWORD *)&v31 + 1);
    }
    else
    {
      v21 = 0i64;
    }
    v25 = v31;
    *(_QWORD *)&v37.m256_f32[2] = v31;
    *(_QWORD *)&v37.m256_f32[4] = v21;
    *(_QWORD *)v37.m256_f32 = &unk_7FF61F993850;
    sub_7FF61F36BC20(&v30);
    v26 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 32i64);
    *(_QWORD *)v26 = &vtable_Exens_DirectFileIO_1;
    *(_QWORD *)(v26 + 8) = &unk_7FF61F993840;
    *(_OWORD *)(v26 + 16) = 0i64;
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      v27 = *(volatile signed __int32 **)&v37.m256_f32[4];
      v25 = *(_QWORD *)&v37.m256_f32[2];
    }
    else
    {
      v27 = 0i64;
    }
    *(_QWORD *)(v26 + 16) = v25;
    *(_QWORD *)(v26 + 24) = v27;
    *(_QWORD *)(v26 + 8) = &unk_7FF61F993850;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v26;
    *(_BYTE *)(a2 + 16) = 1;
    v36 = (void (__fastcall ***)(void *, __int64))&vtable_Exens_DirectFileIO_1;
    *(_QWORD *)v37.m256_f32 = &unk_7FF61F993840;
    if ( v27 )
    {
      if ( !_InterlockedDecrement(v27 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
        if ( !_InterlockedDecrement(v27 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8i64))(v27);
      }
    }
    v34.m256i_i64[0] = (__int64)&unk_7FF61F993840;
    v28 = (volatile signed __int32 *)v34.m256i_i64[2];
    if ( v34.m256i_i64[2] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v34.m256i_i64[2] + 8)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
        if ( !_InterlockedDecrement(v28 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8i64))(v28);
      }
    }
  }
  else
  {
    v20 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v20 + 8) = 1;
    *(_DWORD *)(v20 + 16) = 1528026707;
    *(_WORD *)(v20 + 20) = 415;
    *(_QWORD *)v20 = &unk_7FF61F98AA70;
    v36 = (void (__fastcall ***)(void *, __int64))v20;
    if ( v13 == (_QWORD)v32 )
    {
      sub_7FF61F225570(&v31, v13, &v36);
    }
    else
    {
      v36 = 0i64;
      *(_QWORD *)v13 = v20;
      *((_QWORD *)&v31 + 1) += 8i64;
    }
    if ( v36 )
      (**v36)(v36, 1i64);
    v36 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993820;
    *(_QWORD *)v37.m256_f32 = &unk_7FF61F98AA68;
    v22 = v32;
    *(_QWORD *)&v32 = 0i64;
    v23 = v31;
    v31 = 0i64;
    *(_OWORD *)&v37.m256_f32[2] = v23;
    *(_QWORD *)&v37.m256_f32[6] = v22;
    v24 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
    *(_QWORD *)v24 = &unk_7FF61F993820;
    *(_QWORD *)(v24 + 8) = &unk_7FF61F98AA68;
    *(_OWORD *)(v24 + 16) = v23;
    *(_QWORD *)(v24 + 32) = v22;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v24;
    *(_BYTE *)(a2 + 16) = 0;
    sub_7FF61F36BC20(&v30);
  }
  return a2;
}
