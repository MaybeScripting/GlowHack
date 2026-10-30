// C / Hex-Rays export / saved IDB / unverified pseudocode.
unsigned __int16 *__fastcall sub_7FF61F2207F0(unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned __int16 *result; // rax
  signed __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // r9d
  int v8; // r8d
  int v9; // r9d
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx

  result = a1;
  v3 = (char *)a2 - (char *)a1;
  v4 = a2 - a1;
  if ( v4 >= 2 )
  {
    v5 = *(_DWORD *)a1;
    if ( (*(_DWORD *)result & 0xFFFFFFDF) - 3801153 <= 0x19 )
    {
      result += 2;
      goto LABEL_35;
    }
    if ( (_WORD)v5 == 92 || (unsigned __int16)v5 == 47 )
    {
      v6 = HIWORD(v5);
      if ( (unsigned __int64)v4 < 4 )
      {
        if ( v3 == 4 )
          goto LABEL_35;
      }
      else
      {
        v7 = result[3];
        if ( v7 == 92 || v7 == 47 )
        {
          if ( v3 == 8 || (v8 = result[4], v8 != 47) && v8 != 92 )
          {
            if ( (_WORD)v6 != 47 && (unsigned __int16)v6 != 92 )
            {
              if ( (unsigned __int16)v6 != 63 )
                goto LABEL_35;
              LOWORD(v9) = result[2];
              goto LABEL_31;
            }
            v9 = result[2];
            if ( v9 == 46 )
            {
              result += 3;
              goto LABEL_35;
            }
            if ( v9 == 63 )
            {
              result += 3;
              goto LABEL_35;
            }
            if ( v6 == 63 )
            {
LABEL_31:
              if ( (_WORD)v9 == 63 )
                result += 3;
              goto LABEL_35;
            }
          }
        }
      }
      if ( (_WORD)v6 == 92 || (unsigned __int16)v6 == 47 )
      {
        v10 = result[2];
        if ( v10 != 47 && v10 != 92 )
        {
          for ( result += 3; result != a2; ++result )
          {
            v11 = *result;
            if ( v11 == 47 )
              break;
            if ( v11 == 92 )
              break;
          }
        }
      }
    }
  }
LABEL_35:
  while ( result != a2 )
  {
    v12 = *result;
    if ( v12 != 92 && v12 != 47 )
      break;
    ++result;
  }
  return result;
}
