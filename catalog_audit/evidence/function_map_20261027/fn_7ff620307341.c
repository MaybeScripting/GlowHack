// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF620307341(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  ((void (__fastcall __noreturn *)(__int64, __int64, __int64, __int64))((char *)&loc_7FF61F347653 + 2))(
    a1,
    _InterlockedExchange64((volatile __int64 *)&retaddr, v4),
    0x5895008377992500i64,
    a4);
}
