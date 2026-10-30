// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F371840(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r14
  __int64 *v5; // rdi
  unsigned __int64 v6; // r15
  __m128i *v7; // rax
  __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // bl
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // r14
  __int64 v16; // rax
  __int64 v17; // r14
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r13
  _QWORD *v20; // rax
  _QWORD *v21; // rdi
  _QWORD *v22; // r15
  __m128i v24; // [rsp+30h] [rbp-50h] BYREF
  __int128 v25; // [rsp+40h] [rbp-40h]
  _QWORD *v26; // [rsp+58h] [rbp-28h]
  void (__fastcall ***v27)(void *, __int64); // [rsp+60h] [rbp-20h] BYREF
  __m256 v28; // [rsp+68h] [rbp-18h] BYREF
  char v29; // [rsp+88h] [rbp+8h]
  void *v30; // [rsp+90h] [rbp+10h]
  unsigned __int128 v31; // [rsp+98h] [rbp+18h] BYREF
  unsigned __int128 v32; // [rsp+A8h] [rbp+28h]
  char v33; // [rsp+B8h] [rbp+38h]
  __m128i v34; // [rsp+C0h] [rbp+40h] BYREF
  __int128 v35; // [rsp+D0h] [rbp+50h]
  __int64 v36; // [rsp+E0h] [rbp+60h]

  v36 = -2i64;
  v5 = *(__int64 **)a3;
  v6 = *(_QWORD *)(a3 + 8);
  v35 = 0i64;
  v34 = 0i64;
  if ( v6 )
  {
    if ( v6 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20(a1);
    if ( v6 > 7 )
    {
      v8 = 10i64;
      if ( (v6 | 7) >= 0xB )
        v8 = v6 | 7;
      v9 = 2 * v8;
      if ( (v6 | 7) < 0x7FF )
      {
        v3 = sub_7FF61F55F470(v9 + 2);
      }
      else
      {
        v10 = sub_7FF61F55F470(v9 + 41);
        v3 = (v10 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v3 - 8) = v10;
      }
      v34.m128i_i64[0] = v3;
      *(_QWORD *)&v35 = v6;
      *((_QWORD *)&v35 + 1) = v8;
      sub_7FF61F871010(v3, v5, 2 * v6);
      v7 = (__m128i *)(v3 + 2 * v6);
    }
    else
    {
      *(_QWORD *)&v35 = v6;
      *((_QWORD *)&v35 + 1) = 7i64;
      sub_7FF61F871010(&v34, v5, 2 * v6);
      v7 = (__m128i *)((char *)&v28 + 2 * v6 + 88);
    }
  }
  else
  {
    *((_QWORD *)&v35 + 1) = 7i64;
    v7 = &v34;
  }
  v7->m128i_i16[0] = 0;
  v25 = v35;
  v24 = v34;
  *(_QWORD *)&v35 = 0i64;
  *((_QWORD *)&v35 + 1) = 7i64;
  v34.m128i_i16[0] = 0;
  Exens_File_NtDeleteFile((bool *)&v27, &v24);
  v11 = v29;
  v33 = v29;
  if ( v29 == 1 )
  {
    LOBYTE(v30) = (_BYTE)v27;
  }
  else
  {
    v12 = *(_QWORD *)&v28.m256_f32[6];
    v3 = *(_QWORD *)&v28.m256_f32[4];
    v5 = *(__int64 **)&v28.m256_f32[2];
    v13 = *(_QWORD *)v28.m256_f32;
    memset(&v28, 0, sizeof(v28));
    v31 = __PAIR128__((unsigned __int64)v5, v13);
    v32 = __PAIR128__(v12, v3);
    v30 = &loc_7FF61F98AAB0;
    v27 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  }
  if ( *((_QWORD *)&v25 + 1) >= 8ui64 )
  {
    v14 = v24.m128i_i64[0];
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v25 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v24.m128i_i64[0] - 8 - *(_QWORD *)(v24.m128i_i64[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v14 = *(_QWORD *)(v24.m128i_i64[0] - 8);
    }
    sub_7FF61F55F4AC(v14);
  }
  if ( v11 )
  {
    v15 = (char)v30;
    if ( (v11 & 1) != 0 )
      goto LABEL_39;
    goto LABEL_28;
  }
  v16 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v16 + 8) = 1;
  *(_DWORD *)(v16 + 16) = 1528026707;
  *(_WORD *)(v16 + 20) = 442;
  *(_QWORD *)v16 = &unk_7FF61F98AA70;
  v27 = (void (__fastcall ***)(void *, __int64))v16;
  v26 = (_QWORD *)a2;
  if ( v5 == (__int64 *)v3 )
  {
    sub_7FF61F225570(&v31, v5, &v27);
    if ( v27 )
      (**v27)(v27, 1i64);
  }
  else
  {
    *v5 = v16;
    *((_QWORD *)&v31 + 1) = v5 + 1;
  }
  v27 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993820;
  *(_QWORD *)v28.m256_f32 = &unk_7FF61F98AA68;
  v17 = v32;
  *(_QWORD *)&v32 = 0i64;
  v19 = *((_QWORD *)&v31 + 1);
  v18 = v31;
  v31 = 0i64;
  *(_OWORD *)&v28.m256_f32[2] = __PAIR128__(v19, v18);
  *(_QWORD *)&v28.m256_f32[6] = v17;
  v20 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
  *v20 = &unk_7FF61F993820;
  v20[1] = &unk_7FF61F98AA68;
  v20[2] = v18;
  v20[3] = v19;
  v20[4] = v17;
  a2 = (__int64)v26;
  *v26 = &off_7FF61FA4D0F0;
  *(_QWORD *)(a2 + 8) = v20;
  *(_BYTE *)(a2 + 16) = 0;
  v15 = 0;
  if ( (v33 & 1) == 0 )
  {
LABEL_28:
    v30 = &unk_7FF61F98AA68;
    v21 = (_QWORD *)v31;
    if ( (_QWORD)v31 )
    {
      v22 = (_QWORD *)*((_QWORD *)&v31 + 1);
      if ( (_QWORD)v31 != *((_QWORD *)&v31 + 1) )
      {
        do
        {
          if ( *v21 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v21)(*v21, 1i64);
          ++v21;
        }
        while ( v21 != v22 );
        v21 = (_QWORD *)v31;
      }
      if ( (_QWORD)v32 - (_QWORD)v21 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v21 - *(v21 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v21 = (_QWORD *)*(v21 - 1);
      }
      sub_7FF61F55F4AC(v21);
    }
  }
LABEL_39:
  if ( v11 )
  {
    *(_BYTE *)a2 = v15;
    *(_BYTE *)(a2 + 16) = 1;
  }
  return a2;
}
