__int64 __fastcall sub_7FF61F452360(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  bool v7; // r14
  __int64 v8; // rax
  __int128 v9; // xmm1
  char v10; // bl
  bool v11; // r14
  __int64 *v12; // r15
  __int64 *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int128 v17; // xmm0
  _QWORD *v18; // rdi
  _QWORD *v19; // r15
  __int128 v21; // [rsp+30h] [rbp-50h] BYREF
  __int128 v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  char v24; // [rsp+58h] [rbp-28h]
  _BYTE v25[40]; // [rsp+60h] [rbp-20h] BYREF
  char v26; // [rsp+88h] [rbp+8h]
  __int64 v27; // [rsp+90h] [rbp+10h]

  v27 = -2i64;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !v4 )
  {
    v6 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v6 + 8) = 0x100000001i64;
    *(_QWORD *)v6 = &unk_7FF61F98BA30;
    *(_QWORD *)(v6 + 16) = sub_7FF61F28A2E0;
    *(_QWORD *)(v6 + 24) = 0i64;
    v7 = 0;
    if ( _InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) )
      goto LABEL_9;
    goto LABEL_7;
  }
  v5 = *(_QWORD *)(v4 + 40);
  if ( !v5 )
  {
    if ( !*(_QWORD *)(v4 + 32) )
      goto LABEL_10;
    goto LABEL_14;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = *(_QWORD *)(v4 + 40);
  v7 = *(_QWORD *)(v4 + 32) != 0i64;
  if ( v6 && !_InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) )
  {
LABEL_7:
    (**(void (__fastcall ***)(__int64))v6)(v6);
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v6 + 12)) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8i64))(v6);
  }
LABEL_9:
  if ( !v7 )
  {
LABEL_10:
    memset(&v25[8], 0, 24);
    *(_QWORD *)v25 = &loc_7FF61F98AAB0;
    v8 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v8 + 8) = 18;
    *(_DWORD *)(v8 + 16) = -602725983;
    *(_WORD *)(v8 + 20) = 118;
    *(_QWORD *)v8 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v8 + 24) = -1073741816;
    *(_QWORD *)&v25[32] = v8;
    *(_QWORD *)&v21 = v8;
    sub_7FF61F225570(&v25[8], 0i64, &v21);
    if ( (_QWORD)v21 )
      (**(void (__fastcall ***)(_QWORD, __int64))v21)(v21, 1i64);
    v9 = *(_OWORD *)&v25[24];
    *(_OWORD *)(a2 + 8) = *(_OWORD *)&v25[8];
    *(_OWORD *)(a2 + 24) = v9;
    *(_QWORD *)a2 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a2 + 40) = 0;
    return a2;
  }
LABEL_14:
  Exens_File_NtQueryInformationFile_0(a1, (__int64)&v21);
  v10 = v24;
  v26 = v24;
  if ( !v24 )
  {
    v12 = (__int64 *)*((_QWORD *)&v22 + 1);
    v13 = (__int64 *)v22;
    *(_QWORD *)&v25[8] = *((_QWORD *)&v21 + 1);
    *(_OWORD *)&v25[16] = v22;
    *(_QWORD *)v25 = &loc_7FF61F98AAB0;
    *(_QWORD *)&v25[32] = v23;
    v14 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v14 + 8) = 1;
    *(_DWORD *)(v14 + 16) = -602725983;
    *(_WORD *)(v14 + 20) = 120;
    *(_QWORD *)v14 = &unk_7FF61F98AA70;
    *(_QWORD *)&v21 = v14;
    if ( v13 == v12 )
    {
      sub_7FF61F225570(&v25[8], v13, &v21);
      if ( (_QWORD)v21 )
        (**(void (__fastcall ***)(_QWORD, __int64))v21)(v21, 1i64);
    }
    else
    {
      *v13 = v14;
      *(_QWORD *)&v25[16] = v13 + 1;
    }
    v15 = *(_QWORD *)&v25[8];
    v16 = *(_QWORD *)&v25[16];
    v17 = *(_OWORD *)&v25[24];
    memset(&v25[8], 0, 32);
    *(_QWORD *)(a2 + 8) = v15;
    *(_QWORD *)(a2 + 16) = v16;
    *(_OWORD *)(a2 + 24) = v17;
    *(_QWORD *)a2 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a2 + 40) = 0;
    v11 = 0;
    if ( (v26 & 1) != 0 )
      goto LABEL_33;
    goto LABEL_22;
  }
  *(_QWORD *)&v25[32] = v23;
  *(_OWORD *)&v25[16] = v22;
  *(_OWORD *)v25 = v21;
  v11 = (v23 & 0x10) != 0;
  if ( (v24 & 1) == 0 )
  {
LABEL_22:
    *(_QWORD *)v25 = &unk_7FF61F98AA68;
    v18 = *(_QWORD **)&v25[8];
    if ( *(_QWORD *)&v25[8] )
    {
      v19 = *(_QWORD **)&v25[16];
      if ( *(_QWORD *)&v25[8] != *(_QWORD *)&v25[16] )
      {
        do
        {
          if ( *v18 )
            (**(void (__fastcall ***)(_QWORD, __int64))*v18)(*v18, 1i64);
          ++v18;
        }
        while ( v18 != v19 );
        v18 = *(_QWORD **)&v25[8];
      }
      if ( *(_QWORD *)&v25[24] - (_QWORD)v18 >= 0x1000ui64 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v18 = (_QWORD *)*(v18 - 1);
      }
      sub_7FF61F55F4AC(v18);
    }
  }
LABEL_33:
  if ( v10 )
  {
    *(_BYTE *)a2 = v11;
    *(_BYTE *)(a2 + 40) = 1;
  }
  return a2;
}
