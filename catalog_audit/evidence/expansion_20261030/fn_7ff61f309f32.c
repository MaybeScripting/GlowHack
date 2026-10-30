void __fastcall sub_7FF61F309F32(__int64 a1, __int64 a2)
{
  char v2; // zf
  char v3; // sf
  char v4; // of
  __int64 v5; // [rsp+18h] [rbp+18h] BYREF

  __readeflags();
  sub_7FF61F3A8265(a1, _InterlockedExchange64(&v5, a2));
  if ( !(v3 ^ v4 | v2) )
    JUMPOUT(0x7FF61F309F4Di64);
  JUMPOUT(0x7FF61F309F49i64);
}
