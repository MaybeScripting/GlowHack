// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F36EB70(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // r15
  __m128i *v6; // rax
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  char v11; // bl
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rsi
  __int64 v18; // r13
  _QWORD *v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // r14
  __int128 v22; // xmm0
  __m128i v24; // [rsp+30h] [rbp-50h] BYREF
  __int128 v25; // [rsp+40h] [rbp-40h]
  _QWORD *v26; // [rsp+58h] [rbp-28h]
  _BYTE v27[40]; // [rsp+60h] [rbp-20h] BYREF
  char v28; // [rsp+88h] [rbp+8h]
  _BYTE v29[40]; // [rsp+90h] [rbp+10h] BYREF
  char v30; // [rsp+B8h] [rbp+38h]
  __m128i v31; // [rsp+C0h] [rbp+40h] BYREF
  __int128 v32; // [rsp+D0h] [rbp+50h]
  __int64 v33; // [rsp+E0h] [rbp+60h]

  v33 = -2i64;
  v4 = *a3;
  v5 = a3[1];
  v32 = 0i64;
  v31 = 0i64;
  if ( v5 )
  {
    if ( v5 >= 0x7FFFFFFFFFFFFFFFi64 )
      sub_7FF61F21EF20(a1);
    if ( v5 > 7 )
    {
      v7 = 10i64;
      if ( (v5 | 7) >= 0xB )
        v7 = v5 | 7;
      v8 = 2 * v7;
      if ( (v5 | 7) < 0x7FF )
      {
        v10 = sub_7FF61F55F470(v8 + 2);
      }
      else
      {
        v9 = sub_7FF61F55F470(v8 + 41);
        v10 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v10 - 8) = v9;
      }
      v31.m128i_i64[0] = v10;
      *(_QWORD *)&v32 = v5;
      *((_QWORD *)&v32 + 1) = v7;
      sub_7FF61F871010(v10, v4, 2 * v5);
      v6 = (__m128i *)(v10 + 2 * v5);
    }
    else
    {
      *(_QWORD *)&v32 = v5;
      *((_QWORD *)&v32 + 1) = 7i64;
      sub_7FF61F871010(&v31, v4, 2 * v5);
      v6 = (__m128i *)&v27[2 * v5 + 96];
    }
  }
  else
  {
    *((_QWORD *)&v32 + 1) = 7i64;
    v6 = &v31;
  }
  v6->m128i_i16[0] = 0;
  v25 = v32;
  v24 = v31;
  *(_QWORD *)&v32 = 0i64;
  *((_QWORD *)&v32 + 1) = 7i64;
  v31.m128i_i16[0] = 0;
  Exens_File_NtQueryAttributesFile((__int64)v29, &v24);
  v11 = v30;
  v28 = v30;
  if ( v30 == 1 )
  {
    *(_QWORD *)&v27[32] = *(_QWORD *)&v29[32];
    *(_OWORD *)&v27[16] = *(_OWORD *)&v29[16];
    *(_OWORD *)v27 = *(_OWORD *)v29;
  }
  else
  {
    v12 = *(_OWORD *)&v29[8];
    v13 = *(_OWORD *)&v29[24];
    memset(&v29[8], 0, 32);
    *(_OWORD *)&v27[8] = v12;
    *(_OWORD *)&v27[24] = v13;
    *(_QWORD *)v27 = &loc_7FF61F98AAB0;
    *(_QWORD *)v29 = &unk_7FF61F98AA68;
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
    *(_QWORD *)&v29[32] = *(_QWORD *)&v27[32];
    *(_OWORD *)&v29[16] = *(_OWORD *)&v27[16];
    *(_OWORD *)v29 = *(_OWORD *)v27;
    if ( (v11 & 1) != 0 )
      goto LABEL_39;
    goto LABEL_28;
  }
  v15 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v15 + 8) = 1;
  *(_DWORD *)(v15 + 16) = 1528026707;
  *(_WORD *)(v15 + 20) = 422;
  *(_QWORD *)v15 = &unk_7FF61F98AA70;
  *(_QWORD *)v29 = v15;
  v26 = a2;
  if ( *(_QWORD *)&v27[16] == *(_QWORD *)&v27[24] )
  {
    sub_7FF61F225570(&v27[8], *(_QWORD *)&v27[16], v29);
    if ( *(_QWORD *)v29 )
      (***(void (__fastcall ****)(_QWORD, __int64))v29)(*(_QWORD *)v29, 1i64);
  }
  else
  {
    **(_QWORD **)&v27[16] = v15;
    *(_QWORD *)&v27[16] += 8i64;
  }
  *(_QWORD *)v29 = &unk_7FF61F993820;
  *(_QWORD *)&v29[8] = &unk_7FF61F98AA68;
  v16 = *(_QWORD *)&v27[24];
  v17 = *(_QWORD *)&v27[8];
  v18 = *(_QWORD *)&v27[16];
  memset(&v27[8], 0, 24);
  *(_QWORD *)&v29[16] = v17;
  *(_QWORD *)&v29[24] = v18;
  *(_QWORD *)&v29[32] = v16;
  v19 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
  *v19 = &unk_7FF61F993820;
  v19[1] = &unk_7FF61F98AA68;
  v19[2] = v17;
  v19[3] = v18;
  v19[4] = v16;
  a2 = v26;
  *v26 = &off_7FF61FA4D0F0;
  a2[1] = v19;
  *((_BYTE *)a2 + 40) = 0;
  if ( (v28 & 1) == 0 )
  {
LABEL_28:
    *(_QWORD *)v27 = &unk_7FF61F98AA68;
    v20 = *(_QWORD **)&v27[8];
    if ( *(_QWORD *)&v27[8] )
    {
      v21 = *(_QWORD **)&v27[16];
      if ( *(_QWORD *)&v27[8] != *(_QWORD *)&v27[16] )
      {
        do
        {
          if ( *v20 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v20)(*v20, 1i64);
          ++v20;
        }
        while ( v20 != v21 );
        v20 = *(_QWORD **)&v27[8];
      }
      if ( *(_QWORD *)&v27[24] - (_QWORD)v20 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v20 - *(v20 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v20 = (_QWORD *)*(v20 - 1);
      }
      sub_7FF61F55F4AC(v20);
    }
  }
LABEL_39:
  if ( v11 )
  {
    a2[4] = *(_QWORD *)&v29[32];
    v22 = *(_OWORD *)v29;
    *((_OWORD *)a2 + 1) = *(_OWORD *)&v29[16];
    *(_OWORD *)a2 = v22;
    *((_BYTE *)a2 + 40) = 1;
  }
  return a2;
}
