// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F2A8DA0(unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 v2; // r8
  unsigned __int16 *v3; // r9
  unsigned int v4; // eax
  unsigned int v5; // eax
  int v6; // r9d
  int v7; // r9d
  unsigned __int16 *v8; // r10
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rax
  int v12; // r10d
  unsigned __int16 *v13; // rax
  __int64 v14; // r10
  __int64 v15; // rdx
  unsigned __int16 *v16; // r11
  unsigned int v17; // esi
  unsigned int v18; // esi
  int v19; // r11d
  int v20; // r11d
  unsigned __int16 *v21; // rdi
  int v22; // r11d
  int v23; // esi
  __int64 v24; // r10
  int v25; // esi
  unsigned __int64 v26; // r10
  unsigned __int64 v27; // rsi
  __int64 v28; // rdi
  __int64 v29; // rbx
  unsigned __int16 v30; // bp
  unsigned __int16 v31; // r14
  int v32; // eax
  unsigned __int16 *v33; // rcx
  unsigned __int16 *v34; // r8
  int v35; // eax
  unsigned __int16 *v36; // r10
  int v37; // eax
  __int64 result; // rax
  int v39; // r9d
  int v40; // r11d
  int v41; // eax
  int v42; // eax
  unsigned int v43; // r9d

  v2 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8ui64 )
    a1 = *(unsigned __int16 **)a1;
  v3 = a1;
  if ( v2 >= 2 )
  {
    v4 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 0xFFFFFFDF) - 3801153 <= 0x19 )
    {
      v3 = a1 + 2;
      goto LABEL_35;
    }
    if ( (_WORD)v4 == 92 || (v3 = a1, (unsigned __int16)v4 == 47) )
    {
      v5 = HIWORD(v4);
      if ( (unsigned __int64)v2 < 4 )
      {
        v3 = a1;
        if ( v2 == 2 )
          goto LABEL_35;
      }
      else
      {
        v6 = a1[3];
        if ( v6 == 92 || v6 == 47 )
        {
          if ( v2 == 4 || (v7 = a1[4], v7 != 47) && v7 != 92 )
          {
            v8 = a1 + 3;
            if ( (_WORD)v5 != 47 && (unsigned __int16)v5 != 92 )
            {
              v3 = a1;
              if ( (unsigned __int16)v5 != 63 )
                goto LABEL_35;
              LOWORD(v9) = a1[2];
              goto LABEL_32;
            }
            v9 = a1[2];
            if ( v9 == 46 || v9 == 63 )
            {
LABEL_34:
              v3 = v8;
              goto LABEL_35;
            }
            if ( v5 == 63 )
            {
LABEL_32:
              if ( (_WORD)v9 != 63 )
                v8 = a1;
              goto LABEL_34;
            }
          }
        }
      }
      if ( (_WORD)v5 == 92 || (v3 = a1, (unsigned __int16)v5 == 47) )
      {
        v10 = a1[2];
        v3 = a1;
        if ( v10 != 47 )
        {
          v3 = a1;
          if ( v10 != 92 )
          {
            v3 = a1 + 3;
            if ( v2 != 3 )
            {
              v11 = 2 * v2 - 6;
              do
              {
                v12 = *v3;
                if ( v12 == 47 )
                  break;
                if ( v12 == 92 )
                  break;
                ++v3;
                v11 -= 2i64;
              }
              while ( v11 );
            }
          }
        }
      }
    }
  }
LABEL_35:
  v13 = *a2;
  v14 = (__int64)a2[1];
  v15 = (__int64)&(*a2)[v14];
  v16 = v13;
  if ( v14 < 2 )
    goto LABEL_67;
  v17 = *(_DWORD *)v13;
  if ( (*(_DWORD *)v13 & 0xFFFFFFDF) - 3801153 <= 0x19 )
  {
    v16 = v13 + 2;
    goto LABEL_67;
  }
  if ( (_WORD)v17 == 92 || (v16 = v13, (unsigned __int16)v17 == 47) )
  {
    v18 = HIWORD(v17);
    if ( (unsigned __int64)v14 < 4 )
    {
      v16 = v13;
      if ( v14 == 2 )
        goto LABEL_67;
    }
    else
    {
      v19 = v13[3];
      if ( v19 == 92 || v19 == 47 )
      {
        if ( v14 == 4 || (v20 = v13[4], v20 != 47) && v20 != 92 )
        {
          v21 = v13 + 3;
          if ( (_WORD)v18 != 47 && (unsigned __int16)v18 != 92 )
          {
            v16 = v13;
            if ( (unsigned __int16)v18 != 63 )
              goto LABEL_67;
            LOWORD(v22) = v13[2];
            goto LABEL_64;
          }
          v22 = v13[2];
          if ( v22 == 46 || v22 == 63 )
          {
LABEL_66:
            v16 = v21;
            goto LABEL_67;
          }
          if ( v18 == 63 )
          {
LABEL_64:
            if ( (_WORD)v22 != 63 )
              v21 = v13;
            goto LABEL_66;
          }
        }
      }
    }
    if ( (_WORD)v18 == 92 || (v16 = v13, (unsigned __int16)v18 == 47) )
    {
      v23 = v13[2];
      v16 = v13;
      if ( v23 != 47 )
      {
        v16 = v13;
        if ( v23 != 92 )
        {
          v16 = v13 + 3;
          if ( v14 != 3 )
          {
            v24 = 2 * v14 - 6;
            while ( 1 )
            {
              v25 = *v16;
              if ( v25 == 47 || v25 == 92 )
                break;
              ++v16;
              v24 -= 2i64;
              if ( !v24 )
              {
                v16 = (unsigned __int16 *)v15;
                break;
              }
            }
          }
        }
      }
    }
  }
LABEL_67:
  v26 = v16 - v13;
  v27 = v3 - a1;
  v28 = v27;
  if ( v26 < v27 )
    v28 = v16 - v13;
  if ( v28 )
  {
    v29 = 0i64;
    while ( 1 )
    {
      v30 = a1[v29];
      v31 = v13[v29];
      if ( v30 != v31 )
        break;
      if ( v28 == ++v29 )
        goto LABEL_73;
    }
    v32 = -(v30 < v31);
    return v32 | 1u;
  }
LABEL_73:
  v32 = -(v27 < v26);
  if ( v26 != v27 )
    return v32 | 1u;
  v33 = &a1[v2];
  v34 = v3;
  if ( v3 != v33 )
  {
    v34 = v3;
    do
    {
      v35 = *v34;
      if ( v35 != 92 && v35 != 47 )
        break;
      ++v34;
    }
    while ( v34 != v33 );
  }
  v36 = (unsigned __int16 *)v15;
  if ( v16 != (unsigned __int16 *)v15 )
  {
    v36 = v16;
    while ( 1 )
    {
      v37 = *v36;
      if ( v37 != 92 && v37 != 47 )
        break;
      if ( ++v36 == (unsigned __int16 *)v15 )
      {
        v36 = (unsigned __int16 *)v15;
        break;
      }
    }
  }
  result = (v3 != v34) - (unsigned int)(v16 != v36);
  if ( !(_DWORD)result )
  {
    while ( v34 != v33 && v36 != (unsigned __int16 *)v15 )
    {
      v39 = *v34;
      v40 = *v36;
      result = (v40 == 47 || v40 == 92) - (unsigned int)(v39 == 47 || v39 == 92);
      if ( (_DWORD)result )
        return result;
      if ( (_WORD)v39 == 92 || (unsigned __int16)v39 == 47 )
      {
        do
        {
          if ( ++v34 == v33 )
            break;
          v41 = *v34;
        }
        while ( v41 == 92 || v41 == 47 );
        do
        {
          if ( ++v36 == (unsigned __int16 *)v15 )
            break;
          v42 = *v36;
        }
        while ( v42 == 92 || v42 == 47 );
      }
      else
      {
        v43 = v39 - v40;
        result = v43;
        if ( v43 )
          return result;
        ++v34;
        ++v36;
      }
    }
    return (v36 == (unsigned __int16 *)v15) - (unsigned int)(v34 == v33);
  }
  return result;
}
