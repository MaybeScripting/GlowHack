// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F35EC70(_QWORD *a1)
{
  void *result; // rax
  __int64 v3; // rcx

  result = &unk_7FF61F992BF0;
  *a1 = &unk_7FF61F992BF0;
  v3 = a1[1];
  if ( v3 )
  {
    result = (void *)(v3 + 0x80000000i64);
    if ( ((unsigned __int64)(v3 + 0x80000000i64) > 7 || v3 == -2147483642) && v3 != -2147483568 && v3 != -2147483552 )
      result = (void *)sub_7FF620321674();
    a1[1] = 0i64;
  }
  return result;
}
