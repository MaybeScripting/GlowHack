cmake_minimum_required(VERSION 3.24)
project(GlowHack LANGUAGES CXX RC)

if(NOT WIN32 OR NOT MSVC OR NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
    message(FATAL_ERROR "Windows x64 MSVC required")
endif()

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")

include(FetchContent)
FetchContent_Declare(webview2
    URL "https://api.nuget.org/v3-flatcontainer/microsoft.web.webview2/1.0.4191.47/microsoft.web.webview2.1.0.4191.47.nupkg"
    URL_HASH SHA256=f492bbf547d0da329553b6727435b677579b1e9f91cc9e4a1ad029366d5f23d0
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(webview2)

add_executable(GlowHack WIN32 main.cpp hypervisor.cpp resources.rc)
set_target_properties(GlowHack PROPERTIES OUTPUT_NAME GlowHack)
target_compile_features(GlowHack PRIVATE cxx_std_20)
target_compile_definitions(GlowHack PRIVATE NOMINMAX WIN32_LEAN_AND_MEAN UNICODE _UNICODE)
target_include_directories(GlowHack PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}")
target_include_directories(GlowHack SYSTEM PRIVATE "${webview2_SOURCE_DIR}/build/native/include")
target_compile_options(GlowHack PRIVATE /W4 /utf-8 /permissive- /EHsc /guard:cf /sdl)
target_link_options(GlowHack PRIVATE /GUARD:CF /DYNAMICBASE /HIGHENTROPYVA /NXCOMPAT /MANIFEST:NO /INCREMENTAL:NO /DEBUG:NONE)
target_link_libraries(GlowHack PRIVATE
    "${webview2_SOURCE_DIR}/build/native/x64/WebView2LoaderStatic.lib"
    winhttp bcrypt ncrypt crypt32 shell32 shlwapi ole32 oleaut32 advapi32 dwmapi user32 gdi32 version
)
