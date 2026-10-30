// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F4596B0(__int64 a1, const __m128i *a2, __int16 a3, __int64 a4)
{
  volatile signed __int32 *v6; // rdi
  __int64 *v7; // r14
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 v11; // xmm0
  __int64 v13; // [rsp+0h] [rbp-80h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-48h]
  __int128 v16; // [rsp+40h] [rbp-40h]
  char v17; // [rsp+50h] [rbp-30h]
  void *v18; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+68h] [rbp-18h]
  __int128 v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+80h] [rbp+0h]
  __int64 v23; // [rsp+88h] [rbp+8h]

  v23 = -2i64;
  Exens_File_NtCreateFile((__int64)(&v13 + 5), a2, a3, a4, 1u);
  v22 = v17;
  if ( v17 )
  {
    sub_7FF61F4551B0(&v18, a2, v14[0]);
    v18 = &unk_7FF61F993848;
    *(_QWORD *)a1 = &unk_7FF61F993840;
    *(_OWORD *)(a1 + 8) = 0i64;
    if ( v20 )
    {
      _InterlockedIncrement(v20 + 2);
      v6 = v20;
    }
    else
    {
      v6 = 0i64;
    }
    *(_QWORD *)(a1 + 8) = v19;
    *(_QWORD *)(a1 + 16) = v6;
    *(_QWORD *)a1 = &unk_7FF61F993848;
    *(_BYTE *)(a1 + 40) = 1;
    v18 = &unk_7FF61F993840;
    if ( v6 )
    {
      if ( !_InterlockedDecrement(v6 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( !_InterlockedDecrement(v6 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8i64))(v6);
      }
    }
  }
  else
  {
    v7 = (__int64 *)v16;
    v8 = (__int64 *)v15;
    v19 = v14[1];
    v20 = v15;
    v21 = v16;
    v18 = &loc_7FF61F98AAB0;
    v9 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 16) = -602725983;
    *(_WORD *)(v9 + 20) = 292;
    *(_QWORD *)v9 = &unk_7FF61F98AA70;
    v14[0] = v9;
    if ( v8 == v7 )
    {
      sub_7FF61F225570(&v19, v8, v14);
      if ( v14[0] )
        (**(void (__fastcall ***)(__int64, __int64))v14[0])(v14[0], 1i64);
    }
    else
    {
      *v8 = v9;
      v20 = (volatile signed __int32 *)(v8 + 1);
    }
    v10 = (__int64)v20;
    v11 = v21;
    *(_QWORD *)(a1 + 8) = v19;
    *(_QWORD *)(a1 + 16) = v10;
    *(_OWORD *)(a1 + 24) = v11;
    *(_QWORD *)a1 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a1 + 40) = 0;
  }
  return a1;
}
