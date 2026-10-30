__int64 __fastcall sub_7FF61F2218B0(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 *v3; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 *v10; // rbx
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14[3]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-28h]
  __int64 *v16; // [rsp+60h] [rbp-20h] BYREF
  char v17; // [rsp+68h] [rbp-18h]
  __int128 v18; // [rsp+70h] [rbp-10h] BYREF
  __int128 v19; // [rsp+80h] [rbp+0h]
  __int64 v20; // [rsp+90h] [rbp+10h]

  v20 = -2i64;
  v3 = (__int128 *)a3;
  v18 = 0i64;
  v19 = 0i64;
  v6 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a3 + 24) >= 0x10ui64 )
    v3 = *(__int128 **)a3;
  if ( v6 < 0 )
    sub_7FF61F21EF20(a1);
  if ( (unsigned __int64)v6 > 0xF )
  {
    v7 = 22i64;
    if ( (v6 | 0xFui64) >= 0x17 )
      v7 = v6 | 0xF;
    if ( (v6 | 0xFui64) < 0xFFF )
    {
      v9 = sub_7FF61F55F470(v7 + 1);
    }
    else
    {
      v8 = sub_7FF61F55F470(v7 + 40);
      v9 = (v8 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v9 - 8) = v8;
    }
    *(_QWORD *)&v18 = v9;
    *(_QWORD *)&v19 = v6;
    *((_QWORD *)&v19 + 1) = v7;
    sub_7FF61F871010(v9, v3, v6 + 1);
  }
  else
  {
    *(_QWORD *)&v19 = *(_QWORD *)(a3 + 16);
    *((_QWORD *)&v19 + 1) = 15i64;
    v18 = *v3;
  }
  v13 = *a2;
  v10 = v14;
  sub_7FF61F221B00(v14, &v13, &v18);
  if ( v15 >= 0x10 )
    v10 = (__int64 *)v14[0];
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_OWORD *)(a1 + 8) = 0i64;
  v16 = v10;
  v17 = 1;
  sub_7FF61F7EC108(&v16, a1 + 8);
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  if ( v15 >= 0x10 )
  {
    v11 = v14[0];
    if ( v15 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)(v14[0] - 8 - *(_QWORD *)(v14[0] - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v11 = *(_QWORD *)(v14[0] - 8);
    }
    sub_7FF61F55F4AC(v11);
  }
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  *(_OWORD *)(a1 + 24) = *a2;
  return a1;
}
