// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F3AB7B0(unsigned __int16 **a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *v3; // r14
  int v4; // edi
  __int64 v5; // rax
  int v6; // ecx
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rbx
  int v9; // ecx
  int v10; // eax
  unsigned __int16 *v11; // rax
  unsigned int v12; // eax
  int v13; // ecx
  unsigned __int16 *v14; // rax
  unsigned int v15; // eax
  int v16; // ecx

  v2 = *a1;
  v3 = a1[2];
  if ( *a1 == v3 )
  {
    *((_DWORD *)a1 + 31) = -1;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v4 = *v2;
    v5 = sub_7FF61F870E70("()$^.*+?[]|\\-{},:=!\n\r\b", *v2, 23i64);
    v6 = 0;
    if ( v5 )
      v6 = v4;
    *((_DWORD *)a1 + 31) = v6;
    *((_WORD *)a1 + 60) = v4;
    switch ( v4 )
    {
      case 10:
        if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
          *((_DWORD *)a1 + 31) = 124;
        break;
      case 36:
        if ( (*((_BYTE *)a1 + 131) & 2) != 0 )
        {
          v7 = v2 + 1;
          if ( v7 != v3 && *v7 != 10 )
            goto LABEL_37;
        }
        break;
      case 40:
      case 41:
        if ( ((_BYTE)a1[16] & 8) == 0 )
          goto LABEL_37;
        break;
      case 42:
        if ( (*((_BYTE *)a1 + 131) & 4) != 0 )
        {
          v11 = a1[9];
          switch ( *((_DWORD *)v11 + 2) )
          {
            case 2:
              v12 = *(_DWORD *)(*((_QWORD *)v11 + 3) + 8i64);
              if ( v12 <= 0x14 )
              {
                v13 = 1057024;
                if ( _bittest(&v13, v12) )
                  goto LABEL_37;
              }
              break;
            case 8:
            case 0xD:
            case 0x14:
              goto LABEL_37;
            default:
              return;
          }
        }
        break;
      case 43:
      case 63:
        if ( ((_BYTE)a1[16] & 1) == 0 )
          goto LABEL_37;
        break;
      case 92:
        v8 = v2 + 1;
        if ( v8 != v3 )
        {
          if ( (v9 = *((_DWORD *)a1 + 32), (v9 & 8) == 0) && (LOWORD(v10) = *v8, (*v8 & 0xFFFE) == 40)
            || (v9 & 0x10) == 0 && ((v10 = *v8, v10 == 125) || v10 == 123) )
          {
            *((_WORD *)a1 + 60) = v10;
            *((_DWORD *)a1 + 31) = (unsigned __int16)v10;
          }
        }
        break;
      case 94:
        if ( (*((_BYTE *)a1 + 131) & 2) != 0 )
        {
          v14 = a1[9];
          switch ( *((_DWORD *)v14 + 2) )
          {
            case 2:
              v15 = *(_DWORD *)(*((_QWORD *)v14 + 3) + 8i64);
              if ( v15 > 0x14 )
                goto LABEL_37;
              v16 = 1057024;
              if ( !_bittest(&v16, v15) )
                goto LABEL_37;
              break;
            case 8:
            case 0xD:
            case 0x14:
              return;
            default:
              goto LABEL_37;
          }
        }
        break;
      case 123:
      case 125:
        if ( ((_BYTE)a1[16] & 0x10) == 0 )
          goto LABEL_37;
        break;
      case 124:
        if ( ((_BYTE)a1[16] & 2) == 0 )
LABEL_37:
          *((_DWORD *)a1 + 31) = 0;
        break;
      default:
        return;
    }
  }
}
