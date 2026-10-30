void __fastcall sub_7FF61F23F2C0()
{
  __int32 v0; // ebx
  _QWORD *v2; // rsi
  unsigned __int64 v3; // kr08_8
  __int64 v4; // rcx

  __getcallerseflags();
  ((void (*)(void))loc_7FF62024BA52)();
  v3 = __readeflags();
  __writeeflags(v3);
  ((void (*)(void))loc_7FF61FB02E3E)();
  BYTE1(_RDX) = -55;
  _InterlockedExchange((volatile __int32 *)(_RDX - 1687298990), v0);
  _disable();
  _SF = (_RBP & *v2) < 0;
  *v2 &= _RBP;
  if ( _SF )
  {
    LOBYTE(v4) = *(_BYTE *)v2 + v4;
    if ( v4 )
    {
      MEMORY[0x7FF668AFE1D2] += v4;
      __asm
      {
        lock in al, dx
        repne sub [rbp+rdx+9], dl
      }
      JUMPOUT(0x7FF61F2A1563i64);
    }
    JUMPOUT(0x7FF61F2A1508i64);
  }
  JUMPOUT(0x7FF61F2A1553i64);
}
