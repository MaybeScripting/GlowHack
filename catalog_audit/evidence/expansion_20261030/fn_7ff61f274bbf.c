// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F274BBF(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        __int64 a21)
{
  int v21; // edx
  int v22; // ecx
  int v23; // r8d
  int v24; // r9d
  bool v25; // cf
  char v26; // of
  unsigned int v28; // [rsp-1D90h] [rbp-1D90h]
  unsigned int v29; // [rsp-1D90h] [rbp-1D90h]

  v25 = __CFSHR__(v28, 44);
  v29 = v28 >> 12;
  if ( v25 )
  {
    if ( v26 )
      JUMPOUT(0x7FF61F274C03i64);
    __debugbreak();
    return sub_7FF61F274BE9(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  }
  else
  {
    ((void (__fastcall *)(int, int, int, int))sub_7FF6202C3079)(a1, a2, a3, a4);
    return sub_7FF61F271B83(v22, v21, v23, v24, a5, a6);
  }
}
