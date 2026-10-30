// C / Hex-Rays export / saved IDB / unverified pseudocode.
char **__fastcall sub_7FF61F366320(__int64 a1, char **a2)
{
  char *v3; // rsi
  __int64 v4; // rdi
  char *v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  char *v9; // rbx
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // xmm1
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v20; // [rsp+0h] [rbp-60h] BYREF
  char *v21; // [rsp+28h] [rbp-38h]
  __int64 v22; // [rsp+38h] [rbp-28h]
  unsigned __int64 v23; // [rsp+40h] [rbp-20h]
  char *v24; // [rsp+48h] [rbp-18h]
  char **v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+58h] [rbp-8h]

  v26 = -2i64;
  v3 = (char *)(&v20 + 5);
  j_Exens_WindowScan_NtUserGetClassName_0(a1 + 8, v3);
  if ( v23 >= 8 )
    v3 = v21;
  v4 = v22;
  a2[2] = (char *)&off_7FF61FA4D0F0;
  v5 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                 &off_7FF61FA4D0F0,
                 0i64,
                 2i64);
  *a2 = v5;
  a2[3] = (char *)1;
  *(_WORD *)v5 = 0;
  if ( (unsigned __int64)(v4 + 1) < 2 )
  {
    if ( !v4 )
      goto LABEL_27;
  }
  else
  {
    v6 = v4 + 1 + ((unsigned __int64)(v4 + 1) >> 1);
    if ( v6 >= 2 )
    {
      v25 = a2;
      v24 = v5;
      v5 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                     &off_7FF61FA4D0F0,
                     v5,
                     2 * v6);
      a2 = v25;
      *v25 = v5;
      a2[3] = (char *)v6;
    }
  }
  v7 = 2 * v4;
  if ( (unsigned __int64)(2 * v4) < 8 || (unsigned __int64)(v5 - v3) < 0x20 )
  {
    v9 = v3;
    v10 = v5;
  }
  else
  {
    if ( v7 < 0x20 )
    {
      v8 = 0i64;
LABEL_17:
      v14 = v7 & 0xFFFFFFFFFFFFFFF8ui64;
      v9 = &v3[v7 & 0xFFFFFFFFFFFFFFF8ui64];
      v10 = &v5[v7 & 0xFFFFFFFFFFFFFFF8ui64];
      v11 = v7 & 6;
      do
      {
        *(_QWORD *)&v5[v8] = *(_QWORD *)&v3[v8];
        v8 += 8i64;
      }
      while ( v14 != v8 );
      if ( v7 == v14 )
        goto LABEL_27;
      goto LABEL_20;
    }
    v8 = v7 & 0xFFFFFFFFFFFFFFE0ui64;
    v12 = 0i64;
    do
    {
      v13 = *(_OWORD *)&v3[v12 + 16];
      *(_OWORD *)&v5[v12] = *(_OWORD *)&v3[v12];
      *(_OWORD *)&v5[v12 + 16] = v13;
      v12 += 32i64;
    }
    while ( v8 != v12 );
    if ( v7 == v8 )
      goto LABEL_27;
    if ( (v4 & 0xC) != 0 )
      goto LABEL_17;
    v7 &= 0x1Eu;
    v10 = &v5[v8];
    v9 = &v3[v8];
  }
  v11 = v7;
LABEL_20:
  v15 = v11 - 1;
  if ( (v11 & 6) != 0 )
  {
    v16 = 0i64;
    do
    {
      v10[v16] = v9[v16];
      ++v16;
    }
    while ( (v11 & 6) != v16 );
    v9 += v16;
    v10 += v16;
    v11 -= v16;
  }
  if ( v15 >= 7 )
  {
    v17 = 0i64;
    do
    {
      v10[v17] = v9[v17];
      v10[v17 + 1] = v9[v17 + 1];
      v10[v17 + 2] = v9[v17 + 2];
      v10[v17 + 3] = v9[v17 + 3];
      v10[v17 + 4] = v9[v17 + 4];
      v10[v17 + 5] = v9[v17 + 5];
      v10[v17 + 6] = v9[v17 + 6];
      v10[v17 + 7] = v9[v17 + 7];
      v17 += 8i64;
    }
    while ( v11 != v17 );
  }
LABEL_27:
  a2[1] = (char *)v4;
  *(_WORD *)&v5[2 * v4] = 0;
  if ( v23 >= 8 )
  {
    v18 = (__int64)v21;
    if ( 2 * v23 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)&v21[-*((_QWORD *)v21 - 1) - 8] >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v18 = *((_QWORD *)v21 - 1);
    }
    sub_7FF61F55F4AC(v18);
  }
  return a2;
}
