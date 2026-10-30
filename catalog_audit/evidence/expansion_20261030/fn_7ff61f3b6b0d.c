// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F3B6B0D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  __int64 v14; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  ((void (__stdcall *)(__int64, __int64))sub_7FF61F2113BA)(a1, a2);
  __readeflags();
  _InterlockedExchange64((volatile __int64 *)&retaddr, v14);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64))sub_7FF61FACD332)(v7, v6, v8, 0x21B31C9F670FAF19i64);
  return sub_7FF61F3B6B58(v10, v9, v11, v12, a5, a6);
}
