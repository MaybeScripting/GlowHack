// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF6202FF448()
{
  __int64 v1; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v1);
  ((void (__fastcall *)(unsigned __int64))sub_7FF6203557E3)(0xF1189093B29CC19Eui64);
  ((void (*)(void))sub_7FF62024F97F)();
  return sub_7FF6202FF464();
}
