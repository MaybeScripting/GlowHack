// positive sp value has been detected, the output may be wrong!
__int64 sub_7FF61F2393CE()
{
  __int64 result; // rax
  unsigned __int64 v1; // [rsp-10h] [rbp-18h]

  result = ((__int64 (*)(void))loc_7FF6201475D4)();
  __writeeflags(v1);
  return result;
}
