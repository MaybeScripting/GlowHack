// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int64 *__fastcall sub_7FF61F3788B0(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 *a5)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // r12
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  __int64 i; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rsi
  __int128 v25; // kr10_16
  __int64 v26; // rax
  _QWORD *v27; // rsi
  unsigned __int64 *v28; // rcx
  _QWORD *v29; // rdi
  unsigned __int64 *result; // rax
  void *v32; // [rsp+68h] [rbp-18h] BYREF
  char v33; // [rsp+70h] [rbp-10h]
  char v34; // [rsp+78h] [rbp-8h]
  __int64 (__fastcall ***v35)(_QWORD, __int64); // [rsp+80h] [rbp+0h]
  void *v36; // [rsp+88h] [rbp+8h] BYREF
  __int128 v37; // [rsp+90h] [rbp+10h]
  __int128 v38; // [rsp+A0h] [rbp+20h]
  _QWORD *v39; // [rsp+B0h] [rbp+30h]
  unsigned __int64 *v40; // [rsp+B8h] [rbp+38h]
  __int128 v41; // [rsp+C0h] [rbp+40h]
  unsigned __int64 v42; // [rsp+D0h] [rbp+50h]
  __int64 v43; // [rsp+E0h] [rbp+60h]

  v43 = -2i64;
  v6 = a2;
  v7 = *a5;
  v8 = a5[1];
  v41 = 0i64;
  v42 = 0i64;
  v40 = a1;
  if ( v8 )
  {
    if ( v8 < 0 )
      sub_7FF61F3E5B30();
    if ( (unsigned __int64)v8 < 0x1000 )
    {
      v10 = sub_7FF61F55F470(v8);
    }
    else
    {
      v9 = sub_7FF61F55F470(v8 + 39);
      v10 = (v9 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v10 - 8) = v9;
    }
    *(_QWORD *)&v41 = v10;
    v11 = v8 + v10;
    v42 = v8 + v10;
    sub_7FF61F871010(v10, v7, v8);
    *((_QWORD *)&v41 + 1) = v8 + v10;
  }
  else
  {
    v10 = 0i64;
    v11 = 0i64;
  }
  v12 = v11 - v10;
  v39 = a4;
  v13 = a4[1];
  if ( v13 <= v12 )
  {
    v17 = v10;
  }
  else
  {
    if ( v13 < 0 )
      sub_7FF61F3E5B30();
    v14 = (v12 >> 1) ^ 0x7FFFFFFFFFFFFFFFi64;
    v15 = v12 + (v12 >> 1);
    if ( v15 <= v13 )
      v15 = v13;
    if ( v12 > v14 )
      v15 = 0x7FFFFFFFFFFFFFFFi64;
    if ( v15 < 0x1000 )
    {
      v17 = sub_7FF61F55F470(v15);
    }
    else
    {
      if ( v15 >= 0xFFFFFFFFFFFFFFD9ui64 )
        sub_7FF61F21EF40(v14, a2);
      v16 = sub_7FF61F55F470(v15 + 39);
      v17 = (v16 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v17 - 8) = v16;
    }
    sub_7FF61F8716B0(v17 + v12, 0i64);
    sub_7FF61F871010(v17, v10, v12);
    if ( v10 )
    {
      if ( v12 >= 0x1000 )
      {
        if ( v10 - 8 - *(_QWORD *)(v10 - 8) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v10 = *(_QWORD *)(v10 - 8);
      }
      sub_7FF61F55F4AC(v10);
    }
    *(_QWORD *)&v41 = v17;
    *((_QWORD *)&v41 + 1) = v17 + v13;
    v42 = v17 + v15;
    LOBYTE(v18) = -1;
    sub_7FF61F8716B0(v17 + v12, v18);
    v13 = v39[1];
  }
  if ( v13 )
  {
    if ( *a5 )
    {
      if ( *v39 )
      {
        v19 = v6 + a3 - v13;
        if ( v19 + 1 > v6 )
        {
LABEL_29:
          for ( i = 0i64; i != v13; ++i )
          {
            if ( ((unsigned __int8)(*(_BYTE *)(v6 + i) ^ *(_BYTE *)(*v39 + i)) & *(_BYTE *)(*a5 + i)) != 0 )
            {
              if ( v6++ < v19 )
                goto LABEL_29;
              goto LABEL_34;
            }
          }
          result = v40;
          *v40 = v6;
          *((_BYTE *)result + 16) = 1;
          if ( !v17 )
            return result;
          goto LABEL_50;
        }
      }
    }
  }
LABEL_34:
  v22 = sub_7FF61F55F470(32i64);
  *(_BYTE *)(v22 + 8) = 32;
  *(_DWORD *)(v22 + 16) = 1528026707;
  *(_WORD *)(v22 + 20) = 529;
  *(_QWORD *)v22 = &unk_7FF61F98AEE0;
  v33 = 32;
  v32 = &unk_7FF61F98AEF0;
  v34 = 0;
  v35 = (__int64 (__fastcall ***)(_QWORD, __int64))v22;
  sub_7FF61F24DD60(&v36, &v32);
  v23 = *((_QWORD *)&v38 + 1);
  v24 = v38;
  v38 = 0i64;
  v25 = v37;
  v37 = 0i64;
  v26 = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *(_QWORD *)v26 = &vtable_Exens_SystemScannerSuite;
  *(_OWORD *)(v26 + 16) = v25;
  *(_QWORD *)(v26 + 32) = v24;
  *(_QWORD *)(v26 + 8) = &unk_7FF61F98AF00;
  *(_QWORD *)(v26 + 40) = v23;
  v27 = (_QWORD *)v37;
  v28 = v40;
  *v40 = (unsigned __int64)&off_7FF61FA4D0F0;
  v28[1] = v26;
  *((_BYTE *)v28 + 16) = 0;
  v36 = &unk_7FF61F98AA68;
  if ( v27 )
  {
    v29 = (_QWORD *)*((_QWORD *)&v37 + 1);
    if ( v27 != *((_QWORD **)&v37 + 1) )
    {
      do
      {
        if ( *v27 )
          (**(void (__fastcall ***)(_QWORD, __int64))*v27)(*v27, 1i64);
        ++v27;
      }
      while ( v27 != v29 );
      v27 = (_QWORD *)v37;
    }
    if ( (_QWORD)v38 - (_QWORD)v27 >= 0x1000ui64 )
    {
      if ( (unsigned __int64)v27 - *(v27 - 1) - 8 >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v27 = (_QWORD *)*(v27 - 1);
    }
    sub_7FF61F55F4AC(v27);
    v37 = 0i64;
    *(_QWORD *)&v38 = 0i64;
  }
  result = (unsigned __int64 *)&unk_7FF61F98AEF0;
  v32 = &unk_7FF61F98AEF0;
  if ( v35 )
    result = (unsigned __int64 *)(**v35)(v35, 1i64);
  v17 = v41;
  if ( (_QWORD)v41 )
  {
LABEL_50:
    if ( v42 - v17 >= 0x1000 )
    {
      if ( v17 - 8 - *(_QWORD *)(v17 - 8) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v17 = *(_QWORD *)(v17 - 8);
    }
    return (unsigned __int64 *)sub_7FF61F55F4AC(v17);
  }
  return result;
}
