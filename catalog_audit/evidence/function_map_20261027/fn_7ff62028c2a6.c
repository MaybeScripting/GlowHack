// C / Hex-Rays export / saved IDB / unverified pseudocode.
// bad sp value at call has been detected, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF62028C2A6()
{
  __int64 result; // rax
  unsigned __int64 v1; // [rsp-8h] [rbp-8h]

  result = ((__int64 (*)(void))sub_7FF6202A9DBA)();
  __writeeflags(v1);
  return result;
}
