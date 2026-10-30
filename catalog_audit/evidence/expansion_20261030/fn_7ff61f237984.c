__int64 __fastcall sub_7FF61F237984(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11)
{
  __int64 v11; // rbx
  int v12; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  __int64 v17; // [rsp+10h] [rbp+10h]
  __int64 v18; // [rsp+18h] [rbp+18h] BYREF

  _InterlockedExchange64(&v18, v11);
  ((void (__fastcall *)(__int64, __int64, __int64))sub_7FF620263B91)(a1, a2, v17);
  return sub_7FF61F2379D3(v13, v12, v14, v15, a5, a6, a7, a8, a9, a10, a11);
}
