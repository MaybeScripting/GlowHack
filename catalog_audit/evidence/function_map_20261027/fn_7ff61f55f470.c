// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F55F470(__int64 a1)
{
  __int64 i; // rbx
  __int64 result; // rax

  for ( i = a1; ; a1 = i )
  {
    result = sub_7FF61F83DF80(a1);
    if ( result )
      break;
    if ( !(unsigned int)sub_7FF61F8273C0(i) )
    {
      if ( i != -1 )
      {
        sub_7FF61F586C04();
        __debugbreak();
      }
      sub_7FF61F586C24();
      __debugbreak();
    }
  }
  return result;
}
