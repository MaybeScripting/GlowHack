void __fastcall sub_7FF61F308257()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // kr00_8
  char *retaddr; // [rsp+8h] [rbp+0h]
  __int64 v3; // [rsp+10h] [rbp+8h] BYREF

  v1 = __getcallerseflags();
  retaddr -= 17109178;
  _InterlockedExchange64(&v3, v0);
  __writeeflags(v1);
}
