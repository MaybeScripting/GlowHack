// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF620366BB2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v5);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64))sub_7FF61FAB69C1)(a1, a2, a3, 767970i64);
  JUMPOUT(0x7FF620280BC9i64);
}
