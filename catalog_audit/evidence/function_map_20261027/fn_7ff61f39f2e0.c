// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F39F2E0(__int64 a1, _QWORD *a2, int a3, __int16 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int128 v9; // kr00_16
  __int64 v10; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  __int64 v14[2]; // [rsp+28h] [rbp-58h] BYREF
  __int128 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  void *v17; // [rsp+50h] [rbp-30h]
  __int128 v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v21 = -2i64;
  v18 = 0i64;
  v19 = 0i64;
  v17 = &unk_7FF61F992A40;
  v7 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v7 + 8) = 1;
  *(_DWORD *)(v7 + 16) = a3;
  *(_WORD *)(v7 + 20) = a4;
  *(_QWORD *)v7 = &unk_7FF61F98AA70;
  v20 = v7;
  v14[0] = v7;
  sub_7FF61F225570(&v18, 0i64, v14);
  if ( v14[0] )
    (**(void (__fastcall ***)(__int64, __int64))v14[0])(v14[0], 1i64);
  v14[0] = (__int64)&unk_7FF61F993820;
  v14[1] = (__int64)&unk_7FF61F98AA68;
  v8 = v19;
  v19 = 0i64;
  v9 = v18;
  v18 = 0i64;
  v15 = v9;
  v16 = v8;
  *a2 = &off_7FF61FA4D0F0;
  v10 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 40i64);
  a2[1] = v10;
  *(_QWORD *)v10 = &unk_7FF61F993820;
  *(_QWORD *)(v10 + 8) = &unk_7FF61F98AA68;
  *(_OWORD *)(v10 + 16) = v9;
  *(_QWORD *)(v10 + 32) = v8;
  v17 = &unk_7FF61F98AA68;
  v11 = (_QWORD *)v18;
  if ( (_QWORD)v18 )
  {
    v12 = (_QWORD *)*((_QWORD *)&v18 + 1);
    if ( (_QWORD)v18 != *((_QWORD *)&v18 + 1) )
    {
      do
      {
        if ( *v11 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v11)(*v11, 1i64);
        ++v11;
      }
      while ( v11 != v12 );
      v11 = (_QWORD *)v18;
    }
    if ( (unsigned __int64)(v19 - (_QWORD)v11) >= 0x1000 )
    {
      if ( (unsigned __int64)v11 - *(v11 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v11 = (_QWORD *)*(v11 - 1);
    }
    sub_7FF61F55F4AC(v11);
  }
  return a2;
}
