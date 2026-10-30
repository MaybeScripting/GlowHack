// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __noreturn sub_7FF6202C428E()
{
  int v0; // eax

  __readeflags();
  v0 = sub_7FF620277370();
  LOBYTE(v0) = v0 - 106;
  MEMORY[0x9B8610552BC2B405] = v0;
  __halt();
}
