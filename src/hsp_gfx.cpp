// Module: hsp_gfx.cpp
// Description: GDI Graphics, DIBSection & Image Loader (.bmp/.mag)

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_00401fe0 @ 0x00401fe0
// ----------------------------------------------------------------------------
void __cdecl FUN_00401fe0(int param_1,LONG param_2,LONG param_3,int param_4)

{
  HWND pHVar1;
  int iVar2;
  int iVar3;
  
  pHVar1 = *(HWND *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 3) {
    iVar3 = DAT_00422690 + param_4;
  }
  else {
    iVar3 = param_4;
    if (iVar2 == 4) {
      iVar3 = DAT_00422690 + param_4;
      if ((*(byte *)(param_1 + 0x304) & 2) != 0) {
        GetSystemMetrics(8);
        GetSystemMetrics(0x33);
      }
      if ((*(byte *)(param_1 + 0x304) & 4) != 0) {
        iVar3 = iVar3 + 4;
      }
    }
  }
  if (param_4 < 0) {
    iVar3 = -1;
  }
  FUN_00401f70(iVar3,param_2,pHVar1,iVar2,param_3);
  return;
}

// ----------------------------------------------------------------------------
// FUN_004020b0 @ 0x004020b0
// ----------------------------------------------------------------------------
void __cdecl FUN_004020b0(HDC param_1,int param_2)

{
  int cy;
  int iVar1;
  int iVar2;
  int x;
  int local_c;
  int local_8;
  HPALETTE local_4;
  
  iVar1 = param_2;
  if (*(HPALETTE *)(param_2 + 0x28) != (HPALETTE)0x0) {
    local_4 = SelectPalette(param_1,*(HPALETTE *)(param_2 + 0x28),0);
    RealizePalette(param_1);
  }
  if (*(int *)(param_2 + 0x44) == 2) {
    FUN_00401f30(*(HWND *)(param_2 + 0x34));
    iVar2 = FUN_00401f30(*(HWND *)(param_2 + 0x34));
    cy = *(int *)(param_2 + 8);
    local_8 = (iVar2 + -1 + cy) / cy;
    iVar2 = *(int *)(param_2 + 4);
    param_2 = 0;
    if (0 < local_8) {
      do {
        x = 0;
        local_c = 2;
        do {
          BitBlt(param_1,x,param_2,iVar2,cy,*(HDC *)(iVar1 + 0x10),0,0,0xcc0020);
          x = x + iVar2;
          local_c = local_c + -1;
        } while (local_c != 0);
        param_2 = param_2 + cy;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
  }
  else {
    BitBlt(param_1,0,0,*(int *)(param_2 + 0x50),*(int *)(param_2 + 0x54),*(HDC *)(param_2 + 0x10),
           *(int *)(param_2 + 0x5c),*(int *)(param_2 + 0x60),0xcc0020);
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    SelectPalette(param_1,local_4,0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_004021c0 @ 0x004021c0
// ----------------------------------------------------------------------------
void __cdecl FUN_004021c0(int param_1)

{
  HDC hDC;
  
  if (*(short *)(param_1 + 0x4e) != 0) {
    hDC = GetDC(*(HWND *)(param_1 + 0x34));
    FUN_004020b0(hDC,param_1);
    ReleaseDC(*(HWND *)(param_1 + 0x34),hDC);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402200 @ 0x00402200
// ----------------------------------------------------------------------------
void __cdecl FUN_00402200(HPALETTE param_1,int param_2,int param_3,int param_4,int param_5)

{
  HDC hdc;
  HPALETTE hPal;
  
  if (*(short *)((int)&param_1[0x13].unused + 2) != 0) {
    hdc = GetDC((HWND)param_1[0xd].unused);
    if ((HPALETTE)param_1[10].unused == (HPALETTE)0x0) {
      hPal = param_1;
    }
    else {
      hPal = SelectPalette(hdc,(HPALETTE)param_1[10].unused,0);
      RealizePalette(hdc);
    }
    BitBlt(hdc,param_2 - param_1[0x17].unused,param_3 - param_1[0x18].unused,param_4,param_5,
           (HDC)param_1[4].unused,param_2,param_3,0xcc0020);
    if (param_1[10].unused != 0) {
      SelectPalette(hdc,hPal,0);
    }
    ReleaseDC((HWND)param_1[0xd].unused,hdc);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402290 @ 0x00402290
// ----------------------------------------------------------------------------
void __cdecl FUN_00402290(int param_1)

{
  HDC pHVar1;
  tagPAINTSTRUCT local_40;
  
  pHVar1 = BeginPaint(*(HWND *)(param_1 + 0x34),&local_40);
  FUN_004020b0(pHVar1,param_1);
  EndPaint(*(HWND *)(param_1 + 0x34),&local_40);
  return;
}

// ----------------------------------------------------------------------------
// FUN_004022d0 @ 0x004022d0
// ----------------------------------------------------------------------------
void __cdecl FUN_004022d0(int param_1,int param_2)

{
  HGDIOBJ pvVar1;
  
  FUN_004010e0(param_1);
  FUN_00401030(param_1);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  FUN_00401bb0(param_1,0,0,0);
  FUN_00401c60(param_1,0x100,0x41d040);
  FUN_00401d90();
  pvVar1 = GetStockObject(param_2);
  pvVar1 = SelectObject(*(HDC *)(param_1 + 0x10),pvVar1);
  Rectangle(*(HDC *)(param_1 + 0x10),-1,-1,*(int *)(param_1 + 4) + 1,*(int *)(param_1 + 8) + 1);
  SelectObject(*(HDC *)(param_1 + 0x10),pvVar1);
  *(undefined4 *)(param_1 + 0x84) = 0x20;
  *(undefined4 *)(param_1 + 0x88) = 0x20;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x40;
  *(undefined4 *)(param_1 + 0x78) = 0x18;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x4c);
  FUN_004021c0(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402390 @ 0x00402390
// ----------------------------------------------------------------------------
int __cdecl FUN_00402390(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    if (*(short *)(param_1 + 0xe) != 0x18) {
      return 1 << ((byte)*(short *)(param_1 + 0xe) & 0x1f);
    }
    iVar1 = 0;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_004023b0 @ 0x004023b0
// ----------------------------------------------------------------------------
int __cdecl FUN_004023b0(int param_1)

{
  int iVar1;
  int *extraout_EDX;
  
  iVar1 = FUN_00402390(param_1);
  return *extraout_EDX + iVar1 * 4 + (int)extraout_EDX;
}

// ----------------------------------------------------------------------------
// FUN_004023d0 @ 0x004023d0
// ----------------------------------------------------------------------------
void __cdecl FUN_004023d0(int param_1,int param_2)

{
  UINT UVar1;
  undefined1 *puVar2;
  int extraout_EDX;
  undefined1 *puVar3;
  UINT UVar4;
  undefined1 local_300 [768];
  
  if ((param_2 != 0) && (UVar1 = FUN_00402390(param_2), UVar1 != 0)) {
    if (0 < (int)UVar1) {
      puVar2 = local_300;
      puVar3 = (undefined1 *)(extraout_EDX + 0x29);
      UVar4 = UVar1;
      do {
        *puVar2 = puVar3[1];
        puVar2[1] = *puVar3;
        puVar2[2] = puVar3[-1];
        puVar2 = puVar2 + 3;
        puVar3 = puVar3 + 4;
        UVar4 = UVar4 - 1;
      } while (UVar4 != 0);
    }
    FUN_00401c60(param_1,UVar1,(int)local_300);
    FUN_00401d90();
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402440 @ 0x00402440
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00402440(int param_1,char *param_2,int param_3,int param_4)

{
  int DestWidth;
  int DestHeight;
  HDC hdc;
  HCURSOR pHVar1;
  FILE *pFVar2;
  BITMAPINFO *_Memory;
  void *lpBits;
  BITMAPINFO *lpbmi;
  UINT iUsage;
  DWORD rop;
  short local_10;
  int local_e;
  
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(pHVar1);
  pFVar2 = (FILE *)FUN_00403c70(param_2);
  if (pFVar2 != (FILE *)0x0) {
    FUN_004037f0((char *)&local_10,0xe,pFVar2);
    if (local_10 == 0x4d42) {
      _Memory = malloc(local_e - 0xeU);
      FUN_004037f0((char *)_Memory,local_e - 0xeU,pFVar2);
      FUN_004037d0();
      DestWidth = (_Memory->bmiHeader).biWidth;
      DestHeight = (_Memory->bmiHeader).biHeight;
      hdc = *(HDC *)(param_1 + 0x10);
      FUN_004023d0(param_1,(int)_Memory);
      rop = 0xcc0020;
      iUsage = 0;
      lpbmi = _Memory;
      lpBits = (void *)FUN_004023b0((int)_Memory);
      StretchDIBits(hdc,param_3,param_4,DestWidth,DestHeight,0,0,DestWidth,DestHeight,lpBits,lpbmi,
                    iUsage,rop);
      free(_Memory);
      pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
      SetCursor(pHVar1);
      return 0;
    }
  }
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_00402520 @ 0x00402520
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00402520(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  FILE *pFVar1;
  short local_38 [8];
  char local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  
  pFVar1 = (FILE *)FUN_00403c70(param_1);
  if (pFVar1 != (FILE *)0x0) {
    FUN_004037f0((char *)local_38,0xe,pFVar1);
    if (local_38[0] == 0x4d42) {
      FUN_004037f0(local_28,0x28,pFVar1);
      FUN_004037d0();
      *param_2 = local_24;
      *param_3 = local_20;
      return 0;
    }
  }
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_00402590 @ 0x00402590
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00402590(int param_1,char *param_2)

{
  size_t _Count;
  FILE *_File;
  undefined2 local_10;
  int local_e;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  
  _Count = *(size_t *)(param_1 + 0x40);
  _File = (FILE *)hsp_fopen(param_2,"wb");
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  local_e = *(int *)(param_1 + 0x3c) + 0xe + _Count;
  local_6 = *(int *)(param_1 + 0x3c) + 0xe;
  local_10 = 0x4d42;
  local_a = 0;
  local_8 = 0;
  fwrite(&local_10,1,0xe,_File);
  fwrite(*(void **)(param_1 + 0x18),1,*(size_t *)(param_1 + 0x3c),_File);
  fwrite(*(void **)(param_1 + 0x14),1,_Count,_File);
  fclose(_File);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00402630 @ 0x00402630
// ----------------------------------------------------------------------------
int __cdecl FUN_00402630(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040f060(param_1);
  if (iVar1 == 0) {
    uVar2 = FUN_0040f1c0();
    *param_2 = uVar2;
    uVar2 = FUN_0040f1d0();
    *param_3 = uVar2;
    FUN_0040f1a0();
    iVar1 = 0;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_00402660 @ 0x00402660
// ----------------------------------------------------------------------------
int __cdecl FUN_00402660(int param_1,char *param_2,int param_3,int param_4)

{
  HCURSOR pHVar1;
  int iVar2;
  undefined1 local_300 [768];
  
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f02);
  SetCursor(pHVar1);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_0040eef0(param_2,1);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0040efd0(param_3,param_4,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                 *(int *)(param_1 + 0x14),local_300);
  }
  else {
    iVar2 = FUN_0040eef0(param_2,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    FUN_0040efd0(param_3,param_4,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                 *(int *)(param_1 + 0x14),local_300);
    FUN_00401c60(param_1,0xdc,(int)local_300);
    FUN_00401d90();
  }
  FUN_0040efb0();
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  SetCursor(pHVar1);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00402750 @ 0x00402750
// ----------------------------------------------------------------------------
int __cdecl FUN_00402750(char *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040eef0(param_1,1);
  if (iVar1 == 0) {
    uVar2 = FUN_0040eed0();
    *param_2 = uVar2;
    uVar2 = FUN_0040eee0();
    *param_3 = uVar2;
    FUN_0040efb0();
    iVar1 = 0;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_00402790 @ 0x00402790
// ----------------------------------------------------------------------------
void __cdecl FUN_00402790(int param_1,int param_2)

{
  UINT UVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  UINT UVar5;
  undefined1 local_300 [768];
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar2 = FUN_0040f890(param_2);
    UVar1 = *(UINT *)(param_1 + 0x30);
    if (0 < (int)UVar1) {
      puVar4 = *(undefined1 **)(param_1 + 0x24);
      puVar3 = local_300;
      UVar5 = UVar1;
      do {
        *puVar3 = puVar4[2];
        puVar3[1] = puVar4[1];
        puVar3[2] = *puVar4;
        puVar3 = puVar3 + 3;
        puVar4 = puVar4 + 4;
        UVar5 = UVar5 - 1;
      } while (UVar5 != 0);
    }
    FUN_00401c60(iVar2,UVar1,(int)local_300);
    FUN_00401d90();
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402810 @ 0x00402810
// ----------------------------------------------------------------------------
void __cdecl
FUN_00402810(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_1c;
  int local_18;
  ushort local_c;
  short local_8;
  
  iVar15 = param_2;
  piVar1 = (int *)(param_2 + 4);
  iVar16 = *(int *)(param_2 + 0x6c);
  param_2 = param_6;
  if (param_4 < 0) {
    param_2 = param_6 + param_4;
    iVar16 = iVar16 - param_4;
    param_4 = 0;
  }
  if (param_8 <= param_2 + param_4) {
    param_2 = param_8 - param_4;
  }
  if (iVar16 <= *piVar1) {
    if (iVar16 < 0) {
      param_2 = param_2 + iVar16;
      if (param_2 < 1) {
        return;
      }
      param_4 = param_4 - iVar16;
      iVar16 = 0;
    }
    iVar14 = *piVar1 - param_2;
    if (iVar14 < iVar16) {
      param_2 = param_2 + (iVar14 - iVar16);
    }
    iVar8 = param_2;
    iVar14 = *(int *)(iVar15 + 0x70);
    iVar12 = *(int *)(iVar15 + 8);
    if (param_5 < 0) {
      param_7 = param_7 + param_5;
      iVar14 = iVar14 - param_5;
      param_5 = 0;
    }
    if (param_9 <= param_5 + param_7) {
      param_7 = param_9 - param_5;
    }
    if (iVar14 <= iVar12) {
      if (iVar14 < 0) {
        param_7 = param_7 + iVar14;
        if (param_7 < 1) {
          return;
        }
        param_5 = param_5 - iVar14;
        iVar14 = 0;
      }
      if (iVar12 - param_7 < iVar14) {
        param_7 = param_7 + ((iVar12 - param_7) - iVar14);
      }
      iVar17 = *(int *)(iVar15 + 0x310);
      iVar10 = ((param_9 - param_5) + -1) * param_10 + param_3;
      pbVar9 = (byte *)(((iVar12 - iVar14) + -1) * iVar17 + *(int *)(iVar15 + 0x14) + iVar16);
      if (*(int *)(iVar15 + 0xc) == 0) {
        pbVar9 = pbVar9 + iVar16 * 2;
        pbVar11 = (byte *)(iVar10 + param_4 * 3);
        iVar14 = param_2 * 3;
        iVar17 = iVar17 + iVar14;
        iVar16 = iVar14 + param_10;
        switch(param_1) {
        case 2:
          if (0 < param_7) {
            do {
              if (0 < param_2) {
                iVar15 = param_2;
                do {
                  bVar7 = *pbVar11;
                  bVar2 = pbVar11[1];
                  bVar3 = pbVar11[2];
                  pbVar11 = pbVar11 + 3;
                  if ((bVar3 != 0 || bVar2 != 0) || bVar7 != 0) {
                    *pbVar9 = bVar7;
                    pbVar9[1] = bVar2;
                    pbVar9[2] = bVar3;
                  }
                  pbVar9 = pbVar9 + 3;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              param_7 = param_7 + -1;
            } while (param_7 != 0);
            return;
          }
          break;
        case 3:
          slice_u16(param_2, 0) = *(short *)(iVar15 + 0x308);
          if ((short)param_2 < 0x101) {
            if ((short)param_2 < 1) {
              return;
            }
          }
          else {
            slice_u16(param_2, 0) = 0x100;
          }
          if ((short)(0x100 - (short)param_2) != 0) {
            if (param_7 < 1) {
              return;
            }
            local_1c = param_7;
            do {
              if (0 < iVar14) {
                iVar15 = iVar14;
                do {
                  iVar12 = ((int)((uint)*pbVar11 * (int)(short)param_2) >> 8) +
                           ((int)((uint)*pbVar9 * (int)(short)(0x100 - (short)param_2)) >> 8);
                  pbVar11 = pbVar11 + 1;
                  if (0xff < (short)iVar12) {
                    iVar12 = 0xff;
                  }
                  *pbVar9 = (byte)iVar12;
                  pbVar9 = pbVar9 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              local_1c = local_1c + -1;
            } while (local_1c != 0);
            return;
          }
        default:
          if (0 < param_7) {
            do {
              if (0 < iVar14) {
                iVar15 = iVar14;
                do {
                  *pbVar9 = *pbVar11;
                  pbVar9 = pbVar9 + 1;
                  pbVar11 = pbVar11 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              param_7 = param_7 + -1;
            } while (param_7 != 0);
            return;
          }
          break;
        case 4:
          slice_u16(param_4, 0) = *(short *)(iVar15 + 0x308);
          if ((short)param_4 < 0x101) {
            if ((short)param_4 < 1) {
              return;
            }
          }
          else {
            slice_u16(param_4, 0) = 0x100;
          }
          local_8 = 0x100 - (short)param_4;
          bVar7 = *(byte *)(iVar15 + 0xa0);
          bVar2 = *(byte *)(iVar15 + 0xa1);
          bVar3 = *(byte *)(iVar15 + 0xa2);
          if (0 < param_7) {
            local_18 = param_7;
            do {
              if (0 < param_2) {
                local_1c = param_2;
                do {
                  bVar4 = *pbVar11;
                  bVar5 = pbVar11[1];
                  bVar6 = pbVar11[2];
                  pbVar11 = pbVar11 + 3;
                  if ((((ushort)bVar4 != (ushort)bVar3) || ((ushort)bVar5 != (ushort)bVar2)) ||
                     (local_c = (ushort)bVar7, bVar6 != local_c)) {
                    iVar14 = (int)local_8;
                    iVar12 = (int)(short)param_4;
                    iVar15 = ((int)((uint)*pbVar9 * iVar14) >> 8) +
                             ((short)(ushort)bVar4 * iVar12 >> 8);
                    if (0xff < (short)iVar15) {
                      iVar15 = 0xff;
                    }
                    *pbVar9 = (byte)iVar15;
                    iVar15 = ((int)((uint)pbVar9[1] * iVar14) >> 8) +
                             ((short)(ushort)bVar5 * iVar12 >> 8);
                    if (0xff < (short)iVar15) {
                      iVar15 = 0xff;
                    }
                    pbVar9[1] = (byte)iVar15;
                    iVar15 = ((int)((uint)pbVar9[2] * iVar14) >> 8) +
                             ((short)(ushort)bVar6 * iVar12 >> 8);
                    if (0xff < (short)iVar15) {
                      iVar15 = 0xff;
                    }
                    pbVar9[2] = (byte)iVar15;
                  }
                  pbVar9 = pbVar9 + 3;
                  local_1c = local_1c + -1;
                } while (local_1c != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              local_18 = local_18 + -1;
            } while (local_18 != 0);
            return;
          }
          break;
        case 5:
          sVar13 = *(short *)(iVar15 + 0x308);
          if (sVar13 < 0x101) {
            if (sVar13 < 1) {
              return;
            }
          }
          else {
            sVar13 = 0x100;
          }
          if (0 < param_7) {
            param_2 = param_7;
            do {
              if (0 < iVar14) {
                iVar15 = iVar14;
                do {
                  iVar12 = ((int)((uint)*pbVar11 * (int)sVar13) >> 8) + (uint)*pbVar9;
                  pbVar11 = pbVar11 + 1;
                  if (0xff < (short)iVar12) {
                    iVar12 = 0xff;
                  }
                  *pbVar9 = (byte)iVar12;
                  pbVar9 = pbVar9 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              param_2 = param_2 + -1;
            } while (param_2 != 0);
            return;
          }
          break;
        case 6:
          sVar13 = *(short *)(iVar15 + 0x308);
          if (sVar13 < 0x101) {
            if (sVar13 < 1) {
              return;
            }
          }
          else {
            sVar13 = 0x100;
          }
          if (0 < param_7) {
            param_2 = param_7;
            do {
              if (0 < iVar14) {
                iVar15 = iVar14;
                do {
                  iVar12 = (uint)*pbVar9 - ((int)((uint)*pbVar11 * (int)sVar13) >> 8);
                  pbVar11 = pbVar11 + 1;
                  if ((short)iVar12 < 0) {
                    iVar12 = 0;
                  }
                  *pbVar9 = (byte)iVar12;
                  pbVar9 = pbVar9 + 1;
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              param_2 = param_2 + -1;
            } while (param_2 != 0);
            return;
          }
        }
      }
      else {
        pbVar11 = (byte *)(iVar10 + param_4);
        iVar17 = iVar17 + param_2;
        iVar16 = param_10 + param_2;
        if (param_1 == 2) {
          iVar15 = *(int *)(iVar15 + 0x24);
          if (0 < param_7) {
            param_2 = param_7;
            do {
              if (0 < iVar8) {
                param_4 = iVar8;
                do {
                  bVar7 = *pbVar11;
                  pbVar11 = pbVar11 + 1;
                  if ((*(uint *)(iVar15 + (uint)bVar7 * 4) & 0xffffff) != 0) {
                    *pbVar9 = bVar7;
                  }
                  pbVar9 = pbVar9 + 1;
                  param_4 = param_4 + -1;
                } while (param_4 != 0);
              }
              pbVar9 = pbVar9 + -iVar17;
              pbVar11 = pbVar11 + -iVar16;
              param_2 = param_2 + -1;
            } while (param_2 != 0);
            return;
          }
        }
        else if (0 < param_7) {
          do {
            if (0 < param_2) {
              iVar15 = param_2;
              do {
                *pbVar9 = *pbVar11;
                pbVar9 = pbVar9 + 1;
                pbVar11 = pbVar11 + 1;
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            pbVar9 = pbVar9 + -iVar17;
            pbVar11 = pbVar11 + -iVar16;
            param_7 = param_7 + -1;
          } while (param_7 != 0);
        }
      }
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402d80 @ 0x00402d80
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_00402d80(HPALETTE param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int y;
  int x;
  
  y = param_1[0x1c].unused;
  x = param_1[0x1b].unused;
  if (param_7 == 0) {
    BitBlt((HDC)param_1[4].unused,x,y,param_5,param_6,*(HDC *)(param_2 + 0x10),param_3,param_4,
           0xcc0020);
  }
  else {
    FUN_00402810(param_7,(int)param_1,*(int *)(param_2 + 0x14),param_3,param_4,param_5,param_6,
                 *(int *)(param_2 + 4),*(int *)(param_2 + 8),*(int *)(param_2 + 0x310));
  }
  FUN_00402200(param_1,x,y,param_5,param_6);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00402e10 @ 0x00402e10
// ----------------------------------------------------------------------------
void __cdecl
FUN_00402e10(HPALETTE param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int yDest;
  int xDest;
  
  yDest = param_1[0x1c].unused;
  xDest = param_1[0x1b].unused;
  SetStretchBltMode((HDC)param_1[4].unused,3);
  StretchBlt((HDC)param_1[4].unused,xDest,yDest,param_2,param_3,*(HDC *)(param_4 + 0x10),param_5,
             param_6,param_7,param_8,0xcc0020);
  FUN_00402200(param_1,xDest,yDest,param_2,param_3);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402e80 @ 0x00402e80
// ----------------------------------------------------------------------------
void __cdecl FUN_00402e80(HPALETTE param_1,int param_2,int param_3,int param_4,int param_5)

{
  RECT local_10;
  
  local_10.right = param_4 + 1;
  local_10.bottom = param_5 + 1;
  local_10.left = param_2;
  local_10.top = param_3;
  FillRect((HDC)param_1[4].unused,&local_10,(HBRUSH)param_1[0x24].unused);
  FUN_00402200(param_1,param_2,param_3,(param_4 - param_2) + 1,(param_5 - param_3) + 1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402ef0 @ 0x00402ef0
// ----------------------------------------------------------------------------
COLORREF __cdecl FUN_00402ef0(int param_1,int param_2,int param_3)

{
  return GetPixel(*(HDC *)(param_1 + 0x10),param_2,param_3);
}

// ----------------------------------------------------------------------------
// FUN_00402f10 @ 0x00402f10
// ----------------------------------------------------------------------------
void __cdecl FUN_00402f10(HPALETTE param_1,int param_2,int param_3)

{
  SetPixel((HDC)param_1[4].unused,param_2,param_3,param_1[0x28].unused);
  FUN_00402200(param_1,param_2,param_3,1,1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00402f50 @ 0x00402f50
// ----------------------------------------------------------------------------
void __cdecl FUN_00402f50(HPALETTE param_1,int param_2,int param_3)

{
  int y;
  HPALETTE pHVar1;
  int x;
  HGDIOBJ h;
  int iVar2;
  int local_8;
  
  x = param_2;
  pHVar1 = param_1;
  y = param_1[0x1c].unused;
  local_8 = param_1[0x1b].unused;
  MoveToEx((HDC)param_1[4].unused,local_8,y,(LPPOINT)0x0);
  if (param_1[0x1b].unused < param_2) {
    param_1 = (HPALETTE)(param_2 - local_8);
  }
  else {
    param_1 = (HPALETTE)(local_8 - param_2);
    local_8 = param_2;
  }
  if (pHVar1[0x1c].unused < param_3) {
    iVar2 = param_3 - y;
    param_2 = y;
  }
  else {
    param_2 = param_3;
    iVar2 = y - param_3;
  }
  h = SelectObject((HDC)pHVar1[4].unused,(HGDIOBJ)pHVar1[0x25].unused);
  LineTo((HDC)pHVar1[4].unused,x,param_3);
  SelectObject((HDC)pHVar1[4].unused,h);
  FUN_00402200(pHVar1,local_8,param_2,(int)((int)&param_1->unused + 1),iVar2 + 1);
  pHVar1[0x1c].unused = param_3;
  pHVar1[0x1b].unused = x;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00403010 @ 0x00403010
// ----------------------------------------------------------------------------
void __cdecl FUN_00403010(HPALETTE param_1,LPCSTR param_2)

{
  char cVar1;
  int x;
  int y;
  LPCSTR pCVar2;
  
  pCVar2 = param_2;
  do {
    cVar1 = *pCVar2;
    pCVar2 = pCVar2 + 1;
  } while (cVar1 != '\0');
  x = param_1[0x1b].unused;
  y = param_1[0x1c].unused;
  GetTextExtentPoint32A
            ((HDC)param_1[4].unused,param_2,(int)pCVar2 - (int)(param_2 + 1),
             (LPSIZE)(param_1 + 0xc5));
  TextOutA((HDC)param_1[4].unused,x,y,param_2,(int)pCVar2 - (int)(param_2 + 1));
  FUN_00402200(param_1,x,y,((LPSIZE)(param_1 + 0xc5))->cx,param_1[0xc6].unused);
  FUN_004011d0((int)param_1,param_1[0xc6].unused);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00403090 @ 0x00403090
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00403090(HPALETTE param_1)

{
  byte bVar1;
  int y;
  bool bVar2;
  HPALETTE pHVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  tagSIZE local_8;
  
  pHVar3 = param_1;
  pbVar4 = (byte *)param_1[0xaf].unused;
  bVar1 = *pbVar4;
  bVar2 = false;
  if (bVar1 == 0) {
    return 1;
  }
  iVar6 = 1;
  if (bVar1 < 0x20) {
    param_1 = (HPALETTE)CONCAT31(slice_u32(param_1, 1),0x20);
    if (bVar1 != 0xd) goto LAB_004030e9;
  }
  else {
    pbVar4 = pbVar4 + 1;
    param_1 = (HPALETTE)CONCAT31(slice_u32(param_1, 1),bVar1);
    if ((0x80 < bVar1) && ((bVar1 < 0xa0 || (0xdf < bVar1)))) {
      slice_u16(param_1, 2) = SUB42(pHVar3,2);
      slice_u16(param_1, 0) = CONCAT11(*pbVar4,bVar1);
      iVar6 = 2;
LAB_004030e9:
      pbVar4 = pbVar4 + 1;
    }
  }
  *(undefined1 *)((int)&param_1 + iVar6) = 0;
  pbVar5 = pbVar4;
  if (*pbVar4 != 0) {
    if (*pbVar4 != 0xd) goto LAB_0040310a;
    pbVar5 = pbVar4 + 1;
    if (pbVar4[1] == 10) {
      pbVar5 = pbVar4 + 2;
    }
  }
  bVar2 = true;
LAB_0040310a:
  iVar7 = pHVar3[0xab].unused;
  y = pHVar3[0xac].unused;
  pHVar3[0xaf].unused = (int)pbVar5;
  GetTextExtentPointA((HDC)pHVar3[4].unused,(LPCSTR)&param_1,iVar6,&local_8);
  TextOutA((HDC)pHVar3[4].unused,iVar7,y,(LPCSTR)&param_1,iVar6);
  FUN_00402200(pHVar3,iVar7,y,local_8.cx,local_8.cy);
  iVar7 = iVar7 + local_8.cx;
  if (bVar2) {
    iVar7 = pHVar3[0x1b].unused;
    iVar6 = pHVar3[0x1c].unused + local_8.cy;
    pHVar3[0x1c].unused = iVar6;
    pHVar3[0xac].unused = iVar6;
  }
  pHVar3[0xab].unused = iVar7;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00403190 @ 0x00403190
// ----------------------------------------------------------------------------
undefined4 * __cdecl
FUN_00403190(undefined4 param_1,HWND param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  BITMAPINFO *lpbmi;
  int iVar3;
  uint uVar4;
  HDC hdc;
  HBITMAP h;
  HDC hdc_00;
  HGDIOBJ pvVar5;
  void *local_4;
  
  iVar1 = param_3;
  puVar2 = malloc(0x45c);
  puVar2[2] = param_4;
  *puVar2 = 1;
  puVar2[1] = param_3;
  puVar2[3] = param_5;
  if (param_5 == 0) {
    param_3 = 0x28;
    lpbmi = GlobalAlloc(0x40,0x28);
    (lpbmi->bmiHeader).biBitCount = 0x18;
    iVar3 = iVar1 * 3;
  }
  else {
    param_3 = 0x428;
    lpbmi = GlobalAlloc(0x40,0x428);
    (lpbmi->bmiHeader).biBitCount = 8;
    iVar3 = iVar1;
  }
  puVar2[0xf] = param_3;
  uVar4 = iVar3 + 3U & 0xfffffffc;
  puVar2[0xc4] = uVar4;
  puVar2[0x10] = uVar4 * param_4;
  (lpbmi->bmiHeader).biSize = 0x28;
  (lpbmi->bmiHeader).biWidth = iVar1;
  (lpbmi->bmiHeader).biHeight = param_4;
  (lpbmi->bmiHeader).biPlanes = 1;
  hdc = GetDC(param_2);
  h = CreateDIBSection(hdc,lpbmi,0,&local_4,(HANDLE)0x0,0);
  hdc_00 = CreateCompatibleDC(hdc);
  pvVar5 = SelectObject(hdc_00,h);
  ReleaseDC(param_2,hdc);
  puVar2[4] = hdc_00;
  puVar2[5] = local_4;
  puVar2[6] = lpbmi;
  puVar2[7] = h;
  puVar2[8] = pvVar5;
  puVar2[9] = lpbmi->bmiColors;
  puVar2[10] = 0;
  puVar2[0x24] = 0;
  puVar2[0x25] = 0;
  puVar2[0xd] = param_2;
  puVar2[0xe] = param_1;
  puVar2[0xb0] = 0;
  puVar2[0xb1] = 0;
  puVar2[0xc3] = 0;
  FUN_00401030((int)puVar2);
  puVar2[0x26] = 0;
  FUN_00401a70((int)puVar2,(byte *)"FixedSys",0xe,0,0);
  *(undefined2 *)(puVar2 + 0x13) = 0;
  FUN_004022d0((int)puVar2,0);
  return puVar2;
}

// ----------------------------------------------------------------------------
// FUN_00403310 @ 0x00403310
// ----------------------------------------------------------------------------
int __cdecl FUN_00403310(int param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  UINT UVar2;
  int cy;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 local_300 [768];
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_0040f060(param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_0040f1c0();
      cy = FUN_0040f1d0();
      piVar3 = FUN_00403190(*(undefined4 *)(param_1 + 0x38),*(HWND *)(param_1 + 0x34),iVar1,cy,1);
      FUN_0040f1e0(0,0,iVar1,cy,piVar3[5],local_300);
      puVar4 = local_300;
      UVar2 = FUN_0040f1b0();
      FUN_00401c60((int)piVar3,UVar2,(int)puVar4);
      puVar4 = local_300;
      UVar2 = FUN_0040f1b0();
      FUN_00401c60(param_1,UVar2,(int)puVar4);
      FUN_00401d90();
      BitBlt(*(HDC *)(param_1 + 0x10),param_3,param_4,iVar1,cy,(HDC)piVar3[4],0,0,0xcc0020);
      FUN_0040f1a0();
      FUN_00401ea0(piVar3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_0040f060(param_2);
    if (iVar1 == 0) {
      FUN_0040f1e0(param_3,param_4,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                   *(int *)(param_1 + 0x14),local_300);
      puVar4 = local_300;
      UVar2 = FUN_0040f1b0();
      FUN_00401c60(param_1,UVar2,(int)puVar4);
      FUN_00401d90();
      FUN_0040f1a0();
      return 0;
    }
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_00403460 @ 0x00403460
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_00403460(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6)

{
  HWND pHVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  int local_50;
  int local_4c;
  int local_48;
  HWND local_44;
  char local_40 [64];
  
  local_44 = (HWND)0x0;
  FUN_00411eb0(param_2,local_40);
  FUN_00411da0(local_40,(byte *)local_40);
  iVar2 = 5;
  bVar5 = true;
  pcVar3 = local_40;
  pcVar4 = ".bmp";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    local_50 = 1;
  }
  else {
    iVar2 = 5;
    bVar5 = true;
    pcVar3 = local_40;
    pcVar4 = ".mag";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      local_50 = 2;
    }
    else {
      iVar2 = 5;
      bVar5 = true;
      pcVar3 = local_40;
      pcVar4 = ".jpg";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        return 1;
      }
      local_50 = 3;
    }
  }
  if (param_6 == 0) {
    pHVar1 = local_44;
  }
  else {
    if (local_50 == 1) {
      pHVar1 = (HWND)FUN_00402520((char *)param_2,&local_48,&local_4c);
    }
    else if (local_50 == 2) {
      pHVar1 = (HWND)FUN_00402630((char *)param_2,&local_48,&local_4c);
    }
    else if (local_50 == 3) {
      pHVar1 = (HWND)FUN_00402750((char *)param_2,&local_48,&local_4c);
    }
    else {
      pHVar1 = local_44;
    }
    if (pHVar1 != (HWND)0x0) {
      return 2;
    }
    if (param_3 == 0) {
      param_3 = local_48;
    }
    if (param_4 == 0) {
      param_4 = local_4c;
    }
    iVar2 = FUN_0040f890(param_5);
    local_44 = *(HWND *)(iVar2 + 0xc);
    FUN_004108a0(param_5,param_6,-1,-1,param_3,param_4,local_48,local_4c,local_44);
    param_1 = FUN_0040f890(param_5);
    param_3 = 0;
    param_4 = 0;
    pHVar1 = (HWND)0x0;
  }
  if (local_50 == 1) {
    pHVar1 = (HWND)FUN_00402440(param_1,(char *)param_2,param_3,param_4);
  }
  else if (local_50 == 2) {
    pHVar1 = (HWND)FUN_00403310(param_1,(char *)param_2,param_3,param_4);
  }
  else if (local_50 == 3) {
    pHVar1 = (HWND)FUN_00402660(param_1,(char *)param_2,param_3,param_4);
  }
  if (pHVar1 != (HWND)0x0) {
    return 2;
  }
  if (local_44 != (HWND)0x0) {
    FUN_00402790(param_1,0);
  }
  FUN_004021c0(param_1);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00403640 @ 0x00403640
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_00403640(void *param_1)

{
  char cVar1;
  byte bVar2;
  char *in_EAX;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *extraout_ECX;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  bool bVar10;
  byte local_104 [260];
  
  iVar6 = 0;
  DAT_0041e238 = 0;
  cVar1 = *in_EAX;
  DAT_0041e240 = 0;
  DAT_0041e088 = 0;
  DAT_0041e090 = 0;
  uVar3 = hsp_tolower(param_1,(int)cVar1);
  local_104[0] = (byte)uVar3;
  if (cVar1 != '\0') {
    pbVar7 = local_104;
    pbVar8 = local_104;
    do {
      bVar2 = pbVar7[(int)(in_EAX + (1 - (int)local_104))];
      pbVar7 = pbVar7 + 1;
      uVar3 = hsp_tolower(pbVar8,(int)(char)bVar2);
      *pbVar7 = (byte)uVar3;
      pbVar8 = extraout_ECX;
    } while (bVar2 != 0);
  }
  if ((DAT_0041e24c == 0) || (pbVar7 = (byte *)(DAT_0041e24c + 0x10), DAT_0041e23c < 1)) {
    return 0xffffffff;
  }
  do {
    pbVar8 = local_104;
    pbVar4 = pbVar7;
    do {
      bVar2 = *pbVar4;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_004036ea:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004036ef;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar4[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_004036ea;
      pbVar4 = pbVar4 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar5 = 0;
LAB_004036ef:
    if (iVar5 == 0) {
      puVar9 = (undefined4 *)&DAT_0041e1b8;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *(undefined4 *)pbVar7;
        pbVar7 = pbVar7 + 4;
        puVar9 = puVar9 + 1;
      }
      if (iVar6 == -1) {
        return 0xffffffff;
      }
      DAT_0041e0a0 = DAT_0041e1d4;
      DAT_0041e098 = DAT_0041e1d0;
      DAT_0041e1b0 = (FILE *)hsp_fopen(&DAT_0041e0a8,"rb");
      if (DAT_0041e1b0 == (FILE *)0x0) {
        return 0xffffffff;
      }
      fseek(DAT_0041e1b0,DAT_0041e1ac + DAT_0041e098,0);
      DAT_0041e238 = DAT_0041e1cc;
      if (DAT_0041e1cc != 0) {
        DAT_0041e088 = (DAT_0041e1cc & 0xff) + 0x55 ^ DAT_0041e1cc >> 0x10 & 0xff;
        DAT_0041e090 = (DAT_0041e1cc >> 8 & 0xff) + 0xaa ^ DAT_0041e1cc >> 0x18;
      }
      DAT_0041e09c = 0;
      DAT_0041e240 = 1;
      return 0;
    }
    pbVar7 = pbVar7 + 0x20;
    iVar6 = iVar6 + 1;
    if (DAT_0041e23c <= iVar6) {
      return 0xffffffff;
    }
  } while( true );
}

// ----------------------------------------------------------------------------
// FUN_004037d0 @ 0x004037d0
// ----------------------------------------------------------------------------
void FUN_004037d0(void)

{
  if (DAT_0041e248 == 0) {
    fclose(DAT_0041e1b0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_004037f0 @ 0x004037f0
// ----------------------------------------------------------------------------
uint __cdecl FUN_004037f0(char *param_1,uint param_2,FILE *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  
  if (DAT_0041e248 == 0) {
    param_2 = fread(param_1,1,param_2,param_3);
    if ((DAT_0041e238 != 0) && (0 < (int)param_2)) {
      cVar3 = (char)DAT_0041e088;
      cVar4 = (char)DAT_0041e0a4;
      cVar1 = (char)DAT_0041e090;
      cVar2 = (char)DAT_0041e094;
      if (0 < (int)param_2) {
        sVar6 = param_2;
        do {
          DAT_0041e09c = DAT_0041e09c + (*param_1 - (cVar1 + cVar2) ^ cVar3 + cVar4);
          *param_1 = DAT_0041e09c;
          param_1 = param_1 + 1;
          sVar6 = sVar6 - 1;
        } while (sVar6 != 0);
      }
    }
  }
  else {
    if (DAT_0041d348 <= (int)(DAT_0041d344 + param_2)) {
      param_2 = DAT_0041d348 - DAT_0041d344;
    }
    if (0 < (int)param_2) {
      pcVar7 = (char *)(DAT_0041d340 + DAT_0041d344);
      for (uVar5 = param_2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar5 = param_2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *param_1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        param_1 = param_1 + 1;
      }
      DAT_0041d344 = DAT_0041d344 + param_2;
      return param_2;
    }
  }
  return param_2;
}

