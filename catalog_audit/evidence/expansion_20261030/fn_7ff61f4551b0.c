__int64 __fastcall sub_7FF61F4551B0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v9; // [rsp+30h] [rbp-20h]

  *(_QWORD *)a1 = &unk_7FF61F993840;
  v9 = sub_7FF61F55F470(48i64);
  sub_7FF61F448E60(v9, a2);
  *(_OWORD *)(v9 + 32) = 0i64;
  v5 = (_QWORD *)sub_7FF61F55F470(32i64);
  v5[1] = 0x100000001i64;
  *v5 = &unk_7FF61F98BA30;
  v5[2] = sub_7FF61F28A2E0;
  v5[3] = a3;
  *(_QWORD *)(v9 + 32) = a3;
  *(_QWORD *)(v9 + 40) = v5;
  *(_OWORD *)(a1 + 8) = 0i64;
  v6 = (_QWORD *)sub_7FF61F55F470(24i64);
  v6[1] = 0x100000001i64;
  *v6 = &unk_7FF61F994D10;
  v6[2] = v9;
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = v6;
  return a1;
}
