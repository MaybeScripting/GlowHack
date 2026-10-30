// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF62023C639(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  char v6; // sf
  __int64 v7; // rcx
  __int64 v8; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v8);
  sub_7FF6203374D9();
  if ( v6 )
  {
    if ( __CFSHL__(-37, -121) )
    {
      sub_7FF620128BAE();
      ((void (__fastcall __noreturn *)(__int64))sub_7FF62023C69C)(v7);
    }
    JUMPOUT(0x7FF6202ADAF2i64);
  }
  JUMPOUT(0x7FF620252BD8i64);
}
