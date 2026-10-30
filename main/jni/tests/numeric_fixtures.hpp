#pragma once
#include <string_view>
namespace numeric_fixtures {
inline constexpr std::string_view prefixed_padding_getter =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 4c 8b da 44 8b 42 48 47 8b 54 c4 08 41 81 fa 7c c1 08 f8 0f "
    "85 fb 00 00 00 4f 8d 14 c4 41 8b 6a 40 c4 c1 7b 10 42 18 45 8b 44 ec 08 c4 c1 f9 7e c2 49 b9 2f "
    "66 4e 0c 30 0e 87 5b 48 b9 21 e6 88 7e e6 6a 51 8c 41 81 f8 5a 64 1c f8 74 2e 41 81 f8 11 69 29 "
    "f8 0f 85 e2 00 00 00 49 81 f2 5e 8d 6f db 4c 03 d1 4d 33 d1 49 b8 93 cf 7f 77 47 78 ce 63 4d 03 "
    "d0 c4 c1 f9 6e c2 eb 3a 49 81 f2 ed db 0a 68 4c 03 d1 4d 33 d1 4d 8b c2 49 c1 e0 c2 49 b9 88 76 "
    "21 f5 c9 0a e9 5b 4d 03 c1 49 b9 a2 5d 48 7d b2 42 fa 16 4d 03 d1 49 c1 ea 3e 4d 0b d0 c4 c1 f9 "
    "6e c2 8b 6a 40 45 8b 54 ec 08 c5 fb 11 04 24 41 81 fa a6 52 2b f8 75 5d 4d 8d 14 ec 45 8b 4a 48 "
    "4d 8b 42 20 49 8b d1 48 c1 e2 03 41 b9 ab da 05 f5 c4 e1 f9 7e c5 66 66 90 48 b8 d0 dd 35 c0 07 "
    "00 00 00 e8 a8 ee 8d f7 4c 8b 14 24 49 33 c2 c4 e1 f9 6e c0 48 83 c4 20 5d 85 05 a1 55 ce f3 c3 "
;
inline constexpr std::string_view receiver_alias_getter =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b ea 44 8b 52 60 47 8b 44 d4 08 41 81 f8 ee b0 0b f8"
    " 0f 85 87 00 00 00 49 c1 e2 03 45 8b 5a 3c c4 c1 7b 10 42 20 49 8b d3 48 c1 e2 03 41 b8 cd 5e 8f 4f"
    " 90 48 b8 70 5d 4e c0 07 00 00 00 e8 98 4d 93 f7 c5 fb 11 04 24 8b 6d 68 45 8b 5c ec 08 41 81 fb"
    " 8c 36 1c f8 75 57 4d 8d 14 ec 45 8b 5a 34 4d 8b 42 20 49 8b d3 48 c1 e2 03 41 b9 96 b2 0e 64"
    " c4 e1 f9 7e c5 90 48 b8 10 af c8 c0 07 00 00 00 e8 9c b9 8a f7 4c 8b 14 24 49 33 c2 c4 e1 f9 6e c0"
    " 48 83 c4 20 5d 85 05 15 ad b6 f3 c3";
inline constexpr std::string_view direct_getter =
    "48 81 ec 18 00 00 00 48 89 6c 24 10 c5 fb 10 42 18 c4 c1 f9 7e c2 4c 33 52 28 c4 c1 f9 6e c2 48"
    "83 c4 10 5d 85 05 b6 31 e7 f3 c3"
;
inline constexpr std::string_view helper_getter =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 48 8b ea 44 8b 5a 4c 47 8b 54 dc 08 41 81 fa 8c 36 1d f8 75"
    "45 4f 8d 14 dc 45 8b 42 4c c4 c1 7b 10 42 20 49 8b d0 48 c1 e2 03 41 b8 a5 fb 0b 06 90 48 b8 78"
    "dc 2e c0 07 00 00 00 e8 74 d1 86 f7 c4 c1 f9 7e c2 4c 33 55 28 c4 c1 f9 6e c2 48 83 c4 20 5d 85"
    "05 fb c2 e0 f3 c3"
;
inline constexpr std::string_view inline_getter =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 4c 8b da 44 8b 52 50 47 8b 4c d4 08 41 81 f9 b5 c9 11 f8 0f"
    "85 d1 00 00 00 49 c1 e2 03 41 8b 6a 28 c4 c1 7b 10 42 10 45 8b 54 ec 08 c4 c1 f9 7e c0 49 b9 2e"
    "1c b3 66 62 9d ee f5 41 81 fa c5 fd 12 f8 74 5d 41 81 fa 2a 57 2b f8 0f 85 ac 00 00 00 49 ba 1d"
    "e6 4a 71 02 f2 03 b9 48 b9 76 fd be ae 68 4e 9c 17 48 bb 29 83 62 aa 72 67 05 7e 4c 33 c3 4d 03"
    "c1 4c 33 c1 49 c1 c0 26 4d 8b c8 49 c1 e1 3d 48 b9 20 96 e1 f3 81 8b 27 cc 4c 03 c1 49 c1 e8 c3"
    "4d 0b c8 4d 03 ca c4 c1 f9 6e c1 eb 2f 49 ba 4c 54 bd 85 fd 6d 3d ce 48 b9 b1 a9 35 6c 8d 98 fa"
    "81 4c 33 c1 4d 03 c1 49 b9 e7 7a ad 63 4c b5 84 8d 4d 33 c1 4d 03 c2 c4 c1 f9 6e c0 c4 c1 f9 7e"
    "c2 4c 33 52 28 c4 c1 f9 6e c2 48 83 c4 20 5d 85 05 cb 60 e7 f3 c3"
;
inline constexpr std::string_view encoded_key_getter =
    "89 84 24 00 90 ff ff 55 48 83 ec 20 44 8b 52 54 47 8b 44 d4 08 c5 fb 10 42 20 c4 e1 f9 7e c5 41"
    "81 f8 52 f9 1f f8 75 3c 49 c1 e2 03 45 8b 5a 38 4d 8b 42 10 49 8b d3 48 c1 e2 03 41 b9 12 43 35"
    "29 48 b8 c0 fc 58 c0 07 00 00 00 e8 40 be 77 f8 48 33 c5 c4 e1 f9 6e c0 48 83 c4 20 5d 85 05 fd"
    "99 af f4 c3 ba de ff ff ff 44 89 14 24 66 90 e8 6c 45 47 f8 cc 48 8b d0 48 83 c4 20 5d e9 5e 2c"
    "6e f8 ba f6 ff ff ff e8 54 45 47 f8 cc f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4 f4"
    "e9 3b a2 4a f8 e8 00 00 00 00 48 83 2c 24 05 e9 4c 41 47 f8 f4 f4 f4 f4 28 74 5f 31 07 00 00 00"
    "90 ca ff c0 07 00 00 00 c8 e3 c3 b6 64 02 00 00 68 c2 c3 b6 64 02 00 00 98 ff fb d8 64 02 00 00"
    "ff 01 00 00 00 02 08 01 00 00 03 00 00 00 00 00 00 02 01 00 00 d4 02 04 03 16 0a 11 00 1d 00 00"
;
inline constexpr std::string_view numeric_leaf =
    "48 81 ec 18 00 00 00 48 89 6c 24 10 c4 c1 f9 7e c2 41 81 c0 18 ee 63 b5 41 c1 c0 12 41 81 c0 0e"
    "61 e1 0e 41 81 f0 88 9c 87 02 4d 63 d8 4d 33 d3 49 bb f7 9c 0d c0 71 8c 1e 0b 49 b8 c6 44 ec f6"
    "34 3f b6 a5 4d 03 d0 4d 33 d3 c4 c1 f9 6e c2 48 83 c4 10 5d 85 05 86 90 d2 f3 c3"
;
inline constexpr std::string_view sse_getter =
    "48 81 ec 18 00 00 00 48 89 6c 24 10 f2 0f 10 42 18 66 49 0f 7e c2 4c 33 52 28 66 49 0f 6e c2 48"
    "83 c4 10 5d 85 05 b6 31 e7 f3 c3"
;
inline constexpr std::string_view tier1_leaf =
    "89 84 24 00 90 ff ff 55 48 83 ec 50 48 b9 00 00 40 00 00 00 00 00 8b b1 dc 00 00 00 83 c6 08 89"
    "b1 dc 00 00 00 81 e6 f8 1f 00 00 83 fe 00 0f 84 00 00 00 00 c5 fb 11 44 24 30 c5 fb 10 44 24 30"
    "c4 c1 f9 7e c2 41 81 c0 18 ee 63 b5 41 c1 c0 12 41 81 c0 0e 61 e1 0e 41 81 f0 88 9c 87 02 4d 63"
    "d8 4d 33 d3 49 bb f7 9c 0d c0 71 8c 1e 0b 49 b8 c6 44 ec f6 34 3f b6 a5 4d 03 d0 4d 33 d3 4c 89"
    "54 24 38 c5 fb 10 44 24 38 48 83 c4 50 5d 85 05 00 00 00 00 c3"
;
inline constexpr std::string_view sse_leaf =
    "89 84 24 00 90 ff ff 55 48 83 ec 50 48 b9 00 00 40 00 00 00 00 00 8b b1 dc 00 00 00 83 c6 08 89"
    "b1 dc 00 00 00 81 e6 f8 1f 00 00 83 fe 00 0f 84 00 00 00 00 f2 0f 11 44 24 30 f2 0f 10 44 24 30"
    "66 49 0f 7e c2 41 81 c0 18 ee 63 b5 41 c1 c0 12 41 81 c0 0e 61 e1 0e 41 81 f0 88 9c 87 02 4d 63"
    "d8 4d 33 d3 49 bb f7 9c 0d c0 71 8c 1e 0b 49 b8 c6 44 ec f6 34 3f b6 a5 4d 03 d0 4d 33 d3 4c 89"
    "54 24 38 f2 0f 10 44 24 38 48 83 c4 50 5d 85 05 00 00 00 00 c3"
;
inline constexpr unsigned helper_call = 71;
inline constexpr unsigned helper_interface = 63;
}
