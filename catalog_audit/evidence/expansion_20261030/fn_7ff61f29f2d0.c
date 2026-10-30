bool __fastcall sub_7FF61F29F2D0(__int64 a1)
{
  int v1; // ebx
  signed __int8 v2; // cf

  v1 = 0;
  v2 = _interlockedbittestandset((volatile signed __int32 *)(a1 + 4), 0);
  if ( !v2 )
    sub_7FF61F585A9C();
  LOBYTE(v1) = v2;
  return v1 == 0;
}
