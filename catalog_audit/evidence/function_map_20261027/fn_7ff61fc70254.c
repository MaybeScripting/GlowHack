// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61FC70254()
{
  char *v0; // rbp
  char v1; // zf
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  char v4; // of
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // [rsp-8h] [rbp-38h]
  char v13; // [rsp+0h] [rbp-30h] BYREF
  char *v14; // [rsp+20h] [rbp-10h]

  while ( 1 )
  {
    sub_7FF62034C426();
    if ( !v4 )
      break;
    v5 = v3 - 1;
    if ( !v1 || !v5 )
    {
      v0 = &v13;
      v12 = -2i64;
    }
    v6 = v2;
    *((_QWORD *)v0 - 2) = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 8i64);
    v7 = sub_7FF61F55F470(32i64);
    *(_QWORD *)(v7 + 8) = 0x100000001i64;
    *(_QWORD *)v7 = &unk_7FF61F98BA30;
    *(_QWORD *)(v7 + 16) = sub_7FF61F28A2E0;
    v8 = *((_QWORD *)v0 - 2);
    *(_QWORD *)(v7 + 24) = v8;
    *((_QWORD *)v0 - 4) = v8;
    *((_QWORD *)v0 - 3) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v9 = *((_QWORD *)v0 - 4);
    v10 = (volatile signed __int32 *)*((_QWORD *)v0 - 3);
    *((_QWORD *)v0 - 7) = &unk_7FF61F992C38;
    *((_QWORD *)v0 - 6) = v9;
    *((_QWORD *)v0 - 5) = v10;
    *v6 = &off_7FF61FA4D0F0;
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 24i64);
    v6[1] = v11;
    *v11 = &unk_7FF61F992C38;
    v11[1] = v9;
    v11[2] = v10;
    if ( v10 && !_InterlockedDecrement(v10 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( !_InterlockedDecrement(v10 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8i64))(v10);
    }
    v0 = v14;
  }
  JUMPOUT(0x7FF61FC70229i64);
}
