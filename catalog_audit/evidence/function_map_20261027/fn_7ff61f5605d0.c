// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F5605D0(__int64 a1, int a2)
{
  int v2; // r9d
  __int64 v3; // rbx
  int v4; // esi
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // edx
  int *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi

  v2 = a2 | 1;
  v3 = 0i64;
  v4 = a2 & 4;
  v6 = 0;
  if ( (a2 & 0x40) == 0 )
    v2 = a2;
  v7 = v2 | 2;
  if ( (v2 & 8) == 0 )
    v7 = v2;
  v8 = v7 & 0xFFFFFFBB;
  if ( dword_7FF61FA48060 == v8 )
  {
LABEL_9:
    v10 = sub_7FF61F82B76C(a1, *(&off_7FF61F877140 + v6));
    v11 = v10;
    if ( v10 )
    {
      if ( v4 && (unsigned int)sub_7FF61F82B164(v10, 0i64, 2i64) )
        sub_7FF61F839578(v11);
      else
        return v11;
    }
  }
  else
  {
    v9 = &dword_7FF61FA48060;
    while ( 1 )
    {
      ++v6;
      if ( ++v9 == (int *)&unk_7FF61FA480B0 )
        break;
      if ( *v9 == v8 )
        goto LABEL_9;
    }
  }
  return v3;
}
