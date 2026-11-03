cmake_minimum_required(VERSION 3.20)
project(jvm_bridge VERSION 0.2.0 LANGUAGES CXX ASM_MASM)

if(NOT WIN32 OR NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
    message(FATAL_ERROR "jvm_bridge requires Windows x64")
endif()

add_library(jvm_bridge STATIC src/process.cpp src/win32_memory.cpp src/bridge.cpp src/hypercall.asm)
target_link_libraries(jvm_bridge PRIVATE bcrypt advapi32)
target_include_directories(jvm_bridge
    PUBLIC
        include
        ${CMAKE_CURRENT_SOURCE_DIR}/../hypa/shared
)
target_compile_features(jvm_bridge PUBLIC cxx_std_20)
target_compile_definitions(jvm_bridge PUBLIC _HAS_STATIC_RTTI=0 PRIVATE WIN32_LEAN_AND_MEAN NOMINMAX UNICODE _UNICODE)
if(MSVC)
    target_compile_options(jvm_bridge PRIVATE $<$<COMPILE_LANGUAGE:CXX>:/W4 /permissive- /utf-8 /EHsc /GR->)
endif()

add_executable(jvm_inspect src/cli.cpp)
target_link_libraries(jvm_inspect PRIVATE jvm_bridge)
add_executable(jvm_players src/roster.cpp)
target_link_libraries(jvm_players PRIVATE jvm_bridge)
target_compile_definitions(jvm_players PRIVATE WIN32_LEAN_AND_MEAN NOMINMAX)

add_library(imgui_static STATIC
    third_party/imgui/imgui.cpp
    third_party/imgui/imgui_draw.cpp
    third_party/imgui/imgui_tables.cpp
    third_party/imgui/imgui_widgets.cpp
    third_party/imgui/backends/imgui_impl_win32.cpp
    third_party/imgui/backends/imgui_impl_dx11.cpp
)
target_include_directories(imgui_static PUBLIC
    include
    third_party/imgui
    third_party/imgui/backends
)
target_compile_features(imgui_static PUBLIC cxx_std_20)
target_compile_definitions(imgui_static PUBLIC _HAS_STATIC_RTTI=0 PRIVATE WIN32_LEAN_AND_MEAN NOMINMAX UNICODE _UNICODE)

add_executable(jvm_overlay src/overlay.cpp)
set_target_properties(jvm_overlay PROPERTIES OUTPUT_NAME_RELEASE cftmon)
target_link_libraries(jvm_overlay PRIVATE jvm_bridge imgui_static d3d11 dxgi d3dcompiler)
target_compile_definitions(jvm_overlay PRIVATE WIN32_LEAN_AND_MEAN NOMINMAX UNICODE _UNICODE)

if(MSVC)
    target_compile_options(imgui_static PRIVATE /W3 /utf-8 /EHsc /GR-)
    target_compile_options(jvm_inspect PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    target_compile_options(jvm_players PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    target_compile_options(jvm_overlay PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    target_link_options(jvm_inspect PRIVATE /DEBUG:NONE /EMITPOGOPHASEINFO /NOCOFFGRPINFO)
    target_link_options(jvm_players PRIVATE /DEBUG:NONE /EMITPOGOPHASEINFO /NOCOFFGRPINFO)
    target_link_options(jvm_overlay PRIVATE /DEBUG:NONE /EMITPOGOPHASEINFO /NOCOFFGRPINFO)
endif()

include(CTest)
if(BUILD_TESTING)
    add_executable(jvm_runtime_diagnostics tests/runtime_diagnostics.cpp)
    target_link_libraries(jvm_runtime_diagnostics PRIVATE jvm_bridge)
    if(MSVC)
        target_compile_options(jvm_runtime_diagnostics PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    endif()
    add_executable(jvm_bridge_tests tests/bridge_tests.cpp)
    target_link_libraries(jvm_bridge_tests PRIVATE jvm_bridge)
    if(MSVC)
        target_compile_options(jvm_bridge_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
        target_link_options(jvm_bridge_tests PRIVATE /DEBUG:NONE /EMITPOGOPHASEINFO /NOCOFFGRPINFO)
    endif()
    add_test(NAME bridge_contract COMMAND jvm_bridge_tests)
    add_executable(jvm_esp_tests tests/esp_tests.cpp)
    target_link_libraries(jvm_esp_tests PRIVATE jvm_bridge)
    if(MSVC)
        target_compile_options(jvm_esp_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    endif()
    add_test(NAME esp_projection COMMAND jvm_esp_tests)
    add_executable(jvm_numeric_tests tests/numeric_tests.cpp)
    target_link_libraries(jvm_numeric_tests PRIVATE jvm_bridge)
    if(MSVC)
        target_compile_options(jvm_numeric_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    endif()
    add_test(NAME numeric_portability COMMAND jvm_numeric_tests)
    add_executable(jvm_world_transition_tests tests/world_transition_tests.cpp)
    target_link_libraries(jvm_world_transition_tests PRIVATE jvm_bridge)
    if(MSVC)
        target_compile_options(jvm_world_transition_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    endif()
    add_test(NAME world_transition COMMAND jvm_world_transition_tests)
    add_executable(jvm_physical_ranges_tests tests/physical_ranges_tests.cpp)
    target_link_libraries(jvm_physical_ranges_tests PRIVATE jvm_bridge)
    add_test(NAME physical_ram_boundaries COMMAND jvm_physical_ranges_tests)
    add_executable(jvm_dx11_tests tests/dx11_tests.cpp)
    target_link_libraries(jvm_dx11_tests PRIVATE jvm_bridge d3d11 dxgi)
    add_test(NAME dx11_lifecycle COMMAND jvm_dx11_tests)
    if(MSVC)
        target_compile_options(jvm_physical_ranges_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
        target_compile_options(jvm_dx11_tests PRIVATE /W4 /permissive- /utf-8 /EHsc /GR-)
    endif()
endif()
