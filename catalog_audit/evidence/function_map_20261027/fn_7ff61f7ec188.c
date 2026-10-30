// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F7EC188(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    result = sub_7FF61F83B400(*(_QWORD *)a1, a2, a3);
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)a1 = 0i64;
  return result;
}
