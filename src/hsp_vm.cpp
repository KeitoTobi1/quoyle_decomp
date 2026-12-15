// Module: hsp_vm.cpp
// Description: HSP2 Virtual Machine & Built-in Commands

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_0040a920 @ 0x0040a920
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_0040a920(void)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  
  piVar2 = (int *)FUN_00408470();
  DAT_0041faa0 = piVar2;
  if (piVar2 == (int *)0x0) {
    return 0x100;
  }
  DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
  if (DAT_0041fadc != 0) {
    return 2;
  }
  if (DAT_004206c8 == 0x2b) {
    FUN_00408270();
    if (DAT_0041fadc == 0) {
      if (DAT_004206c8 == 0x3d) {
        FUN_00408270();
      }
      else if (DAT_004206c8 == 0x2b) {
        *piVar2 = *piVar2 + 1;
        FUN_00408270();
        return 0;
      }
    }
    DAT_00420010 = 0;
    DAT_00420634 = FUN_004089c0();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
    if (DAT_0041fac8 == 0) {
      *DAT_0041faa0 = *DAT_0041faa0 + 1;
      return 0;
    }
    if (DAT_0041fac8 == 1) {
      *DAT_0041faa0 = *DAT_0041faa0 + DAT_00420838;
      return 0;
    }
    pcVar3 = DAT_0041fb14;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar4 = (int)pcVar3 - (int)DAT_0041fb14;
    pcVar3 = (char *)((int)DAT_0041faa0 + -1);
    do {
      pcVar6 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar6 != '\0');
    DAT_00420634 = 0;
    pcVar6 = DAT_0041fb14;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar3 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar3 = pcVar3 + 1;
    }
    return 0;
  }
  if (DAT_004206c8 == 0x2d) {
    FUN_00408270();
    if (DAT_0041fadc == 0) {
      if (DAT_004206c8 == 0x3d) {
        FUN_00408270();
      }
      else if (DAT_004206c8 == 0x2d) {
        *piVar2 = *piVar2 + -1;
        FUN_00408270();
        return 0;
      }
    }
    DAT_00420010 = 0;
    DAT_00420634 = FUN_004089c0();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
    if (DAT_0041fac8 == 0) {
      *DAT_0041faa0 = *DAT_0041faa0 + -1;
      return 0;
    }
    *DAT_0041faa0 = *DAT_0041faa0 - DAT_00420838;
    return 0;
  }
  if (DAT_004206c8 != 0x3d) {
    return 2;
  }
  FUN_00408270();
  DAT_00420010 = 0;
  DAT_00420634 = FUN_004089c0();
  piVar2 = DAT_0041faa0;
  if (DAT_00420634 != 0) {
    return DAT_00420634;
  }
  if (DAT_0041fac8 == 1) {
    *DAT_0041fcd0 = 4;
    *piVar2 = DAT_00420838;
    if (DAT_00420010 == -1) {
      return 0;
    }
  }
  else {
    *DAT_0041fcd0 = 2;
    pcVar3 = DAT_0041fb14;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      *(char *)piVar2 = cVar1;
      piVar2 = (int *)((int)piVar2 + 1);
    } while (cVar1 != '\0');
    if (DAT_00420010 == -1) {
      return 0;
    }
  }
  iVar7 = 4;
  if (*DAT_0041fcd0 == 2) {
    iVar7 = *(int *)(DAT_0041fcd0 + 4) << 2;
    iVar8 = 2;
  }
  else {
    iVar8 = 1;
  }
  DAT_00420634 = FUN_004089c0();
  pcVar3 = DAT_0041fb14;
  while( true ) {
    if (DAT_00420634 != 0) {
      DAT_0041fb14 = pcVar3;
      return DAT_00420634 & (DAT_00420634 == 0xffffffff) - 1;
    }
    DAT_0041fb14 = pcVar3;
    if (DAT_0041fac8 != iVar8) break;
    piVar2 = (int *)((int)DAT_0041faa0 + iVar7);
    DAT_0041faa0 = piVar2;
    if (DAT_0041fac8 == 1) {
      *piVar2 = DAT_00420838;
    }
    else {
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        *(char *)piVar2 = cVar1;
        piVar2 = (int *)((int)piVar2 + 1);
      } while (cVar1 != '\0');
    }
    DAT_00420634 = FUN_004089c0();
    pcVar3 = DAT_0041fb14;
  }
  return 6;
}

// ----------------------------------------------------------------------------
// FUN_0040ab90 @ 0x0040ab90
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ab90(int param_1)

{
  byte *pbVar1;
  
  if (param_1 == -1) {
    *DAT_00420018 = *DAT_00420018 & 0xefff;
    DAT_00420018[4] = DAT_00420018[4] & 0xefff;
    DAT_00420018[8] = DAT_00420018[8] & 0xefff;
    DAT_00420018[0xc] = DAT_00420018[0xc] & 0xefff;
    DAT_00420018[0x10] = DAT_00420018[0x10] & 0xefff;
    return;
  }
  pbVar1 = (byte *)((int)DAT_00420018 + param_1 * 8 + 1);
  *pbVar1 = *pbVar1 & 0xef;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040abe0 @ 0x0040abe0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040abe0(int param_1)

{
  if ((*(ushort *)(DAT_00420018 + param_1 * 8) & 0x1000) == 0) {
    return 0;
  }
  DAT_0041fae4 = *(undefined4 *)(DAT_00420018 + 4 + param_1 * 8);
  DAT_00420830 = (int)*(short *)(DAT_00420018 + param_1 * 8) & 0xfff;
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_0040ac20 @ 0x0040ac20
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

int __cdecl FUN_0040ac20(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  FILE *pFVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  
  DAT_00420004 = (char *)0x0;
  DAT_0041fbc0 = (char *)0x0;
  DAT_0041fcd8 = (char *)0x0;
  DAT_0041fab0 = (char *)0x0;
  DAT_0041fdf0 = (char *)0x0;
  DAT_00420024 = (char *)0x0;
  DAT_0041faa4 = (undefined4 *)0x0;
  pFVar5 = (FILE *)FUN_00403c70(&DAT_00420730);
  if (pFVar5 == (FILE *)0x0) {
    wsprintfA(DAT_004206d0,&DAT_0041a424,&DAT_00420730);
    return 1;
  }
  FUN_004037f0(&DAT_004206d8,0x50,pFVar5);
  uVar1 = DAT_004206ec;
  pcVar4 = DAT_004206d0;
  if ((((DAT_004206d8 != 'H') || (DAT_004206d9 != 'S')) || (DAT_004206da != 'P')) ||
     (DAT_004206db != '2')) {
    *(undefined4 *)DAT_004206d0 = ((uint32_t)(uintptr_t)"Invalid file");
    *(undefined4 *)(pcVar4 + 4) = slice_u32("Invalid file", 4);
    *(undefined4 *)(pcVar4 + 8) = slice_u32("Invalid file", 8);
    pcVar4[0xc] = "Invalid file"[0xc];
    FUN_004037d0();
    return 1;
  }
  if (DAT_004206dc < 0x206) {
    *(undefined4 *)DAT_004206d0 = ((uint32_t)(uintptr_t)"Version Error");
    *(undefined4 *)(pcVar4 + 4) = slice_u32("Version Error", 4);
    *(undefined4 *)(pcVar4 + 8) = slice_u32("Version Error", 8);
    *(undefined2 *)(pcVar4 + 0xc) = slice_u16("Version Error", 12);
    FUN_004037d0();
    return 1;
  }
  if (DAT_004206ec != 0) {
    DAT_0041fcd8 = (char *)FUN_00411ce0(DAT_004206ec);
    FUN_004037f0(DAT_0041fcd8,uVar1,pFVar5);
  }
  uVar1 = DAT_004206f4;
  if (DAT_004206f4 != 0) {
    DAT_0041fab0 = (char *)FUN_00411ce0(DAT_004206f4);
    FUN_004037f0(DAT_0041fab0,uVar1,pFVar5);
  }
  uVar1 = DAT_004206fc;
  if (DAT_004206fc != 0) {
    DAT_0041fdf0 = (char *)FUN_00411ce0(DAT_004206fc);
    FUN_004037f0(DAT_0041fdf0,uVar1,pFVar5);
  }
  DAT_0041fb34 = DAT_004206e0;
  *(int *)(param_1 + 0x3c) = DAT_004206e0;
  *(uint *)(param_1 + 0x30) = DAT_00420704;
  if (DAT_00420704 != 0) {
    DAT_00420024 = (char *)FUN_00411ce0(DAT_00420704);
    FUN_004037f0(DAT_00420024,*(uint *)(param_1 + 0x30),pFVar5);
  }
  uVar1 = DAT_0042070c;
  if (DAT_0042070c != 0) {
    DAT_0041fbc0 = (char *)FUN_00411ce0(DAT_0042070c);
    FUN_004037f0(DAT_0041fbc0,uVar1,pFVar5);
  }
  uVar2 = DAT_00420714;
  if (DAT_00420714 != 0) {
    DAT_00420004 = (char *)FUN_00411ce0(DAT_00420714);
    FUN_004037f0(DAT_00420004,uVar2,pFVar5);
  }
  uVar3 = DAT_0042071c;
  bVar10 = DAT_0042071c != 0;
  DAT_0041faa8 = (char *)0x0;
  *(uint *)(param_1 + 0x34) = DAT_0042071c >> 4;
  if (bVar10) {
    DAT_0041faa8 = (char *)FUN_00411ce0(uVar3);
    FUN_004037f0(DAT_0041faa8,uVar3,pFVar5);
  }
  uVar3 = DAT_00420724;
  bVar10 = DAT_00420724 != 0;
  *(uint *)(param_1 + 0x38) = DAT_00420724 / 0x18;
  DAT_0041fab4 = (char *)0x0;
  if (bVar10) {
    DAT_0041fab4 = (char *)FUN_00411ce0(uVar3);
    FUN_004037f0(DAT_0041fab4,uVar3,pFVar5);
  }
  FUN_004037d0();
  if (DAT_0041fb34 != 0) {
    puVar6 = FUN_00411ce0(DAT_0041fb34 << 5);
    DAT_0041faa4 = puVar6;
    if (0 < DAT_0041fb34) {
      iVar8 = DAT_0041fb34;
      do {
        DAT_0042001c = (uint16_t*)(puVar6);
        *(undefined2 *)puVar6 = 4;
        *(undefined2 *)((int)DAT_0042001c + 2) = 0;
        DAT_0042001c[1] = 1;
        DAT_0042001c[2] = 0x10;
        DAT_0042001c[3] = 0;
        puVar7 = FUN_00407f80();
        puVar6 = puVar6 + 8;
        iVar8 = iVar8 + -1;
        DAT_0042001c[7] = puVar7;
      } while (iVar8 != 0);
    }
  }
  DAT_0041fae0 = (uint32_t*)(DAT_0041fcd8);
  DAT_0041fad4 = 0;
  DAT_0041facc = 0;
  DAT_0041fae4 = 0;
  DAT_004206cc = 0;
  DAT_0042000c = 0;
  DAT_0041fb10 = 0;
  DAT_0041fabc = 0;
  iVar8 = FUN_00407740((int)DAT_0041fbc0,uVar1,(int)DAT_00420004,uVar2);
  if (iVar8 == 0) {
    return 0;
  }
  pcVar4 = DAT_004206d0 + -1;
  do {
    pcVar9 = pcVar4;
    pcVar4 = pcVar9 + 1;
  } while (pcVar9[1] != '\0');
  *(undefined4 *)(pcVar9 + 1) = DAT_0041a400;
  *(undefined4 *)(pcVar9 + 5) = DAT_0041a404;
  *(undefined4 *)(pcVar9 + 9) = DAT_0041a408;
  *(undefined4 *)(pcVar9 + 0xd) = DAT_0041a40c;
  pcVar9[0x11] = DAT_0041a410;
  return iVar8;
}

// ----------------------------------------------------------------------------
// FUN_0040afc0 @ 0x0040afc0
// ----------------------------------------------------------------------------
void FUN_0040afc0(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_0041fb34 != 0) && (iVar1 = 0, 0 < DAT_0041fb34)) {
    iVar2 = 0;
    do {
      FUN_00408150(iVar2 + (int)DAT_0041faa4);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x20;
    } while (iVar1 < DAT_0041fb34);
  }
  if (DAT_0041faa8 != (void *)0x0) {
    free(DAT_0041faa8);
  }
  if (DAT_0041fab4 != (void *)0x0) {
    free(DAT_0041fab4);
  }
  if (DAT_0041fbc0 != (void *)0x0) {
    free(DAT_0041fbc0);
  }
  if (DAT_00420004 != (void *)0x0) {
    free(DAT_00420004);
  }
  if (DAT_00420024 != (void *)0x0) {
    free(DAT_00420024);
  }
  if (DAT_0041faa4 != (void *)0x0) {
    free(DAT_0041faa4);
  }
  if (DAT_0041fdf0 != (void *)0x0) {
    free(DAT_0041fdf0);
  }
  if (DAT_0041fab0 != (void *)0x0) {
    free(DAT_0041fab0);
  }
  if (DAT_0041fcd8 != (void *)0x0) {
    free(DAT_0041fcd8);
  }
  FUN_00407be0();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b0a0 @ 0x0040b0a0
// ----------------------------------------------------------------------------
void FUN_0040b0a0(void)

{
  int iVar1;
  
  DAT_0041fdfc = 0;
  DAT_0041fb0c = FUN_00411ce0(0x40);
  FUN_00407f40();
  DAT_00420018 = FUN_00411ce0(0x28);
  iVar1 = 0;
  do {
    *(undefined2 *)(iVar1 + (int)DAT_00420018) = 0;
    iVar1 = iVar1 + 8;
  } while (iVar1 < 0x28);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b0f0 @ 0x0040b0f0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_0040b0f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_0041fab0;
  DAT_00420834 = (undefined4 *)(param_1 * 0x40 + DAT_0041fb0c);
  *DAT_00420834 = DAT_0041fcd8;
  uVar3 = DAT_00420024;
  DAT_00420834[1] = uVar1;
  uVar2 = DAT_0041fdf0;
  DAT_00420834[2] = uVar3;
  uVar1 = DAT_0041fbc0;
  DAT_00420834[3] = uVar2;
  uVar2 = DAT_00420004;
  DAT_00420834[4] = uVar1;
  uVar1 = DAT_0041faa8;
  DAT_00420834[5] = uVar2;
  uVar2 = DAT_0041fab4;
  DAT_00420834[10] = uVar1;
  uVar1 = DAT_0041faa4;
  DAT_00420834[0xb] = uVar2;
  uVar2 = DAT_0041fae0;
  DAT_00420834[6] = uVar1;
  uVar1 = DAT_0041fb34;
  DAT_00420834[7] = uVar2;
  DAT_00420834[0xf] = uVar1;
  DAT_00420834[9] = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b170 @ 0x0040b170
// ----------------------------------------------------------------------------
int __cdecl FUN_0040b170(int param_1)

{
  return param_1 * 0x40 + DAT_0041fb0c;
}

// ----------------------------------------------------------------------------
// FUN_0040b180 @ 0x0040b180
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040b180(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)&DAT_00420730 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar3] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_0040b170(DAT_0041fdfc);
  iVar2 = FUN_0040ac20(iVar3);
  iVar3 = DAT_0041fdfc;
  if (iVar2 == 0) {
    DAT_0041fdfc = DAT_0041fdfc + 1;
    FUN_0040b0f0(iVar3);
    return 0;
  }
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_0040b1d0 @ 0x0040b1d0
// ----------------------------------------------------------------------------
void FUN_0040b1d0(void)

{
  FUN_0040afc0();
  FUN_00407f70();
  free(DAT_00420018);
  free(DAT_0041fb0c);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b200 @ 0x0040b200
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_0040b200(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = DAT_004206c8;
  DAT_0041fb30 = DAT_004206c8;
  FUN_00408990();
  iVar7 = (iVar7 + -0x10) * 0x10 + DAT_0041faa8;
  if ((*(byte *)(iVar7 + 4) & 0xf) == 0) {
    DAT_0042072c = (undefined1 *)FUN_00408d70(0);
  }
  else if ((*(byte *)(iVar7 + 4) & 0xf) == 1) {
    DAT_0042072c = (undefined1 *)FUN_00408470();
    if (DAT_0042072c == (undefined1 *)0x0) {
      return 0x100;
    }
    *(undefined4 *)(&DAT_00420088 + DAT_004206cc * 0x30) = DAT_0042001c;
  }
  else {
    pcVar4 = (char *)FUN_00408e10();
    pcVar5 = &DAT_0041fe00;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    DAT_0042072c = &DAT_0041fe00;
  }
  iVar2 = (int)(uint)*(byte *)(iVar7 + 4) >> 4;
  if (iVar2 == 0) {
    puVar3 = (undefined1 *)FUN_00408d70(0);
  }
  else {
    if (iVar2 == 1) {
      puVar3 = (undefined1 *)FUN_00408470();
      iVar2 = DAT_004206cc;
      if (puVar3 == (undefined1 *)0x0) {
        DAT_0041fccc = puVar3;
        return 0x100;
      }
      DAT_0041fccc = puVar3;
      *(undefined4 *)(&DAT_0042008c + DAT_004206cc * 0x30) = DAT_0042001c;
      goto LAB_0040b2fa;
    }
    pcVar4 = (char *)FUN_00408e10();
    pcVar5 = &DAT_0041fcf0;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    puVar3 = &DAT_0041fcf0;
  }
  iVar2 = DAT_004206cc;
  DAT_0041fccc = puVar3;
LAB_0040b2fa:
  if (0x1f < iVar2) {
    return 9;
  }
  iVar2 = iVar2 + 1;
  *(undefined1 **)(&DAT_00420030 + iVar2 * 0x30) = DAT_0042072c;
  *(undefined1 **)(&DAT_00420034 + iVar2 * 0x30) = puVar3;
  if (DAT_0041fa9c != 0) {
    DAT_004206cc = iVar2;
    return DAT_0041fa9c;
  }
  iVar6 = 2;
  DAT_004206cc = iVar2;
  if (2 < *(short *)(iVar7 + 6)) {
    do {
      DAT_00420634 = FUN_004089c0();
      iVar2 = DAT_004206cc;
      if (0 < (int)DAT_00420634) {
        return DAT_00420634;
      }
      if (DAT_0041fac8 == 0) {
        DAT_00420838 = DAT_0041fac8;
      }
      else if (DAT_0041fac8 != 1) {
        return 6;
      }
      *(int *)(&DAT_00420030 + (iVar6 + DAT_004206cc * 0xc) * 4) = DAT_00420838;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(short *)(iVar7 + 6));
  }
  iVar6 = DAT_0041fcd8;
  *(undefined4 *)(&DAT_0041fb3c + iVar2 * 4) = DAT_0041fdf4;
  DAT_0041fae0 = iVar6 + *(int *)(iVar7 + 0xc) * 2;
  FUN_00408270();
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_0040b3c0 @ 0x0040b3c0
// ----------------------------------------------------------------------------
undefined4 FUN_0040b3c0(void)

{
  return DAT_004206d0;
}

// ----------------------------------------------------------------------------
// FUN_0040b3d0 @ 0x0040b3d0
// ----------------------------------------------------------------------------
undefined4 FUN_0040b3d0(void)

{
  return DAT_0041fb14;
}

// ----------------------------------------------------------------------------
// FUN_0040b3e0 @ 0x0040b3e0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040b3e0(char *param_1)

{
  int iVar1;
  
  FUN_0040b0a0();
  iVar1 = FUN_0040b180(param_1);
  if (iVar1 == 0) {
    FUN_00408270();
    DAT_0041fce8 = 0;
    DAT_0041fce0 = 0;
    DAT_0041fcdc = 0;
    DAT_00420640 = 0;
    return 0;
  }
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_0040b420 @ 0x0040b420
// ----------------------------------------------------------------------------
void __cdecl FUN_0040b420(uint param_1)

{
  DAT_00420640 = DAT_00420640 | param_1;
  return;
}

// ----------------------------------------------------------------------------
// thunk_FUN_0040b1d0 @ 0x0040b440
// ----------------------------------------------------------------------------
void thunk_FUN_0040b1d0(void)

{
  FUN_0040afc0();
  FUN_00407f70();
  free(DAT_00420018);
  free(DAT_0041fb0c);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b450 @ 0x0040b450
// ----------------------------------------------------------------------------
void __cdecl FUN_0040b450(undefined4 param_1)

{
  DAT_0041facc = param_1;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b460 @ 0x0040b460
// ----------------------------------------------------------------------------
uint FUN_0040b460(void)

{
  uint uVar1;
  
  switch(DAT_0041fadc) {
  case 4:
    uVar1 = FUN_0040a920();
    return uVar1;
  default:
    FUN_00408990();
    return 1;
  case 7:
    FUN_00408990();
    return 0x12;
  case 8:
    uVar1 = FUN_00409010();
    return uVar1;
  case 9:
    uVar1 = FUN_00404b30();
    return uVar1;
  case 10:
    uVar1 = FUN_004079a0();
    return uVar1;
  case 0xb:
    uVar1 = FUN_00408f70();
    return uVar1;
  case 0xc:
    uVar1 = FUN_0040b200();
    return uVar1;
  case 0xf:
    DAT_0041facc = 0xffffffff;
    return 0;
  }
}

// ----------------------------------------------------------------------------
// FUN_0040b4f0 @ 0x0040b4f0
// ----------------------------------------------------------------------------
uint32_t FUN_0040b4f0(void)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0041facc == -1) {
    return DAT_0041facc;
  }
  DAT_0041facc = 0;
  if (DAT_0041fce8 != 0) {
    DAT_0041facc = FUN_00407710();
    if (DAT_0041facc != 0) {
      return DAT_0041facc;
    }
    DAT_0041fce8 = 0;
  }
  DAT_0041facc = 0;
  if (DAT_0041fae4 != 0) {
    DAT_00420000 = DAT_0041fcd8 + *(int *)(DAT_0041fdf0 + DAT_0041fae4 * 4) * 2;
    DAT_0041fae4 = 0;
    if (DAT_00420830 == 0) {
      DAT_0041fae0 = DAT_00420000;
      FUN_00408270();
      DAT_0042000c = 0;
    }
    else {
      iVar2 = FUN_00408fd0();
      if (iVar2 != 0) {
        DAT_0041fae0 = DAT_0041fdf4;
        FUN_00408270();
LAB_0040b5b0:
        FUN_004082e0();
        DAT_0041facc = 0xfffffffd;
        return DAT_0041facc;
      }
    }
  }
  do {
    uVar1 = FUN_0040b460();
    if (uVar1 != 0) {
      if (DAT_0041fabc == 0) goto LAB_0040b5b0;
      DAT_0041fb10 = uVar1;
    }
    if (DAT_0041facc != 0) {
      return DAT_0041facc;
    }
  } while( true );
}

// ----------------------------------------------------------------------------
// FUN_0040b5d0 @ 0x0040b5d0
// ----------------------------------------------------------------------------
void FUN_0040b5d0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0040b170(0);
  iVar2 = *(int *)(iVar1 + 0x34);
  *(undefined4 *)(iVar1 + 0x24) = 1;
  if ((iVar2 != 0) && (0 < iVar2)) {
    piVar3 = (int *)(iVar2 * 0x10 + *(int *)(iVar1 + 0x28) + 0xc);
    do {
      if (*(short *)((int)piVar3 + -0x16) == 0) {
        DAT_0041fae0 = (uint32_t*)(DAT_0041fcd8 + piVar3[-4] * 2);
        FUN_00408270();
        DAT_0041fae4 = 0;
        DAT_0041facc = 0;
        DAT_0042000c = 0;
        DAT_004206cc = 0;
        iVar1 = FUN_0040b4f0();
        if (iVar1 == -3) {
          FUN_004040c0();
        }
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -4;
    } while (iVar2 != 0);
  }
  FUN_00404640();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b660 @ 0x0040b660
// ----------------------------------------------------------------------------
void FUN_0040b660(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int unaff_ESI;
  
  sVar3 = 0;
  *(undefined2 *)(unaff_ESI + 0x104) = 1;
  *(undefined2 *)(unaff_ESI + 0x106) = 1;
  if (0 < *(short *)(unaff_ESI + 0x60)) {
    do {
      iVar1 = *(int *)(unaff_ESI + 100) + sVar3 * 0x28;
      if ((((*(short *)(iVar1 + 4) < 1) || (4 < *(short *)(iVar1 + 4))) ||
          (*(short *)(iVar1 + 6) < 1)) || (4 < *(short *)(iVar1 + 6))) {
        (*(code *)**(undefined4 **)(unaff_ESI + 4))(&DAT_0041a301);
      }
      sVar2 = *(short *)(unaff_ESI + 0x104);
      if (*(short *)(unaff_ESI + 0x104) <= *(short *)(iVar1 + 4)) {
        sVar2 = *(short *)(iVar1 + 4);
      }
      *(short *)(unaff_ESI + 0x104) = sVar2;
      sVar2 = *(short *)(unaff_ESI + 0x106);
      if (*(short *)(unaff_ESI + 0x106) <= *(short *)(iVar1 + 6)) {
        sVar2 = *(short *)(iVar1 + 6);
      }
      sVar3 = sVar3 + 1;
      *(short *)(unaff_ESI + 0x106) = sVar2;
    } while (sVar3 < *(short *)(unaff_ESI + 0x60));
  }
  sVar3 = 0;
  if (0 < *(short *)(unaff_ESI + 0x60)) {
    do {
      iVar1 = *(int *)(unaff_ESI + 100) + sVar3 * 0x28;
      *(int *)(iVar1 + 0x10) =
           ((int)*(short *)(*(int *)(unaff_ESI + 100) + 4 + sVar3 * 0x28) *
            *(int *)(unaff_ESI + 0x44) + -1 + (int)*(short *)(unaff_ESI + 0x104)) /
           (int)*(short *)(unaff_ESI + 0x104);
      sVar3 = sVar3 + 1;
      *(int *)(iVar1 + 0x14) =
           ((int)*(short *)(iVar1 + 6) * *(int *)(unaff_ESI + 0x48) + -1 +
           (int)*(short *)(unaff_ESI + 0x106)) / (int)*(short *)(unaff_ESI + 0x106);
    } while (sVar3 < *(short *)(unaff_ESI + 0x60));
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b750 @ 0x0040b750
// ----------------------------------------------------------------------------
void __cdecl FUN_0040b750(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x7c))(param_1);
  (**(code **)(*param_1 + 0x54))(param_1);
  (**(code **)(*param_1 + 0x78))(param_1);
  (**(code **)(*param_1 + 0x14))(param_1);
  if (param_1[0x19] != 0) {
    (**(code **)(param_1[1] + 0x30))(param_1[0x19]);
  }
  piVar2 = param_1 + 0x1a;
  iVar1 = 4;
  do {
    if (*piVar2 != 0) {
      (**(code **)(param_1[1] + 0x30))(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = param_1 + 0x22;
  iVar1 = 4;
  do {
    if (piVar2[-4] != 0) {
      (**(code **)(param_1[1] + 0x30))(piVar2[-4]);
    }
    if (*piVar2 != 0) {
      (**(code **)(param_1[1] + 0x30))(*piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b7e0 @ 0x0040b7e0
// ----------------------------------------------------------------------------
uint __cdecl FUN_0040b7e0(int *param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  param_1[0xf] = param_1[0xe] + 4;
  uVar3 = FUN_004037f0((char *)(param_1[0xe] + 4),0x8000,(FILE *)param_1[2]);
  param_1[0x10] = uVar3;
  if ((int)uVar3 < 1) {
    (**(code **)param_1[1])(&DAT_0041a301);
  }
  piVar1 = param_1 + 0x10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    return uVar3;
  }
  bVar2 = *(byte *)param_1[0xf];
  param_1[0xf] = (int)((byte *)param_1[0xf] + 1);
  return (uint)bVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040b830 @ 0x0040b830
// ----------------------------------------------------------------------------
void __cdecl FUN_0040b830(int *param_1,int param_2)

{
  int iVar1;
  
  param_1[4] = 2;
  param_1[0x14] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3ff00000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 1;
  param_1[0xb] = 0x100;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  if (param_2 != 0) {
    iVar1 = (**(code **)(param_1[1] + 0x2c))(0x8004);
    param_1[0xe] = iVar1;
    param_1[0x10] = 0;
    *(code *)(*param_1 + 0xc) = (code)(FUN_0040b7e0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040b890 @ 0x0040b890
// ----------------------------------------------------------------------------
void __cdecl FUN_0040b890(int param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x30))(*(undefined4 *)(param_1 + 0x38));
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ba20 @ 0x0040ba20
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ba20(int param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_50c;
  char local_508 [256];
  int aiStack_408 [258];
  
  iVar9 = 0;
  local_50c = 1;
  do {
    uVar10 = (uint)*(short *)(param_1 + local_50c * 2);
    if (0 < (int)uVar10) {
      cVar2 = (char)local_50c;
      pcVar7 = local_508 + iVar9;
      for (uVar4 = uVar10 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(uint *)pcVar7 = CONCAT22(CONCAT11(cVar2,cVar2),CONCAT11(cVar2,cVar2));
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar10 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = cVar2;
        pcVar7 = pcVar7 + 1;
      }
      iVar9 = iVar9 + uVar10;
    }
    local_50c = local_50c + 1;
  } while (local_50c < 0x11);
  local_508[iVar9] = '\0';
  iVar5 = 0;
  iVar3 = 0;
  iVar11 = (int)local_508[0];
  if (local_508[0] != '\0') {
    pcVar7 = local_508;
    do {
      cVar2 = *pcVar7;
      while (cVar2 == iVar11) {
        cVar2 = local_508[iVar3 + 1];
        aiStack_408[iVar3 + 1] = iVar5;
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 1;
      }
      pcVar7 = local_508 + iVar3;
      iVar5 = iVar5 << 1;
      iVar11 = iVar11 + 1;
    } while (local_508[iVar3] != '\0');
  }
  iVar3 = 0;
  if (0 < iVar9) {
    psVar6 = (short *)(param_1 + 0x22);
    do {
      cVar2 = local_508[iVar3];
      *(int *)(param_1 + 0x228 + *psVar6 * 4) = aiStack_408[iVar3 + 1];
      sVar1 = *psVar6;
      iVar3 = iVar3 + 1;
      psVar6 = psVar6 + 1;
      *(char *)(sVar1 + 0x628 + param_1) = cVar2;
    } while (iVar3 < iVar9);
  }
  iVar3 = 0;
  iVar9 = 1;
  piVar8 = (int *)(param_1 + 0x770);
  do {
    sVar1 = *(short *)(param_1 + iVar9 * 2);
    if (sVar1 == 0) {
      *piVar8 = -1;
    }
    else {
      iVar5 = aiStack_408[iVar3 + 1];
      *(short *)(param_1 + 0x7b4 + iVar9 * 2) = (short)iVar3;
      iVar3 = iVar3 + sVar1;
      iVar11 = aiStack_408[iVar3];
      piVar8[-0x11] = iVar5;
      *piVar8 = iVar11;
    }
    iVar9 = iVar9 + 1;
    piVar8 = piVar8 + 1;
  } while (iVar9 < 0x11);
  *(undefined4 *)(param_1 + 0x7b0) = 0xfffff;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040bb60 @ 0x0040bb60
// ----------------------------------------------------------------------------
uint FUN_0040bb60(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int unaff_ESI;
  
  if (DAT_00420864 < unaff_ESI) {
    piVar3 = DAT_00420858;
    do {
      piVar1 = piVar3 + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = (**(code **)(*piVar3 + 0xc))(piVar3);
        piVar3 = DAT_00420858;
      }
      else {
        uVar2 = (uint)*(byte *)piVar3[0xf];
        piVar3[0xf] = (int)((byte *)piVar3[0xf] + 1);
      }
      DAT_00420874 = DAT_00420874 << 8 | uVar2;
      DAT_00420864 = DAT_00420864 + 8;
      if (uVar2 == 0xff) {
        piVar1 = piVar3 + 0x10;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar2 = (**(code **)(*piVar3 + 0xc))(piVar3);
          piVar3 = DAT_00420858;
        }
        else {
          uVar2 = (uint)*(byte *)piVar3[0xf];
          piVar3[0xf] = (int)((byte *)piVar3[0xf] + 1);
        }
        if (uVar2 != 0) {
          *(uint *)(piVar3[1] + 0xc) = uVar2;
          (**(code **)piVar3[1])(&DAT_0041a301);
          piVar3 = DAT_00420858;
        }
      }
    } while (DAT_00420864 < unaff_ESI);
  }
  DAT_00420864 = DAT_00420864 - unaff_ESI;
  return (int)DAT_00420874 >> ((byte)DAT_00420864 & 0x1f) & (1 << ((byte)unaff_ESI & 0x1f)) - 1U;
}

// ----------------------------------------------------------------------------
// FUN_0040bc30 @ 0x0040bc30
// ----------------------------------------------------------------------------
int __cdecl FUN_0040bc30(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_00420864 == 0) {
    uVar4 = FUN_0040bb60();
  }
  else {
    DAT_00420864 = DAT_00420864 + -1;
    uVar4 = DAT_00420874 >> ((byte)DAT_00420864 & 0x1f) & 1;
  }
  piVar2 = (int *)(param_1 + 0x770);
  iVar3 = 1;
  if (*(int *)(param_1 + 0x770) < (int)uVar4) {
    do {
      if (DAT_00420864 == 0) {
        uVar1 = FUN_0040bb60();
      }
      else {
        DAT_00420864 = DAT_00420864 + -1;
        uVar1 = DAT_00420874 >> ((byte)DAT_00420864 & 0x1f) & 1;
      }
      piVar2 = piVar2 + 1;
      uVar4 = uVar1 + uVar4 * 2;
      iVar3 = iVar3 + 1;
    } while (*piVar2 < (int)uVar4);
    if (0x10 < iVar3) {
      (*(code *)**(undefined4 **)(DAT_00420858 + 4))(&DAT_0041a301);
    }
  }
  return (int)*(short *)(param_1 + 0x22 +
                        (((int)*(short *)(param_1 + 0x7b4 + iVar3 * 2) -
                         *(int *)(param_1 + 0x728 + iVar3 * 4)) + uVar4) * 2);
}

// ----------------------------------------------------------------------------
// FUN_0040bcf0 @ 0x0040bcf0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040bcf0(int param_1,int param_2)

{
  sbyte sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  undefined4 *puVar7;
  
  puVar7 = unaff_EBX;
  for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar6 = FUN_0040bc30(param_1);
  uVar2 = 0;
  if (iVar6 != 0) {
    uVar3 = FUN_0040bb60();
    if ((int)uVar3 < 1 << ((byte)iVar6 - 1 & 0x1f)) {
      uVar3 = (uVar3 - (1 << ((byte)iVar6 & 0x1f))) + 1;
    }
    uVar2 = (undefined2)uVar3;
  }
  *(undefined2 *)unaff_EBX = uVar2;
  iVar6 = 1;
  do {
    uVar3 = FUN_0040bc30(param_2);
    iVar4 = (int)uVar3 >> 4;
    if ((uVar3 & 0xf) == 0) {
      if (iVar4 != 0xf) {
        return;
      }
    }
    else {
      uVar5 = FUN_0040bb60();
      sVar1 = (sbyte)(uVar3 & 0xf);
      if ((int)uVar5 < 1 << (sVar1 - 1U & 0x1f)) {
        uVar5 = (uVar5 - (1 << sVar1)) + 1;
      }
      *(short *)((int)unaff_EBX + (iVar6 + iVar4) * 2) = (short)uVar5;
    }
    iVar6 = iVar6 + iVar4 + 1;
  } while (iVar6 < 0x40);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040be40 @ 0x0040be40
// ----------------------------------------------------------------------------
void FUN_0040be40(void)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  
  DAT_00420864 = 0;
  do {
    do {
      piVar1 = unaff_ESI + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar3 = (**(code **)(*unaff_ESI + 0xc))();
      }
      else {
        uVar3 = (uint)*(byte *)unaff_ESI[0xf];
        unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
      }
    } while (uVar3 != 0xff);
    do {
      piVar1 = unaff_ESI + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar3 = (**(code **)(*unaff_ESI + 0xc))();
      }
      else {
        uVar3 = (uint)*(byte *)unaff_ESI[0xf];
        unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
      }
    } while (uVar3 == 0xff);
  } while (uVar3 == 0);
  if (uVar3 != (int)(short)unaff_ESI[0x55] + 0xd0U) {
    *(uint *)(unaff_ESI[1] + 0xc) = uVar3;
    *(int *)(unaff_ESI[1] + 0x10) = (int)(short)unaff_ESI[0x55];
    (**(code **)unaff_ESI[1])(&DAT_0041a301);
  }
  sVar2 = 0;
  if (0 < (short)unaff_ESI[0x43]) {
    do {
      iVar4 = (int)sVar2;
      sVar2 = sVar2 + 1;
      *(undefined2 *)((int)unaff_ESI + iVar4 * 2 + 0x13e) = 0;
    } while (sVar2 < (short)unaff_ESI[0x43]);
  }
  unaff_ESI[0x54] = unaff_ESI[0x40];
  *(ushort *)(unaff_ESI + 0x55) = (byte)((char)unaff_ESI[0x55] + 1) & 7;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040bfb0 @ 0x0040bfb0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040bfb0(int *param_1)

{
  if (param_1[0x3e] == 0) {
    *(undefined1 **)(*param_1 + 0x18) = (void*)(uintptr_t)&LAB_0040bd90;
    *(undefined1 **)(*param_1 + 0x1c) = (void*)(uintptr_t)&LAB_0040bf10;
    *(undefined **)(*param_1 + 0x20) = &DAT_0040ba10;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040bfe0 @ 0x0040bfe0
// ----------------------------------------------------------------------------
void __fastcall FUN_0040bfe0(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int unaff_EDI;
  
  psVar4 = (short int*)(&DAT_0041a438);
  iVar5 = 0x40;
  do {
    sVar1 = *param_2;
    sVar2 = *param_1;
    sVar3 = *psVar4;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    psVar4 = psVar4 + 1;
    iVar5 = iVar5 + -1;
    *(short *)(unaff_EDI + sVar3 * 2) = sVar1 * sVar2;
  } while (iVar5 != 0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040c1c0 @ 0x0040c1c0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040c1c0(int *param_1)

{
  if ((short)param_1[0x43] == 1) {
    *(undefined1 **)(*param_1 + 0x28) = (void*)(uintptr_t)&LAB_0040c010;
    *(undefined **)(*param_1 + 0x24) = &DAT_0040ba10;
    *(undefined **)(*param_1 + 0x2c) = &DAT_0040ba10;
    return;
  }
  *(undefined1 **)(*param_1 + 0x28) = (void*)(uintptr_t)&LAB_0040c090;
  *(undefined **)(*param_1 + 0x24) = &DAT_0040ba10;
  *(undefined **)(*param_1 + 0x2c) = &DAT_0040ba10;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040c880 @ 0x0040c880
// ----------------------------------------------------------------------------
void __fastcall FUN_0040c880(short *param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = (int)param_1[in_EAX * 6];
  iVar7 = ((int)param_1[in_EAX * 4] + (int)*param_1) * 0xb505;
  iVar3 = ((int)*param_1 - (int)param_1[in_EAX * 4]) * 0xb505;
  iVar1 = param_1[in_EAX * 2] * 0x61f8 + iVar6 * -0xec83;
  iVar6 = param_1[in_EAX * 2] * 0xec83 + iVar6 * 0x61f8;
  iVar4 = iVar3 + iVar1;
  iVar3 = iVar3 - iVar1;
  iVar2 = iVar6 + iVar7;
  iVar7 = iVar7 - iVar6;
  iVar8 = (int)param_1[in_EAX * 5];
  iVar1 = (int)param_1[in_EAX * 3];
  iVar6 = (iVar1 - iVar8) * 0xb505 + 0x2000 >> 0xe;
  iVar5 = (iVar8 + iVar1) * 0xb505 + 0x2000 >> 0xe;
  iVar1 = param_1[in_EAX] * 4 + iVar5;
  iVar9 = param_1[in_EAX * 7] * 4;
  iVar8 = iVar6 + iVar9;
  iVar5 = param_1[in_EAX] * 4 - iVar5;
  iVar9 = iVar9 - iVar6;
  iVar6 = iVar1 * 0x3ec5 + iVar8 * 0xc7c;
  iVar1 = iVar1 * 0xc7c + iVar8 * -0x3ec5;
  iVar8 = iVar9 * 0x3537 + iVar5 * 0x238e;
  iVar5 = iVar5 * 0x3537 + iVar9 * -0x238e;
  *param_1 = (short)(iVar6 + 0x10000 + iVar2 >> 0x11);
  param_1[in_EAX] = (short)(iVar5 + 0x10000 + iVar4 >> 0x11);
  param_1[in_EAX * 2] = (short)(iVar8 + 0x10000 + iVar3 >> 0x11);
  param_1[in_EAX * 3] = (short)(iVar1 + 0x10000 + iVar7 >> 0x11);
  param_1[in_EAX * 4] = (short)((iVar7 - iVar1) + 0x10000 >> 0x11);
  param_1[in_EAX * 5] = (short)((iVar3 - iVar8) + 0x10000 >> 0x11);
  param_1[in_EAX * 6] = (short)((iVar4 - iVar5) + 0x10000 >> 0x11);
  param_1[in_EAX * 7] = (short)((iVar2 - iVar6) + 0x10000 >> 0x11);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ca90 @ 0x0040ca90
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ca90(short *param_1)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 8;
  psVar2 = param_1;
  do {
    FUN_0040c880(psVar2);
    psVar2 = psVar2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 8;
  do {
    FUN_0040c880(param_1);
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040cae0 @ 0x0040cae0
// ----------------------------------------------------------------------------
int FUN_0040cae0(void)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  
  iVar4 = unaff_ESI[0x10];
  unaff_ESI[0x10] = iVar4 + -1;
  if (iVar4 + -1 < 0) {
    uVar3 = (**(code **)(*unaff_ESI + 0xc))();
  }
  else {
    uVar3 = (uint)*(byte *)unaff_ESI[0xf];
    unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
  }
  piVar1 = unaff_ESI + 0x10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    iVar4 = (**(code **)(*unaff_ESI + 0xc))();
    return uVar3 * 0x100 + iVar4;
  }
  bVar2 = *(byte *)unaff_ESI[0xf];
  unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
  return uVar3 * 0x100 + (uint)bVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040cb30 @ 0x0040cb30
// ----------------------------------------------------------------------------
void FUN_0040cb30(void)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  
  iVar2 = FUN_0040cae0();
  iVar2 = iVar2 + -2;
  if (0 < iVar2) {
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        (**(code **)(*in_EAX + 0xc))();
      }
      else {
        in_EAX[0xf] = in_EAX[0xf] + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040cb60 @ 0x0040cb60
// ----------------------------------------------------------------------------
void __cdecl FUN_0040cb60(int *param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  uint uStack_22c;
  ushort auStack_224 [18];
  ushort auStack_200 [256];
  
  iVar2 = FUN_0040cae0();
  iVar2 = iVar2 + -2;
  while (0 < iVar2) {
    piVar3 = param_1 + 0x10;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 < 0) {
      uStack_22c = (**(code **)(*param_1 + 0xc))(param_1);
    }
    else {
      uStack_22c = (uint)*(byte *)param_1[0xf];
      param_1[0xf] = (int)((byte *)param_1[0xf] + 1);
    }
    iVar6 = 0;
    auStack_224[0] = 0;
    iVar4 = 1;
    do {
      piVar3 = param_1 + 0x10;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 < 0) {
        uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
      }
      else {
        uVar1 = (ushort)*(byte *)param_1[0xf];
        param_1[0xf] = (int)((byte *)param_1[0xf] + 1);
      }
      auStack_224[iVar4] = uVar1;
      iVar6 = iVar6 + (short)uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x11);
    if (0x100 < iVar6) {
      (**(code **)param_1[1])(&DAT_0041a301);
    }
    iVar4 = 0;
    if (0 < iVar6) {
      do {
        piVar3 = param_1 + 0x10;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 < 0) {
          uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
        }
        else {
          uVar1 = (ushort)*(byte *)param_1[0xf];
          param_1[0xf] = (int)((byte *)param_1[0xf] + 1);
        }
        auStack_200[iVar4] = uVar1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar6);
    }
    iVar2 = iVar2 + (-0x11 - iVar6);
    if ((uStack_22c & 0x10) == 0) {
      iVar4 = uStack_22c + 0x1e;
    }
    else {
      iVar4 = uStack_22c + 0x12;
      uStack_22c = uStack_22c - 0x10;
    }
    piVar3 = param_1 + iVar4;
    if (((int)uStack_22c < 0) || (3 < (int)uStack_22c)) {
      *(uint *)(param_1[1] + 0xc) = uStack_22c;
      (**(code **)param_1[1])(&DAT_0041a301);
    }
    if (*piVar3 == 0) {
      iVar4 = (**(code **)(param_1[1] + 0x2c))(0x7d8);
      *piVar3 = iVar4;
    }
    puVar5 = auStack_224;
    puVar7 = (ushort *)*piVar3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)puVar7 = *(undefined4 *)puVar5;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    }
    *puVar7 = *puVar5;
    puVar5 = auStack_200;
    puVar8 = (undefined4 *)(*piVar3 + 0x22);
    for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *(undefined4 *)puVar5;
      puVar5 = puVar5 + 2;
      puVar8 = puVar8 + 1;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ccc0 @ 0x0040ccc0
// ----------------------------------------------------------------------------
void FUN_0040ccc0(void)

{
  int *piVar1;
  ushort uVar2;
  int *in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  
  iVar3 = FUN_0040cae0();
  if (0 < iVar3 + -2) {
    iVar3 = (iVar3 - 3U >> 1) + 1;
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar4 = (uint)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar5 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar5 = (uint)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      if (((int)uVar4 < 0) || (0x1f < (int)uVar4)) {
        *(uint *)(in_EAX[1] + 0xc) = uVar4;
        (**(code **)in_EAX[1])(&DAT_0041a301);
      }
      if ((int)uVar4 < 0x10) {
        uVar2 = (ushort)uVar5 & 0xf;
        sVar6 = (short)((int)uVar5 >> 4);
        *(ushort *)((int)in_EAX + uVar4 * 2 + 0x98) = uVar2;
        *(short *)((int)in_EAX + uVar4 * 2 + 0xb8) = sVar6;
        if (sVar6 < (short)uVar2) {
          *(uint *)(in_EAX[1] + 0xc) = uVar5;
          (**(code **)in_EAX[1])(&DAT_0041a301);
        }
      }
      else {
        *(ushort *)((int)in_EAX + uVar4 * 2 + 0xb8) = (ushort)uVar5;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040cd90 @ 0x0040cd90
// ----------------------------------------------------------------------------
void FUN_0040cd90(void)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  int *in_EAX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  iVar5 = FUN_0040cae0();
  iVar5 = iVar5 + -2;
  while (iVar2 = iVar5, 0 < iVar2) {
    piVar1 = in_EAX + 0x10;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar6 = (**(code **)(*in_EAX + 0xc))();
    }
    else {
      uVar6 = (uint)*(byte *)in_EAX[0xf];
      in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
    }
    uVar7 = uVar6 & 0xf;
    if (3 < uVar7) {
      *(uint *)(in_EAX[1] + 0xc) = uVar7;
      (**(code **)in_EAX[1])(&DAT_0041a301);
    }
    if (in_EAX[uVar7 + 0x1a] == 0) {
      iVar5 = (**(code **)(in_EAX[1] + 0x2c))(0x80);
      in_EAX[uVar7 + 0x1a] = iVar5;
    }
    iVar5 = in_EAX[uVar7 + 0x1a];
    iVar8 = 0;
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar3 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar3 = (ushort)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      if ((int)uVar6 >> 4 != 0) {
        piVar1 = in_EAX + 0x10;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar4 = (**(code **)(*in_EAX + 0xc))();
        }
        else {
          uVar4 = (ushort)*(byte *)in_EAX[0xf];
          in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
        }
        uVar3 = uVar3 * 0x100 + uVar4;
      }
      *(ushort *)(iVar5 + iVar8 * 2) = uVar3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x40);
    iVar5 = iVar2 + -0x41;
    if ((int)uVar6 >> 4 != 0) {
      iVar5 = iVar2 + -0x81;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ce90 @ 0x0040ce90
// ----------------------------------------------------------------------------
void FUN_0040ce90(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_0040cae0();
  if (iVar1 != 4) {
    (*(code *)**(undefined4 **)(in_EAX + 4))(&DAT_0041a301);
  }
  iVar1 = FUN_0040cae0();
  *(int *)(in_EAX + 0x100) = iVar1;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040cec0 @ 0x0040cec0
// ----------------------------------------------------------------------------
void FUN_0040cec0(void)

{
  int *piVar1;
  ushort uVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  ushort auStack_1c [14];
  
  iVar3 = FUN_0040cae0();
  iVar4 = iVar3 + -2;
  if (0xd < iVar4) {
    iVar4 = 0;
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar2 = (ushort)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      auStack_1c[iVar4] = uVar2;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0xe);
    iVar4 = iVar3 + -0x10;
    if ((((auStack_1c[0] == 0x4a) && (auStack_1c[1] == 0x46)) && (auStack_1c[2] == 0x49)) &&
       ((auStack_1c[3] == 0x46 && (auStack_1c[4] == 0)))) {
      if (auStack_1c[5] != 1) {
        *(int *)(in_EAX[1] + 0xc) = (int)(short)auStack_1c[5];
        *(int *)(in_EAX[1] + 0x10) = (int)(short)auStack_1c[6];
        (**(code **)in_EAX[1])(&DAT_0041a301);
      }
      *(ushort *)(in_EAX + 0x15) = auStack_1c[7];
      in_EAX[0x16] = (short)auStack_1c[8] * 0x100 + (int)(short)auStack_1c[9];
      in_EAX[0x17] = (short)auStack_1c[10] * 0x100 + (int)(short)auStack_1c[0xb];
      if (in_EAX[0x14] == 0) {
        in_EAX[0x14] = 3;
      }
    }
  }
  if (0 < iVar4) {
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        (**(code **)(*in_EAX + 0xc))();
      }
      else {
        in_EAX[0xf] = in_EAX[0xf] + 1;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040cfd0 @ 0x0040cfd0
// ----------------------------------------------------------------------------
void FUN_0040cfd0(void)

{
  int *piVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int *in_EAX;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar5 = FUN_0040cae0();
  piVar1 = in_EAX + 0x10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = (**(code **)(*in_EAX + 0xc))();
  }
  else {
    uVar3 = (ushort)*(byte *)in_EAX[0xf];
    in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
  }
  *(ushort *)(in_EAX + 0x13) = uVar3;
  iVar6 = FUN_0040cae0();
  in_EAX[0x12] = iVar6;
  iVar6 = FUN_0040cae0();
  in_EAX[0x11] = iVar6;
  piVar1 = in_EAX + 0x10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = (**(code **)(*in_EAX + 0xc))();
  }
  else {
    uVar3 = (ushort)*(byte *)in_EAX[0xf];
    in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
  }
  *(ushort *)(in_EAX + 0x18) = uVar3;
  if (((in_EAX[0x12] < 1) || (in_EAX[0x11] < 1)) || ((short)uVar3 < 1)) {
    (**(code **)in_EAX[1])(&DAT_0041a301);
  }
  if ((short)in_EAX[0x13] != 8) {
    (**(code **)in_EAX[1])(&DAT_0041a301);
  }
  if (iVar5 != (short)in_EAX[0x18] * 3 + 8) {
    (**(code **)in_EAX[1])(&DAT_0041a301);
  }
  iVar5 = (**(code **)(in_EAX[1] + 0x2c))((short)in_EAX[0x18] * 0x28);
  uVar3 = 0;
  in_EAX[0x19] = iVar5;
  if (0 < (short)in_EAX[0x18]) {
    do {
      puVar2 = (ushort *)(in_EAX[0x19] + (short)uVar3 * 0x28);
      puVar2[1] = uVar3;
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar4 = (ushort)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      *puVar2 = uVar4;
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar7 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar7 = (uint)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      puVar2[3] = (ushort)uVar7 & 0xf;
      puVar2[2] = (ushort)((int)uVar7 >> 4) & 0xf;
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar4 = (ushort)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      uVar3 = uVar3 + 1;
      puVar2[4] = uVar4;
    } while ((short)uVar3 < (short)in_EAX[0x18]);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d120 @ 0x0040d120
// ----------------------------------------------------------------------------
void FUN_0040d120(void)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  uint uStack_8;
  uint uStack_4;
  
  iVar2 = FUN_0040cae0();
  piVar5 = in_EAX + 0x10;
  *piVar5 = *piVar5 + -1;
  if (*piVar5 < 0) {
    uStack_4 = (**(code **)(*in_EAX + 0xc))();
  }
  else {
    uStack_4 = (uint)*(byte *)in_EAX[0xf];
    in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
  }
  iVar2 = iVar2 + -3;
  *(short *)(in_EAX + 0x43) = (short)uStack_4;
  if (((iVar2 != uStack_4 * 2 + 3) || ((int)uStack_4 < 1)) || (4 < (int)uStack_4)) {
    (**(code **)in_EAX[1])(&DAT_0041a301);
  }
  if (0 < (int)uStack_4) {
    iVar2 = iVar2 + uStack_4 * -2;
    piVar5 = in_EAX + 0x44;
    do {
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uStack_8 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uStack_8 = (uint)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      piVar1 = in_EAX + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar3 = (**(code **)(*in_EAX + 0xc))();
      }
      else {
        uVar3 = (uint)*(byte *)in_EAX[0xf];
        in_EAX[0xf] = (int)((byte *)in_EAX[0xf] + 1);
      }
      iVar6 = 0;
      if (0 < (short)in_EAX[0x18]) {
        psVar4 = (short *)in_EAX[0x19];
        do {
          if (uStack_8 == (int)*psVar4) break;
          iVar6 = iVar6 + 1;
          psVar4 = psVar4 + 0x14;
        } while (iVar6 < (short)in_EAX[0x18]);
      }
      if ((short)in_EAX[0x18] <= iVar6) {
        (**(code **)in_EAX[1])(&DAT_0041a301);
      }
      iVar6 = in_EAX[0x19] + iVar6 * 0x28;
      *piVar5 = iVar6;
      *(ushort *)(iVar6 + 10) = (ushort)((int)uVar3 >> 4) & 0xf;
      *(ushort *)(iVar6 + 0xc) = (ushort)uVar3 & 0xf;
      piVar5 = piVar5 + 1;
      uStack_4 = uStack_4 - 1;
    } while (uStack_4 != 0);
  }
  if (0 < iVar2) {
    do {
      piVar5 = in_EAX + 0x10;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 < 0) {
        (**(code **)(*in_EAX + 0xc))();
      }
      else {
        in_EAX[0xf] = in_EAX[0xf] + 1;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d260 @ 0x0040d260
// ----------------------------------------------------------------------------
void FUN_0040d260(void)

{
  undefined2 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  puVar1 = (undefined2 *)(unaff_ESI + 0xb8);
  iVar2 = 0x10;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 1;
    puVar1[0x10] = 5;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined2 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 1;
  *(undefined4 *)(unaff_ESI + 0x5c) = 1;
  *(undefined4 *)(unaff_ESI + 0xfc) = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d2b0 @ 0x0040d2b0
// ----------------------------------------------------------------------------
uint32_t FUN_0040d2b0(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_ESI;
  
  do {
    do {
      piVar1 = unaff_ESI + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = (**(code **)(*unaff_ESI + 0xc))();
      }
      else {
        uVar2 = (uint)*(byte *)unaff_ESI[0xf];
        unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
      }
    } while (uVar2 != 0xff);
    do {
      piVar1 = unaff_ESI + 0x10;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar2 = (**(code **)(*unaff_ESI + 0xc))();
      }
      else {
        uVar2 = (uint)*(byte *)unaff_ESI[0xf];
        unaff_ESI[0xf] = (int)((byte *)unaff_ESI[0xf] + 1);
      }
    } while (uVar2 == 0xff);
  } while (uVar2 == 0);
  return uVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040d300 @ 0x0040d300
// ----------------------------------------------------------------------------
uint32_t FUN_0040d300(void)

{
  int *in_EAX;
  undefined4 uVar1;
  
  do {
    uVar1 = FUN_0040d2b0();
    switch(uVar1) {
    case 1:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      break;
    default:
      FUN_0040cb30();
      break;
    case 0xc0:
    case 0xc1:
    case 0xc2:
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
    case 0xd8:
    case 0xd9:
    case 0xda:
      return uVar1;
    case 0xc4:
      FUN_0040cb60(in_EAX);
      break;
    case 0xcc:
      FUN_0040ccc0();
      break;
    case 0xdb:
      FUN_0040cd90();
      break;
    case 0xdd:
      FUN_0040ce90();
      break;
    case 0xe0:
      FUN_0040cec0();
    }
  } while( true );
}

// ----------------------------------------------------------------------------
// FUN_0040d550 @ 0x0040d550
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_0040d550(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040d300();
  if (iVar1 != 0xd9) {
    if (iVar1 == 0xda) {
      FUN_0040d120();
      return 1;
    }
    *(int *)(*(int *)(param_1 + 4) + 0xc) = iVar1;
    (*(code *)**(undefined4 **)(param_1 + 4))(&DAT_0041a301);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_0040d590 @ 0x0040d590
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d590(int *param_1)

{
  *(undefined1 **)(*param_1 + 4) = (void*)(uintptr_t)&LAB_0040d460;
  *(code *)(*param_1 + 8) = (code)(FUN_0040d550);
  *(undefined **)(*param_1 + 0x10) = &DAT_0040ba10;
  *(undefined **)(*param_1 + 0x14) = &DAT_0040ba10;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d5c0 @ 0x0040d5c0
// ----------------------------------------------------------------------------
int __cdecl FUN_0040d5c0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + -1 + param_2;
  return iVar1 - iVar1 % param_2;
}

// ----------------------------------------------------------------------------
// FUN_0040d5e0 @ 0x0040d5e0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d5e0(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)(param_1 + param_2 * 4);
  puVar3 = (undefined4 *)(param_3 + param_4 * 4);
  if (0 < param_5) {
    do {
      puVar4 = (undefined4 *)*puVar1;
      puVar5 = (undefined4 *)*puVar3;
      for (uVar2 = param_6 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
      param_5 = param_5 + -1;
      for (uVar2 = param_6 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    } while (param_5 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d630 @ 0x0040d630
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d630(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d650 @ 0x0040d650
// ----------------------------------------------------------------------------
void __fastcall FUN_0040d650(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0042085c;
  DAT_0042085c[3] = param_1;
  (*(code *)*puVar1)(&DAT_0041a301);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d670 @ 0x0040d670
// ----------------------------------------------------------------------------
void * __cdecl FUN_0040d670(size_t param_1)

{
  void *pvVar1;
  
  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0) {
    FUN_0040d650(1);
  }
  return pvVar1;
}

// ----------------------------------------------------------------------------
// FUN_0040d6a0 @ 0x0040d6a0
// ----------------------------------------------------------------------------
void * __cdecl FUN_0040d6a0(int param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = FUN_0040d670(param_2 * 4);
  pvVar2 = malloc(param_1 * param_2);
  if (pvVar2 == (void *)0x0) {
    FUN_0040d650(3);
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      *(void **)((int)pvVar1 + iVar3 * 4) = pvVar2;
      pvVar2 = (void *)((int)pvVar2 + param_1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return pvVar1;
}

// ----------------------------------------------------------------------------
// FUN_0040d700 @ 0x0040d700
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d700(undefined4 *param_1)

{
  free((void *)*param_1);
  free(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d720 @ 0x0040d720
// ----------------------------------------------------------------------------
void * __cdecl FUN_0040d720(int param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar1 = FUN_0040d670(param_2 * 4);
  pvVar2 = malloc(param_1 * param_2 * 0x80);
  if (pvVar2 == (void *)0x0) {
    FUN_0040d650(4);
  }
  iVar3 = 0;
  if (0 < param_2) {
    do {
      *(void **)((int)pvVar1 + iVar3 * 4) = pvVar2;
      pvVar2 = (void *)((int)pvVar2 + param_1 * 0x80);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return pvVar1;
}

// ----------------------------------------------------------------------------
// FUN_0040d860 @ 0x0040d860
// ----------------------------------------------------------------------------
int __cdecl FUN_0040d860(int *param_1,int param_2)

{
  if (((param_2 < 0) || (param_1[1] < param_1[3] + param_2)) || (*param_1 == 0)) {
    (*(code *)*DAT_0042085c)(&DAT_0041a301);
  }
  return *param_1 + param_2 * 4;
}

// ----------------------------------------------------------------------------
// FUN_0040d8a0 @ 0x0040d8a0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d8a0(undefined4 *param_1)

{
  FUN_0040d700((undefined4 *)*param_1);
  free(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d8c0 @ 0x0040d8c0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d8c0(int param_1)

{
  DAT_0042085c = param_1;
  *(code *)(param_1 + 0x2c) = (code)(FUN_0040d670);
  *(code *)(param_1 + 0x30) = (code)(free);
  *(code *)(param_1 + 0x34) = (code)(FUN_0040d6a0);
  *(code *)(param_1 + 0x38) = (code)(FUN_0040d700);
  *(code *)(param_1 + 0x3c) = (code)(FUN_0040d720);
  *(code *)(param_1 + 0x40) = (code)(FUN_0040d700);
  *(undefined1 **)(param_1 + 0x44) = (void*)(uintptr_t)&LAB_0040d780;
  *(undefined1 **)(param_1 + 0x48) = (void*)(uintptr_t)&LAB_0040d7c0;
  *(undefined1 **)(param_1 + 0x4c) = (void*)(uintptr_t)&LAB_0040d800;
  *(code *)(param_1 + 0x50) = (code)(FUN_0040d860);
  *(code *)(param_1 + 0x54) = (code)(FUN_0040d860);
  *(code *)(param_1 + 0x58) = (code)(FUN_0040d8a0);
  *(code *)(param_1 + 0x5c) = (code)(FUN_0040d8a0);
  DAT_00420868 = 0;
  DAT_00420850 = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d940 @ 0x0040d940
// ----------------------------------------------------------------------------
void __cdecl FUN_0040d940(undefined4 *param_1)

{
  DAT_0042085c = param_1;
  *param_1 = &DAT_0040ba10;
  param_1[1] = &DAT_0040ba10;
  param_1[2] = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040d960 @ 0x0040d960
// ----------------------------------------------------------------------------
void FUN_0040d960(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *unaff_EDI;
  
  if (4 < (short)unaff_EDI[0x43]) {
    (**(code **)unaff_EDI[1])(&DAT_0041a301);
  }
  iVar7 = (short)unaff_EDI[0x41] * 8;
  iVar8 = *(short *)((int)unaff_EDI + 0x106) * 8;
  unaff_EDI[0x48] = (unaff_EDI[0x11] + -1 + iVar7) / iVar7;
  unaff_EDI[0x49] = (unaff_EDI[0x12] + -1 + iVar8) / iVar8;
  *(undefined2 *)(unaff_EDI + 0x4a) = 0;
  sVar4 = 0;
  if (0 < (short)unaff_EDI[0x43]) {
    do {
      iVar7 = unaff_EDI[sVar4 + 0x44];
      sVar1 = *(short *)(iVar7 + 4);
      sVar2 = *(short *)(iVar7 + 6);
      *(short *)(iVar7 + 0x18) = sVar1;
      *(short *)(iVar7 + 0x1a) = sVar2;
      *(short *)(iVar7 + 0x1c) = sVar2 * sVar1;
      iVar8 = FUN_0040d5c0(*(int *)(iVar7 + 0x10),sVar1 * 8);
      *(int *)(iVar7 + 0x20) = iVar8;
      iVar5 = FUN_0040d5c0(*(int *)(iVar7 + 0x14),(int)sVar2 << 3);
      *(int *)(iVar7 + 0x24) = iVar5;
      if (iVar8 != unaff_EDI[0x48] * (int)sVar1 * 8) {
        (**(code **)unaff_EDI[1])(&DAT_0041a301);
      }
      uVar3 = *(ushort *)(iVar7 + 0x1c);
      if (10 < (int)(short)unaff_EDI[0x4a] + (int)(short)uVar3) {
        (**(code **)unaff_EDI[1])(&DAT_0041a301);
      }
      if (0 < (short)uVar3) {
        uVar6 = (uint)uVar3;
        do {
          *(short *)((int)unaff_EDI + (short)unaff_EDI[0x4a] * 2 + 0x12a) = sVar4;
          *(short *)(unaff_EDI + 0x4a) = (short)unaff_EDI[0x4a] + 1;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 < (short)unaff_EDI[0x43]);
  }
  (**(code **)(*unaff_EDI + 0x80))();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040dad0 @ 0x0040dad0
// ----------------------------------------------------------------------------
void FUN_0040dad0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[0x44];
  *(undefined2 *)(iVar1 + 0x18) = 1;
  *(undefined2 *)(iVar1 + 0x1a) = 1;
  *(undefined2 *)(iVar1 + 0x1c) = 1;
  iVar2 = FUN_0040d5c0(*(int *)(iVar1 + 0x10),8);
  *(int *)(iVar1 + 0x20) = iVar2;
  iVar3 = FUN_0040d5c0(*(int *)(iVar1 + 0x14),8);
  *(int *)(iVar1 + 0x24) = iVar3;
  unaff_EDI[0x48] = (int)(iVar2 + (iVar2 >> 0x1f & 7U)) >> 3;
  unaff_EDI[0x49] = (int)(*(int *)(iVar1 + 0x24) + (*(int *)(iVar1 + 0x24) >> 0x1f & 7U)) >> 3;
  *(undefined2 *)(unaff_EDI + 0x4a) = 1;
  *(undefined2 *)((int)unaff_EDI + 0x12a) = 0;
  (**(code **)(*unaff_EDI + 0x80))();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040db50 @ 0x0040db50
// ----------------------------------------------------------------------------
void __cdecl FUN_0040db50(int param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  short *psVar8;
  undefined4 *puVar9;
  short sVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  uint local_90;
  int local_8c;
  short local_80 [64];
  
  sVar10 = 0;
  if (0 < *(short *)(param_1 + 0x10c)) {
    do {
      iVar7 = *(int *)(param_1 + 0x110 + sVar10 * 4);
      uVar1 = *(ushort *)(iVar7 + 0x1a);
      iVar7 = *(int *)(iVar7 + 0x20) >> 3;
      if (0 < (short)uVar1) {
        local_90 = (uint)uVar1;
        local_9c = param_4 << 2;
        local_a4 = 0;
        do {
          puVar2 = *(undefined4 **)(local_a4 + *(int *)(param_2 + sVar10 * 4));
          iVar3 = *(int *)(param_3 + sVar10 * 4);
          local_a0 = 0;
          if (0 < iVar7) {
            local_a8 = 0;
            puVar9 = puVar2;
            do {
              puVar11 = puVar9;
              puVar13 = (undefined4 *)((int)puVar9 + (int)local_80 + (-(int)puVar2 - local_a8));
              for (iVar5 = 0x20; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar13 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar13 = puVar13 + 1;
              }
              FUN_0040ca90(local_80);
              psVar8 = local_80;
              local_8c = 8;
              piVar12 = (int *)(iVar3 + local_9c);
              do {
                puVar6 = (undefined1 *)(*piVar12 + local_a0 * 8);
                iVar5 = 8;
                do {
                  sVar4 = *psVar8 + 0x80;
                  psVar8 = psVar8 + 1;
                  if (sVar4 < 0) {
                    sVar4 = 0;
                  }
                  else if (0xff < sVar4) {
                    sVar4 = 0xff;
                  }
                  *puVar6 = (char)sVar4;
                  puVar6 = puVar6 + 1;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
                piVar12 = piVar12 + 1;
                local_8c = local_8c + -1;
              } while (local_8c != 0);
              local_a0 = local_a0 + 1;
              local_a8 = local_a8 + 0x80;
              puVar9 = puVar9 + 0x20;
            } while (local_a0 < iVar7);
          }
          local_a4 = local_a4 + 4;
          local_9c = local_9c + 0x20;
          local_90 = local_90 - 1;
        } while (local_90 != 0);
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < *(short *)(param_1 + 0x10c));
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040dd00 @ 0x0040dd00
// ----------------------------------------------------------------------------
int __cdecl FUN_0040dd00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))(unaff_EDI * 4);
  iVar3 = 0;
  if (0 < unaff_EDI) {
    do {
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x34))(param_3,param_2);
      *(undefined4 *)(iVar1 + iVar3 * 4) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EDI);
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_0040dd50 @ 0x0040dd50
// ----------------------------------------------------------------------------
void __cdecl FUN_0040dd50(int param_1,undefined4 param_2)

{
  int unaff_EBX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < unaff_EDI) {
    do {
      (**(code **)(*(int *)(param_1 + 4) + 0x38))(*(undefined4 *)(unaff_EBX + iVar1 * 4),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EDI);
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x30))();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040dd90 @ 0x0040dd90
// ----------------------------------------------------------------------------
int FUN_0040dd90(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar2 = (**(code **)(*(int *)(unaff_EDI + 4) + 0x2c))((int)*(short *)(unaff_EDI + 0x10c) << 2);
  iVar5 = 0;
  if (0 < *(short *)(unaff_EDI + 0x10c)) {
    piVar4 = (int *)(unaff_EDI + 0x110);
    do {
      iVar1 = *(int *)(*piVar4 + 0x20);
      uVar3 = (**(code **)(*(int *)(unaff_EDI + 4) + 0x3c))
                        ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3,(int)*(short *)(*piVar4 + 0x1a));
      *(undefined4 *)(iVar2 + iVar5 * 4) = uVar3;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < *(short *)(unaff_EDI + 0x10c));
  }
  return iVar2;
}

// ----------------------------------------------------------------------------
// FUN_0040de00 @ 0x0040de00
// ----------------------------------------------------------------------------
void __cdecl FUN_0040de00(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  
  iVar2 = 0;
  if (0 < *(short *)(unaff_EDI + 0x10c)) {
    piVar1 = (int *)(unaff_EDI + 0x110);
    do {
      (**(code **)(*(int *)(unaff_EDI + 4) + 0x40))
                (*(undefined4 *)(param_1 + iVar2 * 4),(int)*(short *)(*piVar1 + 0x1a));
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (iVar2 < *(short *)(unaff_EDI + 0x10c));
  }
  (**(code **)(*(int *)(unaff_EDI + 4) + 0x30))(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040de60 @ 0x0040de60
// ----------------------------------------------------------------------------
void __cdecl FUN_0040de60(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_EDI;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))((int)*(short *)(param_1 + 0x10c) << 2);
  *unaff_EDI = iVar2;
  iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))((int)*(short *)(param_1 + 0x10c) << 2);
  unaff_EDI[1] = iVar2;
  sVar1 = 0;
  if (0 < *(short *)(param_1 + 0x10c)) {
    do {
      iVar8 = (int)sVar1;
      iVar2 = *(int *)(param_1 + 0x110 + iVar8 * 4);
      iVar7 = (int)*(short *)(iVar2 + 6);
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x34))(*(undefined4 *)(iVar2 + 0x20),iVar7 * 10);
      *(undefined4 *)(*unaff_EDI + iVar8 * 4) = uVar3;
      uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x2c))(iVar7 * 0x28);
      *(undefined4 *)(unaff_EDI[1] + iVar8 * 4) = uVar3;
      iVar6 = 0;
      iVar2 = iVar7 * 6;
      sVar5 = 0;
      if (0 < iVar2) {
        do {
          *(undefined4 *)(*(int *)(unaff_EDI[1] + iVar8 * 4) + iVar6 * 4) =
               *(undefined4 *)(*(int *)(*unaff_EDI + iVar8 * 4) + iVar6 * 4);
          sVar5 = sVar5 + 1;
          iVar6 = (int)sVar5;
        } while (iVar6 < iVar2);
      }
      sVar5 = 0;
      if (0 < iVar7 * 2) {
        iVar6 = 0;
        do {
          iVar4 = (iVar2 + iVar6) * 4;
          iVar6 = (iVar6 + iVar7 * 8) * 4;
          *(undefined4 *)(iVar6 + *(int *)(unaff_EDI[1] + iVar8 * 4)) =
               *(undefined4 *)(iVar4 + *(int *)(*unaff_EDI + iVar8 * 4));
          *(undefined4 *)(iVar4 + *(int *)(unaff_EDI[1] + iVar8 * 4)) =
               *(undefined4 *)(iVar6 + *(int *)(*unaff_EDI + iVar8 * 4));
          sVar5 = sVar5 + 1;
          iVar6 = (int)sVar5;
        } while (iVar6 < iVar7 * 2);
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < *(short *)(param_1 + 0x10c));
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040dfb0 @ 0x0040dfb0
// ----------------------------------------------------------------------------
void FUN_0040dfb0(int *param_1)

{
  short sVar1;
  int unaff_ESI;
  int iVar2;
  
  sVar1 = 0;
  if (0 < *(short *)(unaff_ESI + 0x10c)) {
    do {
      iVar2 = (int)sVar1;
      (**(code **)(*(int *)(unaff_ESI + 4) + 0x38))
                (*(undefined4 *)(*param_1 + iVar2 * 4),
                 *(short *)(*(int *)(unaff_ESI + 0x110 + iVar2 * 4) + 6) * 10);
      (**(code **)(*(int *)(unaff_ESI + 4) + 0x30))(*(undefined4 *)(param_1[1] + iVar2 * 4));
      sVar1 = sVar1 + 1;
    } while (sVar1 < *(short *)(unaff_ESI + 0x10c));
  }
  (**(code **)(*(int *)(unaff_ESI + 4) + 0x30))(*param_1);
                    // NOTE: Could not recover jumptable at 0x0040e017. Too many branches
                    // NOTE: Treating indirect jump as call
  (**(code **)(*(int *)(unaff_ESI + 4) + 0x30))();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e020 @ 0x0040e020
// ----------------------------------------------------------------------------
void __cdecl FUN_0040e020(uint param_1,int param_2)

{
  int unaff_EBX;
  int iVar1;
  int unaff_EDI;
  
  iVar1 = 1;
  if (0 < param_2) {
    do {
      FUN_0040d5e0(unaff_EBX,unaff_EDI,unaff_EBX,iVar1 + unaff_EDI,1,param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= param_2);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e050 @ 0x0040e050
// ----------------------------------------------------------------------------
void __cdecl
FUN_0040e050(int param_1,undefined4 param_2,undefined4 param_3,short param_4,short param_5,
            short param_6)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_ESI;
  uint uVar7;
  undefined4 auStack_10 [4];
  
  sVar4 = 0;
  if (0 < (short)unaff_ESI[0x43]) {
    do {
      iVar5 = (int)sVar4;
      uVar1 = *(ushort *)(unaff_ESI[iVar5 + 0x44] + 6);
      if ((param_4 < 0) && (0 < (short)uVar1)) {
        puVar2 = *(undefined4 **)(param_1 + iVar5 * 4);
        puVar6 = auStack_10;
        uVar7 = (uint)uVar1;
        do {
          *puVar6 = *puVar2;
          puVar6 = puVar6 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if ((param_6 < 0) && (0 < (short)uVar1)) {
        iVar3 = *(int *)(param_1 + iVar5 * 4);
        puVar6 = auStack_10;
        uVar7 = (uint)uVar1;
        do {
          *puVar6 = *(undefined4 *)(iVar3 + -4 + (param_5 + 1) * (int)(short)uVar1 * 4);
          puVar6 = puVar6 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      (**(code **)(*unaff_ESI + 0x38 + iVar5 * 4))();
      sVar4 = sVar4 + 1;
    } while (sVar4 < (short)unaff_ESI[0x43]);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e190 @ 0x0040e190
// ----------------------------------------------------------------------------
void FUN_0040e190(void)

{
  int *unaff_ESI;
  
  (**(code **)(*unaff_ESI + 0x50))();
  if (unaff_ESI[8] == 0) {
    (**(code **)(*unaff_ESI + 0x74))();
    return;
  }
  (**(code **)(*unaff_ESI + 0x5c))();
  (**(code **)(*unaff_ESI + 0x74))();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e510 @ 0x0040e510
// ----------------------------------------------------------------------------
void __cdecl FUN_0040e510(int *param_1)

{
  if (param_1[8] == 0) {
    param_1[9] = 0;
  }
  if ((short)param_1[0x43] == (short)param_1[0x18]) {
    *(undefined1 **)(*param_1 + 0x7c) = (void*)(uintptr_t)&LAB_0040e1d0;
    return;
  }
                    // NOTE: Could not recover jumptable at 0x0040e544. Too many branches
                    // NOTE: Treating indirect jump as call
  (**(code **)param_1[1])();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e5d0 @ 0x0040e5d0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040e5d0(int *param_1)

{
  int iVar1;
  
  switch(param_1[0x14]) {
  case 1:
    if ((short)param_1[0x18] != 1) goto switchD_0040e5de_default;
    break;
  case 2:
  case 3:
  case 4:
    if ((short)param_1[0x18] != 3) {
      (**(code **)param_1[1])(&DAT_0041a301);
    }
    break;
  case 5:
    if ((short)param_1[0x18] != 4) {
      (**(code **)param_1[1])(&DAT_0041a301);
    }
    break;
  default:
switchD_0040e5de_default:
    (**(code **)param_1[1])(&DAT_0041a301);
  }
  iVar1 = param_1[4];
  if (iVar1 == 1) {
    iVar1 = param_1[0x14];
    *(undefined2 *)(param_1 + 0x42) = 1;
    if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 4)) {
      *(undefined1 **)(*param_1 + 0x50) = (void*)(uintptr_t)&LAB_0040e5a0;
    }
    else {
      (**(code **)param_1[1])(&DAT_0041a301);
    }
    goto LAB_0040e6cb;
  }
  if (iVar1 == 2) {
    *(undefined2 *)(param_1 + 0x42) = 3;
    if (param_1[0x14] == 3) {
      *(undefined1 **)(*param_1 + 0x50) = (void*)(uintptr_t)&LAB_0040b8b0;
      goto LAB_0040e6cb;
    }
    if (param_1[0x14] == 2) {
      *(undefined1 **)(*param_1 + 0x50) = (void*)(uintptr_t)&LAB_0040e550;
      goto LAB_0040e6cb;
    }
  }
  else {
    if (iVar1 != 5) {
      (**(code **)param_1[1])(&DAT_0041a301);
      goto LAB_0040e6cb;
    }
    *(undefined2 *)(param_1 + 0x42) = 4;
    if (param_1[0x14] == 5) {
      *(undefined1 **)(*param_1 + 0x50) = (void*)(uintptr_t)&LAB_0040e550;
      goto LAB_0040e6cb;
    }
  }
  (**(code **)param_1[1])(&DAT_0041a301);
LAB_0040e6cb:
  if (param_1[8] == 0) {
    *(short *)((int)param_1 + 0x10a) = (short)param_1[0x42];
    *(undefined **)(*param_1 + 0x4c) = &DAT_0040ba10;
    *(undefined **)(*param_1 + 0x54) = &DAT_0040ba10;
    return;
  }
  *(undefined2 *)((int)param_1 + 0x10a) = 1;
  *(undefined **)(*param_1 + 0x4c) = &DAT_0040ba10;
  *(undefined **)(*param_1 + 0x54) = &DAT_0040ba10;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040e780 @ 0x0040e780
// ----------------------------------------------------------------------------
void __cdecl FUN_0040e780(int *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  
  if (param_1[0x3f] != 0) {
    (**(code **)param_1[1])(&DAT_0041a301);
  }
  if (0 < (short)param_1[0x43]) {
    sVar3 = 0;
    do {
      iVar2 = (int)sVar3;
      iVar1 = param_1[iVar2 + 0x44];
      if ((*(short *)(iVar1 + 4) == (short)param_1[0x41]) &&
         (*(short *)(iVar1 + 6) == *(short *)((int)param_1 + 0x106))) {
        *(undefined1 **)(*param_1 + 0x38 + iVar2 * 4) = (void*)(uintptr_t)&LAB_0040e730;
      }
      else if (((int)(short)param_1[0x41] % (int)*(short *)(iVar1 + 4) == 0) &&
              ((int)*(short *)((int)param_1 + 0x106) % (int)*(short *)(iVar1 + 6) == 0)) {
        *(undefined1 **)(*param_1 + 0x38 + iVar2 * 4) = (void*)(uintptr_t)&LAB_0040c210;
      }
      else {
        (**(code **)param_1[1])(&DAT_0041a301);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < (short)param_1[0x43]);
  }
  *(undefined **)(*param_1 + 0x34) = &DAT_0040ba10;
  *(undefined **)(*param_1 + 0x48) = &DAT_0040ba10;
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040eaf0 @ 0x0040eaf0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040eaf0(int *param_1)

{
  if (param_1[9] == 0) {
    *(undefined1 **)(*param_1 + 0x58) = (void*)(uintptr_t)&LAB_0040e840;
    if (param_1[10] == 0) {
      if ((short)param_1[0x42] == 3) {
        *(undefined1 **)(*param_1 + 0x5c) = (void*)(uintptr_t)&LAB_0040c3f0;
      }
      else {
        *(undefined1 **)(*param_1 + 0x5c) = (void*)(uintptr_t)&LAB_0040c350;
      }
    }
    else {
      *(undefined1 **)(*param_1 + 0x5c) = (void*)(uintptr_t)&LAB_0040c4b0;
    }
    *(undefined1 **)(*param_1 + 0x60) = (void*)(uintptr_t)&LAB_0040c870;
    *(undefined1 **)(*param_1 + 100) = (void*)(uintptr_t)&LAB_0040c870;
    *(undefined1 **)(*param_1 + 0x68) = (void*)(uintptr_t)&LAB_0040c810;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040eb50 @ 0x0040eb50
// ----------------------------------------------------------------------------
void __cdecl FUN_0040eb50(int *param_1)

{
  FUN_0040c1c0(param_1);
  FUN_0040e780(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040eb70 @ 0x0040eb70
// ----------------------------------------------------------------------------
void FUN_0040eb70(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0x3e] != 0) {
    (**(code **)unaff_ESI[1])(&DAT_0041a301);
  }
  FUN_0040bfb0(unaff_ESI);
  unaff_ESI[0xc] = 0;
  FUN_0040e5d0(unaff_ESI);
  unaff_ESI[9] = 0;
  FUN_0040eaf0(unaff_ESI);
  FUN_0040e510(unaff_ESI);
  *(code *)(*unaff_ESI + 0x80) = (code)(FUN_0040eb50);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040ebc0 @ 0x0040ebc0
// ----------------------------------------------------------------------------
void __cdecl FUN_0040ebc0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  piVar1 = param_1 + 0x22;
  iVar2 = 4;
  do {
    piVar1[-4] = 0;
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*param_1 + 4))(param_1);
  iVar2 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar2 == 0) {
    (**(code **)param_1[1])(&DAT_0041a301);
  }
  (**(code **)*param_1)(param_1);
  FUN_0040b660();
  FUN_0040eb70();
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040eed0 @ 0x0040eed0
// ----------------------------------------------------------------------------
undefined4 FUN_0040eed0(void)

{
  return DAT_004209a0;
}

// ----------------------------------------------------------------------------
// FUN_0040eee0 @ 0x0040eee0
// ----------------------------------------------------------------------------
undefined4 FUN_0040eee0(void)

{
  return DAT_00420a40;
}

// ----------------------------------------------------------------------------
// FUN_0040eef0 @ 0x0040eef0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_0040eef0(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  DAT_00420a48 = param_2;
  iVar2 = (int)&DAT_004208a0 - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  DAT_00420ab0 = &DAT_004209a8;
  DAT_00420ab4 = &DAT_00420a50;
  FUN_0040d940((undefined4 *)&DAT_00420a50);
  FUN_0040d8c0(0x420a50);
  DAT_004209a8 = (void*)(uintptr_t)&LAB_0040eea0;
  FUN_0040b830((int *)&DAT_00420ab0,1);
  DAT_00420894 = 3;
  DAT_00420898 = FUN_00403c70(&DAT_004208a0);
  if (DAT_00420898 == 0) {
    return 0xffffffff;
  }
  DAT_00420ab8 = DAT_00420898;
  FUN_0040d590((int *)&DAT_00420ab0);
  FUN_0040ebc0((int *)&DAT_00420ab0);
  DAT_004209a0 = DAT_00420af4 + 3U & 0xfffc;
  DAT_00420a40 = DAT_00420af8;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_0040efb0 @ 0x0040efb0
// ----------------------------------------------------------------------------
void FUN_0040efb0(void)

{
  FUN_004037d0();
  FUN_0040b890(0x420ab0,1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040efd0 @ 0x0040efd0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl
FUN_0040efd0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = (uint)(DAT_00420a48 == 1) * 2 + 1;
  DAT_0042088c = param_4;
  DAT_00420890 = iVar1 * param_3 + 3U & 0xfffffffc;
  DAT_00420a30 = iVar1 * param_1 + param_5 + ((param_4 - param_2) + -1) * DAT_00420890;
  DAT_00420a4c = param_3;
  DAT_00420888 = param_3 - param_1;
  DAT_00420a2c = param_2;
  DAT_00420a34 = param_1;
  DAT_00420a38 = param_2;
  DAT_00420a3c = param_6;
  FUN_0040b750((int *)&DAT_00420ab0);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_0040f060 @ 0x0040f060
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_0040f060(char *param_1)

{
  char *pcVar1;
  size_t _Size;
  int iVar2;
  char cVar3;
  sbyte sVar4;
  char *pcVar5;
  int iVar6;
  
  DAT_00420c64 = 0;
  _Size = FUN_00403e10(param_1);
  if (0 < (int)_Size) {
    DAT_00420c60 = malloc(_Size);
    if (DAT_00420c60 != (char *)0x0) {
      FUN_00403ce0(param_1,(char *)DAT_00420c60,_Size,0);
      pcVar1 = (char*)(DAT_00420c60);
      cVar3 = *DAT_00420c60;
      iVar2 = 0;
      if (cVar3 != '\x1a') {
        iVar6 = (int)&DAT_00420c70 - (int)DAT_00420c60;
        pcVar5 = (char*)(DAT_00420c60);
        do {
          pcVar5[iVar6] = cVar3;
          cVar3 = pcVar5[1];
          iVar2 = iVar2 + 1;
          pcVar5 = pcVar5 + 1;
        } while (cVar3 != '\x1a');
      }
      DAT_00421080 = iVar2 + 1;
      (&DAT_00420c70)[iVar2] = 0;
      DAT_00420c5c = iVar2 + 0x21;
      DAT_00420c68 = (uint)CONCAT11(pcVar1[iVar2 + 10],pcVar1[iVar2 + 9]);
      DAT_00420c08 = ((uint)CONCAT11(pcVar1[iVar2 + 10],pcVar1[iVar2 + 9]) -
                     (uint)CONCAT11(pcVar1[iVar2 + 6],pcVar1[iVar2 + 5])) + 1;
      DAT_00421084 = *(int *)(pcVar1 + iVar2 + 0xd) + DAT_00421080;
      DAT_00420c58 = *(int *)(pcVar1 + iVar2 + 0x11) + DAT_00421080;
      DAT_00421070 = (uint)CONCAT11(pcVar1[iVar2 + 0xc],pcVar1[iVar2 + 0xb]);
      DAT_00420c10 = (uint)CONCAT11(pcVar1[iVar2 + 8],pcVar1[iVar2 + 7]);
      DAT_00420c14 = *(int *)(pcVar1 + iVar2 + 0x19) + DAT_00421080;
      sVar4 = 4;
      DAT_0042107c = (uint)CONCAT11(pcVar1[iVar2 + 6],pcVar1[iVar2 + 5]);
      DAT_00421078 = ((uint)CONCAT11(pcVar1[iVar2 + 0xc],pcVar1[iVar2 + 0xb]) -
                     (uint)CONCAT11(pcVar1[iVar2 + 8],pcVar1[iVar2 + 7])) + 1;
      DAT_00420c0c = 4;
      if (pcVar1[iVar2 + 4] < '\0') {
        sVar4 = 8;
        DAT_00420c0c = 8;
      }
      DAT_00421074 = 1 << sVar4;
      return 0;
    }
  }
  return 1;
}

// ----------------------------------------------------------------------------
// FUN_0040f1a0 @ 0x0040f1a0
// ----------------------------------------------------------------------------
void FUN_0040f1a0(void)

{
  free(DAT_00420c60);
  return;
}

// ----------------------------------------------------------------------------
// FUN_0040f1b0 @ 0x0040f1b0
// ----------------------------------------------------------------------------
undefined4 FUN_0040f1b0(void)

{
  return DAT_00421074;
}

// ----------------------------------------------------------------------------
// FUN_0040f1c0 @ 0x0040f1c0
// ----------------------------------------------------------------------------
undefined4 FUN_0040f1c0(void)

{
  return DAT_00420c08;
}

// ----------------------------------------------------------------------------
// FUN_0040f1d0 @ 0x0040f1d0
// ----------------------------------------------------------------------------
undefined4 FUN_0040f1d0(void)

{
  return DAT_00421078;
}

