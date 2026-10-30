// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall sub_7FF61F561214(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h]

  v13[1] = HIDWORD(a1);
  v15 = 0i64;
  v16 = 0i64;
  v8 = sub_7FF61F871C40(a4);
  sub_7FF61F5613F0(&v15, a4, v8);
  v13[0] = a2;
  v14 = a3;
  sub_7FF61F2218B0(a1, v13, &v15);
  if ( *((_QWORD *)&v16 + 1) > 0xFui64 )
  {
    v10 = *((_QWORD *)&v16 + 1) + 1i64;
    v11 = v15;
    if ( (unsigned __int64)(*((_QWORD *)&v16 + 1) + 1i64) >= 0x1000 )
    {
      v10 = *((_QWORD *)&v16 + 1) + 40i64;
      v11 = *(_QWORD *)(v15 - 8);
      if ( (unsigned __int64)(v15 - v11 - 8) > 0x1F )
        sub_7FF61F82D2D8();
    }
    sub_7FF61F55F4AC(v11, v10, v9);
  }
  *a1 = &std::system_error::`vftable';
  return a1;
}
