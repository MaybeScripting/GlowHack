// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF62027958F()
{
  __int64 result; // rax
  unsigned __int64 v1; // [rsp+0h] [rbp-10h]

  sub_7FF6202F5166();
  result = ((__int64 (*)(void))loc_7FF61F3A3633)();
  __writeeflags(v1);
  return result;
}
