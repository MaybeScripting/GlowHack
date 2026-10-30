// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3B38B0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = &unk_7FF61F992978;
  *(_QWORD *)(a1 + 16) = &unk_7FF61F992980;
  *(_OWORD *)(a1 + 160) = 0i64;
  *(_DWORD *)(a1 + 176) = 0;
  *(_OWORD *)(a1 + 184) = 0i64;
  *(_OWORD *)(a1 + 200) = 0i64;
  *(_OWORD *)(a1 + 216) = 0i64;
  *(_OWORD *)(a1 + 226) = 0i64;
  *(_QWORD *)(a1 + 152) = &unk_7FF61F992248;
  *(_DWORD *)(a1 + 148) = 128;
  *(_QWORD *)(a1 + 8) = 0i64;
  sub_7FF61F3AA590(a1 + 152, a1 + 24);
  *(_QWORD *)(a1 + *(int *)(*(_QWORD *)(a1 + 16) + 4i64) + 16) = &unk_7FF61F992250;
  v2 = *(int *)(*(_QWORD *)(a1 + 16) + 4i64);
  *(_DWORD *)(a1 + v2 + 12) = v2 - 16;
  *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64)) = &unk_7FF61F992240;
  *(_DWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4i64) - 32;
  *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64)) = &unk_7FF61F992988;
  *(_DWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4i64) - 152;
  *(_QWORD *)(a1 + 24) = &unk_7FF61F9922E0;
  *(_OWORD *)(a1 + 32) = 0i64;
  *(_OWORD *)(a1 + 48) = 0i64;
  *(_OWORD *)(a1 + 64) = 0i64;
  *(_OWORD *)(a1 + 80) = 0i64;
  *(_OWORD *)(a1 + 96) = 0i64;
  *(_QWORD *)(a1 + 112) = 0i64;
  v3 = sub_7FF61F55F470(16i64);
  *(_QWORD *)(v3 + 8) = sub_7FF61F5603D0(1);
  *(_QWORD *)(a1 + 120) = v3;
  *(_QWORD *)(a1 + 48) = a1 + 32;
  *(_QWORD *)(a1 + 56) = a1 + 40;
  *(_QWORD *)(a1 + 80) = a1 + 64;
  *(_QWORD *)(a1 + 88) = a1 + 72;
  *(_QWORD *)(a1 + 104) = a1 + 96;
  *(_QWORD *)(a1 + 112) = a1 + 100;
  *(_QWORD *)(a1 + 96) = 0i64;
  *(_OWORD *)(a1 + 32) = 0i64;
  *(_OWORD *)(a1 + 64) = 0i64;
  *(_QWORD *)(a1 + 24) = &unk_7FF61F992990;
  *(_QWORD *)(a1 + 128) = 0i64;
  *(_DWORD *)(a1 + 136) = 0;
  return a1;
}
