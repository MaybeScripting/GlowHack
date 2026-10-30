// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF62027F93B(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7, __int64 a8)
{
  unsigned __int8 v8; // r13
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // sf
  char v14; // of
  __int64 v15[13]; // [rsp+54h] [rbp-72h] BYREF
  char v16; // [rsp+BEh] [rbp-8h]

  v9 = sub_7FF61FC72378();
  v16 = 0;
  *(__int64 *)((char *)&v15[10] + HIBYTE(v10) + 5) = *(unsigned __int64 *)((char *)&v15[10] + HIBYTE(v10) + 5) >> 12;
  _InterlockedExchange64((__int64 *)((char *)v15 + v8), v9);
  sub_7FF620290ACD(v12, v11, a8);
  sub_7FF61F343CDF();
  if ( v13 == v14 )
    sub_7FF61F305EED();
  JUMPOUT(0x7FF61F237990i64);
}
