// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall __noreturn sub_7FF61F561124(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  char v3[56]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1;
  v2 = sub_7FF61F56116C();
  sub_7FF61F561214(v3, (unsigned int)dword_7FF61F878100[v1], v2, off_7FF61F8780C8[v1]);
  sub_7FF61F7EAA78(v3, &_TI4_AVsystem_error_std__);
  JUMPOUT(0x7FF61F56116Ai64);
}
