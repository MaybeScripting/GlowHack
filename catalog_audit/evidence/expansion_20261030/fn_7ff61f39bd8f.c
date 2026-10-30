// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F39BD8F(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12)
{
  __int64 v12; // rax
  char v13; // r11
  char v14; // r11
  int v15; // r14d
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  int v19; // r8d
  int v20; // r9d
  __int64 v22; // [rsp-200h] [rbp-298h] BYREF

  __getcallerseflags();
  v14 = v13 & 0xA;
  if ( !v14 )
    JUMPOUT(0x7FF61F24051Ai64);
  HIWORD(v15) = 3372;
  LOWORD(v15) = (unsigned __int8)(2 * v14);
  _InterlockedExchange64(&v22, v12);
  v16 = v15 - 1967164646 + 262408766;
  LOBYTE(v16) = (v15 + 88) | 0xB1;
  ((void (__fastcall *)(unsigned __int64, __int64, __int64, __int64))loc_7FF62035C5D4)(
    *(_QWORD *)&v16 | 0xFFFFFFFFA70C682Aui64,
    a2,
    a3,
    a4);
  return sub_7FF61F39BE28(v18, v17, v19, v20, a5, a6, a7, a8, a9, a10, a11, a12);
}
