// Module: hsp_sys_cmd.cpp
// Description: System Info, Display Settings & Main Command Dispatcher

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_004040c0 @ 0x004040c0
// ----------------------------------------------------------------------------
void FUN_004040c0(void)

{
  LPCSTR lpText;
  char *lpCaption;
  UINT uType;
  
  uType = 0x40;
  lpCaption = "HSP Error";
  lpText = (LPCSTR)FUN_0040b3c0();
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return;
}

// ----------------------------------------------------------------------------
// FUN_004040e0 @ 0x004040e0
// ----------------------------------------------------------------------------
undefined4 FUN_004040e0(void)

{
  HDC hdc;
  uint uVar1;
  
  hdc = GetDC((HWND)0x0);
  DAT_00421b68 = 0;
  uVar1 = GetDeviceCaps(hdc,0x26);
  if ((uVar1 & 0x100) != 0) {
    DAT_00421b68 = 1;
  }
  DAT_00422390 = GetSystemMetrics(0);
  DAT_004224ac = GetSystemMetrics(1);
  ReleaseDC((HWND)0x0,hdc);
  return DAT_00421b68;
}

// ----------------------------------------------------------------------------
// FUN_00404170 @ 0x00404170
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint32_t FUN_00404170(void)

{
  DAT_0041e258 = 0x206;
  DAT_0041e25a = 0x19;
  DAT_0041e25c = &DAT_0041fa9c;
  DAT_0041e260 = DAT_0041fb14;
  DAT_0041e264 = DAT_004206d0;
  DAT_0041e268 = (char *)&DAT_0042001c;
  DAT_0041e26c = &DAT_0041f500;
  DAT_0041e270 = &DAT_0041fadc;
  DAT_0041e274 = &DAT_004206c8;
  DAT_0041e278 = &DAT_0041fad0;
  DAT_0041e27c = &DAT_0041e3e0;
  DAT_0041e280 = (void*)(uintptr_t)&LAB_00408500;
  DAT_0041e284 = FUN_00408db0;
  DAT_0041e288 = FUN_00408d70;
  DAT_0041e28c = FUN_00408e10;
  DAT_0041e290 = FUN_00408e70;
  DAT_0041e294 = (void*)(uintptr_t)&LAB_00404140;
  DAT_0041e298 = FUN_00403ce0;
  DAT_0041e29c = FUN_00403e10;
  DAT_0041e2a0 = FUN_00403fb0;
  DAT_0041e2a4 = FUN_00403ff0;
  DAT_0041e2a8 = FUN_00404060;
  GetWindowsDirectoryA(&DAT_0041f538,0x100);
  hsp_zeromem((uint *)&DAT_0041f3f0,0x104);
  DAT_0041f4f4 = 0;
  FUN_004040e0();
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00404280 @ 0x00404280
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00404280(DWORD *param_1)

{
  char cVar1;
  uint in_EAX;
  DWORD DVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined2 *puVar8;
  DWORD local_c8;
  _MEMORYSTATUS local_c4;
  _SYSTEM_INFO local_a4;
  CHAR local_80 [128];
  
  local_c8 = 0x40;
  if ((in_EAX & 0x10) != 0) {
    GetSystemInfo(&local_a4);
  }
  if ((in_EAX & 0x20) != 0) {
    GlobalMemoryStatus(&local_c4);
    *param_1 = *(DWORD *)(local_80 + (in_EAX & 0xf) * 4 + -0x44);
    return 4;
  }
  switch(in_EAX) {
  case 0:
    break;
  case 1:
    GetUserNameA((LPSTR)param_1,&local_c8);
    return 2;
  case 2:
    GetComputerNameA((LPSTR)param_1,&local_c8);
    return 2;
  default:
    return 0xffffffff;
  case 0x10:
    *param_1 = local_a4.dwProcessorType;
    return 4;
  }
  *param_1 = ((uint32_t)(uintptr_t)"Windows");
  param_1[1] = slice_u32("Windows", 4);
  DVar2 = GetVersion();
  puVar8 = (undefined2 *)((int)param_1 + -1);
  if ((int)DVar2 < 0) {
    do {
      pcVar3 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined2 *)((int)puVar8 + 1);
    } while (*pcVar3 != '\0');
    *puVar8 = DAT_0041a360;
    uVar6 = DAT_0041a362;
  }
  else {
    do {
      pcVar3 = (char *)((int)puVar8 + 1);
      puVar8 = (undefined2 *)((int)puVar8 + 1);
    } while (*pcVar3 != '\0');
    *puVar8 = DAT_0041a364;
    uVar6 = DAT_0041a366;
  }
  *(undefined1 *)(puVar8 + 1) = uVar6;
  wsprintfA(local_80," ver%d.%d",DVar2 & 0xff,DVar2 >> 8 & 0xff);
  pcVar3 = local_80;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = (int)pcVar3 - (int)local_80;
  pcVar3 = (char *)((int)param_1 + -1);
  do {
    pcVar7 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = local_80;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar3 = pcVar3 + 1;
  }
  return 2;
}

// ----------------------------------------------------------------------------
// FUN_00404430 @ 0x00404430
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00404430(int param_1)

{
  BOOL BVar1;
  LONG LVar2;
  DWORD DVar3;
  DWORD iModeNum;
  DWORD iModeNum_00;
  int local_a0;
  DEVMODEA local_9c;
  
  DVar3 = 0;
  if (param_1 == 0) {
    if (DAT_0041f4f4 != 0) {
      ChangeDisplaySettingsA((DEVMODEA *)0x0,0);
      FUN_004040e0();
      DAT_0041f4f4 = 0;
      return 0;
    }
  }
  else {
    local_a0 = param_1 + -1;
    if (param_1 == 3) {
      local_a0 = DAT_00421b68;
    }
    iModeNum = 0;
    iModeNum_00 = 0xffffffff;
    BVar1 = EnumDisplaySettingsA((LPCSTR)0x0,0,&local_9c);
    if (BVar1 != 0) {
      do {
        if ((local_9c.dmPelsWidth == 0x280) && (local_9c.dmPelsHeight == 0x1e0)) {
          if (local_a0 == 0) {
            if ((local_9c.dmBitsPerPel != 8) && ((int)DVar3 < (int)local_9c.dmBitsPerPel)) {
              DVar3 = local_9c.dmBitsPerPel;
              goto LAB_004044ba;
            }
          }
          else if (local_9c.dmBitsPerPel == 8) {
LAB_004044ba:
            iModeNum_00 = iModeNum;
          }
        }
        iModeNum = iModeNum + 1;
        BVar1 = EnumDisplaySettingsA((LPCSTR)0x0,iModeNum,&local_9c);
      } while (BVar1 != 0);
      if (iModeNum_00 != 0xffffffff) {
        EnumDisplaySettingsA((LPCSTR)0x0,iModeNum_00,&local_9c);
        local_9c.dmFields = 0x1c0000;
        DAT_0041fae8 = 0;
        LVar2 = ChangeDisplaySettingsA(&local_9c,2);
        if (LVar2 == 0) {
          ChangeDisplaySettingsA(&local_9c,4);
          FUN_004040e0();
          thunk_FUN_0040f780();
          DAT_0041f4f4 = DAT_0041f4f4 + 1;
          GetCursorPos((LPPOINT)&DAT_00421088);
          return 0;
        }
        DAT_0041fae8 = 2;
        return 0;
      }
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// FUN_00404590 @ 0x00404590
// ----------------------------------------------------------------------------
void __cdecl FUN_00404590(int param_1)

{
  HPALETTE pHVar1;
  
  pHVar1 = (HPALETTE)(DAT_0041f520);
  if (DAT_0041f520[0xaa] != 0) {
    DAT_0041f520[0xaf] = param_1;
    pHVar1[0xab].unused = pHVar1[0x1b].unused;
    pHVar1[0xac].unused = pHVar1[0x1c].unused;
    DAT_0041facc = pHVar1[0xaa].unused;
    DAT_0041fce8 = 1;
    return;
  }
  FUN_00408ec0();
  do {
    DAT_0041f50c = FUN_00408ed0(param_1,(int)DAT_004206d0,'\0');
    if (*DAT_004206d0 == '\0') {
      *DAT_004206d0 = ' ';
      DAT_004206d0[1] = '\0';
    }
    FUN_00403010((HPALETTE)DAT_0041f520,DAT_004206d0);
  } while (DAT_0041f50c != 0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00404640 @ 0x00404640
// ----------------------------------------------------------------------------
void FUN_00404640(void)

{
  if (DAT_0041f4f4 != 0) {
    FUN_00404430(0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00404660 @ 0x00404660
// ----------------------------------------------------------------------------
int __cdecl FUN_00404660(int param_1)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return (int)(short)(&local_10.wYear)[param_1];
}

// ----------------------------------------------------------------------------
// FUN_00404680 @ 0x00404680
// ----------------------------------------------------------------------------
void __cdecl FUN_00404680(undefined4 param_1)

{
  DAT_0041f520 = param_1;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00404690 @ 0x00404690
// ----------------------------------------------------------------------------
void __cdecl FUN_00404690(int param_1,uint param_2)

{
  UINT *lpString;
  LRESULT LVar1;
  int iVar2;
  uint uVar3;
  HWND hWnd;
  UINT UVar4;
  CHAR local_40 [64];
  
  uVar3 = param_2 & 0xff;
  lpString = *(UINT **)(param_1 + 0x1a4 + uVar3 * 4);
  iVar2 = (int)param_2 >> 0x10;
  switch((int)param_2 >> 8 & 0xf) {
  case 0:
    DAT_0041fce0 = 0;
    DAT_0041fae4 = lpString;
    break;
  case 1:
    if (iVar2 != 0x400) {
      return;
    }
    iVar2 = GetDlgCtrlID(*(HWND *)(param_1 + 0xa4 + uVar3 * 4));
    UVar4 = GetDlgItemTextA(*(HWND *)(param_1 + 0x34),iVar2,local_40,0x40);
    if (UVar4 != 0) {
      UVar4 = atol(local_40);
      goto LAB_004047cf;
    }
    *lpString = 0;
    break;
  case 2:
    if (iVar2 != 0x400) {
      return;
    }
    iVar2 = GetDlgCtrlID(*(HWND *)(param_1 + 0xa4 + uVar3 * 4));
    UVar4 = GetDlgItemTextA(*(HWND *)(param_1 + 0x34),iVar2,local_40,4);
    if (UVar4 == 0) {
      *(CHAR *)lpString = '\0';
    }
    else {
      LVar1 = SendMessageA(*(HWND *)(param_1 + 0xa4 + uVar3 * 4),0xd5,0,0);
      GetWindowTextA(*(HWND *)(param_1 + 0xa4 + uVar3 * 4),(LPSTR)lpString,LVar1 + 1);
    }
    break;
  case 3:
    iVar2 = GetDlgCtrlID(*(HWND *)(param_1 + 0xa4 + uVar3 * 4));
    UVar4 = IsDlgButtonChecked(*(HWND *)(param_1 + 0x34),iVar2);
    goto LAB_004047cf;
  case 4:
    if (iVar2 != 9) {
      return;
    }
    hWnd = *(HWND *)(param_1 + 0xa4 + uVar3 * 4);
    UVar4 = 0x147;
    goto LAB_004047c9;
  case 5:
    hWnd = *(HWND *)(param_1 + 0xa4 + uVar3 * 4);
    UVar4 = 0x188;
LAB_004047c9:
    UVar4 = SendMessageA(hWnd,UVar4,0,0);
LAB_004047cf:
    *lpString = UVar4;
    break;
  default:
    goto switchD_004046c1_default;
  }
  if (*(int *)(param_1 + 0x48) < 0x20) {
    DAT_0041fae8 = uVar3;
  }
switchD_004046c1_default:
  return;
}

// ----------------------------------------------------------------------------
// FUN_00404800 @ 0x00404800
// ----------------------------------------------------------------------------
undefined1 * __cdecl FUN_00404800(undefined4 param_1)

{
  tagRECT local_10;
  
  switch(param_1) {
  case 0x40:
    return DAT_00422688;
  case 0x41:
    return DAT_004225b4;
  case 0x42:
    return *(undefined1 **)(DAT_0041f520 + 0x6c);
  case 0x43:
    return *(undefined1 **)(DAT_0041f520 + 0x70);
  case 0x44:
    return DAT_00421b68;
  case 0x45:
    return DAT_00422390;
  case 0x46:
    return DAT_004224ac;
  case 0x47:
    return (undefined1 *)(DAT_0041e250 & 0xff);
  case 0x48:
    return (undefined1 *)(DAT_0041e250 >> 8 & 0xff);
  case 0x49:
    return (undefined1 *)(DAT_0041e250 >> 0x10 & 0xff);
  case 0x4a:
    return DAT_0041fae8;
  case 0x4b:
    break;
  case 0x4c:
    if (*(int *)(DAT_0041f520 + 0x44) == 1) {
      return *(undefined1 **)(DAT_0041f520 + 8);
    }
    GetClientRect(*(HWND *)(DAT_0041f520 + 0x34),&local_10);
    return (undefined1 *)local_10.bottom;
  case 0x4d:
    return DAT_0041f52c;
  case 0x4e:
    return DAT_0041e2b0;
  case 0x4f:
    return DAT_00421ae4;
  case 0x50:
    return DAT_00422694;
  case 0x51:
    return DAT_004211a4;
  default:
    return (undefined1 *)0x0;
  case 0x60:
    return &DAT_004212c0;
  case 0x61:
    return &DAT_0041f538;
  case 0x62:
    hsp_zeromem((uint *)&DAT_0041f3f0,0x104);
    return &DAT_0041f3f0;
  case 99:
    return &DAT_0041e3e0;
  case 100:
    return (undefined1*)(&DAT_004223a0);
  }
  if (*(int *)(DAT_0041f520 + 0x44) == 1) {
    return *(undefined1 **)(DAT_0041f520 + 4);
  }
  GetClientRect(*(HWND *)(DAT_0041f520 + 0x34),&local_10);
  return (undefined1 *)local_10.right;
}

// ----------------------------------------------------------------------------
// FUN_004049f0 @ 0x004049f0
// ----------------------------------------------------------------------------
void FUN_004049f0(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint unaff_EBX;
  
  switch(unaff_EBX & 3) {
  case 0:
    DAT_0041f530 = FUN_00408d70(0);
    break;
  case 1:
    DAT_0041f530 = FUN_00408470();
    if (DAT_0041f530 == 0) {
      DAT_0041fa9c = 3;
      return;
    }
    break;
  case 2:
    DAT_0041f530 = DAT_0041f520;
    break;
  case 3:
    DAT_0041f530 = FUN_00408470();
    if (DAT_0041f530 == 0) {
      DAT_0041fa9c = 3;
      return;
    }
    DAT_0041f530 = FUN_004080b0();
  }
  if ((unaff_EBX & 4) == 0) {
    DAT_0041f508 = (char *)FUN_00408d70(0);
  }
  else {
    pcVar2 = (char *)FUN_00408e10();
    pcVar3 = DAT_004206d0;
    DAT_0041e3cc = pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    DAT_0041f508 = DAT_004206d0;
  }
  DAT_0041f504 = FUN_00408d70(0);
  DAT_0041f534 = FUN_00408d70(0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00404ac0 @ 0x00404ac0
// ----------------------------------------------------------------------------
undefined4 * __cdecl FUN_00404ac0(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (0x5f < param_1) {
    puVar1 = (undefined4 *)FUN_0040f890(param_1 + -0x60);
    return puVar1;
  }
  *param_2 = 4;
  *param_3 = 4;
  puVar1 = DAT_0041f520;
  if (param_1 == 0x41) {
    *param_2 = 0x1000;
    *param_3 = 2;
    return (undefined4 *)&DAT_0041e3e0;
  }
  if (param_1 == 0x42) {
    *param_2 = DAT_0041f520[2] * DAT_0041f520[1] * 3;
    return (undefined4 *)puVar1[5];
  }
  if (param_1 == 0x43) {
    *param_2 = 0x45c;
    return DAT_0041f520;
  }
  return (undefined4 *)&DAT_0041fae8;
}

// ----------------------------------------------------------------------------
// FUN_00404b30 @ 0x00404b30
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00404b30(void)

{
  CHAR *pCVar1;
  byte bVar2;
  char cVar3;
  HWND hWnd;
  HPALETTE pHVar4;
  ushort uVar5;
  SHORT SVar6;
  int iVar7;
  int iVar8;
  HWND pHVar9;
  UINT uCmdShow;
  int iVar10;
  DWORD DVar11;
  WPARAM WVar12;
  uint *puVar13;
  byte *pbVar14;
  HANDLE hFindFile;
  char *pcVar15;
  char *pcVar16;
  CHAR *pCVar17;
  BOOL BVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  _WIN32_FIND_DATAA *p_Var22;
  byte *pbVar23;
  byte *pbVar24;
  size_t _NewSize;
  CHAR *pCVar25;
  SHELLEXECUTEINFOA *pSVar26;
  char *pcVar27;
  undefined2 *puVar28;
  bool bVar29;
  int iVar30;
  int iVar31;
  uint local_4a8;
  tagPOINT local_4a0;
  tagRECT local_498;
  int local_488;
  undefined2 *local_484;
  HANDLE local_480;
  SHELLEXECUTEINFOA local_47c;
  _WIN32_FIND_DATAA local_440;
  byte local_300 [256];
  byte local_200 [256];
  byte local_100 [256];
  
  DAT_0041f3e8 = DAT_004206c8;
  FUN_00408990();
  switch(DAT_0041f3e8) {
  case 0:
    FUN_00408e10();
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_00420634 = FUN_00408d20();
    if (DAT_00420634 == 0) {
      DAT_0041fae8 = FUN_004014a0((int)DAT_0041f520,DAT_0041fb14,DAT_004206c8);
      FUN_00408270();
      return 0;
    }
    return DAT_00420634;
  default:
    return 1;
  case 0x10:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0xffffffff));
    if (DAT_0041fa9c == 0) {
      if ((int)DAT_0041f530 < 0) {
        SetWindowTextA((HWND)DAT_0041f520[0xd],(LPCSTR)DAT_0041e3cc);
        return 0;
      }
      if ((HWND)DAT_0041f520[(int)((int)&DAT_0041f530[10] + 1)] == (HWND)0x0) {
        return 3;
      }
      SetWindowTextA((HWND)DAT_0041f520[(int)((int)&DAT_0041f530[10] + 1)],
                     (LPCSTR)DAT_0041e3cc);
      return 0;
    }
    break;
  case 0x11:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(DAT_0041f520[0x1b]));
    puVar13 = (uint *)FUN_00408d70(DAT_0041f520[0x1c]);
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f508 = (char*)(puVar13);
    if (DAT_0041fa9c == 0) {
      DAT_0041f520[0x1b] = (int)DAT_0041f530;
      pHVar4[0x1c].unused = (int)puVar13;
      return 0;
    }
    break;
  case 0x12:
    goto switchD_00404b57_caseD_12;
  case 0x13:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      FUN_004022d0((int)DAT_0041f520,(int)DAT_0041f530);
      return 0;
    }
    break;
  case 0x14:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0xc));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)0x0;
    if (DAT_0041fa9c != 0) {
      DAT_0041f504 = (HMODULE)0x0;
      return DAT_0041fa9c;
    }
    FUN_004019e0((int)DAT_0041f520);
    DAT_0041f50c = (HINSTANCE)
                   FUN_00401a70((int)DAT_0041f520,DAT_004206d0,(int)DAT_0041f530,(byte)DAT_0041f508,
                                DAT_0041f504);
    goto LAB_00405b63;
  case 0x15:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      FUN_00401b60((int)DAT_0041f520,(int)DAT_0041f530);
      return 0;
    }
    break;
  case 0x16:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0x40));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0x18));
    pHVar9 = (HWND)FUN_00408d70(0);
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f504 = pHVar9;
    if (DAT_0041fa9c == 0) {
      DAT_0041f520[0x1d] = (int)DAT_0041f530;
      pHVar4[0x1e].unused = (int)DAT_0041f508;
      pHVar4[0x1f].unused = (int)pHVar9;
      return 0;
    }
    break;
  case 0x17:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      if (DAT_0041f504 == (HMODULE)0x0) {
        DAT_0041f50c = (HINSTANCE)
                       FUN_00403460((int)DAT_0041f520,DAT_004206d0,(int)DAT_0041f530,
                                    (int)DAT_0041f508,DAT_0041f520[0x12],
                                    DAT_0041f520[0x11]);
        DAT_0041facc = 1;
      }
      else {
        DAT_0041f50c = (HINSTANCE)
                       FUN_00403460((int)DAT_0041f520,DAT_004206d0,(int)DAT_0041f530,
                                    (int)DAT_0041f508,0,0);
      }
      if (DAT_0041f50c == (HINSTANCE)0x0) {
        return 0;
      }
      return 0xd;
    }
    break;
  case 0x18:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    if (DAT_0041fa9c == 0) {
      FUN_00401bb0((int)DAT_0041f520,(uint)DAT_0041f530,(ushort)DAT_0041f508,(char)DAT_0041f504);
      return 0;
    }
    break;
  case 0x19:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      FUN_00401bb0((int)DAT_0041f520,0xffffffff,(ushort)DAT_0041f530,0);
      return 0;
    }
    break;
  case 0x1a:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      FUN_00401e60((int)DAT_0041f520,(int)DAT_0041f530,(char)DAT_0041f508,(char)DAT_0041f504,
                   (char)DAT_0041f534);
      return 0;
    }
    break;
  case 0x1b:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(1));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0));
    iVar20 = FUN_00408d70(0);
    WVar12 = (WPARAM)DAT_0041f534;
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f3e4 = iVar20;
    if (DAT_0041fa9c == 0) {
      if (DAT_0041f520[0x11] == 1) {
        return 0;
      }
      if (DAT_0041f530 == (HMODULE)0x0) {
        DAT_0041f530 = (uint32_t*)((HMODULE)0x2);
        *(undefined2 *)((int)&DAT_0041f520[0x13] + 2) = 0;
        return 0;
      }
      if ((int)DAT_0041f530 < 2) {
        bVar29 = DAT_0041f534 == (undefined4 *)0x0;
        *(undefined2 *)((int)&DAT_0041f520[0x13] + 2) = 1;
        if ((bVar29) || (iVar20 == 0)) {
          FUN_004021c0((int)pHVar4);
        }
        else {
          FUN_00402200(pHVar4,(int)DAT_0041f508,(int)DAT_0041f504,WVar12,iVar20);
        }
      }
      *(ushort *)((int)&DAT_0041f520[0x13] + 2) = (byte)DAT_0041f530 & 1;
      return 0;
    }
    break;
  case 0x1c:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0xffffffff));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0xffffffff));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0xffffffff);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0xffffffff));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if (DAT_0041f520[0x11] == 5) {
      GetClientRect((HWND)DAT_0041f520[0xd],&local_498);
      if ((int)DAT_0041f530 < 0) {
        DAT_0041f530 = (uint32_t*)((HMODULE)(local_498.right + 1));
      }
      if ((int)DAT_0041f508 < 0) {
        DAT_0041f508 = (char*)((uint *)(local_498.bottom + 1));
      }
      FUN_0040ff60((int)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508);
      DAT_0041f530 = (uint32_t*)((HMODULE)0xffffffff);
      DAT_0041f508 = (char*)((uint *)0xffffffff);
    }
    FUN_00401fe0((int)DAT_0041f520,(LONG)DAT_0041f504,(LONG)DAT_0041f534,(int)DAT_0041f530);
    DAT_0041facc = 1;
    return 0;
  case 0x1d:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    iVar20 = FUN_0040f8a0((int)DAT_0041f530);
    if (iVar20 == 0) {
      return 3;
    }
    DAT_0041f520 = (uint32_t*)((HPALETTE)FUN_0040f890((int)DAT_0041f530));
    DAT_0041f500 = (int)DAT_0041f530;
    if ((int)DAT_0041f508 < 0) {
      ShowWindow(*(HWND *)((int)DAT_0041f520 + 0x34),0);
      return 0;
    }
    if ((int)DAT_0041f508 < 1) {
      return 0;
    }
    bVar29 = DAT_0041f508 != (uint *)0x1;
    ShowWindow(*(HWND *)((int)DAT_0041f520 + 0x34),5);
    SetActiveWindow(*(HWND *)((int)DAT_0041f520 + 0x34));
    SetWindowPos(*(HWND *)((int)DAT_0041f520 + 0x34),(HWND)(bVar29 - 2),0,0,0,0,3);
    return 0;
  case 0x1e:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(1));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(DAT_0041f520[0x21]));
    DAT_0041f3e4 = FUN_00408d70(DAT_0041f520[0x22]);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    iVar20 = FUN_0040f8a0((int)DAT_0041f530);
    if (iVar20 == 0) {
      return 3;
    }
    iVar20 = DAT_0041f520[0x23];
    iVar10 = (int)DAT_0041f508;
    iVar30 = (int)DAT_0041f504;
    iVar31 = (int)DAT_0041f534;
    iVar8 = DAT_0041f3e4;
    iVar7 = FUN_0040f890((int)DAT_0041f530);
    iVar20 = FUN_00402d80((HPALETTE)DAT_0041f520,iVar7,iVar10,iVar30,iVar31,iVar8,iVar20);
    if (iVar20 == 0) {
      return 0;
    }
    return 0x15;
  case 0x1f:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(1);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0));
    DAT_0041f3e4 = FUN_00408d70(0);
    DAT_0041e2ac = FUN_00408d70(DAT_0041f520[0x21]);
    DAT_0041f524 = FUN_00408d70(DAT_0041f520[0x22]);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    iVar20 = FUN_0040f8a0((int)DAT_0041f504);
    if (iVar20 == 0) {
      return 3;
    }
    iVar20 = (int)DAT_0041f534;
    iVar10 = DAT_0041f3e4;
    iVar30 = DAT_0041e2ac;
    iVar31 = DAT_0041f524;
    iVar8 = FUN_0040f890((int)DAT_0041f504);
    FUN_00402e10((HPALETTE)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508,iVar8,iVar20,iVar10,iVar30,iVar31)
    ;
    return 0;
  case 0x20:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0x20));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0x20);
    WVar12 = FUN_00408d70(0);
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f534 = (char*)((undefined4 *)WVar12);
    if (DAT_0041fa9c == 0) {
      DAT_0041f520[0x23] = (int)DAT_0041f530;
      pHVar4[0x21].unused = (int)DAT_0041f508;
      pHVar4[0x22].unused = (int)DAT_0041f504;
      pHVar4[0xc2].unused = WVar12;
      return 0;
    }
    break;
  case 0x21:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f50c = (HINSTANCE)FUN_00402590((int)DAT_0041f520,(char *)DAT_0041e3cc);
    goto LAB_004055bf;
  case 0x22:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      if (DAT_0041f530 != (HMODULE)0x0) {
        DAT_0041f530 = (uint32_t*)((HMODULE)((uint)DAT_0041f530 | 0x10000));
      }
      DAT_0041f520[0xaa] = (int)DAT_0041f530;
      return 0;
    }
    break;
  case 0x23:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    DAT_0041f528 = (uint *)DAT_0041f530;
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(1));
    if (DAT_0041fa9c == 0) {
      uVar5 = GetAsyncKeyState((int)DAT_0041f530);
      DAT_0041f508 = (char*)((uint *)(uint)(uVar5 >> 0xf));
      *DAT_0041f528 = (uint)DAT_0041f508;
      return 0;
    }
    break;
  case 0x24:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f50c = (HINSTANCE)FUN_00411570((char *)DAT_004206d0,(int)DAT_0041f530,DAT_0041f508);
LAB_004055bf:
    if (DAT_0041f50c == (HINSTANCE)0x0) {
      return 0;
    }
    return 0xc;
  case 0x25:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      FUN_00411460(DAT_0041f520[0xd],DAT_0041f520[0x1b],DAT_0041f520[0x1c],
                   DAT_0041f520[1],DAT_0041f520[2]);
      FUN_00411730((int)DAT_0041f530);
      return 0;
    }
    return DAT_0041fa9c;
  case 0x26:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00411420((LPCSTR)DAT_0041e3cc);
      pcVar15 = FUN_00411450();
      pcVar16 = &DAT_0041e3e0;
      do {
        cVar3 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        *pcVar16 = cVar3;
        pcVar16 = pcVar16 + 1;
      } while (cVar3 != '\0');
      return 0;
    }
    break;
  case 0x27:
    pHVar9 = (HWND)FUN_00408470();
    puVar28 = DAT_0042001c;
    if (pHVar9 == (HWND)0x0) {
      DAT_0041f530 = (uint32_t*)(pHVar9);
      return 0x100;
    }
    DAT_0041f530 = (uint32_t*)(pHVar9);
    if (DAT_00420008 == 2) {
      DAT_0041f50c = (HINSTANCE)0x2;
      pbVar24 = DAT_004206d0;
      do {
        bVar2 = (byte)pHVar9->unused;
        pHVar9 = (HWND)((int)&pHVar9->unused + 1);
        *pbVar24 = bVar2;
        pbVar24 = pbVar24 + 1;
      } while (bVar2 != 0);
    }
    else {
      DAT_0041f50c = (HINSTANCE)0x1;
      _itoa(pHVar9->unused,(char *)DAT_004206d0,10);
    }
    DAT_0041e2ac = FUN_004080a0();
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(DAT_0041f520[0x1d]));
    DAT_0041f504 = (HMODULE)FUN_00408d70(DAT_0041f520[0x1e]);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(DAT_0041e2ac));
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00401580((int)DAT_0041f520,(LPCSTR)DAT_004206d0,(int)DAT_0041f508,
                                  (int)DAT_0041f504,DAT_0041f530,(int)DAT_0041f50c + 0x200,
                                  (WPARAM)DAT_0041f534,puVar28);
      return 0;
    }
    break;
  case 0x28:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    if (DAT_00420008 != 2) {
      return 6;
    }
    DAT_0041e2ac = FUN_004080a0();
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(DAT_0041f520[0x1d]));
    DAT_0041f504 = (HMODULE)FUN_00408d70(DAT_0041f520[0x1e]);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0));
    DAT_0041f3e4 = FUN_00408d70(DAT_0041e2ac);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    uVar19 = 0;
    DAT_0041f50c = (HINSTANCE)0x0;
    if (((uint)DAT_0041f534 & 1) != 0) {
      uVar19 = 0x200;
      DAT_0041f50c = (HINSTANCE)0x200;
    }
    if (((uint)DAT_0041f534 & 2) != 0) {
      uVar19 = 0x400;
      DAT_0041f50c = (HINSTANCE)0x400;
    }
    if (((uint)DAT_0041f534 & 4) != 0) {
      uVar19 = uVar19 | 0x800;
      DAT_0041f50c = (HINSTANCE)uVar19;
    }
    DAT_0041fae8 = FUN_00401580((int)DAT_0041f520,(LPCSTR)DAT_0041f530,(int)DAT_0041f508,
                                (int)DAT_0041f504,DAT_0041f530,uVar19 | 0x102,DAT_0041f3e4,puVar28);
    return 0;
  case 0x29:
  case 0x2a:
  case 0x2b:
    DAT_0041f50c = (HINSTANCE)FUN_00408d70(0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0x280));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0x1e0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(DAT_00421b68);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(0xffffffff));
    DAT_0041f3e4 = FUN_00408d70(0xffffffff);
    DAT_0041e2ac = FUN_00408d70(DAT_0041f530);
    DAT_0041f524 = FUN_00408d70(DAT_0041f508);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f500 = (int)DAT_0041f50c;
    FUN_0040f8c0((int)DAT_0041f50c,(int)DAT_0041f504 >> 2);
    DAT_0041f504 = (HMODULE)((uint)DAT_0041f504 & 3);
    iVar20 = 5;
    DAT_0041e3d8 = 5;
    if ((int)DAT_0041f50c < 2) {
      iVar20 = 3;
      DAT_0041e3d8 = 3;
    }
    if (DAT_0041f3e8 == 0x29) {
      DAT_0041e3d8 = 1;
      iVar20 = 1;
    }
    else if (DAT_0041f3e8 == 0x2b) {
      DAT_0041e3d8 = 2;
      iVar20 = 2;
    }
    else if (iVar20 == 5) {
      uVar19 = FUN_0040f8b0((int)DAT_0041f50c);
      if ((uVar19 & 1) == 0) {
        iVar20 = DAT_0041e3d8;
      }
      else {
        DAT_0041e3d8 = 4;
        iVar20 = 4;
      }
    }
    FUN_004108a0((int)DAT_0041f50c,iVar20,(int)DAT_0041f534,DAT_0041f3e4,DAT_0041e2ac,DAT_0041f524,
                 (int)DAT_0041f530,(int)DAT_0041f508,(HWND)DAT_0041f504);
    if (DAT_0041e3d8 == 1) {
      return 0;
    }
    DAT_0041facc = 1;
    return 0;
  case 0x2c:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041e3cc = (byte *)FUN_00408e70(&DAT_0041a301);
    if (DAT_0041fa9c == 0) {
      if (((uint)DAT_0041f530 & 0x10) != 0) {
        DAT_0041fae8 = FUN_00407e10(DAT_0041f520[0xd],(uint)DAT_0041f530 & 3,
                                    (char *)DAT_004206d0,(char *)DAT_0041e3cc);
        if (DAT_0041fae8 == 0) {
          DAT_0041e3e0 = 0;
          return 0;
        }
        pcVar15 = FUN_00407e00();
        pcVar16 = &DAT_0041e3e0;
        do {
          cVar3 = *pcVar15;
          pcVar15 = pcVar15 + 1;
          *pcVar16 = cVar3;
          pcVar16 = pcVar16 + 1;
        } while (cVar3 != '\0');
        return 0;
      }
      if (((uint)DAT_0041f530 & 0x20) != 0) {
        DAT_0041f50c = (HINSTANCE)FUN_00407e80(DAT_0041f520[0xd],(uint)DAT_0041f530 & 1);
        if (DAT_0041f50c == (HINSTANCE)0xffffffff) {
          DAT_0041fae8 = 0;
          return 0;
        }
        DAT_0041e250 = (uint)DAT_0041f50c;
        DAT_0041fae8 = 1;
        return 0;
      }
      DAT_0041f50c = (HINSTANCE)((-(uint)(((uint)DAT_0041f530 & 1) != 0) & 0xfffffff0) + 0x40);
      if (((uint)DAT_0041f530 & 2) != 0) {
        DAT_0041f50c = (HINSTANCE)((uint)DAT_0041f50c | 4);
      }
      DAT_0041fae8 = MessageBoxA((HWND)DAT_0041f520[0xd],(LPCSTR)DAT_004206d0,
                                 (LPCSTR)DAT_0041e3cc,(UINT)DAT_0041f50c);
      return 0;
    }
    break;
  case 0x2d:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f50c = (HINSTANCE)FUN_00404430((int)DAT_0041f530);
LAB_00405b63:
    if (DAT_0041f50c != (HINSTANCE)0x0) {
      return 3;
    }
switchD_00404b57_caseD_12:
    return 0;
  case 0x2e:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041e3cc = (byte *)FUN_00408e70(&DAT_0041a301);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    uCmdShow = 10;
    DAT_0041e3d8 = 10;
    if (((uint)DAT_0041f530 & 2) != 0) {
      uCmdShow = 2;
      DAT_0041e3d8 = 2;
    }
    DAT_0041facc = 1;
    if (((uint)DAT_0041f530 & 1) != 0) {
      DAT_0041facc = 0xfffffffa;
    }
    if (*DAT_0041e3cc != '\0') {
      pSVar26 = &local_47c;
      for (iVar20 = 0xf; iVar20 != 0; iVar20 = iVar20 + -1) {
        pSVar26->cbSize = 0;
        pSVar26 = (SHELLEXECUTEINFOA *)&pSVar26->fMask;
      }
      local_47c.cbSize = 0x3c;
      local_47c.fMask = 0xc;
      local_47c.hwnd = (HWND)DAT_0041f520[0xd];
      local_47c.lpFile = (LPCSTR)DAT_004206d0;
      local_47c.nShow = 1;
      local_47c.lpVerb = (LPCSTR)DAT_0041e3cc;
      BVar18 = ShellExecuteExA(&local_47c);
      if (BVar18 == 0) {
        return 0xe;
      }
      uCmdShow = DAT_0041e3d8;
    }
    if (((byte)DAT_0041f530 & 0x10) == 0) {
      if (((byte)DAT_0041f530 & 0x20) == 0) {
        DAT_0041f50c = (HINSTANCE)WinExec((LPCSTR)DAT_004206d0,uCmdShow);
      }
      else {
        DAT_0041f50c = ShellExecuteA((HWND)0x0,"print",(LPCSTR)DAT_004206d0,"","",uCmdShow);
      }
    }
    else {
      DAT_0041f50c = ShellExecuteA((HWND)0x0,"open",(LPCSTR)DAT_004206d0,"","",uCmdShow);
    }
    if ((int)DAT_0041f50c < 0x20) {
      return 0xe;
    }
    return 0;
  case 0x2f:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = hsp_mkdir((LPCSTR)DAT_0041e3cc);
      if (DAT_0041fae8 == 0) {
        return 0;
      }
      return 0xc;
    }
    break;
  case 0x30:
    FUN_00411500();
    return 0;
  case 0x31:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(DAT_0041f520[1]);
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408d70(DAT_0041f520[2]));
    if (DAT_0041fa9c == 0) {
      FUN_00402e80((HPALETTE)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508,(int)DAT_0041f504,
                   (int)DAT_0041f534);
      return 0;
    }
    break;
  case 0x32:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(DAT_0041f520[0x1b]));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(DAT_0041f520[0x1c]));
    if (DAT_0041fa9c == 0) {
      DAT_0041e250 = FUN_00402ef0((int)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508);
      return 0;
    }
    break;
  case 0x33:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(DAT_0041f520[0x1b]));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(DAT_0041f520[0x1c]));
    if (DAT_0041fa9c == 0) {
      FUN_00402f10((HPALETTE)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508);
      return 0;
    }
    break;
  case 0x34:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0xff);
    if (DAT_0041fa9c == 0) {
      FUN_00401dd0((int)DAT_0041f520,(int)DAT_0041f508,(int)DAT_0041f504,(int)DAT_0041f530);
      return 0;
    }
    break;
  case 0x35:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      if (DAT_0041f508 == (uint *)0x0) {
        iVar20 = DAT_0041f520[9] + (int)DAT_0041f530 * 4;
        DAT_0041e250 = (uint)CONCAT21(CONCAT11(*(undefined1 *)
                                                (DAT_0041f520[9] + (int)DAT_0041f530 * 4),
                                               *(undefined1 *)(iVar20 + 1)),
                                      *(undefined1 *)(iVar20 + 2));
        return 0;
      }
      DAT_0041e250 = GetSysColor((int)DAT_0041f530);
      return 0;
    }
    break;
  case 0x36:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    DAT_0041f528 = (uint *)DAT_0041f530;
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      uVar19 = FUN_00404660((int)DAT_0041f530);
      *DAT_0041f528 = uVar19;
      return 0;
    }
    break;
  case 0x37:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      iVar20 = DAT_0041f520[0x12];
      iVar10 = FUN_0040f890((int)DAT_0041f530);
      FUN_00402790(iVar10,iVar20);
      return 0;
    }
    break;
  case 0x38:
    DVar11 = GetTickCount();
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(DVar11));
    if (DAT_0041fa9c == 0) {
      hsp_srand(DAT_0041f530);
      return 0;
    }
    break;
  case 0x39:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0xffffffff));
    if (DAT_0041fa9c == 0) {
      FUN_00401080((int)DAT_0041f520,(int)DAT_0041f530,(int)DAT_0041f508);
      return 0;
    }
    break;
  case 0x3a:
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    if (DAT_00420008 != 4) {
      return 6;
    }
    if (DAT_0041fa9c == 0) {
      FUN_00401780((int)DAT_0041f520,(LPCSTR)DAT_004206d0,(WPARAM *)DAT_0041f530,DAT_0042001c);
      return 0;
    }
    break;
  case 0x3b:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(DAT_0041f520[0x1b]);
    WVar12 = FUN_00408d70(DAT_0041f520[0x1c]);
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f534 = (char*)((undefined4 *)WVar12);
    if (DAT_0041fa9c == 0) {
      DAT_0041f520[0x1b] = (int)DAT_0041f504;
      pHVar9 = (HWND)(DAT_0041f530);
      pHVar4[0x1c].unused = WVar12;
      FUN_00402f50(pHVar4,(int)pHVar9,(int)DAT_0041f508);
      return 0;
    }
    break;
  case 0x3c:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    FUN_00408090(4);
    DAT_0041f528 = (uint *)DAT_0041f530;
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      DAT_0041e3d4 = DAT_0041fa9c;
      if ((DAT_0041f508 != (uint *)0x0) && (iVar20 = FUN_0040fa20(), iVar20 < 0)) {
        *DAT_0041f528 = DAT_0041e3d4;
        return 0;
      }
      SVar6 = GetAsyncKeyState(0x25);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 1;
      }
      SVar6 = GetAsyncKeyState(0x26);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 2;
      }
      SVar6 = GetAsyncKeyState(0x27);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 4;
      }
      SVar6 = GetAsyncKeyState(0x28);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 8;
      }
      SVar6 = GetAsyncKeyState(0x20);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x10;
      }
      SVar6 = GetAsyncKeyState(0xd);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x20;
      }
      SVar6 = GetAsyncKeyState(0x11);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x40;
      }
      SVar6 = GetAsyncKeyState(0x1b);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x80;
      }
      SVar6 = GetAsyncKeyState(1);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x100;
      }
      SVar6 = GetAsyncKeyState(2);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x200;
      }
      SVar6 = GetAsyncKeyState(9);
      if (SVar6 < 0) {
        DAT_0041e3d4 = DAT_0041e3d4 | 0x400;
      }
      uVar19 = DAT_0041f638 ^ DAT_0041e3d4;
      DAT_0041f510 = uVar19 & DAT_0041e3d4;
      DAT_0041f638 = DAT_0041e3d4;
      *DAT_0041f528 = DAT_0041e3d4 & ((uint)DAT_0041f530 | uVar19);
      return 0;
    }
    break;
  case 0x3d:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      hWnd = (HWND)DAT_0041f520[0xd];
      switch((int)(uintptr_t)DAT_0041f530) {
      case 0:
        GetCursorPos(&local_4a0);
        DAT_0041f52c = local_4a0.x;
        DAT_0041e2b0 = local_4a0.y;
        return 0;
      case 1:
        DAT_0041f52c = FUN_0040fa20();
        DAT_0041e2b0 = DAT_0041f500;
        return 0;
      case 2:
        GetWindowRect(hWnd,&local_498);
        DAT_0041f52c = local_498.left;
        DAT_0041e2b0 = local_498.top;
        return 0;
      case 3:
        GetWindowRect(hWnd,&local_498);
        DAT_0041f52c = local_498.right;
        DAT_0041e2b0 = local_498.bottom;
        return 0;
      case 4:
        DAT_0041f52c = DAT_0041f520[0x17];
        DAT_0041e2b0 = DAT_0041f520[0x18];
        return 0;
      case 5:
        DAT_0041f52c = FUN_00401f30(hWnd);
        DAT_0041e2b0 = FUN_00401f50(hWnd);
        return 0;
      case 6:
        DAT_0041e2b0 = DAT_0041f520[2];
        DAT_0041f52c = DAT_0041f520[1];
        return 0;
      case 7:
        DAT_0041e2b0 = DAT_0041f520[0xc6];
        DAT_0041f52c = DAT_0041f520[0xc5];
        return 0;
      default:
        return 0;
      }
    }
    break;
  case 0x3e:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    if (DAT_00420008 != 4) {
      return 6;
    }
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(100));
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00401830((int)DAT_0041f520,(char *)DAT_0041e3cc,(WPARAM *)DAT_0041f530,
                                  (int)DAT_0041f508,puVar28);
      return 0;
    }
    break;
  case 0x3f:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = hsp_chdir((LPCSTR)DAT_0041e3cc);
      if (DAT_0041fae8 == 0) {
        hsp_zeromem((uint *)&DAT_0041f3f0,0x104);
        return 0;
      }
      return 0xc;
    }
    break;
  case 0x40:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f508 = (char*)((uint *)FUN_004089c0());
    if ((int)DAT_0041f508 < 0) {
      return -(int)DAT_0041f508;
    }
    if (DAT_0041fac8 == 2) {
      FUN_004011f0((int)DAT_0041f520,(int)DAT_0041f530,DAT_0041fb14,1);
      return 0;
    }
    FUN_00401330((int)DAT_0041f520,(int)DAT_0041f530,DAT_00420838);
    return 0;
  case 0x41:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041f534 = (char*)((undefined4 *)FUN_00408470());
    if (DAT_0041f534 == (undefined4 *)0x0) {
      return 0x100;
    }
    DAT_0041f3e4 = FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if ((HWND)DAT_0041f520[(int)DAT_0041f530 + 0x29] == (HWND)0x0) {
      return 3;
    }
    if (DAT_0041f3e4 != 0) {
      DAT_0041f534 = (char*)((undefined4 *)*DAT_0041f534);
    }
    DAT_0041fae8 = SendMessageA((HWND)DAT_0041f520[(int)DAT_0041f530 + 0x29],
                                (UINT)DAT_0041f508,(WPARAM)DAT_0041f504,(LPARAM)DAT_0041f534);
    return 0;
  case 0x42:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    puVar13 = (uint *)FUN_00408d70(DAT_0041f520[0xc3]);
    pHVar4 = (HPALETTE)(DAT_0041f520);
    DAT_0041f508 = (char*)(puVar13);
    if (DAT_0041fa9c == 0) {
      DAT_0041f520[0xb1] = (int)DAT_0041f530;
      pHVar4[0xc3].unused = (int)puVar13;
      return 0;
    }
    break;
  case 0x43:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      DAT_0041f504 = (HMODULE)FUN_00404280((DWORD *)DAT_0041f530);
      if ((int)DAT_0041f504 < 0) {
        return 3;
      }
      *puVar28 = (short)DAT_0041f504;
      return 0;
    }
    break;
  case 0x44:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      uVar19 = (uint)DAT_0041f508 & 0x10;
      pbVar24 = *(byte **)(puVar28 + 0xe);
      *puVar28 = 2;
      *pbVar24 = 0;
      if (uVar19 != 0) {
        FUN_00411da0((void *)0x0,DAT_004206d0);
      }
      hsp_splitpath(DAT_004206d0,(byte *)&local_440,local_200,local_100,local_300);
      puVar13 = (uint*)(DAT_0041f508);
      pbVar14 = local_200;
      do {
        bVar2 = *pbVar14;
        pbVar14 = pbVar14 + 1;
      } while (bVar2 != 0);
      uVar19 = (int)pbVar14 - (int)local_200;
      pbVar14 = (byte *)((int)&local_47c.hProcess + 3);
      do {
        pbVar23 = pbVar14 + 1;
        pbVar14 = pbVar14 + 1;
      } while (*pbVar23 != 0);
      pbVar23 = local_200;
      for (uVar21 = uVar19 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        *(undefined4 *)pbVar14 = *(undefined4 *)pbVar23;
        pbVar23 = pbVar23 + 4;
        pbVar14 = pbVar14 + 4;
      }
      for (uVar19 = uVar19 & 3; uVar19 != 0; uVar19 = uVar19 - 1) {
        *pbVar14 = *pbVar23;
        pbVar23 = pbVar23 + 1;
        pbVar14 = pbVar14 + 1;
      }
      if (((uint)DAT_0041f508 & 8) == 0) {
        if (((uint)DAT_0041f508 & 0x20) != 0) {
          p_Var22 = &local_440;
          pbVar14 = DAT_004206d0;
          do {
            bVar2 = (byte)p_Var22->dwFileAttributes;
            p_Var22 = (_WIN32_FIND_DATAA *)((int)&p_Var22->dwFileAttributes + 1);
            *pbVar14 = bVar2;
            pbVar14 = pbVar14 + 1;
          } while (bVar2 != 0);
        }
      }
      else {
        pbVar14 = local_100;
        pbVar23 = DAT_004206d0;
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          *pbVar23 = bVar2;
          pbVar23 = pbVar23 + 1;
        } while (bVar2 != 0);
        pbVar14 = local_300;
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
        } while (bVar2 != 0);
        uVar19 = (int)pbVar14 - (int)local_300;
        pbVar14 = DAT_004206d0 + -1;
        do {
          pbVar23 = pbVar14 + 1;
          pbVar14 = pbVar14 + 1;
        } while (*pbVar23 != 0);
        pbVar23 = local_300;
        for (uVar21 = uVar19 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar23;
          pbVar23 = pbVar23 + 4;
          pbVar14 = pbVar14 + 4;
        }
        for (uVar19 = uVar19 & 3; uVar19 != 0; uVar19 = uVar19 - 1) {
          *pbVar14 = *pbVar23;
          pbVar23 = pbVar23 + 1;
          pbVar14 = pbVar14 + 1;
        }
      }
      uVar19 = (uint)puVar13 & 7;
      if (uVar19 == 0) {
        pcVar15 = FUN_00411de0((char *)pbVar24,(char *)DAT_004206d0);
        if (*(int *)(puVar28 + 4) * 4 < (int)pcVar15) {
          return 0x14;
        }
        return 0;
      }
      if (uVar19 == 1) {
        pbVar14 = DAT_004206d0;
        do {
          pbVar23 = pbVar14;
          pbVar14 = pbVar23 + 1;
        } while (*pbVar23 != 0);
        pbVar14 = local_300;
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
        } while (bVar2 != 0);
        pbVar23[-((int)pbVar14 - (int)(local_300 + 1))] = 0;
        pbVar14 = DAT_004206d0;
        do {
          bVar2 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          *pbVar24 = bVar2;
          pbVar24 = pbVar24 + 1;
        } while (bVar2 != 0);
        return 0;
      }
      if (uVar19 != 2) {
        return 3;
      }
      pbVar14 = local_300;
      do {
        bVar2 = *pbVar14;
        pbVar14[(int)pbVar24 - (int)local_300] = bVar2;
        pbVar14 = pbVar14 + 1;
      } while (bVar2 != 0);
      return 0;
    }
    break;
  case 0x48:
    GetCursorPos(&local_4a0);
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(local_4a0.x));
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(local_4a0.y));
    if (DAT_0041fa9c == 0) {
      if ((((int)DAT_0041f530 < 0) || ((int)DAT_0041f508 < 0)) && (DAT_0041d34c != 0)) {
        ShowCursor(0);
        DAT_0041d34c = 0;
        return 0;
      }
      SetCursorPos((int)DAT_0041f530,(int)DAT_0041f508);
      if (DAT_0041d34c == 0) {
        ShowCursor(1);
        DAT_0041d34c = DAT_0041d34c + 1;
        return 0;
      }
      return 0;
    }
    break;
  case 0x49:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    local_488 = *(int *)(DAT_0042001c + 4) << 2;
    local_484 = DAT_0042001c;
    *DAT_0042001c = 2;
    pbVar14 = (byte *)FUN_00408e10();
    pbVar24 = DAT_004206d0;
    DAT_0041e3cc = pbVar14;
    do {
      bVar2 = *pbVar14;
      pbVar14 = pbVar14 + 1;
      *pbVar24 = bVar2;
      pbVar24 = pbVar24 + 1;
    } while (bVar2 != 0);
    DAT_0041f504 = (HMODULE)FUN_00408d70(0);
    if (DAT_0041fa9c == 0) {
      local_4a0.x = (LONG)DAT_0041f530;
      iVar20 = *(int *)(puVar28 + 6);
      local_4a8 = 0;
      if (((uint)DAT_0041f504 & 1) != 0) {
        local_4a8 = 0x10;
      }
      if (((uint)DAT_0041f504 & 2) != 0) {
        local_4a8 = local_4a8 | 6;
      }
      DAT_0041fae8 = 0;
      hFindFile = FindFirstFileA((LPCSTR)DAT_004206d0,&local_440);
      if (hFindFile == (HANDLE)0xffffffff) {
        return 0;
      }
      _NewSize = 0x4000;
      local_480 = hFindFile;
      pcVar15 = (char *)FUN_00411ce0(0x4000);
      *pcVar15 = '\0';
      do {
        bVar29 = (local_440.dwFileAttributes & local_4a8) != 0;
        if (((uint)DAT_0041f504 & 4) == 0) {
          bVar29 = !bVar29;
        }
        if (((bVar29) && (local_440.cFileName[0] != '\0')) &&
           ((local_440.cFileName[0] != '.' ||
            ((local_440.cFileName[1] != '\0' &&
             ((local_440.cFileName[1] != '.' || (local_440.cFileName[2] != '\0')))))))) {
          DAT_0041fae8 = DAT_0041fae8 + 1;
          pcVar16 = pcVar15;
          do {
            cVar3 = *pcVar16;
            pcVar16 = pcVar16 + 1;
          } while (cVar3 != '\0');
          if ((int)_NewSize <= (int)(pcVar16 + (0x800 - (int)(pcVar15 + 1)))) {
            _NewSize = _NewSize + 0x4000;
            pcVar15 = realloc(pcVar15,_NewSize);
          }
          pCVar1 = local_440.cFileName;
          pCVar17 = pCVar1;
          do {
            cVar3 = *pCVar17;
            pCVar17 = pCVar17 + 1;
          } while (cVar3 != '\0');
          pcVar16 = pcVar15 + -1;
          do {
            pcVar27 = pcVar16 + 1;
            pcVar16 = pcVar16 + 1;
          } while (*pcVar27 != '\0');
          pCVar25 = pCVar1;
          for (uVar19 = (uint)((int)pCVar17 - (int)pCVar1) >> 2; uVar19 != 0; uVar19 = uVar19 - 1) {
            *(undefined4 *)pcVar16 = *(undefined4 *)pCVar25;
            pCVar25 = pCVar25 + 4;
            pcVar16 = pcVar16 + 4;
          }
          for (uVar19 = (int)pCVar17 - (int)pCVar1 & 3; uVar19 != 0; uVar19 = uVar19 - 1) {
            *pcVar16 = *pCVar25;
            pCVar25 = pCVar25 + 1;
            pcVar16 = pcVar16 + 1;
          }
          pcVar16 = pcVar15 + -1;
          do {
            pcVar27 = pcVar16;
            pcVar16 = pcVar27 + 1;
          } while (pcVar27[1] != '\0');
          *(undefined2 *)(pcVar27 + 1) = DAT_0041a370;
          pcVar27[3] = DAT_0041a372;
          hFindFile = local_480;
          puVar28 = local_484;
        }
        BVar18 = FindNextFileA(hFindFile,&local_440);
      } while (BVar18 != 0);
      FindClose(hFindFile);
      pcVar16 = pcVar15;
      do {
        cVar3 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar3 != '\0');
      pcVar16 = pcVar16 + (1 - (int)(pcVar15 + 1));
      if ((int)pcVar16 < 0x40) {
        pcVar16 = (char *)0x40;
      }
      if (local_488 < (int)pcVar16) {
        if (0 < iVar20) {
          free(pcVar15);
          return 0x14;
        }
        FUN_004081c0(puVar28,(int)pcVar16,0);
        pHVar9 = (HWND)(*(HMODULE *)(puVar28 + 0xe));
      }
      else {
        pHVar9 = (HWND)local_4a0.x;
      }
      pcVar16 = pcVar15;
      do {
        cVar3 = *pcVar16;
        pcVar16[(int)pHVar9 - (int)pcVar15] = cVar3;
        pcVar16 = pcVar16 + 1;
      } while (cVar3 != '\0');
      free(pcVar15);
      return 0;
    }
    break;
  case 0x4a:
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      BVar18 = DeleteFileA((LPCSTR)DAT_0041e3cc);
      if (BVar18 == 0) {
        return 0xc;
      }
      return 0;
    }
    break;
  case 0x4b:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408470());
    puVar28 = DAT_0042001c;
    if (DAT_0041f530 == (HMODULE)0x0) {
      return 0x100;
    }
    if (DAT_00420008 != 4) {
      return 6;
    }
    DAT_0041f508 = (char*)((uint *)FUN_00408d70(100));
    DAT_0041e3cc = (byte *)FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      FUN_00401910((int)DAT_0041f520,(char *)DAT_0041e3cc,(WPARAM *)DAT_0041f530,(int)DAT_0041f508,
                   puVar28);
      return 0;
    }
    break;
  case 0x4c:
    DAT_0041f530 = (uint32_t*)((HMODULE)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00401130((int)DAT_0041f520,(int)DAT_0041f530);
      if (DAT_0041fae8 == -2) {
        return 3;
      }
      return 0;
    }
    break;
  case 0x4d:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004123c0((int *)DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x4e:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004125e0(DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x4f:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004123f0(DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x50:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412470((LPSTR)DAT_0041f530,(CHAR *)DAT_0041f508,(uint)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x51:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412580((undefined1 *)DAT_0041f530,(undefined4 *)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x52:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004125a0((undefined2 *)DAT_0041f530,(undefined4 *)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x53:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004125c0((uint *)DAT_0041f530,(uint *)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x54:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004124b0((CHAR *)DAT_0041f530,(LPSTR)DAT_0041f508,(uint)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x55:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = ll_callfunc((uint32_t)(uintptr_t)DAT_0041f530,(int)DAT_0041f508,(undefined *)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x56:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004120a0(DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x57:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004124d0((char)DAT_0041f530,(undefined1 *)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x58:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412500((short)DAT_0041f530,(undefined2 *)DAT_0041f508,(int)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x59:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412530((uint)DAT_0041f530,(uint *)DAT_0041f508,(int)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5a:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412450((HMODULE)DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5b:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412570((undefined *)DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5c:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412300();
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5d:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004123e0();
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5e:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004120c0((short *)DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x5f:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412130((int)DAT_0041f530);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x60:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      uVar19 = FUN_004126c0((undefined2 *)DAT_0041f530,(byte *)DAT_0041f508,(int)DAT_0041f504);
      DAT_0041fae8 = -uVar19;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x61:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00411fb0(DAT_0041f530,(LPCSTR)DAT_0041f508,DAT_0041f504,&DAT_0041e3e0);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x62:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      DAT_0041f534 = (char*)((undefined4 *)&DAT_0041e2b8);
      FUN_00403b70(&DAT_0041e2b8);
      iVar20 = FUN_00411ff0(DAT_0041f530,(LPCSTR)DAT_0041f508,DAT_0041f504,DAT_0041f534);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 99:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412020(DAT_0041f530,(LPCSTR)DAT_0041f508,(int)DAT_0041f504,&DAT_0041dd88);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 100:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_004120f0(DAT_0041f530,(LPCSTR)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x65:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412400(DAT_0041f530,(LPCSTR)DAT_0041f508);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x66:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412420(DAT_0041f530,(LPCSTR)DAT_0041f508,DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x67:
    FUN_004049f0();
    if (DAT_0041fa9c == 0) {
      iVar20 = FUN_00412620((int)DAT_0041f530,(byte *)DAT_0041f508,(int)DAT_0041f504);
      DAT_0041fae8 = -iVar20;
      return 0;
    }
    return DAT_0041fa9c;
  }
  return DAT_0041fa9c;
}

