unsigned __int64 __fastcall sub_7FF61F2A6B20(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // r12
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned __int64 result; // rax
  unsigned int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  void (__fastcall ***v14)(void *, __int64); // rbx
  __int128 *v15; // r9
  unsigned __int8 v16; // r14
  __int64 v17; // r15
  __int64 *v18; // rdi
  __int64 v19; // rax
  _QWORD *v20; // rdi
  _QWORD *v21; // r15
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _QWORD *v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // [rsp+28h] [rbp-58h]
  void *v30; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v31; // [rsp+38h] [rbp-48h]
  _QWORD *v32; // [rsp+40h] [rbp-40h]
  __int64 v33; // [rsp+48h] [rbp-38h]
  char v34; // [rsp+50h] [rbp-30h]
  void (__fastcall ***v35)(void *, __int64); // [rsp+58h] [rbp-28h]
  __int128 v36; // [rsp+60h] [rbp-20h] BYREF
  char v37; // [rsp+70h] [rbp-10h]
  void (__fastcall ***v38)(_QWORD, __int64); // [rsp+78h] [rbp-8h]
  __int128 v39; // [rsp+80h] [rbp+0h] BYREF
  __int128 v40; // [rsp+90h] [rbp+10h]
  int v41; // [rsp+A0h] [rbp+20h] BYREF
  int v42; // [rsp+A4h] [rbp+24h] BYREF
  void (__fastcall ***v43)(_QWORD, __int64); // [rsp+A8h] [rbp+28h] BYREF
  void (__fastcall ***v44)(void *, __int64); // [rsp+B0h] [rbp+30h] BYREF
  __int128 v45; // [rsp+B8h] [rbp+38h]
  int *v46; // [rsp+C8h] [rbp+48h]
  unsigned __int8 v47; // [rsp+D0h] [rbp+50h]
  void *v48; // [rsp+D8h] [rbp+58h] BYREF
  __int128 v49; // [rsp+E0h] [rbp+60h] BYREF
  __int128 v50; // [rsp+F0h] [rbp+70h]
  __int64 v51; // [rsp+100h] [rbp+80h]

  v51 = -2i64;
  result = *a3;
  if ( result <= 1 )
  {
    *(_OWORD *)a1 = 0i64;
    *(_QWORD *)(a1 + 16) = 0i64;
    *(_QWORD *)(a1 + 24) = 7i64;
    *(_BYTE *)(a1 + 40) = 1;
    return result;
  }
  v10 = (unsigned int)result >> 1;
  v39 = 0i64;
  *(_QWORD *)&v40 = 0i64;
  *((_QWORD *)&v40 + 1) = 7i64;
  if ( (unsigned __int16)result <= 0xFu )
  {
    *(_QWORD *)&v40 = (unsigned int)result >> 1;
    sub_7FF61F8716B0(&v39, 0i64);
    *((_WORD *)&v39 + v10) = 0;
  }
  else
  {
    sub_7FF61F220190((unsigned int)&v39, (unsigned int)result >> 1, (_DWORD)a3, (unsigned int)result >> 1, 0);
  }
  v36 = 0i64;
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v12 = *(_QWORD *)(a2 + 16);
  }
  else
  {
    v12 = 0i64;
  }
  v13 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v36 = v13;
  *((_QWORD *)&v36 + 1) = v12;
  v14 = (void (__fastcall ***)(void *, __int64))*a3;
  if ( *((_QWORD *)&v40 + 1) < 8ui64 )
    v15 = &v39;
  else
    v15 = (__int128 *)v39;
  (*(void (__fastcall **)(__int64, void (__fastcall ****)(void *, __int64), _QWORD, __int128 *, _QWORD))(*(_QWORD *)v13 + 24i64))(
    v13,
    &v44,
    *((_QWORD *)a3 + 1),
    v15,
    *a3);
  v16 = v47;
  BYTE8(v50) = v47;
  if ( v47 )
  {
    v35 = v44;
    result = v47;
    if ( (v47 & 1) != 0 )
      goto LABEL_32;
  }
  else
  {
    v48 = &unk_7FF61F98AA68;
    v17 = (__int64)v46;
    v18 = (__int64 *)*((_QWORD *)&v45 + 1);
    v49 = v45;
    *(_QWORD *)&v50 = v46;
    v19 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v19 + 8) = 1;
    *(_DWORD *)(v19 + 16) = -1567122750;
    *(_WORD *)(v19 + 20) = 46;
    *(_QWORD *)v19 = &unk_7FF61F98AA70;
    v44 = (void (__fastcall ***)(void *, __int64))v19;
    if ( v18 == (__int64 *)v17 )
    {
      sub_7FF61F225570(&v49, v18, &v44);
    }
    else
    {
      v44 = 0i64;
      *v18 = v19;
      *((_QWORD *)&v49 + 1) += 8i64;
    }
    v35 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    if ( v44 )
      (**v44)(v44, 1i64);
    v5 = v50;
    *(_QWORD *)&v50 = 0i64;
    v3 = *((_QWORD *)&v49 + 1);
    v4 = v49;
    v49 = 0i64;
    result = BYTE8(v50);
    if ( (BYTE8(v50) & 1) != 0 )
      goto LABEL_32;
  }
  result = (unsigned __int64)&unk_7FF61F98AA68;
  v48 = &unk_7FF61F98AA68;
  v20 = (_QWORD *)v49;
  if ( (_QWORD)v49 )
  {
    v29 = v5;
    v21 = (_QWORD *)*((_QWORD *)&v49 + 1);
    if ( (_QWORD)v49 != *((_QWORD *)&v49 + 1) )
    {
      do
      {
        if ( *v20 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v20)(*v20, 1i64);
        ++v20;
      }
      while ( v20 != v21 );
      v20 = (_QWORD *)v49;
    }
    v5 = v29;
    if ( (_QWORD)v50 - (_QWORD)v20 >= 0x1000ui64 )
    {
      if ( (unsigned __int64)v20 - *(v20 - 1) - 8 >= 0x20 )
        goto LABEL_67;
      v20 = (_QWORD *)*(v20 - 1);
    }
    result = sub_7FF61F55F4AC(v20);
  }
LABEL_32:
  if ( !v16 )
  {
LABEL_38:
    v34 = 0;
    result = (unsigned __int64)&unk_7FF61F98AA68;
    v30 = &unk_7FF61F98AA68;
    v31 = (_QWORD *)v4;
    v32 = (_QWORD *)v3;
    v33 = v5;
    goto LABEL_39;
  }
  if ( v35 != v14 )
  {
    v49 = 0i64;
    *(_QWORD *)&v50 = 0i64;
    v48 = &unk_7FF61F98AF38;
    v22 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v22 + 8) = 17;
    *(_DWORD *)(v22 + 16) = -1567122750;
    *(_WORD *)(v22 + 20) = 48;
    *(_QWORD *)v22 = &unk_7FF61F98AF28;
    *(_DWORD *)(v22 + 24) = 299;
    *((_QWORD *)&v50 + 1) = v22;
    v44 = (void (__fastcall ***)(void *, __int64))v22;
    sub_7FF61F225570(&v49, 0i64, &v44);
    if ( v44 )
      (**v44)(v44, 1i64);
    v5 = v50;
    v3 = *((_QWORD *)&v49 + 1);
    v4 = v49;
    goto LABEL_38;
  }
  v34 = 1;
LABEL_39:
  if ( *((_QWORD *)&v36 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8i64)) )
    {
      result = (***((__int64 (__fastcall ****)(_QWORD))&v36 + 1))(*((_QWORD *)&v36 + 1));
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 12i64)) )
        result = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v36 + 1) + 8i64))(*((_QWORD *)&v36 + 1));
    }
  }
  if ( v34 )
  {
    v23 = v39;
    *(_OWORD *)(a1 + 16) = v40;
    *(_OWORD *)a1 = v23;
    *(_BYTE *)(a1 + 40) = 1;
    return result;
  }
  v41 = 54;
  v42 = -1444156801;
  v43 = 0i64;
  v44 = (void (__fastcall ***)(void *, __int64))&v43;
  LOBYTE(v45) = 3;
  *((_QWORD *)&v45 + 1) = &v42;
  v46 = &v41;
  sub_7FF61F225AF0(&v44);
  if ( !v43 )
  {
    sub_7FF61F2259B0(&v44, "NOT FOUND");
    sub_7FF61F7EAA78(&v44, &_TI2_AVlogic_error_std__);
LABEL_67:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  BYTE8(v36) = -127;
  *(_QWORD *)&v36 = &unk_7FF61F98A598;
  v37 = 3;
  v38 = v43;
  sub_7FF61F225100(&v48, &v30, &v36);
  v24 = v49;
  v25 = v50;
  v50 = 0i64;
  v49 = 0i64;
  *(_OWORD *)(a1 + 8) = v24;
  *(_OWORD *)(a1 + 24) = v25;
  *(_QWORD *)a1 = &unk_7FF61F98A590;
  *(_BYTE *)(a1 + 40) = 0;
  v48 = &unk_7FF61F98AA68;
  *(_QWORD *)&v36 = &unk_7FF61F98A598;
  if ( v38 )
    (**v38)(v38, 1i64);
  if ( !v34 )
  {
    v30 = &unk_7FF61F98AA68;
    v26 = v31;
    if ( v31 )
    {
      v27 = (__int64)v32;
      if ( v31 != v32 )
      {
        do
        {
          if ( *v26 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v26)(*v26, 1i64);
          ++v26;
        }
        while ( v26 != (_QWORD *)v27 );
        v26 = v31;
      }
      if ( (unsigned __int64)(v33 - (_QWORD)v26) >= 0x1000 )
      {
        if ( (unsigned __int64)v26 - *(v26 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v26 = (_QWORD *)*(v26 - 1);
      }
      sub_7FF61F55F4AC(v26);
    }
  }
  result = *((_QWORD *)&v40 + 1);
  if ( *((_QWORD *)&v40 + 1) >= 8ui64 )
  {
    v28 = v39;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v40 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v39 - 8 - *(_QWORD *)(v39 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v28 = *(_QWORD *)(v39 - 8);
    }
    return sub_7FF61F55F4AC(v28);
  }
  return result;
}
