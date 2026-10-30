__int64 __fastcall sub_7FF61FC53F6B(_OWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _OWORD v7[4]; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-68h] BYREF
  char v9; // [rsp+50h] [rbp-58h]
  char *v10; // [rsp+58h] [rbp-50h]
  _OWORD *v11; // [rsp+68h] [rbp-40h]
  unsigned __int64 v12; // [rsp+70h] [rbp-38h]
  __int64 v13; // [rsp+78h] [rbp-30h] BYREF
  _OWORD *v14; // [rsp+80h] [rbp-28h]
  char v15; // [rsp+88h] [rbp-20h]
  __int64 v16; // [rsp+90h] [rbp-18h]

  v16 = -2i64;
  v7[3] = *a1;
  LODWORD(v8) = *a2;
  v13 = 2i64;
  v14 = &v7[4];
  _RSI = (char *)&v7[5] + 8;
  sub_7FF61F2BCAB0(_RSI, &v7[3], (char *)&v7[7] + 8);
  if ( v12 >= 0x10 )
    _RSI = v10;
  v13 = (__int64)_RSI;
  v14 = v11;
  v15 = 1;
  v9 = 0;
  Exens_BinaryMsgPackLogger(1, &v8, (__int64)&v13, 1);
  result = v12;
  if ( v12 >= 0x10 )
  {
    v5 = (__int64)v10;
    if ( v12 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)&v10[-*((_QWORD *)v10 - 1) - 8] >= 0x20 )
        sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
      v5 = *((_QWORD *)v10 - 1);
    }
    result = sub_7FF61F55F4AC(v5);
  }
  __asm { rcl     sil, cl }
  return result;
}
