// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3A9C00(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  char v9; // di
  __int64 v10; // rdi
  __int64 v11; // rax
  unsigned __int64 v12; // r8
  __int128 *v13; // rbx
  __int64 v14; // rcx
  __int128 v16; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+50h] [rbp-30h]
  unsigned int v18; // [rsp+64h] [rbp-1Ch]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v19 = -2i64;
  v3 = a3;
  v18 = 0;
  if ( a3[3] >= 8ui64 )
    a3 = (_QWORD *)*a3;
  v6 = sub_7FF61F23C93A(*a1, 0i64, a3, 2i64);
  if ( v6 )
  {
    *(_DWORD *)a2 = v6;
    *(_BYTE *)(a2 + 32) = 0;
    return a2;
  }
  v16 = 0i64;
  v17 = 0i64;
  LOWORD(v7) = 32;
  sub_7FF61F2B5290(&v16, v7, v18 >> 1);
  if ( v3[3] >= 8ui64 )
    v3 = (_QWORD *)*v3;
  v8 = sub_7FF62035F8D2(*a1, 0i64, v3, 2i64);
  if ( v8 )
  {
    *(_DWORD *)a2 = v8;
    v9 = 0;
    goto LABEL_21;
  }
  v10 = v18 >> 1;
  v11 = v17;
  v12 = v10 - 1 - v17;
  if ( v10 - 1 <= (unsigned __int64)v17 )
  {
    *(_QWORD *)&v17 = v10 - 1;
    if ( *((_QWORD *)&v17 + 1) < 8ui64 )
      v13 = &v16;
    else
      v13 = (__int128 *)v16;
LABEL_19:
    *((_WORD *)v13 + v10 - 1) = 0;
    goto LABEL_20;
  }
  if ( *((_QWORD *)&v17 + 1) - (_QWORD)v17 >= v12 )
  {
    *(_QWORD *)&v17 = v10 - 1;
    if ( *((_QWORD *)&v17 + 1) < 8ui64 )
      v13 = &v16;
    else
      v13 = (__int128 *)v16;
    sub_7FF61F8716B0((char *)v13 + 2 * v11, 0i64);
    goto LABEL_19;
  }
  sub_7FF61F220190((unsigned int)&v16, v10 - 1 - v17, v12, v10 - 1 - v17, 0);
LABEL_20:
  v9 = 1;
  sub_7FF61F216700(a2, &v16);
LABEL_21:
  *(_BYTE *)(a2 + 32) = v9;
  if ( *((_QWORD *)&v17 + 1) >= 8ui64 )
  {
    v14 = v16;
    if ( (unsigned __int64)(2i64 * *((_QWORD *)&v17 + 1) + 2) >= 0x1000 )
    {
      if ( (unsigned __int64)(v16 - 8 - *(_QWORD *)(v16 - 8)) >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v14 = *(_QWORD *)(v16 - 8);
    }
    sub_7FF61F55F4AC(v14);
  }
  return a2;
}
