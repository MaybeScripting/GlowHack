bool __fastcall sub_7FF61F459550(unsigned __int16 *a1)
{
  __int64 v1; // rax
  unsigned __int16 *v2; // r8
  unsigned int v3; // edx
  unsigned int v5; // edx
  int v6; // r8d
  int v7; // r8d
  unsigned __int16 *v8; // r9
  int v9; // r8d
  int v10; // edx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  int v13; // r9d

  v1 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8ui64 )
    a1 = *(unsigned __int16 **)a1;
  v2 = a1;
  if ( v1 < 2 )
    return a1 != v2;
  v3 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0xFFFFFFDF) - 3801153 > 0x19 )
  {
    if ( (_WORD)v3 != 92 )
    {
      v2 = a1;
      if ( (unsigned __int16)v3 != 47 )
        return a1 != v2;
    }
    v5 = HIWORD(v3);
    if ( (unsigned __int64)v1 < 4 )
    {
      v2 = a1;
      if ( v1 == 2 )
        return a1 != v2;
    }
    else
    {
      v6 = a1[3];
      if ( v6 == 92 || v6 == 47 )
      {
        if ( v1 == 4 || (v7 = a1[4], v7 != 47) && v7 != 92 )
        {
          v8 = a1 + 3;
          if ( (_WORD)v5 != 47 && (unsigned __int16)v5 != 92 )
          {
            v2 = a1;
            if ( (unsigned __int16)v5 == 63 )
            {
              LOWORD(v9) = a1[2];
              goto LABEL_34;
            }
            return a1 != v2;
          }
          v9 = a1[2];
          if ( v9 == 46 || v9 == 63 )
          {
LABEL_36:
            v2 = v8;
            return a1 != v2;
          }
          if ( v5 == 63 )
          {
LABEL_34:
            if ( (_WORD)v9 != 63 )
              v8 = a1;
            goto LABEL_36;
          }
        }
      }
    }
    if ( (_WORD)v5 == 92 || (v2 = a1, (unsigned __int16)v5 == 47) )
    {
      v10 = a1[2];
      v2 = a1;
      if ( v10 != 47 )
      {
        v2 = a1;
        if ( v10 != 92 )
        {
          v2 = a1 + 3;
          if ( v1 != 3 )
          {
            v11 = &a1[v1];
            v12 = 2 * v1 - 6;
            while ( 1 )
            {
              v13 = *v2;
              if ( v13 == 47 || v13 == 92 )
                break;
              ++v2;
              v12 -= 2i64;
              if ( !v12 )
              {
                v2 = v11;
                return a1 != v2;
              }
            }
          }
        }
      }
    }
    return a1 != v2;
  }
  return v1 != 2 && (a1[2] == 92 || a1[2] == 47);
}
