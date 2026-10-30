__int64 __fastcall sub_7FF61F3FFCC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  LOBYTE(result) = (*(_QWORD *)(a2 + 24) | result) == 0 || result == *(_QWORD *)(a2 + 24);
  return result;
}
