// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F340428(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // kr00_8
  unsigned __int64 v4; // r8
  __int64 v6; // [rsp+18h] [rbp-8h]
  void *retaddr; // [rsp+20h] [rbp+0h] BYREF

  v2 = v6;
  v3 = __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v2);
  __writeeflags(v3);
  v4 = _byteswap_uint64(0xA8A54AAFD03F1585ui64);
  __readeflags();
  ((void (__fastcall *)(unsigned __int64, __int64, unsigned __int64))sub_7FF62021955E)(v4, a2, v4);
  return sub_7FF61F34047F();
}
