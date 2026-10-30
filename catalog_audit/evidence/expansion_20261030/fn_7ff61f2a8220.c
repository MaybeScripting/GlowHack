void __fastcall sub_7FF61F2A8220()
{
  __int64 v0; // rax
  _DWORD *v2; // rdi
  __int64 v4; // r15
  bool i; // cc
  unsigned __int64 v6; // rdx
  __int64 v7; // r9
  unsigned __int64 v8; // r11
  bool v9; // zf
  bool v10; // pf
  bool v11; // cc
  bool v12; // sf
  _DWORD *v13; // rdi
  _DWORD *v14; // rsi
  unsigned __int64 v15; // [rsp-18h] [rbp-18h]
  __int64 v16; // [rsp-10h] [rbp-10h]
  char *retaddr; // [rsp+0h] [rbp+0h]
  __int64 v18; // [rsp+8h] [rbp+8h]
  __int64 v19; // [rsp+10h] [rbp+10h]
  __int64 v20; // [rsp+20h] [rbp+20h] BYREF

  retaddr -= 66198;
  LOWORD(v4) = ~(_WORD)v4;
  _InterlockedExchange64(&v20, v0);
  if ( (v4 ^ v18) >= 0 )
  {
    sub_7FF61F43E5D0();
    if ( !v4 )
      JUMPOUT(0x7FF61F2A825Bi64);
    JUMPOUT(0x7FF6202C3A64i64);
  }
  for ( i = 1; i; i = v6 <= v8 )
  {
    v19 += 7683121i64;
    sub_7FF62015726B();
    __asm { int     91h; used by BASIC while in interpreter }
    __writeeflags(v15);
    *v2++ = v16;
    if ( !v9 )
    {
      *(_DWORD *)v16 += v16;
      v12 = (char)(v16 + *(_BYTE *)(v16 + 1)) < 0;
      *(_BYTE *)(v16 + 1) += v16;
      if ( v12 )
      {
        if ( *(_BYTE *)(v7 + 84) > (unsigned __int8)v6 )
        {
          v10 = __SETP__(*_RSI, *v2);
          v14 = _RSI + 1;
          v13 = v2 + 1;
          if ( v10 )
          {
            *v13 = *v14;
            JUMPOUT(0x7FF62021B282i64);
          }
        }
        __asm { iret }
      }
      JUMPOUT(0x7FF62021B290i64);
    }
    __outbyte(9u, v16);
    __asm
    {
      int     0A7h; used by BASIC while in interpreter
      outsb
    }
    _enable();
    __indword(v6);
    v9 = MEMORY[0x14A764DB0] == (unsigned __int8)v6;
    v11 = MEMORY[0x14A764DB0] <= (unsigned __int8)v6;
    v10 = __SETP__(MEMORY[0x14A764DB0], v6);
    MEMORY[0x14A764DB0] -= v6;
    __asm { outsb }
    if ( !v10 )
      JUMPOUT(0x7FF62021B177i64);
    if ( v11 )
    {
      __asm { rcr     byte ptr [rbp-2Ah], 0F3h }
      JUMPOUT(0x7FF62021B1E4i64);
    }
    if ( !v9 )
      JUMPOUT(0x7FF62021B17Ci64);
  }
  JUMPOUT(0x7FF6201D1314i64);
}
