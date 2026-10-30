// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3D01B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int64 v11; // r12
  char *v12; // rdi
  __int64 v13; // rbx
  char *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // r15
  unsigned __int64 v20; // r14
  unsigned __int64 v21; // rdx
  __int64 v22; // r12
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  _OWORD *v27; // rdx
  __int64 v28; // rbx
  __int64 v29; // [rsp+120h] [rbp-48h]
  __int64 v30; // [rsp+128h] [rbp-40h]
  __int128 v31; // [rsp+130h] [rbp-38h] BYREF
  __int64 v32; // [rsp+140h] [rbp-28h]
  __int64 v33; // [rsp+148h] [rbp-20h]
  char v34; // [rsp+150h] [rbp-18h]
  __int128 v35; // [rsp+158h] [rbp-10h] BYREF
  __int64 v36; // [rsp+168h] [rbp+0h]
  __int64 v37; // [rsp+170h] [rbp+8h]

  v37 = -2i64;
  *(_QWORD *)a1 = 0i64;
  *(_QWORD *)(a1 + 8) = a2;
  v29 = a1 + 24;
  *(_OWORD *)(a1 + 16) = 0i64;
  *(_QWORD *)(a1 + 32) = 0i64;
  v6 = sub_7FF61F55F470(40i64);
  *(_QWORD *)(v6 + 8) = 0x100000001i64;
  *(_QWORD *)v6 = &unk_7FF61F992D70;
  *(_OWORD *)(v6 + 16) = 0i64;
  *(_QWORD *)(v6 + 32) = 0i64;
  *(_QWORD *)(a1 + 40) = v6 + 16;
  *(_QWORD *)(a1 + 48) = v6;
  *(_OWORD *)(a1 + 56) = 0i64;
  v7 = a3[1];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_QWORD *)(a1 + 56) = *a3;
  *(_QWORD *)(a1 + 64) = a3[1];
  if ( a2 )
  {
    v30 = a1 + 56;
    v35 = 0i64;
    v36 = 0i64;
    sub_7FF61F224EA0(&v35, 64i64, &v31);
    sub_7FF61F2A9340(a1 + 56, (__int64)&v31, a2, v35, 64i64);
    if ( !v34 )
    {
      *(_QWORD *)&v31 = &unk_7FF61F98AA68;
      v12 = (char *)*((_QWORD *)&v31 + 1);
      if ( !*((_QWORD *)&v31 + 1) )
        goto LABEL_20;
      v13 = v32;
      if ( *((_QWORD *)&v31 + 1) != v32 )
      {
        do
        {
          if ( *(_QWORD *)v12 )
            (***(void (__fastcall ****)(_QWORD, __int64))v12)(*(_QWORD *)v12, 1i64);
          v12 += 8;
        }
        while ( v12 != (char *)v13 );
        v12 = (char *)*((_QWORD *)&v31 + 1);
      }
      if ( (unsigned __int64)(v33 - (_QWORD)v12) >= 0x1000 )
      {
        v14 = (char *)*((_QWORD *)v12 - 1);
        if ( (unsigned __int64)(v12 - 8 - v14) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        goto LABEL_18;
      }
LABEL_19:
      sub_7FF61F55F4AC(v12);
      goto LABEL_20;
    }
    if ( *(_WORD *)v35 != 23117 )
      goto LABEL_20;
    v8 = *(int *)(v35 + 60);
    v9 = *((_QWORD *)&v35 + 1) - v35;
    v10 = v8 + 200 + *((_QWORD *)&v35 + 1) - v35;
    if ( __CFADD__(v8 + 200, *((_QWORD *)&v35 + 1) - v35) )
    {
      v11 = v8 + 200 + *((_QWORD *)&v35 + 1);
LABEL_8:
      *((_QWORD *)&v35 + 1) = v11;
      goto LABEL_30;
    }
    if ( v9 < v10 )
    {
      if ( v36 - (__int64)v35 >= v10 )
      {
        v11 = *((_QWORD *)&v35 + 1) + v8 + 200;
        sub_7FF61F8716B0(*((_QWORD *)&v35 + 1), 0i64);
        goto LABEL_8;
      }
      sub_7FF61F224EA0(&v35, v10, &v31);
    }
LABEL_30:
    sub_7FF61F2A9340(v30, (__int64)&v31, a2 + v9, v35 + v9, v8 + 200);
    if ( !v34 )
    {
      *(_QWORD *)&v31 = &unk_7FF61F98AA68;
      v12 = (char *)*((_QWORD *)&v31 + 1);
      if ( !*((_QWORD *)&v31 + 1) )
        goto LABEL_20;
      v23 = v32;
      if ( *((_QWORD *)&v31 + 1) != v32 )
      {
        do
        {
          if ( *(_QWORD *)v12 )
            (***(void (__fastcall ****)(_QWORD, __int64))v12)(*(_QWORD *)v12, 1i64);
          v12 += 8;
        }
        while ( v12 != (char *)v23 );
        v12 = (char *)*((_QWORD *)&v31 + 1);
      }
      if ( (unsigned __int64)(v33 - (_QWORD)v12) < 0x1000 )
        goto LABEL_19;
      v14 = (char *)*((_QWORD *)v12 - 1);
      if ( (unsigned __int64)(v12 - 8 - v14) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      goto LABEL_18;
    }
    if ( *(_DWORD *)(v35 + v8) != 17744 )
      goto LABEL_20;
    v17 = *(unsigned int *)(v35 + v8 + 80);
    v18 = *(unsigned __int16 *)(v35 + v8 + 24);
    if ( v18 != 523 && v18 != 267 )
      goto LABEL_20;
    v19 = *(unsigned __int16 *)(v35 + v8 + 20) + 40i64 * *(unsigned __int16 *)(v35 + v8 + 6) - 240;
    v20 = *((_QWORD *)&v35 + 1) - v35;
    v21 = v19 + *((_QWORD *)&v35 + 1) - v35;
    if ( __CFADD__(v19, *((_QWORD *)&v35 + 1) - v35) )
    {
      v22 = v19 + *((_QWORD *)&v35 + 1);
LABEL_36:
      *((_QWORD *)&v35 + 1) = v22;
      goto LABEL_51;
    }
    if ( v20 < v21 )
    {
      if ( v36 - (__int64)v35 >= v21 )
      {
        v22 = *((_QWORD *)&v35 + 1) + v19;
        sub_7FF61F8716B0(*((_QWORD *)&v35 + 1), 0i64);
        goto LABEL_36;
      }
      sub_7FF61F224EA0(&v35, v21, &v31);
    }
LABEL_51:
    sub_7FF61F2A9340(v30, (__int64)&v31, v20 + a2, v35 + v20, v19);
    if ( v34 )
    {
      if ( (unsigned int)v17 <= 0x40000000 )
      {
        v15 = v35;
        if ( *((_QWORD *)&v35 + 1) - (_QWORD)v35 > v17 )
        {
LABEL_21:
          if ( v15 )
          {
            if ( (unsigned __int64)(v36 - v15) >= 0x1000 )
            {
              if ( (unsigned __int64)(v15 - 8 - *(_QWORD *)(v15 - 8)) >= 0x20 )
                sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
              v15 = *(_QWORD *)(v15 - 8);
            }
            sub_7FF61F55F4AC(v15);
          }
          return a1;
        }
        v24 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64, __int64, __int64))loc_7FF61F2AB0E6)(
                0i64,
                v17,
                12288i64,
                4i64);
        if ( v24 )
        {
          sub_7FF61F3D08D0(&v31, v24);
          sub_7FF61F3D0970(v29, &v31);
          sub_7FF61F2F2190(&v31);
          v25 = *(_QWORD *)(a1 + 24);
          *(_QWORD *)a1 = v25;
          *(_QWORD *)(a1 + 16) = v17;
          sub_7FF61F871010(v25, v35, *((_QWORD *)&v35 + 1) - v35);
          v26 = *(_QWORD *)(a1 + 40);
          *(_QWORD *)&v31 = 0i64;
          *((_QWORD *)&v31 + 1) = *((_QWORD *)&v35 + 1) - v35;
          v27 = *(_OWORD **)(v26 + 8);
          if ( v27 == *(_OWORD **)(v26 + 16) )
          {
            sub_7FF61F3D0C30(v26, v27, &v31);
          }
          else
          {
            *v27 = v31;
            *(_QWORD *)(v26 + 8) += 16i64;
          }
        }
      }
LABEL_20:
      v15 = v35;
      goto LABEL_21;
    }
    *(_QWORD *)&v31 = &unk_7FF61F98AA68;
    v12 = (char *)*((_QWORD *)&v31 + 1);
    if ( !*((_QWORD *)&v31 + 1) )
      goto LABEL_20;
    v28 = v32;
    if ( *((_QWORD *)&v31 + 1) != v32 )
    {
      do
      {
        if ( *(_QWORD *)v12 )
          (***(void (__fastcall ****)(_QWORD, __int64))v12)(*(_QWORD *)v12, 1i64);
        v12 += 8;
      }
      while ( v12 != (char *)v28 );
      v12 = (char *)*((_QWORD *)&v31 + 1);
    }
    if ( (unsigned __int64)(v33 - (_QWORD)v12) >= 0x1000 )
    {
      v14 = (char *)*((_QWORD *)v12 - 1);
      if ( (unsigned __int64)(v12 - 8 - v14) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
LABEL_18:
      v12 = v14;
      goto LABEL_19;
    }
    goto LABEL_19;
  }
  return a1;
}
