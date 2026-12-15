// Module: hsp_dpm_file.cpp
// Description: DPMX Archive & File I/O

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_004038d0 @ 0x004038d0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004038d0(char *param_1,int param_2,uint param_3,uint param_4)

{
  size_t _Size;
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  
  DAT_0041e1ac = 0;
  DAT_0041e244 = 0;
  DAT_0041e248 = 0;
  DAT_0041e08c = param_2;
  DAT_0041e24c = (void *)0x0;
  DAT_0041e1b0 = (FILE *)hsp_fopen(param_1,"rb");
  if (DAT_0041e1b0 == (FILE *)0x0) {
    return 0xffffffff;
  }
  if (0 < param_2) {
    fseek(DAT_0041e1b0,param_2,0);
  }
  fread(&DAT_0041e1b8,0x10,1,DAT_0041e1b0);
  DAT_0041e1ac = DAT_0041e1bc + param_2;
  DAT_0041e23c = DAT_0041e1c0;
  fclose(DAT_0041e1b0);
  iVar3 = 5;
  bVar7 = true;
  DAT_0041e1bc = DAT_0041e1bc & 0xffffff00;
  pcVar4 = (char *)&DAT_0041e1b8;
  pcVar5 = "DPMX";
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar7 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while (bVar7);
  if (bVar7) {
    _Size = DAT_0041e23c * 0x20 + 0x10 + DAT_0041e1c4;
    DAT_0041e24c = malloc(_Size);
    if (DAT_0041e24c != (void *)0x0) {
      DAT_0041e1b0 = (FILE *)hsp_fopen(param_1,"rb");
      if (0 < param_2) {
        fseek(DAT_0041e1b0,param_2,0);
      }
      fread(DAT_0041e24c,_Size,1,DAT_0041e1b0);
      fclose(DAT_0041e1b0);
      uVar6 = 0;
      iVar3 = 0;
      if (param_3 != 0xffffffff) {
        DAT_0041e1b0 = (FILE *)hsp_fopen(param_1,"rb");
        if (0 < param_2) {
          fseek(DAT_0041e1b0,param_2,0);
        }
        iVar2 = fgetc(DAT_0041e1b0);
        while (-1 < iVar2) {
          uVar6 = uVar6 + iVar2 + slice_u8(param_4, 3) / 7;
          iVar3 = iVar3 + 1;
          iVar2 = fgetc(DAT_0041e1b0);
        }
        fclose(DAT_0041e1b0);
        if (param_3 != (uVar6 & 0xffff)) {
          return 0xfffffffe;
        }
      }
      if (param_4 == 0xffffffff) {
        DAT_0041e0a4 = 0xaa;
        DAT_0041e094 = 0x55;
      }
      else {
        DAT_0041e0a4 = (((param_4 & 0xff) * (param_4 >> 0x10 & 0xff)) / 3 ^ iVar3 - _Size) & 0xff;
        DAT_0041e094 = (((param_4 >> 8 & 0xff) * (uint)slice_u8(param_4, 3)) / 5 ^ iVar3 - _Size ^
                       0xffffffaa) & 0xff;
      }
      DAT_0041e244 = 1;
      iVar3 = (int)&DAT_0041e0a8 - (int)param_1;
      do {
        cVar1 = *param_1;
        param_1[iVar3] = cVar1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      return 0;
    }
  }
  return 0xffffffff;
}

// ----------------------------------------------------------------------------
// FUN_00403b50 @ 0x00403b50
// ----------------------------------------------------------------------------
void FUN_00403b50(void)

{
  if (DAT_0041e24c != (void *)0x0) {
    free(DAT_0041e24c);
  }
  DAT_0041e244 = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00403b70 @ 0x00403b70
// ----------------------------------------------------------------------------
void __cdecl FUN_00403b70(LPSTR param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0041e08c;
  if (DAT_0041e244 == 0) {
    uVar1 = 0xffffffff;
  }
  wsprintfA(param_1,"%s,%d",&DAT_0041e0a8,uVar1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00403ba0 @ 0x00403ba0
// ----------------------------------------------------------------------------
void __cdecl FUN_00403ba0(undefined4 param_1,undefined4 param_2)

{
  DAT_0041d340 = param_1;
  DAT_0041d344 = 0;
  DAT_0041d348 = param_2;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00403bc0 @ 0x00403bc0
// ----------------------------------------------------------------------------
undefined4 FUN_00403bc0(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *unaff_EBX;
  byte local_104 [260];
  
  iVar2 = *unaff_EBX;
  DAT_0041e248 = 0;
  if ((iVar2 == 0x3a4d5044) || (iVar2 == 0x3a6d7064)) {
    pbVar3 = FUN_00411e70((byte *)(unaff_EBX + 1),':');
    FUN_00403b50();
    if (pbVar3 != (byte *)0x0) {
      pbVar4 = pbVar3 + 1;
      *pbVar3 = 0;
      iVar2 = -(int)pbVar4;
      do {
        bVar1 = *pbVar4;
        pbVar4[(int)(local_104 + iVar2)] = bVar1;
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
      FUN_004038d0((char *)(unaff_EBX + 1),0,0xffffffff,0xffffffff);
      pbVar3 = local_104;
      do {
        bVar1 = *pbVar3;
        pbVar3[(int)unaff_EBX - (int)local_104] = bVar1;
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != 0);
    }
  }
  else if ((iVar2 == 0x3a4d454d) || (iVar2 == 0x3a6d656d)) {
    DAT_0041e248 = 1;
    return 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00403c70 @ 0x00403c70
// ----------------------------------------------------------------------------
uint __cdecl FUN_00403c70(char *param_1)

{
  int iVar1;
  void *extraout_ECX;
  
  FUN_00403bc0();
  if (DAT_0041e248 != 0) {
    DAT_0041d344 = 0;
    return (DAT_0041d348 < 0) - 1 & 0x41d340;
  }
  if (DAT_0041e244 != 0) {
    iVar1 = FUN_00403640(extraout_ECX);
    if (iVar1 == 0) {
      return DAT_0041e1b0;
    }
  }
  DAT_0041e1b0 = hsp_fopen(param_1,"rb");
  return DAT_0041e1b0;
}

// ----------------------------------------------------------------------------
// FUN_00403ce0 @ 0x00403ce0
// ----------------------------------------------------------------------------
uint __cdecl FUN_00403ce0(char *param_1,char *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  FILE *pFVar3;
  size_t sVar4;
  void *extraout_ECX;
  int _Offset;
  
  FUN_00403bc0();
  _Offset = param_4;
  if (param_4 < 0) {
    _Offset = 0;
  }
  if (DAT_0041e248 != 0) {
    FUN_00403c70(param_1);
    DAT_0041d344 = _Offset;
    uVar1 = FUN_004037f0(param_2,param_3,(FILE *)0x0);
    FUN_004037d0();
    return uVar1;
  }
  if ((DAT_0041e244 == 0) || (iVar2 = FUN_00403640(extraout_ECX), uVar1 = DAT_0041e0a0, iVar2 != 0))
  {
    pFVar3 = (FILE *)hsp_fopen(param_1,"rb");
    if (pFVar3 == (FILE *)0x0) {
      return 0xffffffff;
    }
    if (-1 < param_4) {
      fseek(pFVar3,_Offset,0);
    }
    sVar4 = fread(param_2,1,param_3,pFVar3);
    fclose(pFVar3);
    return sVar4;
  }
  fclose(DAT_0041e1b0);
  pFVar3 = (FILE *)hsp_fopen(&DAT_0041e0a8,"rb");
  if (pFVar3 == (FILE *)0x0) {
    return 0xffffffff;
  }
  fseek(pFVar3,DAT_0041e098 + DAT_0041e1ac + _Offset,0);
  if ((int)param_3 < (int)uVar1) {
    uVar1 = param_3;
  }
  uVar1 = FUN_004037f0(param_2,uVar1,pFVar3);
  fclose(pFVar3);
  return uVar1;
}

// ----------------------------------------------------------------------------
// FUN_00403e10 @ 0x00403e10
// ----------------------------------------------------------------------------
long __cdecl FUN_00403e10(char *param_1)

{
  int iVar1;
  FILE *_File;
  long lVar2;
  void *extraout_ECX;
  
  FUN_00403bc0();
  if (DAT_0041e248 != 0) {
    return DAT_0041d348;
  }
  if (DAT_0041e244 != 0) {
    iVar1 = FUN_00403640(extraout_ECX);
    if (iVar1 == 0) {
      FUN_004037d0();
      return DAT_0041e0a0;
    }
  }
  _File = (FILE *)hsp_fopen(param_1,"rb");
  if (_File == (FILE *)0x0) {
    return -1;
  }
  fseek(_File,0,2);
  lVar2 = ftell(_File);
  fclose(_File);
  return lVar2;
}

// ----------------------------------------------------------------------------
// FUN_00403e90 @ 0x00403e90
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00403e90(char *param_1)

{
  int iVar1;
  FILE *_File;
  void *extraout_ECX;
  
  FUN_00403bc0();
  if (DAT_0041e248 != 0) {
    return 2;
  }
  if (DAT_0041e244 != 0) {
    iVar1 = FUN_00403640(extraout_ECX);
    if (iVar1 == 0) {
      FUN_004037d0();
      return 1;
    }
  }
  _File = (FILE *)hsp_fopen(param_1,"rb");
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  fclose(_File);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00403ef0 @ 0x00403ef0
// ----------------------------------------------------------------------------
bool __cdecl FUN_00403ef0(char *param_1,char *param_2)

{
  uint uVar1;
  FILE *_File;
  FILE *pFVar2;
  char *_Str;
  size_t sVar3;
  uint _Count;
  
  FUN_00403bc0();
  uVar1 = FUN_00403e10(param_1);
  if (((int)uVar1 < 0) || (_File = (FILE *)hsp_fopen(param_2,"wb"), _File == (FILE *)0x0)) {
    return true;
  }
  pFVar2 = (FILE *)FUN_00403c70(param_1);
  _Str = malloc(0x8000);
  for (; uVar1 != 0; uVar1 = uVar1 - _Count) {
    _Count = uVar1;
    if (0x7fff < (int)uVar1) {
      _Count = 0x8000;
    }
    FUN_004037f0(_Str,_Count,pFVar2);
    sVar3 = fwrite(_Str,1,_Count,_File);
    if ((int)sVar3 < (int)_Count) break;
  }
  FUN_004037d0();
  fclose(_File);
  free(_Str);
  return uVar1 != 0;
}

// ----------------------------------------------------------------------------
// FUN_00403fb0 @ 0x00403fb0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00403fb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((-1 < param_1) && (param_1 < 0x20)) {
    iVar1 = FUN_0040f8a0(param_1);
    if (iVar1 != 0) {
      uVar2 = FUN_0040f890(param_1);
      return uVar2;
    }
  }
  DAT_0041fa9c = 3;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00403ff0 @ 0x00403ff0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00403ff0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < param_2) && (param_2 < 0x40)) {
    iVar2 = FUN_00403fb0(param_1);
    if (iVar2 == 0) {
      return 1;
    }
    iVar1 = *(int *)(iVar2 + 0xa4 + param_2 * 4);
    if (iVar1 != 0) {
      *param_3 = iVar1;
      param_3[1] = *(int *)(iVar2 + 0x1a4 + param_2 * 4);
      param_3[2] = *(int *)(iVar2 + 0x31c + param_2 * 4);
      *(short *)(param_3 + 3) = (short)*(char *)(iVar2 + 0x41c + param_2);
      return 0;
    }
  }
  DAT_0041fa9c = 3;
  return 1;
}

// ----------------------------------------------------------------------------
// FUN_00404060 @ 0x00404060
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00404060(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((param_2 < 0) || (0x3f < param_2)) {
    DAT_0041fa9c = 3;
  }
  else {
    iVar1 = FUN_00403fb0(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xa4 + param_2 * 4) = *param_3;
      *(undefined4 *)(iVar1 + 0x1a4 + param_2 * 4) = param_3[1];
      *(undefined4 *)(iVar1 + 0x31c + param_2 * 4) = param_3[2];
      *(undefined1 *)(iVar1 + 0x41c + param_2) = *(undefined1 *)(param_3 + 3);
      return 0;
    }
  }
  return 1;
}

