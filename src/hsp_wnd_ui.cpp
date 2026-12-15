// Module: hsp_wnd_ui.cpp
// Description: Window & UI Controls (BMSCR, button/edit/combobox/listbox, palette/font)

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_00401030 @ 0x00401030
// ----------------------------------------------------------------------------
void __cdecl FUN_00401030(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0xa4);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401050 @ 0x00401050
// ----------------------------------------------------------------------------
void __cdecl FUN_00401050(int param_1,int param_2)

{
  HGDIOBJ ho;
  
  ho = (HGDIOBJ)SendMessageA(*(HWND *)(param_1 + 0xa4 + param_2 * 4),0x31,0,0);
  if (ho != (HGDIOBJ)0x0) {
    DeleteObject(ho);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401080 @ 0x00401080
// ----------------------------------------------------------------------------
void __cdecl FUN_00401080(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == -1) {
    param_3 = 0x3f;
  }
  if (param_2 <= param_3) {
    piVar1 = (int *)(param_1 + 0xa4 + param_2 * 4);
    do {
      if (*piVar1 != 0) {
        FUN_00401050(param_1,param_2);
        DestroyWindow((HWND)*piVar1);
        *piVar1 = 0;
      }
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 1;
    } while (param_2 <= param_3);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_004010e0 @ 0x004010e0
// ----------------------------------------------------------------------------
void __cdecl FUN_004010e0(int param_1)

{
  FUN_00401080(param_1,0,-1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401100 @ 0x00401100
// ----------------------------------------------------------------------------
int __cdecl FUN_00401100(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xa4);
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x40);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00401130 @ 0x00401130
// ----------------------------------------------------------------------------
int __cdecl FUN_00401130(int param_1,int param_2)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 < 0) {
    iVar5 = -1;
    pHVar2 = GetFocus();
    if (pHVar2 != (HWND)0x0) {
      piVar4 = (int *)(param_1 + 0xa8);
      iVar3 = 2;
      do {
        if (pHVar2 == (HWND)piVar4[-1]) {
          iVar5 = iVar3 + -2;
        }
        if (pHVar2 == (HWND)*piVar4) {
          iVar5 = iVar3 + -1;
        }
        if (pHVar2 == (HWND)piVar4[1]) {
          iVar5 = iVar3;
        }
        if (pHVar2 == (HWND)piVar4[2]) {
          iVar5 = iVar3 + 1;
        }
        if (pHVar2 == (HWND)piVar4[3]) {
          iVar5 = iVar3 + 2;
        }
        if (pHVar2 == (HWND)piVar4[4]) {
          iVar5 = iVar3 + 3;
        }
        if (pHVar2 == (HWND)piVar4[5]) {
          iVar5 = iVar3 + 4;
        }
        if (pHVar2 == (HWND)piVar4[6]) {
          iVar5 = iVar3 + 5;
        }
        iVar1 = iVar3 + 6;
        piVar4 = piVar4 + 8;
        iVar3 = iVar3 + 8;
      } while (iVar1 < 0x40);
    }
    return iVar5;
  }
  pHVar2 = *(HWND *)(param_1 + 0xa4 + param_2 * 4);
  if (pHVar2 == (HWND)0x0) {
    return -2;
  }
  SetFocus(pHVar2);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004011d0 @ 0x004011d0
// ----------------------------------------------------------------------------
void __cdecl FUN_004011d0(int param_1,int param_2)

{
  if (param_2 < *(int *)(param_1 + 0x7c)) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x7c);
    return;
  }
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_2;
  return;
}

// ----------------------------------------------------------------------------
// FUN_004011f0 @ 0x004011f0
// ----------------------------------------------------------------------------
void __cdecl FUN_004011f0(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  HWND hWnd;
  HMENU pHVar2;
  uint uVar3;
  long lVar4;
  UINT Msg;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  UINT local_104;
  char local_100 [256];
  
  hWnd = *(HWND *)(param_1 + 0xa4 + param_2 * 4);
  if (hWnd == (HWND)0x0) {
    return;
  }
  pHVar2 = GetMenu(hWnd);
  uVar3 = (int)pHVar2 >> 8 & 0xf;
  if (uVar3 == 4) {
    Msg = 0x14b;
    local_104 = 0x143;
  }
  else {
    if (uVar3 != 5) {
      if (uVar3 == 1) {
        lVar4 = atol(param_3);
        **(long **)(param_1 + 0x1a4 + param_2 * 4) = lVar4;
        SetWindowTextA(hWnd,param_3);
      }
      else if (uVar3 == 2) {
        pcVar7 = *(char **)(param_1 + 0x1a4 + param_2 * 4);
        pcVar6 = param_3;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar7 = cVar1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        SetWindowTextA(hWnd,param_3);
      }
      else {
        SetWindowTextA(hWnd,param_3);
      }
      goto LAB_0040130a;
    }
    Msg = 0x184;
    local_104 = 0x180;
  }
  SendMessageA(hWnd,Msg,0,0);
  iVar5 = FUN_00411b20(param_3);
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      FUN_00411ac0(param_3,local_100,iVar8);
      SendMessageA(hWnd,local_104,0,(LPARAM)local_100);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
LAB_0040130a:
  if (param_4 != 0) {
    SetFocus(hWnd);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401330 @ 0x00401330
// ----------------------------------------------------------------------------
void __cdecl FUN_00401330(int param_1,int param_2,WPARAM param_3)

{
  HWND hWnd;
  HMENU pHVar1;
  uint uVar2;
  char local_100 [256];
  
  hWnd = *(HWND *)(param_1 + 0xa4 + param_2 * 4);
  if (hWnd != (HWND)0x0) {
    pHVar1 = GetMenu(hWnd);
    uVar2 = (int)pHVar1 >> 8 & 0xf;
    if (uVar2 == 5) {
      SendMessageA(hWnd,0x186,param_3,0);
      return;
    }
    if (uVar2 == 4) {
      SendMessageA(hWnd,0x14e,param_3,0);
      return;
    }
    if (uVar2 == 3) {
      SendMessageA(hWnd,0xf1,(uint)(param_3 != 0),0);
      FUN_00404690(param_1,param_2 + 0x4300);
      return;
    }
    if (uVar2 == 1) {
      _itoa(param_3,local_100,10);
      SetWindowTextA(hWnd,local_100);
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401420 @ 0x00401420
// ----------------------------------------------------------------------------
void __cdecl FUN_00401420(int param_1,int param_2)

{
  HWND hWnd;
  uint uVar1;
  HFONT wParam;
  
  uVar1 = *(uint *)(param_1 + 0x2c4) & 0xf;
  if (uVar1 != 0) {
    hWnd = *(HWND *)(param_1 + 0xa4 + param_2 * 4);
    if (uVar1 == 1) {
      wParam = GetStockObject(0x11);
    }
    else {
      wParam = CreateFontIndirectA((LOGFONTA *)(param_1 + 0x2c8));
    }
    PostMessageA(hWnd,0x30,(WPARAM)wParam,1);
    FUN_0040b450(0x10000);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401480 @ 0x00401480
// ----------------------------------------------------------------------------
undefined4 __fastcall FUN_00401480(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x50000000;
  if ((*(byte *)(param_1 + 0x2c4) & 0x10) != 0) {
    uVar1 = 0x50800000;
  }
  return uVar1;
}

// ----------------------------------------------------------------------------
// FUN_004014a0 @ 0x004014a0
// ----------------------------------------------------------------------------
int __cdecl FUN_004014a0(int param_1,LPCSTR param_2,undefined4 param_3)

{
  int iVar1;
  HWND pHVar2;
  DWORD dwStyle;
  
  if (*(int *)(param_1 + 0x44) == 1) {
    return -1;
  }
  FUN_00401480(param_1);
  iVar1 = FUN_00401100(param_1);
  pHVar2 = CreateWindowExA(0,"button",param_2,dwStyle,*(int *)(param_1 + 0x6c),
                           *(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),
                           *(int *)(param_1 + 0x78),*(HWND *)(param_1 + 0x34),
                           (HMENU)(iVar1 + 0x4000),*(HINSTANCE *)(param_1 + 0x38),(LPVOID)0x0);
  *(HWND *)(param_1 + 0xa4 + iVar1 * 4) = pHVar2;
  *(undefined4 *)(param_1 + 0x1a4 + iVar1 * 4) = param_3;
  *(undefined1 *)(iVar1 + 0x41c + param_1) = 0;
  *(undefined4 *)(param_1 + 0x31c + iVar1 * 4) = 0;
  FUN_00401420(param_1,iVar1);
  FUN_004011d0(param_1,*(int *)(param_1 + 0x78));
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_00401580 @ 0x00401580
// ----------------------------------------------------------------------------
uint __cdecl
FUN_00401580(int param_1,LPCSTR param_2,int param_3,int param_4,undefined4 param_5,uint param_6,
            WPARAM param_7,undefined4 param_8)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  DWORD dwStyle;
  HWND hWnd;
  int extraout_EDX;
  uint uVar7;
  DWORD local_8;
  
  iVar4 = param_1;
  if (*(int *)(param_1 + 0x44) == 1) {
    return 0xffffffff;
  }
  uVar5 = FUN_00401100(param_1);
  uVar7 = param_6 & 0xf;
  iVar1 = uVar7 + 0x40;
  uVar6 = FUN_00401480(param_1);
  puVar2 = (uint *)(param_1 + 0x2c4);
  slice_u8(param_1, 0) = (*puVar2 & 0x40) == 0;
  bVar3 = true;
  local_8 = 0x200;
  if ((param_6 & 0x800) != 0) {
    uVar6 = uVar6 | 0x100000;
  }
  if ((param_6 & 0x100) == 0) {
    if ((*puVar2 & 0x20) != 0) {
      local_8 = 0x100;
    }
    uVar6 = uVar6 | 0x80;
  }
  else {
    uVar6 = uVar6 | 0x201044;
    bVar3 = false;
    slice_u8(param_1, 0) = 2;
  }
  if ((param_6 & 0x200) == 0) {
    dwStyle = uVar6 | 0x800;
    bVar3 = true;
    slice_u8(param_1, 0) = 0;
  }
  else {
    dwStyle = uVar6 | 0x10000;
  }
  *(undefined4 *)(iVar4 + 0x1a4 + uVar5 * 4) = param_5;
  if ((param_6 & 0x400) == 0) {
    hWnd = CreateWindowExA(local_8,"edit",(LPCSTR)0x0,dwStyle,*(int *)(iVar4 + 0x6c),
                           *(int *)(iVar4 + 0x70),param_3,param_4,*(HWND *)(iVar4 + 0x34),
                           (HMENU)(extraout_EDX + uVar5),*(HINSTANCE *)(iVar4 + 0x38),(LPVOID)0x0);
    SendMessageA(hWnd,0xc5,param_7,0);
    SetWindowTextA(hWnd,param_2);
    if (*(int *)(iVar4 + 0x2c0) == 0) {
      SetFocus(hWnd);
    }
    *(int *)(iVar4 + 0x2c0) = *(int *)(iVar4 + 0x2c0) + 1;
  }
  else {
    bVar3 = false;
    hWnd = CreateWindowExA(0,"static",param_2,0x50000080,*(int *)(iVar4 + 0x6c),
                           *(int *)(iVar4 + 0x70),param_3,param_4,*(HWND *)(iVar4 + 0x34),
                           (HMENU)(uVar5 | 0x4f00),*(HINSTANCE *)(iVar4 + 0x38),(LPVOID)0x0);
    uVar7 = 0xf;
    slice_u8(param_1, 0) = 2;
  }
  *(HWND *)(iVar4 + 0xa4 + uVar5 * 4) = hWnd;
  *(undefined4 *)(iVar4 + 0x31c + uVar5 * 4) = param_8;
  *(undefined1 *)(uVar5 + 0x41c + iVar4) = (undefined1)param_1;
  FUN_00401420(iVar4,uVar5);
  FUN_004011d0(iVar4,param_4);
  if (uVar7 != 0xf) {
    FUN_00404690(iVar4,iVar1 * 0x100 + uVar5 | 0x4000000);
  }
  if (bVar3) {
    DAT_0041dd80 = GetWindowLongA(hWnd,-4);
    SetWindowLongA(hWnd,-4,0x401540);
  }
  return uVar5;
}

// ----------------------------------------------------------------------------
// FUN_00401780 @ 0x00401780
// ----------------------------------------------------------------------------
void __cdecl FUN_00401780(int param_1,LPCSTR param_2,WPARAM *param_3,undefined4 param_4)

{
  int iVar1;
  HWND pHVar2;
  uint extraout_EDX;
  
  if (*(int *)(param_1 + 0x44) != 1) {
    FUN_00401480(param_1);
    iVar1 = FUN_00401100(param_1);
    pHVar2 = CreateWindowExA(0,"button",param_2,extraout_EDX | 3,*(int *)(param_1 + 0x6c),
                             *(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),
                             *(int *)(param_1 + 0x78),*(HWND *)(param_1 + 0x34),
                             (HMENU)(iVar1 + 0x4300),*(HINSTANCE *)(param_1 + 0x38),(LPVOID)0x0);
    *(HWND *)(param_1 + 0xa4 + iVar1 * 4) = pHVar2;
    *(WPARAM **)(param_1 + 0x1a4 + iVar1 * 4) = param_3;
    *(undefined1 *)(iVar1 + 0x41c + param_1) = 0;
    *(undefined4 *)(param_1 + 0x31c + iVar1 * 4) = param_4;
    FUN_00401330(param_1,iVar1,*param_3);
    FUN_00401420(param_1,iVar1);
    FUN_004011d0(param_1,*(int *)(param_1 + 0x78));
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401830 @ 0x00401830
// ----------------------------------------------------------------------------
int __cdecl FUN_00401830(int param_1,char *param_2,WPARAM *param_3,int param_4,undefined4 param_5)

{
  WPARAM WVar1;
  int iVar2;
  DWORD dwExStyle;
  HWND pHVar3;
  uint extraout_EDX;
  
  if (*(int *)(param_1 + 0x44) == 1) {
    return -1;
  }
  FUN_00401480(param_1);
  iVar2 = FUN_00401100(param_1);
  WVar1 = *param_3;
  dwExStyle = 0x200;
  if ((*(byte *)(param_1 + 0x2c4) & 0x20) != 0) {
    dwExStyle = 0x100;
  }
  pHVar3 = CreateWindowExA(dwExStyle,"combobox","",extraout_EDX | 0x200003,*(int *)(param_1 + 0x6c),
                           *(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),
                           *(int *)(param_1 + 0x78) + param_4,*(HWND *)(param_1 + 0x34),
                           (HMENU)(iVar2 + 0x4400),*(HINSTANCE *)(param_1 + 0x38),(LPVOID)0x0);
  *(HWND *)(param_1 + 0xa4 + iVar2 * 4) = pHVar3;
  *(WPARAM **)(param_1 + 0x1a4 + iVar2 * 4) = param_3;
  *(undefined1 *)(iVar2 + 0x41c + param_1) = 0;
  *(undefined4 *)(param_1 + 0x31c + iVar2 * 4) = param_5;
  FUN_004011f0(param_1,iVar2,param_2,1);
  FUN_00401330(param_1,iVar2,WVar1);
  FUN_00401420(param_1,iVar2);
  FUN_004011d0(param_1,*(int *)(param_1 + 0x78));
  return iVar2;
}

// ----------------------------------------------------------------------------
// FUN_00401910 @ 0x00401910
// ----------------------------------------------------------------------------
void __cdecl FUN_00401910(int param_1,char *param_2,WPARAM *param_3,int param_4,undefined4 param_5)

{
  WPARAM WVar1;
  int iVar2;
  HWND pHVar3;
  uint extraout_EDX;
  int nHeight;
  
  if (*(int *)(param_1 + 0x44) != 1) {
    FUN_00401480(param_1);
    iVar2 = FUN_00401100(param_1);
    nHeight = *(int *)(param_1 + 0x78) + param_4;
    WVar1 = *param_3;
    pHVar3 = CreateWindowExA(0x200,"listbox","",extraout_EDX | 0x200001,*(int *)(param_1 + 0x6c),
                             *(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74),nHeight,
                             *(HWND *)(param_1 + 0x34),(HMENU)(iVar2 + 0x4500),
                             *(HINSTANCE *)(param_1 + 0x38),(LPVOID)0x0);
    *(HWND *)(param_1 + 0xa4 + iVar2 * 4) = pHVar3;
    *(WPARAM **)(param_1 + 0x1a4 + iVar2 * 4) = param_3;
    *(undefined1 *)(iVar2 + 0x41c + param_1) = 0;
    *(undefined4 *)(param_1 + 0x31c + iVar2 * 4) = param_5;
    FUN_004011f0(param_1,iVar2,param_2,1);
    FUN_00401330(param_1,iVar2,WVar1);
    FUN_00401420(param_1,iVar2);
    FUN_004011d0(param_1,nHeight);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_004019e0 @ 0x004019e0
// ----------------------------------------------------------------------------
void __cdecl FUN_004019e0(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    SelectObject(*(HDC *)(param_1 + 0x10),*(HGDIOBJ *)(param_1 + 0x9c));
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401a20 @ 0x00401a20
// ----------------------------------------------------------------------------
void __cdecl FUN_00401a20(int param_1)

{
  HGDIOBJ pvVar1;
  tagTEXTMETRICA local_38;
  
  if (*(HGDIOBJ *)(param_1 + 0x98) != (HGDIOBJ)0x0) {
    pvVar1 = SelectObject(*(HDC *)(param_1 + 0x10),*(HGDIOBJ *)(param_1 + 0x98));
    *(HGDIOBJ *)(param_1 + 0x9c) = pvVar1;
    GetTextMetricsA(*(HDC *)(param_1 + 0x10),&local_38);
    *(LONG *)(param_1 + 0x80) = local_38.tmExternalLeading + local_38.tmHeight;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401a70 @ 0x00401a70
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_00401a70(int param_1,byte *param_2,int param_3,byte param_4,undefined4 param_5)

{
  LOGFONTA *lplf;
  int iVar1;
  HFONT pHVar2;
  byte *pbVar3;
  byte bVar4;
  
  iVar1 = param_1;
  lplf = (LOGFONTA *)(param_1 + 0x2c8);
  pbVar3 = param_2;
  do {
    bVar4 = *pbVar3;
    pbVar3[(param_1 + 0x2e4) - (int)param_2] = bVar4;
    pbVar3 = pbVar3 + 1;
  } while (bVar4 != 0);
  lplf->lfHeight = -param_3;
  *(byte *)(param_1 + 0x2dd) = param_4 >> 2 & 1;
  *(byte *)(param_1 + 0x2de) = param_4 >> 3 & 1;
  *(byte *)(param_1 + 0x2e2) = param_4 >> 2 & 4;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined1 *)(param_1 + 0x2e0) = 0;
  *(undefined1 *)(param_1 + 0x2e1) = 0;
  *(undefined1 *)(param_1 + 0x2e3) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = param_5;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  bVar4 = *param_2;
  slice_u8(param_1, 0) = 1;
  if (bVar4 != 0) {
    do {
      param_2 = param_2 + 1;
      if (0x7f < bVar4) {
        slice_u8(param_1, 0) = 0x80;
        break;
      }
      bVar4 = *param_2;
    } while (bVar4 != 0);
  }
  *(undefined1 *)(iVar1 + 0x2df) = (undefined1)param_1;
  *(uint *)(iVar1 + 0x2d8) = (-(uint)((param_4 & 1) != 0) & 300) + 400;
  *(byte *)(iVar1 + 0x2dc) = param_4 >> 1 & 1;
  pHVar2 = CreateFontIndirectA(lplf);
  *(HFONT *)(iVar1 + 0x98) = pHVar2;
  if (pHVar2 == (HFONT)0x0) {
    return 0xffffffff;
  }
  FUN_00401a20(iVar1);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00401b60 @ 0x00401b60
// ----------------------------------------------------------------------------
void __cdecl FUN_00401b60(int param_1,int param_2)

{
  HGDIOBJ pvVar1;
  
  FUN_004019e0(param_1);
  if (param_2 != 0) {
    pvVar1 = GetStockObject(param_2);
    if (pvVar1 != (HGDIOBJ)0x0) {
      *(HGDIOBJ *)(param_1 + 0x98) = pvVar1;
      FUN_00401a20(param_1);
      return;
    }
  }
  FUN_00401a70(param_1,(byte *)"FixedSys",0xc,0,0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401bb0 @ 0x00401bb0
// ----------------------------------------------------------------------------
void __cdecl FUN_00401bb0(int param_1,uint param_2,ushort param_3,undefined1 param_4)

{
  HBRUSH pHVar1;
  HPEN pHVar2;
  
  if (param_2 == 0xffffffff) {
    *(uint *)(param_1 + 0xa0) = param_3 | 0x1000000;
  }
  else {
    *(uint *)(param_1 + 0xa0) = (uint)CONCAT11(param_4,(undefined1)param_3) << 8 | param_2 & 0xff;
  }
  SetBkMode(*(HDC *)(param_1 + 0x10),1);
  SetTextColor(*(HDC *)(param_1 + 0x10),*(COLORREF *)(param_1 + 0xa0));
  if (*(HGDIOBJ *)(param_1 + 0x90) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x90));
  }
  pHVar1 = CreateSolidBrush(*(COLORREF *)(param_1 + 0xa0));
  *(HBRUSH *)(param_1 + 0x90) = pHVar1;
  if (*(HGDIOBJ *)(param_1 + 0x94) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x94));
  }
  pHVar2 = CreatePen(0,0,*(COLORREF *)(param_1 + 0xa0));
  *(HPEN *)(param_1 + 0x94) = pHVar2;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401c60 @ 0x00401c60
// ----------------------------------------------------------------------------
void __cdecl FUN_00401c60(int param_1,UINT param_2,int param_3)

{
  RGBQUAD *prgbq;
  BYTE *pBVar1;
  LOGPALETTE *plpal;
  HPALETTE pHVar2;
  BYTE *pBVar3;
  UINT UVar4;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    SelectPalette(*(HDC *)(param_1 + 0x10),*(HPALETTE *)(param_1 + 0x2c),1);
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    prgbq = *(RGBQUAD **)(param_1 + 0x24);
    if (0 < (int)param_2) {
      pBVar3 = (BYTE *)(param_3 + 1);
      pBVar1 = &prgbq->rgbGreen;
      UVar4 = param_2;
      do {
        ((RGBQUAD *)(pBVar1 + -1))->rgbBlue = pBVar3[1];
        pBVar1[1] = pBVar3[-1];
        *pBVar1 = *pBVar3;
        pBVar1[2] = '\0';
        pBVar3 = pBVar3 + 3;
        pBVar1 = pBVar1 + 4;
        UVar4 = UVar4 - 1;
      } while (UVar4 != 0);
    }
    SetDIBColorTable(*(HDC *)(param_1 + 0x10),0,param_2,prgbq);
  }
  plpal = malloc(0x800);
  plpal->palVersion = 0x300;
  plpal->palNumEntries = (WORD)param_2;
  if (0 < (int)param_2) {
    pBVar3 = (BYTE *)(param_3 + 2);
    pBVar1 = &plpal->palPalEntry[0].peGreen;
    UVar4 = param_2;
    do {
      ((PALETTEENTRY *)(pBVar1 + -1))->peRed = pBVar3[-2];
      *pBVar1 = pBVar3[-1];
      pBVar1[1] = *pBVar3;
      pBVar1[2] = '\x04';
      pBVar3 = pBVar3 + 3;
      pBVar1 = pBVar1 + 4;
      UVar4 = UVar4 - 1;
    } while (UVar4 != 0);
  }
  pHVar2 = CreatePalette(plpal);
  *(HPALETTE *)(param_1 + 0x28) = pHVar2;
  pHVar2 = SelectPalette(*(HDC *)(param_1 + 0x10),pHVar2,1);
  *(HPALETTE *)(param_1 + 0x2c) = pHVar2;
  free(plpal);
  *(UINT *)(param_1 + 0x30) = param_2;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401d50 @ 0x00401d50
// ----------------------------------------------------------------------------
int __fastcall FUN_00401d50(int param_1)

{
  uint in_EAX;
  int iVar1;
  
  if (param_1 < 1) {
    iVar1 = param_1 + 0x100;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    iVar1 = (int)(iVar1 * (in_EAX & 0xff)) >> 8;
  }
  else {
    iVar1 = (in_EAX & 0xff) + param_1;
  }
  if (iVar1 < 0) {
    return 0;
  }
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_00401d90 @ 0x00401d90
// ----------------------------------------------------------------------------
void FUN_00401d90(void)

{
  int in_EAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (*(int *)(in_EAX + 0xc) != 0) {
    iVar3 = *(int *)(in_EAX + 0x30);
    if (0 < iVar3) {
      puVar1 = (undefined1 *)&DAT_0041dd88;
      puVar2 = (undefined1 *)(*(int *)(in_EAX + 0x24) + 1);
      do {
        *puVar1 = puVar2[1];
        puVar1[1] = *puVar2;
        puVar1[2] = puVar2[-1];
        puVar1 = puVar1 + 3;
        puVar2 = puVar2 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401dd0 @ 0x00401dd0
// ----------------------------------------------------------------------------
void __cdecl FUN_00401dd0(int param_1,int param_2,int param_3,int param_4)

{
  UINT UVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int extraout_EDX;
  undefined1 local_300 [768];
  
  if (*(int *)(param_1 + 0xc) != 0) {
    UVar1 = *(UINT *)(param_1 + 0x30);
    iVar2 = UVar1 * 3;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        if ((iVar4 < param_2 * 3) || (param_3 * 3 + 2 < iVar4)) {
          uVar3 = (&DAT_0041dd88)[iVar4];
        }
        else {
          iVar4 = FUN_00401d50(param_4);
          uVar3 = (undefined1)iVar4;
          iVar4 = extraout_EDX;
        }
        local_300[iVar4] = uVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    FUN_00401c60(param_1,UVar1,(int)local_300);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401e60 @ 0x00401e60
// ----------------------------------------------------------------------------
void __cdecl
FUN_00401e60(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = param_2 * 3;
    (&DAT_0041dd88)[iVar1] = param_3;
    (&DAT_0041dd89)[iVar1] = param_4;
    (&DAT_0041dd8a)[iVar1] = param_5;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401ea0 @ 0x00401ea0
// ----------------------------------------------------------------------------
void __cdecl FUN_00401ea0(int *param_1)

{
  if (*param_1 == 1) {
    FUN_004019e0((int)param_1);
    FUN_004010e0((int)param_1);
    if ((HGDIOBJ)param_1[0x24] != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)param_1[0x24]);
    }
    if ((HGDIOBJ)param_1[0x25] != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)param_1[0x25]);
    }
    if (param_1[10] != 0) {
      SelectPalette((HDC)param_1[4],(HPALETTE)param_1[0xb],1);
      DeleteObject((HGDIOBJ)param_1[10]);
    }
    SelectObject((HDC)param_1[4],(HGDIOBJ)param_1[8]);
    DeleteObject((HGDIOBJ)param_1[7]);
    DeleteDC((HDC)param_1[4]);
    GlobalFree((HGLOBAL)param_1[6]);
    free(param_1);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00401f30 @ 0x00401f30
// ----------------------------------------------------------------------------
int __cdecl FUN_00401f30(HWND param_1)

{
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  return local_10.right - local_10.left;
}

// ----------------------------------------------------------------------------
// FUN_00401f50 @ 0x00401f50
// ----------------------------------------------------------------------------
int __cdecl FUN_00401f50(HWND param_1)

{
  tagRECT local_10;
  
  GetWindowRect(param_1,&local_10);
  return local_10.bottom - local_10.top;
}

// ----------------------------------------------------------------------------
// FUN_00401f70 @ 0x00401f70
// ----------------------------------------------------------------------------
void __fastcall FUN_00401f70(int param_1,LONG param_2,HWND param_3,undefined4 param_4,LONG param_5)

{
  int in_EAX;
  tagRECT local_10;
  
  GetWindowRect(param_3,&local_10);
  if (param_1 == -1) {
    param_1 = local_10.right - local_10.left;
  }
  if (in_EAX == -1) {
    in_EAX = local_10.bottom - local_10.top;
  }
  if (param_2 == -1) {
    param_2 = local_10.left;
  }
  if (param_5 == -1) {
    param_5 = local_10.top;
  }
  MoveWindow(param_3,param_2,param_5,param_1,in_EAX,1);
  return;
}

