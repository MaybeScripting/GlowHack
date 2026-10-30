// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_PacketCrypto_SessionInit(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  int *v6; // rdx
  __int64 v7; // r8
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  int *v10; // rdx
  __int64 v11; // r8
  __int64 result; // rax
  char v13; // [rsp+2Fh] [rbp-19h] BYREF
  unsigned __int32 v14; // [rsp+30h] [rbp-18h]
  int v15[5]; // [rsp+34h] [rbp-14h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  v15[0] = v4;
  if ( v4 > 0xFF )
  {
    if ( v4 > 0xFFFF )
    {
      v13 = -50;
      v14 = _byteswap_ulong(v4);
      v5 = *(_QWORD *)(a2 + 8);
      v6 = (int *)&v13;
      v7 = 5i64;
    }
    else
    {
      v13 = -51;
      LOWORD(v14) = __ROL2__(v4, 8);
      v5 = *(_QWORD *)(a2 + 8);
      v6 = (int *)&v13;
      v7 = 3i64;
    }
  }
  else if ( v4 > 0x7F )
  {
    v13 = -52;
    LOBYTE(v14) = v4;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = (int *)&v13;
    v7 = 2i64;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 8);
    v6 = v15;
    v7 = 1i64;
  }
  (*(void (__fastcall **)(__int64, int *, __int64))(a2 + 16))(v5, v6, v7);
  ++*(_QWORD *)(a2 + 24);
  v8 = *(_WORD *)(a1 + 20);
  LOWORD(v15[0]) = v8;
  if ( v8 > 0x7Fu )
  {
    if ( v8 > 0xFFu )
    {
      v13 = -51;
      LOWORD(v14) = __ROL2__(v8, 8);
      v9 = *(_QWORD *)(a2 + 8);
      v10 = (int *)&v13;
      v11 = 3i64;
    }
    else
    {
      v13 = -52;
      LOBYTE(v14) = v8;
      v9 = *(_QWORD *)(a2 + 8);
      v10 = (int *)&v13;
      v11 = 2i64;
    }
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = v15;
    v11 = 1i64;
  }
  result = (*(__int64 (__fastcall **)(__int64, int *, __int64))(a2 + 16))(v9, v10, v11);
  ++*(_QWORD *)(a2 + 24);
  return result;
}
