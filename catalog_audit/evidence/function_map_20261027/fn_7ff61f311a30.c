// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F311A30(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rcx
  int *v6; // rdx
  __int64 v7; // r8
  unsigned __int16 v8; // ax
  __int64 v9; // rcx
  int *v10; // rdx
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  char v17; // [rsp+27h] [rbp-21h] BYREF
  unsigned __int32 v18; // [rsp+28h] [rbp-20h]
  int v19[7]; // [rsp+2Ch] [rbp-1Ch] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  v19[0] = v4;
  if ( v4 > 0xFF )
  {
    if ( v4 > 0xFFFF )
    {
      v17 = -50;
      v18 = _byteswap_ulong(v4);
      v5 = *(_QWORD *)(a2 + 8);
      v6 = (int *)&v17;
      v7 = 5i64;
    }
    else
    {
      v17 = -51;
      LOWORD(v18) = __ROL2__(v4, 8);
      v5 = *(_QWORD *)(a2 + 8);
      v6 = (int *)&v17;
      v7 = 3i64;
    }
  }
  else if ( v4 > 0x7F )
  {
    v17 = -52;
    LOBYTE(v18) = v4;
    v5 = *(_QWORD *)(a2 + 8);
    v6 = (int *)&v17;
    v7 = 2i64;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 8);
    v6 = v19;
    v7 = 1i64;
  }
  (*(void (__fastcall **)(__int64, int *, __int64))(a2 + 16))(v5, v6, v7);
  ++*(_QWORD *)(a2 + 24);
  v8 = *(_WORD *)(a1 + 20);
  LOWORD(v19[0]) = v8;
  if ( v8 > 0x7Fu )
  {
    if ( v8 > 0xFFu )
    {
      v17 = -51;
      LOWORD(v18) = __ROL2__(v8, 8);
      v9 = *(_QWORD *)(a2 + 8);
      v10 = (int *)&v17;
      v11 = 3i64;
    }
    else
    {
      v17 = -52;
      LOBYTE(v18) = v8;
      v9 = *(_QWORD *)(a2 + 8);
      v10 = (int *)&v17;
      v11 = 2i64;
    }
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = v19;
    v11 = 1i64;
  }
  (*(void (__fastcall **)(__int64, int *, __int64))(a2 + 16))(v9, v10, v11);
  ++*(_QWORD *)(a2 + 24);
  v12 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 48) >= 0x10ui64 )
  {
    v13 = *(_QWORD *)(a1 + 24);
    if ( v12 > 0xFF )
      goto LABEL_15;
LABEL_18:
    v17 = -60;
    LOBYTE(v18) = v12;
    v14 = *(_QWORD *)(a2 + 8);
    v15 = 2i64;
    goto LABEL_20;
  }
  v13 = a1 + 24;
  if ( v12 <= 0xFF )
    goto LABEL_18;
LABEL_15:
  if ( v12 > 0xFFFF )
  {
    v17 = -58;
    v18 = _byteswap_ulong(v12);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = 5i64;
  }
  else
  {
    v17 = -59;
    LOWORD(v18) = __ROL2__(v12, 8);
    v14 = *(_QWORD *)(a2 + 8);
    v15 = 3i64;
  }
LABEL_20:
  result = (*(__int64 (__fastcall **)(__int64, char *, __int64))(a2 + 16))(v14, &v17, v15);
  if ( !(_DWORD)result )
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64))(a2 + 16))(*(_QWORD *)(a2 + 8), v13, v12);
  ++*(_QWORD *)(a2 + 24);
  return result;
}
