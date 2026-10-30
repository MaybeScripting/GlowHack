// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F448F70(__int64 a1, const __m128i *a2)
{
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  __int64 v8; // r14
  __int128 v9; // kr00_16
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // xmm0
  _QWORD v15[6]; // [rsp+0h] [rbp-80h] BYREF
  __int128 v16; // [rsp+38h] [rbp-48h]
  __int128 v17; // [rsp+48h] [rbp-38h]
  char v18; // [rsp+58h] [rbp-28h]
  void *v19; // [rsp+60h] [rbp-20h]
  __int128 v20; // [rsp+68h] [rbp-18h] BYREF
  __int128 v21; // [rsp+78h] [rbp-8h]
  char v22; // [rsp+88h] [rbp+8h]
  __int64 v23[6]; // [rsp+90h] [rbp+10h] BYREF

  v23[1] = -2i64;
  Exens_File_NtQueryAttributesFile((__int64)&v15[6], a2);
  if ( v18 )
  {
    *(_BYTE *)a1 = 1;
    *(_BYTE *)(a1 + 40) = 1;
  }
  else
  {
    v4 = *((_QWORD *)&v17 + 1);
    if ( *(_DWORD *)(*((_QWORD *)&v17 + 1) + 24i64) == -1073741772 )
    {
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(a1 + 40) = 1;
      v5 = v16;
      if ( (_QWORD)v16 )
      {
        v6 = (_QWORD *)*((_QWORD *)&v16 + 1);
        if ( (_QWORD)v16 != *((_QWORD *)&v16 + 1) )
        {
          v7 = (_QWORD *)v16;
          do
          {
            if ( *v7 )
              (**(void (__fastcall ***)(_QWORD, __int64))*v7)(*v7, 1i64);
            ++v7;
          }
          while ( v7 != v6 );
        }
        v11 = v17 - v5;
        if ( (unsigned __int64)(v17 - v5) >= 0x1000 )
        {
          if ( (unsigned __int64)(v5 - 8 - *(_QWORD *)(v5 - 8)) >= 0x20 )
          {
            v15[4] = 0i64;
            sub_7FF61F82D2D8();
          }
          v11 += 39i64;
          v5 = *(_QWORD *)(v5 - 8);
        }
        sub_7FF61F55F4AC(v5, v11, v3);
      }
    }
    else
    {
      v22 = 0;
      v8 = v17;
      v17 = 0i64;
      v9 = v16;
      v16 = 0i64;
      v20 = v9;
      *(_QWORD *)&v21 = v8;
      v19 = &loc_7FF61F98AAB0;
      *((_QWORD *)&v21 + 1) = v4;
      v10 = sub_7FF61F55F470(24i64);
      *(_BYTE *)(v10 + 8) = 1;
      *(_DWORD *)(v10 + 16) = -602725983;
      *(_WORD *)(v10 + 20) = 37;
      *(_QWORD *)v10 = &unk_7FF61F98AA70;
      v23[0] = v10;
      if ( *((_QWORD *)&v9 + 1) == v8 )
      {
        sub_7FF61F225570(&v20, *((_QWORD *)&v9 + 1), v23);
        if ( v23[0] )
          (**(void (__fastcall ***)(__int64, __int64))v23[0])(v23[0], 1i64);
      }
      else
      {
        **((_QWORD **)&v9 + 1) = v10;
        *((_QWORD *)&v20 + 1) = *((_QWORD *)&v9 + 1) + 8i64;
      }
      v12 = *((_QWORD *)&v20 + 1);
      v13 = v21;
      *(_QWORD *)(a1 + 8) = v20;
      *(_QWORD *)(a1 + 16) = v12;
      *(_OWORD *)(a1 + 24) = v13;
      *(_QWORD *)a1 = &loc_7FF61F98AAB0;
      *(_BYTE *)(a1 + 40) = 0;
    }
  }
  return a1;
}
