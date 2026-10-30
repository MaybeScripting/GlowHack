// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void sub_7FF62027219A()
{
  __int64 v0; // [rsp+0h] [rbp-8h]
  void *retaddr; // [rsp+8h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v0);
  JUMPOUT(0x7FF6201DE005i64);
}
