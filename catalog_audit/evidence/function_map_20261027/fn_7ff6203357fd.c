// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF6203357FD()
{
  __int64 v1; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v1);
  ((void (*)(void))loc_7FF62031AD7F)();
  return sub_7FF620335850();
}
