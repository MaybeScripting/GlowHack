// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3B9080(__int64 a1)
{
  char v1; // al
  __int64 result; // rax
  char v3; // dl

  if ( !*(_QWORD *)(a1 + 8) )
    goto LABEL_6;
  v1 = *(_BYTE *)(a1 + 16);
  if ( v1 == 1 )
    sub_7FF61F23A95E(*(_QWORD *)a1);
  if ( (v1 & 1) != 0 )
LABEL_6:
    JUMPOUT(0x7FF61F3B90D0i64);
  result = sub_7FF6203172D2(*(_QWORD *)(a1 + 8));
  *(_BYTE *)(result + 683967304) &= v3;
  return result;
}
