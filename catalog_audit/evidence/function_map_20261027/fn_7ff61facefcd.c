// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FACEFCD()
{
  __int64 v0; // [rsp-30h] [rbp-30h]
  __int64 v1; // [rsp-28h] [rbp-28h] BYREF

  __readeflags();
  _InterlockedExchange64(&v1, v0);
  JUMPOUT(0x7FF6202E9A03i64);
}
