// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF61F315FD6(__int64 a1)
{
  ((void (__stdcall *)(__int64))sub_7FF62031E3F7)(a1);
  __asm { outsb }
  __debugbreak();
  return ((__int64 (*)(void))sub_7FF61F315FDD)();
}
