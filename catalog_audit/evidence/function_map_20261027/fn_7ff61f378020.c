// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F378020(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        void (__fastcall ***a4)(void *, __int64),
        __int128 *a5,
        __int128 *a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  char v12; // r14
  void (__fastcall ***v13)(void *, __int64); // r15
  __int64 v14; // rsi
  __int64 *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int128 v18; // xmm0
  _QWORD *v19; // rbx
  _QWORD *v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  __int128 v23; // kr00_16
  __int128 v24; // kr10_16
  __int64 v25; // rax
  _QWORD *v26; // rdi
  _QWORD *v27; // rbx
  __int64 v28; // rcx
  __int128 v30; // [rsp+78h] [rbp-50h] BYREF
  __int128 v31; // [rsp+88h] [rbp-40h] BYREF
  char v32[24]; // [rsp+98h] [rbp-30h]
  __int64 v33; // [rsp+B0h] [rbp-18h]
  __int64 v34; // [rsp+B8h] [rbp-10h]
  _QWORD *v35; // [rsp+C0h] [rbp-8h]
  __int128 v36; // [rsp+C8h] [rbp+0h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+10h]
  void (__fastcall ***v38)(void *, __int64); // [rsp+E8h] [rbp+20h] BYREF
  char v39; // [rsp+F0h] [rbp+28h]
  char v40; // [rsp+F8h] [rbp+30h]
  void (__fastcall ***v41)(_QWORD, __int64); // [rsp+100h] [rbp+38h]
  void (__fastcall ***v42)(void *, __int64); // [rsp+108h] [rbp+40h] BYREF
  __int128 v43; // [rsp+110h] [rbp+48h]
  __int64 v44; // [rsp+120h] [rbp+58h]
  char v45; // [rsp+128h] [rbp+60h]
  void *v46; // [rsp+130h] [rbp+68h] BYREF
  _BYTE v47[40]; // [rsp+138h] [rbp+70h] BYREF
  __int64 v48; // [rsp+160h] [rbp+98h]

  v48 = -2i64;
  v36 = 0i64;
  v37 = 0i64;
  if ( a4 )
    sub_7FF61F224EA0(&v36, a4, &v46);
  *(_OWORD *)v32 = 0i64;
  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v11 = 0i64;
  }
  *(_QWORD *)v32 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v32[8] = v11;
  (*(void (__fastcall **)(_QWORD, void (__fastcall ****)(void *, __int64), __int64, _QWORD, void (__fastcall ***)(void *, __int64)))(**(_QWORD **)v32 + 24i64))(
    *(_QWORD *)v32,
    &v42,
    a3,
    v36,
    a4);
  v12 = v45;
  v47[24] = v45;
  if ( v45 )
  {
    v13 = v42;
    if ( (v45 & 1) != 0 )
      goto LABEL_26;
    goto LABEL_15;
  }
  v13 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v46 = &unk_7FF61F98AA68;
  v14 = v44;
  v15 = (__int64 *)*((_QWORD *)&v43 + 1);
  *(_OWORD *)v47 = v43;
  *(_QWORD *)&v47[16] = v44;
  v16 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v16 + 8) = 1;
  *(_DWORD *)(v16 + 16) = -1567122750;
  *(_WORD *)(v16 + 20) = 46;
  *(_QWORD *)v16 = &unk_7FF61F98AA70;
  v42 = (void (__fastcall ***)(void *, __int64))v16;
  if ( v15 == (__int64 *)v14 )
  {
    sub_7FF61F225570(v47, v15, &v42);
  }
  else
  {
    v42 = 0i64;
    *v15 = v16;
    *(_QWORD *)&v47[8] += 8i64;
  }
  if ( v42 )
    (**v42)(v42, 1i64);
  v17 = *(_QWORD *)&v47[16];
  v18 = *(_OWORD *)v47;
  memset(v47, 0, 24);
  v42 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
  v43 = v18;
  v44 = v17;
  v45 = 0;
  if ( (v47[24] & 1) == 0 )
  {
LABEL_15:
    v46 = &unk_7FF61F98AA68;
    v19 = *(_QWORD **)v47;
    if ( *(_QWORD *)v47 )
    {
      v20 = *(_QWORD **)&v47[8];
      if ( *(_QWORD *)v47 != *(_QWORD *)&v47[8] )
      {
        do
        {
          if ( *v19 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v19)(*v19, 1i64);
          ++v19;
        }
        while ( v19 != v20 );
        v19 = *(_QWORD **)v47;
      }
      if ( *(_QWORD *)&v47[16] - (_QWORD)v19 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v19 - *(v19 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v19 = (_QWORD *)*(v19 - 1);
      }
      sub_7FF61F55F4AC(v19);
    }
  }
LABEL_26:
  if ( v12 )
  {
    if ( v13 == a4 )
    {
      v45 = 1;
    }
    else
    {
      memset(v47, 0, 24);
      v46 = &unk_7FF61F98AF38;
      v21 = sub_7FF61F55F470(32i64);
      *(_BYTE *)(v21 + 8) = 17;
      *(_DWORD *)(v21 + 16) = -1567122750;
      *(_WORD *)(v21 + 20) = 48;
      *(_QWORD *)v21 = &unk_7FF61F98AF28;
      *(_DWORD *)(v21 + 24) = 299;
      *(_QWORD *)&v47[24] = v21;
      v38 = (void (__fastcall ***)(void *, __int64))v21;
      sub_7FF61F225570(v47, 0i64, &v38);
      if ( v38 )
        (**v38)(v38, 1i64);
      v42 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
      v43 = *(_OWORD *)v47;
      v44 = *(_QWORD *)&v47[16];
      v45 = 0;
    }
  }
  if ( *(_QWORD *)&v32[8] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v32[8] + 8i64)) )
    {
      (***(void (__fastcall ****)(_QWORD))&v32[8])(*(_QWORD *)&v32[8]);
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v32[8] + 12i64)) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v32[8] + 8i64))(*(_QWORD *)&v32[8]);
    }
  }
  if ( v45 )
  {
    v30 = *a6;
    v31 = *a5;
    Exens_PatternScanBuffer_WithWildcardMask((_DWORD)a2, v36, (_DWORD)a4, (unsigned int)&v31, (__int64)&v30);
    if ( v45 )
      goto LABEL_53;
    goto LABEL_42;
  }
  v22 = sub_7FF61F55F470(24i64);
  v35 = a2;
  *(_BYTE *)(v22 + 8) = 1;
  *(_DWORD *)(v22 + 16) = 1528026707;
  *(_WORD *)(v22 + 20) = 542;
  *(_QWORD *)v22 = &unk_7FF61F98AA70;
  v39 = 32;
  v38 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
  v40 = 1;
  v41 = (void (__fastcall ***)(_QWORD, __int64))v22;
  sub_7FF61F251370(&v46, &v42, &v38);
  v23 = *(_OWORD *)&v47[16];
  v24 = *(_OWORD *)v47;
  memset(v47, 0, 32);
  *(_QWORD *)v32 = &unk_7FF61F98AF00;
  v46 = &unk_7FF61F98AA68;
  v38 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AEF0;
  if ( v41 )
    (**v41)(v41, 1i64);
  v46 = &vtable_Exens_SystemScannerSuite;
  *(_OWORD *)&v32[8] = 0i64;
  v33 = 0i64;
  *(_OWORD *)&v47[8] = v24;
  *(_OWORD *)&v47[24] = v23;
  *(_QWORD *)v47 = &unk_7FF61F98AF00;
  v34 = 0i64;
  v25 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *(_QWORD *)v25 = &vtable_Exens_SystemScannerSuite;
  *(_OWORD *)(v25 + 16) = v24;
  *(_QWORD *)(v25 + 32) = v23;
  *(_QWORD *)(v25 + 8) = &unk_7FF61F98AF00;
  *(_QWORD *)(v25 + 40) = *((_QWORD *)&v23 + 1);
  a2 = v35;
  *v35 = &off_7FF61FA4D0F0;
  a2[1] = v25;
  *((_BYTE *)a2 + 16) = 0;
  if ( !v45 )
  {
LABEL_42:
    v42 = (void (__fastcall ***)(void *, __int64))&unk_7FF61F98AA68;
    v26 = (_QWORD *)v43;
    if ( (_QWORD)v43 )
    {
      v27 = (_QWORD *)*((_QWORD *)&v43 + 1);
      if ( (_QWORD)v43 != *((_QWORD *)&v43 + 1) )
      {
        do
        {
          if ( *v26 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v26)(*v26, 1i64);
          ++v26;
        }
        while ( v26 != v27 );
        v26 = (_QWORD *)v43;
      }
      if ( (unsigned __int64)(v44 - (_QWORD)v26) >= 0x1000 )
      {
        if ( (unsigned __int64)v26 - *(v26 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v26 = (_QWORD *)*(v26 - 1);
      }
      sub_7FF61F55F4AC(v26);
    }
  }
LABEL_53:
  v28 = v36;
  if ( (_QWORD)v36 )
  {
    if ( (unsigned __int64)(v37 - v36) >= 0x1000 )
    {
      if ( (unsigned __int64)(v36 - 8 - *(_QWORD *)(v36 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v28 = *(_QWORD *)(v36 - 8);
    }
    sub_7FF61F55F4AC(v28);
  }
  return a2;
}
