// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F39F560(__int64 a1, _QWORD *a2, int a3, __int16 a4, char a5)
{
  __int64 v8; // rax
  void *v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r14
  __int128 v12; // kr10_16
  __int64 v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  void *v17; // [rsp+38h] [rbp-48h] BYREF
  void *v18; // [rsp+40h] [rbp-40h]
  __int128 v19; // [rsp+48h] [rbp-38h]
  unsigned __int128 v20; // [rsp+58h] [rbp-28h]
  void *v21; // [rsp+68h] [rbp-18h] BYREF
  __int128 v22; // [rsp+70h] [rbp-10h]
  __int128 v23; // [rsp+80h] [rbp+0h]
  __int64 v24; // [rsp+90h] [rbp+10h]

  v24 = -2i64;
  if ( a5 == 1 )
  {
    v8 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v8 + 8) = 1;
    *(_DWORD *)(v8 + 16) = a3;
    *(_WORD *)(v8 + 20) = a4;
    v9 = &unk_7FF61F98AA70;
  }
  else
  {
    if ( a5 )
    {
      sub_7FF61F2259B0(&v21, "NOT FOUND");
      sub_7FF61F7EAA78(&v21, &_TI2_AVlogic_error_std__);
      goto LABEL_20;
    }
    v8 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v8 + 8) = 32;
    *(_DWORD *)(v8 + 16) = a3;
    *(_WORD *)(v8 + 20) = a4;
    v9 = &unk_7FF61F98AEE0;
  }
  *(_QWORD *)v8 = v9;
  LOBYTE(v18) = 32;
  v17 = &unk_7FF61F98AEF0;
  LOBYTE(v19) = a5;
  *((_QWORD *)&v19 + 1) = v8;
  sub_7FF61F24DD60(&v21, &v17);
  v17 = &unk_7FF61F98AEF0;
  if ( *((_QWORD *)&v19 + 1) )
    (***((void (__fastcall ****)(_QWORD, __int64))&v19 + 1))(*((_QWORD *)&v19 + 1), 1i64);
  v17 = &vtable_Exens_SystemScannerSuite;
  v11 = *((_QWORD *)&v23 + 1);
  v10 = v23;
  v23 = 0i64;
  v12 = v22;
  v22 = 0i64;
  v19 = v12;
  v20 = __PAIR128__(v11, v10);
  v18 = &unk_7FF61F98AF00;
  v13 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *(_QWORD *)v13 = &vtable_Exens_SystemScannerSuite;
  *(_OWORD *)(v13 + 16) = v12;
  *(_QWORD *)(v13 + 32) = v10;
  *(_QWORD *)(v13 + 8) = &unk_7FF61F98AF00;
  *(_QWORD *)(v13 + 40) = v11;
  v14 = (_QWORD *)v22;
  *a2 = &off_7FF61FA4D0F0;
  a2[1] = v13;
  v21 = &unk_7FF61F98AA68;
  if ( v14 )
  {
    v15 = (_QWORD *)*((_QWORD *)&v22 + 1);
    if ( v14 != *((_QWORD **)&v22 + 1) )
    {
      do
      {
        if ( *v14 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v14)(*v14, 1i64);
        ++v14;
      }
      while ( v14 != v15 );
      v14 = (_QWORD *)v22;
    }
    if ( (_QWORD)v23 - (_QWORD)v14 < 0x1000ui64 )
      goto LABEL_17;
    if ( (unsigned __int64)v14 - *(v14 - 1) - 8 < 0x20 )
    {
      v14 = (_QWORD *)*(v14 - 1);
LABEL_17:
      sub_7FF61F55F4AC(v14);
      return a2;
    }
LABEL_20:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
  return a2;
}
