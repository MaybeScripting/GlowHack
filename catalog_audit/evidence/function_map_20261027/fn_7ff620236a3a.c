// C / Hex-Rays export / saved IDB / unverified pseudocode.
void sub_7FF620236A3A()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  char v3; // sf
  char v4; // of
  __int64 v5; // [rsp+18h] [rbp-18h]
  void *retaddr; // [rsp+30h] [rbp+0h]

  __readeflags();
  sub_7FF61FC78537();
  if ( v3 == v4 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, __int64))loc_7FF61FF8A118)(v1, v0, v2, v5);
    ((void (__fastcall *)(unsigned __int64))loc_7FF62021C7AE)(0x920624A61B3C4F9Dui64);
    LODWORD(retaddr) = ((_DWORD)retaddr + 1361686561) ^ 0x148FA611;
    sub_7FF61F426345();
  }
  JUMPOUT(0x7FF62021CFC6i64);
}
