// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 *__fastcall sub_7FF61F3B0240(__int64 a1, __int64 *a2, _WORD *a3, __int64 a4, __int64 a5)
{
  _WORD *v5; // rdi
  __int64 v8; // r15
  unsigned int v10; // ebp
  unsigned int v11; // eax
  unsigned int *v12; // rax
  unsigned int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned int v15; // r10d
  unsigned __int64 v16; // r14
  __int64 v17; // r13
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  char v28; // al
  __int64 v29; // rdx
  char v30; // al
  unsigned __int16 *v31; // r13
  __int64 v32; // r12
  __int16 v33; // r14
  __int16 v34; // ax
  unsigned int v35; // ebp
  __int64 v36; // rdx
  __int64 v37; // [rsp+28h] [rbp-50h]
  _WORD *v38; // [rsp+30h] [rbp-48h] BYREF

  v5 = a3;
  v8 = a5;
  if ( !a5 )
    v8 = *(_QWORD *)(a1 + 176);
  if ( a3 == (_WORD *)a4 || v8 == 0 )
    goto LABEL_7;
  v37 = a4;
  while ( 2 )
  {
    switch ( *(_DWORD *)(v8 + 8) )
    {
      case 1:
      case 8:
      case 9:
      case 0xD:
      case 0xE:
      case 0x14:
        v8 = *(_QWORD *)(v8 + 16);
        if ( !v8 )
          goto LABEL_7;
        continue;
      case 2:
        if ( *(a3 - 1) == 10 )
          goto LABEL_7;
        while ( *v5 != 10 )
        {
          if ( ++v5 == (_WORD *)a4 )
          {
            v5 = (_WORD *)a4;
            break;
          }
        }
        a4 = (__int64)&v5[v5 != (_WORD *)a4];
        goto LABEL_8;
      case 3:
        while ( *v5 != 10 )
        {
          if ( ++v5 == (_WORD *)a4 )
            goto LABEL_8;
        }
        goto LABEL_7;
      case 6:
        if ( a3 == (_WORD *)a4 )
          goto LABEL_8;
        v31 = a3;
        while ( 2 )
        {
          v35 = **(unsigned __int16 **)(v8 + 40);
          v36 = *v31;
          if ( (*(_BYTE *)(a1 + 185) & 1) != 0 )
          {
            v32 = *(_QWORD *)(a1 + 208);
            v33 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v32 + 8) + 64i64))(
                    *(_QWORD *)(v32 + 8),
                    v36);
            v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v32 + 8) + 64i64))(
                    *(_QWORD *)(v32 + 8),
                    v35);
            a4 = v37;
            if ( v33 == v34 )
              goto LABEL_7;
          }
          else if ( (_WORD)v36 == (_WORD)v35 )
          {
            goto LABEL_7;
          }
          ++v31;
          ++v5;
          if ( v31 == (unsigned __int16 *)a4 )
            goto LABEL_8;
          continue;
        }
      case 7:
        while ( 2 )
        {
          v10 = (unsigned __int16)*v5;
          if ( (*(_BYTE *)(a1 + 185) & 1) != 0 )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 208) + 8i64) + 64i64))(
                    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8i64),
                    (unsigned __int16)*v5);
            a4 = v37;
            v10 = v11;
          }
          v12 = *(unsigned int **)(v8 + 32);
          while ( 2 )
          {
            if ( v12 )
            {
              v13 = v12[3];
              if ( !v13 || (v14 = *v12) == 0 )
              {
LABEL_17:
                v12 = (unsigned int *)*((_QWORD *)v12 + 3);
                continue;
              }
              v15 = 0;
              while ( 1 )
              {
                v16 = 1i64;
                v17 = 2i64;
                do
                {
                  v17 -= 2i64;
                  if ( v5[v16 - 1] != *(_WORD *)(*((_QWORD *)v12 + 2) + 2i64 * v15 + 2 * v16 - 2) )
                    break;
                }
                while ( v16++ < v14 );
                if ( !v17 )
                  goto LABEL_12;
                v15 += v14;
                if ( v15 >= v13 )
                  goto LABEL_17;
              }
            }
            break;
          }
          v19 = *(_QWORD *)(v8 + 56);
          if ( v19 )
          {
            v20 = *(_DWORD *)(v19 + 4);
            if ( v20 )
            {
              v21 = *(_QWORD *)(v19 + 8);
              v22 = 0;
              while ( *(_WORD *)(v21 + 2i64 * v22) > (unsigned __int16)v10
                   || *(_WORD *)(v21 + 2i64 * (v22 + 1)) < (unsigned __int16)v10 )
              {
                v22 += 2;
                if ( v22 >= v20 )
                  goto LABEL_35;
              }
LABEL_12:
              if ( (*(_BYTE *)(v8 + 12) & 1) == 0 )
                goto LABEL_7;
LABEL_13:
              if ( ++v5 == (_WORD *)a4 )
                goto LABEL_8;
              continue;
            }
          }
          break;
        }
LABEL_35:
        if ( (unsigned __int16)v10 > 0xFFu )
        {
          v25 = *(_QWORD *)(v8 + 48);
          if ( v25 )
          {
            v26 = sub_7FF61F578DD0(*(_QWORD *)(v25 + 8), *(_QWORD *)(v25 + 8) + 2i64 * *(unsigned int *)(v25 + 4), v10);
            a4 = v37;
            if ( v26 != *(_QWORD *)(*(_QWORD *)(v8 + 48) + 8i64) + 2i64 * *(unsigned int *)(*(_QWORD *)(v8 + 48) + 4i64) )
              goto LABEL_12;
          }
          v27 = *(unsigned __int16 *)(v8 + 64);
          if ( (_WORD)v27 )
          {
            if ( (_WORD)v27 == 0xFFFF )
              v27 = 263i64;
            v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 208) + 8i64)
                                                                     + 32i64))(
                    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 8i64),
                    v27,
                    v10);
            a4 = v37;
            if ( v28 )
              goto LABEL_12;
          }
          v29 = *(_QWORD *)(v8 + 72);
          if ( v29 )
          {
            v30 = sub_7FF61F3B2C30(v10, v29, *(_QWORD *)(a1 + 208));
            a4 = v37;
            if ( v30 )
              goto LABEL_12;
          }
        }
        else
        {
          v23 = *(_QWORD *)(v8 + 40);
          if ( v23 )
          {
            v24 = *(unsigned __int8 *)(v23 + ((unsigned __int16)v10 >> 3));
            if ( _bittest(&v24, v10 & 7) != ((*(_BYTE *)(v8 + 12) & 1) == 0) )
              goto LABEL_13;
            goto LABEL_7;
          }
        }
        if ( (*(_BYTE *)(v8 + 12) & 1) == 0 )
          goto LABEL_13;
LABEL_7:
        a4 = (__int64)v5;
LABEL_8:
        *a2 = a4;
        return a2;
      case 0x10:
        do
        {
          sub_7FF61F3B0240(a1, (unsigned int)&v38, (_DWORD)v5, a4, *(_QWORD *)(v8 + 16));
          a4 = (__int64)v38;
          if ( v38 == v5 )
            break;
          v8 = *(_QWORD *)(v8 + 40);
        }
        while ( v8 );
        goto LABEL_8;
      default:
        goto LABEL_7;
    }
  }
}
