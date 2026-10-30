// C / Hex-Rays export / saved IDB / unverified pseudocode.
char __fastcall sub_7FF61F3ABE00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  _QWORD *i; // r15

  v3 = a1;
  LOBYTE(v4) = a1 == a2;
  if ( a1 != a2 && a1 != 0 )
  {
    do
    {
      switch ( *(_DWORD *)(v3 + 8) )
      {
        case 0xA:
        case 0xB:
          sub_7FF61F3ABE00(*(_QWORD *)(v3 + 32), 0i64, 0i64);
          v4 = a3;
          break;
        case 0x10:
          if ( a3 )
            *(_DWORD *)(a3 + 52) = 0;
          for ( i = *(_QWORD **)(v3 + 40); i; i = (_QWORD *)i[5] )
            sub_7FF61F3ABE00(i[2], i[4], a3);
          goto LABEL_12;
        case 0x12:
          v4 = v3;
          if ( a3 )
          {
            *(_DWORD *)(a3 + 52) = 0;
            *(_DWORD *)(v3 + 52) = 0;
            v4 = a3;
          }
          break;
        case 0x13:
          if ( a3 != *(_QWORD *)(v3 + 32) )
            goto LABEL_12;
          if ( *(_DWORD *)(a3 + 52) == -1 )
            *(_DWORD *)(a3 + 52) = 1;
          v4 = 0i64;
          break;
        default:
LABEL_12:
          v4 = a3;
          break;
      }
      v3 = *(_QWORD *)(v3 + 16);
      if ( v3 == a2 )
        break;
      a3 = v4;
    }
    while ( v3 );
  }
  return v4;
}
