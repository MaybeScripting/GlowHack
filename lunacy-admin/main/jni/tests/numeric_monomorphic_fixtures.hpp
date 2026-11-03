#pragma once
#include <string_view>
namespace numeric_fixtures {
inline constexpr std::string_view monomorphic_float =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b ea 44 8b 52 60 47 8b 44 d4 08"
    "41 81 f8 c1 78 18 f8 0f 85 a5 00 00 00 49 c1 e2 03 45 8b 5a 3c c4 c1 7b"
    "10 42 20 47 8b 44 dc 08 41 81 f8 52 05 15 f8 75 6c c4 c1 f9 7e c2 49 81"
    "f2 ee b1 09 59 49 bb 69 48 2f e2 54 82 a8 01 4d 03 d3 49 bb 50 ad 88 c0"
    "fb 0d 9e e7 49 b8 66 dc 27 72 76 43 7d 6c 4d 33 d0 4d 03 d3 49 bb d2 b7"
    "f6 42 2a b5 c3 0e 4d 33 d3 49 bb fd 4b 65 dd ee 69 38 02 4d 03 d3 c4 c1"
    "f9 6e c2 c4 c1 f9 7e c2 4c 33 55 30 c4 c1 f9 6e c2 48 83 c4 20 5d 85 05"
    "94 89 f1 f3 c3 4b 8d 14 dc 41 b8 ab 7e d8 f9 66 90 48 b8 d8 f9 a2 c0 07"
    "00 00 00 e8 68 96 91 f7 eb c9"
    ;
inline constexpr std::string_view monomorphic_native =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b ea 44 8b 5a 60 47 8b 54 dc 08"
    "41 81 fa c1 78 18 f8 0f 85 81 00 00 00 4f 8d 14 dc 45 8b 42 3c c4 c1 7b"
    "10 42 28 47 8b 54 c4 08 41 81 fa 52 05 15 f8 75 49 c4 c1 f9 7e c2 49 81"
    "f2 f9 e2 58 1d 49 bb b2 fd 58 5e 37 34 67 bc 4d 03 d3 49 bb 81 88 12 af"
    "98 72 ba 35 4d 33 d3 49 c1 c2 ea c4 c1 f9 6e c2 c4 c1 f9 7e c2 4c 33 55"
    "30 c4 c1 f9 6e c2 48 83 c4 20 5d 85 05 37 f0 f0 f3 c3 4b 8d 14 c4 41 b8"
    "e6 4a 48 ab 90 48 b8 d8 f9 a2 c0 07 00 00 00 e8 6c b8 99 f7 eb ca"
    ;
}
