// Module: hsp_var_expr.cpp
// Description: Variable Management & Expression Evaluator

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_00407f20 @ 0x00407f20
// ----------------------------------------------------------------------------
void FUN_00407f20(void)

{
  free(DAT_004206d0);
  free(DAT_0041fb14);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407f40 @ 0x00407f40
// ----------------------------------------------------------------------------
void FUN_00407f40(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_0041fcd4 = FUN_00411ce0(0x21000);
  DAT_0041fac0 = DAT_0041fcd4 + 0x8000;
  puVar2 = DAT_0041fac0;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407f70 @ 0x00407f70
// ----------------------------------------------------------------------------
void FUN_00407f70(void)

{
  free(DAT_0041fcd4);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407f80 @ 0x00407f80
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_00407f80(void)

{
  ushort uVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  
  uVar4 = (int)((in_EAX + 0x3f >> 0x1f & 0x3fU) + in_EAX + 0x3f) >> 6;
  uVar2 = 0;
  iVar6 = 0;
  do {
    if (*(short *)(DAT_0041fac0 + iVar6 * 2) == 0) {
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar4) {
        iVar6 = iVar6 + (1 - uVar4);
        puVar5 = (undefined4 *)(iVar6 * 0x40 + DAT_0041fcd4);
        puVar7 = puVar5;
        for (iVar3 = (uVar4 & 0x3ffffff) << 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
        DAT_004206d4 = puVar5;
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar7 = 0;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        if (0 < (int)uVar4) {
          uVar1 = (ushort)uVar4;
          puVar8 = (uint *)(DAT_0041fac0 + iVar6 * 2);
          for (uVar2 = uVar4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
            *puVar8 = CONCAT22(uVar1,uVar1) | 0x40004000;
            puVar8 = puVar8 + 1;
          }
          for (uVar2 = (uint)((uVar4 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
            *(ushort *)puVar8 = uVar1 | 0x4000;
            puVar8 = (uint *)((int)puVar8 + 2);
          }
        }
        return puVar5;
      }
    }
    else {
      uVar2 = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x800);
  return (undefined4 *)0x0;
}

// ----------------------------------------------------------------------------
// FUN_00408020 @ 0x00408020
// ----------------------------------------------------------------------------
void FUN_00408020(void)

{
  ushort uVar1;
  int in_EAX;
  uint uVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)
           (DAT_0041fac0 +
           ((int)((in_EAX - DAT_0041fcd4) + (in_EAX - DAT_0041fcd4 >> 0x1f & 0x3fU)) >> 6) * 2);
  uVar1 = *puVar3;
  if ((uVar1 & 0x3fff) != 0) {
    for (uVar2 = (uVar1 & 0x3fff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar3[0] = 0;
      puVar3[1] = 0;
      puVar3 = puVar3 + 2;
    }
    for (uVar2 = (uint)((uVar1 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00408060 @ 0x00408060
// ----------------------------------------------------------------------------
int __fastcall FUN_00408060(void *param_1)

{
  char in_AL;
  char cVar1;
  uint uVar2;
  
  uVar2 = hsp_tolower(param_1,(int)in_AL);
  cVar1 = (char)uVar2;
  if (('/' < cVar1) && (cVar1 < ':')) {
    return cVar1 + -0x30;
  }
  if ((cVar1 < 'a') || ('f' < cVar1)) {
    return 0;
  }
  return cVar1 + -0x57;
}

// ----------------------------------------------------------------------------
// FUN_00408090 @ 0x00408090
// ----------------------------------------------------------------------------
void __cdecl FUN_00408090(undefined2 param_1)

{
  *DAT_0042001c = param_1;
  return;
}

// ----------------------------------------------------------------------------
// FUN_004080a0 @ 0x004080a0
// ----------------------------------------------------------------------------
int FUN_004080a0(void)

{
  return *(int *)(DAT_0042001c + 8) * 4 + -1;
}

// ----------------------------------------------------------------------------
// FUN_004080b0 @ 0x004080b0
// ----------------------------------------------------------------------------
undefined4 FUN_004080b0(void)

{
  return DAT_0042001c;
}

// ----------------------------------------------------------------------------
// FUN_004080c0 @ 0x004080c0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined2 * FUN_004080c0(void)

{
  DAT_0041fb18 = *DAT_0042001c;
  DAT_0041fb1a = DAT_0042001c[1];
  DAT_0041fb1c = DAT_0042001c[2];
  DAT_0041fb1e = DAT_0042001c[4];
  DAT_0041fb20 = DAT_0042001c[6];
  DAT_0041fb22 = DAT_0042001c[8];
  DAT_0041fb24 = DAT_0042001c[10];
  DAT_0041fb26 = 0x206;
  DAT_0041fb2c = DAT_0042001c;
  DAT_0041fbc4 = (uint32_t*)(DAT_0042001c);
  DAT_0041fb28 = *(undefined4 *)(DAT_0042001c + 0xe);
  return (undefined2*)(&DAT_0041fb18);
}

// ----------------------------------------------------------------------------
// FUN_00408140 @ 0x00408140
// ----------------------------------------------------------------------------
void FUN_00408140(void)

{
  *DAT_0041fbc4 = DAT_0041fb18;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00408150 @ 0x00408150
// ----------------------------------------------------------------------------
void __cdecl FUN_00408150(int param_1)

{
  if (*(short *)(param_1 + 2) == 0) {
    FUN_00408020();
    return;
  }
  if (*(short *)(param_1 + 2) == 2) {
    free(*(void **)(param_1 + 0x1c));
    return;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00408180 @ 0x00408180
// ----------------------------------------------------------------------------
int __cdecl FUN_00408180(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = 1;
  iVar3 = 1;
  if (iVar1 != 0) {
    piVar4 = (int *)(param_1 + 8);
    do {
      iVar2 = iVar1 * iVar2;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (iVar3 == 5) break;
      iVar1 = *piVar4;
    } while (iVar1 != 0);
  }
  return iVar2 * 4;
}

// ----------------------------------------------------------------------------
// FUN_004081c0 @ 0x004081c0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004081c0(undefined2 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0xe);
  uVar1 = FUN_00408180((int)param_1);
  if (param_3 == 0) {
    FUN_00408150((int)param_1);
    puVar2 = FUN_00411ce0(param_2 + 3);
  }
  else {
    puVar2 = FUN_00411ce0(param_2 + 3);
    puVar5 = puVar2;
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_00408150((int)param_1);
  }
  FUN_0040f900((int)param_1,(int)puVar2);
  *(undefined4 **)(param_1 + 0xe) = puVar2;
  *(int *)(param_1 + 4) = param_2 + 3 >> 2;
  *(undefined4 *)(param_1 + 6) = 0;
  *param_1 = 2;
  param_1[1] = 2;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00408260 @ 0x00408260
// ----------------------------------------------------------------------------
int __cdecl FUN_00408260(int param_1)

{
  return param_1 + DAT_0041fab0;
}

// ----------------------------------------------------------------------------
// FUN_00408270 @ 0x00408270
// ----------------------------------------------------------------------------
void FUN_00408270(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  
  puVar2 = (ushort*)(DAT_0041fae0);
  uVar1 = *DAT_0041fae0;
  uVar3 = (uint)uVar1;
  DAT_0041fdf4 = DAT_0041fae0;
  puVar4 = (ushort*)(DAT_0041fae0 + 1);
  DAT_0041fae0 = (uint32_t*)(puVar4);
  if ((short)uVar1 < 0) {
    DAT_0041fdf8 = uVar3 & 0x600;
    DAT_0041fadc = uVar1 >> 0xb & 0xf;
    DAT_0041fae0 = (uint32_t*)(puVar2 + 3);
    DAT_004206c8 = *(undefined4 *)puVar4;
    return;
  }
  DAT_0041fdf8 = uVar3 & 0x600;
  DAT_0041fadc = uVar1 >> 0xb & 0xf;
  DAT_004206c8 = uVar3 & 0x1ff;
  return;
}

// ----------------------------------------------------------------------------
// FUN_004082e0 @ 0x004082e0
// ----------------------------------------------------------------------------
void FUN_004082e0(void)

{
  undefined4 in_EAX;
  
  DAT_0041fad8 = 0xffffffff;
  DAT_00420638 = in_EAX;
  wsprintfA(DAT_004206d0,&DAT_0041a3c8);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00408310 @ 0x00408310
// ----------------------------------------------------------------------------
undefined1 * __cdecl FUN_00408310(int param_1)

{
  undefined1 *puVar1;
  
  if (0x3f < param_1) {
    puVar1 = FUN_00404800(param_1);
    return puVar1;
  }
  switch(param_1) {
  case 1:
    return DAT_00420640;
  case 2:
    return (undefined1 *)0x20619;
  case 3:
    return *(undefined1 **)(&DAT_0041fbcc + (int)DAT_0042000c * 0x10);
  case 4:
    return DAT_0041fb10;
  case 5:
    return DAT_0041fad0;
  case 6:
    return DAT_0042000c;
  case 7:
    return DAT_004206cc;
  default:
    return (undefined1 *)0x0;
  }
}

// ----------------------------------------------------------------------------
// FUN_00408390 @ 0x00408390
// ----------------------------------------------------------------------------
int FUN_00408390(void)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0041fdf8 != 0) {
    return -5;
  }
  if (DAT_0041fadc == 1) {
    puVar2 = DAT_004206c8;
  }
  else if (DAT_0041fadc == 4) {
    psVar1 = (short *)((int)DAT_004206c8 * 0x20 + DAT_0041faa4);
    if (*psVar1 != 4) {
      return -4;
    }
    puVar2 = (undefined1 *)**(undefined4 **)(psVar1 + 0xe);
  }
  else {
    if (DAT_0041fadc != 7) {
      return -4;
    }
    puVar2 = FUN_00408310((int)DAT_004206c8);
  }
  if (-1 < (int)puVar2) {
    if ((*DAT_0042001c == 2) && (DAT_00420630 == 0)) {
      DAT_00420630 = 1;
    }
    DAT_0041fa98 = *(int *)(DAT_0042001c + DAT_00420630 * 2 + 2) * DAT_0041fa98;
    DAT_00420630 = DAT_00420630 + 1;
    if ((int)puVar2 < *(int *)(DAT_0042001c + DAT_00420630 * 2 + 2)) {
      iVar4 = DAT_0041fa98 * (int)puVar2;
      FUN_00408270();
      if ((DAT_0041fadc == 0) && (DAT_004206c8 == (undefined1 *)0x2e)) {
        FUN_00408270();
        iVar3 = FUN_00408390();
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar4 = iVar4 + iVar3;
      }
      return iVar4;
    }
  }
  return -7;
}

// ----------------------------------------------------------------------------
// FUN_00408470 @ 0x00408470
// ----------------------------------------------------------------------------
int FUN_00408470(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_0041fadc != 4) {
    DAT_00420020 = 4;
    return 0;
  }
  DAT_0042001c = (short *)(DAT_004206c8 * 0x20 + DAT_0041faa4);
  iVar2 = *(int *)(DAT_0042001c + 0xe);
  DAT_00420008 = (int)*DAT_0042001c;
  FUN_00408270();
  if ((DAT_0041fadc == 0) && (DAT_004206c8 == 0x2e)) {
    DAT_00420630 = 0;
    DAT_0041fa98 = 1;
    FUN_00408270();
    iVar1 = FUN_00408390();
    if (iVar1 < 0) {
      DAT_00420020 = -iVar1;
      return 0;
    }
    iVar2 = iVar2 + iVar1 * 4;
  }
  DAT_0041fdf8 = DAT_0041fdf8 & 0x200;
  return iVar2;
}

// ----------------------------------------------------------------------------
// FUN_00408520 @ 0x00408520
// ----------------------------------------------------------------------------
undefined4 FUN_00408520(void)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  
  if (DAT_00420008 == 4) {
    DAT_00420008 = 1;
    DAT_0041fa94 = *DAT_0041fab8;
  }
  if (DAT_0041fac8 == 0) {
    if (DAT_00420008 == 2) goto LAB_00408569;
  }
  else {
    if (DAT_0041fac8 == 2) {
LAB_00408569:
      if (DAT_00420008 == 1) {
        _itoa(DAT_0041fa94,&DAT_0041ff00,10);
        DAT_00420008 = 2;
        DAT_0041fab8 = (char*)((uint *)&DAT_0041ff00);
      }
      switch(DAT_00420728) {
      case 0:
        puVar6 = (uint*)(DAT_0041fab8);
        pbVar3 = DAT_0041fb14;
        do {
          uVar2 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          *pbVar3 = (byte)uVar2;
          pbVar3 = pbVar3 + 1;
        } while ((byte)uVar2 != 0);
        DAT_0041fac8 = DAT_00420008;
        DAT_00420008 = 0xffffffff;
        return 0;
      default:
        return 4;
      case 0x21:
        pbVar3 = DAT_0041fb14;
        puVar6 = (uint*)(DAT_0041fab8);
        break;
      case 0x2b:
        puVar6 = (uint*)(DAT_0041fab8);
        do {
          uVar2 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
        } while ((byte)uVar2 != 0);
        uVar2 = (int)puVar6 - (int)DAT_0041fab8;
        puVar6 = (uint *)(DAT_0041fb14 + -1);
        do {
          pbVar3 = (byte *)((int)puVar6 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        } while (*pbVar3 != 0);
        puVar5 = (uint*)(DAT_0041fab8);
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(byte *)puVar6 = (byte)*puVar5;
          puVar5 = (uint *)((int)puVar5 + 1);
          puVar6 = (uint *)((int)puVar6 + 1);
        }
        DAT_0041fac8 = DAT_00420008;
        DAT_00420008 = 0xffffffff;
        return 0;
      case 0x3d:
        pbVar3 = DAT_0041fb14;
        puVar6 = (uint*)(DAT_0041fab8);
        while( true ) {
          bVar1 = *pbVar3;
          bVar7 = bVar1 < (byte)*puVar6;
          if (bVar1 != (byte)*puVar6) break;
          if (bVar1 == 0) {
            DAT_0041fac8 = 1;
            DAT_00420008 = 0xffffffff;
            DAT_00420838 = 1;
            return 0;
          }
          bVar1 = pbVar3[1];
          bVar7 = bVar1 < *(byte *)((int)puVar6 + 1);
          if (bVar1 != *(byte *)((int)puVar6 + 1)) break;
          pbVar3 = pbVar3 + 2;
          puVar6 = (uint *)((int)puVar6 + 2);
          if (bVar1 == 0) {
            DAT_0041fac8 = 1;
            DAT_00420008 = 0xffffffff;
            DAT_00420838 = 1;
            return 0;
          }
        }
        DAT_0041fac8 = 1;
        DAT_00420008 = 0xffffffff;
        DAT_00420838 = (uint)(1 - bVar7 == (uint)(bVar7 != 0));
        return 0;
      }
      while( true ) {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < (byte)*puVar6;
        if (bVar1 != (byte)*puVar6) break;
        if (bVar1 == 0) {
          DAT_0041fac8 = 1;
          DAT_00420008 = 0xffffffff;
          DAT_00420838 = 0;
          return 0;
        }
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < *(byte *)((int)puVar6 + 1);
        if (bVar1 != *(byte *)((int)puVar6 + 1)) break;
        pbVar3 = pbVar3 + 2;
        puVar6 = (uint *)((int)puVar6 + 2);
        if (bVar1 == 0) {
          DAT_00420838 = 0;
          DAT_0041fac8 = 1;
          DAT_00420008 = 0xffffffff;
          return 0;
        }
      }
      DAT_00420838 = (1 - (uint)bVar7) - (uint)bVar7;
      DAT_0041fac8 = 1;
      DAT_00420008 = 0xffffffff;
      return 0;
    }
    if (DAT_00420008 == 2) {
      DAT_0041fa94 = atol((char *)DAT_0041fab8);
    }
  }
  switch(DAT_00420728) {
  case 0:
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = DAT_0041fa94;
    return 0;
  default:
    return 4;
  case 0x21:
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = (uint)(DAT_00420838 != DAT_0041fa94);
    return 0;
  case 0x26:
    DAT_00420838 = DAT_00420838 & DAT_0041fa94;
    break;
  case 0x2a:
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = DAT_00420838 * DAT_0041fa94;
    return 0;
  case 0x2b:
    DAT_00420838 = DAT_00420838 + DAT_0041fa94;
    break;
  case 0x2d:
    DAT_00420838 = DAT_00420838 - DAT_0041fa94;
    break;
  case 0x2f:
    if (DAT_0041fa94 == 0) {
      return 0x13;
    }
    DAT_00420838 = (int)DAT_00420838 / (int)DAT_0041fa94;
    break;
  case 0x3c:
    DAT_00420838 = (uint)((int)DAT_00420838 < (int)DAT_0041fa94);
    break;
  case 0x3d:
    DAT_00420838 = (uint)(DAT_00420838 == DAT_0041fa94);
    break;
  case 0x3e:
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = (uint)((int)DAT_0041fa94 < (int)DAT_00420838);
    return 0;
  case 0x5c:
    if (DAT_0041fa94 == 0) {
      return 0x13;
    }
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = (int)DAT_00420838 % (int)DAT_0041fa94;
    return 0;
  case 0x5e:
    DAT_00420838 = DAT_00420838 ^ DAT_0041fa94;
    break;
  case 0x61:
    DAT_00420838 = (uint)((int)DAT_00420838 <= (int)DAT_0041fa94);
    break;
  case 0x62:
    DAT_0041fac8 = 1;
    DAT_00420008 = 0xffffffff;
    DAT_00420838 = (uint)((int)DAT_0041fa94 <= (int)DAT_00420838);
    return 0;
  case 99:
    DAT_00420838 = DAT_00420838 << ((byte)DAT_0041fa94 & 0x1f);
    break;
  case 100:
    DAT_00420838 = (int)DAT_00420838 >> ((byte)DAT_0041fa94 & 0x1f);
    break;
  case 0x7c:
    DAT_00420838 = DAT_00420838 | DAT_0041fa94;
  }
  DAT_0041fac8 = 1;
  DAT_00420008 = 0xffffffff;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00408990 @ 0x00408990
// ----------------------------------------------------------------------------
undefined4 FUN_00408990(void)

{
  DAT_00420010 = 0;
  DAT_0041fa9c = 0;
  FUN_00408270();
  if ((DAT_0041fdf8 & 0x200) == 0) {
    return 0;
  }
  DAT_00420010 = 0xffffffff;
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_004089c0 @ 0x004089c0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_004089c0(void)

{
  int iVar1;
  
  DAT_00420838 = (undefined1 *)0x0;
  DAT_0041fac8 = 0;
  DAT_00420728 = 0;
  DAT_00420008 = 0;
  DAT_0041fa94 = (undefined1 *)0x0;
  if (DAT_00420010 < 0) {
    return 0xffffffff;
  }
  iVar1 = 0;
  DAT_00420014 = 0;
  if (DAT_0041fdf8 == 0) {
    do {
      switch(DAT_0041fadc) {
      case 0:
        if (DAT_004206c8 == (undefined1 *)0x2e) {
          if (DAT_00420008 == 1) {
            return 4;
          }
          FUN_00408270();
          DAT_00420630 = 0;
          DAT_0041fa98 = 1;
          DAT_0041fa94 = (undefined1 *)FUN_00408390();
          if ((int)DAT_0041fa94 < 0) {
            return -(int)DAT_0041fa94;
          }
          DAT_0041fab8 = DAT_0041fab8 + (int)DAT_0041fa94 * 4;
          goto LAB_00408c3b;
        }
        if (DAT_004206c8 == (undefined1 *)0x3f) {
          DAT_0041fa94 = (undefined1 *)0x0;
          DAT_00420008 = 0;
          FUN_00408270();
        }
        else if (DAT_004206c8 == (undefined1 *)0x28) {
          if (DAT_0041fac8 == 2) {
            return 0xf;
          }
          if (iVar1 == 0x20) {
            return 0xf;
          }
          (&DAT_00420648)[iVar1] = DAT_00420838;
          (&DAT_0041faec)[iVar1] = DAT_00420728;
          iVar1 = iVar1 + 1;
          DAT_00420838 = (undefined1 *)0x0;
          DAT_0041fac8 = 0;
          DAT_00420728 = 0;
          DAT_00420008 = 0;
          DAT_0041fa94 = (undefined1 *)0x0;
          DAT_00420014 = iVar1;
          FUN_00408270();
        }
        else if (DAT_004206c8 == (undefined1 *)0x29) {
          if (DAT_00420008 == -1) {
            return 0xf;
          }
          DAT_00420634 = FUN_00408520();
          if (DAT_00420634 != 0) {
            return DAT_00420634;
          }
          if (DAT_0041fac8 == 2) {
            return 0xf;
          }
          DAT_00420008 = 1;
          DAT_0041fa94 = DAT_00420838;
          if (DAT_00420014 == 0) {
            DAT_00420008 = 1;
            return 0xf;
          }
          DAT_00420838 = (undefined1 *)(&DAT_00420644)[DAT_00420014];
          DAT_00420728 = *(undefined1 *)((int)&DAT_0041fae8 + DAT_00420014 + 3);
          iVar1 = DAT_00420014 + -1;
          DAT_00420014 = iVar1;
          FUN_00408270();
        }
        else {
          DAT_00420634 = FUN_00408520();
          iVar1 = DAT_00420014;
          if (DAT_00420634 != 0) {
            return DAT_00420634;
          }
          DAT_00420728 = slice_u8(DAT_004206c8, 0);
          FUN_00408270();
        }
        break;
      case 1:
        DAT_0041fa94 = DAT_004206c8;
        DAT_00420008 = 1;
        FUN_00408270();
        break;
      case 2:
        DAT_0041fab8 = DAT_004206c8 + DAT_0041fab0;
        DAT_00420008 = 2;
        FUN_00408270();
        break;
      default:
        return 4;
      case 4:
        DAT_0042001c = (short *)((int)DAT_004206c8 * 0x20 + DAT_0041faa4);
        DAT_00420008 = (int)*DAT_0042001c;
        DAT_0041fab8 = *(undefined1 **)(DAT_0042001c + 0xe);
        FUN_00408270();
        break;
      case 7:
        DAT_00420008 = 1;
        if ((int)DAT_004206c8 < 0x60) {
          DAT_0041fa94 = FUN_00408310((int)DAT_004206c8);
        }
        else {
          DAT_00420008 = 2;
          DAT_0041fab8 = FUN_00408310((int)DAT_004206c8);
        }
        FUN_00408270();
LAB_00408c3b:
        iVar1 = DAT_00420014;
        break;
      case 8:
        if (1 < (int)DAT_004206c8) {
          return 4;
        }
        if ((DAT_00420008 == 0) || (DAT_00420634 = FUN_00408520(), DAT_00420634 == 0)) {
          return 0;
        }
        return DAT_00420634;
      }
    } while (DAT_0041fdf8 == 0);
    if (DAT_00420008 != 0) {
      DAT_00420634 = FUN_00408520();
      if (DAT_00420634 != 0) {
        return DAT_00420634;
      }
      DAT_00420634 = 0;
      iVar1 = DAT_00420014;
    }
  }
  DAT_00420010 = DAT_00420010 + 1;
  if ((DAT_0041fdf8 & 0x200) == 0) {
    DAT_0041fdf8 = DAT_0041fdf8 ^ 0x400;
    return -(uint)(iVar1 != 0) & 0xf;
  }
  DAT_00420010 = 0xffffffff;
  return -(uint)(iVar1 != 0) & 0xf;
}

// ----------------------------------------------------------------------------
// FUN_00408d20 @ 0x00408d20
// ----------------------------------------------------------------------------
undefined4 FUN_00408d20(void)

{
  if (DAT_0041fadc == 0) {
    if (DAT_004206c8 != 0x2a) {
      return 8;
    }
    FUN_00408270();
    if (DAT_0041fdf8 != 0) {
      return 8;
    }
  }
  if (DAT_0041fadc == 3) {
    DAT_00420000 = DAT_0041fcd8 + *(int *)(DAT_0041fdf0 + DAT_004206c8 * 4) * 2;
    return 0;
  }
  return 8;
}

// ----------------------------------------------------------------------------
// FUN_00408d70 @ 0x00408d70
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_00408d70(undefined4 param_1)

{
  DAT_00420634 = FUN_004089c0();
  if (0 < (int)DAT_00420634) {
    DAT_0041fa9c = DAT_00420634;
    return 0;
  }
  if (DAT_0041fac8 == 0) {
    DAT_00420838 = param_1;
  }
  else if (DAT_0041fac8 != 1) {
    DAT_0041fa9c = 6;
    return 0;
  }
  return DAT_00420838;
}

// ----------------------------------------------------------------------------
// FUN_00408db0 @ 0x00408db0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00408db0(void)

{
  DAT_00420634 = FUN_004089c0();
  if ((int)DAT_00420634 < 1) {
    DAT_00420634 = 0;
    if (DAT_0041fac8 == 0) {
      DAT_00420634 = 5;
      DAT_0041fa9c = 5;
      return DAT_00420838;
    }
    if (DAT_0041fac8 != 1) {
      DAT_00420634 = 6;
      DAT_0041fa9c = 6;
      return DAT_00420838;
    }
  }
  else if (DAT_00420634 != 0) {
    DAT_0041fa9c = DAT_00420634;
  }
  return DAT_00420838;
}

// ----------------------------------------------------------------------------
// FUN_00408e10 @ 0x00408e10
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00408e10(void)

{
  DAT_00420634 = FUN_004089c0();
  if ((int)DAT_00420634 < 1) {
    DAT_00420634 = 0;
    if (DAT_0041fac8 == 0) {
      DAT_00420634 = 5;
      DAT_0041fa9c = 5;
      return DAT_0041fb14;
    }
    if (DAT_0041fac8 != 2) {
      DAT_00420634 = 6;
      DAT_0041fa9c = 6;
      return DAT_0041fb14;
    }
  }
  else if (DAT_00420634 != 0) {
    DAT_0041fa9c = DAT_00420634;
  }
  return DAT_0041fb14;
}

// ----------------------------------------------------------------------------
// FUN_00408e70 @ 0x00408e70
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_00408e70(undefined4 param_1)

{
  DAT_00420634 = FUN_004089c0();
  if ((int)DAT_00420634 < 1) {
    DAT_00420634 = 0;
    if (DAT_0041fac8 == 0) {
      return param_1;
    }
    if (DAT_0041fac8 != 2) {
      DAT_00420634 = 6;
      DAT_0041fa9c = 6;
      return DAT_0041fb14;
    }
  }
  else if (DAT_00420634 != 0) {
    DAT_0041fa9c = DAT_00420634;
  }
  return DAT_0041fb14;
}

// ----------------------------------------------------------------------------
// FUN_00408ec0 @ 0x00408ec0
// ----------------------------------------------------------------------------
char FUN_00408ec0(void)

{
  DAT_0042002c = 0;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00408ed0 @ 0x00408ed0
// ----------------------------------------------------------------------------
int __cdecl FUN_00408ed0(int param_1,int param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = *(char *)(DAT_0042002c + param_1);
  iVar3 = 0;
  DAT_0042002c = DAT_0042002c + 1;
  if (cVar1 != '\0') {
    while( true ) {
      iVar4 = 0;
      iVar2 = (int)cVar1;
      if ((0x80 < iVar2) && (iVar2 < 0xa0)) {
        iVar4 = 1;
      }
      if (0xdf < iVar2) {
        iVar4 = iVar4 + 1;
      }
      if (cVar1 == param_3) goto LAB_00408f5d;
      if (cVar1 == '\r') break;
      *(char *)(iVar3 + param_2) = cVar1;
      iVar2 = iVar3 + 1;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar2 + param_2) = *(undefined1 *)(DAT_0042002c + param_1);
        iVar2 = iVar3 + 2;
        DAT_0042002c = DAT_0042002c + 1;
      }
      cVar1 = *(char *)(DAT_0042002c + param_1);
      DAT_0042002c = DAT_0042002c + 1;
      iVar3 = iVar2;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar2 + param_2) = 0;
        return 0;
      }
    }
    if (*(char *)(DAT_0042002c + param_1) == '\n') {
      DAT_0042002c = DAT_0042002c + 1;
    }
  }
LAB_00408f5d:
  *(undefined1 *)(iVar3 + param_2) = 0;
  return (int)cVar1;
}

// ----------------------------------------------------------------------------
// FUN_00408f70 @ 0x00408f70
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00408f70(void)

{
  ushort *puVar1;
  ushort uVar2;
  
  uVar2 = *DAT_0041fae0;
  DAT_0041fae0 = DAT_0041fae0 + 1;
  puVar1 = (ushort*)(DAT_0041fae0 + uVar2);
  if (DAT_004206c8 == 0) {
    FUN_00408990();
    DAT_00420634 = FUN_004089c0();
    if (0 < (int)DAT_00420634) {
      return DAT_00420634;
    }
    if (DAT_0041fac8 != 1) {
      return 6;
    }
    if (DAT_00420838 != 0) {
      return 0;
    }
  }
  DAT_0041fae0 = (uint32_t*)(puVar1);
  FUN_00408270();
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00408fd0 @ 0x00408fd0
// ----------------------------------------------------------------------------
undefined4 FUN_00408fd0(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00420000;
  if (DAT_004206cc < 0x20) {
    *(undefined4 *)(&DAT_0041fb40 + DAT_004206cc * 4) = DAT_0041fae0;
    DAT_004206cc = DAT_004206cc + 1;
    DAT_0041fae0 = uVar1;
    FUN_00408270();
    return 0;
  }
  return 9;
}

// ----------------------------------------------------------------------------
// FUN_00409010 @ 0x00409010
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00409010(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  undefined3 extraout_var;
  short extraout_var_00;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  uint *puVar13;
  uint *extraout_ECX;
  int extraout_ECX_00;
  ushort *puVar14;
  uint uVar15;
  byte *pbVar16;
  byte *pbVar17;
  undefined2 uVar18;
  int *piVar19;
  undefined4 *puVar20;
  short *psVar21;
  undefined4 local_8;
  uint *local_4;
  
  iVar9 = DAT_004206c8;
  DAT_0041fb30 = DAT_004206c8;
  FUN_00408990();
  iVar11 = DAT_0042000c;
  switch(iVar9) {
  case 1:
    DAT_00420634 = FUN_00408d20();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
    DAT_00420634 = 0;
    goto LAB_00409257;
  case 2:
    if (DAT_004206cc != 0) {
      DAT_0041fae0 = *(int *)(&DAT_0041fb3c + DAT_004206cc * 4);
      DAT_004206cc = DAT_004206cc + -1;
      FUN_00408270();
      return 0;
    }
    if (*(int *)(DAT_0041fb0c + 0x24) == 0) {
      return 10;
    }
    DAT_0041facc = -1;
    return 0;
  case 3:
    if (DAT_0042000c == 0) {
      return 0xb;
    }
    DAT_0042000c = DAT_0042000c + -1;
  case 0:
    DAT_00420634 = FUN_00408d20();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
LAB_0040905d:
    DAT_0041fae0 = DAT_00420000;
    FUN_00408270();
    return 0;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    puVar14 = (ushort *)(DAT_00420018 + -0x20 + iVar9 * 8);
    if ((DAT_0041fadc == 1) || (DAT_0041fadc == 4)) {
      iVar11 = FUN_00408db0();
      if (DAT_0041fa9c != 0) {
        return DAT_0041fa9c;
      }
      uVar5 = 0;
      if (iVar11 != 0) {
        uVar5 = 0x1000;
      }
      *puVar14 = *puVar14 & 0xfff | uVar5;
      return 0;
    }
    uVar5 = 0;
    if (DAT_0041fadc == 8) {
      if (DAT_004206c8 == 1) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
        if (DAT_004206c8 != 0) {
          return 2;
        }
      }
      FUN_00408270();
    }
    uVar15 = FUN_00408d20();
    DAT_00420634 = uVar15;
    if (uVar15 == 0) {
      *puVar14 = uVar5 | 0x1000;
      puVar14[1] = 0;
      *(int *)(puVar14 + 2) = DAT_004206c8;
      FUN_00408270();
      return 0;
    }
    break;
  case 9:
    piVar7 = (int *)FUN_00408d70(0);
    iVar11 = DAT_004206c8;
    if (DAT_0041fa9c != 0) {
      DAT_0042072c = (char*)(piVar7);
      return DAT_0041fa9c;
    }
    if (DAT_0041fadc != 8) {
      DAT_0042072c = (char*)(piVar7);
      return 2;
    }
    if (1 < DAT_004206c8) {
      DAT_0042072c = (char*)(piVar7);
      return 2;
    }
    DAT_0042072c = (char*)(piVar7);
    FUN_00408270();
    piVar19 = (int *)0x0;
    iVar9 = 0;
    DAT_0041fccc = (int *)0x0;
    if ((DAT_0041fdf8 & 0x200) != 0) {
      DAT_0041fccc = (int *)0x0;
      return 0;
    }
    do {
      DAT_00420634 = FUN_00408d20();
      if (DAT_00420634 != 0) {
        DAT_0041fccc = piVar19;
        return DAT_00420634;
      }
      if (piVar19 == piVar7) {
        if (iVar11 == 0) {
          DAT_0041fae0 = DAT_00420000;
          DAT_0041fccc = piVar19;
          FUN_00408270();
          goto LAB_0040923d;
        }
        iVar9 = DAT_00420000;
      }
      piVar19 = (int *)((int)piVar19 + 1);
      FUN_00408270();
    } while ((DAT_0041fdf8 & 0x200) == 0);
    DAT_0041fccc = piVar19;
LAB_0040923d:
    if (iVar9 == 0) {
      return 0;
    }
    DAT_0041fae0 = DAT_0041fdf4;
    DAT_00420000 = iVar9;
LAB_00409257:
    DAT_00420634 = FUN_00408fd0();
    if (DAT_00420634 == 0) {
      return 0;
    }
    return DAT_00420634;
  case 10:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    if (*DAT_0042001c != 4) {
      return 6;
    }
    DAT_0041fce4 = DAT_0041faa0;
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    piVar7 = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      DAT_0041fccc = piVar7;
      return DAT_0041fa9c;
    }
    DAT_0041fccc = piVar7;
    DAT_00420634 = FUN_00408d20();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
    DAT_00420634 = 0;
    if ((int)DAT_0042072c < 0) {
      if ((int)piVar7 < (int)*DAT_0041fce4) goto LAB_00409306;
    }
    else if ((int)*DAT_0041fce4 < (int)piVar7) goto LAB_00409306;
    DAT_00420634 = 1;
    DAT_0041fae0 = DAT_00420000;
LAB_00409306:
    FUN_00408270();
    return 0;
  default:
    uVar15 = 1;
    break;
  case 0x10:
    DAT_0042072c = (char*)((int *)FUN_00408d70(100));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if ((int)DAT_0042072c < 1) {
      return 3;
    }
    DAT_0041facc = (int)DAT_0042072c * 10;
    return 0;
  case 0x11:
    if (0xe < DAT_0042000c) {
      return 9;
    }
    DAT_00420634 = FUN_00408d20();
    if (DAT_00420634 != 0) {
      return DAT_00420634;
    }
    FUN_00408270();
    DAT_00420010 = 0;
    DAT_0042072c = (char*)((int *)FUN_00408d70(0xffffffff));
    piVar7 = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      DAT_0041fccc = piVar7;
      return DAT_0041fa9c;
    }
    DAT_0041fccc = piVar7;
    if (DAT_0042072c != (int *)0x0) {
      if ((int)DAT_0042072c < 0) {
        DAT_0042072c = (char*)((int *)0xffffffff);
      }
      else {
        DAT_0042072c = (char*)((int *)((int)DAT_0042072c + (int)piVar7));
      }
      DAT_0042000c = DAT_0042000c + 1;
      iVar9 = DAT_0042000c * 0x10;
      *(int **)(&DAT_0041fbc8 + iVar9) = (int*)(DAT_0042072c);
      iVar11 = DAT_0041fdf4;
      *(int **)(&DAT_0041fbcc + iVar9) = piVar7;
      *(int *)(&DAT_0041fbd4 + iVar9) = iVar11;
      return 0;
    }
    goto LAB_0040905d;
  case 0x12:
    if (DAT_0042000c == 0) {
      return 0xb;
    }
    iVar6 = DAT_0042000c * 0x10;
    iVar9 = *(int *)(&DAT_0041fbcc + iVar6);
    *(int *)(&DAT_0041fbcc + iVar6) = iVar9 + 1;
    if ((*(int *)(&DAT_0041fbc8 + iVar6) == -1) || (iVar9 + 1 < *(int *)(&DAT_0041fbc8 + iVar6))) {
      DAT_0041fae0 = *(int *)(&DAT_0041fbd4 + iVar6);
      FUN_00408270();
      return 0;
    }
    DAT_0042000c = iVar11 + -1;
    return 0;
  case 0x13:
    if (((DAT_0041fadc == 0) && (DAT_004206c8 != 0x2d)) && (DAT_004206c8 != 0x28)) {
      return 2;
    }
    uVar15 = FUN_004089c0();
    DAT_00420634 = uVar15;
    if ((uVar15 == 0) || (uVar15 == 0xffffffff)) {
      if (DAT_0041fac8 == 0) {
        *DAT_0041fb14 = 0;
      }
      if (DAT_0041fac8 == 1) {
        _itoa(DAT_00420838,(char *)DAT_0041fb14,10);
      }
      FUN_00404590((int)DAT_0041fb14);
      return 0;
    }
    break;
  case 0x14:
  case 0x15:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0041fa98 = 1;
    iVar11 = 1;
    while( true ) {
      uVar15 = FUN_004089c0();
      DAT_00420634 = uVar15;
      if (0 < (int)uVar15) break;
      if (DAT_0041fac8 == 1) {
        if ((iVar11 == 1) && (DAT_0041fb30 == 0x15)) {
          DAT_00420838 = (int)(DAT_00420838 + 3) >> 2;
        }
        DAT_0041fa98 = DAT_0041fa98 * DAT_00420838;
        if ((int)DAT_00420838 < 1) {
          return 3;
        }
      }
      else {
        if (DAT_0041fac8 != 0) {
          return 6;
        }
        DAT_00420838 = DAT_0041fac8;
        if (iVar11 == 1) {
          DAT_00420838 = 0x10;
        }
      }
      *(uint *)(DAT_0041fcd0 + iVar11 * 2 + 2) = DAT_00420838;
      iVar11 = iVar11 + 1;
      if (4 < iVar11) {
        FUN_00408150((int)DAT_0041fcd0);
        uVar15 = DAT_0041fa98 * 4;
        DAT_0041fa98 = uVar15;
        *DAT_0041fcd0 = (ushort)(DAT_0041fb30 != 0x15) * 2 + 2;
        if ((int)uVar15 < 0x400) {
          puVar8 = FUN_00407f80();
          *(undefined4 **)(DAT_0041fcd0 + 0xe) = puVar8;
          DAT_0041fcd0[1] = 0;
          return 0;
        }
        puVar8 = FUN_00411ce0(uVar15);
        *(undefined4 **)(DAT_0041fcd0 + 0xe) = puVar8;
        DAT_0041fcd0[1] = 2;
        return 0;
      }
    }
    break;
  case 0x16:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    uVar15 = FUN_004089c0();
    DAT_00420634 = uVar15;
    if ((int)uVar15 < 1) {
      if (DAT_0041fac8 != 1) {
        return 5;
      }
      if ((int)DAT_00420838 < 0x40) {
        DAT_00420634 = uVar15;
        return 3;
      }
      FUN_00408150((int)DAT_0041fcd0);
      DAT_0041fcd0[1] = 2;
      *DAT_0041fcd0 = 4;
      puVar8 = FUN_00411ce0(DAT_00420838);
      *(undefined4 **)(DAT_0041fcd0 + 0xe) = puVar8;
      DAT_0042072c = (char*)((int *)((int)(DAT_00420838 + 3) >> 2));
      *(int **)(DAT_0041fcd0 + 4) = (int*)(DAT_0042072c);
      psVar21 = (short int*)(DAT_0041fcd0);
      psVar21[6] = 0;
      psVar21[7] = 0;
      return 0;
    }
    break;
  case 0x17:
  case 0x18:
    FUN_00408e10();
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      pbVar16 = DAT_0041fb14;
      pbVar17 = DAT_004206d0;
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        *pbVar17 = bVar1;
        pbVar17 = pbVar17 + 1;
      } while (bVar1 != 0);
      DAT_0041faa0 = (uint *)FUN_00408470();
      if (DAT_0041faa0 == (uint *)0x0) {
        return 0x100;
      }
      DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
      DAT_0041fccc = (int *)FUN_00408180((int)DAT_0042001c);
      DAT_0042072c = (char*)((int *)FUN_00408d70(0));
      DAT_0041fcc8 = FUN_00408d70(0xffffffff);
      if (DAT_0041fa9c != 0) {
        return DAT_0041fa9c;
      }
      if ((int)DAT_0042072c < 0) {
        return 3;
      }
      if (DAT_0042072c == (int *)0x0) {
        DAT_0042072c = DAT_0041fccc;
      }
      if (DAT_0041fb30 == 0x18) {
        DAT_0041fccc = (int *)FUN_00411d30((char *)DAT_004206d0,*(char **)(DAT_0041fcd0 + 0xe),
                                           (size_t)DAT_0042072c,DAT_0041fcc8);
      }
      else {
        DAT_0041fccc = (int *)FUN_00403ce0((char *)DAT_004206d0,*(char **)(DAT_0041fcd0 + 0xe),
                                           (uint)DAT_0042072c,DAT_0041fcc8);
      }
      if (DAT_0041fccc == (int *)0xffffffff) {
        return 0xc;
      }
      DAT_0041fad0 = DAT_0041fccc;
      return 0;
    }
    break;
  case 0x19:
    FUN_00408e10();
    pbVar16 = DAT_0041fb14;
    pbVar17 = DAT_004206d0;
    do {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *pbVar17 = bVar1;
      pbVar17 = pbVar17 + 1;
    } while (bVar1 != 0);
    FUN_00408e10();
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      bVar3 = FUN_00403ef0((char *)DAT_004206d0,(char *)DAT_0041fb14);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        return 0;
      }
      return 0xc;
    }
    break;
  case 0x1a:
    DAT_0041facc = -5;
    return 0;
  case 0x1b:
    FUN_00408e10();
    pbVar16 = DAT_0041fb14;
    pbVar17 = DAT_004206d0;
    do {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *pbVar17 = bVar1;
      pbVar17 = pbVar17 + 1;
    } while (bVar1 != 0);
    pbVar16 = (byte *)FUN_00408e70(&DAT_0041a301);
    if (DAT_0041fb14 != pbVar16) {
      *DAT_0041fb14 = 0;
    }
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      DAT_0041facc = -4;
      return 0;
    }
    break;
  case 0x1c:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    *DAT_0042001c = 4;
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0042072c = (char*)((int *)FUN_00408d70(100));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if (DAT_0042072c == (int *)0x0) {
      return 0x13;
    }
    uVar5 = hsp_rand();
    *DAT_0041faa0 =
         (uint)(CONCAT44((int)extraout_var_00 >> 0xf,CONCAT22(extraout_var_00,uVar5)) %
               (longlong)(int)DAT_0042072c);
    return 0;
  case 0x1d:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    piVar7 = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      DAT_0042072c = (char*)(piVar7);
      return DAT_0041fa9c;
    }
    if (*DAT_0041fcd0 == 2) {
      DAT_0042072c = (char*)(piVar7);
      return 0;
    }
    DAT_0042072c = (char*)(piVar7);
    *DAT_0041fcd0 = 2;
    pbVar16 = DAT_0041fb14;
    iVar11 = 3;
    if (piVar7 == (int *)0x0) {
      _itoa(*DAT_0041faa0,(char *)DAT_004206d0,10);
    }
    else {
      *(undefined4 *)DAT_0041fb14 = DAT_0041a3e8;
      pbVar16[4] = DAT_0041a3ec;
      bVar1 = (byte)piVar7;
      if ((bVar1 & 0xf) < 10) {
        DAT_0041fb14[2] = (bVar1 & 0xf) + 0x30;
      }
      else {
        DAT_0041fb14[2] = 0x31;
        DAT_0041fb14[3] = (bVar1 & 0xf) + 0x26;
        DAT_0041fb14[4] = 100;
        DAT_0041fb14[5] = 0;
        iVar11 = 4;
      }
      if (((uint)piVar7 & 0x10) != 0) {
        DAT_0041fb14[iVar11] = 0x78;
      }
      wsprintfA((LPSTR)DAT_004206d0,(LPCSTR)DAT_0041fb14,*DAT_0041faa0);
    }
    pbVar16 = DAT_004206d0;
    puVar13 = DAT_0041faa0;
    do {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *(byte *)puVar13 = bVar1;
      puVar13 = (uint *)((int)puVar13 + 1);
    } while (bVar1 != 0);
    return 0;
  case 0x1e:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    if (*DAT_0042001c == 4) {
      DAT_0041faa0 = puVar13;
      return 0;
    }
    DAT_0041faa0 = puVar13;
    *DAT_0042001c = 4;
    if ((char)*puVar13 != '$') {
      uVar15 = atol((char *)puVar13);
      *DAT_0041faa0 = uVar15;
      return 0;
    }
    uVar15 = 0;
    if (*(char *)((int)puVar13 + 1) != '\0') {
      pcVar12 = (char *)((int)puVar13 + 2);
      do {
        iVar11 = FUN_00408060(puVar13);
        uVar15 = uVar15 * 0x10 + iVar11;
        cVar4 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        puVar13 = extraout_ECX;
      } while (cVar4 != '\0');
      puVar13 = DAT_0041faa0;
    }
    *puVar13 = uVar15;
    return 0;
  case 0x1f:
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      DAT_0041fabc = DAT_0042072c;
      DAT_0041fb10 = DAT_0041fa9c;
      return 0;
    }
    return DAT_0041fa9c;
  case 0x20:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    FUN_00408150((int)DAT_0041fcd0);
    DAT_0041fcd0[1] = 1;
    puVar13 = DAT_0041faa0;
    *DAT_0041fcd0 = *DAT_0042001c;
    *(uint **)(DAT_0041fcd0 + 0xe) = puVar13;
    return 0;
  case 0x21:
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0xffffffff);
    if (DAT_0041fa9c == 0) {
      DAT_0041facc = (int)(DAT_0042072c + 0x4000);
      FUN_0040f7d0((int)DAT_0041fccc);
      return 0;
    }
    return DAT_0041fa9c;
  case 0x22:
  case 0x24:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041fa90 = (uint32_t*)((byte *)((int)DAT_0041faa0 + (int)DAT_0042072c));
    DAT_00420634 = FUN_004089c0();
    if (DAT_00420634 != 0) {
      uVar15 = DAT_00420634;
      if (DAT_00420634 != 0xffffffff) break;
    }
    if (DAT_0041fac8 == 2) {
      pbVar16 = DAT_0041fb14;
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
      } while (bVar1 != 0);
      DAT_0041fad0 = (int *)(pbVar16 + -(int)(DAT_0041fb14 + 1));
      pbVar16 = DAT_0041fb14;
      pbVar17 = (byte*)(DAT_0041fa90);
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        *pbVar17 = bVar1;
        pbVar17 = pbVar17 + 1;
      } while (bVar1 != 0);
      return 0;
    }
    if (DAT_0041fb30 == 0x22) {
      *DAT_0041fa90 = (byte)DAT_00420838;
      return 0;
    }
    *(undefined2 *)DAT_0041fa90 = (undefined2)DAT_00420838;
    return 0;
  case 0x23:
  case 0x25:
  case 0x27:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0041fce4 = DAT_0041faa0;
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    puVar14 = (ushort *)((int)DAT_0042072c + (int)DAT_0041faa0);
    DAT_00420028 = (uint32_t*)(puVar14);
    if (DAT_0041fb30 == 0x27) {
      DAT_0041fccc = (int *)FUN_00408d70(0);
      if (DAT_0041fa9c != 0) {
        return DAT_0041fa9c;
      }
      *DAT_0041fcd0 = 2;
      if ((char)*DAT_00420028 == '\0') {
        *DAT_0041fce4 = 0;
        DAT_0041fad0 = (int *)0x0;
        return 0;
      }
      cVar4 = FUN_00408ec0();
      DAT_0041fae8 = FUN_00408ed0(extraout_ECX_00,(int)DAT_0041fce4,cVar4);
      DAT_0041fad0 = DAT_0042002c;
      return 0;
    }
    if (*DAT_0041fcd0 == 2) {
      iVar11 = (int)DAT_0041fce4 - (int)puVar14;
      do {
        uVar5 = *puVar14;
        *(byte *)(iVar11 + (int)puVar14) = (byte)uVar5;
        puVar14 = (ushort *)((int)puVar14 + 1);
      } while ((byte)uVar5 != 0);
      return 0;
    }
    if (DAT_0041fb30 == 0x23) {
      *DAT_0041fce4 = (uint)(byte)*puVar14;
      return 0;
    }
    *DAT_0041fce4 = (uint)*puVar14;
    return 0;
  case 0x26:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    *DAT_0042001c = 4;
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0041fce4 = puVar13;
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    if (*DAT_0042001c != 2) {
      return 3;
    }
    puVar13 = DAT_0041faa0;
    do {
      uVar15 = *puVar13;
      puVar13 = (uint *)((int)puVar13 + 1);
    } while ((char)uVar15 != '\0');
    *DAT_0041fce4 = (int)puVar13 - (int)((int)DAT_0041faa0 + 1);
    return 0;
  case 0x28:
    FUN_00408e10();
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      DAT_0041fad0 = (int *)FUN_00403e10((char *)DAT_0041fb14);
      return 0;
    }
    break;
  case 0x29:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    *DAT_0042001c = 2;
    DAT_0041fa90 = (uint32_t*)((byte *)puVar13);
    iVar11 = FUN_00408180((int)DAT_0042001c);
    DAT_0041faac = iVar11 + -1;
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_00420028 = (uint32_t*)((ushort *)DAT_0041faa0);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if ((int)DAT_0042072c < 0) {
      puVar14 = (ushort*)(DAT_00420028);
      do {
        uVar5 = *puVar14;
        puVar14 = (ushort *)((int)puVar14 + 1);
      } while ((char)uVar5 != '\0');
      DAT_0042072c = (char*)((int *)((int)puVar14 + (-(int)DAT_0041fccc - ((int)DAT_00420028 + 1))));
      if ((int)DAT_0042072c < 0) {
        DAT_0042072c = (char*)((int *)0x0);
      }
    }
    DAT_00420028 = (uint32_t*)((ushort *)((int)DAT_00420028 + (int)DAT_0042072c));
    if (DAT_0041faac < (int)DAT_0041fccc) {
      DAT_0041fccc = (int *)DAT_0041faac;
    }
    piVar7 = DAT_0041fccc;
    iVar11 = 0;
    if (0 < (int)DAT_0041fccc) {
      do {
        DAT_0041fb38 = (char)*DAT_00420028;
        DAT_00420028 = (uint32_t*)((ushort *)((int)DAT_00420028 + 1));
        *DAT_0041fa90 = DAT_0041fb38;
        DAT_0041fa90 = DAT_0041fa90 + 1;
        if (DAT_0041fb38 == 0) break;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)piVar7);
    }
    *DAT_0041fa90 = 0;
    return 0;
  case 0x2a:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    *DAT_0042001c = 4;
    DAT_0041fce4 = puVar13;
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    if (*DAT_0042001c != 2) {
      return 3;
    }
    FUN_00408e10();
    pbVar16 = DAT_0041fb14;
    pbVar17 = DAT_004206d0;
    do {
      bVar1 = *pbVar16;
      pbVar16 = pbVar16 + 1;
      *pbVar17 = bVar1;
      pbVar17 = pbVar17 + 1;
    } while (bVar1 != 0);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    pbVar16 = (byte *)((int)DAT_0041faa0 + (int)DAT_0042072c);
    pbVar17 = FUN_00411e10(pbVar16,DAT_0041fb14);
    if (pbVar17 == (byte *)0x0) {
      *DAT_0041fce4 = 0xffffffff;
      return 0;
    }
    *DAT_0041fce4 = (int)pbVar17 - (int)pbVar16;
    return 0;
  case 0x2b:
    DAT_00420634 = FUN_00408d20();
    uVar15 = DAT_00420634;
    if (DAT_00420634 == 0) {
      iVar9 = DAT_0042000c * 0x10;
      FUN_00408990();
      DAT_0041fccc = (int *)(*(int *)(&DAT_0041fbcc + iVar9) + 1);
      DAT_0042072c = (char*)((int *)FUN_00408d70(DAT_0041fccc));
      iVar11 = DAT_00420000;
      uVar15 = DAT_0041fa9c;
      if (DAT_0041fa9c == 0) {
        *(int *)(&DAT_0041fbcc + iVar9) = (int)DAT_0042072c + -1;
        DAT_0041fae0 = iVar11;
        DAT_004206c8 = 0x12;
        DAT_0041fadc = 8;
        DAT_0041fdf8 = uVar15;
        return 0;
      }
      return DAT_0041fa9c;
    }
    break;
  case 0x2c:
    local_8 = 4;
    local_4 = (uint *)0x7d00;
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    DAT_0041fcd0 = (uint32_t*)(DAT_0042001c);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      FUN_00408150((int)DAT_0041fcd0);
      if ((int)DAT_0042072c < 0x40) {
        if (((uint)DAT_0042072c & 0x10) == 0) {
          if (((uint)DAT_0042072c & 0x20) == 0) {
            puVar8 = (undefined4 *)
                     (&DAT_00420030 + (((uint)DAT_0042072c & 0xf) + DAT_004206cc * 0xc) * 4);
          }
          else {
            puVar8 = *(undefined4 **)
                      (&DAT_00420030 + (((uint)DAT_0042072c & 0xf) + DAT_004206cc * 0xc) * 4);
            local_8 = 2;
          }
        }
        else {
          iVar11 = (((uint)DAT_0042072c & 7) + DAT_004206cc * 0xc) * 4;
          puVar20 = *(undefined4 **)(&DAT_00420058 + iVar11);
          if (((uint)DAT_0042072c & 8) != 0) {
            local_8 = 2;
          }
          uVar15 = (uint)DAT_0042072c & 0x20;
          *(short *)puVar20 = (short)local_8;
          if (uVar15 != 0) {
            psVar21 = (short int*)(DAT_0041fcd0);
            for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
              *(undefined4 *)psVar21 = *puVar20;
              puVar20 = puVar20 + 1;
              psVar21 = psVar21 + 2;
            }
            DAT_0041fcd0[1] = 1;
            return 0;
          }
          puVar8 = *(undefined4 **)(&DAT_00420030 + iVar11);
          local_4 = (uint *)(puVar20[2] << 2);
        }
      }
      else if (((uint)DAT_0042072c & 0x400) == 0) {
        puVar8 = FUN_00404ac0((int)DAT_0042072c,(int *)&local_4,&local_8);
      }
      else {
        puVar8 = *(undefined4 **)
                  (&DAT_00420058 + (((uint)DAT_0042072c & 7) + DAT_004206cc * 0xc) * 4);
      }
      DAT_0041fcd0[1] = 1;
      *(undefined4 **)(DAT_0041fcd0 + 0xe) = puVar8;
      *DAT_0041fcd0 = (short)local_8;
      *(int *)(DAT_0041fcd0 + 4) = (int)local_4 >> 2;
      psVar21 = (short int*)(DAT_0041fcd0);
      psVar21[6] = 0;
      psVar21[7] = 0;
      return 0;
    }
    break;
  case 0x2d:
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0xffffffff);
    if (DAT_0041fa9c == 0) {
      return 0;
    }
    return DAT_0041fa9c;
  case 0x2e:
    FUN_00408e10();
    if (DAT_0041fa9c == 0) {
      return 0;
    }
    return DAT_0041fa9c;
  case 0x2f:
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    local_4 = DAT_0041faa0;
    iVar11 = FUN_00408180((int)DAT_0042001c);
    DAT_0041faa0 = (uint *)FUN_00408470();
    if (DAT_0041faa0 == (uint *)0x0) {
      return 0x100;
    }
    iVar9 = FUN_00408180((int)DAT_0042001c);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0);
    DAT_0041fcc8 = FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    DAT_0041fab8 = (void *)(DAT_0041fcc8 + (int)DAT_0041faa0);
    if (iVar11 < (int)DAT_0041fccc + (int)DAT_0042072c) {
      return 0x14;
    }
    if (iVar9 < DAT_0041fcc8 + (int)DAT_0042072c) {
      return 0x14;
    }
    if ((int)DAT_0042072c < 1) {
      return 0;
    }
    memmove((void *)((int)DAT_0041fccc + (int)local_4),DAT_0041fab8,(size_t)DAT_0042072c);
    return 0;
  case 0x30:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    iVar11 = FUN_00408180((int)DAT_0042001c);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0);
    DAT_0041fcc8 = FUN_00408d70(0);
    piVar7 = DAT_0041fccc;
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      if (iVar11 < DAT_0041fcc8 + (int)DAT_0041fccc) {
        return 0x14;
      }
      if ((int)DAT_0041fccc < 1) {
        return 0;
      }
      uVar2 = slice_u8(DAT_0042072c, 0);
      uVar18 = CONCAT11(slice_u8(DAT_0042072c, 0),slice_u8(DAT_0042072c, 0));
      puVar8 = (undefined4 *)((int)puVar13 + DAT_0041fcc8);
      for (uVar15 = (uint)DAT_0041fccc >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
        *puVar8 = CONCAT22(uVar18,uVar18);
        puVar8 = puVar8 + 1;
      }
      for (uVar15 = (uint)piVar7 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(undefined1 *)puVar8 = uVar2;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      return 0;
    }
    break;
  case 0x31:
    puVar13 = (uint *)FUN_00408470();
    psVar21 = DAT_0042001c;
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    *DAT_0042001c = 2;
    DAT_0042063c = psVar21;
    DAT_0041fcdc = (char *)puVar13;
    DAT_0041fac4 = (uint)(*(int *)(DAT_0042001c + 6) == 0);
    return 0;
  case 0x32:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    pbVar17 = (byte *)FUN_00408e10();
    pbVar16 = DAT_004206d0;
    do {
      bVar1 = *pbVar17;
      pbVar17 = pbVar17 + 1;
      *pbVar16 = bVar1;
      pbVar16 = pbVar16 + 1;
    } while (bVar1 != 0);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0xffffffff));
    DAT_0041fccc = (int *)FUN_00408d70(0);
    psVar21 = DAT_0042063c;
    pcVar12 = DAT_0041fcdc;
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      pcVar10 = DAT_0041fcdc;
      do {
        cVar4 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar4 != '\0');
      pbVar16 = DAT_004206d0;
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
      } while (bVar1 != 0);
      piVar7 = (int *)(pcVar10 +
                      (int)(pbVar16 + ((3 - (int)(DAT_004206d0 + 1)) - (int)(DAT_0041fcdc + 1))));
      DAT_0041fad0 = piVar7;
      if (DAT_0041fac4 == 0) {
        if (*(int *)(DAT_0042063c + 4) * 4 <= (int)piVar7) {
          return 0x14;
        }
      }
      else {
        DAT_0041fcc8 = FUN_00408180((int)DAT_0042063c);
        if (DAT_0041fcc8 <= (int)piVar7) {
          DAT_0041fad0 = (int *)((uint)((int)piVar7 + 0x7fffU) & 0xffff8000);
          FUN_004081c0(psVar21,(int)DAT_0041fad0,1);
          pcVar12 = *(char **)(DAT_0042063c + 0xe);
          DAT_0041fcdc = pcVar12;
        }
      }
      DAT_0041fae8 = FUN_00411b70(DAT_0042072c,pcVar12,(char *)DAT_004206d0,(int)DAT_0042072c,
                                  (int)DAT_0041fccc);
      return 0;
    }
    break;
  case 0x33:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    DAT_0042072c = (char*)((int *)FUN_00408470());
    if (DAT_0042072c == (int *)0x0) {
      return 0x100;
    }
    FUN_00408090(2);
    DAT_0041fccc = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00411ac0(DAT_0041fcdc,(char *)DAT_0042072c,(int)DAT_0041fccc);
      return 0;
    }
    return DAT_0041fa9c;
  case 0x34:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    DAT_0042072c = (char*)((int *)FUN_00408470());
    if (DAT_0042072c == (int *)0x0) {
      return 0x100;
    }
    if (DAT_00420008 != 4) {
      return 6;
    }
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      iVar11 = FUN_00411b20(DAT_0041fcdc);
      *DAT_0042072c = iVar11;
      return 0;
    }
    break;
  case 0x35:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    if (DAT_0041fa9c == 0) {
      DAT_0041fae8 = FUN_00411b70((void *)0x0,DAT_0041fcdc,"",(int)DAT_0042072c,1);
      return 0;
    }
    return DAT_0041fa9c;
  case 0x36:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    FUN_00408e10();
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      pbVar16 = DAT_0041fb14;
      pbVar17 = DAT_004206d0;
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        *pbVar17 = bVar1;
        pbVar17 = pbVar17 + 1;
      } while (bVar1 != 0);
      DAT_0042072c = (char*)((int *)FUN_00408d70(0xffffffff));
      uVar15 = DAT_0041fa9c;
      if (DAT_0041fa9c == 0) {
        DAT_0041fad0 = (int *)FUN_00403e10((char *)DAT_004206d0);
        psVar21 = DAT_0042063c;
        if ((int)DAT_0041fad0 < 0) {
          return 0xc;
        }
        if ((-1 < (int)DAT_0042072c) && ((int)DAT_0042072c <= (int)DAT_0041fad0)) {
          DAT_0041fad0 = DAT_0042072c;
        }
        piVar7 = DAT_0041fad0;
        if (DAT_0041fac4 != 0) {
          DAT_0041fccc = (int *)FUN_00408180((int)DAT_0042063c);
          if ((int)DAT_0041fccc <= (int)piVar7) {
            FUN_004081c0(psVar21,(int)piVar7 + 1,0);
            DAT_0041fcdc = *(char **)(DAT_0042063c + 0xe);
            piVar7 = DAT_0041fad0;
          }
        }
        FUN_00403ce0((char *)DAT_004206d0,DAT_0041fcdc,(uint)piVar7,0);
        DAT_0041fcdc[(int)DAT_0041fad0] = '\0';
        return 0;
      }
    }
    break;
  case 0x37:
    if (DAT_0041fcdc == (char *)0x0) {
      return 3;
    }
    FUN_00408e10();
    uVar15 = DAT_0041fa9c;
    if (DAT_0041fa9c == 0) {
      pbVar16 = DAT_0041fb14;
      pbVar17 = DAT_004206d0;
      do {
        bVar1 = *pbVar16;
        pbVar16 = pbVar16 + 1;
        *pbVar17 = bVar1;
        pbVar17 = pbVar17 + 1;
      } while (bVar1 != 0);
      pcVar12 = DAT_0041fcdc;
      do {
        cVar4 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar4 != '\0');
      DAT_0041fad0 = (int *)FUN_00411d30((char *)DAT_004206d0,DAT_0041fcdc,
                                         (int)pcVar12 - (int)(DAT_0041fcdc + 1),-1);
      if ((int)DAT_0041fad0 < 0) {
        return 0xc;
      }
      return 0;
    }
    break;
  case 0x38:
    puVar13 = (uint *)FUN_00408470();
    if (puVar13 == (uint *)0x0) {
      DAT_0041faa0 = puVar13;
      return 0x100;
    }
    DAT_0041faa0 = puVar13;
    DAT_0041fcc8 = FUN_00408180((int)DAT_0042001c);
    DAT_0042072c = (char*)((int *)FUN_00408d70(0));
    DAT_0041fccc = (int *)FUN_00408d70(0);
    if (DAT_0041fa9c != 0) {
      return DAT_0041fa9c;
    }
    if (DAT_0041fccc == (int *)0x0) {
      DAT_0041fccc = (int *)(DAT_0041fcc8 - (int)DAT_0042072c);
    }
    FUN_00403ba0((int)DAT_0042072c + (int)puVar13,DAT_0041fccc);
    return 0;
  }
  return uVar15;
}

