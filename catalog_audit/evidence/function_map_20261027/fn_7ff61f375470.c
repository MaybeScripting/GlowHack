// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F375470(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void (__fastcall ***a5)(void *, __int64))
{
  __int64 v5; // r12
  __int64 v6; // r13
  __int64 v8; // rax
  volatile signed __int32 *v9; // rax
  char v10; // r14
  void (__fastcall ***v11)(void *, __int64); // r15
  __int64 *v12; // rsi
  __int64 *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rsi
  __int64 v17; // rax
  char v18; // bl
  char v19; // al
  __int64 v20; // rax
  __int64 v21; // r14
  __int128 v22; // kr20_16
  __int64 v23; // rax
  _QWORD *v24; // rdi
  _QWORD *v25; // rsi
  __int64 result; // rax
  volatile signed __int32 *v27; // [rsp+38h] [rbp-48h]
  __int64 v28; // [rsp+48h] [rbp-38h]
  void (__fastcall ***v29)(void *, __int64); // [rsp+50h] [rbp-30h] BYREF
  char v30[24]; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+70h] [rbp-10h]
  void *v32; // [rsp+78h] [rbp-8h]
  __int128 v33; // [rsp+80h] [rbp+0h] BYREF
  __int64 v34; // [rsp+90h] [rbp+10h]
  __int64 v35; // [rsp+98h] [rbp+18h]
  __int64 v36; // [rsp+A0h] [rbp+20h]

  v36 = -2i64;
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v9 = *(volatile signed __int32 **)(a1 + 24);
  }
  else
  {
    v9 = 0i64;
  }
  v27 = v9;
  (*(void (__fastcall **)(_QWORD, void **))(**(_QWORD **)(a1 + 16) + 24i64))(*(_QWORD *)(a1 + 16), (void **)&v29);
  v10 = v31;
  LOBYTE(v35) = v31;
  v28 = a2;
  if ( (_BYTE)v31 )
  {
    v11 = v29;
    if ( (v31 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  v11 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v32 = &unk_7FF61F98AA68;
  v12 = *(__int64 **)&v30[16];
  v13 = *(__int64 **)&v30[8];
  v33 = *(_OWORD *)v30;
  v34 = *(_QWORD *)&v30[16];
  v14 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v14 + 8) = 1;
  *(_DWORD *)(v14 + 16) = -1567122750;
  *(_WORD *)(v14 + 20) = 46;
  *(_QWORD *)v14 = &unk_7FF61F98AA70;
  v29 = (void (__fastcall ***)(void *, __int64))v14;
  if ( v13 == v12 )
  {
    sub_7FF61F225570(&v33, v13, &v29);
  }
  else
  {
    v29 = 0i64;
    *v13 = v14;
    *((_QWORD *)&v33 + 1) += 8i64;
  }
  if ( v29 )
    (**v29)(v29, 1i64);
  v5 = v34;
  v34 = 0i64;
  v6 = *((_QWORD *)&v33 + 1);
  a2 = v33;
  v33 = 0i64;
  if ( (v35 & 1) == 0 )
  {
LABEL_13:
    v32 = &unk_7FF61F98AA68;
    v15 = (_QWORD *)v33;
    if ( (_QWORD)v33 )
    {
      v16 = (_QWORD *)*((_QWORD *)&v33 + 1);
      if ( (_QWORD)v33 != *((_QWORD *)&v33 + 1) )
      {
        do
        {
          if ( *v15 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v15)(*v15, 1i64);
          ++v15;
        }
        while ( v15 != v16 );
        v15 = (_QWORD *)v33;
      }
      if ( (unsigned __int64)(v34 - (_QWORD)v15) >= 0x1000 )
      {
        if ( (unsigned __int64)v15 - *(v15 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v15 = (_QWORD *)*(v15 - 1);
      }
      sub_7FF61F55F4AC(v15);
    }
  }
LABEL_24:
  if ( !v10 )
  {
LABEL_30:
    LOBYTE(v35) = 0;
    v32 = &unk_7FF61F98AA68;
    *(_QWORD *)&v33 = a2;
    *((_QWORD *)&v33 + 1) = v6;
    v34 = v5;
    goto LABEL_31;
  }
  if ( v11 != a5 )
  {
    v33 = 0i64;
    v34 = 0i64;
    v32 = &unk_7FF61F98AF38;
    v17 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v17 + 8) = 17;
    *(_DWORD *)(v17 + 16) = -1567122750;
    *(_WORD *)(v17 + 20) = 48;
    *(_QWORD *)v17 = &unk_7FF61F98AF28;
    *(_DWORD *)(v17 + 24) = 299;
    v35 = v17;
    v29 = (void (__fastcall ***)(void *, __int64))v17;
    sub_7FF61F225570(&v33, 0i64, &v29);
    if ( v29 )
      (**v29)(v29, 1i64);
    v5 = v34;
    v6 = *((_QWORD *)&v33 + 1);
    a2 = v33;
    goto LABEL_30;
  }
  LOBYTE(v35) = 1;
LABEL_31:
  if ( v27 )
  {
    if ( !_InterlockedDecrement(v27 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( !_InterlockedDecrement(v27 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8i64))(v27);
    }
  }
  v18 = v35;
  v19 = v35;
  if ( !(_BYTE)v35 )
  {
    v20 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v20 + 8) = 1;
    *(_DWORD *)(v20 + 16) = 1528026707;
    *(_WORD *)(v20 + 20) = 497;
    *(_QWORD *)v20 = &unk_7FF61F98AA70;
    v29 = (void (__fastcall ***)(void *, __int64))v20;
    if ( *((_QWORD *)&v33 + 1) == v34 )
    {
      sub_7FF61F225570(&v33, *((_QWORD *)&v33 + 1), &v29);
      if ( v29 )
        (**v29)(v29, 1i64);
    }
    else
    {
      **((_QWORD **)&v33 + 1) = v20;
      *((_QWORD *)&v33 + 1) += 8i64;
    }
    v29 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F993820;
    *(_QWORD *)v30 = &unk_7FF61F98AA68;
    v21 = v34;
    v34 = 0i64;
    v22 = v33;
    v33 = 0i64;
    *(_OWORD *)&v30[8] = v22;
    v31 = v21;
    v23 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
    *(_QWORD *)v23 = &unk_7FF61F993820;
    *(_QWORD *)(v23 + 8) = &unk_7FF61F98AA68;
    *(_OWORD *)(v23 + 16) = v22;
    *(_QWORD *)(v23 + 32) = v21;
    *(_QWORD *)v28 = &off_7FF61FA4D0F0;
    *(_QWORD *)(v28 + 8) = v23;
    *(_BYTE *)(v28 + 16) = 0;
    v19 = v35;
  }
  if ( (v19 & 1) == 0 )
  {
    v32 = &unk_7FF61F98AA68;
    v24 = (_QWORD *)v33;
    if ( (_QWORD)v33 )
    {
      v25 = (_QWORD *)*((_QWORD *)&v33 + 1);
      if ( (_QWORD)v33 != *((_QWORD *)&v33 + 1) )
      {
        do
        {
          if ( *v24 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v24)(*v24, 1i64);
          ++v24;
        }
        while ( v24 != v25 );
        v24 = (_QWORD *)v33;
      }
      if ( (unsigned __int64)(v34 - (_QWORD)v24) >= 0x1000 )
      {
        if ( (unsigned __int64)v24 - *(v24 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v24 = (_QWORD *)*(v24 - 1);
      }
      sub_7FF61F55F4AC(v24);
    }
  }
  result = v28;
  if ( v18 )
    *(_BYTE *)(v28 + 16) = 1;
  return result;
}
