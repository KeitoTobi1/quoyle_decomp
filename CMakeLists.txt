cmake_minimum_required(VERSION 3.16)
project(quoyle_decomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(QUOYLE_BUILD_EXE "Also link Quoyle.exe (requires 32-bit target libraries)" OFF)

set(QUOYLE_SOURCES
    src/quoyle_globals.cpp
    src/quoyle_callbacks.cpp
    src/hsp_wnd_ui.cpp
    src/hsp_gfx.cpp
    src/hsp_dpm_file.cpp
    src/hsp_sys_cmd.cpp
    src/hsp_ext_dlg.cpp
    src/hsp_var_expr.cpp
    src/hsp_vm.cpp
    src/hsp_mag.cpp
    src/hsp_winmain.cpp
    src/hsp_mci.cpp
    src/hsp_mem_util.cpp
)

add_library(quoyle_objs OBJECT ${QUOYLE_SOURCES})
target_include_directories(quoyle_objs PRIVATE include)

if(MSVC)
    target_compile_options(quoyle_objs PRIVATE /W2 /O2)
else()
    # Compile 32-bit x86 COFF objects for objdiff matching
    target_compile_options(quoyle_objs PRIVATE -m32 -O2 -fpermissive -w)
endif()

if(QUOYLE_BUILD_EXE)
    add_executable(Quoyle WIN32 $<TARGET_OBJECTS:quoyle_objs>)
    target_link_libraries(Quoyle PRIVATE user32 gdi32 comdlg32 winmm kernel32)
    if(NOT MSVC)
        target_link_options(Quoyle PRIVATE -m32)
    endif()
endif()
