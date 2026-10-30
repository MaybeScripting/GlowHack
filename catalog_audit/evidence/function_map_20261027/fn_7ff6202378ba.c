// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void sub_7FF6202378BA()
{
  __int64 v0; // rax
  __int64 v1; // rcx

  v0 = sub_7FF62026F03C();
  LOBYTE(v0) = *(_BYTE *)(v1 + 8388548) | v0;
  *(_BYTE *)(v0 - 127) += v1;
  JUMPOUT(0x7FF6202378CAi64);
}
