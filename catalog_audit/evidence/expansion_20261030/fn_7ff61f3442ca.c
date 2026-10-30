// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F3442CA(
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
        __int64 a11)
{
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  int v14; // r9d
  char v15; // cf
  char v16; // zf

  sub_7FF61FC71D29();
  if ( !(v15 | v16) )
    JUMPOUT(0x7FF61F34430Ci64);
  __debugbreak();
  return sub_7FF61F3442D3(v12, v11, v13, v14, a5, a6, a7, a8, a9, a10, a11);
}
