// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __noreturn sub_7FF61F21EF40()
{
  __int64 v0[3]; // [rsp+20h] [rbp-18h] BYREF

  v0[2] = 0i64;
  v0[1] = (__int64)"bad array new length";
  v0[0] = (__int64)&std::bad_array_new_length::`vftable';
  sub_7FF61F7EAA78(v0, &_TI3_AVbad_array_new_length_std__);
  JUMPOUT(0x7FF61F21EF76i64);
}
