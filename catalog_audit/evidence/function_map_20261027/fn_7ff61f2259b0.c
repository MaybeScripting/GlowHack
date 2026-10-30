// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F2259B0(__int64 a1, __int64 a2)
{
  _QWORD v4[5]; // [rsp+0h] [rbp-30h] BYREF
  char v5; // [rsp+28h] [rbp-8h]
  __int64 v6; // [rsp+30h] [rbp+0h]

  v6 = -2i64;
  *(_QWORD *)a1 = &std::exception::`vftable';
  *(_OWORD *)(a1 + 8) = 0i64;
  v4[4] = a2;
  v5 = 1;
  sub_7FF61F7EC108(&v4[4], a1 + 8);
  *(_QWORD *)a1 = &unk_7FF61F98A5B8;
  return a1;
}
