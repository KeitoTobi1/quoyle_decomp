#pragma once

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <commdlg.h>
#include <mmsystem.h>
#include <shellapi.h>

#include <cctype>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

// Ghidra primitive type aliases (x86 32-bit little-endian)
using undefined  = uint8_t;
using undefined1 = uint8_t;
using undefined2 = uint16_t;
using undefined3 = uint32_t;
using undefined4 = uint32_t;
using undefined8 = uint64_t;
using byte       = uint8_t;
using sbyte      = int8_t;
using ushort     = uint16_t;
using uint       = uint32_t;
using ulonglong  = uint64_t;
using longlong   = int64_t;
using code       = uint32_t (*)(...);

#ifndef __cdecl
#define __cdecl
#endif
#ifndef __stdcall
#define __stdcall
#endif
#ifndef __thiscall
#define __thiscall
#endif
#ifndef __fastcall
#define __fastcall
#endif

// Ghidra concatenation & subpiece intrinsics
#define CONCAT11(a, b) ((uint16_t)(((uint16_t)(uint8_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT12(a, b) ((uint32_t)(((uint32_t)(uint8_t)(a) << 16) | (uint16_t)(b)))
#define CONCAT21(a, b) ((uint32_t)(((uint32_t)(uint16_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT22(a, b) ((uint32_t)(((uint32_t)(uint16_t)(a) << 16) | (uint16_t)(b)))
#define CONCAT31(a, b) ((uint32_t)(((uint32_t)(a) << 8) | (uint8_t)(b)))
#define CONCAT44(a, b) ((uint64_t)(((uint64_t)(uint32_t)(a) << 32) | (uint32_t)(b)))
#define SUB42(a, off)  ((uint16_t)(((uint32_t)(a)) >> ((off) * 8)))

// Little-endian byte-slice helpers for Ghidra's var._off_size_ notation
template <typename T>
inline uint8_t& slice_u8(T& v, size_t off) {
    return *(reinterpret_cast<uint8_t*>(&v) + off);
}
template <typename T>
inline uint8_t slice_u8(const T& v, size_t off) {
    return *(reinterpret_cast<const uint8_t*>(&v) + off);
}
template <typename T>
inline uint16_t& slice_u16(T& v, size_t off) {
    return *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&v) + off);
}
template <typename T>
inline uint16_t slice_u16(const T& v, size_t off) {
    return *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(&v) + off);
}
template <typename T>
inline uint32_t& slice_u32(T& v, size_t off) {
    return *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&v) + off);
}
template <typename T>
inline uint32_t slice_u32(const T& v, size_t off) {
    return *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(&v) + off);
}

// CRT / Win32 wrappers for functions in the CRT region (0x00412750+)
inline FILE* hsp_fopen(const char* path, const char* mode) {
    return std::fopen(path, mode);
}

inline uint32_t hsp_tolower(void* /*unused_this*/, uint32_t c) {
    return static_cast<uint32_t>(std::tolower(static_cast<unsigned char>(c)));
}

inline void hsp_zeromem(void* dst, size_t size) {
    std::memset(dst, 0, size);
}

inline void hsp_splitpath(const uint8_t* path, uint8_t* drive, uint8_t* dir, uint8_t* fname, uint8_t* ext) {
    _splitpath(reinterpret_cast<const char*>(path),
               reinterpret_cast<char*>(drive),
               reinterpret_cast<char*>(dir),
               reinterpret_cast<char*>(fname),
               reinterpret_cast<char*>(ext));
}

inline uint32_t hsp_chdir(LPCSTR path) {
    return SetCurrentDirectoryA(path) ? 0u : 0xffffffffu;
}

inline uint32_t hsp_mkdir(LPCSTR path) {
    return CreateDirectoryA(path, nullptr) ? 0u : 0xffffffffu;
}

inline void hsp_srand(uint32_t seed) {
    std::srand(seed);
}

inline uint16_t hsp_rand() {
    return static_cast<uint16_t>(std::rand() & 0x7fff);
}

// MSVC6 Small-Block Heap (SBH) CRT internals referenced by HeapFree/HeapReAlloc wrappers
inline uint32_t* ___sbh_find_block(int /*ptr*/) { return nullptr; }
inline void ___sbh_free_block(uint32_t* /*pHeader*/, int /*ptr*/) {}
inline int ___sbh_resize_block(uint32_t* /*pHeader*/, int /*ptr*/, size_t /*newSize*/) { return 0; }
inline void* ___sbh_alloc_block(uint32_t* /*size*/) { return nullptr; }
inline int __callnewh(size_t /*size*/) { return 0; }
