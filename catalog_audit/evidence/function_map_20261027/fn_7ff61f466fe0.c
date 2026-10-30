// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F466FE0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  volatile signed __int32 *v6; // rdi
  __int64 *v7; // r14
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v15; // [rsp+0h] [rbp-80h] BYREF
  void (__fastcall ***v16)(_QWORD, __int64); // [rsp+28h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-50h]
  __int128 v18; // [rsp+40h] [rbp-40h]
  char v19; // [rsp+50h] [rbp-30h]
  void *v20; // [rsp+58h] [rbp-28h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  __int128 v22; // [rsp+70h] [rbp-10h]
  char v23; // [rsp+80h] [rbp+0h]
  __int64 v24; // [rsp+88h] [rbp+8h]

  v24 = -2i64;
  sub_7FF61F452360(a2, &v15 + 5);
  v23 = v19;
  if ( v19 )
  {
    if ( (_BYTE)v16 )
    {
      v4 = *(_QWORD *)(a2 + 16);
      if ( v4 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
        v5 = *(_QWORD *)(a2 + 8);
        v6 = *(volatile signed __int32 **)(a2 + 16);
        *(_QWORD *)a1 = &unk_7FF61F993840;
        *(_OWORD *)(a1 + 8) = 0i64;
        if ( v6 )
        {
          _InterlockedIncrement(v6 + 2);
          *(_QWORD *)(a1 + 8) = v5;
          *(_QWORD *)(a1 + 16) = v6;
          *(_QWORD *)a1 = &unk_7FF61F993850;
          *(_BYTE *)(a1 + 40) = 1;
          if ( !_InterlockedDecrement(v6 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
            if ( !_InterlockedDecrement(v6 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8i64))(v6);
          }
          return a1;
        }
      }
      else
      {
        v5 = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a1 + 8) = 0i64;
      }
      *(_QWORD *)(a1 + 8) = v5;
      *(_QWORD *)(a1 + 16) = 0i64;
      *(_QWORD *)a1 = &unk_7FF61F993850;
      *(_BYTE *)(a1 + 40) = 1;
      return a1;
    }
    v21 = 0i64;
    *(_QWORD *)&v22 = 0i64;
    v20 = &loc_7FF61F98AAB0;
    v10 = sub_7FF61F55F470(32i64);
    *(_BYTE *)(v10 + 8) = 18;
    *(_DWORD *)(v10 + 16) = -602725983;
    *(_WORD *)(v10 + 20) = 464;
    *(_QWORD *)v10 = &loc_7FF61F98AAB8;
    *(_DWORD *)(v10 + 24) = -1073741811;
    *((_QWORD *)&v22 + 1) = v10;
    v16 = (void (__fastcall ***)(_QWORD, __int64))v10;
    sub_7FF61F225570(&v21, 0i64, &v16);
    if ( v16 )
      (**v16)(v16, 1i64);
    v11 = v22;
    *(_OWORD *)(a1 + 8) = v21;
    *(_OWORD *)(a1 + 24) = v11;
    *(_QWORD *)a1 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a1 + 40) = 0;
  }
  else
  {
    v7 = (__int64 *)v18;
    v8 = (__int64 *)*((_QWORD *)&v17 + 1);
    v21 = v17;
    v22 = v18;
    v20 = &loc_7FF61F98AAB0;
    v9 = sub_7FF61F55F470(24i64);
    *(_BYTE *)(v9 + 8) = 1;
    *(_DWORD *)(v9 + 16) = -602725983;
    *(_WORD *)(v9 + 20) = 462;
    *(_QWORD *)v9 = &unk_7FF61F98AA70;
    v16 = (void (__fastcall ***)(_QWORD, __int64))v9;
    if ( v8 == v7 )
    {
      sub_7FF61F225570(&v21, v8, &v16);
      if ( v16 )
        (**v16)(v16, 1i64);
    }
    else
    {
      *v8 = v9;
      *((_QWORD *)&v21 + 1) = v8 + 1;
    }
    v12 = *((_QWORD *)&v21 + 1);
    v13 = v22;
    *(_QWORD *)(a1 + 8) = v21;
    *(_QWORD *)(a1 + 16) = v12;
    *(_OWORD *)(a1 + 24) = v13;
    *(_QWORD *)a1 = &loc_7FF61F98AAB0;
    *(_BYTE *)(a1 + 40) = 0;
  }
  return a1;
}
