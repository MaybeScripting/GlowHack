// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF61F345126(__int64 a1)
{
  char v1; // cf
  char v2; // of

  ((void (__stdcall *)(__int64))sub_7FF61F2713EA)(a1);
  if ( v2 )
  {
    if ( !v1 )
    {
      __debugbreak();
      JUMPOUT(0x7FF61F345147i64);
    }
    JUMPOUT(0x7FF61F256808i64);
  }
  JUMPOUT(0x7FF61F3450FFi64);
}
