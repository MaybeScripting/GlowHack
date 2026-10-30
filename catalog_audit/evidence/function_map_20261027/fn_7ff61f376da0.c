// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F376DA0(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // r12
  __int64 v3; // r13
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 *v12; // r14
  __int128 *v13; // rsi
  __int64 v14; // rsi
  __int64 *v15; // rdi
  __int64 v16; // rax
  __int64 *v17; // rdi
  _QWORD *v18; // rbx
  _QWORD *v19; // r13
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // r13
  _QWORD *v24; // rbx
  _QWORD *v25; // r15
  _QWORD *v26; // rsi
  __int64 v27; // rax
  __int128 v28; // kr40_16
  __int64 v29; // rsi
  __int64 v30; // r13
  _QWORD *v31; // rax
  _QWORD *v32; // rdi
  _QWORD *v33; // rbx
  __int64 v35; // [rsp+50h] [rbp-30h]
  __int64 v36; // [rsp+58h] [rbp-28h]
  __int64 v37; // [rsp+60h] [rbp-20h]
  __int64 v38; // [rsp+68h] [rbp-18h]
  _QWORD *v39; // [rsp+70h] [rbp-10h]
  _QWORD *v40; // [rsp+78h] [rbp-8h]
  unsigned __int128 v41; // [rsp+80h] [rbp+0h] BYREF
  int v42; // [rsp+90h] [rbp+10h]
  int v43; // [rsp+94h] [rbp+14h] BYREF
  _BYTE v44[24]; // [rsp+98h] [rbp+18h] BYREF
  __int128 v45; // [rsp+B0h] [rbp+30h]
  unsigned __int128 v46; // [rsp+C0h] [rbp+40h]
  int v47; // [rsp+D0h] [rbp+50h]
  char v48; // [rsp+D8h] [rbp+58h]
  __int128 v49; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v50[4]; // [rsp+F0h] [rbp+70h] BYREF
  char v51; // [rsp+130h] [rbp+B0h]
  __int128 *v52; // [rsp+138h] [rbp+B8h] BYREF
  __int128 v53; // [rsp+140h] [rbp+C0h] BYREF
  __int128 *v54; // [rsp+150h] [rbp+D0h]
  unsigned __int8 v55; // [rsp+158h] [rbp+D8h]
  void (__fastcall ***v56)(void *, __int64); // [rsp+160h] [rbp+E0h] BYREF
  __int128 v57; // [rsp+168h] [rbp+E8h] BYREF
  __int64 *v58; // [rsp+178h] [rbp+F8h]
  unsigned __int8 v59; // [rsp+180h] [rbp+100h]
  int v60; // [rsp+18Ch] [rbp+10Ch] BYREF
  _OWORD v61[3]; // [rsp+190h] [rbp+110h] BYREF
  __int64 v62; // [rsp+1C0h] [rbp+140h]

  v62 = -2i64;
  v5 = (__int64 *)a1;
  (*(void (__fastcall **)(_QWORD, void (__fastcall ****)(void *, __int64), _QWORD, _OWORD *, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 56i64))(
    *(_QWORD *)(a1 + 16),
    &v56,
    0i64,
    v61,
    48i64,
    0i64);
  v55 = v59;
  v40 = a2;
  if ( !v59 )
  {
    v52 = (__int128 *)&unk_7FF61F98AA68;
    v9 = v58;
    v10 = (__int64 *)*((_QWORD *)&v57 + 1);
    v53 = v57;
    v54 = (__int128 *)v58;
    v11 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v11 + 8) = 1;
    *(_DWORD *)(v11 + 16) = -418917238;
    *(_WORD *)(v11 + 20) = 74;
    *(_QWORD *)v11 = &unk_7FF61F98AA70;
    v56 = (void (__fastcall ***)(void *, __int64))v11;
    if ( v10 == v9 )
    {
      sub_7FF61F225570(&v53, v10, &v56);
    }
    else
    {
      v56 = 0i64;
      *v10 = v11;
      *((_QWORD *)&v53 + 1) += 8i64;
    }
    if ( v56 )
      (**v56)(v56, 1i64);
    LOBYTE(v50[3]) = 0;
    *(_QWORD *)&v50[0] = &unk_7FF61F98AA68;
    *(__int128 *)((char *)v50 + 8) = v53;
    *((_QWORD *)&v50[1] + 1) = v54;
    LODWORD(v49) = 187;
    v60 = -1514273378;
    *(_QWORD *)&v41 = 0i64;
    v52 = (__int128 *)&v41;
    LOBYTE(v53) = 3;
    *((_QWORD *)&v53 + 1) = &v60;
    v54 = &v49;
    sub_7FF61F225AF0(&v52);
    if ( (_QWORD)v41 )
    {
      LOBYTE(v57) = -127;
      v56 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98A598;
      BYTE8(v57) = 3;
      v58 = (__int64 *)v41;
      sub_7FF61F225100(v61, v50, &v56);
      v13 = *(__int128 **)&v61[2];
      v12 = (__int64 *)*((_QWORD *)&v61[1] + 1);
      v2 = (__int64 *)*((_QWORD *)&v61[0] + 1);
      v17 = *(__int64 **)&v61[1];
      memset((char *)v61 + 8, 0, 32);
      *(_QWORD *)&v61[0] = &unk_7FF61F98AA68;
      v56 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98A598;
      if ( v58 )
        (*(void (__fastcall **)(__int64 *, __int64))*v58)(v58, 1i64);
      if ( (v50[3] & 1) == 0 )
      {
        *(_QWORD *)&v50[0] = &unk_7FF61F98AA68;
        v18 = (_QWORD *)*((_QWORD *)&v50[0] + 1);
        if ( *((_QWORD *)&v50[0] + 1) )
        {
          v19 = *(_QWORD **)&v50[1];
          if ( *((_QWORD *)&v50[0] + 1) != *(_QWORD *)&v50[1] )
          {
            do
            {
              if ( *v18 )
                (**(void (__fastcall ***)(_QWORD, __int64))*v18)(*v18, 1i64);
              ++v18;
            }
            while ( v18 != v19 );
            v18 = (_QWORD *)*((_QWORD *)&v50[0] + 1);
          }
          if ( *((_QWORD *)&v50[1] + 1) - (_QWORD)v18 >= 0x1000ui64 )
          {
            if ( (unsigned __int64)v18 - *(v18 - 1) - 8 >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v18 = (_QWORD *)*(v18 - 1);
          }
          sub_7FF61F55F4AC(v18);
        }
      }
      goto LABEL_81;
    }
    sub_7FF61F2259B0(&v52, "NOT FOUND");
    sub_7FF61F7EAA78(&v52, &_TI2_AVlogic_error_std__);
    goto LABEL_100;
  }
  v6 = *((_QWORD *)&v61[0] + 1);
  v49 = 0i64;
  v7 = v5[3];
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v8 = v5[3];
  }
  else
  {
    v8 = 0i64;
  }
  *(_QWORD *)&v49 = v5[2];
  *((_QWORD *)&v49 + 1) = v8;
  memset(v50, 0, 60);
  (*(void (__fastcall **)(_QWORD, __int128 **, __int64, __int128 *, __int64))(*(_QWORD *)v49 + 24i64))(
    v49,
    &v52,
    v6,
    v50,
    60i64);
  v12 = (__int64 *)v55;
  LOBYTE(v61[2]) = v55;
  if ( v55 )
  {
    v13 = v52;
    if ( (v55 & 1) != 0 )
      goto LABEL_45;
    goto LABEL_34;
  }
  *(_QWORD *)&v61[0] = &unk_7FF61F98AA68;
  v14 = (__int64)v54;
  v15 = (__int64 *)*((_QWORD *)&v53 + 1);
  *(_OWORD *)((char *)v61 + 8) = v53;
  *((_QWORD *)&v61[1] + 1) = v54;
  v16 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v16 + 8) = 1;
  *(_DWORD *)(v16 + 16) = -1567122750;
  *(_WORD *)(v16 + 20) = 46;
  *(_QWORD *)v16 = &unk_7FF61F98AA70;
  v52 = (__int128 *)v16;
  if ( v15 == (__int64 *)v14 )
  {
    sub_7FF61F225570((char *)v61 + 8, v15, &v52);
  }
  else
  {
    v52 = 0i64;
    *v15 = v16;
    *(_QWORD *)&v61[1] += 8i64;
  }
  v13 = (__int128 *)&unk_7FF61F98AA68;
  if ( v52 )
    (**(void (__fastcall ***)(__int128 *, __int64))v52)(v52, 1i64);
  v2 = (__int64 *)*((_QWORD *)&v61[1] + 1);
  v3 = *((_QWORD *)&v61[0] + 1);
  v5 = *(__int64 **)&v61[1];
  memset((char *)v61 + 8, 0, 24);
  if ( (v61[2] & 1) == 0 )
  {
LABEL_34:
    *(_QWORD *)&v61[0] = &unk_7FF61F98AA68;
    v20 = (_QWORD *)*((_QWORD *)&v61[0] + 1);
    if ( *((_QWORD *)&v61[0] + 1) )
    {
      a2 = *(_QWORD **)&v61[1];
      if ( *((_QWORD *)&v61[0] + 1) != *(_QWORD *)&v61[1] )
      {
        do
        {
          if ( *v20 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v20)(*v20, 1i64);
          ++v20;
        }
        while ( v20 != a2 );
        v20 = (_QWORD *)*((_QWORD *)&v61[0] + 1);
      }
      if ( *((_QWORD *)&v61[1] + 1) - (_QWORD)v20 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v20 - *(v20 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v20 = (_QWORD *)*(v20 - 1);
      }
      sub_7FF61F55F4AC(v20);
    }
  }
LABEL_45:
  if ( (_BYTE)v12 )
  {
    if ( v13 == (__int128 *)60 )
    {
      v61[0] = v50[2];
      *(_OWORD *)((char *)v61 + 12) = *(__int128 *)((char *)&v50[2] + 12);
      v51 = 1;
      v50[2] = v61[0];
      *(__int128 *)((char *)&v50[2] + 12) = *(_OWORD *)((char *)v61 + 12);
      goto LABEL_57;
    }
    memset((char *)v61 + 8, 0, 24);
    *(_QWORD *)&v61[0] = &unk_7FF61F98AF38;
    v21 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v21 + 8) = 17;
    *(_DWORD *)(v21 + 16) = -1567122750;
    *(_WORD *)(v21 + 20) = 48;
    *(_QWORD *)v21 = &unk_7FF61F98AF28;
    *(_DWORD *)(v21 + 24) = 299;
    *(_QWORD *)&v61[2] = v21;
    v52 = (__int128 *)v21;
    sub_7FF61F225570((char *)v61 + 8, 0i64, &v52);
    if ( v52 )
      (**(void (__fastcall ***)(__int128 *, __int64))v52)(v52, 1i64);
    v2 = (__int64 *)*((_QWORD *)&v61[1] + 1);
    v3 = *((_QWORD *)&v61[0] + 1);
    v5 = *(__int64 **)&v61[1];
  }
  v59 = 0;
  v56 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  *(_QWORD *)&v57 = v3;
  *((_QWORD *)&v57 + 1) = v5;
  v58 = v2;
  v22 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v22 + 8) = 1;
  *(_DWORD *)(v22 + 16) = -1567122750;
  *(_WORD *)(v22 + 20) = 57;
  *(_QWORD *)v22 = &unk_7FF61F98AA70;
  *(_QWORD *)&v61[0] = v22;
  if ( v5 == v2 )
  {
    sub_7FF61F225570(&v57, v5, v61);
  }
  else
  {
    *(_QWORD *)&v61[0] = 0i64;
    *v5 = v22;
    *((_QWORD *)&v57 + 1) += 8i64;
  }
  if ( *(_QWORD *)&v61[0] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v61[0])(*(_QWORD *)&v61[0], 1i64);
  v51 = 0;
  *(_QWORD *)&v50[0] = &unk_7FF61F98AA68;
  *(__int128 *)((char *)v50 + 8) = v57;
  *((_QWORD *)&v50[1] + 1) = v58;
LABEL_57:
  v17 = (__int64 *)*((_QWORD *)&v49 + 1);
  if ( *((_QWORD *)&v49 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 8i64)) )
    {
      (***((void (__fastcall ****)(_QWORD))&v49 + 1))(*((_QWORD *)&v49 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v49 + 1) + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v49 + 1) + 8i64))(*((_QWORD *)&v49 + 1));
    }
  }
  v23 = v51;
  if ( v51 )
  {
    v37 = *((_QWORD *)&v50[0] + 1);
    v38 = *(_QWORD *)&v50[0];
    v35 = *((_QWORD *)&v50[1] + 1);
    v36 = *(_QWORD *)&v50[1];
    a2 = *(_QWORD **)&v50[2];
    v41 = *(__int128 *)((char *)&v50[2] + 8);
    v42 = DWORD2(v50[3]);
    if ( (v51 & 1) != 0 )
      goto LABEL_79;
    goto LABEL_68;
  }
  v60 = 188;
  v43 = -1514273378;
  *(_QWORD *)&v49 = 0i64;
  v52 = &v49;
  LOBYTE(v53) = 3;
  *((_QWORD *)&v53 + 1) = &v43;
  v54 = (__int128 *)&v60;
  sub_7FF61F225AF0(&v52);
  if ( !(_QWORD)v49 )
  {
LABEL_100:
    sub_7FF61F2259B0(&v52, "NOT FOUND");
    sub_7FF61F7EAA78(&v52, &_TI2_AVlogic_error_std__);
    goto LABEL_101;
  }
  LOBYTE(v57) = -127;
  v56 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98A598;
  BYTE8(v57) = 3;
  v58 = (__int64 *)v49;
  sub_7FF61F225100(v61, v50, &v56);
  v13 = *(__int128 **)&v61[2];
  v12 = (__int64 *)*((_QWORD *)&v61[1] + 1);
  v2 = (__int64 *)*((_QWORD *)&v61[0] + 1);
  v17 = *(__int64 **)&v61[1];
  memset((char *)v61 + 8, 0, 32);
  *(_QWORD *)&v61[0] = &unk_7FF61F98AA68;
  v56 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98A598;
  if ( v58 )
    (*(void (__fastcall **)(__int64 *, __int64))*v58)(v58, 1i64);
  if ( (v51 & 1) == 0 )
  {
LABEL_68:
    *(_QWORD *)&v50[0] = &unk_7FF61F98AA68;
    v24 = (_QWORD *)*((_QWORD *)&v50[0] + 1);
    if ( *((_QWORD *)&v50[0] + 1) )
    {
      v39 = a2;
      v25 = *(_QWORD **)&v50[1];
      if ( *((_QWORD *)&v50[0] + 1) != *(_QWORD *)&v50[1] )
      {
        do
        {
          if ( *v24 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v24)(*v24, 1i64);
          ++v24;
        }
        while ( v24 != v25 );
        v24 = (_QWORD *)*((_QWORD *)&v50[0] + 1);
      }
      a2 = v39;
      if ( *((_QWORD *)&v50[1] + 1) - (_QWORD)v24 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v24 - *(v24 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v24 = (_QWORD *)*(v24 - 1);
      }
      sub_7FF61F55F4AC(v24);
    }
  }
LABEL_79:
  if ( v23 )
  {
    *(_QWORD *)v44 = v38;
    *(_QWORD *)&v44[8] = v37;
    *(_QWORD *)&v44[16] = v36;
    *(_QWORD *)&v45 = v35;
    *((_QWORD *)&v45 + 1) = a2;
    v46 = v41;
    v47 = v42;
    v26 = v40;
    *(_QWORD *)((char *)v40 + 44) = v41 >> 32;
    *((_DWORD *)v40 + 13) = HIDWORD(v46);
    *((_DWORD *)v40 + 14) = v47;
    v40[4] = *((_QWORD *)&v45 + 1);
    v40[5] = v46;
    v40[2] = *(_QWORD *)&v44[16];
    v40[3] = v45;
    *(_OWORD *)v40 = *(_OWORD *)v44;
    *((_BYTE *)v40 + 64) = 1;
    return v26;
  }
LABEL_81:
  v48 = 0;
  *(_QWORD *)&v44[8] = v2;
  *(_QWORD *)&v44[16] = v17;
  *(_QWORD *)&v45 = v12;
  *(_QWORD *)v44 = &unk_7FF61F98A590;
  *((_QWORD *)&v45 + 1) = v13;
  v27 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v27 + 8) = 1;
  *(_DWORD *)(v27 + 16) = 1528026707;
  *(_WORD *)(v27 + 20) = 509;
  *(_QWORD *)v27 = &unk_7FF61F98AA70;
  *(_QWORD *)&v50[0] = v27;
  if ( v17 == v12 )
  {
    sub_7FF61F225570(&v44[8], v17, v50);
  }
  else
  {
    *(_QWORD *)&v50[0] = 0i64;
    *v17 = v27;
    *(_QWORD *)&v44[16] += 8i64;
  }
  if ( *(_QWORD *)&v50[0] )
    (***(void (__fastcall ****)(_QWORD, __int64))&v50[0])(*(_QWORD *)&v50[0], 1i64);
  *(_QWORD *)&v50[0] = &unk_7FF61F993600;
  v28 = v45;
  v45 = 0i64;
  v29 = *(_QWORD *)&v44[8];
  v30 = *(_QWORD *)&v44[16];
  *(_OWORD *)&v44[8] = 0i64;
  *(_QWORD *)&v50[1] = v29;
  *((_QWORD *)&v50[1] + 1) = v30;
  v50[2] = v28;
  *((_QWORD *)&v50[0] + 1) = &unk_7FF61F98A590;
  v31 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *v31 = &unk_7FF61F993600;
  v31[2] = v29;
  v31[3] = v30;
  v31[4] = v28;
  v31[1] = &unk_7FF61F98A590;
  v31[5] = *((_QWORD *)&v28 + 1);
  v26 = v40;
  *v40 = &off_7FF61FA4D0F0;
  v40[1] = v31;
  *((_BYTE *)v40 + 64) = 0;
  if ( (v48 & 1) == 0 )
  {
    *(_QWORD *)v44 = &unk_7FF61F98AA68;
    v32 = *(_QWORD **)&v44[8];
    if ( *(_QWORD *)&v44[8] )
    {
      v33 = *(_QWORD **)&v44[16];
      if ( *(_QWORD *)&v44[8] != *(_QWORD *)&v44[16] )
      {
        do
        {
          if ( *v32 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v32)(*v32, 1i64);
          ++v32;
        }
        while ( v32 != v33 );
        v32 = *(_QWORD **)&v44[8];
      }
      if ( (_QWORD)v45 - (_QWORD)v32 < 0x1000ui64 )
        goto LABEL_97;
      if ( (unsigned __int64)v32 - *(v32 - 1) - 8 < 0x20 )
      {
        v32 = (_QWORD *)*(v32 - 1);
LABEL_97:
        sub_7FF61F55F4AC(v32);
        return v26;
      }
LABEL_101:
      sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
    }
  }
  return v26;
}
