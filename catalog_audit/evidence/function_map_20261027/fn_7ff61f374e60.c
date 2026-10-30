// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F374E60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rcx
  void *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdx
  char v10; // r8
  __int64 *v11; // r15
  __int64 *v12; // rbx
  __int64 v13; // rax
  char v14; // bl
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int128 v18; // kr30_16
  __int64 v19; // rax
  _QWORD *v20; // rdi
  __int64 v21; // r14
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v25[2]; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v26; // [rsp+B0h] [rbp-38h]
  char v27; // [rsp+C0h] [rbp-28h]
  __int128 v28; // [rsp+C8h] [rbp-20h]
  __m256i v29; // [rsp+D8h] [rbp-10h] BYREF
  __int128 v30; // [rsp+F8h] [rbp+10h]
  __m256i v31; // [rsp+110h] [rbp+28h] BYREF
  __int128 v32; // [rsp+130h] [rbp+48h]
  char v33; // [rsp+140h] [rbp+58h]
  __int64 v34; // [rsp+148h] [rbp+60h]

  v34 = -2i64;
  v28 = 0i64;
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v5 = *(volatile signed __int32 **)(a1 + 24);
  }
  else
  {
    v5 = 0i64;
  }
  *(_QWORD *)&v28 = *(_QWORD *)(a1 + 16);
  *((_QWORD *)&v28 + 1) = v5;
  (*(void (__fastcall **)(_QWORD, __int64 *, __int64, _QWORD, __m256i *, __int64, _QWORD))(*(_QWORD *)v28 + 48i64))(
    v28,
    v25,
    a3,
    0i64,
    &v29,
    48i64,
    0i64);
  LOBYTE(v32) = v27;
  if ( v27 )
  {
    v6 = v29.m256i_i64[1];
    v7 = (void *)v29.m256i_i64[0];
    v8 = v29.m256i_i64[3];
    v9 = v29.m256i_i64[2];
    v32 = v30;
    v10 = 1;
  }
  else
  {
    v7 = &unk_7FF61F98AA68;
    v31.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v11 = (__int64 *)*((_QWORD *)&v26 + 1);
    v12 = (__int64 *)v26;
    v31.m256i_i64[1] = v25[1];
    *(_OWORD *)&v31.m256i_u64[2] = v26;
    v13 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v13 + 8) = 1;
    *(_DWORD *)(v13 + 16) = -418917238;
    *(_WORD *)(v13 + 20) = 66;
    *(_QWORD *)v13 = &unk_7FF61F98AA70;
    v25[0] = v13;
    if ( v12 == v11 )
    {
      sub_7FF61F225570(&v31.m256i_u64[1], v12, v25);
    }
    else
    {
      v25[0] = 0i64;
      *v12 = v13;
      v31.m256i_i64[2] += 8i64;
    }
    if ( v25[0] )
      (**(void (__fastcall ***)(__int64, __int64))v25[0])(v25[0], 1i64);
    v8 = v31.m256i_i64[3];
    v9 = v31.m256i_i64[2];
    v6 = v31.m256i_i64[1];
    v10 = 0;
  }
  v33 = v10;
  v31.m256i_i64[0] = (__int64)v7;
  v31.m256i_i64[1] = v6;
  v31.m256i_i64[2] = v9;
  v31.m256i_i64[3] = v8;
  if ( v5 )
  {
    if ( !_InterlockedDecrement(v5 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
    }
  }
  v14 = v33;
  if ( v33 )
  {
    v30 = v32;
    v29 = v31;
    if ( (v33 & 1) != 0 )
      goto LABEL_35;
    goto LABEL_24;
  }
  v15 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v15 + 8) = 1;
  *(_DWORD *)(v15 + 16) = 1528026707;
  *(_WORD *)(v15 + 20) = 491;
  *(_QWORD *)v15 = &unk_7FF61F98AA70;
  v29.m256i_i64[0] = v15;
  v16 = v31.m256i_i64[2];
  if ( v31.m256i_i64[2] == v31.m256i_i64[3] )
  {
    sub_7FF61F225570(&v31.m256i_u64[1], v31.m256i_i64[2], &v29);
    if ( v29.m256i_i64[0] )
      (**(void (__fastcall ***)(__int64, __int64))v29.m256i_i64[0])(v29.m256i_i64[0], 1i64);
  }
  else
  {
    *(_QWORD *)v31.m256i_i64[2] = v15;
    v31.m256i_i64[2] = v16 + 8;
  }
  v29.m256i_i64[0] = (__int64)&unk_7FF61F993820;
  v29.m256i_i64[1] = (__int64)&unk_7FF61F98AA68;
  v17 = v31.m256i_i64[3];
  v18 = *(_OWORD *)&v31.m256i_u64[1];
  memset(&v31.m256i_u64[1], 0, 24);
  *(_OWORD *)&v29.m256i_u64[2] = v18;
  *(_QWORD *)&v30 = v17;
  v19 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
  *(_QWORD *)v19 = &unk_7FF61F993820;
  *(_QWORD *)(v19 + 8) = &unk_7FF61F98AA68;
  *(_OWORD *)(v19 + 16) = v18;
  *(_QWORD *)(v19 + 32) = v17;
  *(_QWORD *)a2 = &off_7FF61FA4D0F0;
  *(_QWORD *)(a2 + 8) = v19;
  *(_BYTE *)(a2 + 48) = 0;
  if ( (v33 & 1) == 0 )
  {
LABEL_24:
    v31.m256i_i64[0] = (__int64)&unk_7FF61F98AA68;
    v20 = (_QWORD *)v31.m256i_i64[1];
    if ( v31.m256i_i64[1] )
    {
      v21 = v31.m256i_i64[2];
      if ( v31.m256i_i64[1] != v31.m256i_i64[2] )
      {
        do
        {
          if ( *v20 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v20)(*v20, 1i64);
          ++v20;
        }
        while ( v20 != (_QWORD *)v21 );
        v20 = (_QWORD *)v31.m256i_i64[1];
      }
      if ( v31.m256i_i64[3] - (__int64)v20 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v20 - *(v20 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v20 = (_QWORD *)*(v20 - 1);
      }
      sub_7FF61F55F4AC(v20);
    }
  }
LABEL_35:
  if ( v14 )
  {
    v22 = *(_OWORD *)v29.m256i_i8;
    v23 = *(_OWORD *)&v29.m256i_u64[2];
    *(_OWORD *)(a2 + 32) = v30;
    *(_OWORD *)(a2 + 16) = v23;
    *(_OWORD *)a2 = v22;
    *(_BYTE *)(a2 + 48) = 1;
  }
  return a2;
}
