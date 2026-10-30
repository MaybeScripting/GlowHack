// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F29F1F0(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(a1 + 8) )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 )
    {
      sub_7FF61F29F2D0(v2);
      if ( !*(_DWORD *)(a1 + 8) )
        sub_7FF61F561124(1);
    }
    sub_7FF61F585A9C();
  }
}
