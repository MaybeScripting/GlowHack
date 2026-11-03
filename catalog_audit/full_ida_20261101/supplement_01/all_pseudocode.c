/* Function 1/290: 0x7ff61f211310 */
// attributes: thunk
void sub_7FF61F211310()
{
  JUMPOUT(0x7FF62035B2A0i64);
}

/* Function 2/290: 0x7ff61f21c533 */
// attributes: thunk
void __noreturn sub_7FF61F21C533(void)
{
  sub_7FF61FAB9FC7();
}

/* Function 3/290: 0x7ff61f2252ff */
// attributes: thunk
void __fastcall __noreturn sub_7FF61F2252FF()
{
  sub_7FF620304221();
}

/* Function 5/290: 0x7ff61f255880 */
void __fastcall sub_7FF61F255880(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int16 a6)
{
  sub_7FF61F3A862D();
  JUMPOUT(0x7FF61F255893i64);
}

/* Function 7/290: 0x7ff61f2ab8aa */
void sub_7FF61F2AB8AA()
{
  sub_7FF62017D529();
  JUMPOUT(0x7FF61F2AB8B4i64);
}

/* Function 10/290: 0x7ff61f30c865 */
void __fastcall __noreturn sub_7FF61F30C865(__int64 a1)
{
  __getcallerseflags();
  sub_7FF620352513(a1);
}

/* Function 12/290: 0x7ff61f3354e0 */
// attributes: thunk
void sub_7FF61F3354E0()
{
  JUMPOUT(0x7FF61FEB7E82i64);
}

/* Function 13/290: 0x7ff61f341c24 */
void __fastcall __noreturn sub_7FF61F341C24(__int64 a1)
{
  sub_7FF61F315FF7(a1 + 1);
}

/* Function 14/290: 0x7ff61f399a2e */
// attributes: thunk
void __fastcall __noreturn sub_7FF61F399A2E(__int64 a1)
{
  sub_7FF61F41CC5D(a1);
}

/* Function 15/290: 0x7ff61f3a4ca5 */
void __noreturn sub_7FF61F3A4CA5()
{
  sub_7FF6202925FD();
}

/* Function 16/290: 0x7ff61f42c4e9 */
void __fastcall __noreturn sub_7FF61F42C4E9(__int64 a1, __int64 a2)
{
  __int64 v2; // [rsp+10h] [rbp+8h] BYREF

  sub_7FF6201C790A(a1, _InterlockedExchange64(&v2, a2));
}

/* Function 17/290: 0x7ff61f47dfd0 */
char __fastcall sub_7FF61F47DFD0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 121) ^ 0xF5;
  return (a2 ^ 0xFD)
       + ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROR1__(
                     __ROR1__(
                       a1 - ((a2 + 39) ^ 0x15) + ((a2 + 42) ^ 0xC4),
                       ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1)
                 + ((a2 + 57) ^ 0x2F)) ^ (a2 + 60) ^ 0xDE)
               + ((a2 + 63) ^ 0x72)
               + ((a2 + 117) ^ 0xDB)
               + ((a2 + 123) ^ 0x39)
               + 1,
                 a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1),
               ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 118) ^ 0xA4)) ^ (a2 - 115) ^ 0x53)
       + 113;
}

/* Function 18/290: 0x7ff61f47f6f0 */
char __fastcall sub_7FF61F47F6F0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 64) ^ 0xF2;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    ((__ROL1__(
                        __ROL1__(
                          __ROR1__(
                            ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                            ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                          ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                        ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                    + ((a2 + 92) ^ 0x7E)
                    + ((a2 + 89) ^ 0x30)
                    + 1) ^ (a2 + 32) ^ 0xD2)
                  - ((a2 + 29) ^ 0x23),
                    ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                  ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
              + ((a2 + 14) ^ 0x47)
              + ((a2 + 11) ^ 9)
              + ((a2 - 46) ^ 0xC)
              + 1) ^ (a2 - 49) ^ 0x5D,
               54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
             a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 - 67) ^ 0xBC)
       + ((a2 - 73) ^ 0x1A)
       + 2;
}

/* Function 19/290: 0x7ff61f47f8c0 */
char __fastcall sub_7FF61F47F8C0(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      a1 - ((a2 - 49) ^ 0x5D) + ((a2 - 46) ^ 0xC),
                      ((a2 - 43) ^ 0xBB) + ((unsigned __int8)(a2 - 43) ^ 0xBBu) / 7 + 1) ^ (a2 - 40) ^ 0x6A,
                    ((a2 - 37) ^ 0x19) + ((unsigned __int8)(a2 - 37) ^ 0x19u) / 7 + 1)
                + ((a2 - 31) ^ 0x77)) ^ (a2 - 28) ^ 0x26)
              + ((a2 - 25) ^ 0x2A)
              + ((a2 + 29) ^ 0x23)
              + ((a2 + 35) ^ 0x81)
              + 1,
                a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1),
              ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1),
            ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1) ^ (a2 + 53) ^ 0x9B)
       - ((a2 + 56) ^ 0x4A);
}

/* Function 20/290: 0x7ff61f47fd10 */
char __fastcall sub_7FF61F47FD10(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROL1__(
                       __ROL1__(
                         __ROR1__(
                           (a1 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                           ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                         ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                       ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                   + ((a2 - 125) ^ 0x9E)
                   + ((a2 + 77) ^ 0x13)
                   + ((a2 - 119) ^ 0x40)
                   + ((a2 + 71) ^ 0x4A)
                   + 3,
                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
               + ((a2 + 56) ^ 0xB5)
               + ((a2 + 53) ^ 0x9B)
               + ((a2 - 4) ^ 0x9E)
               + 1) ^ (a2 - 7) ^ 0xEF)
             - ((a2 - 10) ^ 0x40),
               ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1),
             ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
           ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1)
       + ((a2 - 28) ^ 0x26)
       + ((a2 - 25) ^ 0x2A)
       + ((a2 - 31) ^ 0x88)
       + 2;
}

/* Function 21/290: 0x7ff61f47fef0 */
char __fastcall sub_7FF61F47FEF0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 89) ^ 0xCF;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
               + ((a2 + 17) ^ 0x98)
               + ((a2 + 74) ^ 0x9B)
               + ((a2 + 71) ^ 0xB5)
               + ((a2 + 77) ^ 0x13)
               + 2,
                 ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
               a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
       - ((a2 + 98) ^ 0xDC);
}

/* Function 22/290: 0x7ff61f480060 */
char __fastcall sub_7FF61F480060(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 1) ^ 0x4D;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 98) ^ 0xDC)) ^ (a2 + 95) ^ 0x2D) - ((a2 + 92) ^ 0x7E),
                       ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1),
                     a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                   ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1)
               + ((a2 + 77) ^ 0xEC)
               + ((a2 + 71) ^ 0x4A)
               + ((a2 + 74) ^ 0x64)
               + ((a2 + 17) ^ 0x67)
               + 2) ^ (a2 + 14) ^ 0xB8)
             - ((a2 + 11) ^ 9),
               ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1),
             ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
           v2 + v2 / 7u + 1)
       + ((a2 - 7) ^ 0xEF)
       + ((a2 - 10) ^ 0xBF)
       + 1;
}

/* Function 23/290: 0x7ff61f4801d0 */
char __fastcall sub_7FF61F4801D0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 65) ^ 0xD;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                               ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                         + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35) ^ 0x81)
                       + ((a2 + 92) ^ 0x7E)
                       + ((a2 + 95) ^ 0xD2)
                       + 1,
                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
               + ((a2 + 119) ^ 0x5A)
               + ((a2 - 80) ^ 0x5D)
               + ((a2 - 83) ^ 0xF3)
               + ((a2 - 77) ^ 0x51)
               + 2,
                 a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
       - ((a2 - 56) ^ 0x1A);
}

/* Function 24/290: 0x7ff61f4803b0 */
char __fastcall sub_7FF61F4803B0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 + 20) ^ 0x16;
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 - 56) ^ 0x1A)) ^ (a2 - 59) ^ 0x6B) - ((a2 - 62) ^ 0xBC),
                             ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1)
                     + ((a2 - 77) ^ 0xAE)
                     + ((a2 - 83) ^ 0xC)
                     + ((a2 - 80) ^ 0xA2)
                     + ((a2 + 119) ^ 0xA5)
                     + 2) ^ (a2 + 116) ^ 0xF6)
                   - ((a2 + 113) ^ 0x47),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1),
                   ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                 ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1)
             + ((a2 + 95) ^ 0x2D)
             + ((a2 + 92) ^ 0x81)
             + 1) ^ (a2 + 35) ^ 0x81)
           - ((a2 + 32) ^ 0xD2),
             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 + 17) ^ 0x98)
       + ((a2 + 14) ^ 0xB8)
       + 1;
}

/* Function 25/290: 0x7ff61f480590 */
char __fastcall sub_7FF61F480590(char a1, unsigned __int8 a2)
{
  return (__ROR1__(
            __ROR1__(
              ((__ROL1__(
                  __ROR1__(
                    __ROR1__(
                      a1 + ((a2 + 32) ^ 0xD2) + ((a2 + 38) ^ 0x30),
                      ((a2 + 41) ^ 0xDF) + ((unsigned __int8)(a2 + 41) ^ 0xDFu) / 7 + 1),
                    ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                  ((a2 + 50) ^ 0xEC) + ((unsigned __int8)(a2 + 50) ^ 0xECu) / 7 + 1)
              + ((a2 + 53) ^ 0x9B)) ^ (a2 + 56) ^ 0x4A)
            + ((a2 + 59) ^ 6)
            + ((a2 + 116) ^ 9)
            + ((a2 + 119) ^ 0xA5)
            + 2,
              ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1) ^ (a2 + 125) ^ 3,
            (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1)
        + ((a2 - 122) ^ 0x10)) ^ (a2 - 119) ^ 0xBF;
}

/* Function 26/290: 0x7ff61f4813b0 */
char __fastcall sub_7FF61F4813B0(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      ((__ROL1__(
                          __ROR1__(
                            __ROR1__(
                              ((a2 - 116) ^ 0x91) + ((a2 - 113) ^ 0x1D) + a1 + ((a2 - 119) ^ 0xBF) + 1,
                              ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                            ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                          ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1)
                      + ((a2 - 98) ^ 0x88)) ^ (a2 - 95) ^ 0x37)
                    + ((a2 - 92) ^ 0x19)
                    + ((a2 - 35) ^ 0x1C)
                    + ((a2 - 32) ^ 0x92)
                    + 2,
                      ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                    ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1)
                + ((a2 - 17) ^ 0xFD)) ^ (a2 - 14) ^ 0xAC)
              + ((a2 - 11) ^ 0xA4)
              + ((a2 + 43) ^ 0xA9)
              + ((a2 + 49) ^ 7)
              + 1,
                ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1),
              ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
            ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1) ^ (a2 + 67) ^ 0x21)
       - ((a2 + 70) ^ 0xD0);
}

/* Function 27/290: 0x7ff61f481590 */
char __fastcall sub_7FF61F481590(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             (a1 + ((a2 + 70) ^ 0xD0)) ^ (a2 + 67) ^ 0x21,
                             ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
                           ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
                         ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1)
                     + ((a2 + 49) ^ 0xF8)
                     + ((a2 + 43) ^ 0x56)
                     + ((a2 - 11) ^ 0x5B)
                     + 2) ^ (a2 - 14) ^ 0xAC)
                   - ((a2 - 17) ^ 0xFD),
                     ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                   ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1)
               + ((a2 - 32) ^ 0x6D)
               + ((a2 - 35) ^ 0xE3)
               + ((a2 - 92) ^ 0xE6)
               + 1) ^ (a2 - 95) ^ 0x37)
             - ((a2 - 98) ^ 0x88),
               ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1),
             ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
           ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1)
       + ((a2 - 116) ^ 0x6E)
       + ((a2 - 113) ^ 0xE2)
       + ((a2 - 119) ^ 0x40)
       + 2;
}

/* Function 28/290: 0x7ff61f4818f0 */
char __fastcall sub_7FF61F4818F0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 89) ^ 0x95;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
               + ((a2 - 11) ^ 0xA4)
               + ((a2 - 17) ^ 2)
               + ((a2 - 14) ^ 0xAC)
               + ((a2 - 71) ^ 0xAF)
               + 2) ^ (a2 - 74))
             - ((a2 - 77) ^ 0x51),
               ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
             ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
           v2 + v2 / 7u + 1)
       + ((a2 - 95) ^ 0x37)
       + ((a2 - 98) ^ 0x77)
       + 1;
}

/* Function 29/290: 0x7ff61f481a60 */
char __fastcall sub_7FF61F481A60(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 103) ^ 0x55;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - a2 + ((a2 - 71) ^ 0xAF) + 74,
                               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                         + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53) ^ 0xC9)
                       + ((a2 + 4) ^ 0xC6)
                       + ((a2 + 7) ^ 0x8A)
                       + 1,
                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
               + ((a2 + 31) ^ 0x12)
               + ((a2 + 88) ^ 0x15)
               + ((a2 + 85) ^ 0x3B)
               + ((a2 + 91) ^ 0x99)
               + 2,
                 a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
               ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
       - ((a2 + 112) ^ 0x62);
}

/* Function 30/290: 0x7ff61f481c40 */
char __fastcall sub_7FF61F481C40(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 + 112) ^ 0x62)) ^ (a2 + 109) ^ 0xB3) - ((a2 + 106) ^ 4),
                             ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                           ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1)
                     + ((a2 + 91) ^ 0x66)
                     + ((a2 + 85) ^ 0xC4)
                     + ((a2 + 88) ^ 0xEA)
                     + ((a2 + 31) ^ 0xED)
                     + 2) ^ (a2 + 28) ^ 0x3E)
                   - ((a2 + 25) ^ 0x8F),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1),
                   ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                 ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1)
             + ((a2 + 7) ^ 0x75)
             + ((a2 + 4) ^ 0x39)
             + 1) ^ (a2 - 53) ^ 0xC9)
           - ((a2 - 56) ^ 0x1A),
             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1)
       + a2
       + ((a2 - 71) ^ 0x50)
       - 73;
}

/* Function 31/290: 0x7ff61f481e20 */
char __fastcall sub_7FF61F481E20(char a1, char a2)
{
  return (__ROR1__(
            __ROR1__(
              (__ROL1__(
                 __ROR1__(
                   __ROR1__(
                     a1 + ((a2 - 56) ^ 0x1A) + ((a2 - 50) ^ 0x78),
                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                   ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                 ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1) ^ (a2 - 32) ^ 0x92)
            + ((a2 - 29) ^ 0xBE)
            + ((a2 + 28) ^ 0xC1)
            + ((a2 + 31) ^ 0xED)
            + 2,
              ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
            ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
        + ((a2 + 46) ^ 0x58)) ^ (a2 + 49) ^ 7;
}

/* Function 32/290: 0x7ff61f481f40 */
char __fastcall sub_7FF61F481F40(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    (a1 ^ (a2 + 49) ^ 7) - ((a2 + 46) ^ 0x58),
                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1),
                  ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1)
              + ((a2 + 31) ^ 0x12)
              + ((a2 + 28) ^ 0x3E)
              + ((a2 - 29) ^ 0x41)
              + 1) ^ (a2 - 32) ^ 0x92,
               ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1),
             ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
           ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1)
       + ((a2 - 50) ^ 0x87)
       + ((a2 - 56) ^ 0xE5)
       + 2;
}

/* Function 33/290: 0x7ff61f482ac0 */
char __fastcall sub_7FF61F482AC0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 121) ^ 0xF5;
  return (a2 ^ 0xFD)
       + ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROR1__(
                     __ROR1__(
                       a1 - ((a2 + 39) ^ 0x15) + ((a2 + 42) ^ 0xC4),
                       ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1)
                 + ((a2 + 57) ^ 0x2F)) ^ (a2 + 60) ^ 0xDE)
               + ((a2 + 63) ^ 0x72)
               + ((a2 + 117) ^ 0xDB)
               + ((a2 + 123) ^ 0x39)
               + 1,
                 a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1),
               ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 118) ^ 0xA4)) ^ (a2 - 115) ^ 0x53)
       + 113;
}

/* Function 34/290: 0x7ff61f4841e0 */
char __fastcall sub_7FF61F4841E0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 64) ^ 0xF2;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    ((__ROL1__(
                        __ROL1__(
                          __ROR1__(
                            ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                            ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                          ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                        ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                    + ((a2 + 92) ^ 0x7E)
                    + ((a2 + 89) ^ 0x30)
                    + 1) ^ (a2 + 32) ^ 0xD2)
                  - ((a2 + 29) ^ 0x23),
                    ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                  ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
              + ((a2 + 14) ^ 0x47)
              + ((a2 + 11) ^ 9)
              + ((a2 - 46) ^ 0xC)
              + 1) ^ (a2 - 49) ^ 0x5D,
               54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
             a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 - 67) ^ 0xBC)
       + ((a2 - 73) ^ 0x1A)
       + 2;
}

/* Function 35/290: 0x7ff61f4843b0 */
char __fastcall sub_7FF61F4843B0(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      a1 - ((a2 - 49) ^ 0x5D) + ((a2 - 46) ^ 0xC),
                      ((a2 - 43) ^ 0xBB) + ((unsigned __int8)(a2 - 43) ^ 0xBBu) / 7 + 1) ^ (a2 - 40) ^ 0x6A,
                    ((a2 - 37) ^ 0x19) + ((unsigned __int8)(a2 - 37) ^ 0x19u) / 7 + 1)
                + ((a2 - 31) ^ 0x77)) ^ (a2 - 28) ^ 0x26)
              + ((a2 - 25) ^ 0x2A)
              + ((a2 + 29) ^ 0x23)
              + ((a2 + 35) ^ 0x81)
              + 1,
                a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1),
              ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1),
            ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1) ^ (a2 + 53) ^ 0x9B)
       - ((a2 + 56) ^ 0x4A);
}

/* Function 36/290: 0x7ff61f484800 */
char __fastcall sub_7FF61F484800(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROL1__(
                       __ROL1__(
                         __ROR1__(
                           (a1 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                           ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                         ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                       ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                   + ((a2 - 125) ^ 0x9E)
                   + ((a2 + 77) ^ 0x13)
                   + ((a2 - 119) ^ 0x40)
                   + ((a2 + 71) ^ 0x4A)
                   + 3,
                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
               + ((a2 + 56) ^ 0xB5)
               + ((a2 + 53) ^ 0x9B)
               + ((a2 - 4) ^ 0x9E)
               + 1) ^ (a2 - 7) ^ 0xEF)
             - ((a2 - 10) ^ 0x40),
               ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1),
             ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
           ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1)
       + ((a2 - 28) ^ 0x26)
       + ((a2 - 25) ^ 0x2A)
       + ((a2 - 31) ^ 0x88)
       + 2;
}

/* Function 37/290: 0x7ff61f4849e0 */
char __fastcall sub_7FF61F4849E0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 89) ^ 0xCF;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
               + ((a2 + 17) ^ 0x98)
               + ((a2 + 74) ^ 0x9B)
               + ((a2 + 71) ^ 0xB5)
               + ((a2 + 77) ^ 0x13)
               + 2,
                 ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
               a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
       - ((a2 + 98) ^ 0xDC);
}

/* Function 38/290: 0x7ff61f484b50 */
char __fastcall sub_7FF61F484B50(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 1) ^ 0x4D;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 98) ^ 0xDC)) ^ (a2 + 95) ^ 0x2D) - ((a2 + 92) ^ 0x7E),
                       ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1),
                     a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                   ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1)
               + ((a2 + 77) ^ 0xEC)
               + ((a2 + 71) ^ 0x4A)
               + ((a2 + 74) ^ 0x64)
               + ((a2 + 17) ^ 0x67)
               + 2) ^ (a2 + 14) ^ 0xB8)
             - ((a2 + 11) ^ 9),
               ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1),
             ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
           v2 + v2 / 7u + 1)
       + ((a2 - 7) ^ 0xEF)
       + ((a2 - 10) ^ 0xBF)
       + 1;
}

/* Function 39/290: 0x7ff61f484cc0 */
char __fastcall sub_7FF61F484CC0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 65) ^ 0xD;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                               ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                         + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35) ^ 0x81)
                       + ((a2 + 92) ^ 0x7E)
                       + ((a2 + 95) ^ 0xD2)
                       + 1,
                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
               + ((a2 + 119) ^ 0x5A)
               + ((a2 - 80) ^ 0x5D)
               + ((a2 - 83) ^ 0xF3)
               + ((a2 - 77) ^ 0x51)
               + 2,
                 a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
       - ((a2 - 56) ^ 0x1A);
}

/* Function 40/290: 0x7ff61f484ea0 */
char __fastcall sub_7FF61F484EA0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 + 20) ^ 0x16;
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 - 56) ^ 0x1A)) ^ (a2 - 59) ^ 0x6B) - ((a2 - 62) ^ 0xBC),
                             ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1)
                     + ((a2 - 77) ^ 0xAE)
                     + ((a2 - 83) ^ 0xC)
                     + ((a2 - 80) ^ 0xA2)
                     + ((a2 + 119) ^ 0xA5)
                     + 2) ^ (a2 + 116) ^ 0xF6)
                   - ((a2 + 113) ^ 0x47),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1),
                   ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                 ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1)
             + ((a2 + 95) ^ 0x2D)
             + ((a2 + 92) ^ 0x81)
             + 1) ^ (a2 + 35) ^ 0x81)
           - ((a2 + 32) ^ 0xD2),
             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 + 17) ^ 0x98)
       + ((a2 + 14) ^ 0xB8)
       + 1;
}

/* Function 41/290: 0x7ff61f485080 */
char __fastcall sub_7FF61F485080(char a1, unsigned __int8 a2)
{
  return (__ROR1__(
            __ROR1__(
              ((__ROL1__(
                  __ROR1__(
                    __ROR1__(
                      a1 + ((a2 + 32) ^ 0xD2) + ((a2 + 38) ^ 0x30),
                      ((a2 + 41) ^ 0xDF) + ((unsigned __int8)(a2 + 41) ^ 0xDFu) / 7 + 1),
                    ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                  ((a2 + 50) ^ 0xEC) + ((unsigned __int8)(a2 + 50) ^ 0xECu) / 7 + 1)
              + ((a2 + 53) ^ 0x9B)) ^ (a2 + 56) ^ 0x4A)
            + ((a2 + 59) ^ 6)
            + ((a2 + 116) ^ 9)
            + ((a2 + 119) ^ 0xA5)
            + 2,
              ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1) ^ (a2 + 125) ^ 3,
            (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1)
        + ((a2 - 122) ^ 0x10)) ^ (a2 - 119) ^ 0xBF;
}

/* Function 42/290: 0x7ff61f485ea0 */
char __fastcall sub_7FF61F485EA0(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      ((__ROL1__(
                          __ROR1__(
                            __ROR1__(
                              ((a2 - 116) ^ 0x91) + ((a2 - 113) ^ 0x1D) + a1 + ((a2 - 119) ^ 0xBF) + 1,
                              ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                            ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                          ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1)
                      + ((a2 - 98) ^ 0x88)) ^ (a2 - 95) ^ 0x37)
                    + ((a2 - 92) ^ 0x19)
                    + ((a2 - 35) ^ 0x1C)
                    + ((a2 - 32) ^ 0x92)
                    + 2,
                      ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                    ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1)
                + ((a2 - 17) ^ 0xFD)) ^ (a2 - 14) ^ 0xAC)
              + ((a2 - 11) ^ 0xA4)
              + ((a2 + 43) ^ 0xA9)
              + ((a2 + 49) ^ 7)
              + 1,
                ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1),
              ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
            ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1) ^ (a2 + 67) ^ 0x21)
       - ((a2 + 70) ^ 0xD0);
}

/* Function 43/290: 0x7ff61f486080 */
char __fastcall sub_7FF61F486080(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             (a1 + ((a2 + 70) ^ 0xD0)) ^ (a2 + 67) ^ 0x21,
                             ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
                           ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
                         ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1)
                     + ((a2 + 49) ^ 0xF8)
                     + ((a2 + 43) ^ 0x56)
                     + ((a2 - 11) ^ 0x5B)
                     + 2) ^ (a2 - 14) ^ 0xAC)
                   - ((a2 - 17) ^ 0xFD),
                     ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                   ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1)
               + ((a2 - 32) ^ 0x6D)
               + ((a2 - 35) ^ 0xE3)
               + ((a2 - 92) ^ 0xE6)
               + 1) ^ (a2 - 95) ^ 0x37)
             - ((a2 - 98) ^ 0x88),
               ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1),
             ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
           ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1)
       + ((a2 - 116) ^ 0x6E)
       + ((a2 - 113) ^ 0xE2)
       + ((a2 - 119) ^ 0x40)
       + 2;
}

/* Function 44/290: 0x7ff61f4863e0 */
char __fastcall sub_7FF61F4863E0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 89) ^ 0x95;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
               + ((a2 - 11) ^ 0xA4)
               + ((a2 - 17) ^ 2)
               + ((a2 - 14) ^ 0xAC)
               + ((a2 - 71) ^ 0xAF)
               + 2) ^ (a2 - 74))
             - ((a2 - 77) ^ 0x51),
               ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
             ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
           v2 + v2 / 7u + 1)
       + ((a2 - 95) ^ 0x37)
       + ((a2 - 98) ^ 0x77)
       + 1;
}

/* Function 45/290: 0x7ff61f486550 */
char __fastcall sub_7FF61F486550(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 103) ^ 0x55;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - a2 + ((a2 - 71) ^ 0xAF) + 74,
                               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                         + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53) ^ 0xC9)
                       + ((a2 + 4) ^ 0xC6)
                       + ((a2 + 7) ^ 0x8A)
                       + 1,
                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
               + ((a2 + 31) ^ 0x12)
               + ((a2 + 88) ^ 0x15)
               + ((a2 + 85) ^ 0x3B)
               + ((a2 + 91) ^ 0x99)
               + 2,
                 a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
               ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
       - ((a2 + 112) ^ 0x62);
}

/* Function 46/290: 0x7ff61f486730 */
char __fastcall sub_7FF61F486730(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 + 112) ^ 0x62)) ^ (a2 + 109) ^ 0xB3) - ((a2 + 106) ^ 4),
                             ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                           ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1)
                     + ((a2 + 91) ^ 0x66)
                     + ((a2 + 85) ^ 0xC4)
                     + ((a2 + 88) ^ 0xEA)
                     + ((a2 + 31) ^ 0xED)
                     + 2) ^ (a2 + 28) ^ 0x3E)
                   - ((a2 + 25) ^ 0x8F),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1),
                   ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                 ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1)
             + ((a2 + 7) ^ 0x75)
             + ((a2 + 4) ^ 0x39)
             + 1) ^ (a2 - 53) ^ 0xC9)
           - ((a2 - 56) ^ 0x1A),
             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1)
       + a2
       + ((a2 - 71) ^ 0x50)
       - 73;
}

/* Function 47/290: 0x7ff61f486910 */
char __fastcall sub_7FF61F486910(char a1, char a2)
{
  return (__ROR1__(
            __ROR1__(
              (__ROL1__(
                 __ROR1__(
                   __ROR1__(
                     a1 + ((a2 - 56) ^ 0x1A) + ((a2 - 50) ^ 0x78),
                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                   ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                 ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1) ^ (a2 - 32) ^ 0x92)
            + ((a2 - 29) ^ 0xBE)
            + ((a2 + 28) ^ 0xC1)
            + ((a2 + 31) ^ 0xED)
            + 2,
              ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
            ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
        + ((a2 + 46) ^ 0x58)) ^ (a2 + 49) ^ 7;
}

/* Function 48/290: 0x7ff61f486a30 */
char __fastcall sub_7FF61F486A30(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    (a1 ^ (a2 + 49) ^ 7) - ((a2 + 46) ^ 0x58),
                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1),
                  ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1)
              + ((a2 + 31) ^ 0x12)
              + ((a2 + 28) ^ 0x3E)
              + ((a2 - 29) ^ 0x41)
              + 1) ^ (a2 - 32) ^ 0x92,
               ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1),
             ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
           ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1)
       + ((a2 - 50) ^ 0x87)
       + ((a2 - 56) ^ 0xE5)
       + 2;
}

/* Function 49/290: 0x7ff61f486cd0 */
char __fastcall sub_7FF61F486CD0(char a1, char a2)
{
  return __ROL1__(
           (__ROL1__(
              __ROL1__(
                __ROR1__(
                  ((__ROL1__(
                      __ROL1__(
                        (a1 ^ (a2 - 105) ^ 0x45) - ((a2 - 108) ^ 0x96),
                        a2 - 114 + ((unsigned __int8)(a2 - 114) ^ 0x38u) / 7 + 1) ^ (a2 - 117) ^ 0x89,
                      ((a2 - 120) ^ 0xDA) + ((unsigned __int8)(a2 - 120) ^ 0xDAu) / 7 + 1)
                  + ((a2 - 123) ^ 0xD4)
                  + ((a2 - 126) ^ 0x7C)
                  + ((a2 + 73) ^ 0x7F)
                  + 1) ^ (a2 + 70) ^ 0xD0)
                - ((a2 + 67) ^ 0x21),
                  ((a2 + 64) ^ 0x72) + ((unsigned __int8)(a2 + 64) ^ 0x72u) / 7 + 1),
                ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
              ((a2 + 55) ^ 0x65) + ((unsigned __int8)(a2 + 55) ^ 0x65u) / 7 + 1)
          + ((a2 + 46) ^ 0xA7)
          + ((a2 - 8) ^ 0xA)
          + ((a2 + 52) ^ 0x49)
          + ((a2 - 14) ^ 0x53)
          + 3) ^ (a2 - 23) ^ 0x9F,
           a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1)
       + ((a2 - 32) ^ 0x92);
}

/* Function 50/290: 0x7ff61f487480 */
char __fastcall sub_7FF61F487480(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 121) ^ 0xF5;
  return (a2 ^ 0xFD)
       + ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROR1__(
                     __ROR1__(
                       a1 - ((a2 + 39) ^ 0x15) + ((a2 + 42) ^ 0xC4),
                       ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1)
                 + ((a2 + 57) ^ 0x2F)) ^ (a2 + 60) ^ 0xDE)
               + ((a2 + 63) ^ 0x72)
               + ((a2 + 117) ^ 0xDB)
               + ((a2 + 123) ^ 0x39)
               + 1,
                 a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1),
               ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 118) ^ 0xA4)) ^ (a2 - 115) ^ 0x53)
       + 113;
}

/* Function 51/290: 0x7ff61f488ba0 */
char __fastcall sub_7FF61F488BA0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 64) ^ 0xF2;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    ((__ROL1__(
                        __ROL1__(
                          __ROR1__(
                            ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                            ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                          ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                        ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                    + ((a2 + 92) ^ 0x7E)
                    + ((a2 + 89) ^ 0x30)
                    + 1) ^ (a2 + 32) ^ 0xD2)
                  - ((a2 + 29) ^ 0x23),
                    ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                  ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
              + ((a2 + 14) ^ 0x47)
              + ((a2 + 11) ^ 9)
              + ((a2 - 46) ^ 0xC)
              + 1) ^ (a2 - 49) ^ 0x5D,
               54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
             a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 - 67) ^ 0xBC)
       + ((a2 - 73) ^ 0x1A)
       + 2;
}

/* Function 52/290: 0x7ff61f488d70 */
char __fastcall sub_7FF61F488D70(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      a1 - ((a2 - 49) ^ 0x5D) + ((a2 - 46) ^ 0xC),
                      ((a2 - 43) ^ 0xBB) + ((unsigned __int8)(a2 - 43) ^ 0xBBu) / 7 + 1) ^ (a2 - 40) ^ 0x6A,
                    ((a2 - 37) ^ 0x19) + ((unsigned __int8)(a2 - 37) ^ 0x19u) / 7 + 1)
                + ((a2 - 31) ^ 0x77)) ^ (a2 - 28) ^ 0x26)
              + ((a2 - 25) ^ 0x2A)
              + ((a2 + 29) ^ 0x23)
              + ((a2 + 35) ^ 0x81)
              + 1,
                a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1),
              ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1),
            ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1) ^ (a2 + 53) ^ 0x9B)
       - ((a2 + 56) ^ 0x4A);
}

/* Function 53/290: 0x7ff61f4891c0 */
char __fastcall sub_7FF61F4891C0(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROL1__(
                       __ROL1__(
                         __ROR1__(
                           (a1 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                           ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                         ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                       ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                   + ((a2 - 125) ^ 0x9E)
                   + ((a2 + 77) ^ 0x13)
                   + ((a2 - 119) ^ 0x40)
                   + ((a2 + 71) ^ 0x4A)
                   + 3,
                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
               + ((a2 + 56) ^ 0xB5)
               + ((a2 + 53) ^ 0x9B)
               + ((a2 - 4) ^ 0x9E)
               + 1) ^ (a2 - 7) ^ 0xEF)
             - ((a2 - 10) ^ 0x40),
               ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1),
             ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
           ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1)
       + ((a2 - 28) ^ 0x26)
       + ((a2 - 25) ^ 0x2A)
       + ((a2 - 31) ^ 0x88)
       + 2;
}

/* Function 54/290: 0x7ff61f4893a0 */
char __fastcall sub_7FF61F4893A0(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 89) ^ 0xCF;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
               + ((a2 + 17) ^ 0x98)
               + ((a2 + 74) ^ 0x9B)
               + ((a2 + 71) ^ 0xB5)
               + ((a2 + 77) ^ 0x13)
               + 2,
                 ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
               a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
       - ((a2 + 98) ^ 0xDC);
}

/* Function 55/290: 0x7ff61f489510 */
char __fastcall sub_7FF61F489510(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 1) ^ 0x4D;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 98) ^ 0xDC)) ^ (a2 + 95) ^ 0x2D) - ((a2 + 92) ^ 0x7E),
                       ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1),
                     a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                   ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1)
               + ((a2 + 77) ^ 0xEC)
               + ((a2 + 71) ^ 0x4A)
               + ((a2 + 74) ^ 0x64)
               + ((a2 + 17) ^ 0x67)
               + 2) ^ (a2 + 14) ^ 0xB8)
             - ((a2 + 11) ^ 9),
               ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1),
             ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
           v2 + v2 / 7u + 1)
       + ((a2 - 7) ^ 0xEF)
       + ((a2 - 10) ^ 0xBF)
       + 1;
}

/* Function 56/290: 0x7ff61f489680 */
char __fastcall sub_7FF61F489680(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 - 65) ^ 0xD;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                               ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                         + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35) ^ 0x81)
                       + ((a2 + 92) ^ 0x7E)
                       + ((a2 + 95) ^ 0xD2)
                       + 1,
                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
               + ((a2 + 119) ^ 0x5A)
               + ((a2 - 80) ^ 0x5D)
               + ((a2 - 83) ^ 0xF3)
               + ((a2 - 77) ^ 0x51)
               + 2,
                 a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
       - ((a2 - 56) ^ 0x1A);
}

/* Function 57/290: 0x7ff61f489860 */
char __fastcall sub_7FF61F489860(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 + 20) ^ 0x16;
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 - 56) ^ 0x1A)) ^ (a2 - 59) ^ 0x6B) - ((a2 - 62) ^ 0xBC),
                             ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1)
                     + ((a2 - 77) ^ 0xAE)
                     + ((a2 - 83) ^ 0xC)
                     + ((a2 - 80) ^ 0xA2)
                     + ((a2 + 119) ^ 0xA5)
                     + 2) ^ (a2 + 116) ^ 0xF6)
                   - ((a2 + 113) ^ 0x47),
                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1),
                   ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                 ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1)
             + ((a2 + 95) ^ 0x2D)
             + ((a2 + 92) ^ 0x81)
             + 1) ^ (a2 + 35) ^ 0x81)
           - ((a2 + 32) ^ 0xD2),
             ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1),
           v2 + v2 / 7u + 1)
       + ((a2 + 17) ^ 0x98)
       + ((a2 + 14) ^ 0xB8)
       + 1;
}

/* Function 58/290: 0x7ff61f489a40 */
char __fastcall sub_7FF61F489A40(char a1, unsigned __int8 a2)
{
  return (__ROR1__(
            __ROR1__(
              ((__ROL1__(
                  __ROR1__(
                    __ROR1__(
                      a1 + ((a2 + 32) ^ 0xD2) + ((a2 + 38) ^ 0x30),
                      ((a2 + 41) ^ 0xDF) + ((unsigned __int8)(a2 + 41) ^ 0xDFu) / 7 + 1),
                    ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                  ((a2 + 50) ^ 0xEC) + ((unsigned __int8)(a2 + 50) ^ 0xECu) / 7 + 1)
              + ((a2 + 53) ^ 0x9B)) ^ (a2 + 56) ^ 0x4A)
            + ((a2 + 59) ^ 6)
            + ((a2 + 116) ^ 9)
            + ((a2 + 119) ^ 0xA5)
            + 2,
              ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1) ^ (a2 + 125) ^ 3,
            (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1)
        + ((a2 - 122) ^ 0x10)) ^ (a2 - 119) ^ 0xBF;
}

/* Function 59/290: 0x7ff61f48a860 */
char __fastcall sub_7FF61F48A860(char a1, char a2)
{
  return (__ROL1__(
            __ROR1__(
              __ROR1__(
                ((__ROR1__(
                    __ROR1__(
                      ((__ROL1__(
                          __ROR1__(
                            __ROR1__(
                              ((a2 - 116) ^ 0x91) + ((a2 - 113) ^ 0x1D) + a1 + ((a2 - 119) ^ 0xBF) + 1,
                              ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                            ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                          ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1)
                      + ((a2 - 98) ^ 0x88)) ^ (a2 - 95) ^ 0x37)
                    + ((a2 - 92) ^ 0x19)
                    + ((a2 - 35) ^ 0x1C)
                    + ((a2 - 32) ^ 0x92)
                    + 2,
                      ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                    ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1)
                + ((a2 - 17) ^ 0xFD)) ^ (a2 - 14) ^ 0xAC)
              + ((a2 - 11) ^ 0xA4)
              + ((a2 + 43) ^ 0xA9)
              + ((a2 + 49) ^ 7)
              + 1,
                ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1),
              ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
            ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1) ^ (a2 + 67) ^ 0x21)
       - ((a2 + 70) ^ 0xD0);
}

/* Function 60/290: 0x7ff61f48aa40 */
char __fastcall sub_7FF61F48AA40(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             (a1 + ((a2 + 70) ^ 0xD0)) ^ (a2 + 67) ^ 0x21,
                             ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
                           ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1),
                         ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1)
                     + ((a2 + 49) ^ 0xF8)
                     + ((a2 + 43) ^ 0x56)
                     + ((a2 - 11) ^ 0x5B)
                     + 2) ^ (a2 - 14) ^ 0xAC)
                   - ((a2 - 17) ^ 0xFD),
                     ((a2 - 23) ^ 0x9F) + ((unsigned __int8)(a2 - 23) ^ 0x9Fu) / 7 + 1) ^ (a2 - 26) ^ 0xF0,
                   ((a2 - 29) ^ 0x41) + ((unsigned __int8)(a2 - 29) ^ 0x41u) / 7 + 1)
               + ((a2 - 32) ^ 0x6D)
               + ((a2 - 35) ^ 0xE3)
               + ((a2 - 92) ^ 0xE6)
               + 1) ^ (a2 - 95) ^ 0x37)
             - ((a2 - 98) ^ 0x88),
               ((a2 - 101) ^ 0xD9) + ((unsigned __int8)(a2 - 101) ^ 0xD9u) / 7 + 1),
             ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
           ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1)
       + ((a2 - 116) ^ 0x6E)
       + ((a2 - 113) ^ 0xE2)
       + ((a2 - 119) ^ 0x40)
       + 2;
}

/* Function 61/290: 0x7ff61f48ada0 */
char __fastcall sub_7FF61F48ADA0(char a1, char a2)
{
  unsigned __int8 v2; // al

  v2 = (a2 - 89) ^ 0x95;
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               ((__ROL1__(
                   __ROL1__(
                     __ROR1__(
                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
               + ((a2 - 11) ^ 0xA4)
               + ((a2 - 17) ^ 2)
               + ((a2 - 14) ^ 0xAC)
               + ((a2 - 71) ^ 0xAF)
               + 2) ^ (a2 - 74))
             - ((a2 - 77) ^ 0x51),
               ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
             ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
           v2 + v2 / 7u + 1)
       + ((a2 - 95) ^ 0x37)
       + ((a2 - 98) ^ 0x77)
       + 1;
}

/* Function 62/290: 0x7ff61f48af10 */
char __fastcall sub_7FF61F48AF10(char a1, char a2)
{
  unsigned __int8 v2; // r8

  v2 = (a2 + 103) ^ 0x55;
  return ((__ROL1__(
             __ROR1__(
               __ROR1__(
                 ((__ROL1__(
                     __ROR1__(
                       __ROR1__(
                         ((__ROR1__(
                             __ROR1__(
                               a1 - a2 + ((a2 - 71) ^ 0xAF) + 74,
                               ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                         + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53) ^ 0xC9)
                       + ((a2 + 4) ^ 0xC6)
                       + ((a2 + 7) ^ 0x8A)
                       + 1,
                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
               + ((a2 + 31) ^ 0x12)
               + ((a2 + 88) ^ 0x15)
               + ((a2 + 85) ^ 0x3B)
               + ((a2 + 91) ^ 0x99)
               + 2,
                 a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
               ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
             v2 + v2 / 7u + 1)
         + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
       - ((a2 + 112) ^ 0x62);
}

/* Function 63/290: 0x7ff61f48b0f0 */
char __fastcall sub_7FF61F48B0F0(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             ((__ROL1__(
                 __ROL1__(
                   __ROR1__(
                     ((__ROL1__(
                         __ROL1__(
                           __ROR1__(
                             ((a1 + ((a2 + 112) ^ 0x62)) ^ (a2 + 109) ^ 0xB3) - ((a2 + 106) ^ 4),
                             ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                           ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1)
                     + ((a2 + 91) ^ 0x66)
                     + ((a2 + 85) ^ 0xC4)
                     + ((a2 + 88) ^ 0xEA)
                     + ((a2 + 31) ^ 0xED)
                     + 2) ^ (a2 + 28) ^ 0x3E)
                   - ((a2 + 25) ^ 0x8F),
                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1),
                   ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                 ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1)
             + ((a2 + 7) ^ 0x75)
             + ((a2 + 4) ^ 0x39)
             + 1) ^ (a2 - 53) ^ 0xC9)
           - ((a2 - 56) ^ 0x1A),
             ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
           ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1)
       + a2
       + ((a2 - 71) ^ 0x50)
       - 73;
}

/* Function 64/290: 0x7ff61f48b2d0 */
char __fastcall sub_7FF61F48B2D0(char a1, char a2)
{
  return (__ROR1__(
            __ROR1__(
              (__ROL1__(
                 __ROR1__(
                   __ROR1__(
                     a1 + ((a2 - 56) ^ 0x1A) + ((a2 - 50) ^ 0x78),
                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                   ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                 ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1) ^ (a2 - 32) ^ 0x92)
            + ((a2 - 29) ^ 0xBE)
            + ((a2 + 28) ^ 0xC1)
            + ((a2 + 31) ^ 0xED)
            + 2,
              ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
            ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
        + ((a2 + 46) ^ 0x58)) ^ (a2 + 49) ^ 7;
}

/* Function 65/290: 0x7ff61f48b3f0 */
char __fastcall sub_7FF61F48B3F0(char a1, char a2)
{
  return __ROL1__(
           __ROL1__(
             __ROR1__(
               (__ROL1__(
                  __ROL1__(
                    (a1 ^ (a2 + 49) ^ 7) - ((a2 + 46) ^ 0x58),
                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1),
                  ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1)
              + ((a2 + 31) ^ 0x12)
              + ((a2 + 28) ^ 0x3E)
              + ((a2 - 29) ^ 0x41)
              + 1) ^ (a2 - 32) ^ 0x92,
               ((a2 - 38) ^ 0x34) + ((unsigned __int8)(a2 - 38) ^ 0x34u) / 7 + 1),
             ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
           ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1)
       + ((a2 - 50) ^ 0x87)
       + ((a2 - 56) ^ 0xE5)
       + 2;
}

/* Function 66/290: 0x7ff61f48b690 */
char __fastcall sub_7FF61F48B690(char a1, char a2)
{
  return __ROL1__(
           (__ROL1__(
              __ROL1__(
                __ROR1__(
                  ((__ROL1__(
                      __ROL1__(
                        (a1 ^ (a2 - 105) ^ 0x45) - ((a2 - 108) ^ 0x96),
                        a2 - 114 + ((unsigned __int8)(a2 - 114) ^ 0x38u) / 7 + 1) ^ (a2 - 117) ^ 0x89,
                      ((a2 - 120) ^ 0xDA) + ((unsigned __int8)(a2 - 120) ^ 0xDAu) / 7 + 1)
                  + ((a2 - 123) ^ 0xD4)
                  + ((a2 - 126) ^ 0x7C)
                  + ((a2 + 73) ^ 0x7F)
                  + 1) ^ (a2 + 70) ^ 0xD0)
                - ((a2 + 67) ^ 0x21),
                  ((a2 + 64) ^ 0x72) + ((unsigned __int8)(a2 + 64) ^ 0x72u) / 7 + 1),
                ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
              ((a2 + 55) ^ 0x65) + ((unsigned __int8)(a2 + 55) ^ 0x65u) / 7 + 1)
          + ((a2 + 46) ^ 0xA7)
          + ((a2 - 8) ^ 0xA)
          + ((a2 + 52) ^ 0x49)
          + ((a2 - 14) ^ 0x53)
          + 3) ^ (a2 - 23) ^ 0x9F,
           a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1)
       + ((a2 - 32) ^ 0x92);
}

/* Function 67/290: 0x7ff61f48ba50 */
char __fastcall sub_7FF61F48BA50(char a1, char a2)
{
  return __ROR1__(
           __ROL1__((a1 + ((a2 - 24) ^ 0xBA)) ^ (a2 - 21) ^ 0x69, a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1) ^ (a2 + 60) ^ 0xDE,
           ((a2 + 63) ^ 0x8D) + ((unsigned __int8)(a2 + 63) ^ 0x8Du) / 7 + 1);
}

/* Function 68/290: 0x7ff61f48bb30 */
char __fastcall sub_7FF61F48BB30(char a1, char a2)
{
  return ((a2 ^ a1 ^ 0x32) + ((a2 + 78) ^ 0xF8)) ^ (a2 + 81) ^ 0xA7;
}

/* Function 69/290: 0x7ff61f48bb80 */
char __fastcall sub_7FF61F48BB80(char a1, char a2)
{
  return (a2 + 21) ^ a1 ^ (a2 + 102) ^ 0x8B;
}

/* Function 70/290: 0x7ff61f48bb90 */
char __fastcall sub_7FF61F48BB90(char a1, char a2)
{
  return (a2 + 123) ^ a1 ^ (a2 + 42) ^ 0xFD;
}

/* Function 71/290: 0x7ff61f48bba0 */
char __fastcall sub_7FF61F48BBA0(char a1, char a2)
{
  return (a2 + 42) ^ a1 ^ (a2 + 123) ^ 0xFD;
}

/* Function 72/290: 0x7ff61f48bbb0 */
char __fastcall sub_7FF61F48BBB0(char a1, char a2)
{
  return __ROR1__(
           __ROL1__(a1, ((a2 + 57) ^ 0x2F) + ((unsigned __int8)(a2 + 57) ^ 0x2Fu) / 7 + 1) ^ (a2 + 63) ^ 0x8D,
           ((a2 + 66) ^ 0x3C) + ((unsigned __int8)(a2 + 66) ^ 0x3Cu) / 7 + 1) ^ ((a2 ^ 2) - 112);
}

/* Function 73/290: 0x7ff61f48bdb0 */
char __fastcall sub_7FF61F48BDB0(char a1, char a2)
{
  return __ROR1__(
           __ROL1__(a1, ((a2 + 120) ^ 0x8A) + ((unsigned __int8)(a2 + 120) ^ 0x8Au) / 7 + 1) ^ (a2 + 126) ^ 0xE8,
           ((a2 - 127) ^ 0x97) + ((unsigned __int8)(a2 - 127) ^ 0x97u) / 7 + 1) ^ (a2 - 49) ^ 0x5D;
}

/* Function 74/290: 0x7ff61f48bfb0 */
__int16 __fastcall sub_7FF61F48BFB0(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 24) ^ 0x45) + a1 + ((a2 - 27) ^ 0xB) + 1,
                                         a2 - 18 + ((unsigned __int8)(a2 - 18) ^ 0x18u) / 7 + 1) ^ (a2 - 15) ^ 0xC7,
                                       ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1),
                                     ((a2 - 9) ^ 0x25) + ((unsigned __int8)(a2 - 9) ^ 0x25u) / 7 + 1)
                                 + ((a2 - 6) ^ 0xD4)) ^ (a2 - 3) ^ 0x83)
                               - (a2 ^ 0x32));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    v2 + ((a2 - 13) ^ 0x91) + ((a2 - 10) ^ 0xBF) + 1,
                                    ((a2 - 4) ^ 0x9E) + ((unsigned __int8)(a2 - 4) ^ 0x9Eu) / 7 + 1) ^ (a2 - 1) ^ 0x4D)
                               + ((a2 + 8) ^ 0x5A)
                               + ((a2 + 14) ^ 0x47)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((__ROL2__(
           __ROR2__(
             __ROR2__(
               ((a2 + 9014) ^ 0x9D80) + ((a2 - 10183) ^ 0xBFD0) + ((a2 - 29380) ^ 0xE2DE) + (v3 >> 8) + 1,
               ((unsigned __int16)(a2 + 16959) ^ 0x858Du) / 0xF + ((a2 + 63) ^ 0x8D) + 1),
             ((unsigned __int16)(a2 - 21435) ^ 0xCAEBu) / 0xF + ((a2 + 69) ^ 0xEB) + 1),
           ((unsigned __int16)(a2 + 24904) ^ 0x6D9Au) / 0xF + ((a2 + 72) ^ 0x9A) + 1)
       + ((a2 + 5707) ^ 0x1049)) ^ (a2 - 13490) ^ 0xB2F8)
     - ((a2 - 32687) ^ 0x55A7);
  HIWORD(v3) = (unsigned __int8)(((__ROR1__(
                                     __ROR1__(
                                       v4 - ((a2 - 118) ^ 0xA4) + ((a2 - 115) ^ 0x53),
                                       (a2 ^ 2) - 112 + (unsigned __int8)((a2 ^ 2) - 112) / 7u + 1) ^ (a2 - 109) ^ 0xB1,
                                     a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                                 + ((a2 - 100) ^ 0xBE)) ^ (a2 - 97) ^ 0x6D)
                               - ((a2 - 94) ^ 0x1C));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v5 - ((a2 - 104) ^ 0x2A) + ((a2 - 101) ^ 0xD9),
                                      a2 - 98 + ((unsigned __int8)(a2 - 98) ^ 0x88u) / 7 + 1) ^ (a2 - 95) ^ 0x37,
                                    ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1)
                                + ((a2 - 86) ^ 0x44)) ^ (a2 - 83)) ^ 0xF3;
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 75/290: 0x7ff61f48cb00 */
__int16 __fastcall sub_7FF61F48CB00(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        a1 + ((a2 + 15) ^ 0x9D) + ((a2 + 21) ^ 0xFB),
                                        ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1),
                                      a2 + 30 + ((unsigned __int8)(a2 + 30) ^ 8u) / 7 + 1),
                                    ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1) ^ (a2 + 39) ^ 0x15)
                               - ((a2 + 42) ^ 0xC4));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 29) ^ 0x23) + ((a2 + 32) ^ 0x2D) + ((a2 + 35) ^ 0x81) + 1,
                                         a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                       ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1),
                                     ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1)
                                 + ((a2 + 50) ^ 0xEC)) ^ (a2 + 53) ^ 0x9B)
                               - ((a2 + 56) ^ 0x4A));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v4 - ((a2 + 99) ^ 0xC1) + ((a2 + 102) ^ 0x70),
                                      ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1),
                                    ((a2 + 111) ^ 0x7D) + ((unsigned __int8)(a2 + 111) ^ 0x7Du) / 7 + 1)
                                + ((a2 + 117) ^ 0xDB)) ^ (a2 + 120)) ^ 0x8A;
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v5 - ((a2 + 113) ^ 0x47) + ((a2 + 116) ^ 0xF6),
                                      ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1),
                                    ((a2 + 125) ^ 3) + ((unsigned __int8)(a2 + 125) ^ 3u) / 7 + 1)
                                + ((a2 - 125) ^ 0x61)) ^ (a2 - 122)) ^ 0x10;
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 - 79) ^ 0x87) + ((a2 - 76) ^ 0xC9) + 1,
                                         ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                       ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1),
                                     ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1)
                                 + ((a2 - 58) ^ 0x50)) ^ (54 - a2))
                               - ((a2 - 52) ^ 0xAE));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 - 65) ^ 0xD) + ((a2 - 62) ^ 0x43) + 1,
                                         ((a2 - 56) ^ 0x1A) + ((unsigned __int8)(a2 - 56) ^ 0x1Au) / 7 + 1) ^ (a2 - 53) ^ 0xC9,
                                       a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1),
                                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1)
                                 + ((a2 - 44) ^ 0xD6)) ^ (a2 - 41) ^ 0x85)
                               - ((a2 - 38) ^ 0x34));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 76/290: 0x7ff61f48cf10 */
__int16 __fastcall sub_7FF61F48CF10(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 - 52) ^ 0xAE)) ^ (54 - a2)) - ((a2 - 58) ^ 0x50),
                                       ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1),
                                     ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                   ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1)
                               + ((a2 - 76) ^ 0x36)
                               + ((a2 - 79) ^ 0x78)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 - 38) ^ 0x34)) ^ (a2 - 41) ^ 0x85) - ((a2 - 44) ^ 0xD6),
                                       ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                                     a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1) ^ (a2 - 53) ^ 0xC9,
                                   ((a2 - 56) ^ 0x1A) + ((unsigned __int8)(a2 - 56) ^ 0x1Au) / 7 + 1)
                               + ((a2 - 62) ^ 0xBC)
                               + ((a2 - 65) ^ 0xF2)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 120) ^ 0x8A) - ((a2 + 117) ^ 0xDB),
                                     ((a2 + 111) ^ 0x7D) + ((unsigned __int8)(a2 + 111) ^ 0x7Du) / 7 + 1),
                                   ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1)
                               + ((a2 + 102) ^ 0x8F)
                               + ((a2 + 99) ^ 0xC1)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 - 122) ^ 0x10) - ((a2 - 125) ^ 0x61),
                                     ((a2 + 125) ^ 3) + ((unsigned __int8)(a2 + 125) ^ 3u) / 7 + 1),
                                   ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1)
                               + ((a2 + 116) ^ 9)
                               + ((a2 + 113) ^ 0x47)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 + 42) ^ 0xC4)) ^ (a2 + 39) ^ 0x15,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     a2 + 30 + ((unsigned __int8)(a2 + 30) ^ 8u) / 7 + 1),
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 21) ^ 4)
                               + ((a2 + 15) ^ 0x62)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 + 56) ^ 0x4A)) ^ (a2 + 53) ^ 0x9B) - ((a2 + 50) ^ 0xEC),
                                       ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                                     ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                   a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1)
                               + ((a2 + 32) ^ 0xD2)
                               + ((a2 + 35) ^ 0x7E)
                               + ((a2 + 29) ^ 0xDC)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 77/290: 0x7ff61f48d5d0 */
__int16 __fastcall sub_7FF61F48D5D0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + (a2 ^ 2) - 112) ^ (a2 - 115) ^ 0x53) - ((a2 - 118) ^ 0xA4),
                                       ((a2 - 121) ^ 0xF5) + ((unsigned __int8)(a2 - 121) ^ 0xF5u) / 7 + 1),
                                     ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
                                   a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1)
                               + ((a2 + 123) ^ 0xC6)
                               + ((a2 + 117) ^ 0x24)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v2 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                                       ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                     ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                   ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                               + ((a2 - 119) ^ 0x40)
                               + ((a2 - 125) ^ 0x9E)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v4 + ((a2 + 63) ^ 0x8D)) ^ (a2 + 60) ^ 0xDE) - ((a2 + 57) ^ 0x2F),
                                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                                   ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1)
                               + ((a2 + 42) ^ 0x3B)
                               + ((a2 + 39) ^ 0x15)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 77) ^ 0x13)) ^ (a2 + 74) ^ 0x64) - ((a2 + 71) ^ 0xB5),
                                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
                               + ((a2 + 56) ^ 0xB5)
                               + ((a2 + 53) ^ 0x9B)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 78/290: 0x7ff61f48e070 */
__int16 __fastcall sub_7FF61F48E070(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 + 81) ^ 0x58) + ((a2 + 84) ^ 0x56) + a1 + ((a2 + 78) ^ 0xF8) + 1,
                                         ((a2 + 87) ^ 5) + ((unsigned __int8)(a2 + 87) ^ 5u) / 7 + 1) ^ (a2 + 90) ^ 0xB4,
                                       ((a2 + 93) ^ 0x63) + ((unsigned __int8)(a2 + 93) ^ 0x63u) / 7 + 1),
                                     (a2 ^ 0x12) + 96 + (unsigned __int8)((a2 ^ 0x12) + 96) / 7u + 1)
                                 + ((a2 + 99) ^ 0xC1)) ^ (a2 + 102) ^ 0x70)
                               - ((a2 + 105) ^ 0x1F));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v4 + ((a2 - 97) ^ 0x6D) + ((a2 - 94) ^ 0xE3) + ((a2 - 91) ^ 0xCB) + 1,
                                        ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1),
                                      a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                    ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                + ((a2 - 76) ^ 0x36)) ^ (a2 - 73)) ^ 0xE5;
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 79/290: 0x7ff61f48eab0 */
__int16 __fastcall sub_7FF61F48EAB0(__int16 a1, unsigned __int8 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 + 29) ^ 0x23) - ((a2 + 26) ^ 0x74),
                                     ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                   a2 + 14 + ((unsigned __int8)(a2 + 14) ^ 0xB8u) / 7 + 1)
                               + ((a2 + 8) ^ 0x5A)
                               + ((a2 + 11) ^ 0xF6)
                               + ((a2 + 5) ^ 0x54)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 46) ^ 0x58)) ^ (a2 + 43) ^ 0xA9) - ((a2 + 40) ^ 0xFA),
                                       ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                     ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                   ((a2 + 28) ^ 0x3E) + ((unsigned __int8)(a2 + 28) ^ 0x3Eu) / 7 + 1)
                               + ((a2 + 22) ^ 0xE0)
                               + ((a2 + 25) ^ 0x70)
                               + ((a2 + 19) ^ 0xCE)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       a2 + ((v4 + ((a2 - 49) ^ 0x5D)) ^ (a2 - 52) ^ 0xAE) - 54,
                                       a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                     ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1) ^ (a2 - 64) ^ 0xF2,
                                   ((a2 - 67) ^ 0x43) + ((unsigned __int8)(a2 - 67) ^ 0x43u) / 7 + 1)
                               + ((a2 - 73) ^ 0xE5)
                               + ((a2 - 70) ^ 0x6B)
                               + ((a2 - 76) ^ 0xC9)
                               + 2);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 35) ^ 0xE3)) ^ (a2 - 38) ^ 0x34) - ((a2 - 41) ^ 0x85),
                                       ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1),
                                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1) ^ (a2 - 50) ^ 0x78,
                                   ((a2 - 53) ^ 0xC9) + ((unsigned __int8)(a2 - 53) ^ 0xC9u) / 7 + 1)
                               + ((a2 - 59) ^ 0x6B)
                               + ((a2 - 62) ^ 0x43)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v6 ^ (a2 + 123) ^ 0x39) - ((a2 + 120) ^ 0x8A),
                                     ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1) ^ (a2 + 111) ^ 0x7D,
                                   ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1)
                               + ((a2 + 105) ^ 0xE0)
                               + ((a2 + 102) ^ 0x70)
                               + 1);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v7 ^ (a2 - 119) ^ 0xBF) - ((a2 - 122) ^ 0x10),
                                     (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1),
                                   ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1)
                               + ((a2 + 119) ^ 0x5A)
                               + ((a2 + 116) ^ 0xF6)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 80/290: 0x7ff61f48f560 */
__int16 __fastcall sub_7FF61F48F560(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((a1 + ((a2 + 74) ^ 0x64)) ^ (a2 + 71) ^ 0xB5) - ((a2 + 68) ^ 6),
                                     a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1) ^ (a2 + 59) ^ 0xF9,
                                   ((a2 + 56) ^ 0x4A) + ((unsigned __int8)(a2 + 56) ^ 0x4Au) / 7 + 1)
                               + ((a2 + 53) ^ 0x64)
                               + ((a2 + 50) ^ 0xEC)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 + 85) ^ 0x3B) - ((a2 + 82) ^ 0x8C),
                                     ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1) ^ (a2 + 73) ^ 0x7F,
                                   a2 + 70 + ((unsigned __int8)(a2 + 70) ^ 0xD0u) / 7 + 1)
                               + ((a2 + 67) ^ 0xDE)
                               + ((a2 + 64) ^ 0x72)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 5919) ^ 0x2E77)
     + ((a2 - 25116) ^ 0x2ED9)
     + ((a2 + 13278) ^ 0x7437)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 28423) ^ 0x43EF)) ^ (a2 - 9226) ^ 0xA140) - ((a2 + 9971) ^ 0xFE91),
             ((unsigned __int16)(a2 + 29168) ^ 0x5BE2u) / 0xF + ((a2 - 16) ^ 0xE2) + 1),
           ((unsigned __int16)(a2 - 17171) ^ 0xB933u) / 0xF + ((a2 - 19) ^ 0x33) + 1),
         ((unsigned __int16)(a2 + 21223) ^ 0x73D5u) / 0xF + ((a2 - 25) ^ 0xD5) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     v4 + ((a2 - 88) ^ 0x7A) + ((a2 - 94) ^ 0xE3) + 1,
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1) ^ (a2 - 103) ^ 0xF,
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + (a2 ^ 2)
                               + ((a2 - 115) ^ 0xAC)
                               - 111);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + a2 + ((a2 - 80) ^ 0x5D) - 73) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1)
                               + ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 81/290: 0x7ff61f490120 */
__int16 __fastcall sub_7FF61F490120(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                                   ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                               + ((a2 + 92) ^ 0x7E)
                               + ((a2 + 89) ^ 0x30)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v2 + ((a2 - 126) ^ 0x7C) + ((a2 + 124) ^ 0xE1) + 1,
                                     ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1) ^ (a2 + 115) ^ 0x11,
                                   ((a2 + 112) ^ 0x62) + ((unsigned __int8)(a2 + 112) ^ 0x62u) / 7 + 1)
                               + ((a2 + 106) ^ 4)
                               + ((a2 + 103) ^ 0xAA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 32) ^ 0xD2) - ((a2 + 29) ^ 0x23),
                                     ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                                   ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
                               + ((a2 + 14) ^ 0x47)
                               + ((a2 + 11) ^ 9)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 + 46) ^ 0x58) - ((a2 + 43) ^ 0xA9),
                                     ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                   ((a2 + 31) ^ 0xED) + ((unsigned __int8)(a2 + 31) ^ 0xEDu) / 7 + 1)
                               + ((a2 + 28) ^ 0xC1)
                               + ((a2 + 25) ^ 0x8F)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 - 46) ^ 0xC)) ^ (a2 - 49) ^ 0x5D,
                                       54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
                                     a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                   ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1)
                               + ((a2 - 67) ^ 0xBC)
                               + ((a2 - 73) ^ 0x1A)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 32) ^ 0x92)) ^ (a2 - 35) ^ 0xE3) - ((a2 - 38) ^ 0x34),
                                       ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                                     ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1) ^ (a2 - 47) ^ 0x27,
                                   a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1)
                               + ((a2 - 56) ^ 0x1A)
                               + ((a2 - 53) ^ 0x36)
                               + ((a2 - 59) ^ 0x94)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 82/290: 0x7ff61f490a80 */
__int16 __fastcall sub_7FF61F490A80(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 28) ^ 0xD9) + ((a2 - 25) ^ 0xD5) + a1 + ((a2 - 31) ^ 0x77) + 1,
                                         ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1),
                                       ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
                                     ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1)
                                 + ((a2 - 10) ^ 0x40)) ^ (a2 - 7) ^ 0xEF)
                               - ((a2 - 4) ^ 0x9E));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 - 17) ^ 0xFD) + ((a2 - 14) ^ 0x53) + ((a2 - 11) ^ 0x5B) + 1,
                                         ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1),
                                       a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                     ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1)
                                 + ((a2 + 4) ^ 0xC6)) ^ (a2 + 7) ^ 0x75)
                               - ((a2 + 10) ^ 0x24));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROR1__(
                                   __ROR1__(
                                     v4 - ((a2 + 53) ^ 0x9B) + ((a2 + 56) ^ 0x4A),
                                     ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1)
                               + ((a2 + 71) ^ 0xB5)
                               + ((a2 + 77) ^ 0xEC)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROR1__(
                                     __ROR1__(
                                       v5 - ((a2 + 67) ^ 0x21) + ((a2 + 70) ^ 0xD0),
                                       ((a2 + 73) ^ 0x7F) + ((unsigned __int8)(a2 + 73) ^ 0x7Fu) / 7 + 1) ^ (a2 + 76) ^ 0x2E,
                                     ((a2 + 79) ^ 0xDD) + ((unsigned __int8)(a2 + 79) ^ 0xDDu) / 7 + 1)
                                 + ((a2 + 85) ^ 0x3B)) ^ (a2 + 88) ^ 0xEA)
                               - ((a2 + 91) ^ 0x99));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v6 + ((a2 - 125) ^ 0x61) + ((a2 - 119) ^ 0xBF),
                                        ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1),
                                      ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                    ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1) ^ (a2 - 101) ^ 0xD9)
                               - ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v7 + ((a2 - 111) ^ 0xE7) + ((a2 - 108) ^ 0x69) + ((a2 - 105) ^ 0x45) + 1,
                                        ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                      ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                    ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                               - ((a2 - 84) ^ 0xE));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 83/290: 0x7ff61f4912f0 */
__int16 __fastcall sub_7FF61F4912F0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
                               - ((a2 + 17) ^ 0x67));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 71) ^ 0xB5) + ((a2 + 74) ^ 0x9B) + ((a2 + 77) ^ 0x13) + 1,
                                         ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
                                       a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                                     ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                 + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
                               - ((a2 + 98) ^ 0xDC));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 84/290: 0x7ff61f491930 */
__int16 __fastcall sub_7FF61F491930(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                                      ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                    ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                                + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35)) ^ 0x81;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 + 28) ^ 0x3E) + ((a2 + 31) ^ 0xED),
                                      ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
                                + ((a2 + 46) ^ 0x58)) ^ (a2 + 49)) ^ 7;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 106) ^ 4) + ((a2 + 109) ^ 0x4C) + 1,
                                         ((a2 + 115) ^ 0x11) + ((unsigned __int8)(a2 + 115) ^ 0x11u) / 7 + 1) ^ (a2 + 118) ^ 0xC0,
                                       ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1)
                                 + ((a2 + 127) ^ 0xCD)) ^ (a2 - 126) ^ 0x7C)
                               - ((a2 - 123) ^ 0x2B));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + ((a2 - 63) ^ 0xD7) + 1,
                                         ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1),
                                       ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                 + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                               - ((a2 - 42) ^ 0xA0));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 85/290: 0x7ff61f492940 */
__int16 __fastcall sub_7FF61F492940(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 17) ^ 0xFD) - ((a2 - 20) ^ 0x4E),
                                     a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1) ^ (a2 - 29) ^ 0x41,
                                   ((a2 - 32) ^ 0x92) + ((unsigned __int8)(a2 - 32) ^ 0x92u) / 7 + 1)
                               + ((a2 - 35) ^ 0x1C)
                               + ((a2 - 38) ^ 0x34)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 3) ^ 0x83) - ((a2 - 6) ^ 0xD4),
                                     ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1),
                                   a2 - 18 + ((unsigned __int8)(a2 - 18) ^ 0x18u) / 7 + 1)
                               + ((a2 - 21) ^ 0x96)
                               + ((a2 - 24) ^ 0xBA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 20852) ^ 0x4091)
     + ((a2 + 17542) ^ 0x85EF)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 24159) ^ 0x3237)) ^ (a2 - 4962) ^ 0x8F88) - ((a2 + 14235) ^ 0xECD9),
             ((unsigned __int16)(a2 - 32104) ^ 0x4A2Au) / 0xF + ((a2 - 104) ^ 0x2A) + 1),
           ((unsigned __int16)(a2 - 12907) ^ 0xA77Bu) / 0xF + ((a2 - 107) ^ 0x7B) + 1),
         ((unsigned __int16)(a2 + 25487) ^ 0x621Du) / 0xF + ((a2 - 113) ^ 0x1D) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 + 80) ^ 0xC2) + ((a2 + 74) ^ 0x9B) + 1) ^ (a2 + 65) ^ 0x57,
                                   a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1)
                               + ((a2 + 56) ^ 0x4A)
                               + ((a2 + 53) ^ 0x64)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + ((a2 + 94) ^ 0x48) + ((a2 + 88) ^ 0x15) + 1) ^ (a2 + 79) ^ 0xDD,
                                   ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1)
                               + a2
                               + ((a2 + 70) ^ 0xD0)
                               - 54);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 86/290: 0x7ff61f492be0 */
__int16 __fastcall sub_7FF61F492BE0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 77) ^ 0x13) + ((a2 + 80) ^ 0xC2),
                                      ((a2 + 83) ^ 0x71) + ((unsigned __int8)(a2 + 83) ^ 0x71u) / 7 + 1),
                                    ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                + ((a2 + 95) ^ 0x2D)) ^ (a2 + 98)) ^ 0xDC;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 88) ^ 0xEA) + ((a2 + 91) ^ 0x66) + ((a2 + 94) ^ 0x48) + 1,
                                         ((a2 + 97) ^ 0xF7) + ((unsigned __int8)(a2 + 97) ^ 0xF7u) / 7 + 1),
                                       ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                                     ((a2 + 106) ^ 4) + ((unsigned __int8)(a2 + 106) ^ 4u) / 7 + 1)
                                 + ((a2 + 109) ^ 0xB3)) ^ (a2 + 112) ^ 0x62)
                               - ((a2 + 115) ^ 0x11));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v4 + ((a2 - 101) ^ 0xD9) + ((a2 - 98) ^ 0x77) + 1,
                                     ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1)
                               + ((a2 - 80) ^ 0xA2)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    v5 - ((a2 - 84) ^ 0xE),
                                    ((a2 - 78) ^ 0x6C) + ((unsigned __int8)(a2 - 78) ^ 0x6Cu) / 7 + 1) ^ (a2 - 75) ^ 0x1B)
                               + ((a2 - 66) ^ 0x28)
                               + ((a2 - 60) ^ 0x79)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 87/290: 0x7ff61f493460 */
__int16 __fastcall sub_7FF61F493460(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 28) ^ 0x3E)) ^ (a2 + 25) ^ 0x8F) - ((a2 + 22) ^ 0xE0),
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     ((a2 + 16) ^ 0x82) + ((unsigned __int8)(a2 + 16) ^ 0x82u) / 7 + 1) ^ (a2 + 13) ^ 0xD3,
                                   ((a2 + 10) ^ 0x24) + ((unsigned __int8)(a2 + 10) ^ 0x24u) / 7 + 1)
                               + ((a2 + 4) ^ 0xC6)
                               + ((a2 + 1) ^ 0xE8)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v2 + ((a2 + 42) ^ 0xC4) + ((a2 + 36) ^ 0x99) + 1) ^ (a2 + 27) ^ 0x59,
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 18) ^ 0x4C)
                               + ((a2 + 15) ^ 0x62)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 - 56) ^ 0x1A) - ((a2 - 59) ^ 0x6B),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                                   ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                               + ((a2 - 77) ^ 0x51)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0) - ((a2 - 45) ^ 0xF1),
                                       ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1),
                                   ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                               + ((a2 - 63) ^ 0xD7)
                               + ((a2 - 60) ^ 0x79)
                               + ((a2 - 66) ^ 0xD7)
                               + 2);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v6 + ((a2 + 122) ^ 0x54)) ^ (a2 + 119) ^ 0xA5) - ((a2 + 116) ^ 0xF6),
                                       ((a2 + 113) ^ 0x47) + ((unsigned __int8)(a2 + 113) ^ 0x47u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1) ^ (a2 + 107) ^ 0xE9,
                                   ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1)
                               + ((a2 + 98) ^ 0xDC)
                               + ((a2 + 101) ^ 0x74)
                               + ((a2 + 95) ^ 0xD2)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 120) ^ 0xDA)) ^ (a2 - 123) ^ 0x2B) - ((a2 - 126) ^ 0x7C),
                                       ((a2 + 127) ^ 0xCD) + ((unsigned __int8)(a2 + 127) ^ 0xCDu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1) ^ (a2 + 121) ^ 0x6F,
                                   a2 + 118 + ((unsigned __int8)(a2 + 118) ^ 0xC0u) / 7 + 1)
                               + ((a2 + 112) ^ 0x62)
                               + ((a2 + 109) ^ 0x4C)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 88/290: 0x7ff61f494820 */
__int16 __fastcall sub_7FF61F494820(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
                               + ((a2 - 14) ^ 0xAC)
                               + ((a2 - 11) ^ 0xA4)
                               + ((a2 - 17) ^ 2)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 24) ^ 0xAA)) ^ (a2 + 21) ^ 0xFB) - ((a2 + 18) ^ 0x4C),
                                       ((a2 + 15) ^ 0x9D) + ((unsigned __int8)(a2 + 15) ^ 0x9Du) / 7 + 1),
                                     ((a2 + 12) ^ 0xEE) + ((unsigned __int8)(a2 + 12) ^ 0xEEu) / 7 + 1),
                                   a2 + 6 + ((unsigned __int8)(a2 + 6) ^ 0x90u) / 7 + 1)
                               + ((a2 + 3) ^ 0x1E)
                               + (a2 ^ 0x32)
                               + ((a2 - 3) ^ 0x7C)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v4 + ((a2 - 71) ^ 0xAF)) ^ (a2 - 74)) - ((a2 - 77) ^ 0x51),
                                       ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
                                     ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
                                   ((a2 - 89) ^ 0x95) + ((unsigned __int8)(a2 - 89) ^ 0x95u) / 7 + 1)
                               + ((a2 - 95) ^ 0x37)
                               + ((a2 - 98) ^ 0x77)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       v5 + ((a2 - 57) ^ 0x35) + ((a2 - 63) ^ 0x28) + 1,
                                       a2 - 66 + ((unsigned __int8)(a2 - 66) ^ 0x28u) / 7 + 1),
                                     ((a2 - 69) ^ 0x79) + ((unsigned __int8)(a2 - 69) ^ 0x79u) / 7 + 1) ^ (a2 - 72) ^ 0xCA,
                                   ((a2 - 75) ^ 0x1B) + ((unsigned __int8)(a2 - 75) ^ 0x1Bu) / 7 + 1)
                               + ((a2 - 81) ^ 0xBD)
                               + ((a2 - 84) ^ 0xF1)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 89/290: 0x7ff61f494b30 */
__int16 __fastcall sub_7FF61F494B30(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      ((a2 - 71) ^ 0xAF) + a1 - a2 + 74,
                                      ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                    ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                                + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53)) ^ 0xC9;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 - 60) ^ 0x86) + ((a2 - 57) ^ 0x35),
                                      ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                    ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1)
                                + ((a2 - 42) ^ 0xA0)) ^ (a2 - 39)) ^ 0x4F;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 18) ^ 0x4C) + ((a2 + 21) ^ 4) + 1,
                                         ((a2 + 27) ^ 0x59) + ((unsigned __int8)(a2 + 27) ^ 0x59u) / 7 + 1) ^ (a2 + 30) ^ 8,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     ((a2 + 36) ^ 0x66) + ((unsigned __int8)(a2 + 36) ^ 0x66u) / 7 + 1)
                                 + ((a2 + 39) ^ 0x15)) ^ (a2 + 42) ^ 0xC4)
                               - ((a2 + 45) ^ 0x73));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 + 99) ^ 0xC1) + ((a2 + 102) ^ 0x8F) + ((a2 + 105) ^ 0x1F) + 1,
                                         ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1),
                                       ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1),
                                     ((a2 + 117) ^ 0xDB) + ((unsigned __int8)(a2 + 117) ^ 0xDBu) / 7 + 1)
                                 + ((a2 + 120) ^ 0x8A)) ^ (a2 + 123) ^ 0x39)
                               - ((a2 + 126) ^ 0xE8));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 90/290: 0x7ff61f495b50 */
__int16 __fastcall sub_7FF61F495B50(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 105) ^ 0x45) - ((a2 - 108) ^ 0x96),
                                     a2 - 114 + ((unsigned __int8)(a2 - 114) ^ 0x38u) / 7 + 1) ^ (a2 - 117) ^ 0x89,
                                   ((a2 - 120) ^ 0xDA) + ((unsigned __int8)(a2 - 120) ^ 0xDAu) / 7 + 1)
                               + ((a2 - 123) ^ 0xD4)
                               + ((a2 - 126) ^ 0x7C)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 91) ^ 0xCB) - ((a2 - 94) ^ 0x1C),
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1),
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + ((a2 - 109) ^ 0x4E)
                               + (a2 ^ 2)
                               - 111);
  LOWORD(v3) = v2;
  v4 = ((a2 - 16588) ^ 0x5249)
     + ((a2 + 21806) ^ 0x97A7)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 19895) ^ 0x207F)) ^ (a2 - 698) ^ 0x7DD0) - ((a2 + 18499) ^ 0xDB21),
             ((unsigned __int16)(a2 - 27840) ^ 0x3872u) / 0xF + ((a2 + 64) ^ 0x72) + 1),
           ((unsigned __int16)(a2 - 8643) ^ 0x95C3u) / 0xF + ((a2 + 61) ^ 0xC3) + 1),
         ((unsigned __int16)(a2 + 29751) ^ 0x5065u) / 0xF + ((a2 + 55) ^ 0x65) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 - 8) ^ 0xA) + ((a2 - 14) ^ 0x53) + 1) ^ (a2 - 23) ^ 0x9F,
                                   a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1)
                               + ((a2 - 32) ^ 0x92));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 6) ^ 0x90)) ^ (a2 + 3) ^ 0xE1) - (a2 ^ 0x32),
                                     ((a2 - 6) ^ 0xD4) + ((unsigned __int8)(a2 - 6) ^ 0xD4u) / 7 + 1) ^ (a2 - 9) ^ 0x25,
                                   ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1)
                               + ((a2 - 15) ^ 0x38)
                               + ((a2 - 18) ^ 0x18)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 91/290: 0x7ff61f496310 */
__int16 __fastcall sub_7FF61F496310(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        a1 + ((a2 + 15) ^ 0x9D) + ((a2 + 21) ^ 0xFB),
                                        ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1),
                                      a2 + 30 + ((unsigned __int8)(a2 + 30) ^ 8u) / 7 + 1),
                                    ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1) ^ (a2 + 39) ^ 0x15)
                               - ((a2 + 42) ^ 0xC4));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 29) ^ 0x23) + ((a2 + 32) ^ 0x2D) + ((a2 + 35) ^ 0x81) + 1,
                                         a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                       ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1),
                                     ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1)
                                 + ((a2 + 50) ^ 0xEC)) ^ (a2 + 53) ^ 0x9B)
                               - ((a2 + 56) ^ 0x4A));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v4 - ((a2 + 99) ^ 0xC1) + ((a2 + 102) ^ 0x70),
                                      ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1),
                                    ((a2 + 111) ^ 0x7D) + ((unsigned __int8)(a2 + 111) ^ 0x7Du) / 7 + 1)
                                + ((a2 + 117) ^ 0xDB)) ^ (a2 + 120)) ^ 0x8A;
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v5 - ((a2 + 113) ^ 0x47) + ((a2 + 116) ^ 0xF6),
                                      ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1),
                                    ((a2 + 125) ^ 3) + ((unsigned __int8)(a2 + 125) ^ 3u) / 7 + 1)
                                + ((a2 - 125) ^ 0x61)) ^ (a2 - 122)) ^ 0x10;
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 - 79) ^ 0x87) + ((a2 - 76) ^ 0xC9) + 1,
                                         ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                       ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1),
                                     ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1)
                                 + ((a2 - 58) ^ 0x50)) ^ (54 - a2))
                               - ((a2 - 52) ^ 0xAE));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 - 65) ^ 0xD) + ((a2 - 62) ^ 0x43) + 1,
                                         ((a2 - 56) ^ 0x1A) + ((unsigned __int8)(a2 - 56) ^ 0x1Au) / 7 + 1) ^ (a2 - 53) ^ 0xC9,
                                       a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1),
                                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1)
                                 + ((a2 - 44) ^ 0xD6)) ^ (a2 - 41) ^ 0x85)
                               - ((a2 - 38) ^ 0x34));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 92/290: 0x7ff61f496720 */
__int16 __fastcall sub_7FF61F496720(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 - 52) ^ 0xAE)) ^ (54 - a2)) - ((a2 - 58) ^ 0x50),
                                       ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1),
                                     ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                   ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1)
                               + ((a2 - 76) ^ 0x36)
                               + ((a2 - 79) ^ 0x78)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 - 38) ^ 0x34)) ^ (a2 - 41) ^ 0x85) - ((a2 - 44) ^ 0xD6),
                                       ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                                     a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1) ^ (a2 - 53) ^ 0xC9,
                                   ((a2 - 56) ^ 0x1A) + ((unsigned __int8)(a2 - 56) ^ 0x1Au) / 7 + 1)
                               + ((a2 - 62) ^ 0xBC)
                               + ((a2 - 65) ^ 0xF2)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 120) ^ 0x8A) - ((a2 + 117) ^ 0xDB),
                                     ((a2 + 111) ^ 0x7D) + ((unsigned __int8)(a2 + 111) ^ 0x7Du) / 7 + 1),
                                   ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1)
                               + ((a2 + 102) ^ 0x8F)
                               + ((a2 + 99) ^ 0xC1)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 - 122) ^ 0x10) - ((a2 - 125) ^ 0x61),
                                     ((a2 + 125) ^ 3) + ((unsigned __int8)(a2 + 125) ^ 3u) / 7 + 1),
                                   ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1)
                               + ((a2 + 116) ^ 9)
                               + ((a2 + 113) ^ 0x47)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 + 42) ^ 0xC4)) ^ (a2 + 39) ^ 0x15,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     a2 + 30 + ((unsigned __int8)(a2 + 30) ^ 8u) / 7 + 1),
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 21) ^ 4)
                               + ((a2 + 15) ^ 0x62)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 + 56) ^ 0x4A)) ^ (a2 + 53) ^ 0x9B) - ((a2 + 50) ^ 0xEC),
                                       ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                                     ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                   a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1)
                               + ((a2 + 32) ^ 0xD2)
                               + ((a2 + 35) ^ 0x7E)
                               + ((a2 + 29) ^ 0xDC)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 93/290: 0x7ff61f496de0 */
__int16 __fastcall sub_7FF61F496DE0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + (a2 ^ 2) - 112) ^ (a2 - 115) ^ 0x53) - ((a2 - 118) ^ 0xA4),
                                       ((a2 - 121) ^ 0xF5) + ((unsigned __int8)(a2 - 121) ^ 0xF5u) / 7 + 1),
                                     ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
                                   a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1)
                               + ((a2 + 123) ^ 0xC6)
                               + ((a2 + 117) ^ 0x24)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v2 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                                       ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                     ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                   ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                               + ((a2 - 119) ^ 0x40)
                               + ((a2 - 125) ^ 0x9E)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v4 + ((a2 + 63) ^ 0x8D)) ^ (a2 + 60) ^ 0xDE) - ((a2 + 57) ^ 0x2F),
                                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                                   ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1)
                               + ((a2 + 42) ^ 0x3B)
                               + ((a2 + 39) ^ 0x15)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 77) ^ 0x13)) ^ (a2 + 74) ^ 0x64) - ((a2 + 71) ^ 0xB5),
                                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
                               + ((a2 + 56) ^ 0xB5)
                               + ((a2 + 53) ^ 0x9B)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 94/290: 0x7ff61f497880 */
__int16 __fastcall sub_7FF61F497880(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 + 81) ^ 0x58) + ((a2 + 84) ^ 0x56) + a1 + ((a2 + 78) ^ 0xF8) + 1,
                                         ((a2 + 87) ^ 5) + ((unsigned __int8)(a2 + 87) ^ 5u) / 7 + 1) ^ (a2 + 90) ^ 0xB4,
                                       ((a2 + 93) ^ 0x63) + ((unsigned __int8)(a2 + 93) ^ 0x63u) / 7 + 1),
                                     (a2 ^ 0x12) + 96 + (unsigned __int8)((a2 ^ 0x12) + 96) / 7u + 1)
                                 + ((a2 + 99) ^ 0xC1)) ^ (a2 + 102) ^ 0x70)
                               - ((a2 + 105) ^ 0x1F));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v4 + ((a2 - 97) ^ 0x6D) + ((a2 - 94) ^ 0xE3) + ((a2 - 91) ^ 0xCB) + 1,
                                        ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1),
                                      a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                    ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                + ((a2 - 76) ^ 0x36)) ^ (a2 - 73)) ^ 0xE5;
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 95/290: 0x7ff61f4982c0 */
__int16 __fastcall sub_7FF61F4982C0(__int16 a1, unsigned __int8 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 + 29) ^ 0x23) - ((a2 + 26) ^ 0x74),
                                     ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                   a2 + 14 + ((unsigned __int8)(a2 + 14) ^ 0xB8u) / 7 + 1)
                               + ((a2 + 8) ^ 0x5A)
                               + ((a2 + 11) ^ 0xF6)
                               + ((a2 + 5) ^ 0x54)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 46) ^ 0x58)) ^ (a2 + 43) ^ 0xA9) - ((a2 + 40) ^ 0xFA),
                                       ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                     ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                   ((a2 + 28) ^ 0x3E) + ((unsigned __int8)(a2 + 28) ^ 0x3Eu) / 7 + 1)
                               + ((a2 + 22) ^ 0xE0)
                               + ((a2 + 25) ^ 0x70)
                               + ((a2 + 19) ^ 0xCE)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       a2 + ((v4 + ((a2 - 49) ^ 0x5D)) ^ (a2 - 52) ^ 0xAE) - 54,
                                       a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                     ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1) ^ (a2 - 64) ^ 0xF2,
                                   ((a2 - 67) ^ 0x43) + ((unsigned __int8)(a2 - 67) ^ 0x43u) / 7 + 1)
                               + ((a2 - 73) ^ 0xE5)
                               + ((a2 - 70) ^ 0x6B)
                               + ((a2 - 76) ^ 0xC9)
                               + 2);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 35) ^ 0xE3)) ^ (a2 - 38) ^ 0x34) - ((a2 - 41) ^ 0x85),
                                       ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1),
                                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1) ^ (a2 - 50) ^ 0x78,
                                   ((a2 - 53) ^ 0xC9) + ((unsigned __int8)(a2 - 53) ^ 0xC9u) / 7 + 1)
                               + ((a2 - 59) ^ 0x6B)
                               + ((a2 - 62) ^ 0x43)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v6 ^ (a2 + 123) ^ 0x39) - ((a2 + 120) ^ 0x8A),
                                     ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1) ^ (a2 + 111) ^ 0x7D,
                                   ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1)
                               + ((a2 + 105) ^ 0xE0)
                               + ((a2 + 102) ^ 0x70)
                               + 1);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v7 ^ (a2 - 119) ^ 0xBF) - ((a2 - 122) ^ 0x10),
                                     (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1),
                                   ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1)
                               + ((a2 + 119) ^ 0x5A)
                               + ((a2 + 116) ^ 0xF6)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 96/290: 0x7ff61f498d70 */
__int16 __fastcall sub_7FF61F498D70(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((a1 + ((a2 + 74) ^ 0x64)) ^ (a2 + 71) ^ 0xB5) - ((a2 + 68) ^ 6),
                                     a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1) ^ (a2 + 59) ^ 0xF9,
                                   ((a2 + 56) ^ 0x4A) + ((unsigned __int8)(a2 + 56) ^ 0x4Au) / 7 + 1)
                               + ((a2 + 53) ^ 0x64)
                               + ((a2 + 50) ^ 0xEC)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 + 85) ^ 0x3B) - ((a2 + 82) ^ 0x8C),
                                     ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1) ^ (a2 + 73) ^ 0x7F,
                                   a2 + 70 + ((unsigned __int8)(a2 + 70) ^ 0xD0u) / 7 + 1)
                               + ((a2 + 67) ^ 0xDE)
                               + ((a2 + 64) ^ 0x72)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 5919) ^ 0x2E77)
     + ((a2 - 25116) ^ 0x2ED9)
     + ((a2 + 13278) ^ 0x7437)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 28423) ^ 0x43EF)) ^ (a2 - 9226) ^ 0xA140) - ((a2 + 9971) ^ 0xFE91),
             ((unsigned __int16)(a2 + 29168) ^ 0x5BE2u) / 0xF + ((a2 - 16) ^ 0xE2) + 1),
           ((unsigned __int16)(a2 - 17171) ^ 0xB933u) / 0xF + ((a2 - 19) ^ 0x33) + 1),
         ((unsigned __int16)(a2 + 21223) ^ 0x73D5u) / 0xF + ((a2 - 25) ^ 0xD5) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     v4 + ((a2 - 88) ^ 0x7A) + ((a2 - 94) ^ 0xE3) + 1,
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1) ^ (a2 - 103) ^ 0xF,
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + (a2 ^ 2)
                               + ((a2 - 115) ^ 0xAC)
                               - 111);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + a2 + ((a2 - 80) ^ 0x5D) - 73) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1)
                               + ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 97/290: 0x7ff61f499930 */
__int16 __fastcall sub_7FF61F499930(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                                   ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                               + ((a2 + 92) ^ 0x7E)
                               + ((a2 + 89) ^ 0x30)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v2 + ((a2 - 126) ^ 0x7C) + ((a2 + 124) ^ 0xE1) + 1,
                                     ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1) ^ (a2 + 115) ^ 0x11,
                                   ((a2 + 112) ^ 0x62) + ((unsigned __int8)(a2 + 112) ^ 0x62u) / 7 + 1)
                               + ((a2 + 106) ^ 4)
                               + ((a2 + 103) ^ 0xAA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 32) ^ 0xD2) - ((a2 + 29) ^ 0x23),
                                     ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                                   ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
                               + ((a2 + 14) ^ 0x47)
                               + ((a2 + 11) ^ 9)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 + 46) ^ 0x58) - ((a2 + 43) ^ 0xA9),
                                     ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                   ((a2 + 31) ^ 0xED) + ((unsigned __int8)(a2 + 31) ^ 0xEDu) / 7 + 1)
                               + ((a2 + 28) ^ 0xC1)
                               + ((a2 + 25) ^ 0x8F)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 - 46) ^ 0xC)) ^ (a2 - 49) ^ 0x5D,
                                       54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
                                     a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                   ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1)
                               + ((a2 - 67) ^ 0xBC)
                               + ((a2 - 73) ^ 0x1A)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 32) ^ 0x92)) ^ (a2 - 35) ^ 0xE3) - ((a2 - 38) ^ 0x34),
                                       ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                                     ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1) ^ (a2 - 47) ^ 0x27,
                                   a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1)
                               + ((a2 - 56) ^ 0x1A)
                               + ((a2 - 53) ^ 0x36)
                               + ((a2 - 59) ^ 0x94)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 98/290: 0x7ff61f49a290 */
__int16 __fastcall sub_7FF61F49A290(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 28) ^ 0xD9) + ((a2 - 25) ^ 0xD5) + a1 + ((a2 - 31) ^ 0x77) + 1,
                                         ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1),
                                       ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
                                     ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1)
                                 + ((a2 - 10) ^ 0x40)) ^ (a2 - 7) ^ 0xEF)
                               - ((a2 - 4) ^ 0x9E));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 - 17) ^ 0xFD) + ((a2 - 14) ^ 0x53) + ((a2 - 11) ^ 0x5B) + 1,
                                         ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1),
                                       a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                     ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1)
                                 + ((a2 + 4) ^ 0xC6)) ^ (a2 + 7) ^ 0x75)
                               - ((a2 + 10) ^ 0x24));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROR1__(
                                   __ROR1__(
                                     v4 - ((a2 + 53) ^ 0x9B) + ((a2 + 56) ^ 0x4A),
                                     ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1)
                               + ((a2 + 71) ^ 0xB5)
                               + ((a2 + 77) ^ 0xEC)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROR1__(
                                     __ROR1__(
                                       v5 - ((a2 + 67) ^ 0x21) + ((a2 + 70) ^ 0xD0),
                                       ((a2 + 73) ^ 0x7F) + ((unsigned __int8)(a2 + 73) ^ 0x7Fu) / 7 + 1) ^ (a2 + 76) ^ 0x2E,
                                     ((a2 + 79) ^ 0xDD) + ((unsigned __int8)(a2 + 79) ^ 0xDDu) / 7 + 1)
                                 + ((a2 + 85) ^ 0x3B)) ^ (a2 + 88) ^ 0xEA)
                               - ((a2 + 91) ^ 0x99));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v6 + ((a2 - 125) ^ 0x61) + ((a2 - 119) ^ 0xBF),
                                        ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1),
                                      ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                    ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1) ^ (a2 - 101) ^ 0xD9)
                               - ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v7 + ((a2 - 111) ^ 0xE7) + ((a2 - 108) ^ 0x69) + ((a2 - 105) ^ 0x45) + 1,
                                        ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                      ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                    ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                               - ((a2 - 84) ^ 0xE));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 99/290: 0x7ff61f49ab00 */
__int16 __fastcall sub_7FF61F49AB00(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
                               - ((a2 + 17) ^ 0x67));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 71) ^ 0xB5) + ((a2 + 74) ^ 0x9B) + ((a2 + 77) ^ 0x13) + 1,
                                         ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
                                       a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                                     ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                 + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
                               - ((a2 + 98) ^ 0xDC));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 100/290: 0x7ff61f49b140 */
__int16 __fastcall sub_7FF61F49B140(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                                      ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                    ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                                + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35)) ^ 0x81;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 + 28) ^ 0x3E) + ((a2 + 31) ^ 0xED),
                                      ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
                                + ((a2 + 46) ^ 0x58)) ^ (a2 + 49)) ^ 7;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 106) ^ 4) + ((a2 + 109) ^ 0x4C) + 1,
                                         ((a2 + 115) ^ 0x11) + ((unsigned __int8)(a2 + 115) ^ 0x11u) / 7 + 1) ^ (a2 + 118) ^ 0xC0,
                                       ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1)
                                 + ((a2 + 127) ^ 0xCD)) ^ (a2 - 126) ^ 0x7C)
                               - ((a2 - 123) ^ 0x2B));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + ((a2 - 63) ^ 0xD7) + 1,
                                         ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1),
                                       ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                 + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                               - ((a2 - 42) ^ 0xA0));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 101/290: 0x7ff61f49c150 */
__int16 __fastcall sub_7FF61F49C150(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 17) ^ 0xFD) - ((a2 - 20) ^ 0x4E),
                                     a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1) ^ (a2 - 29) ^ 0x41,
                                   ((a2 - 32) ^ 0x92) + ((unsigned __int8)(a2 - 32) ^ 0x92u) / 7 + 1)
                               + ((a2 - 35) ^ 0x1C)
                               + ((a2 - 38) ^ 0x34)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 3) ^ 0x83) - ((a2 - 6) ^ 0xD4),
                                     ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1),
                                   a2 - 18 + ((unsigned __int8)(a2 - 18) ^ 0x18u) / 7 + 1)
                               + ((a2 - 21) ^ 0x96)
                               + ((a2 - 24) ^ 0xBA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 20852) ^ 0x4091)
     + ((a2 + 17542) ^ 0x85EF)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 24159) ^ 0x3237)) ^ (a2 - 4962) ^ 0x8F88) - ((a2 + 14235) ^ 0xECD9),
             ((unsigned __int16)(a2 - 32104) ^ 0x4A2Au) / 0xF + ((a2 - 104) ^ 0x2A) + 1),
           ((unsigned __int16)(a2 - 12907) ^ 0xA77Bu) / 0xF + ((a2 - 107) ^ 0x7B) + 1),
         ((unsigned __int16)(a2 + 25487) ^ 0x621Du) / 0xF + ((a2 - 113) ^ 0x1D) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 + 80) ^ 0xC2) + ((a2 + 74) ^ 0x9B) + 1) ^ (a2 + 65) ^ 0x57,
                                   a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1)
                               + ((a2 + 56) ^ 0x4A)
                               + ((a2 + 53) ^ 0x64)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + ((a2 + 94) ^ 0x48) + ((a2 + 88) ^ 0x15) + 1) ^ (a2 + 79) ^ 0xDD,
                                   ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1)
                               + a2
                               + ((a2 + 70) ^ 0xD0)
                               - 54);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 102/290: 0x7ff61f49c3f0 */
__int16 __fastcall sub_7FF61F49C3F0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 77) ^ 0x13) + ((a2 + 80) ^ 0xC2),
                                      ((a2 + 83) ^ 0x71) + ((unsigned __int8)(a2 + 83) ^ 0x71u) / 7 + 1),
                                    ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                + ((a2 + 95) ^ 0x2D)) ^ (a2 + 98)) ^ 0xDC;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 88) ^ 0xEA) + ((a2 + 91) ^ 0x66) + ((a2 + 94) ^ 0x48) + 1,
                                         ((a2 + 97) ^ 0xF7) + ((unsigned __int8)(a2 + 97) ^ 0xF7u) / 7 + 1),
                                       ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                                     ((a2 + 106) ^ 4) + ((unsigned __int8)(a2 + 106) ^ 4u) / 7 + 1)
                                 + ((a2 + 109) ^ 0xB3)) ^ (a2 + 112) ^ 0x62)
                               - ((a2 + 115) ^ 0x11));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v4 + ((a2 - 101) ^ 0xD9) + ((a2 - 98) ^ 0x77) + 1,
                                     ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1)
                               + ((a2 - 80) ^ 0xA2)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    v5 - ((a2 - 84) ^ 0xE),
                                    ((a2 - 78) ^ 0x6C) + ((unsigned __int8)(a2 - 78) ^ 0x6Cu) / 7 + 1) ^ (a2 - 75) ^ 0x1B)
                               + ((a2 - 66) ^ 0x28)
                               + ((a2 - 60) ^ 0x79)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 103/290: 0x7ff61f49cc70 */
__int16 __fastcall sub_7FF61F49CC70(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 28) ^ 0x3E)) ^ (a2 + 25) ^ 0x8F) - ((a2 + 22) ^ 0xE0),
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     ((a2 + 16) ^ 0x82) + ((unsigned __int8)(a2 + 16) ^ 0x82u) / 7 + 1) ^ (a2 + 13) ^ 0xD3,
                                   ((a2 + 10) ^ 0x24) + ((unsigned __int8)(a2 + 10) ^ 0x24u) / 7 + 1)
                               + ((a2 + 4) ^ 0xC6)
                               + ((a2 + 1) ^ 0xE8)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v2 + ((a2 + 42) ^ 0xC4) + ((a2 + 36) ^ 0x99) + 1) ^ (a2 + 27) ^ 0x59,
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 18) ^ 0x4C)
                               + ((a2 + 15) ^ 0x62)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 - 56) ^ 0x1A) - ((a2 - 59) ^ 0x6B),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                                   ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                               + ((a2 - 77) ^ 0x51)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0) - ((a2 - 45) ^ 0xF1),
                                       ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1),
                                   ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                               + ((a2 - 63) ^ 0xD7)
                               + ((a2 - 60) ^ 0x79)
                               + ((a2 - 66) ^ 0xD7)
                               + 2);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v6 + ((a2 + 122) ^ 0x54)) ^ (a2 + 119) ^ 0xA5) - ((a2 + 116) ^ 0xF6),
                                       ((a2 + 113) ^ 0x47) + ((unsigned __int8)(a2 + 113) ^ 0x47u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1) ^ (a2 + 107) ^ 0xE9,
                                   ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1)
                               + ((a2 + 98) ^ 0xDC)
                               + ((a2 + 101) ^ 0x74)
                               + ((a2 + 95) ^ 0xD2)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 120) ^ 0xDA)) ^ (a2 - 123) ^ 0x2B) - ((a2 - 126) ^ 0x7C),
                                       ((a2 + 127) ^ 0xCD) + ((unsigned __int8)(a2 + 127) ^ 0xCDu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1) ^ (a2 + 121) ^ 0x6F,
                                   a2 + 118 + ((unsigned __int8)(a2 + 118) ^ 0xC0u) / 7 + 1)
                               + ((a2 + 112) ^ 0x62)
                               + ((a2 + 109) ^ 0x4C)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 104/290: 0x7ff61f49e030 */
__int16 __fastcall sub_7FF61F49E030(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
                               + ((a2 - 14) ^ 0xAC)
                               + ((a2 - 11) ^ 0xA4)
                               + ((a2 - 17) ^ 2)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 24) ^ 0xAA)) ^ (a2 + 21) ^ 0xFB) - ((a2 + 18) ^ 0x4C),
                                       ((a2 + 15) ^ 0x9D) + ((unsigned __int8)(a2 + 15) ^ 0x9Du) / 7 + 1),
                                     ((a2 + 12) ^ 0xEE) + ((unsigned __int8)(a2 + 12) ^ 0xEEu) / 7 + 1),
                                   a2 + 6 + ((unsigned __int8)(a2 + 6) ^ 0x90u) / 7 + 1)
                               + ((a2 + 3) ^ 0x1E)
                               + (a2 ^ 0x32)
                               + ((a2 - 3) ^ 0x7C)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v4 + ((a2 - 71) ^ 0xAF)) ^ (a2 - 74)) - ((a2 - 77) ^ 0x51),
                                       ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
                                     ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
                                   ((a2 - 89) ^ 0x95) + ((unsigned __int8)(a2 - 89) ^ 0x95u) / 7 + 1)
                               + ((a2 - 95) ^ 0x37)
                               + ((a2 - 98) ^ 0x77)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       v5 + ((a2 - 57) ^ 0x35) + ((a2 - 63) ^ 0x28) + 1,
                                       a2 - 66 + ((unsigned __int8)(a2 - 66) ^ 0x28u) / 7 + 1),
                                     ((a2 - 69) ^ 0x79) + ((unsigned __int8)(a2 - 69) ^ 0x79u) / 7 + 1) ^ (a2 - 72) ^ 0xCA,
                                   ((a2 - 75) ^ 0x1B) + ((unsigned __int8)(a2 - 75) ^ 0x1Bu) / 7 + 1)
                               + ((a2 - 81) ^ 0xBD)
                               + ((a2 - 84) ^ 0xF1)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 105/290: 0x7ff61f49e340 */
__int16 __fastcall sub_7FF61F49E340(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      ((a2 - 71) ^ 0xAF) + a1 - a2 + 74,
                                      ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                    ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                                + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53)) ^ 0xC9;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 - 60) ^ 0x86) + ((a2 - 57) ^ 0x35),
                                      ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                    ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1)
                                + ((a2 - 42) ^ 0xA0)) ^ (a2 - 39)) ^ 0x4F;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 18) ^ 0x4C) + ((a2 + 21) ^ 4) + 1,
                                         ((a2 + 27) ^ 0x59) + ((unsigned __int8)(a2 + 27) ^ 0x59u) / 7 + 1) ^ (a2 + 30) ^ 8,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     ((a2 + 36) ^ 0x66) + ((unsigned __int8)(a2 + 36) ^ 0x66u) / 7 + 1)
                                 + ((a2 + 39) ^ 0x15)) ^ (a2 + 42) ^ 0xC4)
                               - ((a2 + 45) ^ 0x73));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 + 99) ^ 0xC1) + ((a2 + 102) ^ 0x8F) + ((a2 + 105) ^ 0x1F) + 1,
                                         ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1),
                                       ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1),
                                     ((a2 + 117) ^ 0xDB) + ((unsigned __int8)(a2 + 117) ^ 0xDBu) / 7 + 1)
                                 + ((a2 + 120) ^ 0x8A)) ^ (a2 + 123) ^ 0x39)
                               - ((a2 + 126) ^ 0xE8));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 106/290: 0x7ff61f49f360 */
__int16 __fastcall sub_7FF61F49F360(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 105) ^ 0x45) - ((a2 - 108) ^ 0x96),
                                     a2 - 114 + ((unsigned __int8)(a2 - 114) ^ 0x38u) / 7 + 1) ^ (a2 - 117) ^ 0x89,
                                   ((a2 - 120) ^ 0xDA) + ((unsigned __int8)(a2 - 120) ^ 0xDAu) / 7 + 1)
                               + ((a2 - 123) ^ 0xD4)
                               + ((a2 - 126) ^ 0x7C)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 91) ^ 0xCB) - ((a2 - 94) ^ 0x1C),
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1),
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + ((a2 - 109) ^ 0x4E)
                               + (a2 ^ 2)
                               - 111);
  LOWORD(v3) = v2;
  v4 = ((a2 - 16588) ^ 0x5249)
     + ((a2 + 21806) ^ 0x97A7)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 19895) ^ 0x207F)) ^ (a2 - 698) ^ 0x7DD0) - ((a2 + 18499) ^ 0xDB21),
             ((unsigned __int16)(a2 - 27840) ^ 0x3872u) / 0xF + ((a2 + 64) ^ 0x72) + 1),
           ((unsigned __int16)(a2 - 8643) ^ 0x95C3u) / 0xF + ((a2 + 61) ^ 0xC3) + 1),
         ((unsigned __int16)(a2 + 29751) ^ 0x5065u) / 0xF + ((a2 + 55) ^ 0x65) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 - 8) ^ 0xA) + ((a2 - 14) ^ 0x53) + 1) ^ (a2 - 23) ^ 0x9F,
                                   a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1)
                               + ((a2 - 32) ^ 0x92));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 6) ^ 0x90)) ^ (a2 + 3) ^ 0xE1) - (a2 ^ 0x32),
                                     ((a2 - 6) ^ 0xD4) + ((unsigned __int8)(a2 - 6) ^ 0xD4u) / 7 + 1) ^ (a2 - 9) ^ 0x25,
                                   ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1)
                               + ((a2 - 15) ^ 0x38)
                               + ((a2 - 18) ^ 0x18)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 107/290: 0x7ff61f49ff70 */
__int16 __fastcall sub_7FF61F49FF70(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 - 52) ^ 0xAE)) ^ (54 - a2)) - ((a2 - 58) ^ 0x50),
                                       ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1),
                                     ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                   ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1)
                               + ((a2 - 76) ^ 0x36)
                               + ((a2 - 79) ^ 0x78)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 - 38) ^ 0x34)) ^ (a2 - 41) ^ 0x85) - ((a2 - 44) ^ 0xD6),
                                       ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1),
                                     a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1) ^ (a2 - 53) ^ 0xC9,
                                   ((a2 - 56) ^ 0x1A) + ((unsigned __int8)(a2 - 56) ^ 0x1Au) / 7 + 1)
                               + ((a2 - 62) ^ 0xBC)
                               + ((a2 - 65) ^ 0xF2)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 120) ^ 0x8A) - ((a2 + 117) ^ 0xDB),
                                     ((a2 + 111) ^ 0x7D) + ((unsigned __int8)(a2 + 111) ^ 0x7Du) / 7 + 1),
                                   ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1)
                               + ((a2 + 102) ^ 0x8F)
                               + ((a2 + 99) ^ 0xC1)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 - 122) ^ 0x10) - ((a2 - 125) ^ 0x61),
                                     ((a2 + 125) ^ 3) + ((unsigned __int8)(a2 + 125) ^ 3u) / 7 + 1),
                                   ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1)
                               + ((a2 + 116) ^ 9)
                               + ((a2 + 113) ^ 0x47)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 + 42) ^ 0xC4)) ^ (a2 + 39) ^ 0x15,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     a2 + 30 + ((unsigned __int8)(a2 + 30) ^ 8u) / 7 + 1),
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 21) ^ 4)
                               + ((a2 + 15) ^ 0x62)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 + 56) ^ 0x4A)) ^ (a2 + 53) ^ 0x9B) - ((a2 + 50) ^ 0xEC),
                                       ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                                     ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                   a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1)
                               + ((a2 + 32) ^ 0xD2)
                               + ((a2 + 35) ^ 0x7E)
                               + ((a2 + 29) ^ 0xDC)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 108/290: 0x7ff61f4a0630 */
__int16 __fastcall sub_7FF61F4A0630(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + (a2 ^ 2) - 112) ^ (a2 - 115) ^ 0x53) - ((a2 - 118) ^ 0xA4),
                                       ((a2 - 121) ^ 0xF5) + ((unsigned __int8)(a2 - 121) ^ 0xF5u) / 7 + 1),
                                     ((a2 - 124) ^ 0x46) + ((unsigned __int8)(a2 - 124) ^ 0x46u) / 7 + 1),
                                   a2 + 126 + ((unsigned __int8)(a2 + 126) ^ 0xE8u) / 7 + 1)
                               + ((a2 + 123) ^ 0xC6)
                               + ((a2 + 117) ^ 0x24)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v2 + ((a2 - 98) ^ 0x88)) ^ (a2 - 101) ^ 0xD9,
                                       ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                     ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                   ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1)
                               + ((a2 - 119) ^ 0x40)
                               + ((a2 - 125) ^ 0x9E)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v4 + ((a2 + 63) ^ 0x8D)) ^ (a2 + 60) ^ 0xDE) - ((a2 + 57) ^ 0x2F),
                                     ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1) ^ (a2 + 48) ^ 0x22,
                                   ((a2 + 45) ^ 0x73) + ((unsigned __int8)(a2 + 45) ^ 0x73u) / 7 + 1)
                               + ((a2 + 42) ^ 0x3B)
                               + ((a2 + 39) ^ 0x15)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 77) ^ 0x13)) ^ (a2 + 74) ^ 0x64) - ((a2 + 71) ^ 0xB5),
                                     ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1)
                               + ((a2 + 56) ^ 0xB5)
                               + ((a2 + 53) ^ 0x9B)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 109/290: 0x7ff61f4a10d0 */
__int16 __fastcall sub_7FF61F4A10D0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 + 81) ^ 0x58) + ((a2 + 84) ^ 0x56) + a1 + ((a2 + 78) ^ 0xF8) + 1,
                                         ((a2 + 87) ^ 5) + ((unsigned __int8)(a2 + 87) ^ 5u) / 7 + 1) ^ (a2 + 90) ^ 0xB4,
                                       ((a2 + 93) ^ 0x63) + ((unsigned __int8)(a2 + 93) ^ 0x63u) / 7 + 1),
                                     (a2 ^ 0x12) + 96 + (unsigned __int8)((a2 ^ 0x12) + 96) / 7u + 1)
                                 + ((a2 + 99) ^ 0xC1)) ^ (a2 + 102) ^ 0x70)
                               - ((a2 + 105) ^ 0x1F));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v4 + ((a2 - 97) ^ 0x6D) + ((a2 - 94) ^ 0xE3) + ((a2 - 91) ^ 0xCB) + 1,
                                        ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1),
                                      a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                    ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                + ((a2 - 76) ^ 0x36)) ^ (a2 - 73)) ^ 0xE5;
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 110/290: 0x7ff61f4a1b10 */
__int16 __fastcall sub_7FF61F4A1B10(__int16 a1, unsigned __int8 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 + 29) ^ 0x23) - ((a2 + 26) ^ 0x74),
                                     ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                   a2 + 14 + ((unsigned __int8)(a2 + 14) ^ 0xB8u) / 7 + 1)
                               + ((a2 + 8) ^ 0x5A)
                               + ((a2 + 11) ^ 0xF6)
                               + ((a2 + 5) ^ 0x54)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 46) ^ 0x58)) ^ (a2 + 43) ^ 0xA9) - ((a2 + 40) ^ 0xFA),
                                       ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                     ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                   ((a2 + 28) ^ 0x3E) + ((unsigned __int8)(a2 + 28) ^ 0x3Eu) / 7 + 1)
                               + ((a2 + 22) ^ 0xE0)
                               + ((a2 + 25) ^ 0x70)
                               + ((a2 + 19) ^ 0xCE)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       a2 + ((v4 + ((a2 - 49) ^ 0x5D)) ^ (a2 - 52) ^ 0xAE) - 54,
                                       a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                     ((a2 - 61) ^ 0xA1) + ((unsigned __int8)(a2 - 61) ^ 0xA1u) / 7 + 1) ^ (a2 - 64) ^ 0xF2,
                                   ((a2 - 67) ^ 0x43) + ((unsigned __int8)(a2 - 67) ^ 0x43u) / 7 + 1)
                               + ((a2 - 73) ^ 0xE5)
                               + ((a2 - 70) ^ 0x6B)
                               + ((a2 - 76) ^ 0xC9)
                               + 2);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 35) ^ 0xE3)) ^ (a2 - 38) ^ 0x34) - ((a2 - 41) ^ 0x85),
                                       ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1),
                                     ((a2 - 47) ^ 0x27) + ((unsigned __int8)(a2 - 47) ^ 0x27u) / 7 + 1) ^ (a2 - 50) ^ 0x78,
                                   ((a2 - 53) ^ 0xC9) + ((unsigned __int8)(a2 - 53) ^ 0xC9u) / 7 + 1)
                               + ((a2 - 59) ^ 0x6B)
                               + ((a2 - 62) ^ 0x43)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v6 ^ (a2 + 123) ^ 0x39) - ((a2 + 120) ^ 0x8A),
                                     ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1) ^ (a2 + 111) ^ 0x7D,
                                   ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1)
                               + ((a2 + 105) ^ 0xE0)
                               + ((a2 + 102) ^ 0x70)
                               + 1);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v7 ^ (a2 - 119) ^ 0xBF) - ((a2 - 122) ^ 0x10),
                                     (a2 ^ 0x32) + (a2 ^ 0x32u) / 7 + 1),
                                   ((a2 + 122) ^ 0x54) + ((unsigned __int8)(a2 + 122) ^ 0x54u) / 7 + 1)
                               + ((a2 + 119) ^ 0x5A)
                               + ((a2 + 116) ^ 0xF6)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 111/290: 0x7ff61f4a25c0 */
__int16 __fastcall sub_7FF61F4A25C0(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((a1 + ((a2 + 74) ^ 0x64)) ^ (a2 + 71) ^ 0xB5) - ((a2 + 68) ^ 6),
                                     a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1) ^ (a2 + 59) ^ 0xF9,
                                   ((a2 + 56) ^ 0x4A) + ((unsigned __int8)(a2 + 56) ^ 0x4Au) / 7 + 1)
                               + ((a2 + 53) ^ 0x64)
                               + ((a2 + 50) ^ 0xEC)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 + 85) ^ 0x3B) - ((a2 + 82) ^ 0x8C),
                                     ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1) ^ (a2 + 73) ^ 0x7F,
                                   a2 + 70 + ((unsigned __int8)(a2 + 70) ^ 0xD0u) / 7 + 1)
                               + ((a2 + 67) ^ 0xDE)
                               + ((a2 + 64) ^ 0x72)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 5919) ^ 0x2E77)
     + ((a2 - 25116) ^ 0x2ED9)
     + ((a2 + 13278) ^ 0x7437)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 28423) ^ 0x43EF)) ^ (a2 - 9226) ^ 0xA140) - ((a2 + 9971) ^ 0xFE91),
             ((unsigned __int16)(a2 + 29168) ^ 0x5BE2u) / 0xF + ((a2 - 16) ^ 0xE2) + 1),
           ((unsigned __int16)(a2 - 17171) ^ 0xB933u) / 0xF + ((a2 - 19) ^ 0x33) + 1),
         ((unsigned __int16)(a2 + 21223) ^ 0x73D5u) / 0xF + ((a2 - 25) ^ 0xD5) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     v4 + ((a2 - 88) ^ 0x7A) + ((a2 - 94) ^ 0xE3) + 1,
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1) ^ (a2 - 103) ^ 0xF,
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + (a2 ^ 2)
                               + ((a2 - 115) ^ 0xAC)
                               - 111);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + a2 + ((a2 - 80) ^ 0x5D) - 73) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1)
                               + ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 112/290: 0x7ff61f4a3180 */
__int16 __fastcall sub_7FF61F4A3180(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 116) ^ 0xF6)) ^ (a2 + 113) ^ 0x47) - ((a2 + 110) ^ 0x98),
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1) ^ (a2 + 101) ^ 0x8B,
                                   ((a2 + 98) ^ 0xDC) + ((unsigned __int8)(a2 + 98) ^ 0xDCu) / 7 + 1)
                               + ((a2 + 92) ^ 0x7E)
                               + ((a2 + 89) ^ 0x30)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v2 + ((a2 - 126) ^ 0x7C) + ((a2 + 124) ^ 0xE1) + 1,
                                     ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1) ^ (a2 + 115) ^ 0x11,
                                   ((a2 + 112) ^ 0x62) + ((unsigned __int8)(a2 + 112) ^ 0x62u) / 7 + 1)
                               + ((a2 + 106) ^ 4)
                               + ((a2 + 103) ^ 0xAA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 + 32) ^ 0xD2) - ((a2 + 29) ^ 0x23),
                                     ((a2 + 23) ^ 0xC5) + ((unsigned __int8)(a2 + 23) ^ 0xC5u) / 7 + 1),
                                   ((a2 + 17) ^ 0x67) + ((unsigned __int8)(a2 + 17) ^ 0x67u) / 7 + 1)
                               + ((a2 + 14) ^ 0x47)
                               + ((a2 + 11) ^ 9)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v5 ^ (a2 + 46) ^ 0x58) - ((a2 + 43) ^ 0xA9),
                                     ((a2 + 37) ^ 0x4B) + ((unsigned __int8)(a2 + 37) ^ 0x4Bu) / 7 + 1),
                                   ((a2 + 31) ^ 0xED) + ((unsigned __int8)(a2 + 31) ^ 0xEDu) / 7 + 1)
                               + ((a2 + 28) ^ 0xC1)
                               + ((a2 + 25) ^ 0x8F)
                               + 1);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       (v6 + ((a2 - 46) ^ 0xC)) ^ (a2 - 49) ^ 0x5D,
                                       54 - a2 + (unsigned __int8)(54 - a2) / 7u + 1),
                                     a2 - 58 + ((unsigned __int8)(a2 - 58) ^ 0x50u) / 7 + 1),
                                   ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1)
                               + ((a2 - 67) ^ 0xBC)
                               + ((a2 - 73) ^ 0x1A)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 32) ^ 0x92)) ^ (a2 - 35) ^ 0xE3) - ((a2 - 38) ^ 0x34),
                                       ((a2 - 41) ^ 0x85) + ((unsigned __int8)(a2 - 41) ^ 0x85u) / 7 + 1),
                                     ((a2 - 44) ^ 0xD6) + ((unsigned __int8)(a2 - 44) ^ 0xD6u) / 7 + 1) ^ (a2 - 47) ^ 0x27,
                                   a2 - 50 + ((unsigned __int8)(a2 - 50) ^ 0x78u) / 7 + 1)
                               + ((a2 - 56) ^ 0x1A)
                               + ((a2 - 53) ^ 0x36)
                               + ((a2 - 59) ^ 0x94)
                               + 2);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 113/290: 0x7ff61f4a3ae0 */
__int16 __fastcall sub_7FF61F4A3AE0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 28) ^ 0xD9) + ((a2 - 25) ^ 0xD5) + a1 + ((a2 - 31) ^ 0x77) + 1,
                                         ((a2 - 22) ^ 0x84) + ((unsigned __int8)(a2 - 22) ^ 0x84u) / 7 + 1),
                                       ((a2 - 16) ^ 0xE2) + ((unsigned __int8)(a2 - 16) ^ 0xE2u) / 7 + 1),
                                     ((a2 - 13) ^ 0x91) + ((unsigned __int8)(a2 - 13) ^ 0x91u) / 7 + 1)
                                 + ((a2 - 10) ^ 0x40)) ^ (a2 - 7) ^ 0xEF)
                               - ((a2 - 4) ^ 0x9E));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 - 17) ^ 0xFD) + ((a2 - 14) ^ 0x53) + ((a2 - 11) ^ 0x5B) + 1,
                                         ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1),
                                       a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                     ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1)
                                 + ((a2 + 4) ^ 0xC6)) ^ (a2 + 7) ^ 0x75)
                               - ((a2 + 10) ^ 0x24));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROR1__(
                                   __ROR1__(
                                     v4 - ((a2 + 53) ^ 0x9B) + ((a2 + 56) ^ 0x4A),
                                     ((a2 + 59) ^ 0xF9) + ((unsigned __int8)(a2 + 59) ^ 0xF9u) / 7 + 1) ^ (a2 + 62) ^ 0xA8,
                                   ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1)
                               + ((a2 + 71) ^ 0xB5)
                               + ((a2 + 77) ^ 0xEC)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROR1__(
                                     __ROR1__(
                                       v5 - ((a2 + 67) ^ 0x21) + ((a2 + 70) ^ 0xD0),
                                       ((a2 + 73) ^ 0x7F) + ((unsigned __int8)(a2 + 73) ^ 0x7Fu) / 7 + 1) ^ (a2 + 76) ^ 0x2E,
                                     ((a2 + 79) ^ 0xDD) + ((unsigned __int8)(a2 + 79) ^ 0xDDu) / 7 + 1)
                                 + ((a2 + 85) ^ 0x3B)) ^ (a2 + 88) ^ 0xEA)
                               - ((a2 + 91) ^ 0x99));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v6 + ((a2 - 125) ^ 0x61) + ((a2 - 119) ^ 0xBF),
                                        ((a2 - 116) ^ 0x6E) + ((unsigned __int8)(a2 - 116) ^ 0x6Eu) / 7 + 1),
                                      ((a2 - 110) ^ 0xCC) + ((unsigned __int8)(a2 - 110) ^ 0xCCu) / 7 + 1),
                                    ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1) ^ (a2 - 101) ^ 0xD9)
                               - ((a2 - 98) ^ 0x88));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROL1__(
                                    __ROR1__(
                                      __ROR1__(
                                        v7 + ((a2 - 111) ^ 0xE7) + ((a2 - 108) ^ 0x69) + ((a2 - 105) ^ 0x45) + 1,
                                        ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                      ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                    ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                               - ((a2 - 84) ^ 0xE));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 114/290: 0x7ff61f4a4350 */
__int16 __fastcall sub_7FF61F4A4350(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         ((a2 - 7) ^ 0x10) + a1 + ((a2 - 10) ^ 0x40) + 1,
                                         ((a2 - 1) ^ 0x4D) + ((unsigned __int8)(a2 - 1) ^ 0x4Du) / 7 + 1) ^ (a2 + 2) ^ 0xFC,
                                       ((a2 + 5) ^ 0xAB) + ((unsigned __int8)(a2 + 5) ^ 0xABu) / 7 + 1),
                                     ((a2 + 8) ^ 0x5A) + ((unsigned __int8)(a2 + 8) ^ 0x5Au) / 7 + 1)
                                 + ((a2 + 11) ^ 9)) ^ (a2 + 14) ^ 0xB8)
                               - ((a2 + 17) ^ 0x67));
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 71) ^ 0xB5) + ((a2 + 74) ^ 0x9B) + ((a2 + 77) ^ 0x13) + 1,
                                         ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1),
                                       a2 + 86 + ((unsigned __int8)(a2 + 86) ^ 0x20u) / 7 + 1),
                                     ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                 + ((a2 + 92) ^ 0x7E)) ^ (a2 + 95) ^ 0x2D)
                               - ((a2 + 98) ^ 0xDC));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 115/290: 0x7ff61f4a4990 */
__int16 __fastcall sub_7FF61F4A4990(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 14) ^ 0xB8) + ((a2 + 17) ^ 0x67),
                                      ((a2 + 20) ^ 0x16) + ((unsigned __int8)(a2 + 20) ^ 0x16u) / 7 + 1),
                                    ((a2 + 26) ^ 0x74) + ((unsigned __int8)(a2 + 26) ^ 0x74u) / 7 + 1)
                                + ((a2 + 32) ^ 0xD2)) ^ (a2 + 35)) ^ 0x81;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 + 28) ^ 0x3E) + ((a2 + 31) ^ 0xED),
                                      ((a2 + 34) ^ 0x9C) + ((unsigned __int8)(a2 + 34) ^ 0x9Cu) / 7 + 1),
                                    ((a2 + 40) ^ 0xFA) + ((unsigned __int8)(a2 + 40) ^ 0xFAu) / 7 + 1)
                                + ((a2 + 46) ^ 0x58)) ^ (a2 + 49)) ^ 7;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 92) ^ 0x7E) + ((a2 + 95) ^ 0xD2) + 1,
                                         ((a2 + 101) ^ 0x8B) + ((unsigned __int8)(a2 + 101) ^ 0x8Bu) / 7 + 1) ^ (a2 + 104) ^ 0x3A,
                                       ((a2 + 107) ^ 0xE9) + ((unsigned __int8)(a2 + 107) ^ 0xE9u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1)
                                 + ((a2 + 113) ^ 0x47)) ^ (a2 + 116) ^ 0xF6)
                               - ((a2 + 119) ^ 0xA5));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 106) ^ 4) + ((a2 + 109) ^ 0x4C) + 1,
                                         ((a2 + 115) ^ 0x11) + ((unsigned __int8)(a2 + 115) ^ 0x11u) / 7 + 1) ^ (a2 + 118) ^ 0xC0,
                                       ((a2 + 121) ^ 0x6F) + ((unsigned __int8)(a2 + 121) ^ 0x6Fu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1)
                                 + ((a2 + 127) ^ 0xCD)) ^ (a2 - 126) ^ 0x7C)
                               - ((a2 - 123) ^ 0x2B));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + ((a2 - 77) ^ 0x51) + 1,
                                         a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1),
                                       ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                 + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                               - ((a2 - 56) ^ 0x1A));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + ((a2 - 63) ^ 0xD7) + 1,
                                         ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1),
                                       ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                 + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                               - ((a2 - 42) ^ 0xA0));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 116/290: 0x7ff61f4a59a0 */
__int16 __fastcall sub_7FF61F4A59A0(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 17) ^ 0xFD) - ((a2 - 20) ^ 0x4E),
                                     a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1) ^ (a2 - 29) ^ 0x41,
                                   ((a2 - 32) ^ 0x92) + ((unsigned __int8)(a2 - 32) ^ 0x92u) / 7 + 1)
                               + ((a2 - 35) ^ 0x1C)
                               + ((a2 - 38) ^ 0x34)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 3) ^ 0x83) - ((a2 - 6) ^ 0xD4),
                                     ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1),
                                   a2 - 18 + ((unsigned __int8)(a2 - 18) ^ 0x18u) / 7 + 1)
                               + ((a2 - 21) ^ 0x96)
                               + ((a2 - 24) ^ 0xBA)
                               + 1);
  LOWORD(v3) = v2;
  v4 = ((a2 - 20852) ^ 0x4091)
     + ((a2 + 17542) ^ 0x85EF)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 24159) ^ 0x3237)) ^ (a2 - 4962) ^ 0x8F88) - ((a2 + 14235) ^ 0xECD9),
             ((unsigned __int16)(a2 - 32104) ^ 0x4A2Au) / 0xF + ((a2 - 104) ^ 0x2A) + 1),
           ((unsigned __int16)(a2 - 12907) ^ 0xA77Bu) / 0xF + ((a2 - 107) ^ 0x7B) + 1),
         ((unsigned __int16)(a2 + 25487) ^ 0x621Du) / 0xF + ((a2 - 113) ^ 0x1D) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 + 80) ^ 0xC2) + ((a2 + 74) ^ 0x9B) + 1) ^ (a2 + 65) ^ 0x57,
                                   a2 + 62 + ((unsigned __int8)(a2 + 62) ^ 0xA8u) / 7 + 1)
                               + ((a2 + 56) ^ 0x4A)
                               + ((a2 + 53) ^ 0x64)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v5 + ((a2 + 94) ^ 0x48) + ((a2 + 88) ^ 0x15) + 1) ^ (a2 + 79) ^ 0xDD,
                                   ((a2 + 76) ^ 0x2E) + ((unsigned __int8)(a2 + 76) ^ 0x2Eu) / 7 + 1)
                               + a2
                               + ((a2 + 70) ^ 0xD0)
                               - 54);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 117/290: 0x7ff61f4a5c40 */
__int16 __fastcall sub_7FF61F4A5C40(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      a1 - ((a2 + 77) ^ 0x13) + ((a2 + 80) ^ 0xC2),
                                      ((a2 + 83) ^ 0x71) + ((unsigned __int8)(a2 + 83) ^ 0x71u) / 7 + 1),
                                    ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1)
                                + ((a2 + 95) ^ 0x2D)) ^ (a2 + 98)) ^ 0xDC;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v2 + ((a2 + 88) ^ 0xEA) + ((a2 + 91) ^ 0x66) + ((a2 + 94) ^ 0x48) + 1,
                                         ((a2 + 97) ^ 0xF7) + ((unsigned __int8)(a2 + 97) ^ 0xF7u) / 7 + 1),
                                       ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1),
                                     ((a2 + 106) ^ 4) + ((unsigned __int8)(a2 + 106) ^ 4u) / 7 + 1)
                                 + ((a2 + 109) ^ 0xB3)) ^ (a2 + 112) ^ 0x62)
                               - ((a2 + 115) ^ 0x11));
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROR1__(
                                     v4 + ((a2 - 101) ^ 0xD9) + ((a2 - 98) ^ 0x77) + 1,
                                     ((a2 - 92) ^ 0xE6) + ((unsigned __int8)(a2 - 92) ^ 0xE6u) / 7 + 1) ^ (a2 - 89) ^ 0x95,
                                   ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1)
                               + ((a2 - 80) ^ 0xA2)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    v5 - ((a2 - 84) ^ 0xE),
                                    ((a2 - 78) ^ 0x6C) + ((unsigned __int8)(a2 - 78) ^ 0x6Cu) / 7 + 1) ^ (a2 - 75) ^ 0x1B)
                               + ((a2 - 66) ^ 0x28)
                               + ((a2 - 60) ^ 0x79)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 118/290: 0x7ff61f4a64c0 */
__int16 __fastcall sub_7FF61F4A64C0(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 28) ^ 0x3E)) ^ (a2 + 25) ^ 0x8F) - ((a2 + 22) ^ 0xE0),
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     ((a2 + 16) ^ 0x82) + ((unsigned __int8)(a2 + 16) ^ 0x82u) / 7 + 1) ^ (a2 + 13) ^ 0xD3,
                                   ((a2 + 10) ^ 0x24) + ((unsigned __int8)(a2 + 10) ^ 0x24u) / 7 + 1)
                               + ((a2 + 4) ^ 0xC6)
                               + ((a2 + 1) ^ 0xE8)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v2 + ((a2 + 42) ^ 0xC4) + ((a2 + 36) ^ 0x99) + 1) ^ (a2 + 27) ^ 0x59,
                                   ((a2 + 24) ^ 0xAA) + ((unsigned __int8)(a2 + 24) ^ 0xAAu) / 7 + 1)
                               + ((a2 + 18) ^ 0x4C)
                               + ((a2 + 15) ^ 0x62)
                               + 1);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v4 ^ (a2 - 56) ^ 0x1A) - ((a2 - 59) ^ 0x6B),
                                     ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1),
                                   ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                               + ((a2 - 77) ^ 0x51)
                               - a2
                               + 74);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v5 + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0) - ((a2 - 45) ^ 0xF1),
                                       ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                     ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1),
                                   ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                               + ((a2 - 63) ^ 0xD7)
                               + ((a2 - 60) ^ 0x79)
                               + ((a2 - 66) ^ 0xD7)
                               + 2);
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v6 + ((a2 + 122) ^ 0x54)) ^ (a2 + 119) ^ 0xA5) - ((a2 + 116) ^ 0xF6),
                                       ((a2 + 113) ^ 0x47) + ((unsigned __int8)(a2 + 113) ^ 0x47u) / 7 + 1),
                                     a2 + 110 + ((unsigned __int8)(a2 + 110) ^ 0x98u) / 7 + 1) ^ (a2 + 107) ^ 0xE9,
                                   ((a2 + 104) ^ 0x3A) + ((unsigned __int8)(a2 + 104) ^ 0x3Au) / 7 + 1)
                               + ((a2 + 98) ^ 0xDC)
                               + ((a2 + 101) ^ 0x74)
                               + ((a2 + 95) ^ 0xD2)
                               + 2);
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v7 + ((a2 - 120) ^ 0xDA)) ^ (a2 - 123) ^ 0x2B) - ((a2 - 126) ^ 0x7C),
                                       ((a2 + 127) ^ 0xCD) + ((unsigned __int8)(a2 + 127) ^ 0xCDu) / 7 + 1),
                                     ((a2 + 124) ^ 0x1E) + ((unsigned __int8)(a2 + 124) ^ 0x1Eu) / 7 + 1) ^ (a2 + 121) ^ 0x6F,
                                   a2 + 118 + ((unsigned __int8)(a2 + 118) ^ 0xC0u) / 7 + 1)
                               + ((a2 + 112) ^ 0x62)
                               + ((a2 + 109) ^ 0x4C)
                               + 1);
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 119/290: 0x7ff61f4a7880 */
__int16 __fastcall sub_7FF61F4A7880(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((a1 + ((a2 + 10) ^ 0x24)) ^ (a2 + 7) ^ 0x75) - ((a2 + 4) ^ 0xC6),
                                       ((a2 + 1) ^ 0x17) + ((unsigned __int8)(a2 + 1) ^ 0x17u) / 7 + 1),
                                     a2 - 2 + ((unsigned __int8)(a2 - 2) ^ 0x68u) / 7 + 1),
                                   ((a2 - 8) ^ 0xA) + ((unsigned __int8)(a2 - 8) ^ 0xAu) / 7 + 1)
                               + ((a2 - 14) ^ 0xAC)
                               + ((a2 - 11) ^ 0xA4)
                               + ((a2 - 17) ^ 2)
                               + 2);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v2 + ((a2 + 24) ^ 0xAA)) ^ (a2 + 21) ^ 0xFB) - ((a2 + 18) ^ 0x4C),
                                       ((a2 + 15) ^ 0x9D) + ((unsigned __int8)(a2 + 15) ^ 0x9Du) / 7 + 1),
                                     ((a2 + 12) ^ 0xEE) + ((unsigned __int8)(a2 + 12) ^ 0xEEu) / 7 + 1),
                                   a2 + 6 + ((unsigned __int8)(a2 + 6) ^ 0x90u) / 7 + 1)
                               + ((a2 + 3) ^ 0x1E)
                               + (a2 ^ 0x32)
                               + ((a2 - 3) ^ 0x7C)
                               + 2);
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       ((v4 + ((a2 - 71) ^ 0xAF)) ^ (a2 - 74)) - ((a2 - 77) ^ 0x51),
                                       ((a2 - 80) ^ 0xA2) + ((unsigned __int8)(a2 - 80) ^ 0xA2u) / 7 + 1),
                                     ((a2 - 83) ^ 0xF3) + ((unsigned __int8)(a2 - 83) ^ 0xF3u) / 7 + 1) ^ (a2 - 86) ^ 0x44,
                                   ((a2 - 89) ^ 0x95) + ((unsigned __int8)(a2 - 89) ^ 0x95u) / 7 + 1)
                               + ((a2 - 95) ^ 0x37)
                               + ((a2 - 98) ^ 0x77)
                               + 1);
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     __ROR1__(
                                       v5 + ((a2 - 57) ^ 0x35) + ((a2 - 63) ^ 0x28) + 1,
                                       a2 - 66 + ((unsigned __int8)(a2 - 66) ^ 0x28u) / 7 + 1),
                                     ((a2 - 69) ^ 0x79) + ((unsigned __int8)(a2 - 69) ^ 0x79u) / 7 + 1) ^ (a2 - 72) ^ 0xCA,
                                   ((a2 - 75) ^ 0x1B) + ((unsigned __int8)(a2 - 75) ^ 0x1Bu) / 7 + 1)
                               + ((a2 - 81) ^ 0xBD)
                               + ((a2 - 84) ^ 0xF1)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 120/290: 0x7ff61f4a7b90 */
__int16 __fastcall sub_7FF61F4A7B90(__int16 a1, char a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8
  __int16 v6; // ax
  __int16 v7; // r8

  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      ((a2 - 71) ^ 0xAF) + a1 - a2 + 74,
                                      ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                    ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1)
                                + ((a2 - 56) ^ 0x1A)) ^ (a2 - 53)) ^ 0xC9;
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)((__ROR1__(
                                    __ROR1__(
                                      v2 - ((a2 - 60) ^ 0x86) + ((a2 - 57) ^ 0x35),
                                      ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                    ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1)
                                + ((a2 - 42) ^ 0xA0)) ^ (a2 - 39)) ^ 0x4F;
  LOWORD(v3) = v2;
  v4 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v4 + ((a2 + 4) ^ 0xC6) + ((a2 + 7) ^ 0x8A) + 1,
                                         ((a2 + 13) ^ 0xD3) + ((unsigned __int8)(a2 + 13) ^ 0xD3u) / 7 + 1) ^ (a2 + 16) ^ 0x82,
                                       ((a2 + 19) ^ 0x31) + ((unsigned __int8)(a2 + 19) ^ 0x31u) / 7 + 1),
                                     a2 + 22 + ((unsigned __int8)(a2 + 22) ^ 0xE0u) / 7 + 1)
                                 + ((a2 + 25) ^ 0x8F)) ^ (a2 + 28) ^ 0x3E)
                               - ((a2 + 31) ^ 0xED));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v5 + ((a2 + 18) ^ 0x4C) + ((a2 + 21) ^ 4) + 1,
                                         ((a2 + 27) ^ 0x59) + ((unsigned __int8)(a2 + 27) ^ 0x59u) / 7 + 1) ^ (a2 + 30) ^ 8,
                                       ((a2 + 33) ^ 0xB7) + ((unsigned __int8)(a2 + 33) ^ 0xB7u) / 7 + 1),
                                     ((a2 + 36) ^ 0x66) + ((unsigned __int8)(a2 + 36) ^ 0x66u) / 7 + 1)
                                 + ((a2 + 39) ^ 0x15)) ^ (a2 + 42) ^ 0xC4)
                               - ((a2 + 45) ^ 0x73));
  LOWORD(v3) = v5;
  v6 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v6 + ((a2 + 85) ^ 0x3B) + ((a2 + 88) ^ 0x15) + ((a2 + 91) ^ 0x99) + 1,
                                         a2 + 94 + ((unsigned __int8)(a2 + 94) ^ 0x48u) / 7 + 1),
                                       ((a2 + 100) ^ 0xA6) + ((unsigned __int8)(a2 + 100) ^ 0xA6u) / 7 + 1),
                                     ((a2 + 103) ^ 0x55) + ((unsigned __int8)(a2 + 103) ^ 0x55u) / 7 + 1)
                                 + ((a2 + 106) ^ 4)) ^ (a2 + 109) ^ 0xB3)
                               - ((a2 + 112) ^ 0x62));
  LOWORD(v3) = v6;
  v7 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(((__ROL1__(
                                     __ROR1__(
                                       __ROR1__(
                                         v7 + ((a2 + 99) ^ 0xC1) + ((a2 + 102) ^ 0x8F) + ((a2 + 105) ^ 0x1F) + 1,
                                         ((a2 + 108) ^ 0xCE) + ((unsigned __int8)(a2 + 108) ^ 0xCEu) / 7 + 1),
                                       ((a2 + 114) ^ 0x2C) + ((unsigned __int8)(a2 + 114) ^ 0x2Cu) / 7 + 1),
                                     ((a2 + 117) ^ 0xDB) + ((unsigned __int8)(a2 + 117) ^ 0xDBu) / 7 + 1)
                                 + ((a2 + 120) ^ 0x8A)) ^ (a2 + 123) ^ 0x39)
                               - ((a2 + 126) ^ 0xE8));
  LOWORD(v3) = v7;
  return v3 >> 8;
}

/* Function 121/290: 0x7ff61f4a8bb0 */
__int16 __fastcall sub_7FF61F4A8BB0(__int16 a1, __int16 a2)
{
  __int16 v2; // r8
  unsigned int v3; // et0
  __int16 v4; // ax
  __int16 v5; // r8

  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (a1 ^ (a2 - 105) ^ 0x45) - ((a2 - 108) ^ 0x96),
                                     a2 - 114 + ((unsigned __int8)(a2 - 114) ^ 0x38u) / 7 + 1) ^ (a2 - 117) ^ 0x89,
                                   ((a2 - 120) ^ 0xDA) + ((unsigned __int8)(a2 - 120) ^ 0xDAu) / 7 + 1)
                               + ((a2 - 123) ^ 0xD4)
                               + ((a2 - 126) ^ 0x7C)
                               + 1);
  LOWORD(v3) = a1;
  v2 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     (v2 ^ (a2 - 91) ^ 0xCB) - ((a2 - 94) ^ 0x1C),
                                     ((a2 - 100) ^ 0xBE) + ((unsigned __int8)(a2 - 100) ^ 0xBEu) / 7 + 1),
                                   a2 - 106 + ((unsigned __int8)(a2 - 106) ^ 0x60u) / 7 + 1)
                               + ((a2 - 109) ^ 0x4E)
                               + (a2 ^ 2)
                               - 111);
  LOWORD(v3) = v2;
  v4 = ((a2 - 16588) ^ 0x5249)
     + ((a2 + 21806) ^ 0x97A7)
     + __ROL2__(
         __ROL2__(
           __ROR2__(
             (((v3 >> 8) + ((a2 - 19895) ^ 0x207F)) ^ (a2 - 698) ^ 0x7DD0) - ((a2 + 18499) ^ 0xDB21),
             ((unsigned __int16)(a2 - 27840) ^ 0x3872u) / 0xF + ((a2 + 64) ^ 0x72) + 1),
           ((unsigned __int16)(a2 - 8643) ^ 0x95C3u) / 0xF + ((a2 + 61) ^ 0xC3) + 1),
         ((unsigned __int16)(a2 + 29751) ^ 0x5065u) / 0xF + ((a2 + 55) ^ 0x65) + 1)
     + 2;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   (v4 + ((a2 - 8) ^ 0xA) + ((a2 - 14) ^ 0x53) + 1) ^ (a2 - 23) ^ 0x9F,
                                   a2 - 26 + ((unsigned __int8)(a2 - 26) ^ 0xF0u) / 7 + 1)
                               + ((a2 - 32) ^ 0x92));
  LOWORD(v3) = v4;
  v5 = v3 >> 8;
  HIWORD(v3) = (unsigned __int8)(__ROL1__(
                                   __ROL1__(
                                     ((v5 + ((a2 + 6) ^ 0x90)) ^ (a2 + 3) ^ 0xE1) - (a2 ^ 0x32),
                                     ((a2 - 6) ^ 0xD4) + ((unsigned __int8)(a2 - 6) ^ 0xD4u) / 7 + 1) ^ (a2 - 9) ^ 0x25,
                                   ((a2 - 12) ^ 0x76) + ((unsigned __int8)(a2 - 12) ^ 0x76u) / 7 + 1)
                               + ((a2 - 15) ^ 0x38)
                               + ((a2 - 18) ^ 0x18)
                               + 1);
  LOWORD(v3) = v5;
  return v3 >> 8;
}

/* Function 122/290: 0x7ff61f4a9c40 */
__int64 __fastcall sub_7FF61F4A9C40(int a1, int a2)
{
  return a1 ^ (a2 + 24085) ^ (a2 + 20838) ^ 0x378Bu;
}

/* Function 123/290: 0x7ff61f4a9d90 */
__int16 __fastcall sub_7FF61F4A9D90(__int16 a1, __int16 a2)
{
  return __ROR2__(
           __ROL2__(
             (a1 + ((a2 + 20305) ^ 0x80A7)) ^ (a2 + 1108) ^ 0x2356,
             ((a2 - 97) ^ 0x6D) + ((unsigned __int16)(a2 - 29281) ^ 0xD26Du) / 0xF + 1) ^ (a2 - 2139) ^ 0x17CB,
           ((a2 - 88) ^ 0x7A) + ((unsigned __int16)(a2 - 21336) ^ 0xBA7Au) / 0xF + 1);
}

/* Function 124/290: 0x7ff61f4a9ee0 */
__int64 __fastcall sub_7FF61F4A9EE0(int a1, int a2)
{
  int v2; // eax
  int v3; // r8d

  HIWORD(v2) = HIWORD(a1);
  LOWORD(v2) = __ROL2__(a1, ((unsigned __int16)(a2 + 24184) ^ 0x598Au) / 0xF + ((a2 + 120) ^ 0x8A) + 1);
  v3 = v2 ^ (a2 - 14210) ^ 0x9EE8;
  LOWORD(v3) = __ROR2__(
                 v2 ^ (a2 - 14210) ^ 0x9EE8,
                 ((a2 - 127) ^ 0x97) + ((unsigned __int16)(a2 + 32129) ^ 0x4197u) / 0xF + 1);
  return v3 ^ (a2 - 17457) ^ 0x935Du;
}

/* Function 125/290: 0x7ff61f4a9fb0 */
__int16 __fastcall sub_7FF61F4A9FB0(__int16 a1, __int16 a2)
{
  return __ROR2__(
           __ROL2__(
             a1 ^ (a2 - 21869) ^ 0xDCB1,
             ((a2 - 34) ^ 0xC8) + ((unsigned __int16)(a2 + 13278) ^ 0x8BC8u) / 0xF + 1) ^ (a2 - 25116) ^ 0xD126,
           ((a2 - 25) ^ 0xD5) + ((unsigned __int16)(a2 + 21223) ^ 0x73D5u) / 0xF + 1);
}

/* Function 126/290: 0x7ff61f4aa010 */
__int64 __fastcall sub_7FF61F4AA010(int a1, int a2)
{
  int v2; // eax
  int v3; // r8d

  HIWORD(v2) = HIWORD(a1);
  LOWORD(v2) = __ROL2__(a1, ((unsigned __int16)(a2 + 21223) ^ 0x73D5u) / 0xF + ((a2 - 25) ^ 0xD5) + 1);
  v3 = v2 ^ (a2 - 25116) ^ 0xD126;
  LOWORD(v3) = __ROR2__(
                 v2 ^ (a2 - 25116) ^ 0xD126,
                 ((a2 - 34) ^ 0xC8) + ((unsigned __int16)(a2 + 13278) ^ 0x8BC8u) / 0xF + 1);
  return v3 ^ (a2 - 21869) ^ 0xDCB1u;
}

/* Function 127/290: 0x7ff61f4aa0e0 */
__int64 __fastcall sub_7FF61F4AA0E0(int a1, int a2)
{
  return a1 ^ (a2 + 28349) ^ (a2 + 25102) ^ 0x14FBu;
}

/* Function 128/290: 0x7ff61f4ab170 */
__int64 __fastcall sub_7FF61F4AB170(int a1, int a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rt0
  int v4; // r9d
  int v5; // eax
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // r9d
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // r8d

  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    __ROL1__(
                                      ((unsigned __int8)(((a1 + ((a2 - 52) ^ 0xAE)) ^ (54 - a2)) - ((a2 - 58) ^ 0x50)) >> (((unsigned __int8)(a2 - 61) ^ 0xA1u) % 7 + 1)) | ((((a1 + ((a2 + 204) ^ 0xAE)) ^ (54 - a2)) - ((a2 + 198) ^ 0x50)) << ((((unsigned __int8)(a2 - 61) ^ 0xA1u) % 7) ^ 7)),
                                      ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                    ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1)
                                + ((a2 - 76) ^ 0x36)
                                + ((a2 - 79) ^ 0x78)
                                + 1);
  LODWORD(v3) = a1;
  v2 = v3 >> 8;
  v4 = ((unsigned __int16)(((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) >> (((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF + 1)) | ((((v2 + ((a2 + 54234) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) << ((((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF) ^ 0xF));
  LOWORD(v4) = __ROL2__(
                 ((unsigned __int16)(((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) >> (((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF + 1)) | ((((unsigned __int16)((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895)) ^ 0x1185) - ((unsigned __int16)(a2 + 27092) ^ 0x6ED6)) << ((((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF) ^ 0xF)),
                 ((a2 - 50) ^ 0x78) + ((unsigned __int16)(a2 - 50) ^ 0x2978u) / 0xF + 1);
  v5 = v4 ^ (a2 + 19147) ^ 0x86C9;
  LOWORD(v5) = __ROL2__(v5, ((unsigned __int16)(a2 - 27192) ^ 0xE41Au) / 0xF + ((a2 - 56) ^ 0x1A) + 1);
  HIDWORD(v3) = ((a2 + 11202) ^ 0xFFFF9EBC) + ((a2 + 30399) ^ 0x3F2) + v5 + 1;
  LODWORD(v3) = v2;
  v6 = v3 >> 16;
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    (v6 + ((a2 - 24) ^ 0xBA) + ((a2 - 30) ^ 0xA3) + 1) ^ (a2 - 39) ^ 0x4F,
                                    a2 - 42 + ((unsigned __int8)(a2 - 42) ^ 0xA0u) / 7 + 1)
                                + ((a2 - 48) ^ 0x42));
  LODWORD(v3) = v6;
  v7 = v3 >> 8;
  v8 = (v7 ^ (a2 + 120) ^ 0x8A) - ((a2 + 117) ^ 0xDB);
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    ((unsigned __int8)v8 >> ((((unsigned __int8)(a2 + 111) ^ 0x7Du) % 7) ^ 7)) | (v8 << (((unsigned __int8)(a2 + 111) ^ 0x7Du) % 7 + 1)) & 0xFE,
                                    ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1)
                                + ((a2 + 102) ^ 0x8F)
                                + ((a2 + 99) ^ 0xC1)
                                + 1);
  LODWORD(v3) = v7;
  v9 = v3 >> 8;
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    ((unsigned __int8)((v9 ^ (a2 - 122) ^ 0x10) - ((a2 - 125) ^ 0x61)) >> ((((unsigned __int8)(a2 + 125) ^ 3u) % 7) ^ 7)) | (((v9 ^ (a2 + 134) ^ 0x10) - ((a2 + 131) ^ 0x61)) << (((unsigned __int8)(a2 + 125) ^ 3u) % 7 + 1)) & 0xFE,
                                    ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1)
                                + ((a2 + 116) ^ 9)
                                + ((a2 + 113) ^ 0x47)
                                + 1);
  LODWORD(v3) = v9;
  v10 = v3 >> 8;
  v11 = ((unsigned __int16)(((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) >> (((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF + 1)) | ((((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 + 51092) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) << ((((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF) ^ 0xF));
  LOWORD(v11) = __ROL2__(
                  __ROL2__(
                    ((unsigned __int16)(((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) >> (((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF + 1)) | ((((unsigned __int16)((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444)) ^ 0xB96) - ((unsigned __int16)(a2 + 4753) ^ 0x68E7)) << ((((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF) ^ 0xF)),
                    ((a2 - 117) ^ 0x89) + ((unsigned __int16)(a2 - 22389) ^ 0x2389u) / 0xF + 1),
                  ((a2 - 123) ^ 0x2B) + ((unsigned __int16)(a2 + 16005) ^ 0xDE2Bu) / 0xF + 1);
  HIDWORD(v3) = v11 + ((a2 - 11137) ^ 0xFFFF98CD) + ((a2 - 30334) ^ 0xFFFFC483) + ((a2 + 8060) ^ 0x9E1) + 2;
  LODWORD(v3) = v10;
  LOBYTE(v6) = ((a2 + 954039582) ^ 0x41435208u) % 0x1F;
  v12 = ((((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) >> (((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F + 1)) | ((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) << ~(((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F))) << (v6 + 1)) | ((((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) >> (((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F + 1)) | ((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) << ~(((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F))) >> ~(_BYTE)v6);
  return ((v12 << (((a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F + 1)) | (v12 >> ~(((a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F)))
       + ((a2 - 803119595) ^ 0xECF29604)
       + ((a2 - 542903281) ^ 0xB66BDB62)
       + 2;
}

/* Function 129/290: 0x7ff61f4ab6e0 */
__int64 __fastcall sub_7FF61F4AB6E0(int a1, int a2)
{
  int v2; // r9d
  int v3; // r8d
  unsigned __int64 v4; // rt0
  int v5; // r9d
  int v6; // r9d
  int v7; // r8d
  int v8; // r8d
  int v9; // r9d
  char v10; // al
  unsigned int v11; // r8d

  v2 = a1 - ((a2 + 39) ^ 0x15) + ((a2 + 42) ^ 0xC4);
  HIDWORD(v4) = (unsigned __int8)(((__ROR1__(
                                      (((unsigned __int8)v2 >> (((unsigned __int8)(a2 + 45) ^ 0x73u) % 7 + 1)) | (v2 << ((((unsigned __int8)(a2 + 45) ^ 0x73u) % 7) ^ 7))) ^ (a2 + 48) ^ 0x22,
                                      ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1)
                                  + ((a2 + 57) ^ 0x2F)) ^ (a2 + 60) ^ 0xDE)
                                - ((a2 + 63) ^ 0x8D));
  LODWORD(v4) = a1;
  v3 = v4 >> 8;
  v5 = v3 - ((a2 + 53) ^ 0x9B) + ((a2 + 56) ^ 0x4A);
  HIDWORD(v4) = (unsigned __int8)(((__ROR1__(
                                      (((unsigned __int8)v5 >> (((unsigned __int8)(a2 + 59) ^ 0xF9u) % 7 + 1)) | (v5 << ((((unsigned __int8)(a2 + 59) ^ 0xF9u) % 7) ^ 7))) ^ (a2 + 62) ^ 0xA8,
                                      ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1)
                                  + ((a2 + 71) ^ 0xB5)) ^ (a2 + 74) ^ 0x64)
                                - ((a2 + 77) ^ 0x13));
  LODWORD(v4) = v3;
  v6 = v4 >> 8;
  v7 = v6 - ((a2 + 67) ^ 0x21) + ((a2 + 70) ^ 0xD0);
  HIDWORD(v4) = (unsigned __int8)((__ROR1__(
                                     ((unsigned __int8)v7 >> (((unsigned __int8)(a2 + 73) ^ 0x7Fu) % 7 + 1)) | (v7 << ((((unsigned __int8)(a2 + 73) ^ 0x7Fu) % 7) ^ 7)),
                                     ((a2 + 79) ^ 0xDD) + ((unsigned __int8)(a2 + 79) ^ 0xDDu) / 7 + 1)
                                 + ((a2 + 85) ^ 0x3B)) ^ (a2 + 88)) ^ 0xEA;
  LODWORD(v4) = v6;
  v8 = v4 >> 8;
  v9 = v8 - ((a2 + 81) ^ 0xA7) + ((a2 + 84) ^ 0x56);
  HIDWORD(v4) = (unsigned __int8)((__ROR1__(
                                     ((unsigned __int8)v9 >> (((unsigned __int8)(a2 + 87) ^ 5u) % 7 + 1)) | (v9 << ((((unsigned __int8)(a2 + 87) ^ 5u) % 7) ^ 7)),
                                     ((a2 + 93) ^ 0x63) + ((unsigned __int8)(a2 + 93) ^ 0x63u) / 7 + 1)
                                 + ((a2 + 99) ^ 0xC1)) ^ (a2 + 102)) ^ 0x70;
  LODWORD(v4) = v8;
  v10 = ((a2 - 2024975740) ^ 0x938C8446) % 0x1F;
  v11 = (((((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) >> (((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F + 1)) | (((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) << ~(((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F))) >> (v10 + 1)) | (((((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) >> (((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F + 1)) | (((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) << ~(((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F))) << ~v10);
  return ((((v11 << (((a2 - 7600249) ^ 0xF84926F5) % 0x1F + 1)) | (v11 >> ~(((a2 - 7600249) ^ 0xF84926F5) % 0x1F)))
         + ((a2 + 2009775242) ^ 0x5D05C9A4)) ^ (a2 - 267816563) ^ 0xC1C26C53)
       - ((a2 + 1749558928) ^ 0x267F0F02);
}

/* Function 130/290: 0x7ff61f4bdb00 */
__int64 __fastcall sub_7FF61F4BDB00(int a1, int a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rt0
  int v4; // r9d
  int v5; // eax
  int v6; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // r9d
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // r8d

  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    __ROL1__(
                                      ((unsigned __int8)(((a1 + ((a2 - 52) ^ 0xAE)) ^ (54 - a2)) - ((a2 - 58) ^ 0x50)) >> (((unsigned __int8)(a2 - 61) ^ 0xA1u) % 7 + 1)) | ((((a1 + ((a2 + 204) ^ 0xAE)) ^ (54 - a2)) - ((a2 + 198) ^ 0x50)) << ((((unsigned __int8)(a2 - 61) ^ 0xA1u) % 7) ^ 7)),
                                      ((a2 - 64) ^ 0xF2) + ((unsigned __int8)(a2 - 64) ^ 0xF2u) / 7 + 1) ^ (a2 - 67) ^ 0x43,
                                    ((a2 - 70) ^ 0x94) + ((unsigned __int8)(a2 - 70) ^ 0x94u) / 7 + 1)
                                + ((a2 - 76) ^ 0x36)
                                + ((a2 - 79) ^ 0x78)
                                + 1);
  LODWORD(v3) = a1;
  v2 = v3 >> 8;
  v4 = ((unsigned __int16)(((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) >> (((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF + 1)) | ((((v2 + ((a2 + 54234) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) << ((((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF) ^ 0xF));
  LOWORD(v4) = __ROL2__(
                 ((unsigned __int16)(((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895) ^ 0x1185) - ((a2 + 27092) ^ 0x6ED6)) >> (((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF + 1)) | ((((unsigned __int16)((v2 + ((a2 - 11302) ^ 0xB434)) ^ (a2 + 7895)) ^ 0x1185) - ((unsigned __int16)(a2 + 27092) ^ 0x6ED6)) << ((((unsigned __int16)(a2 - 19247) ^ 0xCC27u) % 0xF) ^ 0xF)),
                 ((a2 - 50) ^ 0x78) + ((unsigned __int16)(a2 - 50) ^ 0x2978u) / 0xF + 1);
  v5 = v4 ^ (a2 + 19147) ^ 0x86C9;
  LOWORD(v5) = __ROL2__(v5, ((unsigned __int16)(a2 - 27192) ^ 0xE41Au) / 0xF + ((a2 - 56) ^ 0x1A) + 1);
  HIDWORD(v3) = ((a2 + 11202) ^ 0xFFFF9EBC) + ((a2 + 30399) ^ 0x3F2) + v5 + 1;
  LODWORD(v3) = v2;
  v6 = v3 >> 16;
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    (v6 + ((a2 - 24) ^ 0xBA) + ((a2 - 30) ^ 0xA3) + 1) ^ (a2 - 39) ^ 0x4F,
                                    a2 - 42 + ((unsigned __int8)(a2 - 42) ^ 0xA0u) / 7 + 1)
                                + ((a2 - 48) ^ 0x42));
  LODWORD(v3) = v6;
  v7 = v3 >> 8;
  v8 = (v7 ^ (a2 + 120) ^ 0x8A) - ((a2 + 117) ^ 0xDB);
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    ((unsigned __int8)v8 >> ((((unsigned __int8)(a2 + 111) ^ 0x7Du) % 7) ^ 7)) | (v8 << (((unsigned __int8)(a2 + 111) ^ 0x7Du) % 7 + 1)) & 0xFE,
                                    ((a2 + 105) ^ 0x1F) + ((unsigned __int8)(a2 + 105) ^ 0x1Fu) / 7 + 1)
                                + ((a2 + 102) ^ 0x8F)
                                + ((a2 + 99) ^ 0xC1)
                                + 1);
  LODWORD(v3) = v7;
  v9 = v3 >> 8;
  HIDWORD(v3) = (unsigned __int8)(__ROL1__(
                                    ((unsigned __int8)((v9 ^ (a2 - 122) ^ 0x10) - ((a2 - 125) ^ 0x61)) >> ((((unsigned __int8)(a2 + 125) ^ 3u) % 7) ^ 7)) | (((v9 ^ (a2 + 134) ^ 0x10) - ((a2 + 131) ^ 0x61)) << (((unsigned __int8)(a2 + 125) ^ 3u) % 7 + 1)) & 0xFE,
                                    ((a2 + 119) ^ 0xA5) + ((unsigned __int8)(a2 + 119) ^ 0xA5u) / 7 + 1)
                                + ((a2 + 116) ^ 9)
                                + ((a2 + 113) ^ 0x47)
                                + 1);
  LODWORD(v3) = v9;
  v10 = v3 >> 8;
  v11 = ((unsigned __int16)(((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) >> (((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF + 1)) | ((((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 + 51092) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) << ((((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF) ^ 0xF));
  LOWORD(v11) = __ROL2__(
                  __ROL2__(
                    ((unsigned __int16)(((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444) ^ 0xB96) - ((a2 + 4753) ^ 0x68E7)) >> (((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF + 1)) | ((((unsigned __int16)((v10 + ((a2 + 31895) ^ 0xAE45)) ^ (a2 - 14444)) ^ 0xB96) - ((unsigned __int16)(a2 + 4753) ^ 0x68E7)) << ((((unsigned __int16)(a2 + 23950) ^ 0xC638u) % 0xF) ^ 0xF)),
                    ((a2 - 117) ^ 0x89) + ((unsigned __int16)(a2 - 22389) ^ 0x2389u) / 0xF + 1),
                  ((a2 - 123) ^ 0x2B) + ((unsigned __int16)(a2 + 16005) ^ 0xDE2Bu) / 0xF + 1);
  HIDWORD(v3) = v11 + ((a2 - 11137) ^ 0xFFFF98CD) + ((a2 - 30334) ^ 0xFFFFC483) + ((a2 + 8060) ^ 0x9E1) + 2;
  LODWORD(v3) = v10;
  LOBYTE(v6) = ((a2 + 954039582) ^ 0x41435208u) % 0x1F;
  v12 = ((((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) >> (((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F + 1)) | ((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) << ~(((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F))) << (v6 + 1)) | ((((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) >> (((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F + 1)) | ((((unsigned int)(v3 >> 16) + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15) << ~(((a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F))) >> ~(_BYTE)v6);
  return ((v12 << (((a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F + 1)) | (v12 >> ~(((a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F)))
       + ((a2 - 803119595) ^ 0xECF29604)
       + ((a2 - 542903281) ^ 0xB66BDB62)
       + 2;
}

/* Function 131/290: 0x7ff61f4be070 */
__int64 __fastcall sub_7FF61F4BE070(int a1, int a2)
{
  int v2; // r9d
  int v3; // r8d
  unsigned __int64 v4; // rt0
  int v5; // r9d
  int v6; // r9d
  int v7; // r8d
  int v8; // r8d
  int v9; // r9d
  char v10; // al
  unsigned int v11; // r8d

  v2 = a1 - ((a2 + 39) ^ 0x15) + ((a2 + 42) ^ 0xC4);
  HIDWORD(v4) = (unsigned __int8)(((__ROR1__(
                                      (((unsigned __int8)v2 >> (((unsigned __int8)(a2 + 45) ^ 0x73u) % 7 + 1)) | (v2 << ((((unsigned __int8)(a2 + 45) ^ 0x73u) % 7) ^ 7))) ^ (a2 + 48) ^ 0x22,
                                      ((a2 + 51) ^ 0xD1) + ((unsigned __int8)(a2 + 51) ^ 0xD1u) / 7 + 1)
                                  + ((a2 + 57) ^ 0x2F)) ^ (a2 + 60) ^ 0xDE)
                                - ((a2 + 63) ^ 0x8D));
  LODWORD(v4) = a1;
  v3 = v4 >> 8;
  v5 = v3 - ((a2 + 53) ^ 0x9B) + ((a2 + 56) ^ 0x4A);
  HIDWORD(v4) = (unsigned __int8)(((__ROR1__(
                                      (((unsigned __int8)v5 >> (((unsigned __int8)(a2 + 59) ^ 0xF9u) % 7 + 1)) | (v5 << ((((unsigned __int8)(a2 + 59) ^ 0xF9u) % 7) ^ 7))) ^ (a2 + 62) ^ 0xA8,
                                      ((a2 + 65) ^ 0x57) + ((unsigned __int8)(a2 + 65) ^ 0x57u) / 7 + 1)
                                  + ((a2 + 71) ^ 0xB5)) ^ (a2 + 74) ^ 0x64)
                                - ((a2 + 77) ^ 0x13));
  LODWORD(v4) = v3;
  v6 = v4 >> 8;
  v7 = v6 - ((a2 + 67) ^ 0x21) + ((a2 + 70) ^ 0xD0);
  HIDWORD(v4) = (unsigned __int8)((__ROR1__(
                                     ((unsigned __int8)v7 >> (((unsigned __int8)(a2 + 73) ^ 0x7Fu) % 7 + 1)) | (v7 << ((((unsigned __int8)(a2 + 73) ^ 0x7Fu) % 7) ^ 7)),
                                     ((a2 + 79) ^ 0xDD) + ((unsigned __int8)(a2 + 79) ^ 0xDDu) / 7 + 1)
                                 + ((a2 + 85) ^ 0x3B)) ^ (a2 + 88)) ^ 0xEA;
  LODWORD(v4) = v6;
  v8 = v4 >> 8;
  v9 = v8 - ((a2 + 81) ^ 0xA7) + ((a2 + 84) ^ 0x56);
  HIDWORD(v4) = (unsigned __int8)((__ROR1__(
                                     ((unsigned __int8)v9 >> (((unsigned __int8)(a2 + 87) ^ 5u) % 7 + 1)) | (v9 << ((((unsigned __int8)(a2 + 87) ^ 5u) % 7) ^ 7)),
                                     ((a2 + 93) ^ 0x63) + ((unsigned __int8)(a2 + 93) ^ 0x63u) / 7 + 1)
                                 + ((a2 + 99) ^ 0xC1)) ^ (a2 + 102)) ^ 0x70;
  LODWORD(v4) = v8;
  v10 = ((a2 - 2024975740) ^ 0x938C8446) % 0x1F;
  v11 = (((((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) >> (((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F + 1)) | (((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) << ~(((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F))) >> (v10 + 1)) | (((((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) >> (((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F + 1)) | (((unsigned int)(v4 >> 8) + ((a2 + 773048693) ^ 0x9BDD56DB) + ((a2 + 512832379) ^ 0x65569C39)) << ~(((a2 - 1764759426) ^ 0xCA133EE8) % 0x1F))) << ~v10);
  return ((((v11 << (((a2 - 7600249) ^ 0xF84926F5) % 0x1F + 1)) | (v11 >> ~(((a2 - 7600249) ^ 0xF84926F5) % 0x1F)))
         + ((a2 + 2009775242) ^ 0x5D05C9A4)) ^ (a2 - 267816563) ^ 0xC1C26C53)
       - ((a2 + 1749558928) ^ 0x267F0F02);
}

/* Function 132/290: 0x7ff61f4e44a0 */
__int64 __fastcall sub_7FF61F4E44A0(int a1, int a2)
{
  unsigned int v2; // eax

  v2 = (((a1 ^ (a2 - 103934576) ^ 0xAC40DA02) << (((a2 - 19278014) ^ 0x59E883Cu) % 0x1F + 1)) | ((a1 ^ (a2 - 103934576) ^ 0xAC40DA02) >> ~(((a2 - 19278014) ^ 0x59E883Cu) % 0x1F))) ^ (a2 - 2036653505) ^ 0xA0E1E58D;
  return (v2 >> (((a2 - 1776437191) ^ 0xD768A02F) % 0x1F + 1)) | (v2 << ~(((a2 - 1776437191) ^ 0xD768A02F) % 0x1F));
}

/* Function 133/290: 0x7ff61f4e46d0 */
__int64 __fastcall sub_7FF61F4E46D0(int a1, int a2)
{
  return ((a1 ^ (a2 + 1024779881) ^ 0x2EB6611F) + ((a2 + 940123319) ^ 0xD558B2E5)) ^ (a2 - 1337468486) ^ 0x3A155594;
}

/* Function 134/290: 0x7ff61f4e4730 */
__int64 __fastcall sub_7FF61F4E4730(unsigned int a1, int a2)
{
  unsigned int v2; // r8d

  v2 = ((a1 << (((a2 + 668229240) ^ 0xAC27598A) % 0x1F + 1)) | (a1 >> ~(((a2 + 668229240) ^ 0xAC27598A) % 0x1F))) ^ (a2 + 408012926) ^ 0x75A09EE8;
  return ((v2 >> (((a2 - 1869578879) ^ 0xDA5D4197) % 0x1F + 1)) | (v2 << ~(((a2 - 1869578879) ^ 0xDA5D4197) % 0x1F))) ^ (a2 - 1954235441) ^ 0x80FF935D;
}

/* Function 135/290: 0x7ff61f4e47e0 */
__int64 __fastcall sub_7FF61F4E47E0(int a1, int a2)
{
  unsigned int v2; // eax

  v2 = (((a1 ^ (a2 - 1954235441) ^ 0x80FF935D) << (((a2 - 1869578879) ^ 0xDA5D4197) % 0x1F + 1)) | ((a1 ^ (a2 - 1954235441) ^ 0x80FF935D) >> ~(((a2 - 1869578879) ^ 0xDA5D4197) % 0x1F))) ^ (a2 + 408012926) ^ 0x75A09EE8;
  return (v2 >> (((a2 + 668229240) ^ 0xAC27598A) % 0x1F + 1)) | (v2 << ~(((a2 + 668229240) ^ 0xAC27598A) % 0x1F));
}

/* Function 136/290: 0x7ff61f4e49f0 */
__int64 __fastcall sub_7FF61F4E49F0(int a1, int a2)
{
  return ((a1 ^ (a2 - 825520984) ^ 0x3751A7A) + ((a2 - 910177546) ^ 0xAA176C40)) ^ (a2 + 1107197945) ^ 0xED40EEF;
}

/* Function 137/290: 0x7ff61f4e4a50 */
__int64 __fastcall sub_7FF61F4E4A50(int a1, int a2)
{
  return (a2 + 490430990) ^ a1 ^ (a2 - 1442287939) ^ 0x1FE114FBu;
}

/* Function 138/290: 0x7ff61f4e5170 */
__int64 __fastcall sub_7FF61F4E5170(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r11
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int128 v25; // rt0
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx

  v3 = ((a1 + ((a2 + 0x5B58DE0AA499163Fi64) ^ 0xAC6B22954698E73Bui64)) ^ (a2 + 0x545A1C0C2C5A613Ci64) ^ 0x67EB6673E1DC448Ci64)
     - ((a2 + 0x44249E02B41BAC39i64) ^ 0x5C65218D7D1FA1DDi64);
  v4 = (a2 + 0x53A110083BDCF736i64) ^ 0xA4DF228F1862FF2Eui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x2322DE72C39E4233i64) ^ 0xEBA7668DB3A65C7Fui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1013038541) ^ 0xB3A65C7F) - v9) >> 1)) >> 5);
  v11 = ((v7 << (v10 + 1)) | (v7 >> ~v10)) ^ (a2 + 0x13A4DC6C4B5F8D30i64) ^ 0xBDAD21934EE9B9D0ui64;
  v12 = (a2 + 0x21ADE6AD320D82Di64) ^ 0x64AAE2B5EA2D1721i64;
  v13 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 752822227) ^ 0xEA2D1721) - v13) >> 1)) >> 5);
  v15 = (v11 << (v14 + 1)) | (v11 >> ~v14);
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x384C170506B4EE2i64) ^ 0xE4E52E77A847680Aui64)) >> 64;
  v17 = ((a2 - 30) ^ 0xA) - 63 * ((v16 + (((((_DWORD)a2 + 1349209826) ^ 0xA847680A) - v16) >> 1)) >> 5);
  v18 = ((((v15
          + ((a2 + 0x23141E6AE2A36E27i64) ^ 0xE5BD61F520B3D1C3ui64)
          + ((a2 + 0x53929C6C6A64B924i64) ^ 0x245ADD6C4408D0EBi64)
          + 1) ^ (a2 + 0x52141D62B9276DEBi64) ^ 0xACA57E9DD67D5017ui64)
        - ((a2 + 0x239A9D6C40E8B8E8i64) ^ 0x67DB26B371C0AD68i64)) << (v17 + 1)) | ((((v15
                                                                                    + ((a2 + 0x23141E6AE2A36E27i64) ^ 0xE5BD61F520B3D1C3ui64)
                                                                                    + ((a2 + 0x53929C6C6A64B924i64) ^ 0x245ADD6C4408D0EBi64)
                                                                                    + 1) ^ (a2 + 0x52141D62B9276DEBi64) ^ 0xACA57E9DD67D5017ui64)
                                                                                  - ((a2 + 0x239A9D6C40E8B8E8i64) ^ 0x67DB26B371C0AD68i64)) >> ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1B811D4C5FEDE4DCi64) ^ 0x5DE723B3DECE22ACui64)) >> 64;
  v20 = ((a2 - 36) ^ 0xAC) - 63 * ((v19 + (((((_DWORD)a2 + 1609426140) ^ 0xDECE22AC) - v19) >> 1)) >> 5);
  v21 = ((((_DWORD)v18 << (v20 + 1)) | (v18 >> ~v20))
       - ((a2 - 407949351) ^ 0x7A117FFD)
       + ((a2 + 1869642454) ^ 0x1554DD4E)
       + ((a2 + 433606954) ^ 0xD435DCC4)) ^ (a2 - 1583768537) ^ 0x6F793A15;
  v22 = (v21 >> ((((_DWORD)a2 - 1323552223) ^ 0xA5FFF4B7) % 0x1F + 1)) | (v21 << ~((((_DWORD)a2 - 1323552223) ^ 0xA5FFF4B7)
                                                                                 % 0x1F));
  v23 = (v22 << ((((_DWORD)a2 + 954039582) ^ 0x41435208u) % 0x1F + 1)) | (v22 >> ~((((_DWORD)a2 + 954039582) ^ 0x41435208u)
                                                                                 % 0x1F));
  *((_QWORD *)&v25 + 1) = ((v23 << ((((_DWORD)a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F + 1)) | (v23 >> ~((((_DWORD)a2 + 1214255896) ^ 0x77CA0CAAu) % 0x1F)))
                        + (((_DWORD)a2 - 803119595) ^ 0xECF29604)
                        + (((_DWORD)a2 - 542903281) ^ 0xB66BDB62)
                        + 2;
  *(_QWORD *)&v25 = ((v18 << (v20 + 1)) | (v18 >> ~v20))
                  - ((a2 + 0x5B048142E7AF2FD9i64) ^ 0x647D218D7A117FFDi64)
                  + ((a2 + 0x5B9A19486F707AD6i64) ^ 0xACFB668F1554DD4Eui64);
  v24 = v25 >> 32;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE4(v25) + ((a2 + 56) ^ 0x4A)) ^ (a2 + 53) ^ 0x9B)
                                                - ((a2 + 50) ^ 0xEC),
                                                  ((a2 + 47) ^ 0x3D) + ((unsigned __int8)(a2 + 47) ^ 0x3Du) / 7 + 1),
                                                ((a2 + 44) ^ 0x8E) + ((unsigned __int8)(a2 + 44) ^ 0x8Eu) / 7 + 1) ^ (a2 + 41) ^ 0xDF,
                                              a2 + 38 + ((unsigned __int8)(a2 + 38) ^ 0x30u) / 7 + 1)
                                          + ((a2 + 32) ^ 0xD2)
                                          + ((a2 + 35) ^ 0x7E)
                                          + ((a2 + 29) ^ 0xDC)
                                          + 2);
  *(_QWORD *)&v25 = v24;
  v26 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v24) + ((a2 + 70) ^ 0xD0)) ^ (a2 + 67) ^ 0x21)
                                                - ((a2 + 64) ^ 0x72),
                                                  ((a2 + 61) ^ 0xC3) + ((unsigned __int8)(a2 + 61) ^ 0xC3u) / 7 + 1),
                                                ((a2 + 58) ^ 0x14) + ((unsigned __int8)(a2 + 58) ^ 0x14u) / 7 + 1) ^ (a2 + 55) ^ 0x65,
                                              ((a2 + 52) ^ 0xB6) + ((unsigned __int8)(a2 + 52) ^ 0xB6u) / 7 + 1)
                                          + ((a2 + 46) ^ 0x58)
                                          + ((a2 + 49) ^ 0xF8)
                                          + ((a2 + 43) ^ 0x56)
                                          + 2);
  *(_QWORD *)&v25 = v26;
  v27 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v26) + ((a2 + 84) ^ 0x56)) ^ (a2 + 81) ^ 0xA7)
                                                - ((a2 + 78) ^ 0xF8),
                                                  ((a2 + 75) ^ 0x49) + ((unsigned __int8)(a2 + 75) ^ 0x49u) / 7 + 1),
                                                ((a2 + 72) ^ 0x9A) + ((unsigned __int8)(a2 + 72) ^ 0x9Au) / 7 + 1) ^ (a2 + 69) ^ 0xEB,
                                              ((a2 + 66) ^ 0x3C) + ((unsigned __int8)(a2 + 66) ^ 0x3Cu) / 7 + 1)
                                          + ((a2 + 60) ^ 0xDE)
                                          + ((a2 + 57) ^ 0xD0)
                                          + 1);
  *(_QWORD *)&v25 = v27;
  v28 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROR1__(
                                                BYTE1(v27) + ((a2 + 98) ^ 0xDC) + ((a2 + 92) ^ 0x81) + 1,
                                                ((a2 + 89) ^ 0xCF) + ((unsigned __int8)(a2 + 89) ^ 0xCFu) / 7 + 1) ^ (a2 + 83) ^ 0x71,
                                              ((a2 + 80) ^ 0xC2) + ((unsigned __int8)(a2 + 80) ^ 0xC2u) / 7 + 1)
                                          + ((a2 + 74) ^ 0x64)
                                          + ((a2 + 71) ^ 0x4A)
                                          + 1);
  *(_QWORD *)&v25 = v28;
  return v25 >> 8;
}

/* Function 139/290: 0x7ff61f4e7460 */
unsigned __int64 __fastcall sub_7FF61F4E7460(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x13A2DE604ADE142Ai64) ^ a1 ^ 0xE4AAEE97AB3C0972ui64)
     - ((a2 + 0x324206AD29F5F27i64) ^ 0xACA523F5467F66C3ui64);
  v4 = (a2 + 0x139A9E6C5A60AA24i64) ^ 0x67DF6693E1C2C414i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x20191C72E221F521i64) ^ 0x5C66DEBD7D062165i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 501091039) ^ 0x7D062165u) - v9) >> 1)) >> 5);
  v11 = (v7 << (v10 + 1)) | (v7 >> ~v10);
  v12 = (a2 + 0x4312D842F1A48B1Bi64) ^ 0xE46B667DB38CDC07ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 240874725) ^ 0xB38CDC07) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14))
        + ((a2 + 0x5390DE4C7965D618i64) ^ 0x4204D16CB12FC6A7i64)
        + ((a2 - 0x6C65E18F771793EEi64) ^ 0x5318DE687AA90C05i64)
        + ((a2 - 0x5DEB63B5FED8DEEBi64) ^ 0x647DE3B5EA1396A9i64)
        + ((a2 + 0x1B98DD4C4FE9D5DCi64) ^ 0xAC6D21B30499B7ACui64)
        + 2) ^ (a2 + 0x1B049D42D7AB20D9i64) ^ 0xDBEAE78D9FDD14FDui64)
      - ((a2 + 0x1B8219485F6C6BD6i64) ^ 0xE45B228F3B20724Eui64);
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5A009172E72DB6D3i64) ^ 0xACDD618DD663CF9Fui64)) >> 64;
  v17 = ((a2 - 45) ^ 0x9F) - 63 * ((v16 + (((((_DWORD)a2 - 416434477) ^ 0xD663CF9F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B84DD6C6EEF01D0i64) ^ 0x67A5279371A72CF0ui64)) >> 64;
  v20 = ((a2 - 48) ^ 0xF0) - 63 * ((v19 + (((((_DWORD)a2 + 1861157328) ^ 0x71A72CF0u) - v19) >> 1)) >> 5);
  v21 = (v18 << (v20 + 1)) | (v18 >> ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B98D1607E7197CAi64) ^ 0xE4A52197A82DE792ui64)) >> 64;
  v23 = ((a2 - 54) ^ 0x92) - 63 * ((v22 + (((((_DWORD)a2 + 2121373642) ^ 0xA82DE792) - v22) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) << (v23 + 1)) | ((v21 ^ (a2
                                                                                                + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) >> ~v23))
       + ((a2 - 0x646D6293720BD23Ci64) ^ 0x5DBB2293DEB4A234i64)
       + ((a2 - 0x67EAE695F9CD1D39i64) ^ 0x5B42984ABC8EBB1Ci64)
       + ((a2 - 0x64EFE28DEA4A873Fi64) ^ 0x985ADD828608007Aui64)
       + 2;
}

/* Function 140/290: 0x7ff61f4e7780 */
unsigned __int64 __fastcall sub_7FF61F4E7780(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al

  v3 = a1
     - ((a2 + 0x5218C14269310FD9i64) ^ 0xEC67618D259EDFFDui64)
     + ((a2 + 0x2384DD4CE16FC4DCi64) ^ 0xA4EDE3B38A5B82ACui64);
  v4 = (a2 + 0x13021D4A59AE79DFi64) ^ 0x7C6B2695EF18255Bi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x3808170D1ED2EE2i64) ^ 0xABFB6E7753D4C80Aui64;
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1005196A4A2BE3E5i64) ^ 0xE47D2395B8916AB9ui64)) >> 64;
  v9 = ((a2 - 27) ^ 0xB9) - 63 * ((v8 + (((((_DWORD)a2 + 1244390373) ^ 0xB8916AB9) - v8) >> 1)) >> 5);
  v10 = ((((v7 >> (v9 + 1)) | (v7 << ~v9)) + ((a2 + 0x5318DD623AA94DEBi64) ^ 0xA46F3E9D820AB017ui64)) ^ (a2 + 0x439AD968B2E802EEi64) ^ 0x6DE563FFE6C752C6i64)
      + ((a2 + 0x2410DE6A64254E27i64) ^ 0xBCDD21F5CC4131C3ui64)
      + ((a2 + 0x1B92D860DC64032Ai64) ^ 0x1A5A9968CF022B8Di64)
      + ((a2 + 0x1B1A9E6A54A2B82Di64) ^ 0xAFAF22B595BA7721ui64)
      + 1;
  v11 = (a2 + 0x1B981C6CCCE16D30i64) ^ 0x64A6E193FA7719D0i64;
  v12 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 857641680) ^ 0xFA7719D0) - v12) >> 1)) >> 5);
  v14 = ((v10 >> (v13 + 1)) | (v10 << ~v13)) ^ (a2 + 0x1A1A9E7245202233i64) ^ 0x5CBD268D5F33BC7Fi64;
  v15 = (a2 + 0x5BA2D008BD5ED736i64) ^ 0xABBB628FC3F05F2Eui64;
  v16 = (0x410410410410411i64 * (unsigned __int128)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1117857994) ^ 0xC3F05F2E) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 + 0x5B20DE02359D8C39i64) ^ 0xE5AAE18D28AD01DDui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 899517497) ^ 0x28AD01DDu) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 + 0x5BA2DC0CADDC413Ci64) ^ 0xBCAD26738D69A48Cui64)) ^ (a2 + 0x58251E0A261AF63Fi64) ^ 0x64A76295F226473Bi64)
      + ((a2 - 0x67A7678F61A654BEi64) ^ 0x5220DE48A91D1615i64)
      + ((a2 + 0x1B5511824F96F67Bi64) ^ 0x23149042C3A33718i64)
      + ((a2 + 0x1A5ADD8CD7584178i64) ^ 0xAC5B2293D7A02638ui64)
      + ((a2 + 0x1B509988C7D5AB7Ei64) ^ 0xE46D219FA1196B96ui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x24521D7240146081i64) ^ 0xAFE6E2FD05D60E45ui64)) >> 64;
  v24 = ((a2 - 127) ^ 0x45) - 63 * ((v23 + (((((_DWORD)a2 + 1075077249) ^ 0x5D60E45u) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4358D96A3091CA87i64) ^ 0xBCE561B5CF4F53A3ui64)) >> 64;
  v27 = ((a2 - 121) ^ 0xA3) - 63 * ((v26 + (((((_DWORD)a2 + 814860935) ^ 0xCF4F53A3) - v26) >> 1)) >> 5);
  return (((v25 >> (v27 + 1)) | (v25 << ~v27)) + ((a2 - 0x5DBB6295DEF0CB73i64) ^ 0xA5EBEE7598C89901ui64)) ^ (a2 - 0x6DBEE29366B21670i64) ^ 0x5C652193FD853BB0i64;
}

/* Function 141/290: 0x7ff61f4e8550 */
__int64 __fastcall sub_7FF61F4E8550(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rdx
  __int128 v14; // rt0
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx

  v3 = ((a2 - 0x5DAB21B3FEA827ACi64) ^ a1 ^ 0xE47BE67339108504ui64)
     - ((a2 - 0x6DA7678D76E6DCAFi64) ^ 0xACFD229DD453E255ui64);
  v4 = (a2 - 0x6CDB639D676446B5i64) ^ 0xA5EFE79D0ADA9CF7ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 << (v6 + 1)) | (v3 >> ~v6)) ^ (a2 - 0x5C5F2193DFA2FBB8i64) ^ 0xEC6522F3A61DFA48ui64;
  v8 = (a2 + 0x5422C06AA81E4F45i64) ^ 0xA4DD619541615799ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1474408635) ^ 0x41615799u) - v9) >> 1)) >> 5);
  v11 = ((v7 << (v10 + 1)) | (v7 >> ~v10))
      - ((a2 + 0x5BA4DE702FDF9A42i64) ^ 0x5C5B27B7DCA4B4EAi64)
      + ((a2 + 0x5B191C0AB7A0E53Fi64) ^ 0x6BAAE29577E8123Bi64);
  v12 = ((v11 + ((a2 - 17517) ^ 0x11B1)) ^ (a2 + 1680) ^ 0x6F02) - ((a2 + 20877) ^ 0xFFFFCC53);
  LOWORD(v12) = __ROL2__(
                  __ROL2__(
                    __ROR2__(v12, ((unsigned __int16)(a2 - 25462) ^ 0x29A4u) / 0xF + ((a2 - 118) ^ 0xA4) + 1),
                    ((unsigned __int16)(a2 - 6265) ^ 0x86F5u) / 0xF + ((a2 - 121) ^ 0xF5) + 1),
                  ((unsigned __int16)(a2 + 32129) ^ 0x4197u) / 0xF + ((a2 - 127) ^ 0x97) + 1);
  *((_QWORD *)&v14 + 1) = (((_DWORD)a2 - 14210) ^ 0x6117) + (((_DWORD)a2 + 24184) ^ 0xFFFFA675) + v12 + 2;
  *(_QWORD *)&v14 = v11;
  v13 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v11) + ((a2 - 95) ^ 0x37)) ^ (a2 - 98) ^ 0x88)
                                                - ((a2 - 101) ^ 0xD9),
                                                  ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                                                ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                              ((a2 - 113) ^ 0x1D) + ((unsigned __int8)(a2 - 113) ^ 0x1Du) / 7 + 1)
                                          + ((a2 - 116) ^ 0x91)
                                          + ((a2 - 122) ^ 0xEF)
                                          + 2);
  *(_QWORD *)&v14 = v13;
  v15 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v13) + ((a2 - 81) ^ 0xBD)) ^ (a2 - 84) ^ 0xE)
                                                - ((a2 - 87) ^ 0x5F),
                                                  a2 - 90 + ((unsigned __int8)(a2 - 90) ^ 0xB0u) / 7 + 1),
                                                ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 96) ^ 0x52,
                                              ((a2 - 99) ^ 0xA3) + ((unsigned __int8)(a2 - 99) ^ 0xA3u) / 7 + 1)
                                          + ((a2 - 105) ^ 0x45)
                                          + ((a2 - 102) ^ 0xB)
                                          + ((a2 - 108) ^ 0x69)
                                          + 2);
  *(_QWORD *)&v14 = v15;
  v16 = v14 >> 8;
  LODWORD(v15) = (((v15 >> 8) + ((a2 - 28739) ^ 0xFFFFDD43)) ^ (a2 - 9542) ^ 0x3A94) - ((a2 + 9655) ^ 0xFFFF97E5);
  LOWORD(v15) = __ROL2__(
                  __ROR2__(v15, ((unsigned __int16)(a2 + 28852) ^ 0xF536u) / 0xF + ((a2 - 76) ^ 0x36) + 1),
                  ((unsigned __int16)(a2 - 17487) ^ 0x5287u) / 0xF + ((a2 - 79) ^ 0x87) + 1);
  LODWORD(v3) = v15 ^ (a2 + 1710) ^ 0xAFD8;
  LOWORD(v3) = __ROL2__(v3, ((a2 - 85) ^ 0x29) + ((unsigned __int16)(a2 + 20907) ^ 0xD29u) / 0xF + 1);
  *((_QWORD *)&v14 + 1) = (unsigned int)v3
                        + (((_DWORD)a2 - 6235) ^ 0xFFFFC7CB)
                        + (((_DWORD)a2 - 25432) ^ 0xFFFF9585)
                        + (((_DWORD)a2 + 12962) ^ 0xFFFFDAE3)
                        + 2;
  *(_QWORD *)&v14 = v16;
  v17 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v16) + ((a2 - 53) ^ 0xC9)) ^ (a2 - 56) ^ 0x1A)
                                                - ((a2 - 59) ^ 0x6B),
                                                  ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1) ^ (a2 - 68) ^ 0x5E,
                                              ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                                          + ((a2 - 77) ^ 0x51)
                                          + ((a2 - 80) ^ 0x5D)
                                          + 1);
  *(_QWORD *)&v14 = v17;
  v18 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v17) + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0)
                                                - ((a2 - 45) ^ 0xF1),
                                                  ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1) ^ (a2 - 54) ^ 0xE4,
                                              ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                                          + ((a2 - 63) ^ 0xD7)
                                          + ((a2 - 66) ^ 0xD7)
                                          + 1);
  *(_QWORD *)&v14 = v18;
  return v14 >> 8;
}

/* Function 142/290: 0x7ff61f4eb000 */
__int64 __fastcall sub_7FF61F4EB000(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r11
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r11
  int v19; // edx
  char v20; // al
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int128 v25; // rt0
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx

  v3 = ((a2 - 0x64DD21B57361A3A9i64) ^ 0x43949C6A30E3AD4Ci64)
     + a1
     + ((a2 - 0x645B6FB3EBA058ACi64) ^ 0x64E53E736A5FB004i64)
     + ((a2 - 0x645F23BFFB22EEA6i64) ^ 0xEBEB26B733D8F562ui64)
     + 1;
  v4 = (a2 + 0x5A24DE4A7D1BC65Di64) ^ 0xA465EE9598959811ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B589E726D993063i64) ^ 0x6467668D620EDD6Fi64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1838755939) ^ 0x620EDD6Fu) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x5B551C68E5D7E566i64) ^ 0xADEDDE8FC6CB801Eui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 438835866) ^ 0xC6CB801E) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x1852DE625E169A69i64) ^ 0xE46B238D2B8822CDui64)) ^ (a2 + 0x1850C06CD6554F6Ci64) ^ 0xA4DB66939044C57Cui64)
      + ((a2 + 0x1B52DE6A4E94046Fi64) ^ 0x93A2D14A0AFE97D4ui64)
      + ((a2 + 0x5B58C16CFFD14FA8i64) ^ 0x5B529D4C2584B8D7i64)
      + ((a2 + 0x545ADD62781004ABi64) ^ 0xDCA5219D3F37E9D7ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x44429D68F04EB9AEi64) ^ 0xEBBBE67FA3F48C86ui64)) >> 64;
  v17 = ((a2 - 82) ^ 0x86) - 63 * ((v16 + (((((_DWORD)a2 - 263276114) ^ 0xA3F48C86) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x2342990CE0CC23B4i64) ^ 0x7CA561B36D6DD1E4ui64)) >> 64;
  v20 = ((a2 - 76) ^ 0xE4) - 63 * ((v19 + (((((_DWORD)a2 - 523492428) ^ 0x6D6DD1E4u) - v19) >> 1)) >> 5);
  v21 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | (((unsigned int)v18 ^ ((_DWORD)a2 + 1754099377) ^ 0x8B12F35) << ~v20))
      + ((a2 - 783708742) ^ 0x36E71742)
      + ((a2 - 1043925056) ^ 0xFF9FA35F)
      + 1
      + ((a2 + 1449832323) ^ 0x25787761)
      + ((a2 + 1189616009) ^ 0xEEF1BCBF);
  v22 = (v21 >> ((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu) % 0x1F + 1)) | (v21 << ~((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu)
                                                                                  % 0x1F));
  v23 = (v22 >> ((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu) % 0x1F + 1)) | (v22 << ~((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu)
                                                                                  % 0x1F));
  *((_QWORD *)&v25 + 1) = (((v23 << ((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F + 1)) | (v23 >> ~((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F))) ^ ((_DWORD)a2 + 408967067) ^ 0x4B5D8CD9)
                        - (((_DWORD)a2 - 1868624738) ^ 0xB01A2F88);
  *(_QWORD *)&v25 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | ((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) << ~v20))
                  + ((a2 + 0x258DD00D1498DBAi64) ^ 0xEDA6E2F736E71742ui64)
                  + ((a2 + 0x2355110CC1C6F7C0i64) ^ 0x5B24984CFF9FA35Fi64)
                  + 1;
  v24 = v25 >> 32;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)((__ROL1__(
                                               __ROR1__(
                                                 __ROR1__(
                                                   BYTE4(v25)
                                                 + ((a2 - 111) ^ 0xE7)
                                                 + ((a2 - 108) ^ 0x69)
                                                 + ((a2 - 105) ^ 0x45)
                                                 + 1,
                                                   ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                                 ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                               ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                                          - ((a2 - 84) ^ 0xE));
  *(_QWORD *)&v25 = v24;
  v26 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v24)
                                                  + ((a2 - 97) ^ 0x6D)
                                                  + ((a2 - 94) ^ 0xE3)
                                                  + ((a2 - 91) ^ 0xCB)
                                                  + 1,
                                                    ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1) ^ (a2 - 85) ^ 0x29,
                                                  a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                                ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                            + ((a2 - 76) ^ 0x36)) ^ (a2 - 73) ^ 0xE5)
                                          - ((a2 - 70) ^ 0x94));
  *(_QWORD *)&v25 = v26;
  v27 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v26) + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + 1,
                                                    a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1) ^ (a2 - 71) ^ 0xAF,
                                                  ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                            + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                                          - ((a2 - 56) ^ 0x1A));
  *(_QWORD *)&v25 = v27;
  v28 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v27) + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + 1,
                                                    ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1) ^ (a2 - 57) ^ 0x35,
                                                  ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                            + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                                          - ((a2 - 42) ^ 0xA0));
  *(_QWORD *)&v25 = v28;
  return v25 >> 8;
}

/* Function 143/290: 0x7ff61f4ebde0 */
unsigned __int64 __fastcall sub_7FF61F4EBDE0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0x5398016CE9F96F83i64)
     + a1
     + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0xE4ED218DB149EDCDui64)
     + 1;
  v4 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64;
  v8 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64)) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      + ((a2 + 0x5359116C29D0E684i64) ^ 0x2452DE6CC4145A0Bi64)
      + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0x1B5A186ADE9A7B0Ei64)
      + ((a2 + 0x23441D0062CF7CBAi64) ^ 0xDDAB22F7BCA8E242ui64)
      + ((a2 + 0x241110C534CE6C0i64) ^ 0xAC5F21B3862227A0ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v17 = ((a2 - 61) ^ 0x4F) - 63 * ((v16 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v20 = ((a2 - 55) ^ 0xAD) - 63 * ((v19 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v19) >> 1)) >> 5);
  v21 = (v18 >> (v20 + 1)) | (v18 << ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64)) >> 64;
  v23 = ((a2 - 52) ^ 0x5C) - 63 * ((v22 + (((((_DWORD)a2 + 877116108) ^ 0x1914B25Cu) - v22) >> 1)) >> 5);
  return ((((v21 << (v23 + 1)) | (v21 >> ~v23)) + ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
       - ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64);
}

/* Function 144/290: 0x7ff61f4ec100 */
unsigned __int64 __fastcall sub_7FF61F4EC100(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // edx
  char v24; // al

  v3 = ((a1 + ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
     - ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64);
  v4 = (a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v9 = ((a2 - 55) ^ 0xAD) - 63 * ((v8 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v12 = ((a2 - 61) ^ 0x4F) - 63 * ((v11 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x241110C534CE6C0i64) ^ 0x53A0DE4C79DDD85Fi64)
        + ((a2 + 0x23441D0062CF7CBAi64) ^ 0x2254DD0843571DBDi64)
        + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0xE4A5E795216584F1ui64)
        + ((a2 + 0x5359116C29D0E684i64) ^ 0xDBAD21933BEBA5F4ui64)
        + 2) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      - ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64);
  v14 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v19 = (0x410410410410411i64 * (unsigned __int128)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v19) >> 1)) >> 5);
  v21 = (v17 << (v20 + 1)) | (v17 >> ~v20);
  v22 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v23 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v22) >> 64;
  v24 = v22 - 63 * ((v23 + (((((_DWORD)a2 + 1482205298) ^ 0xDF7FD5DA) - v23) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) << (v24 + 1)) | ((v21 ^ (a2
                                                                                               + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) >> ~v24))
       + ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0xAC67FE931606907Cui64)
       + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0x1B12DE724EB61232i64)
       + 1;
}

/* Function 145/290: 0x7ff61f4ec420 */
unsigned __int64 __fastcall sub_7FF61F4EC420(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = a1
     - ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
     + ((a2 + 0x5252DD6CBB56D584i64) ^ 0xA7A53F93C1AD70F4ui64);
  v4 = (a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
      + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0xA47EDE750393200Bui64)
      + ((a2 + 0x5844D970B64B13D2i64) ^ 0x9B1A9C6897B03D45ui64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v13 = ((a2 - 40) ^ 0x18) - 63 * ((v12 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v15 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v16 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v20 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64)) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      + ((a2 + 0x545A99607840BBEAi64) ^ 0x4344916871CB27CDi64)
      + ((a2 + 0x53A2D072297E0723i64) ^ 0x9458DD728C5148D0ui64)
      + ((a2 + 0x4224DE4CB13F5220i64) ^ 0xBDBEE6730EF21480ui64)
      + ((a2 - 0x5CDD61975E4343DAi64) ^ 0xA4AD618FD86B59DEui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v24 = ((a2 + 41) ^ 0x8D) - 63 * ((v23 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v27 = ((a2 + 47) ^ 0xEB) - 63 * ((v26 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v26) >> 1)) >> 5);
  v28 = (v25 >> (v27 + 1)) | (v25 << ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Aui64)) >> 64;
  v30 = ((a2 + 50) ^ 0x9A) - 63 * ((v29 + (((((_DWORD)a2 - 2101899214) ^ 0x6B5DE49Au) - v29) >> 1)) >> 5);
  return ((((v28 << (v30 + 1)) | (v28 >> ~v30)) + ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
       - ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64);
}

/* Function 146/290: 0x7ff61f4ec840 */
__int64 __fastcall sub_7FF61F4EC840(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r11
  int v22; // edx
  char v23; // al
  unsigned __int64 v24; // r11
  __int64 v25; // rcx
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = ((a1 + ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
     - ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64);
  v4 = (a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Ai64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v9 = ((a2 + 47) ^ 0xEB) - 63 * ((v8 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v12 = ((a2 + 41) ^ 0x8D) - 63 * ((v11 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 - 0x5CDD61975E4343DAi64) ^ 0x5B529E702794A621i64)
        + ((a2 + 0x4224DE4CB13F5220i64) ^ 0x4241198CF10DEB7Fi64)
        + ((a2 + 0x53A2D072297E0723i64) ^ 0x6BA7228D73AEB72Fi64)
        + ((a2 + 0x545A99607840BBEAi64) ^ 0xBCBB6E978E34D832ui64)
        + 2) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      - ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64);
  v14 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v15 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v19 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v19) >> 1)) >> 5);
  v21 = ((v17 << (v20 + 1)) | (v17 >> ~v20)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v23 = ((a2 - 40) ^ 0x18) - 63 * ((v22 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v22) >> 1)) >> 5);
  v24 = (v21 << (v23 + 1)) | (v21 >> ~v23);
  v25 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v26 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v25) >> 64;
  v27 = v25 - 63 * ((v26 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v26) >> 1)) >> 5);
  v28 = ((((v24
          + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
          + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
          + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
        - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) << (v27 + 1)) | ((((v24
                                                                                     + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
                                                                                     + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
                                                                                     + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
                                                                                   - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) >> ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64)) >> 64;
  v30 = ((a2 - 121) ^ 0xA3) - 63 * ((v29 + (((((_DWORD)a2 + 865438343) ^ 0x266A13A3u) - v29) >> 1)) >> 5);
  return ((v28 << (v30 + 1)) | (v28 >> ~v30))
       + ((a2 + 0x5252DD6CBB56D584i64) ^ 0x585AC06C3E528F0Bi64)
       + ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
       + 1;
}

/* Function 147/290: 0x7ff61f4f0c60 */
unsigned __int64 __fastcall sub_7FF61F4F0C60(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rcx
  int v22; // edx
  char v23; // al

  v3 = ((a1 + ((a2 + 0x5B85198A76EAEA7Di64) ^ 0x5C6BEF957E9C88B1i64)) ^ (a2 + 0x5B029D80FEAC357Ai64) ^ 0xA7E5227719DFE602ui64)
     - ((a2 - 0x647F227579927F89i64) ^ 0xEC5D6295B5234353ui64);
  v4 = (a2 - 0x67FD2673F1D1348Ci64) ^ 0xA4A7DFB35066A0A4ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6465218D6A0FE98Fi64) ^ 0x7BAD219DEBA9FDF5ui64)) >> 64;
  v9 = ((a2 + 113) ^ 0xF5) - 63 * ((v8 + (((((_DWORD)a2 - 1779427727) ^ 0xEBA9FDF5) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (a2 + 0x5B9A9E62A572AC6Bi64) ^ 0xE4BB2F9D2230B897ui64;
  v12 = (0x410410410410411i64 * (unsigned __int128)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 1519211413) ^ 0x2230B897u) - v12) >> 1)) >> 5);
  v14 = ((((v10 << (v13 + 1)) | (v10 >> ~v13))
        + ((a2 + 0x5A15106C2D33F768i64) ^ 0x23451E4C428BEA17i64)
        + ((a2 + 0x5B12DC703CB68D62i64) ^ 0x945081880C052F75ui64)
        + ((a2 + 0x5B90DE6AB4F54265i64) ^ 0xA5A5229558B77339ui64)
        + ((a2 - 0x5CEAEF93FC4808D4i64) ^ 0x64A5E693733D943Ci64)
        + 2) ^ (a2 - 0x6C67219D7486BDD7i64) ^ 0xBC5B218D0E80F18Dui64)
      - ((a2 - 0x7DE52397ECC572DAi64) ^ 0xE7DB638FA9C44EDEui64);
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5B218D650427DDi64) ^ 0xAC65268D4507AC2Fui64)) >> 64;
  v16 = ((a2 + 35) ^ 0x2F) - 63 * ((v15 + (((((_DWORD)a2 - 1694771165) ^ 0x4507AC2Fu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CDF67B3DD42DCE0i64) ^ 0x64EEEE73E04B0980ui64)) >> 64;
  v19 = ((a2 + 32) ^ 0x80) - 63 * ((v18 + (((((_DWORD)a2 + 582820640) ^ 0xE04B0980) - v18) >> 1)) >> 5);
  v20 = (v17 << (v19 + 1)) | (v17 >> ~v19);
  v21 = (a2 + 0x40249C40323FB91Ai64) ^ 0xADFD66B716D1C422ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)v21) >> 64;
  v23 = v21 - 63 * ((v22 + (((((_DWORD)a2 + 843036954) ^ 0x16D1C422u) - v22) >> 1)) >> 5);
  return (((v20 ^ (a2 + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) << (v23 + 1)) | ((v20 ^ (a2
                                                                                               + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) >> ~v23))
       + ((a2 + 0x235AC04C41C24F14i64) ^ 0xBCEB23F34D587EC4ui64)
       + ((a2 + 0x1354DE72C9839A11i64) ^ 0x9B929962176423EAui64)
       + 1;
}

/* Function 148/290: 0x7ff61f4f0f80 */
unsigned __int64 __fastcall sub_7FF61F4F0F80(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  int v21; // edx
  char v22; // al
  unsigned __int64 v23; // r10
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = a1
     - ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
     + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x65A56293F8FF5F3Ci64);
  v4 = (a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
      + ((a2 - 0x646BFE75E80C9089i64) ^ 0xE5DAE2953AE50E53ui64)
      + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0x23A2C188605E4EFDi64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v13 = ((a2 + 0x80) ^ 0x60) - 63 * ((v12 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v16 = ((a2 - 122) ^ 0xBE) - 63 * ((v15 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v19 = ((a2 - 119) ^ 0x6D) - 63 * ((v18 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v18) >> 1)) >> 5);
  v20 = ((((v17 << (v19 + 1)) | (v17 >> ~v19)) + ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64)) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      + ((a2 + 0x14DD705227CC92i64) ^ 0x53989D683A793985i64)
      + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0x1BA4D96254FF5A88i64)
      + ((a2 - 0x6DEDE69374D99D38i64) ^ 0xACDAE3F3464402C8ui64)
      + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0xBBA56EBF0FBD4826ui64)
      + 2;
  v21 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v22 = ((a2 - 47) ^ 0xD5) - 63 * ((v21 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v21) >> 1)) >> 5);
  v23 = (v20 >> (v22 + 1)) | (v20 << ~v22);
  v24 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v25 = ((a2 - 41) ^ 0x33) - 63 * ((v24 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v24) >> 1)) >> 5);
  v26 = (v23 >> (v25 + 1)) | (v23 << ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64)) >> 64;
  v28 = ((a2 - 38) ^ 0xE2) - 63 * ((v27 + (((((_DWORD)a2 + 1553899738) ^ 0xA2AFD2E2) - v27) >> 1)) >> 5);
  return ((((v26 << (v28 + 1)) | (v26 >> ~v28)) + ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
       - ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64);
}

/* Function 149/290: 0x7ff61f4f13a0 */
unsigned __int64 __fastcall sub_7FF61F4F13A0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  int v14; // edx
  char v15; // al
  unsigned __int64 v16; // r10
  int v17; // edx
  char v18; // al
  unsigned __int64 v19; // r11
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rcx
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = ((a1 + ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
     - ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64);
  v4 = (a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v9 = ((a2 - 41) ^ 0x33) - 63 * ((v8 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v12 = ((a2 - 47) ^ 0xD5) - 63 * ((v11 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0x445A9140F042B7D9i64)
        + ((a2 - 0x6DEDE69374D99D38i64) ^ 0x53251C0CB9BBFD37i64)
        + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0xE45B269DAB00A577ui64)
        + ((a2 + 0x14DD705227CC92i64) ^ 0xAC676297C586C67Aui64)
        + 2) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      - ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64);
  v14 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v15 = ((a2 - 119) ^ 0x6D) - 63 * ((v14 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v14) >> 1)) >> 5);
  v16 = (v13 >> (v15 + 1)) | (v13 << ~v15);
  v17 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v18 = ((a2 - 122) ^ 0xBE) - 63 * ((v17 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v17) >> 1)) >> 5);
  v19 = ((v16 << (v18 + 1)) | (v16 >> ~v18)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v21 = ((a2 + 0x80) ^ 0x60) - 63 * ((v20 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v20) >> 1)) >> 5);
  v22 = (v19 << (v21 + 1)) | (v19 >> ~v21);
  v23 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v24 = (0x410410410410411i64 * (unsigned __int128)v23) >> 64;
  v25 = v23 - 63 * ((v24 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v24) >> 1)) >> 5);
  v26 = ((((v22
          + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
          + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
          + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
        - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) << (v25 + 1)) | ((((v22
                                                                                    + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
                                                                                    + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
                                                                                    + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
                                                                                  - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) >> ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBui64)) >> 64;
  v28 = ((a2 + 47) ^ 0xEB) - 63 * ((v27 + (((((_DWORD)a2 + 226269999) ^ 0x5DBC01EBu) - v27) >> 1)) >> 5);
  return ((v26 << (v28 + 1)) | (v26 >> ~v28))
       + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x9A5A9D6C0700A0C3ui64)
       + ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
       + 1;
}

/* Function 150/290: 0x7ff61f4f5c10 */
unsigned __int64 __fastcall sub_7FF61F4F5C10(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x13A2DE604ADE142Ai64) ^ a1 ^ 0xE4AAEE97AB3C0972ui64)
     - ((a2 + 0x324206AD29F5F27i64) ^ 0xACA523F5467F66C3ui64);
  v4 = (a2 + 0x139A9E6C5A60AA24i64) ^ 0x67DF6693E1C2C414i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x20191C72E221F521i64) ^ 0x5C66DEBD7D062165i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 501091039) ^ 0x7D062165u) - v9) >> 1)) >> 5);
  v11 = (v7 << (v10 + 1)) | (v7 >> ~v10);
  v12 = (a2 + 0x4312D842F1A48B1Bi64) ^ 0xE46B667DB38CDC07ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 240874725) ^ 0xB38CDC07) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14))
        + ((a2 + 0x5390DE4C7965D618i64) ^ 0x4204D16CB12FC6A7i64)
        + ((a2 - 0x6C65E18F771793EEi64) ^ 0x5318DE687AA90C05i64)
        + ((a2 - 0x5DEB63B5FED8DEEBi64) ^ 0x647DE3B5EA1396A9i64)
        + ((a2 + 0x1B98DD4C4FE9D5DCi64) ^ 0xAC6D21B30499B7ACui64)
        + 2) ^ (a2 + 0x1B049D42D7AB20D9i64) ^ 0xDBEAE78D9FDD14FDui64)
      - ((a2 + 0x1B8219485F6C6BD6i64) ^ 0xE45B228F3B20724Eui64);
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5A009172E72DB6D3i64) ^ 0xACDD618DD663CF9Fui64)) >> 64;
  v17 = ((a2 - 45) ^ 0x9F) - 63 * ((v16 + (((((_DWORD)a2 - 416434477) ^ 0xD663CF9F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B84DD6C6EEF01D0i64) ^ 0x67A5279371A72CF0ui64)) >> 64;
  v20 = ((a2 - 48) ^ 0xF0) - 63 * ((v19 + (((((_DWORD)a2 + 1861157328) ^ 0x71A72CF0u) - v19) >> 1)) >> 5);
  v21 = (v18 << (v20 + 1)) | (v18 >> ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B98D1607E7197CAi64) ^ 0xE4A52197A82DE792ui64)) >> 64;
  v23 = ((a2 - 54) ^ 0x92) - 63 * ((v22 + (((((_DWORD)a2 + 2121373642) ^ 0xA82DE792) - v22) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) << (v23 + 1)) | ((v21 ^ (a2
                                                                                                + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) >> ~v23))
       + ((a2 - 0x646D6293720BD23Ci64) ^ 0x5DBB2293DEB4A234i64)
       + ((a2 - 0x67EAE695F9CD1D39i64) ^ 0x5B42984ABC8EBB1Ci64)
       + ((a2 - 0x64EFE28DEA4A873Fi64) ^ 0x985ADD828608007Aui64)
       + 2;
}

/* Function 151/290: 0x7ff61f4f5f30 */
unsigned __int64 __fastcall sub_7FF61F4F5F30(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al

  v3 = a1
     - ((a2 + 0x5218C14269310FD9i64) ^ 0xEC67618D259EDFFDui64)
     + ((a2 + 0x2384DD4CE16FC4DCi64) ^ 0xA4EDE3B38A5B82ACui64);
  v4 = (a2 + 0x13021D4A59AE79DFi64) ^ 0x7C6B2695EF18255Bi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x3808170D1ED2EE2i64) ^ 0xABFB6E7753D4C80Aui64;
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1005196A4A2BE3E5i64) ^ 0xE47D2395B8916AB9ui64)) >> 64;
  v9 = ((a2 - 27) ^ 0xB9) - 63 * ((v8 + (((((_DWORD)a2 + 1244390373) ^ 0xB8916AB9) - v8) >> 1)) >> 5);
  v10 = ((((v7 >> (v9 + 1)) | (v7 << ~v9)) + ((a2 + 0x5318DD623AA94DEBi64) ^ 0xA46F3E9D820AB017ui64)) ^ (a2 + 0x439AD968B2E802EEi64) ^ 0x6DE563FFE6C752C6i64)
      + ((a2 + 0x2410DE6A64254E27i64) ^ 0xBCDD21F5CC4131C3ui64)
      + ((a2 + 0x1B92D860DC64032Ai64) ^ 0x1A5A9968CF022B8Di64)
      + ((a2 + 0x1B1A9E6A54A2B82Di64) ^ 0xAFAF22B595BA7721ui64)
      + 1;
  v11 = (a2 + 0x1B981C6CCCE16D30i64) ^ 0x64A6E193FA7719D0i64;
  v12 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 857641680) ^ 0xFA7719D0) - v12) >> 1)) >> 5);
  v14 = ((v10 >> (v13 + 1)) | (v10 << ~v13)) ^ (a2 + 0x1A1A9E7245202233i64) ^ 0x5CBD268D5F33BC7Fi64;
  v15 = (a2 + 0x5BA2D008BD5ED736i64) ^ 0xABBB628FC3F05F2Eui64;
  v16 = (0x410410410410411i64 * (unsigned __int128)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1117857994) ^ 0xC3F05F2E) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 + 0x5B20DE02359D8C39i64) ^ 0xE5AAE18D28AD01DDui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 899517497) ^ 0x28AD01DDu) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 + 0x5BA2DC0CADDC413Ci64) ^ 0xBCAD26738D69A48Cui64)) ^ (a2 + 0x58251E0A261AF63Fi64) ^ 0x64A76295F226473Bi64)
      + ((a2 - 0x67A7678F61A654BEi64) ^ 0x5220DE48A91D1615i64)
      + ((a2 + 0x1B5511824F96F67Bi64) ^ 0x23149042C3A33718i64)
      + ((a2 + 0x1A5ADD8CD7584178i64) ^ 0xAC5B2293D7A02638ui64)
      + ((a2 + 0x1B509988C7D5AB7Ei64) ^ 0xE46D219FA1196B96ui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x24521D7240146081i64) ^ 0xAFE6E2FD05D60E45ui64)) >> 64;
  v24 = ((a2 - 127) ^ 0x45) - 63 * ((v23 + (((((_DWORD)a2 + 1075077249) ^ 0x5D60E45u) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4358D96A3091CA87i64) ^ 0xBCE561B5CF4F53A3ui64)) >> 64;
  v27 = ((a2 - 121) ^ 0xA3) - 63 * ((v26 + (((((_DWORD)a2 + 814860935) ^ 0xCF4F53A3) - v26) >> 1)) >> 5);
  return (((v25 >> (v27 + 1)) | (v25 << ~v27)) + ((a2 - 0x5DBB6295DEF0CB73i64) ^ 0xA5EBEE7598C89901ui64)) ^ (a2 - 0x6DBEE29366B21670i64) ^ 0x5C652193FD853BB0i64;
}

/* Function 152/290: 0x7ff61f4f6d00 */
__int64 __fastcall sub_7FF61F4F6D00(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rdx
  __int128 v14; // rt0
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx

  v3 = ((a2 - 0x5DAB21B3FEA827ACi64) ^ a1 ^ 0xE47BE67339108504ui64)
     - ((a2 - 0x6DA7678D76E6DCAFi64) ^ 0xACFD229DD453E255ui64);
  v4 = (a2 - 0x6CDB639D676446B5i64) ^ 0xA5EFE79D0ADA9CF7ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 << (v6 + 1)) | (v3 >> ~v6)) ^ (a2 - 0x5C5F2193DFA2FBB8i64) ^ 0xEC6522F3A61DFA48ui64;
  v8 = (a2 + 0x5422C06AA81E4F45i64) ^ 0xA4DD619541615799ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1474408635) ^ 0x41615799u) - v9) >> 1)) >> 5);
  v11 = ((v7 << (v10 + 1)) | (v7 >> ~v10))
      - ((a2 + 0x5BA4DE702FDF9A42i64) ^ 0x5C5B27B7DCA4B4EAi64)
      + ((a2 + 0x5B191C0AB7A0E53Fi64) ^ 0x6BAAE29577E8123Bi64);
  v12 = ((v11 + ((a2 - 17517) ^ 0x11B1)) ^ (a2 + 1680) ^ 0x6F02) - ((a2 + 20877) ^ 0xFFFFCC53);
  LOWORD(v12) = __ROL2__(
                  __ROL2__(
                    __ROR2__(v12, ((unsigned __int16)(a2 - 25462) ^ 0x29A4u) / 0xF + ((a2 - 118) ^ 0xA4) + 1),
                    ((unsigned __int16)(a2 - 6265) ^ 0x86F5u) / 0xF + ((a2 - 121) ^ 0xF5) + 1),
                  ((unsigned __int16)(a2 + 32129) ^ 0x4197u) / 0xF + ((a2 - 127) ^ 0x97) + 1);
  *((_QWORD *)&v14 + 1) = (((_DWORD)a2 - 14210) ^ 0x6117) + (((_DWORD)a2 + 24184) ^ 0xFFFFA675) + v12 + 2;
  *(_QWORD *)&v14 = v11;
  v13 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v11) + ((a2 - 95) ^ 0x37)) ^ (a2 - 98) ^ 0x88)
                                                - ((a2 - 101) ^ 0xD9),
                                                  ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                                                ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                              ((a2 - 113) ^ 0x1D) + ((unsigned __int8)(a2 - 113) ^ 0x1Du) / 7 + 1)
                                          + ((a2 - 116) ^ 0x91)
                                          + ((a2 - 122) ^ 0xEF)
                                          + 2);
  *(_QWORD *)&v14 = v13;
  v15 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v13) + ((a2 - 81) ^ 0xBD)) ^ (a2 - 84) ^ 0xE)
                                                - ((a2 - 87) ^ 0x5F),
                                                  a2 - 90 + ((unsigned __int8)(a2 - 90) ^ 0xB0u) / 7 + 1),
                                                ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 96) ^ 0x52,
                                              ((a2 - 99) ^ 0xA3) + ((unsigned __int8)(a2 - 99) ^ 0xA3u) / 7 + 1)
                                          + ((a2 - 105) ^ 0x45)
                                          + ((a2 - 102) ^ 0xB)
                                          + ((a2 - 108) ^ 0x69)
                                          + 2);
  *(_QWORD *)&v14 = v15;
  v16 = v14 >> 8;
  LODWORD(v15) = (((v15 >> 8) + ((a2 - 28739) ^ 0xFFFFDD43)) ^ (a2 - 9542) ^ 0x3A94) - ((a2 + 9655) ^ 0xFFFF97E5);
  LOWORD(v15) = __ROL2__(
                  __ROR2__(v15, ((unsigned __int16)(a2 + 28852) ^ 0xF536u) / 0xF + ((a2 - 76) ^ 0x36) + 1),
                  ((unsigned __int16)(a2 - 17487) ^ 0x5287u) / 0xF + ((a2 - 79) ^ 0x87) + 1);
  LODWORD(v3) = v15 ^ (a2 + 1710) ^ 0xAFD8;
  LOWORD(v3) = __ROL2__(v3, ((a2 - 85) ^ 0x29) + ((unsigned __int16)(a2 + 20907) ^ 0xD29u) / 0xF + 1);
  *((_QWORD *)&v14 + 1) = (unsigned int)v3
                        + (((_DWORD)a2 - 6235) ^ 0xFFFFC7CB)
                        + (((_DWORD)a2 - 25432) ^ 0xFFFF9585)
                        + (((_DWORD)a2 + 12962) ^ 0xFFFFDAE3)
                        + 2;
  *(_QWORD *)&v14 = v16;
  v17 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v16) + ((a2 - 53) ^ 0xC9)) ^ (a2 - 56) ^ 0x1A)
                                                - ((a2 - 59) ^ 0x6B),
                                                  ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1) ^ (a2 - 68) ^ 0x5E,
                                              ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                                          + ((a2 - 77) ^ 0x51)
                                          + ((a2 - 80) ^ 0x5D)
                                          + 1);
  *(_QWORD *)&v14 = v17;
  v18 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v17) + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0)
                                                - ((a2 - 45) ^ 0xF1),
                                                  ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1) ^ (a2 - 54) ^ 0xE4,
                                              ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                                          + ((a2 - 63) ^ 0xD7)
                                          + ((a2 - 66) ^ 0xD7)
                                          + 1);
  *(_QWORD *)&v14 = v18;
  return v14 >> 8;
}

/* Function 153/290: 0x7ff61f4f97b0 */
__int64 __fastcall sub_7FF61F4F97B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r11
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r11
  int v19; // edx
  char v20; // al
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int128 v25; // rt0
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx

  v3 = ((a2 - 0x64DD21B57361A3A9i64) ^ 0x43949C6A30E3AD4Ci64)
     + a1
     + ((a2 - 0x645B6FB3EBA058ACi64) ^ 0x64E53E736A5FB004i64)
     + ((a2 - 0x645F23BFFB22EEA6i64) ^ 0xEBEB26B733D8F562ui64)
     + 1;
  v4 = (a2 + 0x5A24DE4A7D1BC65Di64) ^ 0xA465EE9598959811ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B589E726D993063i64) ^ 0x6467668D620EDD6Fi64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1838755939) ^ 0x620EDD6Fu) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x5B551C68E5D7E566i64) ^ 0xADEDDE8FC6CB801Eui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 438835866) ^ 0xC6CB801E) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x1852DE625E169A69i64) ^ 0xE46B238D2B8822CDui64)) ^ (a2 + 0x1850C06CD6554F6Ci64) ^ 0xA4DB66939044C57Cui64)
      + ((a2 + 0x1B52DE6A4E94046Fi64) ^ 0x93A2D14A0AFE97D4ui64)
      + ((a2 + 0x5B58C16CFFD14FA8i64) ^ 0x5B529D4C2584B8D7i64)
      + ((a2 + 0x545ADD62781004ABi64) ^ 0xDCA5219D3F37E9D7ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x44429D68F04EB9AEi64) ^ 0xEBBBE67FA3F48C86ui64)) >> 64;
  v17 = ((a2 - 82) ^ 0x86) - 63 * ((v16 + (((((_DWORD)a2 - 263276114) ^ 0xA3F48C86) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x2342990CE0CC23B4i64) ^ 0x7CA561B36D6DD1E4ui64)) >> 64;
  v20 = ((a2 - 76) ^ 0xE4) - 63 * ((v19 + (((((_DWORD)a2 - 523492428) ^ 0x6D6DD1E4u) - v19) >> 1)) >> 5);
  v21 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | (((unsigned int)v18 ^ ((_DWORD)a2 + 1754099377) ^ 0x8B12F35) << ~v20))
      + ((a2 - 783708742) ^ 0x36E71742)
      + ((a2 - 1043925056) ^ 0xFF9FA35F)
      + 1
      + ((a2 + 1449832323) ^ 0x25787761)
      + ((a2 + 1189616009) ^ 0xEEF1BCBF);
  v22 = (v21 >> ((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu) % 0x1F + 1)) | (v21 << ~((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu)
                                                                                  % 0x1F));
  v23 = (v22 >> ((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu) % 0x1F + 1)) | (v22 << ~((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu)
                                                                                  % 0x1F));
  *((_QWORD *)&v25 + 1) = (((v23 << ((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F + 1)) | (v23 >> ~((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F))) ^ ((_DWORD)a2 + 408967067) ^ 0x4B5D8CD9)
                        - (((_DWORD)a2 - 1868624738) ^ 0xB01A2F88);
  *(_QWORD *)&v25 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | ((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) << ~v20))
                  + ((a2 + 0x258DD00D1498DBAi64) ^ 0xEDA6E2F736E71742ui64)
                  + ((a2 + 0x2355110CC1C6F7C0i64) ^ 0x5B24984CFF9FA35Fi64)
                  + 1;
  v24 = v25 >> 32;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)((__ROL1__(
                                               __ROR1__(
                                                 __ROR1__(
                                                   BYTE4(v25)
                                                 + ((a2 - 111) ^ 0xE7)
                                                 + ((a2 - 108) ^ 0x69)
                                                 + ((a2 - 105) ^ 0x45)
                                                 + 1,
                                                   ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                                 ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                               ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                                          - ((a2 - 84) ^ 0xE));
  *(_QWORD *)&v25 = v24;
  v26 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v24)
                                                  + ((a2 - 97) ^ 0x6D)
                                                  + ((a2 - 94) ^ 0xE3)
                                                  + ((a2 - 91) ^ 0xCB)
                                                  + 1,
                                                    ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1) ^ (a2 - 85) ^ 0x29,
                                                  a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                                ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                            + ((a2 - 76) ^ 0x36)) ^ (a2 - 73) ^ 0xE5)
                                          - ((a2 - 70) ^ 0x94));
  *(_QWORD *)&v25 = v26;
  v27 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v26) + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + 1,
                                                    a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1) ^ (a2 - 71) ^ 0xAF,
                                                  ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                            + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                                          - ((a2 - 56) ^ 0x1A));
  *(_QWORD *)&v25 = v27;
  v28 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v27) + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + 1,
                                                    ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1) ^ (a2 - 57) ^ 0x35,
                                                  ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                            + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                                          - ((a2 - 42) ^ 0xA0));
  *(_QWORD *)&v25 = v28;
  return v25 >> 8;
}

/* Function 154/290: 0x7ff61f4fa590 */
unsigned __int64 __fastcall sub_7FF61F4FA590(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0x5398016CE9F96F83i64)
     + a1
     + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0xE4ED218DB149EDCDui64)
     + 1;
  v4 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64;
  v8 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64)) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      + ((a2 + 0x5359116C29D0E684i64) ^ 0x2452DE6CC4145A0Bi64)
      + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0x1B5A186ADE9A7B0Ei64)
      + ((a2 + 0x23441D0062CF7CBAi64) ^ 0xDDAB22F7BCA8E242ui64)
      + ((a2 + 0x241110C534CE6C0i64) ^ 0xAC5F21B3862227A0ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v17 = ((a2 - 61) ^ 0x4F) - 63 * ((v16 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v20 = ((a2 - 55) ^ 0xAD) - 63 * ((v19 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v19) >> 1)) >> 5);
  v21 = (v18 >> (v20 + 1)) | (v18 << ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64)) >> 64;
  v23 = ((a2 - 52) ^ 0x5C) - 63 * ((v22 + (((((_DWORD)a2 + 877116108) ^ 0x1914B25Cu) - v22) >> 1)) >> 5);
  return ((((v21 << (v23 + 1)) | (v21 >> ~v23)) + ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
       - ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64);
}

/* Function 155/290: 0x7ff61f4fa8b0 */
unsigned __int64 __fastcall sub_7FF61F4FA8B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // edx
  char v24; // al

  v3 = ((a1 + ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
     - ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64);
  v4 = (a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v9 = ((a2 - 55) ^ 0xAD) - 63 * ((v8 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v12 = ((a2 - 61) ^ 0x4F) - 63 * ((v11 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x241110C534CE6C0i64) ^ 0x53A0DE4C79DDD85Fi64)
        + ((a2 + 0x23441D0062CF7CBAi64) ^ 0x2254DD0843571DBDi64)
        + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0xE4A5E795216584F1ui64)
        + ((a2 + 0x5359116C29D0E684i64) ^ 0xDBAD21933BEBA5F4ui64)
        + 2) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      - ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64);
  v14 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v19 = (0x410410410410411i64 * (unsigned __int128)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v19) >> 1)) >> 5);
  v21 = (v17 << (v20 + 1)) | (v17 >> ~v20);
  v22 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v23 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v22) >> 64;
  v24 = v22 - 63 * ((v23 + (((((_DWORD)a2 + 1482205298) ^ 0xDF7FD5DA) - v23) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) << (v24 + 1)) | ((v21 ^ (a2
                                                                                               + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) >> ~v24))
       + ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0xAC67FE931606907Cui64)
       + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0x1B12DE724EB61232i64)
       + 1;
}

/* Function 156/290: 0x7ff61f4fabd0 */
unsigned __int64 __fastcall sub_7FF61F4FABD0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = a1
     - ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
     + ((a2 + 0x5252DD6CBB56D584i64) ^ 0xA7A53F93C1AD70F4ui64);
  v4 = (a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
      + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0xA47EDE750393200Bui64)
      + ((a2 + 0x5844D970B64B13D2i64) ^ 0x9B1A9C6897B03D45ui64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v13 = ((a2 - 40) ^ 0x18) - 63 * ((v12 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v15 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v16 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v20 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64)) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      + ((a2 + 0x545A99607840BBEAi64) ^ 0x4344916871CB27CDi64)
      + ((a2 + 0x53A2D072297E0723i64) ^ 0x9458DD728C5148D0ui64)
      + ((a2 + 0x4224DE4CB13F5220i64) ^ 0xBDBEE6730EF21480ui64)
      + ((a2 - 0x5CDD61975E4343DAi64) ^ 0xA4AD618FD86B59DEui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v24 = ((a2 + 41) ^ 0x8D) - 63 * ((v23 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v27 = ((a2 + 47) ^ 0xEB) - 63 * ((v26 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v26) >> 1)) >> 5);
  v28 = (v25 >> (v27 + 1)) | (v25 << ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Aui64)) >> 64;
  v30 = ((a2 + 50) ^ 0x9A) - 63 * ((v29 + (((((_DWORD)a2 - 2101899214) ^ 0x6B5DE49Au) - v29) >> 1)) >> 5);
  return ((((v28 << (v30 + 1)) | (v28 >> ~v30)) + ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
       - ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64);
}

/* Function 157/290: 0x7ff61f4faff0 */
__int64 __fastcall sub_7FF61F4FAFF0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r11
  int v22; // edx
  char v23; // al
  unsigned __int64 v24; // r11
  __int64 v25; // rcx
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = ((a1 + ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
     - ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64);
  v4 = (a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Ai64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v9 = ((a2 + 47) ^ 0xEB) - 63 * ((v8 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v12 = ((a2 + 41) ^ 0x8D) - 63 * ((v11 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 - 0x5CDD61975E4343DAi64) ^ 0x5B529E702794A621i64)
        + ((a2 + 0x4224DE4CB13F5220i64) ^ 0x4241198CF10DEB7Fi64)
        + ((a2 + 0x53A2D072297E0723i64) ^ 0x6BA7228D73AEB72Fi64)
        + ((a2 + 0x545A99607840BBEAi64) ^ 0xBCBB6E978E34D832ui64)
        + 2) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      - ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64);
  v14 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v15 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v19 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v19) >> 1)) >> 5);
  v21 = ((v17 << (v20 + 1)) | (v17 >> ~v20)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v23 = ((a2 - 40) ^ 0x18) - 63 * ((v22 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v22) >> 1)) >> 5);
  v24 = (v21 << (v23 + 1)) | (v21 >> ~v23);
  v25 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v26 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v25) >> 64;
  v27 = v25 - 63 * ((v26 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v26) >> 1)) >> 5);
  v28 = ((((v24
          + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
          + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
          + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
        - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) << (v27 + 1)) | ((((v24
                                                                                     + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
                                                                                     + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
                                                                                     + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
                                                                                   - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) >> ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64)) >> 64;
  v30 = ((a2 - 121) ^ 0xA3) - 63 * ((v29 + (((((_DWORD)a2 + 865438343) ^ 0x266A13A3u) - v29) >> 1)) >> 5);
  return ((v28 << (v30 + 1)) | (v28 >> ~v30))
       + ((a2 + 0x5252DD6CBB56D584i64) ^ 0x585AC06C3E528F0Bi64)
       + ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
       + 1;
}

/* Function 158/290: 0x7ff61f4ff410 */
unsigned __int64 __fastcall sub_7FF61F4FF410(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rcx
  int v22; // edx
  char v23; // al

  v3 = ((a1 + ((a2 + 0x5B85198A76EAEA7Di64) ^ 0x5C6BEF957E9C88B1i64)) ^ (a2 + 0x5B029D80FEAC357Ai64) ^ 0xA7E5227719DFE602ui64)
     - ((a2 - 0x647F227579927F89i64) ^ 0xEC5D6295B5234353ui64);
  v4 = (a2 - 0x67FD2673F1D1348Ci64) ^ 0xA4A7DFB35066A0A4ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6465218D6A0FE98Fi64) ^ 0x7BAD219DEBA9FDF5ui64)) >> 64;
  v9 = ((a2 + 113) ^ 0xF5) - 63 * ((v8 + (((((_DWORD)a2 - 1779427727) ^ 0xEBA9FDF5) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (a2 + 0x5B9A9E62A572AC6Bi64) ^ 0xE4BB2F9D2230B897ui64;
  v12 = (0x410410410410411i64 * (unsigned __int128)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 1519211413) ^ 0x2230B897u) - v12) >> 1)) >> 5);
  v14 = ((((v10 << (v13 + 1)) | (v10 >> ~v13))
        + ((a2 + 0x5A15106C2D33F768i64) ^ 0x23451E4C428BEA17i64)
        + ((a2 + 0x5B12DC703CB68D62i64) ^ 0x945081880C052F75ui64)
        + ((a2 + 0x5B90DE6AB4F54265i64) ^ 0xA5A5229558B77339ui64)
        + ((a2 - 0x5CEAEF93FC4808D4i64) ^ 0x64A5E693733D943Ci64)
        + 2) ^ (a2 - 0x6C67219D7486BDD7i64) ^ 0xBC5B218D0E80F18Dui64)
      - ((a2 - 0x7DE52397ECC572DAi64) ^ 0xE7DB638FA9C44EDEui64);
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5B218D650427DDi64) ^ 0xAC65268D4507AC2Fui64)) >> 64;
  v16 = ((a2 + 35) ^ 0x2F) - 63 * ((v15 + (((((_DWORD)a2 - 1694771165) ^ 0x4507AC2Fu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CDF67B3DD42DCE0i64) ^ 0x64EEEE73E04B0980ui64)) >> 64;
  v19 = ((a2 + 32) ^ 0x80) - 63 * ((v18 + (((((_DWORD)a2 + 582820640) ^ 0xE04B0980) - v18) >> 1)) >> 5);
  v20 = (v17 << (v19 + 1)) | (v17 >> ~v19);
  v21 = (a2 + 0x40249C40323FB91Ai64) ^ 0xADFD66B716D1C422ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)v21) >> 64;
  v23 = v21 - 63 * ((v22 + (((((_DWORD)a2 + 843036954) ^ 0x16D1C422u) - v22) >> 1)) >> 5);
  return (((v20 ^ (a2 + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) << (v23 + 1)) | ((v20 ^ (a2
                                                                                               + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) >> ~v23))
       + ((a2 + 0x235AC04C41C24F14i64) ^ 0xBCEB23F34D587EC4ui64)
       + ((a2 + 0x1354DE72C9839A11i64) ^ 0x9B929962176423EAui64)
       + 1;
}

/* Function 159/290: 0x7ff61f4ff730 */
unsigned __int64 __fastcall sub_7FF61F4FF730(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  int v21; // edx
  char v22; // al
  unsigned __int64 v23; // r10
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = a1
     - ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
     + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x65A56293F8FF5F3Ci64);
  v4 = (a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
      + ((a2 - 0x646BFE75E80C9089i64) ^ 0xE5DAE2953AE50E53ui64)
      + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0x23A2C188605E4EFDi64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v13 = ((a2 + 0x80) ^ 0x60) - 63 * ((v12 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v16 = ((a2 - 122) ^ 0xBE) - 63 * ((v15 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v19 = ((a2 - 119) ^ 0x6D) - 63 * ((v18 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v18) >> 1)) >> 5);
  v20 = ((((v17 << (v19 + 1)) | (v17 >> ~v19)) + ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64)) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      + ((a2 + 0x14DD705227CC92i64) ^ 0x53989D683A793985i64)
      + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0x1BA4D96254FF5A88i64)
      + ((a2 - 0x6DEDE69374D99D38i64) ^ 0xACDAE3F3464402C8ui64)
      + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0xBBA56EBF0FBD4826ui64)
      + 2;
  v21 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v22 = ((a2 - 47) ^ 0xD5) - 63 * ((v21 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v21) >> 1)) >> 5);
  v23 = (v20 >> (v22 + 1)) | (v20 << ~v22);
  v24 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v25 = ((a2 - 41) ^ 0x33) - 63 * ((v24 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v24) >> 1)) >> 5);
  v26 = (v23 >> (v25 + 1)) | (v23 << ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64)) >> 64;
  v28 = ((a2 - 38) ^ 0xE2) - 63 * ((v27 + (((((_DWORD)a2 + 1553899738) ^ 0xA2AFD2E2) - v27) >> 1)) >> 5);
  return ((((v26 << (v28 + 1)) | (v26 >> ~v28)) + ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
       - ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64);
}

/* Function 160/290: 0x7ff61f4ffb50 */
unsigned __int64 __fastcall sub_7FF61F4FFB50(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  int v14; // edx
  char v15; // al
  unsigned __int64 v16; // r10
  int v17; // edx
  char v18; // al
  unsigned __int64 v19; // r11
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rcx
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = ((a1 + ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
     - ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64);
  v4 = (a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v9 = ((a2 - 41) ^ 0x33) - 63 * ((v8 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v12 = ((a2 - 47) ^ 0xD5) - 63 * ((v11 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0x445A9140F042B7D9i64)
        + ((a2 - 0x6DEDE69374D99D38i64) ^ 0x53251C0CB9BBFD37i64)
        + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0xE45B269DAB00A577ui64)
        + ((a2 + 0x14DD705227CC92i64) ^ 0xAC676297C586C67Aui64)
        + 2) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      - ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64);
  v14 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v15 = ((a2 - 119) ^ 0x6D) - 63 * ((v14 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v14) >> 1)) >> 5);
  v16 = (v13 >> (v15 + 1)) | (v13 << ~v15);
  v17 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v18 = ((a2 - 122) ^ 0xBE) - 63 * ((v17 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v17) >> 1)) >> 5);
  v19 = ((v16 << (v18 + 1)) | (v16 >> ~v18)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v21 = ((a2 + 0x80) ^ 0x60) - 63 * ((v20 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v20) >> 1)) >> 5);
  v22 = (v19 << (v21 + 1)) | (v19 >> ~v21);
  v23 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v24 = (0x410410410410411i64 * (unsigned __int128)v23) >> 64;
  v25 = v23 - 63 * ((v24 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v24) >> 1)) >> 5);
  v26 = ((((v22
          + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
          + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
          + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
        - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) << (v25 + 1)) | ((((v22
                                                                                    + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
                                                                                    + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
                                                                                    + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
                                                                                  - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) >> ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBui64)) >> 64;
  v28 = ((a2 + 47) ^ 0xEB) - 63 * ((v27 + (((((_DWORD)a2 + 226269999) ^ 0x5DBC01EBu) - v27) >> 1)) >> 5);
  return ((v26 << (v28 + 1)) | (v26 >> ~v28))
       + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x9A5A9D6C0700A0C3ui64)
       + ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
       + 1;
}

/* Function 161/290: 0x7ff61f504390 */
unsigned __int64 __fastcall sub_7FF61F504390(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x13A2DE604ADE142Ai64) ^ a1 ^ 0xE4AAEE97AB3C0972ui64)
     - ((a2 + 0x324206AD29F5F27i64) ^ 0xACA523F5467F66C3ui64);
  v4 = (a2 + 0x139A9E6C5A60AA24i64) ^ 0x67DF6693E1C2C414i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x20191C72E221F521i64) ^ 0x5C66DEBD7D062165i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 501091039) ^ 0x7D062165u) - v9) >> 1)) >> 5);
  v11 = (v7 << (v10 + 1)) | (v7 >> ~v10);
  v12 = (a2 + 0x4312D842F1A48B1Bi64) ^ 0xE46B667DB38CDC07ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 240874725) ^ 0xB38CDC07) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14))
        + ((a2 + 0x5390DE4C7965D618i64) ^ 0x4204D16CB12FC6A7i64)
        + ((a2 - 0x6C65E18F771793EEi64) ^ 0x5318DE687AA90C05i64)
        + ((a2 - 0x5DEB63B5FED8DEEBi64) ^ 0x647DE3B5EA1396A9i64)
        + ((a2 + 0x1B98DD4C4FE9D5DCi64) ^ 0xAC6D21B30499B7ACui64)
        + 2) ^ (a2 + 0x1B049D42D7AB20D9i64) ^ 0xDBEAE78D9FDD14FDui64)
      - ((a2 + 0x1B8219485F6C6BD6i64) ^ 0xE45B228F3B20724Eui64);
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5A009172E72DB6D3i64) ^ 0xACDD618DD663CF9Fui64)) >> 64;
  v17 = ((a2 - 45) ^ 0x9F) - 63 * ((v16 + (((((_DWORD)a2 - 416434477) ^ 0xD663CF9F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B84DD6C6EEF01D0i64) ^ 0x67A5279371A72CF0ui64)) >> 64;
  v20 = ((a2 - 48) ^ 0xF0) - 63 * ((v19 + (((((_DWORD)a2 + 1861157328) ^ 0x71A72CF0u) - v19) >> 1)) >> 5);
  v21 = (v18 << (v20 + 1)) | (v18 >> ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B98D1607E7197CAi64) ^ 0xE4A52197A82DE792ui64)) >> 64;
  v23 = ((a2 - 54) ^ 0x92) - 63 * ((v22 + (((((_DWORD)a2 + 2121373642) ^ 0xA82DE792) - v22) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) << (v23 + 1)) | ((v21 ^ (a2
                                                                                                + 0x5B1ADD6AF6B04CCDi64) ^ 0xBDAFE2F50CEA8A41ui64) >> ~v23))
       + ((a2 - 0x646D6293720BD23Ci64) ^ 0x5DBB2293DEB4A234i64)
       + ((a2 - 0x67EAE695F9CD1D39i64) ^ 0x5B42984ABC8EBB1Ci64)
       + ((a2 - 0x64EFE28DEA4A873Fi64) ^ 0x985ADD828608007Aui64)
       + 2;
}

/* Function 162/290: 0x7ff61f5046b0 */
unsigned __int64 __fastcall sub_7FF61F5046B0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r11
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al

  v3 = a1
     - ((a2 + 0x5218C14269310FD9i64) ^ 0xEC67618D259EDFFDui64)
     + ((a2 + 0x2384DD4CE16FC4DCi64) ^ 0xA4EDE3B38A5B82ACui64);
  v4 = (a2 + 0x13021D4A59AE79DFi64) ^ 0x7C6B2695EF18255Bi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x3808170D1ED2EE2i64) ^ 0xABFB6E7753D4C80Aui64;
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1005196A4A2BE3E5i64) ^ 0xE47D2395B8916AB9ui64)) >> 64;
  v9 = ((a2 - 27) ^ 0xB9) - 63 * ((v8 + (((((_DWORD)a2 + 1244390373) ^ 0xB8916AB9) - v8) >> 1)) >> 5);
  v10 = ((((v7 >> (v9 + 1)) | (v7 << ~v9)) + ((a2 + 0x5318DD623AA94DEBi64) ^ 0xA46F3E9D820AB017ui64)) ^ (a2 + 0x439AD968B2E802EEi64) ^ 0x6DE563FFE6C752C6i64)
      + ((a2 + 0x2410DE6A64254E27i64) ^ 0xBCDD21F5CC4131C3ui64)
      + ((a2 + 0x1B92D860DC64032Ai64) ^ 0x1A5A9968CF022B8Di64)
      + ((a2 + 0x1B1A9E6A54A2B82Di64) ^ 0xAFAF22B595BA7721ui64)
      + 1;
  v11 = (a2 + 0x1B981C6CCCE16D30i64) ^ 0x64A6E193FA7719D0i64;
  v12 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 857641680) ^ 0xFA7719D0) - v12) >> 1)) >> 5);
  v14 = ((v10 >> (v13 + 1)) | (v10 << ~v13)) ^ (a2 + 0x1A1A9E7245202233i64) ^ 0x5CBD268D5F33BC7Fi64;
  v15 = (a2 + 0x5BA2D008BD5ED736i64) ^ 0xABBB628FC3F05F2Eui64;
  v16 = (0x410410410410411i64 * (unsigned __int128)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1117857994) ^ 0xC3F05F2E) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 + 0x5B20DE02359D8C39i64) ^ 0xE5AAE18D28AD01DDui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 899517497) ^ 0x28AD01DDu) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 + 0x5BA2DC0CADDC413Ci64) ^ 0xBCAD26738D69A48Cui64)) ^ (a2 + 0x58251E0A261AF63Fi64) ^ 0x64A76295F226473Bi64)
      + ((a2 - 0x67A7678F61A654BEi64) ^ 0x5220DE48A91D1615i64)
      + ((a2 + 0x1B5511824F96F67Bi64) ^ 0x23149042C3A33718i64)
      + ((a2 + 0x1A5ADD8CD7584178i64) ^ 0xAC5B2293D7A02638ui64)
      + ((a2 + 0x1B509988C7D5AB7Ei64) ^ 0xE46D219FA1196B96ui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x24521D7240146081i64) ^ 0xAFE6E2FD05D60E45ui64)) >> 64;
  v24 = ((a2 - 127) ^ 0x45) - 63 * ((v23 + (((((_DWORD)a2 + 1075077249) ^ 0x5D60E45u) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4358D96A3091CA87i64) ^ 0xBCE561B5CF4F53A3ui64)) >> 64;
  v27 = ((a2 - 121) ^ 0xA3) - 63 * ((v26 + (((((_DWORD)a2 + 814860935) ^ 0xCF4F53A3) - v26) >> 1)) >> 5);
  return (((v25 >> (v27 + 1)) | (v25 << ~v27)) + ((a2 - 0x5DBB6295DEF0CB73i64) ^ 0xA5EBEE7598C89901ui64)) ^ (a2 - 0x6DBEE29366B21670i64) ^ 0x5C652193FD853BB0i64;
}

/* Function 163/290: 0x7ff61f505480 */
__int64 __fastcall sub_7FF61F505480(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rdx
  __int128 v14; // rt0
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx

  v3 = ((a2 - 0x5DAB21B3FEA827ACi64) ^ a1 ^ 0xE47BE67339108504ui64)
     - ((a2 - 0x6DA7678D76E6DCAFi64) ^ 0xACFD229DD453E255ui64);
  v4 = (a2 - 0x6CDB639D676446B5i64) ^ 0xA5EFE79D0ADA9CF7ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 << (v6 + 1)) | (v3 >> ~v6)) ^ (a2 - 0x5C5F2193DFA2FBB8i64) ^ 0xEC6522F3A61DFA48ui64;
  v8 = (a2 + 0x5422C06AA81E4F45i64) ^ 0xA4DD619541615799ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1474408635) ^ 0x41615799u) - v9) >> 1)) >> 5);
  v11 = ((v7 << (v10 + 1)) | (v7 >> ~v10))
      - ((a2 + 0x5BA4DE702FDF9A42i64) ^ 0x5C5B27B7DCA4B4EAi64)
      + ((a2 + 0x5B191C0AB7A0E53Fi64) ^ 0x6BAAE29577E8123Bi64);
  v12 = ((v11 + ((a2 - 17517) ^ 0x11B1)) ^ (a2 + 1680) ^ 0x6F02) - ((a2 + 20877) ^ 0xFFFFCC53);
  LOWORD(v12) = __ROL2__(
                  __ROL2__(
                    __ROR2__(v12, ((unsigned __int16)(a2 - 25462) ^ 0x29A4u) / 0xF + ((a2 - 118) ^ 0xA4) + 1),
                    ((unsigned __int16)(a2 - 6265) ^ 0x86F5u) / 0xF + ((a2 - 121) ^ 0xF5) + 1),
                  ((unsigned __int16)(a2 + 32129) ^ 0x4197u) / 0xF + ((a2 - 127) ^ 0x97) + 1);
  *((_QWORD *)&v14 + 1) = (((_DWORD)a2 - 14210) ^ 0x6117) + (((_DWORD)a2 + 24184) ^ 0xFFFFA675) + v12 + 2;
  *(_QWORD *)&v14 = v11;
  v13 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v11) + ((a2 - 95) ^ 0x37)) ^ (a2 - 98) ^ 0x88)
                                                - ((a2 - 101) ^ 0xD9),
                                                  ((a2 - 104) ^ 0x2A) + ((unsigned __int8)(a2 - 104) ^ 0x2Au) / 7 + 1),
                                                ((a2 - 107) ^ 0x7B) + ((unsigned __int8)(a2 - 107) ^ 0x7Bu) / 7 + 1),
                                              ((a2 - 113) ^ 0x1D) + ((unsigned __int8)(a2 - 113) ^ 0x1Du) / 7 + 1)
                                          + ((a2 - 116) ^ 0x91)
                                          + ((a2 - 122) ^ 0xEF)
                                          + 2);
  *(_QWORD *)&v14 = v13;
  v15 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v13) + ((a2 - 81) ^ 0xBD)) ^ (a2 - 84) ^ 0xE)
                                                - ((a2 - 87) ^ 0x5F),
                                                  a2 - 90 + ((unsigned __int8)(a2 - 90) ^ 0xB0u) / 7 + 1),
                                                ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 96) ^ 0x52,
                                              ((a2 - 99) ^ 0xA3) + ((unsigned __int8)(a2 - 99) ^ 0xA3u) / 7 + 1)
                                          + ((a2 - 105) ^ 0x45)
                                          + ((a2 - 102) ^ 0xB)
                                          + ((a2 - 108) ^ 0x69)
                                          + 2);
  *(_QWORD *)&v14 = v15;
  v16 = v14 >> 8;
  LODWORD(v15) = (((v15 >> 8) + ((a2 - 28739) ^ 0xFFFFDD43)) ^ (a2 - 9542) ^ 0x3A94) - ((a2 + 9655) ^ 0xFFFF97E5);
  LOWORD(v15) = __ROL2__(
                  __ROR2__(v15, ((unsigned __int16)(a2 + 28852) ^ 0xF536u) / 0xF + ((a2 - 76) ^ 0x36) + 1),
                  ((unsigned __int16)(a2 - 17487) ^ 0x5287u) / 0xF + ((a2 - 79) ^ 0x87) + 1);
  LODWORD(v3) = v15 ^ (a2 + 1710) ^ 0xAFD8;
  LOWORD(v3) = __ROL2__(v3, ((a2 - 85) ^ 0x29) + ((unsigned __int16)(a2 + 20907) ^ 0xD29u) / 0xF + 1);
  *((_QWORD *)&v14 + 1) = (unsigned int)v3
                        + (((_DWORD)a2 - 6235) ^ 0xFFFFC7CB)
                        + (((_DWORD)a2 - 25432) ^ 0xFFFF9585)
                        + (((_DWORD)a2 + 12962) ^ 0xFFFFDAE3)
                        + 2;
  *(_QWORD *)&v14 = v16;
  v17 = v14 >> 16;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE2(v16) + ((a2 - 53) ^ 0xC9)) ^ (a2 - 56) ^ 0x1A)
                                                - ((a2 - 59) ^ 0x6B),
                                                  ((a2 - 62) ^ 0xBC) + ((unsigned __int8)(a2 - 62) ^ 0xBCu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1) ^ (a2 - 68) ^ 0x5E,
                                              ((a2 - 71) ^ 0xAF) + ((unsigned __int8)(a2 - 71) ^ 0xAFu) / 7 + 1)
                                          + ((a2 - 77) ^ 0x51)
                                          + ((a2 - 80) ^ 0x5D)
                                          + 1);
  *(_QWORD *)&v14 = v17;
  v18 = v14 >> 8;
  *((_QWORD *)&v14 + 1) = (unsigned __int8)(__ROL1__(
                                              __ROL1__(
                                                __ROR1__(
                                                  ((BYTE1(v17) + ((a2 - 39) ^ 0x4F)) ^ (a2 - 42) ^ 0xA0)
                                                - ((a2 - 45) ^ 0xF1),
                                                  ((a2 - 48) ^ 0x42) + ((unsigned __int8)(a2 - 48) ^ 0x42u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1) ^ (a2 - 54) ^ 0xE4,
                                              ((a2 - 57) ^ 0x35) + ((unsigned __int8)(a2 - 57) ^ 0x35u) / 7 + 1)
                                          + ((a2 - 63) ^ 0xD7)
                                          + ((a2 - 66) ^ 0xD7)
                                          + 1);
  *(_QWORD *)&v14 = v18;
  return v14 >> 8;
}

/* Function 164/290: 0x7ff61f507f30 */
__int64 __fastcall sub_7FF61F507F30(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r11
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r11
  int v19; // edx
  char v20; // al
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  __int64 v24; // rax
  __int128 v25; // rt0
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx

  v3 = ((a2 - 0x64DD21B57361A3A9i64) ^ 0x43949C6A30E3AD4Ci64)
     + a1
     + ((a2 - 0x645B6FB3EBA058ACi64) ^ 0x64E53E736A5FB004i64)
     + ((a2 - 0x645F23BFFB22EEA6i64) ^ 0xEBEB26B733D8F562ui64)
     + 1;
  v4 = (a2 + 0x5A24DE4A7D1BC65Di64) ^ 0xA465EE9598959811ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B589E726D993063i64) ^ 0x6467668D620EDD6Fi64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1838755939) ^ 0x620EDD6Fu) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x5B551C68E5D7E566i64) ^ 0xADEDDE8FC6CB801Eui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 438835866) ^ 0xC6CB801E) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x1852DE625E169A69i64) ^ 0xE46B238D2B8822CDui64)) ^ (a2 + 0x1850C06CD6554F6Ci64) ^ 0xA4DB66939044C57Cui64)
      + ((a2 + 0x1B52DE6A4E94046Fi64) ^ 0x93A2D14A0AFE97D4ui64)
      + ((a2 + 0x5B58C16CFFD14FA8i64) ^ 0x5B529D4C2584B8D7i64)
      + ((a2 + 0x545ADD62781004ABi64) ^ 0xDCA5219D3F37E9D7ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x44429D68F04EB9AEi64) ^ 0xEBBBE67FA3F48C86ui64)) >> 64;
  v17 = ((a2 - 82) ^ 0x86) - 63 * ((v16 + (((((_DWORD)a2 - 263276114) ^ 0xA3F48C86) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x2342990CE0CC23B4i64) ^ 0x7CA561B36D6DD1E4ui64)) >> 64;
  v20 = ((a2 - 76) ^ 0xE4) - 63 * ((v19 + (((((_DWORD)a2 - 523492428) ^ 0x6D6DD1E4u) - v19) >> 1)) >> 5);
  v21 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | (((unsigned int)v18 ^ ((_DWORD)a2 + 1754099377) ^ 0x8B12F35) << ~v20))
      + ((a2 - 783708742) ^ 0x36E71742)
      + ((a2 - 1043925056) ^ 0xFF9FA35F)
      + 1
      + ((a2 + 1449832323) ^ 0x25787761)
      + ((a2 + 1189616009) ^ 0xEEF1BCBF);
  v22 = (v21 >> ((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu) % 0x1F + 1)) | (v21 << ~((((_DWORD)a2 - 1087975796) ^ 0x53AE5F6Eu)
                                                                                  % 0x1F));
  v23 = (v22 >> ((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu) % 0x1F + 1)) | (v22 << ~((((_DWORD)a2 - 1348192110) ^ 0x1D27A4CCu)
                                                                                  % 0x1F));
  *((_QWORD *)&v25 + 1) = (((v23 << ((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F + 1)) | (v23 >> ~((((_DWORD)a2 + 669183381) ^ 0x81E4477B) % 0x1F))) ^ ((_DWORD)a2 + 408967067) ^ 0x4B5D8CD9)
                        - (((_DWORD)a2 - 1868624738) ^ 0xB01A2F88);
  *(_QWORD *)&v25 = (((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) >> (v20 + 1)) | ((v18 ^ (a2 + 0x53400172688D6EB1i64) ^ 0xA5BD229D08B12F35ui64) << ~v20))
                  + ((a2 + 0x258DD00D1498DBAi64) ^ 0xEDA6E2F736E71742ui64)
                  + ((a2 + 0x2355110CC1C6F7C0i64) ^ 0x5B24984CFF9FA35Fi64)
                  + 1;
  v24 = v25 >> 32;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)((__ROL1__(
                                               __ROR1__(
                                                 __ROR1__(
                                                   BYTE4(v25)
                                                 + ((a2 - 111) ^ 0xE7)
                                                 + ((a2 - 108) ^ 0x69)
                                                 + ((a2 - 105) ^ 0x45)
                                                 + 1,
                                                   ((a2 - 102) ^ 0xF4) + ((unsigned __int8)(a2 - 102) ^ 0xF4u) / 7 + 1) ^ (a2 - 99) ^ 0xA3,
                                                 ((a2 - 96) ^ 0x52) + ((unsigned __int8)(a2 - 96) ^ 0x52u) / 7 + 1),
                                               ((a2 - 93) ^ 1) + ((unsigned __int8)(a2 - 93) ^ 1u) / 7 + 1) ^ (a2 - 87) ^ 0x5F)
                                          - ((a2 - 84) ^ 0xE));
  *(_QWORD *)&v25 = v24;
  v26 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v24)
                                                  + ((a2 - 97) ^ 0x6D)
                                                  + ((a2 - 94) ^ 0xE3)
                                                  + ((a2 - 91) ^ 0xCB)
                                                  + 1,
                                                    ((a2 - 88) ^ 0x7A) + ((unsigned __int8)(a2 - 88) ^ 0x7Au) / 7 + 1) ^ (a2 - 85) ^ 0x29,
                                                  a2 - 82 + ((unsigned __int8)(a2 - 82) ^ 0xD8u) / 7 + 1),
                                                ((a2 - 79) ^ 0x87) + ((unsigned __int8)(a2 - 79) ^ 0x87u) / 7 + 1)
                                            + ((a2 - 76) ^ 0x36)) ^ (a2 - 73) ^ 0xE5)
                                          - ((a2 - 70) ^ 0x94));
  *(_QWORD *)&v25 = v26;
  v27 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v26) + ((a2 - 83) ^ 0xF3) + ((a2 - 80) ^ 0x5D) + 1,
                                                    a2 - 74 + (unsigned __int8)(a2 - 74) / 7u + 1) ^ (a2 - 71) ^ 0xAF,
                                                  ((a2 - 68) ^ 0x5E) + ((unsigned __int8)(a2 - 68) ^ 0x5Eu) / 7 + 1),
                                                ((a2 - 65) ^ 0xD) + ((unsigned __int8)(a2 - 65) ^ 0xDu) / 7 + 1)
                                            + ((a2 - 62) ^ 0xBC)) ^ (a2 - 59) ^ 0x6B)
                                          - ((a2 - 56) ^ 0x1A));
  *(_QWORD *)&v25 = v27;
  v28 = v25 >> 8;
  *((_QWORD *)&v25 + 1) = (unsigned __int8)(((__ROL1__(
                                                __ROR1__(
                                                  __ROR1__(
                                                    BYTE1(v27) + ((a2 - 69) ^ 0x79) + ((a2 - 66) ^ 0xD7) + 1,
                                                    ((a2 - 60) ^ 0x86) + ((unsigned __int8)(a2 - 60) ^ 0x86u) / 7 + 1) ^ (a2 - 57) ^ 0x35,
                                                  ((a2 - 54) ^ 0xE4) + ((unsigned __int8)(a2 - 54) ^ 0xE4u) / 7 + 1),
                                                ((a2 - 51) ^ 0x93) + ((unsigned __int8)(a2 - 51) ^ 0x93u) / 7 + 1)
                                            + ((a2 - 48) ^ 0x42)) ^ (a2 - 45) ^ 0xF1)
                                          - ((a2 - 42) ^ 0xA0));
  *(_QWORD *)&v25 = v28;
  return v25 >> 8;
}

/* Function 165/290: 0x7ff61f508d10 */
unsigned __int64 __fastcall sub_7FF61F508D10(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r11
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rcx
  int v13; // edx
  char v14; // al
  unsigned __int64 v15; // r10
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  int v22; // edx
  char v23; // al

  v3 = ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0x5398016CE9F96F83i64)
     + a1
     + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0xE4ED218DB149EDCDui64)
     + 1;
  v4 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = ((v3 >> (v6 + 1)) | (v3 << ~v6)) ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64;
  v8 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v9) >> 1)) >> 5);
  v11 = (v7 >> (v10 + 1)) | (v7 << ~v10);
  v12 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v13 = (0x410410410410411i64 * (unsigned __int128)v12) >> 64;
  v14 = v12 - 63 * ((v13 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v13) >> 1)) >> 5);
  v15 = ((((v11 << (v14 + 1)) | (v11 >> ~v14)) + ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64)) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      + ((a2 + 0x5359116C29D0E684i64) ^ 0x2452DE6CC4145A0Bi64)
      + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0x1B5A186ADE9A7B0Ei64)
      + ((a2 + 0x23441D0062CF7CBAi64) ^ 0xDDAB22F7BCA8E242ui64)
      + ((a2 + 0x241110C534CE6C0i64) ^ 0xAC5F21B3862227A0ui64)
      + 2;
  v16 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v17 = ((a2 - 61) ^ 0x4F) - 63 * ((v16 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v16) >> 1)) >> 5);
  v18 = (v15 >> (v17 + 1)) | (v15 << ~v17);
  v19 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v20 = ((a2 - 55) ^ 0xAD) - 63 * ((v19 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v19) >> 1)) >> 5);
  v21 = (v18 >> (v20 + 1)) | (v18 << ~v20);
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64)) >> 64;
  v23 = ((a2 - 52) ^ 0x5C) - 63 * ((v22 + (((((_DWORD)a2 + 877116108) ^ 0x1914B25Cu) - v22) >> 1)) >> 5);
  return ((((v21 << (v23 + 1)) | (v21 >> ~v23)) + ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
       - ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64);
}

/* Function 166/290: 0x7ff61f509030 */
unsigned __int64 __fastcall sub_7FF61F509030(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r10
  __int64 v22; // rcx
  int v23; // edx
  char v24; // al

  v3 = ((a1 + ((a2 - 0x65AB22B562FC262Bi64) ^ 0xACEFE2B5474A9A69ui64)) ^ (a2 + 0x5B509D7024C524D2i64) ^ 0x64652197E28DF7BAi64)
     - ((a2 + 0x5B52016AAC866FCFi64) ^ 0x5FFD66757DD1550Bi64);
  v4 = (a2 + 0x4454996C3447BACCi64) ^ 0xA47B22931914B25Cui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5458DD62BC0905C9i64) ^ 0xECEAE18DB4580FADui64)) >> 64;
  v9 = ((a2 - 55) ^ 0xAD) - 63 * ((v8 + (((((_DWORD)a2 - 1140259383) ^ 0xB4580FAD) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1344D972CB8B9BC3i64) ^ 0x65E7628DEADECA4Fui64)) >> 64;
  v12 = ((a2 - 61) ^ 0x4F) - 63 * ((v11 + (((((_DWORD)a2 - 880043069) ^ 0xEADECA4F) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x241110C534CE6C0i64) ^ 0x53A0DE4C79DDD85Fi64)
        + ((a2 + 0x23441D0062CF7CBAi64) ^ 0x2254DD0843571DBDi64)
        + ((a2 + 0x12429D0ADB0E31BDi64) ^ 0xE4A5E795216584F1ui64)
        + ((a2 + 0x5359116C29D0E684i64) ^ 0xDBAD21933BEBA5F4ui64)
        + 2) ^ (a2 + 0x435A9D72B1923181i64) ^ 0xACA6E2FDD72F0345ui64)
      - ((a2 + 0x52541D8839537C7Ei64) ^ 0x64BF5F9F72726096i64);
  v14 = (a2 + 0x2252D182C114C77Bi64) ^ 0xBFA521BD0DB5BDE7ui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 - 1055602821) ^ 0xDB5BDE7u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 + 0x1352D98C48D61278i64) ^ 0xE5AAE293A8F91B38ui64;
  v19 = (0x410410410410411i64 * (unsigned __int128)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 + 1221988984) ^ 0xA8F91B38) - v19) >> 1)) >> 5);
  v21 = (v17 << (v20 + 1)) | (v17 >> ~v20);
  v22 = (a2 + 0x145A9E705858A872i64) ^ 0x5CA56197DF7FD5DAi64;
  v23 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v22) >> 64;
  v24 = v22 - 63 * ((v23 + (((((_DWORD)a2 + 1482205298) ^ 0xDF7FD5DA) - v23) >> 1)) >> 5);
  return (((v21 ^ (a2 + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) << (v24 + 1)) | ((v21 ^ (a2
                                                                                               + 0x354DD8AD0975D75i64) ^ 0xACAB2E75443C7889ui64) >> ~v24))
       + ((a2 + 0x5BA49E6C67DB3E6Ci64) ^ 0xAC67FE931606907Cui64)
       + ((a2 + 0x5B22DC62EF9C8969i64) ^ 0x1B12DE724EB61232i64)
       + 1;
}

/* Function 167/290: 0x7ff61f509350 */
unsigned __int64 __fastcall sub_7FF61F509350(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  __int64 v15; // rcx
  int v16; // edx
  char v17; // al
  unsigned __int64 v18; // r10
  __int64 v19; // rcx
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r10
  int v23; // edx
  char v24; // al
  unsigned __int64 v25; // r10
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = a1
     - ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
     + ((a2 + 0x5252DD6CBB56D584i64) ^ 0xA7A53F93C1AD70F4ui64);
  v4 = (a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
      + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0xA47EDE750393200Bui64)
      + ((a2 + 0x5844D970B64B13D2i64) ^ 0x9B1A9C6897B03D45ui64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v13 = ((a2 - 40) ^ 0x18) - 63 * ((v12 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v15 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v16 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v15) >> 64;
  v17 = v15 - 63 * ((v16 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v16) >> 1)) >> 5);
  v18 = (v14 >> (v17 + 1)) | (v14 << ~v17);
  v19 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v20 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v19) >> 64;
  v21 = v19 - 63 * ((v20 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v20) >> 1)) >> 5);
  v22 = ((((v18 << (v21 + 1)) | (v18 >> ~v21)) + ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64)) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      + ((a2 + 0x545A99607840BBEAi64) ^ 0x4344916871CB27CDi64)
      + ((a2 + 0x53A2D072297E0723i64) ^ 0x9458DD728C5148D0ui64)
      + ((a2 + 0x4224DE4CB13F5220i64) ^ 0xBDBEE6730EF21480ui64)
      + ((a2 - 0x5CDD61975E4343DAi64) ^ 0xA4AD618FD86B59DEui64)
      + 2;
  v23 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v24 = ((a2 + 41) ^ 0x8D) - 63 * ((v23 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v23) >> 1)) >> 5);
  v25 = (v22 >> (v24 + 1)) | (v22 << ~v24);
  v26 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v27 = ((a2 + 47) ^ 0xEB) - 63 * ((v26 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v26) >> 1)) >> 5);
  v28 = (v25 >> (v27 + 1)) | (v25 << ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Aui64)) >> 64;
  v30 = ((a2 + 50) ^ 0x9A) - 63 * ((v29 + (((((_DWORD)a2 - 2101899214) ^ 0x6B5DE49Au) - v29) >> 1)) >> 5);
  return ((((v28 << (v30 + 1)) | (v28 >> ~v30)) + ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
       - ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64);
}

/* Function 168/290: 0x7ff61f509770 */
__int64 __fastcall sub_7FF61F509770(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  __int64 v14; // rcx
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  __int64 v18; // rcx
  int v19; // edx
  char v20; // al
  unsigned __int64 v21; // r11
  int v22; // edx
  char v23; // al
  unsigned __int64 v24; // r11
  __int64 v25; // rcx
  int v26; // edx
  char v27; // al
  unsigned __int64 v28; // r10
  int v29; // edx
  char v30; // al

  v3 = ((a1 + ((a2 + 0x53948002EB73AF3Bi64) ^ 0xA47D67BD9993CCA7ui64)) ^ (a2 + 0x42111E0C7334FA38i64) ^ 0xEDE5219334D729F8ui64)
     - ((a2 + 0x5392DC0AFAF64535i64) ^ 0xA46FE2F5D01A8749ui64);
  v4 = (a2 - 0x5CEB218F7D486FCEi64) ^ 0x64E527976B5DE49Ai64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C652795F58724D1i64) ^ 0xAC5D61B506A141EBui64)) >> 64;
  v9 = ((a2 + 47) ^ 0xEB) - 63 * ((v8 + (((((_DWORD)a2 + 175692591) ^ 0x6A141EBu) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5BE39DE6048ED7i64) ^ 0xDCA5278D3D27FC8Dui64)) >> 64;
  v12 = ((a2 + 41) ^ 0x8D) - 63 * ((v11 + (((((_DWORD)a2 + 435908905) ^ 0x3D27FC8Du) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 - 0x5CDD61975E4343DAi64) ^ 0x5B529E702794A621i64)
        + ((a2 + 0x4224DE4CB13F5220i64) ^ 0x4241198CF10DEB7Fi64)
        + ((a2 + 0x53A2D072297E0723i64) ^ 0x6BA7228D73AEB72Fi64)
        + ((a2 + 0x545A99607840BBEAi64) ^ 0xBCBB6E978E34D832ui64)
        + 2) ^ (a2 - 0x5BA52E95FFFDF919i64) ^ 0xE4AB267529783583ui64)
      - ((a2 - 0x64AB2293783CAE1Ci64) ^ 0xADADE393C4BB92D4ui64);
  v14 = (a2 - 0x64AD228DF07B631Fi64) ^ 0x5BA73EBD5FFEF025i64;
  v15 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v14) >> 64;
  v16 = v14 - 63 * ((v15 + (((((_DWORD)a2 + 260349153) ^ 0x5FFEF025u) - v15) >> 1)) >> 5);
  v17 = (v13 >> (v16 + 1)) | (v13 << ~v16);
  v18 = (a2 - 0x65AEEEB768BA1822i64) ^ 0x64DF669FFB424D76i64;
  v19 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v18) >> 64;
  v20 = v18 - 63 * ((v19 + (((((_DWORD)a2 - 1757026338) ^ 0xFB424D76) - v19) >> 1)) >> 5);
  v21 = ((v17 << (v20 + 1)) | (v17 >> ~v20)) ^ (a2 - 0x65AB66BDE0F8CD25i64) ^ 0xAC6523FD9685AAC7ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5B5A1D4CA6C87DD8i64) ^ 0xE7EAEE9331C90818ui64)) >> 64;
  v23 = ((a2 - 40) ^ 0x18) - 63 * ((v22 + (((((_DWORD)a2 - 1496810024) ^ 0x31C90818u) - v22) >> 1)) >> 5);
  v24 = (v21 << (v23 + 1)) | (v21 >> ~v23);
  v25 = (a2 - 0x5BAAE295DBED0B73i64) ^ 0x7BDD6E75EFE35901i64;
  v26 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v25) >> 64;
  v27 = v25 - 63 * ((v26 + (((((_DWORD)a2 + 605222029) ^ 0xEFE35901) - v26) >> 1)) >> 5);
  v28 = ((((v24
          + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
          + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
          + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
        - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) << (v27 + 1)) | ((((v24
                                                                                     + ((a2 + 0x5844D970B64B13D2i64) ^ 0x64E56397684FC2BAi64)
                                                                                     + ((a2 + 0x5842216A3E0C5ECFi64) ^ 0x5B81218AFC6CDFF4i64)
                                                                                     + 1) ^ (a2 - 0x64BB26B77330EC6Ai64) ^ 0xDC6D5E8F1E19410Eui64)
                                                                                   - ((a2 - 0x64A5DE8DEB6FA16Di64) ^ 0xE4EBE28DB95C9E5Fui64)) >> ~v27);
  v29 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x4350D96A33958A87i64) ^ 0xECAEE1B5266A13A3ui64)) >> 64;
  v30 = ((a2 - 121) ^ 0xA3) - 63 * ((v29 + (((((_DWORD)a2 + 865438343) ^ 0x266A13A3u) - v29) >> 1)) >> 5);
  return ((v28 << (v30 + 1)) | (v28 >> ~v30))
       + ((a2 + 0x5252DD6CBB56D584i64) ^ 0x585AC06C3E528F0Bi64)
       + ((a2 + 0x225A9D7243182081i64) ^ 0x5DBB62FD5CF0CE45i64)
       + 1;
}

/* Function 169/290: 0x7ff61f50db90 */
unsigned __int64 __fastcall sub_7FF61F50DB90(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rcx
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rcx
  int v22; // edx
  char v23; // al

  v3 = ((a1 + ((a2 + 0x5B85198A76EAEA7Di64) ^ 0x5C6BEF957E9C88B1i64)) ^ (a2 + 0x5B029D80FEAC357Ai64) ^ 0xA7E5227719DFE602ui64)
     - ((a2 - 0x647F227579927F89i64) ^ 0xEC5D6295B5234353ui64);
  v4 = (a2 - 0x67FD2673F1D1348Ci64) ^ 0xA4A7DFB35066A0A4ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6465218D6A0FE98Fi64) ^ 0x7BAD219DEBA9FDF5ui64)) >> 64;
  v9 = ((a2 + 113) ^ 0xF5) - 63 * ((v8 + (((((_DWORD)a2 - 1779427727) ^ 0xEBA9FDF5) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (a2 + 0x5B9A9E62A572AC6Bi64) ^ 0xE4BB2F9D2230B897ui64;
  v12 = (0x410410410410411i64 * (unsigned __int128)v11) >> 64;
  v13 = v11 - 63 * ((v12 + (((((_DWORD)a2 - 1519211413) ^ 0x2230B897u) - v12) >> 1)) >> 5);
  v14 = ((((v10 << (v13 + 1)) | (v10 >> ~v13))
        + ((a2 + 0x5A15106C2D33F768i64) ^ 0x23451E4C428BEA17i64)
        + ((a2 + 0x5B12DC703CB68D62i64) ^ 0x945081880C052F75ui64)
        + ((a2 + 0x5B90DE6AB4F54265i64) ^ 0xA5A5229558B77339ui64)
        + ((a2 - 0x5CEAEF93FC4808D4i64) ^ 0x64A5E693733D943Ci64)
        + 2) ^ (a2 - 0x6C67219D7486BDD7i64) ^ 0xBC5B218D0E80F18Dui64)
      - ((a2 - 0x7DE52397ECC572DAi64) ^ 0xE7DB638FA9C44EDEui64);
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x6C5B218D650427DDi64) ^ 0xAC65268D4507AC2Fui64)) >> 64;
  v16 = ((a2 + 35) ^ 0x2F) - 63 * ((v15 + (((((_DWORD)a2 - 1694771165) ^ 0x4507AC2Fu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CDF67B3DD42DCE0i64) ^ 0x64EEEE73E04B0980ui64)) >> 64;
  v19 = ((a2 + 32) ^ 0x80) - 63 * ((v18 + (((((_DWORD)a2 + 582820640) ^ 0xE04B0980) - v18) >> 1)) >> 5);
  v20 = (v17 << (v19 + 1)) | (v17 >> ~v19);
  v21 = (a2 + 0x40249C40323FB91Ai64) ^ 0xADFD66B716D1C422ui64;
  v22 = (0x410410410410411i64 * (unsigned __int128)v21) >> 64;
  v23 = v21 - 63 * ((v22 + (((((_DWORD)a2 + 843036954) ^ 0x16D1C422u) - v22) >> 1)) >> 5);
  return (((v20 ^ (a2 + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) << (v23 + 1)) | ((v20 ^ (a2
                                                                                               + 0x53A21E4AAA7E6E1Di64) ^ 0x646723957B8E66D1i64) >> ~v23))
       + ((a2 + 0x235AC04C41C24F14i64) ^ 0xBCEB23F34D587EC4ui64)
       + ((a2 + 0x1354DE72C9839A11i64) ^ 0x9B929962176423EAui64)
       + 1;
}

/* Function 170/290: 0x7ff61f50deb0 */
unsigned __int64 __fastcall sub_7FF61F50DEB0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al
  unsigned __int64 v11; // r11
  int v12; // edx
  char v13; // al
  unsigned __int64 v14; // r10
  int v15; // edx
  char v16; // al
  unsigned __int64 v17; // r10
  int v18; // edx
  char v19; // al
  unsigned __int64 v20; // r10
  int v21; // edx
  char v22; // al
  unsigned __int64 v23; // r10
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = a1
     - ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
     + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x65A56293F8FF5F3Ci64);
  v4 = (a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBi64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v9) >> 1)) >> 5);
  v11 = ((((v7 >> (v10 + 1)) | (v7 << ~v10)) + ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
      + ((a2 - 0x646BFE75E80C9089i64) ^ 0xE5DAE2953AE50E53ui64)
      + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0x23A2C188605E4EFDi64)
      + 1;
  v12 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v13 = ((a2 + 0x80) ^ 0x60) - 63 * ((v12 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v12) >> 1)) >> 5);
  v14 = ((v11 >> (v13 + 1)) | (v11 << ~v13)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v15 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v16 = ((a2 - 122) ^ 0xBE) - 63 * ((v15 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v15) >> 1)) >> 5);
  v17 = (v14 >> (v16 + 1)) | (v14 << ~v16);
  v18 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v19 = ((a2 - 119) ^ 0x6D) - 63 * ((v18 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v18) >> 1)) >> 5);
  v20 = ((((v17 << (v19 + 1)) | (v17 >> ~v19)) + ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64)) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      + ((a2 + 0x14DD705227CC92i64) ^ 0x53989D683A793985i64)
      + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0x1BA4D96254FF5A88i64)
      + ((a2 - 0x6DEDE69374D99D38i64) ^ 0xACDAE3F3464402C8ui64)
      + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0xBBA56EBF0FBD4826ui64)
      + 2;
  v21 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v22 = ((a2 - 47) ^ 0xD5) - 63 * ((v21 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v21) >> 1)) >> 5);
  v23 = (v20 >> (v22 + 1)) | (v20 << ~v22);
  v24 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v25 = ((a2 - 41) ^ 0x33) - 63 * ((v24 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v24) >> 1)) >> 5);
  v26 = (v23 >> (v25 + 1)) | (v23 << ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64)) >> 64;
  v28 = ((a2 - 38) ^ 0xE2) - 63 * ((v27 + (((((_DWORD)a2 + 1553899738) ^ 0xA2AFD2E2) - v27) >> 1)) >> 5);
  return ((((v26 << (v28 + 1)) | (v26 >> ~v28)) + ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
       - ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64);
}

/* Function 171/290: 0x7ff61f50e2d0 */
unsigned __int64 __fastcall sub_7FF61F50E2D0(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r10
  int v8; // edx
  char v9; // al
  unsigned __int64 v10; // r10
  int v11; // edx
  char v12; // al
  unsigned __int64 v13; // r10
  int v14; // edx
  char v15; // al
  unsigned __int64 v16; // r10
  int v17; // edx
  char v18; // al
  unsigned __int64 v19; // r11
  int v20; // edx
  char v21; // al
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rcx
  int v24; // edx
  char v25; // al
  unsigned __int64 v26; // r10
  int v27; // edx
  char v28; // al

  v3 = ((a1 + ((a2 + 0x1A5AA172C55ABFE3i64) ^ 0xA5A5238DD0E5BAEFui64)) ^ (a2 + 0x1A22D94C4D1C0AE0i64) ^ 0x7CAAEEF36C291840i64)
     - ((a2 + 0x1BA0DD4AD4DD55DDi64) ^ 0xACAB2195076C7591ui64);
  v4 = (a2 + 0x1B229D405C9EA0DAi64) ^ 0xE5A563B7A2AFD2E2ui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (v3 >> (v6 + 1)) | (v3 << ~v6);
  v8 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x5BA5194AE45FEBD7i64) ^ 0xDFBD3E953DF33033ui64)) >> 64;
  v9 = ((a2 - 41) ^ 0x33) - 63 * ((v8 + (((((_DWORD)a2 - 463475753) ^ 0x3DF33033u) - v8) >> 1)) >> 5);
  v10 = (v7 << (v9 + 1)) | (v7 >> ~v9);
  v11 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x439ADD72F3E281D1i64) ^ 0x6CAD239D7479EAD5ui64)) >> 64;
  v12 = ((a2 - 47) ^ 0xD5) - 63 * ((v11 + (((((_DWORD)a2 - 203259439) ^ 0x7479EAD5u) - v11) >> 1)) >> 5);
  v13 = ((((v10 << (v12 + 1)) | (v10 >> ~v12))
        + ((a2 + 0x5314DD687BA3CCCEi64) ^ 0x445A9140F042B7D9i64)
        + ((a2 - 0x6DEDE69374D99D38i64) ^ 0x53251C0CB9BBFD37i64)
        + ((a2 - 0x5C6F2E9DFC9AE835i64) ^ 0xE45B269DAB00A577ui64)
        + ((a2 + 0x14DD705227CC92i64) ^ 0xAC676297C586C67Aui64)
        + 2) ^ (a2 + 0x1398D16AD9E9178Fi64) ^ 0x65EF21F560CA23CBi64)
      - ((a2 + 0x231A196C61AA628Ci64) ^ 0x5C65DE93FC0D811Ci64);
  v14 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x53849D62E96BAD89i64) ^ 0xACFB628D9750DE6Dui64)) >> 64;
  v15 = ((a2 - 119) ^ 0x6D) - 63 * ((v14 + (((((_DWORD)a2 - 378819191) ^ 0x9750DE6D) - v14) >> 1)) >> 5);
  v16 = (v13 >> (v15 + 1)) | (v13 << ~v15);
  v17 = (0x410410410410411i64 * (unsigned __int128)((a2 + 0x42011D68712CF886i64) ^ 0xE47B218F32943BBEui64)) >> 64;
  v18 = ((a2 - 122) ^ 0xBE) - 63 * ((v17 + (((((_DWORD)a2 + 1898772614) ^ 0x32943BBEu) - v17) >> 1)) >> 5);
  v19 = ((v16 << (v18 + 1)) | (v16 >> ~v18)) ^ (a2 + 0x5382D972F8EE4383i64) ^ 0xBFE5EE8DCDD7990Fui64;
  v20 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x5CFB3E737F507180i64) ^ 0x646F22B3691AF660ui64)) >> 64;
  v21 = ((a2 + 0x80) ^ 0x60) - 63 * ((v20 + (((((_DWORD)a2 - 2135978368) ^ 0x691AF660u) - v20) >> 1)) >> 5);
  v22 = (v19 << (v21 + 1)) | (v19 >> ~v21);
  v23 = (a2 + 0x5B9ADC0AFDFA0535i64) ^ 0xECA562F527354749ui64;
  v24 = (0x410410410410411i64 * (unsigned __int128)v23) >> 64;
  v25 = v23 - 63 * ((v24 + (((((_DWORD)a2 - 33946315) ^ 0x27354749u) - v24) >> 1)) >> 5);
  v26 = ((((v22
          + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
          + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
          + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
        - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) << (v25 + 1)) | ((((v22
                                                                                    + ((a2 - 0x7BE5627F6FCDDB86i64) ^ 0xDC5D3E779FA1B102ui64)
                                                                                    + ((a2 - 0x646BFE75E80C9089i64) ^ 0x1A251D6AC51AF1ACi64)
                                                                                    + 1) ^ (a2 + 0x5B129E0866B6243Ei64) ^ 0xACAD229F556B2F56ui64)
                                                                                  - ((a2 + 0x5B940002EE776F3Bi64) ^ 0x65A7E7BDF0AE8CA7i64)) >> ~v25);
  v27 = (0x410410410410411i64 * (unsigned __int128)((a2 - 0x645D2795F28364D1i64) ^ 0x5FAAE1B55DBC01EBui64)) >> 64;
  v28 = ((a2 + 47) ^ 0xEB) - 63 * ((v27 + (((((_DWORD)a2 + 226269999) ^ 0x5DBC01EBu) - v27) >> 1)) >> 5);
  return ((v26 << (v28 + 1)) | (v26 >> ~v28))
       + ((a2 - 0x65DEE1936AC219D4i64) ^ 0x9A5A9D6C0700A0C3ui64)
       + ((a2 - 0x645B639DE300CED7i64) ^ 0xACDF278D9442BC8Dui64)
       + 1;
}

/* Function 172/290: 0x7ff61f512750 */
__int64 __fastcall sub_7FF61F512750(__int64 a1, __int64 a2)
{
  return a1 ^ (a2 + 0x2382DD68C2EC11EEi64) ^ (a2 + 0x1B18A14A4FB91E9Di64) ^ 0x49C64F6A75677497i64;
}

/* Function 173/290: 0x7ff61f512780 */
unsigned __int64 __fastcall sub_7FF61F512780(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // edx
  char v10; // al

  v4 = (a2 + 0x539AD16C3A7896ACi64) ^ 0xE4656193330DC1BCui64;
  v5 = (0x410410410410411i64 * (unsigned __int128)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (a1 << (v6 + 1)) | (a1 >> ~v6);
  v8 = (a2 - 0x5DED62F55CCB4A4Bi64) ^ 0x64DD21F56143A9C9i64;
  v9 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 - 1556826699) ^ 0x6143A9C9u) - v9) >> 1)) >> 5);
  return (((v7 ^ (a2 + 0x5392DD702AF600B2i64) ^ 0x5C66E297FC87071Ai64) >> (v10 + 1)) | ((v7 ^ (a2 + 0x5392DD702AF600B2i64) ^ 0x5C66E297FC87071Ai64) << ~v10)) ^ (a2 - 0x67E6E18D61D70BFDi64) ^ 0xABA5218D07E5FB8Fui64;
}

/* Function 174/290: 0x7ff61f513070 */
__int64 __fastcall sub_7FF61F513070(__int64 a1, __int64 a2)
{
  return a1 ^ (a2 + 0x2352DD72C1964081i64) ^ (a2 + 0x1B94DC6C4E634D30i64) ^ 0x886036E17671795i64;
}

/* Function 175/290: 0x7ff61f5130a0 */
__int64 __fastcall sub_7FF61F5130A0(__int64 a1, __int64 a2)
{
  return a1 ^ (a2 + 0x531A806A29A02F45i64) ^ (a2 - 0x64AB66B7632CDD6Ai64) ^ 0x1942071A14A31B97i64;
}

/* Function 176/290: 0x7ff61f5130d0 */
__int64 __fastcall sub_7FF61F5130D0(__int64 a1, __int64 a2)
{
  return a1 ^ (a2 - 0x64AB66B7632CDD6Ai64) ^ (a2 + 0x531A806A29A02F45i64) ^ 0x1942071A14A31B97i64;
}

/* Function 177/290: 0x7ff61f513100 */
unsigned __int64 __fastcall sub_7FF61F513100(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  char v6; // al
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  int v9; // edx
  char v10; // al

  v4 = (a2 - 0x645B6FB3EBA058ACi64) ^ 0x64E53E736A5FB004i64;
  v5 = (0x410410410410411i64 * (unsigned __int128)(unsigned __int64)v4) >> 64;
  v6 = v4 - 63 * ((v5 + ((unsigned int)(v4 - v5) >> 1)) >> 5);
  v7 = (a1 << (v6 + 1)) | (a1 >> ~v6);
  v8 = (a2 + 0x5A24DE4A7D1BC65Di64) ^ 0xA465EE9598959811ui64;
  v9 = (0x410410410410411i64 * (unsigned __int128)v8) >> 64;
  v10 = v8 - 63 * ((v9 + (((((_DWORD)a2 + 2098972253) ^ 0x98959811) - v9) >> 1)) >> 5);
  return (((v7 ^ (a2 - 0x645F23BFFB22EEA6i64) ^ 0xEBEB26B733D8F562ui64) >> (v10 + 1)) | ((v7 ^ (a2
                                                                                              - 0x645F23BFFB22EEA6i64) ^ 0xEBEB26B733D8F562ui64) << ~v10)) ^ (a2 + 0x545ADD62781004ABi64) ^ 0xDCA5219D3F37E9D7ui64;
}

/* Function 178/290: 0x7ff61f516fe0 */
void **__fastcall sub_7FF61F516FE0(
        const __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        const __m128i *a4,
        __m128i *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        int a33)
{
  if ( (_DWORD)a6 || a3 < 0x80 )
    return (void **)sub_7FF61F514810(
                      a1,
                      a2,
                      a3,
                      a4->m128i_i8,
                      a5->m128i_i64,
                      a6,
                      a7,
                      a8,
                      a9,
                      a10,
                      a11,
                      a12,
                      a13,
                      a14,
                      a15,
                      a16,
                      a17,
                      a18,
                      a19,
                      a20,
                      a21,
                      a22,
                      a23,
                      a24,
                      a25,
                      a26,
                      a27,
                      a28,
                      a29,
                      a30,
                      a31,
                      a32,
                      a33);
  else
    return sub_7FF61F517003(a1, a2, a3, a4, a5);
}

/* Function 179/290: 0x7ff61f517530 */
void **__fastcall sub_7FF61F517530(
        const __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        const __m128i *a4,
        const __m128i *a5)
{
  return sub_7FF61F517537(a1, a2, a3, a4, a5);
}

/* Function 180/290: 0x7ff61f5181b0 */
void **__fastcall sub_7FF61F5181B0(const __m128i *a1, __m128i *a2, __int64 a3, const __m128i *a4)
{
  return sub_7FF61F5181B7(a1, a2, a3, a4);
}

/* Function 181/290: 0x7ff61f518b50 */
__int64 __fastcall sub_7FF61F518B50(__m128 *a1, _OWORD *a2, __int64 a3)
{
  __int64 result; // rax
  __m128 v4; // xmm0
  __int128 *v6; // r8

  LODWORD(result) = *(_DWORD *)(a3 + 240);
  v4 = *(__m128 *)a3;
  _XMM1 = *(_OWORD *)(a3 + 16);
  v6 = (__int128 *)(a3 + 32);
  _XMM2 = _mm_xor_ps(*a1, v4);
  do
  {
    __asm { aesdec  xmm2, xmm1 }
    result = (unsigned int)(result - 1);
    _XMM1 = *v6++;
  }
  while ( (_DWORD)result );
  __asm { aesdeclast xmm2, xmm1 }
  *a2 = _XMM2;
  return result;
}

/* Function 182/290: 0x7ff61f51bce0 */
void **__fastcall sub_7FF61F51BCE0(
        const __m128i *a1,
        _OWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        const __m128i *a6,
        const __m128i *a7,
        __m128i *a8)
{
  return sub_7FF61F51BCED(a1, a2, a3, a4, a5, a6, a7, a8);
}

/* Function 183/290: 0x7ff61f51e700 */
char __fastcall sub_7FF61F51E700(__int64 a1, unsigned __int64 a2)
{
  return sub_7FF61F51E70D(a1, a2);
}

/* Function 184/290: 0x7ff61f51f2e0 */
void __fastcall sub_7FF61F51F2E0(__m128i *a1, const __m128i *a2)
{
  __m128i si128; // xmm5
  __m128i v10; // xmm4
  __m128i v11; // xmm1
  __m128i v12; // xmm4
  __m128i v13; // xmm0
  __m128i v14; // xmm3
  __m128i v15; // xmm4
  __m128i v16; // xmm0

  si128 = _mm_load_si128((const __m128i *)&xmmword_7FF61F8A8A40);
  _XMM2 = _mm_loadu_si128(a2);
  _XMM4 = _mm_loadu_si128(a2 + 2);
  _XMM1 = _mm_shuffle_epi8(_mm_loadu_si128(a1), si128);
  _XMM3 = _mm_xor_si128(_mm_shuffle_epi32(_XMM1, 78), _XMM1);
  __asm
  {
    pclmulqdq xmm0, xmm2, 0
    pclmulqdq xmm1, xmm2, 11h
    pclmulqdq xmm3, xmm4, 0
  }
  v10 = _mm_xor_si128(_mm_xor_si128(_XMM3, _XMM0), _XMM1);
  v11 = _mm_xor_si128(_XMM1, _mm_srli_si128(v10, 8));
  v12 = _mm_xor_si128(_XMM0, _mm_slli_si128(v10, 8));
  v13 = _mm_slli_epi64(v12, 5u);
  v14 = _mm_slli_epi64(_mm_xor_si128(_mm_slli_epi64(v13, 1u), _mm_xor_si128(v12, v13)), 0x39u);
  v15 = _mm_xor_si128(_mm_slli_si128(v14, 8), v12);
  v16 = _mm_srli_epi64(v15, 1u);
  *a1 = _mm_shuffle_epi8(
          _mm_xor_si128(
            _mm_srli_epi64(_mm_xor_si128(_mm_srli_epi64(v16, 5u), _mm_xor_si128(v15, v16)), 1u),
            _mm_xor_si128(_mm_xor_si128(v11, _mm_srli_si128(v14, 8)), v15)),
          si128);
}

/* Function 185/290: 0x7ff61f51f3a0 */
void __fastcall sub_7FF61F51F3A0(__m128i *a1, __int64 a2, const __m128i *a3, __int64 a4)
{
  sub_7FF61F51F3AC(a1, a2, a3, a4);
}

/* Function 186/290: 0x7ff61f51fa80 */
void __fastcall sub_7FF61F51FA80(__int64 _RCX, __int64 _RDX)
{
  sub_7FF61F51FA84(_RCX, _RDX);
}

/* Function 187/290: 0x7ff61f51fc40 */
// attributes: thunk
void sub_7FF61F51FC40()
{
  JUMPOUT(0x7FF61F51FC44i64);
}

/* Function 188/290: 0x7ff61f51fc60 */
void __fastcall sub_7FF61F51FC60(__int64 _RCX, __int64 a2, __int64 _R8, unsigned __int64 _R9)
{
  sub_7FF61F51FC6C(_RCX, a2, _R8, _R9);
}

/* Function 189/290: 0x7ff61f553ac0 */
void __fastcall sub_7FF61F553AC0(__int64 a1, _QWORD *a2, unsigned __int64 a3, __int64 a4)
{
  sub_7FF61F553ACD(a1, a2, a3, a4);
}

/* Function 190/290: 0x7ff61f55f204 */
void __noreturn sub_7FF61F55F204()
{
  BUG();
}

/* Function 191/290: 0x7ff61f5b70f0 */
__int64 __fastcall sub_7FF61F5B70F0(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( *a1 == *a2 )
    return 0i64;
  result = 0xFFFFFFFFi64;
  if ( *a1 > *a2 )
    return 1i64;
  return result;
}

/* Function 192/290: 0x7ff61f624a50 */
__int64 __fastcall sub_7FF61F624A50(_DWORD **a1, _DWORD **a2)
{
  return (unsigned int)(**a1 - **a2);
}

/* Function 193/290: 0x7ff61f633550 */
__int64 __fastcall sub_7FF61F633550(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v3; // edx
  __int64 result; // rax

  v2 = *a2;
  v3 = *(_DWORD *)(*a2 + 4);
  result = (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 4i64) - v3);
  if ( !(_DWORD)result || !v3 )
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 8i64) - *(_DWORD *)(v2 + 8));
  return result;
}

/* Function 194/290: 0x7ff61f68aea0 */
__int64 __fastcall sub_7FF61F68AEA0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(**(_DWORD **)a1 - **(_DWORD **)a2);
  if ( !(_DWORD)result )
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)a1 + 4i64) - *(_DWORD *)(*(_QWORD *)a2 + 4i64));
  return result;
}

/* Function 195/290: 0x7ff61f69c880 */
__int64 __fastcall sub_7FF61F69C880(_DWORD *a1, _DWORD *a2)
{
  return (unsigned int)(*a1 - *a2);
}

/* Function 196/290: 0x7ff61f6b740c */
void __fastcall sub_7FF61F6B740C(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 24) &= ~a2;
}

/* Function 197/290: 0x7ff61f6b7414 */
__int64 __fastcall sub_7FF61F6B7414(__int64 a1, int a2)
{
  __int64 result; // rax

  result = (unsigned __int16)a2;
  *(_DWORD *)(a1 + 24) = (unsigned __int16)a2 | *(_DWORD *)(a1 + 24) & ~a2;
  return result;
}

/* Function 198/290: 0x7ff61f6b742c */
__int64 __fastcall sub_7FF61F6B742C(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) &= 0xFFFFF1FF;
  result = 0i64;
  if ( a2 == 16 )
    result = 2048i64;
  if ( a2 == 10 )
    result = 512i64;
  if ( a2 == 8 )
    result = 1024i64;
  *(_DWORD *)(a1 + 24) |= result;
  return result;
}

/* Function 199/290: 0x7ff61f6df940 */
__int64 __fastcall sub_7FF61F6DF940(__int16 a1, _BYTE **a2)
{
  _BYTE *v2; // r8
  __int64 result; // rax

  v2 = *a2;
  *v2 = HIBYTE(a1);
  result = 1i64;
  v2[1] = a1;
  *a2 += 2;
  return result;
}

/* Function 200/290: 0x7ff61f7c97a0 */
__int64 __fastcall sub_7FF61F7C97A0(_BYTE *a1, _BYTE *a2)
{
  __int64 result; // rax

  *a2 = a1[7];
  a2[1] = a1[6];
  a2[2] = a1[5];
  a2[3] = a1[4];
  a2[4] = a1[3];
  a2[5] = a1[2];
  a2[6] = a1[1];
  a2[7] = *a1;
  a2[8] = a1[15];
  a2[9] = a1[14];
  a2[10] = a1[13];
  a2[11] = a1[12];
  a2[12] = a1[11];
  a2[13] = a1[10];
  a2[14] = a1[9];
  a2[15] = a1[8];
  a2[16] = a1[23];
  a2[17] = a1[22];
  a2[18] = a1[21];
  a2[19] = a1[20];
  a2[20] = a1[19];
  a2[21] = a1[18];
  a2[22] = a1[17];
  a2[23] = a1[16];
  a2[24] = a1[31];
  a2[25] = a1[30];
  a2[26] = a1[29];
  a2[27] = a1[28];
  a2[28] = a1[27];
  a2[29] = a1[26];
  a2[30] = a1[25];
  a2[31] = a1[24];
  a2[32] = a1[39];
  a2[33] = a1[38];
  a2[34] = a1[37];
  a2[35] = a1[36];
  a2[36] = a1[35];
  a2[37] = a1[34];
  a2[38] = a1[33];
  a2[39] = a1[32];
  a2[40] = a1[47];
  a2[41] = a1[46];
  a2[42] = a1[45];
  a2[43] = a1[44];
  a2[44] = a1[43];
  a2[45] = a1[42];
  a2[46] = a1[41];
  a2[47] = a1[40];
  a2[48] = a1[55];
  a2[49] = a1[54];
  a2[50] = a1[53];
  a2[51] = a1[52];
  a2[52] = a1[51];
  a2[53] = a1[50];
  a2[54] = a1[49];
  a2[55] = a1[48];
  a2[56] = a1[63];
  a2[57] = a1[62];
  a2[58] = a1[61];
  a2[59] = a1[60];
  a2[60] = a1[59];
  a2[61] = a1[58];
  a2[62] = a1[57];
  result = (unsigned __int8)a1[56];
  a2[63] = result;
  return result;
}

/* Function 201/290: 0x7ff61fabfb83 */
void __fastcall sub_7FF61FABFB83()
{
  __int64 v0; // r13
  __int64 v1; // r15

  if ( v1 <= v0 )
    JUMPOUT(0x7FF61FABFB9Ci64);
  JUMPOUT(0x7FF62025F1DCi64);
}

/* Function 202/290: 0x7ff61fad674a */
void __noreturn sub_7FF61FAD674A()
{
  sub_7FF61FAD2D74();
}

/* Function 203/290: 0x7ff61fada6d0 */
// write access to const memory has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF61FADA6D0()
{
  __int64 v0; // rax

  qword_7FF61FAED7A0 = v0;
  sub_7FF61F23A958();
}

/* Function 204/290: 0x7ff61fce05e9 */
void __fastcall sub_7FF61FCE05E9(__int64 a1)
{
  __int64 v1; // rcx

  __readeflags();
  sub_7FF61FCB66AD(a1);
  __readeflags();
  sub_7FF61FE9EE7C(v1);
  JUMPOUT(0x7FF61FCE064Bi64);
}

/* Function 205/290: 0x7ff61fcee3cf */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF61FCEE3CF(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbp
  unsigned __int16 v3; // dx
  bool v4; // zf
  __int64 v5; // rcx
  __int64 v6; // rcx

  ((void (__stdcall *)(__int64))loc_7FF61FAF558D)(a1);
  v4 = *(_BYTE *)(v1 + 4 * v2) == (unsigned __int8)v1;
  *(_BYTE *)(v1 + 4 * v2) -= v1;
  v6 = v5 - 1;
  if ( v4 )
  {
    if ( v6 )
      JUMPOUT(0x7FF61FCEE3DEi64);
  }
  __inbyte(v3);
  __asm { iret }
}

/* Function 206/290: 0x7ff61fcf142d */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF61FCF142D(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // kr00_8
  void *v4; // r9
  void *retaddr; // [rsp+8h] [rbp+0h]

  v3 = __getcallerseflags();
  v4 = retaddr;
  __writeeflags(v3);
  ((void (__fastcall *)(__int64, __int64, __int64, void *))loc_7FF61FAFC118)(a1, a2, a3, v4);
  JUMPOUT(0x7FF61FCF145Ei64);
}

/* Function 207/290: 0x7ff61fd2fe73 */
void __fastcall sub_7FF61FD2FE73(__int64 a1, __int64 a2, __int64 a3, double a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  __readeflags();
  ((void (*)(void))loc_7FF61FF6A006)();
  sub_7FF61FD5773C(v5, v4, v6, a4);
}

/* Function 208/290: 0x7ff61fd667b2 */
// attributes: thunk
void __fastcall sub_7FF61FD667B2()
{
  char v0; // sf

  if ( v0 )
    JUMPOUT(0x7FF61FD667B8i64);
  JUMPOUT(0x7FF61F246CA4i64);
}

/* Function 209/290: 0x7ff61fd84f7f */
// attributes: thunk
void __fastcall sub_7FF61FD84F7F()
{
  char v0; // of

  if ( v0 )
    JUMPOUT(0x7FF61FD84F85i64);
  JUMPOUT(0x7FF61FC81455i64);
}

/* Function 210/290: 0x7ff61fd8bd2a */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FD8BD2A()
{
  unsigned __int64 v0; // [rsp+1FEh] [rbp-10h]

  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FB1065F)();
  JUMPOUT(0x7FF61FD8BD51i64);
}

/* Function 211/290: 0x7ff61fd92bcb */
// attributes: thunk
void __fastcall sub_7FF61FD92BCB()
{
  sub_7FF62015C5D0();
  JUMPOUT(0x7FF61FD92BD0i64);
}

/* Function 212/290: 0x7ff61fdb68eb */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FDB68EB()
{
  unsigned __int64 v0; // [rsp-10h] [rbp-10h]

  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FB02E3E)();
  JUMPOUT(0x7FF61FDB68FAi64);
}

/* Function 213/290: 0x7ff61fde2dea */
void __noreturn sub_7FF61FDE2DEA()
{
  sub_7FF620120BD2();
}

/* Function 214/290: 0x7ff61fde2ef3 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FDE2EF3()
{
  unsigned __int64 v0; // kr00_8

  v0 = __getcallerseflags();
  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FB0635B)();
  JUMPOUT(0x7FF61FDE2F15i64);
}

/* Function 215/290: 0x7ff61fdf344c */
// attributes: thunk
void __fastcall sub_7FF61FDF344C()
{
  ((void (__fastcall *)())loc_7FF61FEF5491)();
  JUMPOUT(0x7FF61FDF3451i64);
}

/* Function 216/290: 0x7ff61fe02651 */
// attributes: thunk
void __fastcall __noreturn sub_7FF61FE02651()
{
  sub_7FF61FD914FC();
}

/* Function 217/290: 0x7ff61fe064c1 */
// attributes: thunk
void __fastcall __noreturn sub_7FF61FE064C1()
{
  sub_7FF61FE0F69B();
}

/* Function 218/290: 0x7ff61fe11327 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FE11327()
{
  ((void (*)(void))loc_7FF61FAFC118)();
  JUMPOUT(0x7FF61FE1133Ai64);
}

/* Function 219/290: 0x7ff61fe17a2a */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FE17A2A()
{
  unsigned __int64 v0; // kr00_8

  v0 = __getcallerseflags();
  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FB1065F)();
  JUMPOUT(0x7FF61FE17A4Ci64);
}

/* Function 220/290: 0x7ff61fe223e5 */
// attributes: thunk
void __fastcall sub_7FF61FE223E5()
{
  ((void (__fastcall *)())loc_7FF61FF2E60B)();
  JUMPOUT(0x7FF61FE223EAi64);
}

/* Function 221/290: 0x7ff61fe44b56 */
void sub_7FF61FE44B56()
{
  __readeflags();
  sub_7FF61FE7961C();
  JUMPOUT(0x7FF61FE44B7Ci64);
}

/* Function 222/290: 0x7ff61fe5481e */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FE5481E()
{
  ((void (*)(void))loc_7FF61FAFF7FF)();
  JUMPOUT(0x7FF61FE54828i64);
}

/* Function 223/290: 0x7ff61fe61880 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FE61880()
{
  unsigned __int64 v0; // [rsp-10h] [rbp-10h]

  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FAF8A6F)();
  JUMPOUT(0x7FF61FE61898i64);
}

/* Function 224/290: 0x7ff61fe943b1 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FE943B1()
{
  unsigned __int64 v0; // [rsp-10h] [rbp-10h]

  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FAF8A6F)();
  JUMPOUT(0x7FF61FE943CEi64);
}

/* Function 225/290: 0x7ff61feae919 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FEAE919()
{
  ((void (*)(void))loc_7FF61FAFF7FF)();
  JUMPOUT(0x7FF61FEAE923i64);
}

/* Function 226/290: 0x7ff61feecd0c */
void __fastcall sub_7FF61FEECD0C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  ((void (*)(void))loc_7FF61FD0BF1A)();
  JUMPOUT(0x7FF61FEECD1Fi64);
}

/* Function 227/290: 0x7ff61ff13f87 */
// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF61FF13F87(__int64 a1)
{
  ((void (__stdcall *)(__int64))loc_7FF61FB0CECD)(a1);
  sub_7FF620067D6D();
}

/* Function 228/290: 0x7ff61ff25fba */
// attributes: thunk
void __fastcall __noreturn sub_7FF61FF25FBA()
{
  sub_7FF6202F9D27();
}

/* Function 231/290: 0x7ff61ffb1852 */
void __fastcall sub_7FF61FFB1852()
{
  char v0; // cf
  char v1; // zf

  if ( !(v0 | v1) )
    JUMPOUT(0x7FF61FFB185Di64);
  JUMPOUT(0x7FF6200DA0E9i64);
}

/* Function 232/290: 0x7ff61ffdd2a7 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FFDD2A7()
{
  unsigned __int64 v0; // kr00_8

  v0 = __getcallerseflags();
  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FAF8A6F)();
  JUMPOUT(0x7FF61FFDD2C9i64);
}

/* Function 233/290: 0x7ff61ffe8478 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF61FFE8478()
{
  ((void (*)(void))loc_7FF61FB0992F)();
  JUMPOUT(0x7FF61FFE848Di64);
}

/* Function 235/290: 0x7ff61fff248e */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF61FFF248E(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v5; // sf
  bool v6; // cf
  unsigned __int64 v9; // [rsp-20h] [rbp-20h]

  __writeeflags(v9);
  ((void (__stdcall *)(__int64))loc_7FF61FAF558D)(a1);
  if ( v5 )
  {
    __readeflags();
    BYTE1(v3) &= *((_BYTE *)v1 - 1154544916);
    LODWORD(v2) = __indword(0xB0u);
    *v1 = v2;
    v6 = *(_DWORD *)(v2 + 8) < (unsigned int)v3;
    *(_DWORD *)(v2 + 8) -= v3;
    BYTE1(v3) = -69;
    *(_DWORD *)(v2 - 54) -= v6 + (_DWORD)v1 + 4;
    __readeflags();
    *(_DWORD *)(v4 - 568022292) ^= v3;
    HIBYTE(_AX) = MEMORY[0x610AB9FD98F31055];
    LOBYTE(_AX) = MEMORY[0x610AB9FD98F31054] & 0x60;
    __asm { rep cwde }
    JUMPOUT(0x7FF5E88B7E15i64);
  }
  *(_DWORD *)(v3 + 41) = v2;
  JUMPOUT(0x7FF61FFF24E9i64);
}

/* Function 236/290: 0x7ff620009190 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF620009190()
{
  ((void (*)(void))loc_7FF61FAFF7FF)();
  JUMPOUT(0x7FF62000919Ai64);
}

/* Function 237/290: 0x7ff62000b9cd */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF62000B9CD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  unsigned __int64 v6; // [rsp-20h] [rbp-20h]

  __writeeflags(v6);
  ((void (*)(void))loc_7FF61FB02E3E)();
  JUMPOUT(0x7FF62000B9DCi64);
}

/* Function 239/290: 0x7ff62002a66e */
void __noreturn sub_7FF62002A66E()
{
  __getcallerseflags();
  sub_7FF61FF749E0();
}

/* Function 240/290: 0x7ff62005886e */
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_7FF62005886E(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63)
{
  char v63; // sf
  char v64; // of
  char v65; // sf
  char v66; // of
  char v67; // zf
  __int64 v69; // [rsp-F5CBh] [rbp-F5CBh]
  __int64 v70; // [rsp-F5C3h] [rbp-F5C3h]
  __int64 v71; // [rsp-F5BBh] [rbp-F5BBh]
  __int64 v72; // [rsp-F5B3h] [rbp-F5B3h]
  __int64 v73; // [rsp-F5ABh] [rbp-F5ABh]
  __int64 v74; // [rsp-F5A3h] [rbp-F5A3h]
  __int64 v75; // [rsp-F59Bh] [rbp-F59Bh]
  __int64 v76; // [rsp-F593h] [rbp-F593h]
  __int64 v77; // [rsp-F58Bh] [rbp-F58Bh]
  __int64 v78; // [rsp-F583h] [rbp-F583h]
  __int64 v79; // [rsp-F57Bh] [rbp-F57Bh]
  __int64 v80; // [rsp-F573h] [rbp-F573h]
  __int64 v81; // [rsp-F56Bh] [rbp-F56Bh]
  __int64 v82; // [rsp-F563h] [rbp-F563h]
  __int64 v83; // [rsp-F55Bh] [rbp-F55Bh]
  __int64 v84; // [rsp-F553h] [rbp-F553h]
  __int64 v85; // [rsp-F54Bh] [rbp-F54Bh]
  __int64 v86; // [rsp-F543h] [rbp-F543h]
  __int64 v87; // [rsp-F53Bh] [rbp-F53Bh]
  __int64 v88; // [rsp-F533h] [rbp-F533h]
  __int64 v89; // [rsp-F52Bh] [rbp-F52Bh]
  __int64 v90; // [rsp-F523h] [rbp-F523h]
  __int64 v91; // [rsp-F51Bh] [rbp-F51Bh]
  __int64 v92; // [rsp-F513h] [rbp-F513h]
  __int64 v93; // [rsp-F50Bh] [rbp-F50Bh]
  __int64 v94; // [rsp-F503h] [rbp-F503h]
  __int64 v95; // [rsp-F4FBh] [rbp-F4FBh]
  __int64 v96; // [rsp-F4F3h] [rbp-F4F3h]
  __int64 v97; // [rsp-F4EBh] [rbp-F4EBh]
  __int64 v98; // [rsp-F4E3h] [rbp-F4E3h]
  __int64 v99; // [rsp-F4DBh] [rbp-F4DBh]
  __int64 v100; // [rsp-F4D3h] [rbp-F4D3h]
  __int64 v101; // [rsp-F4CBh] [rbp-F4CBh]
  __int64 v102; // [rsp-F4C3h] [rbp-F4C3h]
  __int64 v103; // [rsp-F4BBh] [rbp-F4BBh]
  __int64 v104; // [rsp-F4B3h] [rbp-F4B3h]
  __int64 v105; // [rsp-F4ABh] [rbp-F4ABh]
  __int64 v106; // [rsp-F4A3h] [rbp-F4A3h]
  __int64 v107; // [rsp-F49Bh] [rbp-F49Bh]
  __int64 v108; // [rsp-F493h] [rbp-F493h]
  __int64 v109; // [rsp-F48Bh] [rbp-F48Bh]
  __int64 v110; // [rsp-F483h] [rbp-F483h]
  __int64 v111; // [rsp-F47Bh] [rbp-F47Bh]
  __int64 v112; // [rsp-F473h] [rbp-F473h]
  __int64 v113; // [rsp-F46Bh] [rbp-F46Bh]
  __int64 v114; // [rsp-F463h] [rbp-F463h]
  __int64 v115; // [rsp-F45Bh] [rbp-F45Bh]
  __int64 v116; // [rsp-F453h] [rbp-F453h]
  __int64 v117; // [rsp-F44Bh] [rbp-F44Bh]
  __int64 v118; // [rsp-F443h] [rbp-F443h]
  __int64 v119; // [rsp-F43Bh] [rbp-F43Bh]
  __int64 v120; // [rsp-F433h] [rbp-F433h]
  __int64 v121; // [rsp-F42Bh] [rbp-F42Bh]
  __int64 v122; // [rsp-F423h] [rbp-F423h]
  __int64 v123; // [rsp-F41Bh] [rbp-F41Bh]
  __int64 v124; // [rsp-F413h] [rbp-F413h]
  __int64 v125; // [rsp-F40Bh] [rbp-F40Bh]
  __int64 v126; // [rsp-F403h] [rbp-F403h]
  unsigned __int64 v127; // [rsp-10h] [rbp-10h]

  if ( v63 == v64 )
    return sub_7FF61FEA239A(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39,
             a40,
             a41,
             a42,
             a43,
             a44,
             a45,
             a46,
             a47,
             a48,
             a49,
             a50,
             a51,
             a52,
             a53,
             a54,
             a55,
             a56,
             a57,
             a58,
             a59,
             a60,
             a61,
             a62,
             a63);
  sub_7FF61FEA239A(
    a1,
    a2,
    a3,
    a4,
    -1740915154i64,
    v69,
    v70,
    v71,
    v72,
    v73,
    v74,
    v75,
    v76,
    v77,
    v78,
    v79,
    v80,
    v81,
    v82,
    v83,
    v84,
    v85,
    v86,
    v87,
    v88,
    v89,
    v90,
    v91,
    v92,
    v93,
    v94,
    v95,
    v96,
    v97,
    v98,
    v99,
    v100,
    v101,
    v102,
    v103,
    v104,
    v105,
    v106,
    v107,
    v108,
    v109,
    v110,
    v111,
    v112,
    v113,
    v114,
    v115,
    v116,
    v117,
    v118,
    v119,
    v120,
    v121,
    v122,
    v123,
    v124,
    v125,
    v126);
  if ( !(v65 ^ v66 | v67) )
  {
    __writeeflags(v127);
    sub_7FF61FAF2000();
    JUMPOUT(0x7FF6200588A5i64);
  }
  while ( v65 != v66 )
  {
    if ( v66 )
    {
      __inbyte(0x9Cu);
      ((void (__noreturn *)(void))sub_7FF61FCC94CD)();
    }
  }
  __writeeflags(v127);
  ((void (*)(void))loc_7FF61FB0CECD)();
  return sub_7FF6200F8060();
}

/* Function 241/290: 0x7ff62007223a */
// positive sp value has been detected, the output may be wrong!
void sub_7FF62007223A()
{
  unsigned __int64 v0; // kr00_8

  v0 = __readeflags();
  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FAF8A6F)();
  JUMPOUT(0x7FF620072274i64);
}

/* Function 242/290: 0x7ff62007461a */
void __fastcall sub_7FF62007461A()
{
  char v0; // zf
  char v1; // sf

  while ( v1 )
    ;
  if ( !v0 )
    JUMPOUT(0x7FF61FABAE41i64);
  JUMPOUT(0x7FF61FE79118i64);
}

/* Function 244/290: 0x7ff620078ffa */
// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF620078FFA(__int64 a1)
{
  ((void (__stdcall *)(__int64))loc_7FF61FAF8A6F)(a1);
  sub_7FF620023AE2();
}

/* Function 245/290: 0x7ff62008f7c6 */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF62008F7C6(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6, __int64 a7)
{
  void *v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // [rsp-28h] [rbp-28h]
  unsigned __int64 v10; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h]

  __writeeflags(v9);
  ((void (__stdcall *)(__int64))loc_7FF61FB0635B)(a1);
  v7 = retaddr;
  __writeeflags(v10);
  ((void (__fastcall *)(__int64, void *))loc_7FF61FB0635B)(v8, v7);
  JUMPOUT(0x7FF62008F7F2i64);
}

/* Function 246/290: 0x7ff6200c3aed */
// attributes: thunk
void __fastcall sub_7FF6200C3AED()
{
  sub_7FF61FF5B359();
  JUMPOUT(0x7FF6200C3AF2i64);
}

/* Function 247/290: 0x7ff6200d274c */
// positive sp value has been detected, the output may be wrong!
void sub_7FF6200D274C()
{
  ((void (*)(void))loc_7FF61FB1065F)();
  JUMPOUT(0x7FF6200D2761i64);
}

/* Function 248/290: 0x7ff6200e77e4 */
// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF6200E77E4(__int64 a1)
{
  ((void (__stdcall *)(__int64))loc_7FF61FB1065F)(a1);
  __readeflags();
  sub_7FF62031DAC0();
}

/* Function 249/290: 0x7ff620129109 */
void __fastcall sub_7FF620129109()
{
  char v0; // sf
  char v1; // of

  if ( !v1 )
  {
    if ( !v0 )
      JUMPOUT(0x7FF620129115i64);
    JUMPOUT(0x7FF61FC7C32Ei64);
  }
  sub_7FF61FD21211();
}

/* Function 253/290: 0x7ff6201925cb */
void __fastcall sub_7FF6201925CB(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        char a11)
{
  __int64 v11; // r14
  __int64 v12; // r8
  char v13; // sf

  v12 = *(__int64 *)((char *)&a6 + v11);
  *(&a11 + v11) = ~*(&a11 + v11);
  sub_7FF620359B17(a1, a2, v12);
  if ( !v13 )
  {
    if ( (int)a6 + 1500380127 < 0 )
      JUMPOUT(0x7FF6201925F4i64);
    JUMPOUT(0x7FF6201AD8F6i64);
  }
  JUMPOUT(0x7FF620268D8Bi64);
}

/* Function 255/290: 0x7ff6201e882a */
void __noreturn sub_7FF6201E882A()
{
  ((void (__noreturn *)(void))loc_7FF61FAB137F)();
}

/* Function 256/290: 0x7ff6201ef336 */
// attributes: thunk
void __fastcall sub_7FF6201EF336()
{
  char v0; // of

  if ( v0 )
    JUMPOUT(0x7FF6201EF33Ci64);
  sub_7FF62029547E();
  __indword(0x33u);
  JUMPOUT(0x7FF6201E1B1Fi64);
}

/* Function 257/290: 0x7ff6201f4288 */
void sub_7FF6201F4288()
{
  sub_7FF61FED9F05();
  sub_7FF620332B92();
  JUMPOUT(0x7FF6201F429Di64);
}

/* Function 258/290: 0x7ff6201f9db6 */
// attributes: thunk
void __fastcall sub_7FF6201F9DB6()
{
  sub_7FF620101B65();
  JUMPOUT(0x7FF6201F9DBBi64);
}

/* Function 259/290: 0x7ff62020080f */
// positive sp value has been detected, the output may be wrong!
void __noreturn sub_7FF62020080F()
{
  sub_7FF6202403E4();
}

/* Function 260/290: 0x7ff620209753 */
// positive sp value has been detected, the output may be wrong!
void sub_7FF620209753()
{
  unsigned __int64 v0; // [rsp-18h] [rbp-18h]

  __writeeflags(v0);
  ((void (*)(void))loc_7FF61FAF558D)();
  JUMPOUT(0x7FF620209762i64);
}

/* Function 261/290: 0x7ff6202180d7 */
void __fastcall sub_7FF6202180D7()
{
  __int64 v0; // rdi
  __int64 v1; // [rsp+10h] [rbp+10h] BYREF

  __getcallerseflags();
  _InterlockedExchange64(&v1, v0);
  JUMPOUT(0x7FF62020325Bi64);
}

/* Function 263/290: 0x7ff62023060e */
void __noreturn sub_7FF62023060E()
{
  sub_7FF62017D636();
  sub_7FF61FF2B882();
}

/* Function 264/290: 0x7ff62023902e */
// attributes: thunk
void __noreturn sub_7FF62023902E()
{
  sub_7FF61FAB2AB7();
}

/* Function 266/290: 0x7ff62025037e */
void sub_7FF62025037E()
{
  __getcallerseflags();
  sub_7FF61F3A04EA();
  JUMPOUT(0x7FF620250397i64);
}

/* Function 267/290: 0x7ff620255742 */
void __fastcall __noreturn sub_7FF620255742(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rdi

  _InterlockedExchange64(&a10, v10 + 230295831);
  sub_7FF6202D4E98();
}

/* Function 271/290: 0x7ff62027d66b */
void __noreturn sub_7FF62027D66B()
{
  sub_7FF6202AA7FB();
}

/* Function 272/290: 0x7ff6202ad56a */
void __noreturn sub_7FF6202AD56A()
{
  ((void (*)(void))loc_7FF61F33737F)();
  sub_7FF6202BDE32();
}

/* Function 273/290: 0x7ff6202b1f99 */
void __noreturn sub_7FF6202B1F99()
{
  sub_7FF62033B12B();
}

/* Function 275/290: 0x7ff6202ccf93 */
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF6202CCF93(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // cf
  unsigned __int64 v6; // [rsp-40h] [rbp-40h]
  unsigned __int64 v7; // [rsp-10h] [rbp-10h]

  if ( !v5 )
    v6 = v7;
  __writeeflags(v6);
  ((void (*)(void))loc_7FF61FAFC118)();
  JUMPOUT(0x7FF6202CCFA8i64);
}

/* Function 276/290: 0x7ff6202d586b */
// positive sp value has been detected, the output may be wrong!
void __noreturn sub_7FF6202D586B()
{
  sub_7FF620209EAD();
}

/* Function 277/290: 0x7ff6202e21eb */
// positive sp value has been detected, the output may be wrong!
void sub_7FF6202E21EB()
{
  ((void (*)(void))loc_7FF61FB0635B)();
  JUMPOUT(0x7FF6202E2203i64);
}

/* Function 278/290: 0x7ff6202e55f5 */
void __fastcall __noreturn sub_7FF6202E55F5(__int64 a1)
{
  sub_7FF6203510D4(a1);
}

/* Function 280/290: 0x7ff62031222f */
void __fastcall __noreturn sub_7FF62031222F(__int64 a1)
{
  sub_7FF62014C2EE(a1);
}

/* Function 281/290: 0x7ff6203131f1 */
void sub_7FF6203131F1()
{
  sub_7FF61F259F8E();
  JUMPOUT(0x7FF6203131FFi64);
}

/* Function 282/290: 0x7ff620314e97 */
void sub_7FF620314E97()
{
  __int64 v0; // [rsp+10h] [rbp+10h]
  __int64 v1; // [rsp+18h] [rbp+18h] BYREF

  _InterlockedExchange64(&v1, v0);
  sub_7FF62032ACA2();
  JUMPOUT(0x7FF620314EAFi64);
}

/* Function 284/290: 0x7ff620343b20 */
void __noreturn sub_7FF620343B20()
{
  ((void (*)(void))loc_7FF61F345AC2)();
  sub_7FF61F427014();
}

/* Function 285/290: 0x7ff620343fbd */
// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn sub_7FF620343FBD(__int64 a1)
{
  sub_7FF620345218(a1);
}

/* Function 286/290: 0x7ff6203492a9 */
void __fastcall sub_7FF6203492A9(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  ((void (*)(void))((char *)&loc_7FF61F333EC4 + 4))();
  JUMPOUT(0x7FF6203492B8i64);
}

/* Function 287/290: 0x7ff6203580e6 */
// attributes: thunk
void __fastcall sub_7FF6203580E6()
{
  char v0; // sf
  char v1; // of

  if ( v0 != v1 )
    JUMPOUT(0x7FF6203580ECi64);
  JUMPOUT(0x7FF6202FC702i64);
}

