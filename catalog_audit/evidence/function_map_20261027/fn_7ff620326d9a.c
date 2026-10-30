// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF620326D9A(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp-8h]
  void *retaddr; // [rsp+10h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v2);
  ((void (__fastcall *)(__int64))sub_7FF61F25AF42)(a1);
  return ((__int64 (*)(void))sub_7FF620326E01)();
}
