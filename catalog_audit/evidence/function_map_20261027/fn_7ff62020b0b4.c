// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF62020B0B4(__int64 a1)
{
  char v1; // bh
  _DWORD *v2; // rax
  char v3; // cf
  _DWORD *v4; // rdx
  int v5; // ecx
  unsigned __int64 v6; // [rsp-10h] [rbp-10h]

  __writeeflags(v6);
  ((void (__stdcall *)(__int64))sub_7FF61FAF2000)(a1);
  __readeflags();
  v2 = (_DWORD *)((__int64 (*)(void))loc_7FF61FF78DA5)();
  *v4 -= v3 + v5;
  *v2 += (_DWORD)v4;
  *((_BYTE *)v2 - 70) += v1;
  JUMPOUT(0x7FF62020B0FBi64);
}
