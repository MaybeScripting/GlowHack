// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall __noreturn Exens_SetServiceStatus(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD v5[34]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v6; // [rsp+88h] [rbp+8h]

  v6 = -2i64;
  v5[27] = 16;
  v5[28] = a2;
  v5[31] = 0;
  v5[30] = a3;
  v5[33] = a4;
  v5[32] = a5;
  v5[29] = 1;
  sub_7FF61F279253(g_ServiceContextPtr, &v5[27]);
}
