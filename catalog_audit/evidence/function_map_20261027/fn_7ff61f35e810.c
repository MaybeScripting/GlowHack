// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F35E810(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  __int64 *v5; // rdi
  unsigned int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v12[5]; // [rsp+A8h] [rbp-38h] BYREF
  __int64 v13[3]; // [rsp+F8h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+110h] [rbp+30h]
  __int64 v15; // [rsp+168h] [rbp+88h]
  __int64 v16; // [rsp+190h] [rbp+B0h]
  _QWORD *v17; // [rsp+198h] [rbp+B8h]
  __int128 v18; // [rsp+1A0h] [rbp+C0h]

  *(_QWORD *)&v18 = -2i64;
  v17 = a2;
  v15 = 0i64;
  v5 = v13;
  sub_7FF61F21FEB0(v13, *a4);
  v16 = 0i64;
  if ( v14 >= 8 )
    v5 = (__int64 *)v13[0];
  v6 = sub_7FF61FAB3720(a3, v5, 0i64, 0i64);
  if ( v6 )
  {
    sub_7FF61F561214(v12, v6, &off_7FF61F98A618, "RegCreateKeyExW failed.");
    v12[0] = (__int64)&unk_7FF61F992968;
    sub_7FF61F7EAA78(v12, &_TI5_AVRegException_winreg__);
    goto LABEL_11;
  }
  v7 = v16;
  if ( v14 >= 8 )
  {
    v8 = v13[0];
    if ( 2 * v14 + 2 < 0x1000 )
    {
LABEL_8:
      sub_7FF61F55F4AC(v8);
      goto LABEL_9;
    }
    if ( (unsigned __int64)(v13[0] - 8 - *(_QWORD *)(v13[0] - 8)) < 0x20 )
    {
      v8 = *(_QWORD *)(v13[0] - 8);
      goto LABEL_8;
    }
LABEL_11:
    sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
  }
LABEL_9:
  v15 = 0i64;
  v12[0] = (__int64)&unk_7FF61F992BF0;
  v12[1] = v7;
  v9 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 16i64);
  *v9 = &unk_7FF61F992BF0;
  v9[1] = v7;
  v10 = v17;
  *v17 = &off_7FF61FA4D0F0;
  v10[1] = v9;
  *((_BYTE *)v10 + 16) = 1;
  return v17;
}
