#pragma once
#include <string_view>
namespace numeric_fixtures {
inline constexpr std::string_view inline_key_two_classes =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b ea 44 8b 5a 40 47 8b 54 dc 08 41 81 fa d1 75 0c f8 0f "
    "85 f4 00 00 00 4f 8d 14 dc 45 8b 42 38 c4 c1 7b 10 42 10 49 8b d0 48 c1 e2 03 41 b8 8f 58 e4 de "
    "90 48 b8 98 d4 44 c0 07 00 00 00 e8 b0 62 89 f7 8b 6d 3c 45 8b 54 ec 08 41 81 fa 32 e7 0b f8 0f "
    "85 c4 00 00 00 4d 8d 14 ec 45 8b 42 30 49 8b 6a 10 47 8b 5c c4 08 41 81 fb 3e 40 19 f8 74 4e 41 "
    "81 fb b6 c8 21 f8 0f 85 b1 00 00 00 48 81 f5 7c 95 f7 4b 4c 8b d5 49 c1 e2 20 49 bb da ad c3 0f "
    "b9 f1 d8 e9 49 b8 00 00 00 00 4a f2 f0 19 4d 03 d0 49 b8 4a f2 f0 19 45 30 29 9f 49 03 e8 48 c1 "
    "ed e0 4c 0b d5 49 8b ea 49 33 eb eb 33 48 81 f5 dc 9b de 3e 4c 8b d5 49 c1 e2 d3 49 bb 00 00 a0 "
    "32 ff 6a a7 7b 4d 03 d3 49 bb 54 e6 5f ed 74 ef f9 b4 49 03 eb 48 c1 ed 2d 49 0b ea 48 c1 c5 c1 "
    "c4 c1 f9 7e c2 49 33 ea c4 e1 f9 6e c5 48 83 c4 20 5d 85 05 a8 5e d6 f3 c3 "
;
inline constexpr std::string_view inline_position_and_key_two_classes =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b f2 44 8b 52 3c 47 8b 5c d4 08 41 81 fb 32 e7 0b f8 0f "
    "85 88 01 00 00 4b 8d 1c d4 4c 8b c3 41 8b 68 30 c4 c1 7b 10 40 18 45 8b 44 ec 08 c4 e1 f9 7e c7 "
    "49 b9 cc 11 ec 85 db a7 b4 64 48 b9 44 1f f2 20 67 31 38 8a 41 81 f8 b6 c8 21 f8 74 4c 41 81 f8 "
    "3e 40 19 f8 0f 85 8b 01 00 00 48 81 f7 be 00 5b d8 48 03 f9 49 33 f9 49 b8 c5 1b 8f 46 49 d9 ee "
    "95 49 03 f8 49 b8 af 57 03 05 dd 89 dd ff 49 b9 df 43 86 d0 d2 21 cf e8 49 33 f9 48 c1 c7 28 49 "
    "33 f8 c4 e1 f9 6e c7 eb 47 48 81 f7 19 22 c9 db 48 03 f9 49 33 f9 4c 8b c7 49 c1 e0 dd 49 b9 1e "
    "61 d4 2f 81 ae 53 f1 48 b9 b2 a9 dc 69 f2 88 d4 ca 48 03 f9 48 c1 ef 23 48 b9 00 00 00 40 36 95 "
    "3b 4d 4c 03 c1 49 0b f8 49 33 f9 c4 e1 f9 6e c7 41 81 fb 32 e7 0b f8 0f 85 c4 00 00 00 44 8b 43 "
    "30 48 8b 6b 10 47 8b 5c c4 08 41 81 fb 3e 40 19 f8 74 4e 41 81 fb b6 c8 21 f8 0f 85 b9 00 00 00 "
    "48 81 f5 7c 95 f7 4b 4c 8b d5 49 c1 e2 20 49 bb da ad c3 0f b9 f1 d8 e9 49 b8 00 00 00 00 4a f2 "
    "f0 19 4d 03 d0 49 b8 4a f2 f0 19 45 30 29 9f 49 03 e8 48 c1 ed e0 4c 0b d5 49 8b ea 49 33 eb eb "
    "33 48 81 f5 dc 9b de 3e 4c 8b d5 49 c1 e2 d3 49 bb 54 e6 5f ed 74 ef f9 b4 49 03 eb 48 c1 ed 2d "
    "49 bb 00 00 a0 32 ff 6a a7 7b 4d 03 d3 49 0b ea 48 c1 c5 c1 c4 c1 f9 7e c2 49 33 ea c4 e1 f9 6e "
    "c5 48 83 c4 20 5d 85 05 94 6b da f3 c3 "
;

inline constexpr std::string_view inline_key_result_register =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b f2 44 8b 52 3c 47 8b 5c d4 08 41 81 fb 5c b9 08 f8 0f "
    "85 88 01 00 00 4b 8d 1c d4 4c 8b c3 41 8b 68 50 c4 c1 7b 10 40 10 45 8b 44 ec 08 c4 e1 f9 7e c7 "
    "49 b9 cc 11 ec 85 db a7 b4 64 48 b9 44 1f f2 20 67 31 38 8a 41 81 f8 1d 26 1d f8 74 4c 41 81 f8 "
    "25 28 17 f8 0f 85 6f 01 00 00 48 81 f7 be 00 5b d8 48 03 f9 49 33 f9 49 b8 c5 1b 8f 46 49 d9 ee "
    "95 49 03 f8 49 b8 af 57 03 05 dd 89 dd ff 49 b9 df 43 86 d0 d2 21 cf e8 49 33 f9 48 c1 c7 28 49 "
    "33 f8 c4 e1 f9 6e c7 eb 47 48 81 f7 19 22 c9 db 48 03 f9 49 33 f9 4c 8b c7 49 c1 e0 dd 49 b9 1e "
    "61 d4 2f 81 ae 53 f1 48 b9 b2 a9 dc 69 f2 88 d4 ca 48 03 f9 48 c1 ef 23 48 b9 00 00 00 40 36 95 "
    "3b 4d 4c 03 c1 49 0b f8 49 33 f9 c4 e1 f9 6e c7 41 81 fb 5c b9 08 f8 0f 85 c4 00 00 00 44 8b 43 "
    "50 48 8b 6b 20 47 8b 5c c4 08 41 81 fb 1d 26 1d f8 74 45 41 81 fb 25 28 17 f8 0f 85 d1 00 00 00 "
    "48 81 f5 dc 9b de 3e 4c 8b d5 49 c1 e2 d3 49 bb 00 00 a0 32 ff 6a a7 7b 4d 03 d3 49 bb 54 e6 5f "
    "ed 74 ef f9 b4 49 03 eb 48 c1 ed 2d 49 0b ea 4c 8b d5 49 c1 c2 c1 eb 3c 48 81 f5 7c 95 f7 4b 4c "
    "8b d5 49 c1 e2 20 49 bb 00 00 00 00 4a f2 f0 19 4d 03 d3 49 bb da ad c3 0f b9 f1 d8 e9 49 b8 4a "
    "f2 f0 19 45 30 29 9f 49 03 e8 48 c1 ed e0 4c 0b d5 4d 33 d3 c4 c1 f9 7e c3 4d 33 d3 c4 c1 f9 6e "
    "c2 48 83 c4 20 5d 85 05 94 0d 7a f4 c3 "
;
}
