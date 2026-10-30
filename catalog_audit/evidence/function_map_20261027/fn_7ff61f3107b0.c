// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3107B0(__int64 a1, __int64 a2)
{
  char v4; // al
  __int64 v5; // rcx
  char *v6; // rdx
  __int64 v7; // r8
  _BYTE *v8; // rdi
  char v9; // al
  __int64 v10; // rcx
  char *v11; // rdx
  __int64 v12; // r8
  char v14; // [rsp+22h] [rbp-16h] BYREF
  char v15; // [rsp+23h] [rbp-15h] BYREF
  char v16[2]; // [rsp+24h] [rbp-14h] BYREF
  char v17[18]; // [rsp+26h] [rbp-12h] BYREF

  v4 = *(_BYTE *)(a1 + 16);
  v15 = v4;
  if ( v4 < 0 )
  {
    v17[0] = -52;
    v17[1] = v4;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = v17;
    v7 = 2i64;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 8);
    v6 = &v15;
    v7 = 1i64;
  }
  (*(void (__fastcall **)(__int64, char *, __int64))(a2 + 16))(v5, v6, v7);
  ++*(_QWORD *)(a2 + 24);
  v8 = *(_BYTE **)(a1 + 24);
  v9 = v8[8];
  v14 = v9;
  if ( v9 < 0 )
  {
    v16[0] = -52;
    v16[1] = v9;
    v10 = *(_QWORD *)(a2 + 8);
    v11 = v16;
    v12 = 2i64;
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 8);
    v11 = &v14;
    v12 = 1i64;
  }
  (*(void (__fastcall **)(__int64, char *, __int64))(a2 + 16))(v10, v11, v12);
  ++*(_QWORD *)(a2 + 24);
  return (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v8 + 8i64))(v8, a2);
}
