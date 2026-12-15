// Module: hsp_ext_dlg.cpp
// Description: External DLL Plugin Loader & Common Dialogs

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_00407710 @ 0x00407710
// ----------------------------------------------------------------------------
int FUN_00407710(void)

{
  int iVar1;
  
  iVar1 = FUN_00403090((HPALETTE)DAT_0041f520);
  if (iVar1 == 0) {
    return DAT_0041f520[0xaa];
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00407740 @ 0x00407740
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00407740(int param_1,uint param_2,int param_3,uint param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  CHAR *pCVar12;
  char *pcVar13;
  undefined4 *puVar14;
  CHAR local_100 [127];
  undefined1 auStack_81 [2];
  char local_7f [127];
  
  FUN_00412730();
  DAT_0041f4fc = param_1;
  DAT_0041f514 = param_2 / 0x18;
  DAT_0041f518 = param_3;
  DAT_0041f51c = param_4 >> 4;
  DAT_0041f3e0 = FUN_00411ce0(DAT_0041f514 * 4);
  if (DAT_0041f514 == 0) {
    return 0;
  }
  iVar9 = 0;
  if (0 < (int)DAT_0041f514) {
    iVar10 = 0;
    do {
      iVar3 = 0;
      do {
        cVar1 = (&DAT_004223a0)[iVar3];
        local_100[iVar3] = cVar1;
        iVar3 = iVar3 + 1;
      } while (cVar1 != '\0');
      pCVar12 = local_100 + -1;
      do {
        pcVar8 = pCVar12 + 1;
        pCVar12 = pCVar12 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = (char *)(DAT_0041f4fc + 4 + iVar10);
      *(undefined2 *)pCVar12 = DAT_0041a388;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar13 = local_100 + -1;
      do {
        pcVar11 = pcVar13 + 1;
        pcVar13 = pcVar13 + 1;
      } while (*pcVar11 != '\0');
      pcVar11 = pcVar8;
      for (uVar7 = (uint)((int)pcVar4 - (int)pcVar8) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar7 = (int)pcVar4 - (int)pcVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      pHVar5 = LoadLibraryA(local_100);
      if (pHVar5 == (HMODULE)0x0) {
        pcVar8 = local_100;
        pcVar4 = DAT_004206d0;
        do {
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return 1;
      }
      DAT_0041f3e0[iVar9] = pHVar5;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x18;
    } while (iVar9 < (int)DAT_0041f514);
  }
  if (DAT_0041f51c != 0) {
    iVar9 = 0;
    if (0 < (int)DAT_0041f51c) {
      iVar10 = 0;
      do {
        DAT_0041f4f8 = (int *)(DAT_0041f518 + iVar10);
        auStack_81[1] = 0x5f;
        pcVar4 = (char *)FUN_00408260(DAT_0041f4f8[2]);
        pcVar8 = local_7f;
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar8 = cVar1;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        puVar14 = (undefined4 *)auStack_81;
        do {
          pcVar8 = (char *)((int)puVar14 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        } while (*pcVar8 != '\0');
        *puVar14 = DAT_0041a384;
        pFVar6 = GetProcAddress((HMODULE)DAT_0041f3e0[*DAT_0041f4f8],auStack_81 + 1);
        piVar2 = DAT_0041f4f8;
        DAT_0041f4f8[3] = (int)pFVar6;
        if (pFVar6 == (FARPROC)0x0) {
          pcVar8 = (char *)(DAT_0041f4fc + 4 + *piVar2 * 0x18);
          pcVar4 = DAT_004206d0;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            *pcVar4 = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar8 = auStack_81 + 1;
          pcVar4 = pcVar8;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pcVar13 = DAT_004206d0 + -1;
          do {
            pcVar11 = pcVar13 + 1;
            pcVar13 = pcVar13 + 1;
          } while (*pcVar11 != '\0');
          pcVar11 = pcVar8;
          for (uVar7 = (uint)((int)pcVar4 - (int)pcVar8) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar7 = (int)pcVar4 - (int)pcVar8 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          return 1;
        }
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0x10;
      } while (iVar9 < (int)DAT_0041f51c);
    }
    DAT_0041f63c = 0xffffffff;
    DAT_0041f640 = 0xffffffff;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004079a0 @ 0x004079a0
// ----------------------------------------------------------------------------
uint FUN_004079a0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  DAT_0041f3e8 = DAT_004206c8;
  FUN_00408990();
  iVar2 = (DAT_0041f3e8 + -0x10) * 0x10;
  DAT_0041e3d0 = *(vararg_fn *)(iVar2 + 0xc + DAT_0041f518);
  DAT_0041f4f8 = iVar2 + DAT_0041f518;
  uVar5 = *(uint *)(DAT_0041f4f8 + 4);
  uVar6 = uVar5 & 3;
  switch(uVar6) {
  case 0:
    DAT_0041f530 = (uint32_t *)FUN_00408d70(0);
    break;
  case 1:
    DAT_0041f530 = (uint32_t *)FUN_00408470();
    if (DAT_0041f530 == nullptr) {
      return 0x100;
    }
    break;
  case 2:
    if ((uVar5 & 0x200) == 0) {
      DAT_0041f530 = DAT_0041f520;
      break;
    }
    DAT_0041f530 = (uint32_t*)(&DAT_0041e258);
    goto LAB_00407af7;
  case 3:
    DAT_0041f530 = (uint32_t *)FUN_00408470();
    if (DAT_0041f530 == nullptr) {
      return 0x100;
    }
    if ((char)uVar5 < '\0') {
      uVar6 = 4;
      DAT_0041f530 = (uint32_t *)FUN_004080b0();
    }
    else {
      DAT_0041f530 = (uint32_t *)FUN_004080c0();
    }
  }
  if ((uVar5 & 4) == 0) {
    DAT_0041f508 = (char *)FUN_00408d70(0);
  }
  else {
    pcVar3 = (char *)FUN_00408e10();
    pcVar4 = DAT_004206d0;
    DAT_0041e3cc = pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    DAT_0041f508 = DAT_004206d0;
  }
  DAT_0041f504 = FUN_00408d70(0);
  uVar5 = uVar5 & 0x30;
  if (uVar5 == 0) {
    DAT_0041f534 = (undefined1 *)FUN_00408d70(0);
  }
  else if (uVar5 == 0x30) {
    DAT_0041f534 = (char *)&DAT_0041dd88;
  }
  else if (uVar5 == 0x20) {
    DAT_0041f534 = &DAT_0041e2b8;
    FUN_00403b70(&DAT_0041e2b8);
  }
  else {
    DAT_0041f534 = &DAT_0041e3e0;
  }
  uVar5 = DAT_0041fa9c;
  if (DAT_0041fa9c == 0) {
LAB_00407af7:
    uVar5 = (*DAT_0041e3d0)(DAT_0041f530,DAT_0041f508,DAT_0041f504,DAT_0041f534);
    if ((int)uVar5 < 0) {
      DAT_0041fae8 = -uVar5;
      if (uVar6 == 3) {
        FUN_00408140();
      }
      uVar5 = 0;
    }
    else {
      DAT_0041fae8 = uVar5;
      if (0xff < (int)uVar5) {
        DAT_0041facc = uVar5 & 0x1ffff;
        DAT_0041fae8 = 0;
        return 0;
      }
    }
  }
  return uVar5;
}

// ----------------------------------------------------------------------------
// FUN_00407b70 @ 0x00407b70
// ----------------------------------------------------------------------------
void FUN_00407b70(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  thunk_FUN_00411f90();
  if (DAT_0041f640 != 0) {
    if ((DAT_0041f51c != 0) && (iVar3 = 0, 0 < DAT_0041f51c)) {
      iVar2 = 0;
      iVar1 = DAT_0041f51c;
      do {
        DAT_0041e3d0 = (vararg_fn)(*(code **)(DAT_0041f518 + 0xc + iVar2));
        DAT_0041f4f8 = DAT_0041f518 + iVar2;
        if ((*(uint *)(DAT_0041f4f8 + 4) & 0x100) != 0) {
          (*DAT_0041e3d0)(0,0,0,0);
          iVar1 = DAT_0041f51c;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar3 < iVar1);
    }
    DAT_0041f640 = 0;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407be0 @ 0x00407be0
// ----------------------------------------------------------------------------
void FUN_00407be0(void)

{
  int iVar1;
  
  if ((DAT_0041f63c != 0) && (DAT_0041f514 != 0)) {
    iVar1 = 0;
    if (0 < DAT_0041f514) {
      do {
        FreeLibrary(*(HMODULE *)((int)DAT_0041f3e0 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_0041f514);
    }
    free(DAT_0041f3e0);
    DAT_0041f640 = 0;
    DAT_0041f63c = 0;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407c40 @ 0x00407c40
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00407c40(undefined4 param_1)

{
  DAT_0041f95c = param_1;
  DAT_0041f958 = 0x4c;
  DAT_0041f960 = 0;
  DAT_0041f964 = &DAT_0041f9a8;
  DAT_0041f968 = 0;
  DAT_0041f96c = 0;
  DAT_0041f970 = 1;
  DAT_0041f978 = 0x104;
  DAT_0041f974 = &DAT_0041f650;
  DAT_0041f980 = 0x200;
  DAT_0041f97c = &DAT_0041f758;
  DAT_0041f984 = 0;
  DAT_0041f988 = 0;
  DAT_0041f98c = 0;
  DAT_0041f990 = 0;
  DAT_0041f992 = 0;
  DAT_0041f994 = 0;
  DAT_0041f998 = 0;
  DAT_0041f99c = 0;
  DAT_0041f9a0 = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407cd0 @ 0x00407cd0
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_00407cd0(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char local_800 [1024];
  CHAR local_400 [1024];
  
  DAT_0041f648 = param_1;
  slice_u8(DAT_0041f9a8, 0) = 0;
  DAT_0041f650 = 0;
  DAT_0041f758 = 0;
  iVar4 = -(int)param_2;
  do {
    cVar2 = *param_2;
    param_2[(int)(local_800 + iVar4)] = cVar2;
    param_2 = param_2 + 1;
  } while (cVar2 != '\0');
  if (local_800[0] == '\0') {
    local_800[0] = '*';
    local_800[1] = '\0';
  }
  wsprintfA(&DAT_0041f650,"*.%s",local_800);
  if (local_800[0] != '*') {
    if (*param_3 == '\0') {
      wsprintfA(local_400,&DAT_0041a3b8,local_800);
    }
    else {
      iVar4 = (int)local_400 - (int)param_3;
      do {
        cVar2 = *param_3;
        param_3[iVar4] = cVar2;
        param_3 = param_3 + 1;
      } while (cVar2 != '\0');
    }
    wsprintfA((LPSTR)&DAT_0041f9a8,"%s (*.%s)@*.%s@",local_400,local_800,local_800);
  }
  puVar6 = (undefined4 *)0x41f9a7;
  do {
    pcVar1 = (char *)((int)puVar6 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  } while (*pcVar1 != '\0');
  puVar5 = (undefined4*)(&DAT_0041a38c);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
  pcVar1 = (char *)&DAT_0041f9a8;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  iVar4 = 0;
  if (0 < (int)(pcVar3 + -0x41f9a8)) {
    do {
      if (*(char *)((int)&DAT_0041f9a8 + iVar4) < '\0') {
        iVar4 = iVar4 + 1;
      }
      else if (*(char *)((int)&DAT_0041f9a8 + iVar4) == '@') {
        *(undefined1 *)((int)&DAT_0041f9a8 + iVar4) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(pcVar3 + -0x41f9a8));
  }
  FUN_00407c40(param_1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00407e00 @ 0x00407e00
// ----------------------------------------------------------------------------
undefined * FUN_00407e00(void)

{
  return &DAT_0041f650;
}

// ----------------------------------------------------------------------------
// FUN_00407e10 @ 0x00407e10
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

BOOL __cdecl FUN_00407e10(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    FUN_00407cd0(param_1,param_3,param_4);
    DAT_0041f98c = 0x2004;
    BVar1 = GetOpenFileNameA((LPOPENFILENAMEA)&DAT_0041f958);
    return BVar1;
  }
  if (param_2 == 1) {
    FUN_00407cd0(param_1,param_3,param_4);
    DAT_0041f98c = 6;
    BVar1 = GetSaveFileNameA((LPOPENFILENAMEA)&DAT_0041f958);
    return BVar1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00407e80 @ 0x00407e80
// ----------------------------------------------------------------------------
// NOTE: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_00407e80(undefined4 param_1,int param_2)

{
  BOOL BVar1;
  
  DAT_0041fa6c = param_1;
  DAT_0041fa68 = 0x24;
  DAT_0041fa70 = 0;
  DAT_0041fa74 = 0x808080;
  DAT_0041fa78 = &DAT_0041fa28;
  DAT_0041fa80 = 0;
  DAT_0041fa7c = (uint)(param_2 != 0) * 2 + 1;
  DAT_0041fa84 = 0;
  DAT_0041fa88 = 0;
  BVar1 = ChooseColorA((LPCHOOSECOLORA)&DAT_0041fa68);
  if (BVar1 == 0) {
    return 0xffffffff;
  }
  return DAT_0041fa74;
}

// ----------------------------------------------------------------------------
// FUN_00407ef0 @ 0x00407ef0
// ----------------------------------------------------------------------------
void FUN_00407ef0(void)

{
  DAT_0041fb14 = (char*)(FUN_00411ce0(0x10000));
  *(undefined1 *)((int)DAT_0041fb14 + 0xffff) = 0;
  DAT_004206d0 = (char*)(FUN_00411ce0(0x10000));
  return;
}

