// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F36DDD0(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, unsigned __int16 a5)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // r12
  __int128 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  __int128 v15; // xmm0
  __int64 v16; // r14
  void *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rax
  volatile signed __int32 *v22; // rdi
  __int64 v23; // rax
  volatile signed __int32 *v24; // rbx
  __int64 v25; // rbx
  __int128 v26; // kr30_16
  __int64 v27; // rax
  volatile signed __int32 *v28; // rdi
  __int128 v30; // [rsp+30h] [rbp-50h] BYREF
  __int128 v31; // [rsp+40h] [rbp-40h]
  __int128 v32; // [rsp+50h] [rbp-30h] BYREF
  __int128 v33; // [rsp+60h] [rbp-20h]
  _QWORD v34[5]; // [rsp+70h] [rbp-10h] BYREF
  char v35; // [rsp+98h] [rbp+18h]
  void *v36; // [rsp+A0h] [rbp+20h] BYREF
  __m256i v37; // [rsp+A8h] [rbp+28h] BYREF
  char v38; // [rsp+C8h] [rbp+48h]
  __int64 v39; // [rsp+D0h] [rbp+50h]

  v39 = -2i64;
  v7 = *a3;
  v8 = a3[1];
  v33 = 0i64;
  v32 = 0i64;
  if ( v8 )
  {
    if ( v8 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20(a1);
    if ( v8 > 7 )
    {
      v10 = 10i64;
      if ( (v8 | 7) >= 0xB )
        v10 = v8 | 7;
      v11 = 2 * v10;
      if ( (v8 | 7) < 0x7FF )
      {
        v13 = sub_7FF61F55F470(v11 + 2);
      }
      else
      {
        v12 = sub_7FF61F55F470(v11 + 41);
        v13 = (v12 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v13 - 8) = v12;
      }
      *(_QWORD *)&v32 = v13;
      *(_QWORD *)&v33 = v8;
      *((_QWORD *)&v33 + 1) = v10;
      sub_7FF61F871010(v13, v7, 2 * v8);
      v9 = (__int128 *)(v13 + 2 * v8);
    }
    else
    {
      *(_QWORD *)&v33 = v8;
      *((_QWORD *)&v33 + 1) = 7i64;
      sub_7FF61F871010(&v32, v7, 2 * v8);
      v9 = (__int128 *)((char *)&v34[-4] + 2 * v8);
    }
  }
  else
  {
    *((_QWORD *)&v33 + 1) = 7i64;
    v9 = &v32;
  }
  *(_WORD *)v9 = 0;
  v31 = v33;
  v30 = v32;
  *(_QWORD *)&v33 = 0i64;
  *((_QWORD *)&v33 + 1) = 7i64;
  LOWORD(v32) = 0;
  sub_7FF61F4596B0(v34, &v30, a4, a5);
  v38 = v35;
  if ( v35 == 1 )
  {
    v36 = &unk_7FF61F993840;
    *(_OWORD *)v37.m256i_i8 = 0i64;
    if ( v34[2] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v34[2] + 8i64));
      v14 = v34[2];
    }
    else
    {
      v14 = 0i64;
    }
    v16 = v34[1];
    v37.m256i_i64[0] = v34[1];
    v37.m256i_i64[1] = v14;
    v17 = &unk_7FF61F993848;
  }
  else
  {
    v15 = *(_OWORD *)&v34[3];
    v14 = v34[2];
    v16 = v34[1];
    memset(&v34[1], 0, 32);
    *(_OWORD *)v37.m256i_i8 = __PAIR128__(v14, v16);
    *(_OWORD *)&v37.m256i_u64[2] = v15;
    v17 = &loc_7FF61F98AAB0;
  }
  v36 = v17;
  sub_7FF61F36B290(v34);
  if ( *((_QWORD *)&v31 + 1) >= 8ui64 )
  {
    v18 = v30;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v31 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v30 - 8 - *(_QWORD *)(v30 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v18 = *(_QWORD *)(v30 - 8);
    }
    sub_7FF61F55F4AC(v18);
  }
  *(_QWORD *)&v31 = 0i64;
  *((_QWORD *)&v31 + 1) = 7i64;
  LOWORD(v30) = 0;
  if ( *((_QWORD *)&v33 + 1) >= 8ui64 )
  {
    v19 = v32;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v33 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v32 - 8 - *(_QWORD *)(v32 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v19 = *(_QWORD *)(v32 - 8);
    }
    sub_7FF61F55F4AC(v19);
  }
  if ( v38 )
  {
    v34[0] = &unk_7FF61F993840;
    *(_OWORD *)&v34[1] = 0i64;
    if ( v14 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      v20 = v37.m256i_i64[1];
      v16 = v37.m256i_i64[0];
    }
    else
    {
      v20 = 0i64;
    }
    v34[1] = v16;
    v34[2] = v20;
    v34[0] = &unk_7FF61F993848;
    sub_7FF61F36B290(&v36);
    if ( v20 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
      v22 = (volatile signed __int32 *)v34[2];
      v16 = v34[1];
      v36 = &vtable_Exens_DirectFileIO_0;
      v37.m256i_i64[0] = (__int64)&unk_7FF61F993840;
      *(_OWORD *)&v37.m256i_u64[1] = 0i64;
      if ( v34[2] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v34[2] + 8i64));
        *(_OWORD *)&v37.m256i_u64[1] = __PAIR128__((unsigned __int64)v22, v16);
        v37.m256i_i64[0] = (__int64)&unk_7FF61F993848;
        if ( !_InterlockedDecrement(v22 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
          if ( !_InterlockedDecrement(v22 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8i64))(v22);
        }
        goto LABEL_41;
      }
    }
    else
    {
      v36 = &vtable_Exens_DirectFileIO_0;
      *(_OWORD *)v37.m256i_i8 = (unsigned __int64)&unk_7FF61F993840;
    }
    *(_OWORD *)&v37.m256i_u64[1] = (unsigned __int64)v16;
    v37.m256i_i64[0] = (__int64)&unk_7FF61F993848;
LABEL_41:
    v23 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 32i64);
    *(_QWORD *)v23 = &vtable_Exens_DirectFileIO_0;
    *(_QWORD *)(v23 + 8) = &unk_7FF61F993840;
    *(_OWORD *)(v23 + 16) = 0i64;
    if ( v37.m256i_i64[2] )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v37.m256i_i64[2] + 8));
      v24 = (volatile signed __int32 *)v37.m256i_i64[2];
    }
    else
    {
      v24 = 0i64;
    }
    *(_QWORD *)(v23 + 16) = v37.m256i_i64[1];
    *(_QWORD *)(v23 + 24) = v24;
    *(_QWORD *)(v23 + 8) = &unk_7FF61F993848;
    *(_QWORD *)a2 = &off_7FF61FA4D0F0;
    *(_QWORD *)(a2 + 8) = v23;
    *(_BYTE *)(a2 + 16) = 1;
    v36 = &vtable_Exens_DirectFileIO_0;
    v37.m256i_i64[0] = (__int64)&unk_7FF61F993840;
    if ( v24 )
    {
      if ( !_InterlockedDecrement(v24 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
        if ( !_InterlockedDecrement(v24 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8i64))(v24);
      }
    }
    v34[0] = &unk_7FF61F993840;
    v28 = (volatile signed __int32 *)v34[2];
    if ( v34[2] )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v34[2] + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
        if ( !_InterlockedDecrement(v28 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8i64))(v28);
      }
    }
    return a2;
  }
  v21 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v21 + 8) = 1;
  *(_DWORD *)(v21 + 16) = 1528026707;
  *(_WORD *)(v21 + 20) = 408;
  *(_QWORD *)v21 = &unk_7FF61F98AA70;
  v34[0] = v21;
  if ( v14 == v37.m256i_i64[2] )
  {
    sub_7FF61F225570(&v37, v14, v34);
  }
  else
  {
    v34[0] = 0i64;
    *(_QWORD *)v14 = v21;
    v37.m256i_i64[1] += 8i64;
  }
  if ( v34[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v34[0])(v34[0], 1i64);
  v34[0] = &unk_7FF61F993820;
  v34[1] = &unk_7FF61F98AA68;
  v25 = v37.m256i_i64[2];
  v26 = *(_OWORD *)v37.m256i_i8;
  memset(&v37, 0, 24);
  *(_OWORD *)&v34[2] = v26;
  v34[4] = v25;
  v27 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
  *(_QWORD *)v27 = &unk_7FF61F993820;
  *(_QWORD *)(v27 + 8) = &unk_7FF61F98AA68;
  *(_OWORD *)(v27 + 16) = v26;
  *(_QWORD *)(v27 + 32) = v25;
  *(_QWORD *)a2 = &off_7FF61FA4D0F0;
  *(_QWORD *)(a2 + 8) = v27;
  *(_BYTE *)(a2 + 16) = 0;
  sub_7FF61F36B290(&v36);
  return a2;
}
