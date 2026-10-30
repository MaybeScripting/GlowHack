__int64 __fastcall sub_7FF61F3D08D0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD v6[7]; // [rsp+0h] [rbp-50h] BYREF
  char v7; // [rsp+38h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-8h]

  v8 = -2i64;
  *(_OWORD *)a1 = 0i64;
  v6[5] = a2;
  v6[6] = (char *)&v6[8] + 7;
  v7 = 1;
  v4 = (_QWORD *)sub_7FF61F55F470(24i64);
  v4[1] = 0x100000001i64;
  *v4 = &unk_7FF61F992D90;
  v4[2] = a2;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = v4;
  return a1;
}
