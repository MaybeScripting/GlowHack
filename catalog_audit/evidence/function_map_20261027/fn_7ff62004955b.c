// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF62004955B(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v6; // kr00_8
  unsigned __int64 v7; // [rsp-20h] [rbp-20h]

  __writeeflags(v7);
  ((void (*)(void))loc_7FF61FB02E3E)();
  v6 = __readeflags();
  __writeeflags(v6);
  ((void (*)(void))loc_7FF61FB0992F)();
  JUMPOUT(0x7FF62004959Ci64);
}
