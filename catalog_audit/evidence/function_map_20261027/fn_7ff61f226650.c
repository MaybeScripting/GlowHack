// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F226650(__int64 a1)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  __int64 v4; // rsi

  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    v1 = *(_QWORD *)(a1 + 24);
    if ( v1 >= 8 )
    {
      v2 = *(_QWORD *)a1;
      v3 = 2 * v1 + 2;
      if ( v3 < 0x1000 )
      {
        v4 = a1;
      }
      else
      {
        if ( (unsigned __int64)(v2 - 8 - *(_QWORD *)(v2 - 8)) >= 0x20 )
          sub_7FF61F82D2D8();
        v4 = a1;
        v1 = 2 * v1 + 41;
        v3 = v1;
        v2 = *(_QWORD *)(v2 - 8);
      }
      sub_7FF61F55F4AC(v2, v3, v1);
      a1 = v4;
    }
    *(_QWORD *)(a1 + 16) = 0i64;
    *(_QWORD *)(a1 + 24) = 7i64;
    *(_WORD *)a1 = 0;
  }
}
