// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void sub_7FF61F30EDF8()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  char v4; // zf
  char v5; // sf
  char v6; // of
  unsigned __int64 v7; // [rsp-28h] [rbp-28h]

  __readeflags();
  sub_7FF6202C03B5();
  __writeeflags(v7);
  if ( !(v5 ^ v6 | v4) )
  {
    sub_7FF61F30C61D(v1, v0, v2, v3, v7);
    __asm { fxch7   st(4) }
    __debugbreak();
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x7FF61FADCA30i64);
  }
  JUMPOUT(0x7FF61F263261i64);
}
