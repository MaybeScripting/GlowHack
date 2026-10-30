bool __fastcall sub_7FF61F3B2C30(__int16 a1, unsigned int *a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int j; // r14d
  unsigned __int64 v6; // rdi
  __int64 v7; // r13
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 *v12; // r12
  __int128 *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int128 *p_i; // rcx
  __int128 *v17; // rdx
  __int64 v18; // r8
  __int16 v19; // r9
  __int16 v20; // r10
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int128 v25; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v26; // [rsp+F0h] [rbp-48h]
  __int64 v27; // [rsp+100h] [rbp-38h]
  __int128 i; // [rsp+108h] [rbp-30h] BYREF
  __int128 v29; // [rsp+118h] [rbp-20h]
  __int128 v30; // [rsp+128h] [rbp-10h] BYREF
  __int128 v31; // [rsp+138h] [rbp+0h]
  __int64 v32; // [rsp+148h] [rbp+10h]

  v32 = -2i64;
  v30 = 0i64;
  *(_QWORD *)&v31 = 0i64;
  *((_QWORD *)&v31 + 1) = 7i64;
  i = 0i64;
  *((_QWORD *)&v29 + 1) = 7i64;
  *(_QWORD *)&v29 = 1i64;
  LOWORD(i) = a1;
  v27 = a3;
  sub_7FF61F3B3170(a3, &v25, &i, (char *)&i + 2);
  if ( *((_QWORD *)&v29 + 1) >= 8ui64 )
  {
    v4 = i;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v29 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(i - 8 - *(_QWORD *)(i - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v4 = *(_QWORD *)(i - 8);
    }
    sub_7FF61F55F4AC(v4);
  }
  v29 = v26;
  for ( i = v25; a2; a2 = (unsigned int *)*((_QWORD *)a2 + 3) )
  {
    for ( j = 0; j < a2[3]; j += *a2 )
    {
      v6 = *a2;
      v7 = *((_QWORD *)a2 + 2) + 2i64 * j;
      v8 = *((_QWORD *)&v31 + 1);
      if ( *((_QWORD *)&v31 + 1) >= v6 )
      {
        v13 = &v30;
        if ( *((_QWORD *)&v31 + 1) >= 8ui64 )
          v13 = (__int128 *)v30;
        *(_QWORD *)&v31 = *a2;
        sub_7FF61F871010(v13, v7, 2 * v6);
        *((_WORD *)v13 + v6) = 0;
        v12 = (__int128 *)v30;
      }
      else
      {
        v9 = *((_QWORD *)&v31 + 1) + (*((_QWORD *)&v31 + 1) >> 1);
        if ( (v6 | 7) > v9 )
          v9 = v6 | 7;
        v10 = 2 * v9;
        if ( v9 < 0x7FF )
        {
          v12 = (__int128 *)sub_7FF61F55F470(v10 + 2);
        }
        else
        {
          v11 = sub_7FF61F55F470(v10 + 41);
          v12 = (__int128 *)((v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
          *((_QWORD *)v12 - 1) = v11;
        }
        *(_QWORD *)&v31 = v6;
        *((_QWORD *)&v31 + 1) = v9;
        sub_7FF61F871010(v12, v7, 2 * v6);
        *((_WORD *)v12 + v6) = 0;
        if ( v8 >= 8 )
        {
          v14 = v30;
          if ( v8 >= 0x7FF )
          {
            if ( (unsigned __int64)(v30 - 8 - *(_QWORD *)(v30 - 8)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v14 = *(_QWORD *)(v30 - 8);
          }
          sub_7FF61F55F4AC(v14);
        }
        *(_QWORD *)&v30 = v12;
      }
      if ( *((_QWORD *)&v31 + 1) < 8ui64 )
        v12 = &v30;
      sub_7FF61F3B3170(v27, &v25, v12, (char *)v12 + 2 * v31);
      if ( *((_QWORD *)&v31 + 1) >= 8ui64 )
      {
        v15 = v30;
        if ( (unsigned __int64)(2i64 * *((_QWORD *)&v31 + 1) + 2) >= 0x1000 )
        {
          if ( (unsigned __int64)(v30 - 8 - *(_QWORD *)(v30 - 8)) >= 0x20 )
            sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
          v15 = *(_QWORD *)(v30 - 8);
        }
        sub_7FF61F55F4AC(v15);
      }
      v31 = v26;
      v30 = v25;
      if ( (_QWORD)v26 == (_QWORD)v29 )
      {
        if ( !(_QWORD)v29 )
          goto LABEL_44;
        p_i = &i;
        if ( *((_QWORD *)&v29 + 1) >= 8ui64 )
          p_i = (__int128 *)i;
        v17 = &v30;
        if ( *((_QWORD *)&v31 + 1) >= 8ui64 )
          v17 = (__int128 *)v30;
        v18 = 0i64;
        do
        {
          v19 = *((_WORD *)v17 + v18);
          v20 = *((_WORD *)p_i + v18);
          if ( v19 != v20 )
            break;
        }
        while ( (_QWORD)v29 - 1i64 != v18++ );
        if ( v19 == v20 )
          goto LABEL_44;
      }
    }
  }
LABEL_44:
  if ( *((_QWORD *)&v29 + 1) >= 8ui64 )
  {
    v22 = i;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v29 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(i - 8 - *(_QWORD *)(i - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v22 = *(_QWORD *)(i - 8);
    }
    sub_7FF61F55F4AC(v22);
  }
  if ( *((_QWORD *)&v31 + 1) >= 8ui64 )
  {
    v23 = v30;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v31 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v30 - 8 - *(_QWORD *)(v30 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v23 = *(_QWORD *)(v30 - 8);
    }
    sub_7FF61F55F4AC(v23);
  }
  return a2 != 0i64;
}
