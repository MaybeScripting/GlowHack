__int64 __fastcall sub_7FF61F3FF88D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, __int64 a6)
{
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  __int64 v11; // [rsp+10h] [rbp+10h] BYREF

  __getcallerseflags();
  ((void (__fastcall *)(__int64, __int64, unsigned __int64))loc_7FF62035C201)(
    _InterlockedExchange64(&v11, a1),
    a2,
    0x9F16B4A648004001ui64);
  sub_7FF6202FB0C1();
  return sub_7FF61F3FF8D0(v7, v6, v8, v9, a5, a6);
}
