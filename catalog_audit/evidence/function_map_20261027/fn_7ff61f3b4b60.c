// C / Hex-Rays export / saved IDB / unverified pseudocode.
_DWORD *__fastcall sub_7FF61F3B4B60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  _DWORD *result; // rax

  if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
  {
    v4 = **(_QWORD **)(a1 + 64);
    v5 = 88i64;
    if ( !v4 )
    {
      v4 = **(_QWORD **)(a1 + 56);
      v5 = 80i64;
    }
    v6 = v4 + 2i64 * **(int **)(a1 + v5);
    v7 = **(_QWORD **)(a1 + 24);
    v8 = v6 - v7;
    if ( v8 >= 0x1000 )
    {
      if ( (unsigned __int64)(v7 - 8 - *(_QWORD *)(v7 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v8 += 39i64;
      v7 = *(_QWORD *)(v7 - 8);
    }
    sub_7FF61F55F4AC(v7, v8, a3);
  }
  **(_QWORD **)(a1 + 24) = 0i64;
  **(_QWORD **)(a1 + 56) = 0i64;
  **(_DWORD **)(a1 + 80) = 0;
  **(_QWORD **)(a1 + 32) = 0i64;
  **(_QWORD **)(a1 + 64) = 0i64;
  result = *(_DWORD **)(a1 + 88);
  *result = 0;
  *(_QWORD *)(a1 + 104) = 0i64;
  *(_BYTE *)(a1 + 112) &= ~1u;
  return result;
}
