// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3E5820(__int64 a1)
{
  __int64 v2; // rax
  volatile signed __int32 *v4; // [rsp+60h] [rbp-20h]

  v2 = sub_7FF61F55F470(40i64);
  *(_QWORD *)(v2 + 8) = 0x100000001i64;
  *(_QWORD *)v2 = &unk_7FF61F992D70;
  *(_OWORD *)(v2 + 16) = 0i64;
  *(_QWORD *)(v2 + 32) = 0i64;
  v4 = (volatile signed __int32 *)v2;
  *(_OWORD *)(a1 + 32) = 0i64;
  *(_OWORD *)(a1 + 16) = 0i64;
  *(_OWORD *)a1 = 0i64;
  *(_QWORD *)(a1 + 48) = 0i64;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *(_QWORD *)(a1 + 40) = v2 + 16;
  *(_QWORD *)(a1 + 48) = v2;
  *(_OWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 56) = 0i64;
  *(_QWORD *)(a1 + 64) = 0i64;
  *(_QWORD *)(a1 + 72) = 0i64;
  *(_BYTE *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  if ( v2 )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v2 + 8)) )
    {
      (**(void (__fastcall ***)(__int64))v2)(v2);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
    }
  }
  return a1;
}
