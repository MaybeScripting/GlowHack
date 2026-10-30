// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF62032999C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp-70h] [rbp-70h]
  __int64 v6[13]; // [rsp-68h] [rbp-68h] BYREF

  __readeflags();
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_7FF61F253478)(
             a1,
             _InterlockedExchange64(v6, v5),
             a3,
             a4);
  __writeeflags(v6[12]);
  return result;
}
