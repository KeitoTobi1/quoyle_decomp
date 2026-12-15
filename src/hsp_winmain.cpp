// Module: hsp_winmain.cpp
// Description: WinMain, Window Registration, Message Loop & WndProc

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_0040f740 @ 0x0040f740
// ----------------------------------------------------------------------------
void FUN_0040f740(void)

{
  DAT_00422394 = LoadLibraryA("USER32.DLL");
  if (DAT_00422394 != (HMODULE)0x0) {
    DAT_0042268c = GetProcAddress(DAT_00422394,"WINNLSEnableIME");
    if (DAT_0042268c != (FARPROC)0x0) {
      DAT_0042271c = 1;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f780 @ 0x0040f780
// ----------------------------------------------------------------------------
void FUN_0040f780(void)

{
  if (DAT_0042271c != 0) {
    (*DAT_0042268c)(0,0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f7a0 @ 0x0040f7a0
// ----------------------------------------------------------------------------
void FUN_0040f7a0(void)

{
  if (DAT_0042271c != 0) {
    FreeLibrary(DAT_00422394);
  }
  return;
}

// ----------------------------------------------------------------------------
// thunk_FUN_0040f780 @ 0x0040f7c0
// ----------------------------------------------------------------------------
void thunk_FUN_0040f780(void)

{
  if (DAT_0042271c != 0) {
    (*DAT_0042268c)(0,0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f7d0 @ 0x0040f7d0
// ----------------------------------------------------------------------------
int __cdecl FUN_0040f7d0(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004211a8;
  if (-1 < param_1) {
    DAT_004211a8 = param_1;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_0040f7f0 @ 0x0040f7f0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040f7f0(HWND param_1)

{
  GetCursorPos((LPPOINT)&DAT_00421088);
  if (DAT_004225b8 == 0) {
    SendMessageA(param_1,0x10,0,0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f820 @ 0x0040f820
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040f820(char *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = 0;
  if (0 < (int)pcVar3 - (int)(param_1 + 1)) {
    do {
      bVar2 = param_1[iVar4];
      if (bVar2 == 0x5c) {
        iVar5 = iVar4;
      }
      else {
        if ((0x80 < bVar2) && (bVar2 < 0xa0)) {
          iVar4 = iVar4 + 1;
        }
        if ((0xdf < bVar2) && (bVar2 < 0xfd)) {
          iVar4 = iVar4 + 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)pcVar3 - (int)(param_1 + 1));
    if (-1 < iVar5) {
      pcVar3 = param_1 + iVar5 + 1;
      iVar5 = param_2 - (int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar5] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      return 0;
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// FUN_0040f890 @ 0x0040f890
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040f890(int param_1)

{
  return (&DAT_00422698)[param_1];
}

// ----------------------------------------------------------------------------
// FUN_0040f8a0 @ 0x0040f8a0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040f8a0(int param_1)

{
  return (&DAT_00421ae8)[param_1];
}

// ----------------------------------------------------------------------------
// FUN_0040f8b0 @ 0x0040f8b0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040f8b0(int param_1)

{
  return (&DAT_004225c0)[param_1];
}

// ----------------------------------------------------------------------------
// FUN_0040f8c0 @ 0x0040f8c0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040f8c0(int param_1,undefined4 param_2)

{
  (&DAT_004225c0)[param_1] = param_2;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f8d0 @ 0x0040f8d0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040f8d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_004211b0)[iVar1] == param_1) goto LAB_0040f8ea;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  iVar1 = DAT_00421198;
LAB_0040f8ea:
  return (&DAT_00422698)[iVar1];
}

// ----------------------------------------------------------------------------
// FUN_0040f900 @ 0x0040f900
// ----------------------------------------------------------------------------
void __cdecl FUN_0040f900(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = 0;
  do {
    if (*(int *)((int)&DAT_004211b0 + iVar3) != 0) {
      piVar2 = (int *)(*(int *)((int)&DAT_00422698 + iVar3) + 0x1a4);
      iVar4 = 8;
      do {
        if ((piVar2[-0x40] != 0) && (piVar2[0x5e] == param_1)) {
          *piVar2 = *piVar2 + (param_2 - iVar1);
        }
        if ((piVar2[-0x3f] != 0) && (piVar2[0x5f] == param_1)) {
          piVar2[1] = piVar2[1] + (param_2 - iVar1);
        }
        if ((piVar2[-0x3e] != 0) && (piVar2[0x60] == param_1)) {
          piVar2[2] = piVar2[2] + (param_2 - iVar1);
        }
        if ((piVar2[-0x3d] != 0) && (piVar2[0x61] == param_1)) {
          piVar2[3] = piVar2[3] + (param_2 - iVar1);
        }
        if ((piVar2[-0x3c] != 0) && (piVar2[0x62] == param_1)) {
          piVar2[4] = piVar2[4] + (param_2 - iVar1);
        }
        if ((piVar2[-0x3b] != 0) && (piVar2[99] == param_1)) {
          piVar2[5] = piVar2[5] + (param_2 - iVar1);
        }
        if ((piVar2[-0x3a] != 0) && (piVar2[100] == param_1)) {
          piVar2[6] = piVar2[6] + (param_2 - iVar1);
        }
        if ((piVar2[-0x39] != 0) && (piVar2[0x65] == param_1)) {
          piVar2[7] = piVar2[7] + (param_2 - iVar1);
        }
        piVar2 = piVar2 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x80);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040fa20 @ 0x0040fa20
// ----------------------------------------------------------------------------
int FUN_0040fa20(void)

{
  HWND pHVar1;
  int iVar2;
  
  pHVar1 = GetActiveWindow();
  if (*(HWND *)(DAT_004224a4 + 0x34) == pHVar1) {
    return 0;
  }
  iVar2 = 2;
  while (((HWND)(&DAT_004211b0)[iVar2] == (HWND)0x0 || ((HWND)(&DAT_004211b0)[iVar2] != pHVar1))) {
    iVar2 = iVar2 + 1;
    if (0x1f < iVar2) {
      return -1;
    }
  }
  return iVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040fa60 @ 0x0040fa60
// ----------------------------------------------------------------------------
void __cdecl FUN_0040fa60(int param_1)

{
  char cVar1;
  int iVar2;
  HWND hWnd;
  SHORT SVar3;
  int iVar4;
  BOOL BVar5;
  int local_4;
  
  if (((-1 < param_1) && (iVar2 = (&DAT_00422698)[param_1], *(int *)(iVar2 + 0x30c) != 0)) &&
     ((iVar4 = FUN_00401130(iVar2,-1), iVar4 < 0 || (*(char *)(iVar4 + 0x41c + iVar2) < '\x02')))) {
    param_1 = 1;
    SVar3 = GetAsyncKeyState(0x10);
    if (SVar3 < 0) {
      param_1 = -1;
    }
    local_4 = 0;
    while( true ) {
      iVar4 = iVar4 + param_1;
      if (iVar4 < 0x40) {
        if (iVar4 < 0) {
          iVar4 = 0x3f;
        }
      }
      else {
        iVar4 = 0;
      }
      hWnd = *(HWND *)(iVar2 + 0xa4 + iVar4 * 4);
      if (((hWnd != (HWND)0x0) && (cVar1 = *(char *)(iVar4 + 0x41c + iVar2), cVar1 < '\x02')) &&
         (BVar5 = IsWindowEnabled(hWnd), BVar5 != 0)) break;
      local_4 = local_4 + 1;
      if (0x3f < local_4) {
        return;
      }
    }
    if (cVar1 == '\x01') {
      SendMessageA(hWnd,0xb1,0,-1);
    }
    SetFocus(hWnd);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040fb40 @ 0x0040fb40
// ----------------------------------------------------------------------------
void __cdecl FUN_0040fb40(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char local_100 [256];
  
  FUN_0040f820(param_1,(int)local_100);
  pcVar2 = local_100;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  param_1[-2 - ((int)pcVar2 - (int)(local_100 + 1))] = '\0';
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040fb90 @ 0x0040fb90
// ----------------------------------------------------------------------------
void FUN_0040fb90(void)

{
  MessageBoxA((HWND)0x0,&DAT_0041a4d4,"",0x40);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040fbb0 @ 0x0040fbb0
// ----------------------------------------------------------------------------
UINT FUN_0040fbb0(HWND param_1,uint param_2,HWND param_3,uint param_4)

{
  int iVar1;
  UINT UVar2;
  HDC hdc;
  HPALETTE hPal;
  
  if (param_2 < 0x201) {
    if (param_2 == 0x200) {
      DAT_004225b4 = param_4 >> 0x10;
      DAT_00422688 = param_4 & 0xffff;
      return 0;
    }
    if (param_2 < 0x12) {
      if (param_2 < 0x10) {
        switch(param_2) {
        case 1:
          goto switchD_0040fbf2_caseD_1;
        case 2:
          KillTimer(param_1,1);
          FUN_00401ea0(DAT_004224a4);
          PostQuitMessage(0);
          return 0;
        case 7:
          if (DAT_0041fce0 == -6) {
            DAT_0041fce0 = 0;
            return 0;
          }
          return 0;
        case 0xf:
          FUN_00402290((int)DAT_004224a4);
          return 0;
        }
      }
      else {
        iVar1 = FUN_0040abe0(0);
        if (iVar1 != 0) {
          DAT_00421ae4 = (uint)(param_2 != 0x10);
          DAT_00422694 = param_3;
          DAT_004211a4 = param_4;
          DAT_0041fce0 = FUN_0040b4f0();
          if (DAT_0041fce0 == -1) {
            FUN_0040ab90(0);
            UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
            return UVar2;
          }
          if (DAT_0041fce0 == -3) {
            SendMessageA(param_1,0x7400,0,0);
            UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
            return UVar2;
          }
          if (DAT_0041fce0 == -5) {
            KillTimer(param_1,1);
            DAT_0041fce0 = -2;
          }
          return 0;
        }
      }
    }
    else {
      if (param_2 == 0x111) {
        if ((HWND)0x3fff < param_3) {
          FUN_00404690((int)DAT_004224a4,(uint)param_3);
        }
        return 0;
      }
      if (param_2 == 0x112) {
        if (param_3 == (HWND)0x64) {
          MessageBoxA(param_1,&DAT_00421240,"HSP information",0x40);
          return 0;
        }
      }
      else if (param_2 == 0x113) {
        if (DAT_0041fce0 == -2) {
          KillTimer(param_1,1);
          DAT_0041fce0 = 0;
          return 0;
        }
        return 0;
      }
    }
    goto switchD_0040fbf2_caseD_3;
  }
  if (param_2 < 0x310) {
    if (param_2 != 0x30f) {
      if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x207)) &&
         (iVar1 = FUN_0040abe0(2), iVar1 != 0)) {
        DAT_00421ae4 = param_2 - 0x201;
        DAT_00422694 = param_3;
        DAT_004211a4 = param_4;
        DAT_0041fce0 = 0;
        UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
        return UVar2;
      }
      goto switchD_0040fbf2_caseD_3;
    }
  }
  else {
    if (param_2 != 0x311) {
      if (param_2 == 0x3b9) {
        if (param_3 == (HWND)0x1) {
          FUN_004119f0();
        }
        return 0;
      }
      if (param_2 == 0x7400) {
        FUN_004040c0();
        FUN_0040ab90(-1);
        SendMessageA(param_1,0x10,0,0);
switchD_0040fbf2_caseD_1:
        return 0;
      }
      goto switchD_0040fbf2_caseD_3;
    }
    if (param_3 == param_1) goto switchD_0040fbf2_caseD_3;
  }
  if (DAT_004224a4 != (int *)0x0) {
    if (DAT_004224a4[10] == 0) {
      UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
      return UVar2;
    }
    hdc = GetDC(param_1);
    hPal = SelectPalette(hdc,(HPALETTE)DAT_004224a4[10],0);
    UVar2 = RealizePalette(hdc);
    SelectPalette(hdc,hPal,0);
    ReleaseDC(param_1,hdc);
    if (0 < (int)UVar2) {
      InvalidateRect(param_1,(RECT *)0x0,1);
    }
    return UVar2;
  }
switchD_0040fbf2_caseD_3:
  UVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
  return UVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040ff30 @ 0x0040ff30
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ff30(HWND param_1,int param_2,int param_3)

{
  SetScrollPos(param_1,0,param_2,1);
  SetScrollPos(param_1,1,param_3,1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ff60 @ 0x0040ff60
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ff60(int param_1,int param_2,int param_3)

{
  int *piVar1;
  HWND hWnd;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_34;
  BOOL local_30;
  BOOL local_2c;
  int local_28;
  int local_24;
  tagRECT local_10;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x44) == 5) {
    hWnd = *(HWND *)(param_1 + 0x34);
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    GetWindowRect(hWnd,&local_10);
    iVar7 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x60);
    local_34 = param_3;
    iVar5 = *(int *)(param_1 + 0x5c);
    local_28 = param_2;
    piVar1 = (int *)(param_1 + 4);
    local_30 = 1;
    local_2c = 1;
    iVar3 = *piVar1 - iVar5;
    iVar6 = iVar7 - iVar4;
    param_1 = iVar5;
    if (iVar3 <= param_2) {
      param_1 = iVar5 + (iVar3 - param_2);
      local_2c = 0;
      if (param_1 < 0) {
        param_1 = 0;
      }
      local_28 = (iVar3 - param_1) + iVar5;
    }
    local_24 = iVar4;
    if (iVar6 <= param_3) {
      local_24 = iVar4 + (iVar6 - param_3);
      local_30 = 0;
      if (local_24 < 0) {
        local_24 = 0;
      }
      local_34 = (iVar6 - local_24) + iVar4;
    }
    if (param_1 != 0) {
      local_2c = 1;
    }
    if (local_24 != 0) {
      local_30 = 1;
    }
    SetScrollRange(hWnd,0,0,*piVar1 - local_28,0);
    SetScrollRange(hWnd,1,0,iVar7 - local_34,0);
    ShowScrollBar(hWnd,0,local_2c);
    ShowScrollBar(hWnd,1,local_30);
    iVar4 = DAT_00421238 * local_30;
    iVar7 = DAT_00421194 * local_2c;
    iVar5 = param_1 - *(int *)(iVar2 + 0x5c);
    iVar3 = local_24 - *(int *)(iVar2 + 0x60);
    if (iVar3 != 0 || iVar5 != 0) {
      ScrollWindow(hWnd,-iVar5,-iVar3,(RECT *)0x0,(RECT *)0x0);
    }
    *(int *)(iVar2 + 0x5c) = param_1;
    *(int *)(iVar2 + 0x54) = local_34;
    iVar5 = DAT_004211a0;
    *(int *)(iVar2 + 0x60) = local_24;
    *(int *)(iVar2 + 0x50) = local_28;
    if ((*(byte *)(iVar2 + 0x304) & 2) == 0) {
      iVar7 = iVar7 + DAT_0042119c;
    }
    else {
      iVar3 = GetSystemMetrics(0x21);
      iVar6 = GetSystemMetrics(0x33);
      iVar7 = iVar7 + iVar6 + iVar3 * 2;
    }
    local_28 = iVar5 + iVar4 + local_28;
    iVar7 = iVar7 + local_34;
    if ((*(byte *)(iVar2 + 0x304) & 4) != 0) {
      local_28 = local_28 + 4;
      iVar7 = iVar7 + 4;
    }
    MoveWindow(hWnd,local_10.left,local_10.top,local_28,iVar7,1);
    FUN_0040ff30(hWnd,param_1,local_24);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00410190 @ 0x00410190
// ----------------------------------------------------------------------------
void __cdecl FUN_00410190(int param_1,int param_2,int param_3)

{
  HWND hWnd;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  hWnd = *(HWND *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x50);
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0x54);
  iVar2 = iVar4 + param_2;
  if (iVar2 < 0) {
    param_2 = -iVar4;
  }
  if (iVar1 < iVar2) {
    param_2 = iVar1 - iVar4;
  }
  iVar2 = *(int *)(param_1 + 0x60);
  iVar4 = param_3 + iVar2;
  if (iVar4 < 0) {
    param_3 = -iVar2;
  }
  if (iVar3 < iVar4) {
    param_3 = iVar3 - iVar2;
  }
  ScrollWindow(hWnd,-param_2,-param_3,(RECT *)0x0,(RECT *)0x0);
  iVar2 = *(int *)(param_1 + 0x5c) + param_2;
  iVar4 = *(int *)(param_1 + 0x60) + param_3;
  *(int *)(param_1 + 0x5c) = iVar2;
  *(int *)(param_1 + 0x60) = iVar4;
  FUN_0040ff30(hWnd,iVar2,iVar4);
  UpdateWindow(hWnd);
  return;
}

// ----------------------------------------------------------------------------
// FUN_004106f0 @ 0x004106f0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004106f0(HINSTANCE param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_38;
  undefined4 local_34;
  WNDCLASSA local_28;
  
  puVar4 = &DAT_004225c0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_004211b0;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_00421ae8;
  for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  pcVar3 = "onion software 2004";
  puVar4 = (undefined4 *)&DAT_00421ac4;
  for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar4 = puVar4 + 1;
  }
  DAT_00421230 = param_1;
  wsprintfA(&DAT_00421b6c,"Hot Soup Processor ver%s",&DAT_0041a55c);
  wsprintfA(&DAT_00421240,"This program is running under\n%s\nby %s",&DAT_00421b6c,&DAT_00421ac4);
  iVar2 = GetSystemMetrics(0x21);
  iVar1 = GetSystemMetrics(4);
  DAT_0042119c = iVar1 + iVar2 * 2;
  iVar2 = GetSystemMetrics(0x20);
  DAT_004211a0 = iVar2 << 1;
  DAT_00421238 = GetSystemMetrics(10);
  DAT_00421194 = GetSystemMetrics(9);
  iVar2 = GetSystemMetrics(8);
  iVar1 = GetSystemMetrics(4);
  DAT_004224a8 = iVar1 + iVar2 * 2;
  iVar2 = GetSystemMetrics(7);
  DAT_00422690 = iVar2 << 1;
  local_28.style = 3;
  local_28.lpfnWndProc = FUN_0040fbb0;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_00421230;
  local_28.hIcon = LoadIconA(DAT_00421230,&DAT_0041d3d0);
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.hbrBackground = (HBRUSH)0x0;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_38 = DAT_0041a4fc;
  local_34 = DAT_0041a500;
  if (DAT_00422644 != 0) {
    slice_u8(local_34, 3) = (undefined1)((uint)DAT_0041a500 >> 0x18);
    slice_u32(local_34, 0) = CONCAT12(0x70,(short)DAT_0041a500);
  }
  local_28.lpszClassName = (LPCSTR)&local_38;
  RegisterClassA(&local_28);
  local_28.style = 0x83;
  local_28.lpfnWndProc = (WNDPROC)(void*)(uintptr_t)&LAB_00410230;
  local_28.cbClsExtra = 0;
  local_28.cbWndExtra = 0;
  local_28.hInstance = DAT_00421230;
  local_28.hIcon = LoadIconA(DAT_00421230,&DAT_0041d3d0);
  local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_28.hbrBackground = (HBRUSH)0x0;
  local_28.lpszMenuName = (LPCSTR)0x0;
  local_28.lpszClassName = "oniwnd1";
  RegisterClassA(&local_28);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004108a0 @ 0x004108a0
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_004108a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,HWND param_9)

{
  HWND hWndParent;
  HWND hWnd;
  undefined4 *puVar1;
  DWORD dwExStyle;
  uint uVar2;
  DWORD dwStyle;
  int iVar3;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((param_1 < 0) || (0x1f < param_1)) {
    return 1;
  }
  iVar3 = (&DAT_00421ae8)[param_1];
  if (iVar3 == 0) {
    hWnd = param_9;
  }
  else {
    hWnd = (HWND)(&DAT_004211b0)[param_1];
    FUN_00401ea0((int *)(&DAT_00422698)[param_1]);
  }
  local_28 = param_5;
  local_2c = param_6;
  if (1 < param_2) {
    if ((param_2 == 3) && (DAT_00422644 == 0)) {
      local_2c = DAT_004224a8 + param_6;
      local_28 = DAT_00422690 + param_5;
    }
    local_1c = -0x80000000;
    local_20 = -0x80000000;
    if (param_3 != -1) {
      local_1c = param_3;
    }
    if (param_4 != -1) {
      local_20 = param_4;
    }
    uVar2 = 0x10c40000;
    hWndParent = (HWND)0x0;
    if (DAT_00421198 != 0) {
      hWndParent = DAT_004211b4;
    }
    local_10 = DAT_0041a4f4;
    local_c = DAT_0041a4f8;
    if (param_2 == 3) {
      slice_u8(local_c, 3) = (undefined1)((uint)DAT_0041a4f8 >> 0x18);
      slice_u16(local_c, 0) = (undefined2)DAT_0041a4f8;
      slice_u32(local_c, 0) = CONCAT12(0x30,(undefined2)local_c);
      uVar2 = 0xca0000;
      if (DAT_00422644 != 0) {
        slice_u32(local_c, 0) = CONCAT12(0x70,(undefined2)local_c);
        if (DAT_00422644 == 2) {
          uVar2 = 0x88000000;
        }
      }
    }
    else if (param_2 == 2) {
      uVar2 = 0x80000000;
    }
    else if (param_2 == 7) {
      hWndParent = (HWND)atol(&DAT_004212c3);
      uVar2 = 0x50000000;
      slice_u32(local_c, 0) = CONCAT12(0x70,(undefined2)local_c);
    }
    local_14 = (&DAT_004225c0)[param_1];
    dwExStyle = 0;
    if ((local_14 & 1) != 0) {
      uVar2 = uVar2 & 0xfffbffff;
    }
    dwStyle = uVar2 | 0x2000000;
    if ((local_14 & 2) != 0) {
      dwExStyle = 0x80;
    }
    if ((local_14 & 4) != 0) {
      dwExStyle = dwExStyle | 0x300;
    }
    if (iVar3 < 2) {
      if (((uint)param_9 & 2) != 0) {
        dwStyle = uVar2 & 0xefffffff | 0x2000000;
      }
      hWnd = CreateWindowExA(dwExStyle,(LPCSTR)&local_10,(LPCSTR)0x0,dwStyle,local_1c,local_20,
                             local_28,local_2c,hWndParent,(HMENU)0x0,DAT_00421230,(LPVOID)0x0);
    }
    else if (param_1 < 2) {
      local_28 = param_5;
      local_2c = param_6;
    }
    else {
      SetWindowLongA(hWnd,-0x14,dwExStyle);
      SetWindowLongA(hWnd,-0x10,dwStyle);
      SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x23);
    }
  }
  if (param_2 == 1) {
    hWnd = (HWND)(&DAT_004211b0)[DAT_00421198];
  }
  puVar1 = FUN_00403190(DAT_00421230,hWnd,param_7,param_8,(uint)param_9 & 1);
  FUN_00404680(puVar1);
  if (1 < param_2) {
    *(undefined2 *)(puVar1 + 0x13) = 1;
    *(undefined2 *)((int)puVar1 + 0x4e) = 1;
  }
  puVar1[0x11] = param_2;
  puVar1[0x12] = param_1;
  puVar1[0xc1] = local_14;
  (&DAT_004211b0)[param_1] = hWnd;
  (&DAT_00422698)[param_1] = puVar1;
  (&DAT_00421ae8)[param_1] = param_2;
  if (param_1 == 0) {
    DAT_004224a4 = puVar1;
  }
  puVar1[0x14] = param_5;
  puVar1[0x15] = param_6;
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  if (param_2 < 2) {
    return 0;
  }
  if (iVar3 < 2) {
LAB_00410b80:
    if (param_2 == 3) {
LAB_00410b85:
      if ((DAT_00422644 == 2) || ((DAT_00422718 & 1) != 0)) {
        return 0;
      }
      goto LAB_00410bd2;
    }
    if ((param_2 != 2) && (param_2 != 4)) goto LAB_00410bd2;
    ShowScrollBar(hWnd,3,0);
    iVar3 = local_28;
  }
  else {
    if (param_2 == 3) {
      if (DAT_00422644 == 0) {
        FUN_00401fe0((int)puVar1,param_3,param_4,local_28);
      }
      goto LAB_00410b85;
    }
    if (param_2 != 5) goto LAB_00410b80;
    iVar3 = -1;
  }
  FUN_00401fe0((int)puVar1,param_3,param_4,iVar3);
LAB_00410bd2:
  FUN_0040ff60((int)puVar1,local_28,local_2c);
  if (((uint)param_9 & 2) == 0) {
    iVar3 = 10;
  }
  else {
    iVar3 = 0;
  }
  ShowWindow(hWnd,iVar3);
  UpdateWindow(hWnd);
  if (DAT_00422644 == 2) {
    thunk_FUN_0040f780();
    SetWindowPos(hWnd,(HWND)0xffffffff,0,0,0,0,3);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00410c40 @ 0x00410c40
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00410c40(HINSTANCE param_1,undefined4 param_2,char *param_3)

{
  byte bVar1;
  SHORT SVar2;
  int iVar3;
  long lVar4;
  HWND pHVar5;
  uint uVar6;
  HWND pHVar7;
  HMENU hMenu;
  BOOL BVar8;
  LPCSTR lpText;
  void *self_ptr;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  code pcVar15;
  char *pcVar16;
  char cVar17;
  bool bVar18;
  LPCSTR lpCaption;
  size_t _Count;
  UINT uType;
  int local_24;
  int local_20;
  tagMSG local_1c;
  
  iVar11 = 0x280;
  iVar10 = 0x1e0;
  DAT_00422644 = 0;
  DAT_00422640 = 0;
  DAT_004225b8 = 0;
  DAT_00421198 = 0;
  DAT_004225b0 = 0;
  DAT_0042239c = GetCommandLineA();
  GetModuleFileNameA((HMODULE)0x0,&DAT_00421090,0x104);
  iVar3 = 0;
  do {
    pcVar16 = &DAT_00421090 + iVar3;
    (&DAT_004223a0)[iVar3] = *pcVar16;
    iVar3 = iVar3 + 1;
  } while (*pcVar16 != '\0');
  FUN_0040fb40((char *)&DAT_004223a0);
  cVar17 = DAT_0041d3d8;
  puVar12 = (undefined4 *)&DAT_0041a588;
  puVar14 = (undefined4 *)&DAT_00422648;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar14 = *puVar12;
    puVar12 = puVar12 + 1;
    puVar14 = puVar14 + 1;
  }
  cVar17 = (char)(DAT_00422648 + -0x30) == cVar17;
  local_20 = 0;
  if ((char)(DAT_00422649 + -0x30) == DAT_0041d3d9) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264a + -0x30) == DAT_0041d3da) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264b + -0x30) == DAT_0041d3db) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264c + -0x30) == (char)DAT_0041d3dc) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264d + -0x30) == (char)((uint)DAT_0041d3dc >> 8)) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264e + -0x30) == (char)((uint)DAT_0041d3dc >> 0x10)) {
    cVar17 = cVar17 + '\x01';
  }
  if ((char)(DAT_0042264f + -0x30) == (char)((uint)DAT_0041d3dc >> 0x18)) {
    cVar17 = cVar17 + '\x01';
  }
  if (cVar17 == '\0') {
    lVar4 = atol(&DAT_00422651);
    local_24 = lVar4 + 0x10000;
    if (DAT_00422659 == 'f') {
      DAT_00421198 = DAT_00421198 + 1;
    }
    else if (DAT_00422659 == 's') {
      DAT_00422644 = DAT_00422644 + 1;
    }
    DAT_004224b0 = '\0';
    iVar3 = (int)&DAT_004212c0 - (int)param_3;
    do {
      cVar17 = *param_3;
      param_3[iVar3] = cVar17;
      param_3 = param_3 + 1;
    } while (cVar17 != '\0');
    iVar11 = (int)DAT_0042265c;
    iVar10 = (int)DAT_0042265f;
    DAT_00422718 = DAT_00422662 & 1;
    local_20 = FUN_004038d0(&DAT_00421090,local_24,(uint)DAT_00422665,DAT_00422668);
    if ((DAT_00422662 & 2) == 0) goto LAB_00410e06;
  }
  else {
    local_24 = -1;
LAB_00410e06:
    hsp_chdir((LPCSTR)&DAT_004223a0);
  }
  if (local_24 == -1) {
    FUN_004038d0("data.dpm",0,0xffffffff,0xffffffff);
  }
  FUN_00407ef0();
  FUN_004106f0(param_1);
  FUN_0040f740();
  pHVar5 = (HWND)FUN_00404170();
  if (DAT_00422644 != 0) {
    uVar6 = hsp_tolower(self_ptr,(int)DAT_004212c1);
    cVar17 = (char)uVar6;
    DAT_004212c1 = cVar17;
    pHVar7 = FindWindowA("oniwndp",(LPCSTR)0x0);
    if (pHVar7 != (HWND)0x0) {
      return 0;
    }
    if (cVar17 == 'p') {
      pHVar7 = (HWND)atol(&DAT_004212c3);
      iVar3 = FUN_00401f30(pHVar7);
      iVar10 = FUN_00401f50(pHVar7);
      FUN_004108a0(0,7,0,0,iVar3,iVar10,iVar3,iVar10,pHVar5);
      goto LAB_00410f57;
    }
    if (cVar17 == 's') {
      DAT_00422640 = DAT_00422640 + 1;
      GetCursorPos((LPPOINT)&DAT_00421088);
      ShowCursor(0);
      DAT_00422644 = DAT_00422644 + 1;
      DAT_004225b8 = 10;
    }
  }
  if (DAT_00421198 == 0) {
    FUN_004108a0(0,3,-1,-1,iVar11,iVar10,iVar11,iVar10,pHVar5);
  }
  else {
    FUN_004108a0(1,2,-1,-1,DAT_00422390,DAT_004224ac,iVar11,iVar10,pHVar5);
    FUN_004108a0(0,3,-1,-1,iVar11,iVar10,iVar11,iVar10,pHVar5);
  }
LAB_00410f57:
  pHVar5 = *(HWND *)(DAT_004224a4 + 0x34);
  SVar2 = GetAsyncKeyState(0x11);
  if ((SVar2 < 0) || (local_24 == -1)) {
    hMenu = GetSystemMenu(pHVar5,0);
    AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
    AppendMenuA(hMenu,0,100,"About HSP...");
  }
  if (local_20 == 0) {
    FUN_004113d0(pHVar5);
    pcVar15 = (code)TranslateMessage;
    while( true ) {
      if (DAT_004224b0 == '\0') {
        iVar3 = 0;
        pbVar13 = (byte *)&DAT_004224b0;
        pcVar16 = &DAT_0041d3e1;
        cVar17 = DAT_0041d3e0;
        if (DAT_0041d3e0 == '\0') goto LAB_00411308;
        do {
          bVar1 = cVar17 + 0x28;
          *pbVar13 = bVar1;
          cVar17 = *pcVar16;
          pbVar13 = pbVar13 + 1;
          iVar3 = iVar3 * 0x11 + (uint)bVar1;
          pcVar16 = pcVar16 + 1;
        } while (cVar17 != '\0');
        if ((iVar3 != 0x6cced385) || (iVar3 = FUN_00403e90(&DAT_004224b0), iVar3 != 1))
        goto LAB_00411308;
        pcVar15 = (code)TranslateMessage;
      }
      iVar3 = FUN_0040b3e0(&DAT_004224b0);
      if (iVar3 != 0) break;
      if (DAT_0042271c != 0) {
        FUN_0040b420(2);
      }
      param_3 = (char *)GetTickCount();
      DAT_00422398 = 0;
      DAT_00421234 = (char *)0x0;
      DAT_004211a8 = 5;
LAB_00411060:
      BVar8 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
      if (BVar8 != 0) {
        if (local_1c.message == 0x12) {
LAB_00411333:
          FUN_0040b5d0();
          FUN_0040ab90(-1);
          SendMessageA(pHVar5,0x10,0,0);
          FUN_00407b70();
          goto LAB_00411352;
        }
        pcVar15(&local_1c);
        DispatchMessageA(&local_1c);
        if (local_1c.message == 0x100) {
          if (DAT_00422640 != 0) {
            FUN_0040f7f0(pHVar5);
          }
          if (local_1c.wParam == 9) {
            iVar3 = FUN_0040fa20();
            FUN_0040fa60(iVar3);
          }
          iVar3 = FUN_0040abe0(1);
          if (iVar3 != 0) {
            DAT_00421ae4 = local_1c.wParam & 0xff;
            DAT_00422694 = local_1c.wParam;
            DAT_004211a4 = local_1c.lParam;
            DAT_0041fce0 = 0;
          }
        }
        goto LAB_00411060;
      }
      bVar18 = DAT_0041fce0 == 0;
      if (!bVar18) {
LAB_00411229:
        if (!bVar18 && -1 < (int)DAT_0041fce0) {
          param_3 = (char *)GetTickCount();
          if (param_3 < DAT_00421234) {
            if (DAT_004211a8 != 0) {
              Sleep(DAT_004211a8);
            }
          }
          else {
            DAT_0041fce0 = 0;
          }
        }
        goto LAB_00411060;
      }
LAB_00411107:
      DAT_0041fce0 = FUN_0040b4f0();
      if ((DAT_00422644 != 0) && (DAT_004225b8 != 0)) {
        DAT_004225b8 = DAT_004225b8 + -1;
      }
      if (DAT_0041fce0 == 0xffffffff) goto LAB_00411333;
      if (DAT_0041fce0 == 0xfffffffd) {
        iVar3 = FUN_0040abe0(4);
        if (iVar3 != 0) {
          DAT_00422694 = DAT_00420638;
          DAT_004211a4 = DAT_0041fad8;
          DAT_00421ae4 = 0;
          DAT_0041fce0 = 0;
          goto LAB_00411060;
        }
        FUN_00407b70();
        DAT_0041fce0 = 0xfffffffe;
        SendMessageA(pHVar5,0x7400,0,0);
      }
      if (DAT_0041fce0 != 0xfffffffc) {
        if (DAT_0041fce0 == 0xfffffffb) {
          KillTimer(pHVar5,1);
          DAT_0041fce0 = 0xfffffffe;
        }
        else {
          if (0 < (int)DAT_0041fce0) {
            if ((DAT_0041fce0 & 0x10000) == 0) {
              SetTimer(pHVar5,1,DAT_0041fce0,(TIMERPROC)0x0);
              DAT_0041fce0 = 0xfffffffe;
              goto LAB_004111b2;
            }
            DAT_00421234 = param_3 + (DAT_0041fce0 & 0xffff);
          }
          if (DAT_0041fce0 != 0xfffffffe) goto LAB_00411060;
        }
LAB_004111b2:
        do {
          BVar8 = GetMessageA(&local_1c,(HWND)0x0,0,0);
          if (BVar8 == 0) goto LAB_00411333;
          pcVar15(&local_1c);
          DispatchMessageA(&local_1c);
          if (local_1c.message == 0x100) {
            if (DAT_00422640 != 0) {
              FUN_0040f7f0(pHVar5);
            }
            if (local_1c.wParam == 9) {
              iVar3 = FUN_0040fa20();
              FUN_0040fa60(iVar3);
            }
            iVar3 = FUN_0040abe0(1);
            if (iVar3 != 0) {
              DAT_00422694 = local_1c.wParam;
              DAT_00421ae4 = local_1c.wParam & 0xff;
              DAT_004211a4 = local_1c.lParam;
              DAT_0041fce0 = 0;
              goto LAB_00411107;
            }
          }
        } while (DAT_0041fce0 == 0xfffffffe);
        bVar18 = false;
        if (DAT_0041fce0 == 0) goto LAB_00411107;
        goto LAB_00411229;
      }
      FUN_00407b70();
      thunk_FUN_0040b1d0();
      pcVar16 = (char *)FUN_0040b3c0();
      pcVar9 = &DAT_004224b0;
      do {
        cVar17 = *pcVar16;
        pcVar16 = pcVar16 + 1;
        *pcVar9 = cVar17;
        pcVar9 = pcVar9 + 1;
      } while (cVar17 != '\0');
      _Count = 0x800;
      pcVar16 = (char *)FUN_0040b3d0();
      strncpy(&DAT_004212c0,pcVar16,_Count);
    }
    uType = 0x40;
    lpCaption = "";
    lpText = (LPCSTR)FUN_0040b3c0();
    MessageBoxA(pHVar5,lpText,lpCaption,uType);
    SendMessageA(pHVar5,0x10,0,0);
  }
  else {
LAB_00411308:
    FUN_0040fb90();
  }
LAB_00411352:
  FUN_00411540();
  thunk_FUN_0040b1d0();
  FUN_00403b50();
  FUN_0040f7a0();
  FUN_00407f20();
  return local_1c.wParam;
}

