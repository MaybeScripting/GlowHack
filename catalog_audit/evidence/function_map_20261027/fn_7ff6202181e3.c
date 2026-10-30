// C / Hex-Rays export / saved IDB / unverified pseudocode.
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF6202181E3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 v5; // rsi
  unsigned __int64 v6; // kr00_8
  bool v7; // sf
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD v13[4]; // [rsp+3F02h] [rbp-38h] BYREF
  __int64 v14; // [rsp+3F22h] [rbp-18h]
  unsigned __int64 v15; // [rsp+3F2Ah] [rbp-10h]
  __int64 v16; // [rsp+3F32h] [rbp-8h]
  void *retaddr; // [rsp+3F3Ah] [rbp+0h] BYREF

  v5 = v16;
  v16 = 984757414i64;
  v6 = __readeflags();
  v15 = v6;
  v7 = (unsigned __int16)v16 >> 10 < 0;
  v14 = a1;
  v13[3] = v4;
  v8 = _InterlockedExchange64((volatile __int64 *)&retaddr, v5);
  v13[2] = a4;
  LOBYTE(v16) = 0;
  if ( !v7 )
  {
    ((void (__fastcall *)(unsigned __int64, __int64, __int64, unsigned __int64, __int64, unsigned __int64, __int64))sub_7FF61F33668B)(
      0xB9279F95AB1959B6ui64,
      a2,
      a3,
      0xB9279F95AB1959B6ui64,
      v14,
      v15,
      v8);
    LOWORD(v9) = 8069;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))sub_7FF61F29FC24)(
      v11,
      v10,
      v12,
      *(_QWORD *)((char *)&v13[-2018] + 2 * v9 + 6));
    JUMPOUT(0x7FF62021824Ci64);
  }
  JUMPOUT(0x7FF6201520AAi64);
}
