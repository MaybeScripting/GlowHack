// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F222B30(_QWORD *a1, __int128 *a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  v20 = -2i64;
  v19 = 0i64;
  v18 = 0i64;
  v6 = sub_7FF61F871C40(a3);
  if ( v6 < 0 )
    sub_7FF61F21EF20();
  v7 = v6;
  if ( (unsigned __int64)v6 > 0xF )
  {
    v9 = v6 | 0xF;
    v10 = 22i64;
    if ( (v7 | 0xFui64) >= 0x17 )
      v10 = v7 | 0xF;
    if ( v9 < 0xFFF )
    {
      v12 = sub_7FF61F55F470(v10 + 1);
    }
    else
    {
      v11 = sub_7FF61F55F470(v10 + 40);
      v12 = (v11 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v12 - 8) = v11;
    }
    *(_QWORD *)&v18 = v12;
    *(_QWORD *)&v19 = v7;
    *((_QWORD *)&v19 + 1) = v10;
    sub_7FF61F871010(v12, a3, v7);
    v8 = (_BYTE *)(v12 + v7);
  }
  else
  {
    *(_QWORD *)&v19 = v6;
    *((_QWORD *)&v19 + 1) = 15i64;
    sub_7FF61F871010(&v18, a3, v6);
    v8 = (char *)&v18 + v7;
  }
  *v8 = 0;
  v17 = *a2;
  sub_7FF61F2218B0(a1, &v17, &v18);
  if ( *((_QWORD *)&v19 + 1) >= 0x10ui64 )
  {
    v14 = v18;
    v15 = *((_QWORD *)&v19 + 1) + 1i64;
    if ( (unsigned __int64)(*((_QWORD *)&v19 + 1) + 1i64) >= 0x1000 )
    {
      v13 = *(_QWORD *)(v18 - 8);
      if ( (unsigned __int64)(v18 - 8 - v13) >= 0x20 )
        sub_7FF61F82D2D8();
      v15 = *((_QWORD *)&v19 + 1) + 40i64;
      v14 = *(_QWORD *)(v18 - 8);
    }
    sub_7FF61F55F4AC(v14, v15, v13);
  }
  *a1 = &std::system_error::`vftable';
  return a1;
}
