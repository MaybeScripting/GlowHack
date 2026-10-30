// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F2743F3(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+10h] [rbp-10h]

  __readeflags();
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_7FF61FAC3A9D)(a1, a2, a3, -1952841728i64);
  __writeeflags(v4);
  return result;
}
