cmake_minimum_required(VERSION 3.16)
project(quoyle_decomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Target x86 32-bit Windows to match Quoyle.exe pointer size (4 bytes)
if(MSVC)
    add_compile_options(/W2)
else()
    add_compile_options(-m32 -fpermissive -w)
endif()

add_executable(Quoyle WIN32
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

target_include_directories(Quoyle PRIVATE include)
target_link_libraries(Quoyle PRIVATE user32 gdi32 comdlg32 winmm kernel32)
