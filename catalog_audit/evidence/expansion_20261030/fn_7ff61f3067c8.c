// positive sp value has been detected, the output may be wrong!
void sub_7FF61F3067C8()
{
  char v0; // sf
  char v1; // of

  sub_7FF62024DD81();
  if ( v0 != v1 )
  {
    MEMORY[0x7FF61580A9A2]();
    JUMPOUT(0x7FF61F3067D6i64);
  }
  sub_7FF61F3067B5();
}
