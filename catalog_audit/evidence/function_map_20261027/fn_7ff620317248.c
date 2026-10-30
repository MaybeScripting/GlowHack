// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF620317248()
{
  __int64 v0; // rbp
  __int64 v1; // [rsp+0h] [rbp-10h] BYREF

  __readeflags();
  sub_7FF6202840C9();
  __readeflags();
  _InterlockedExchange64(&v1, v0);
  JUMPOUT(0x7FF6201D0BFFi64);
}
