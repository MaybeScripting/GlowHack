// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F466DF0(__int64 a1, const __m128i *a2, unsigned int a3)
{
  volatile signed __int32 *v5; // rdi
  __int64 *v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v12; // [rsp+0h] [rbp-80h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-48h]
  __int128 v15; // [rsp+40h] [rbp-40h]
  char v16; // [rsp+50h] [rbp-30h]
  void *v17; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+68h] [rbp-18h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  char v21; // [rsp+80h] [rbp+0h]
  __int64 v22; // [rsp+88h] [rbp+8h]

  v22 = -2i64;
  Exens_File_NtCreateFile((__int64)(&v12 + 5), a2, 1, a3, 2u);
  v21 = v16;
  if ( v16 )
  {
    sub_7FF61F4551B0(&v17, a2, v13[0]);
    v17 = &unk_7FF61F993850;
    *(_QWORD *)a1 = &unk_7FF61F993840;
    *(_OWORD *)(a1 + 8) = 0i64;
    if ( v19 )
    {
      _InterlockedIncrement(v19 + 2);
      v5 = v19;
    }
    else
    {
      v5 = 0i64;
    }
    *(_QWORD *)(a1 + 8) = v18;
    *(_QWORD *)(a1 + 16) = v5;
    *(_QWORD *)a1 = &unk_7FF61F993850;
    *(_BYTE *)(a1 + 40) = 1;
    v17 = &unk_7FF61F993840;
    if ( v5 )
    {
      if ( !_InterlockedDecrement(v5 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( !_InterlockedDecrement(v5 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
      }
    }
  }
  else
  {
    v6 = (__int64 *)v15;
    v7 = (__int64 *)v14;
    v18 = v13[1];
    v19 = v14;
    v20 = v15;
    v17 = &loc_7FF61F98AAB0;
    v8 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v8 + 8) = 1;
    *(_DWORD *)(v8 + 16) = -602725983;
    *(_WORD *)(v8 + 20) = 456;
    *(_QWORD *)v8 = &unk_7FF61F98AA70;
    v13[0] = v8;
    if ( v7 == v6 )
    {
      sub_7FF61F225570(&v18, v7, v13);
      if ( v13[0] )
        (**(void (__fastcall ***)(__int64, __int64))v13[0])(v13[0], 1i64);
    }
    else
    {
      *v7 = v8;
      v19 = (volatile signed __int32 *)(v7 + 1);
    }
    v9 = (__int64)v19;
    v10 = v20;
    *(_QWORD *)(a1 + 8) = v18;
    *(_QWORD *)(a1 + 16) = v9;
    *(_OWORD *)(a1 + 24) = v10;
    *(_QWORD *)a1 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a1 + 40) = 0;
  }
  return a1;
}
