// Module: hsp_mci.cpp
// Description: MCI Audio/Video & Sound Playback

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_00411380 @ 0x00411380
// ----------------------------------------------------------------------------
void __cdecl FUN_00411380(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  void *self_ptr;
  void *extraout_ECX;
  char *pcVar3;
  
  *param_2 = '\0';
  cVar1 = *param_1;
  self_ptr = (void *)0x1;
  if (cVar1 != '\0') {
    while (cVar1 != '.') {
      cVar1 = *(char *)((int)self_ptr + (int)param_1);
      self_ptr = (void *)((int)self_ptr + 1);
      if (cVar1 == '\0') {
        return;
      }
    }
    pcVar3 = (char *)((int)self_ptr + (int)param_1);
    do {
      uVar2 = hsp_tolower(self_ptr,(int)*pcVar3);
      pcVar3 = pcVar3 + 1;
      *param_2 = (char)uVar2;
      param_2 = param_2 + 1;
      self_ptr = extraout_ECX;
    } while ((char)uVar2 != '\0');
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_004113d0 @ 0x004113d0
// ----------------------------------------------------------------------------
void __cdecl FUN_004113d0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_0042277c = param_1;
  DAT_00422778 = param_1;
  puVar1 = malloc(0x1400);
  iVar2 = 0x100;
  DAT_00422768 = puVar1;
  do {
    *puVar1 = 0;
    puVar1[3] = 0;
    DAT_00422764 = (char*)(puVar1);
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  DAT_00422760 = 0xffffffff;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411420 @ 0x00411420
// ----------------------------------------------------------------------------
long __cdecl FUN_00411420(LPCSTR param_1)

{
  MCIERROR MVar1;
  long lVar2;
  
  MVar1 = mciSendStringA(param_1,&DAT_00422788,0x100,DAT_0042277c);
  if (MVar1 == 0) {
    lVar2 = atol(&DAT_00422788);
    return lVar2;
  }
  return -1;
}

// ----------------------------------------------------------------------------
// FUN_00411450 @ 0x00411450
// ----------------------------------------------------------------------------
undefined * FUN_00411450(void)

{
  return &DAT_00422788;
}

// ----------------------------------------------------------------------------
// FUN_00411460 @ 0x00411460
// ----------------------------------------------------------------------------
void __cdecl
FUN_00411460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  DAT_00422778 = param_1;
  DAT_00422780 = param_2;
  DAT_0042276c = param_3;
  DAT_00422774 = param_4;
  DAT_00422888 = param_5;
  return;
}

// ----------------------------------------------------------------------------
// FUN_004114a0 @ 0x004114a0
// ----------------------------------------------------------------------------
void __cdecl FUN_004114a0(int param_1)

{
  void *_Memory;
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x14;
  DAT_00422770 = *(void **)(iVar2 + 0xc + DAT_00422768);
  if (DAT_00422770 != (void *)0x0) {
    free(DAT_00422770);
    iVar1 = DAT_00422768;
    *(undefined4 *)(iVar2 + 0xc + DAT_00422768) = 0;
    _Memory = *(void **)(iVar2 + 0x10 + iVar1);
    if (_Memory != (void *)0x0) {
      free(_Memory);
      *(undefined4 *)(iVar2 + 0x10 + DAT_00422768) = 0;
    }
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411500 @ 0x00411500
// ----------------------------------------------------------------------------
void FUN_00411500(void)

{
  sndPlaySoundA((LPCSTR)0x0,0);
  if (DAT_00422760 != -1) {
    FUN_00411420("stop myid");
    FUN_00411420("close myid");
    DAT_00422760 = -1;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411540 @ 0x00411540
// ----------------------------------------------------------------------------
void FUN_00411540(void)

{
  int iVar1;
  
  FUN_00411500();
  iVar1 = 0;
  do {
    FUN_004114a0(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  free(DAT_00422768);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411570 @ 0x00411570
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00411570(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  void *self_ptr;
  int iVar8;
  bool bVar9;
  char local_8 [8];
  
  FUN_004114a0(param_2);
  DAT_00422764 = (char*)((undefined4 *)(DAT_00422768 + param_2 * 0x14));
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar4 = malloc((size_t)(pcVar3 + (1 - (int)(param_1 + 1))));
  puVar2 = (undefined4*)(DAT_00422764);
  DAT_00422764[4] = pcVar4;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar2[1] = param_3;
  uVar5 = hsp_tolower((void *)(int)*param_1,(uint)(int)*param_1);
  uVar6 = hsp_tolower(self_ptr,(int)param_1[1]);
  if ((((char)uVar5 == 'c') && ((char)uVar6 == 'd')) && (param_1[2] == ':')) {
    *DAT_00422764 = 3;
    lVar7 = atol(param_1 + 3);
    if (lVar7 < 1) {
      lVar7 = 1;
    }
    *(short *)(DAT_00422764 + 2) = (short)lVar7;
    lVar7 = FUN_00411420("status cdaudio number of tracks");
    *(short *)((int)DAT_00422764 + 10) = (short)lVar7;
    return 0;
  }
  FUN_00411380(param_1,local_8);
  iVar8 = 4;
  bVar9 = true;
  pcVar3 = local_8;
  pcVar4 = "avi";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar9 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar9);
  if (bVar9) {
    *DAT_00422764 = 4;
    return 0;
  }
  iVar8 = 4;
  bVar9 = true;
  pcVar3 = local_8;
  pcVar4 = "mpg";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar9 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar9);
  if (bVar9) {
    *DAT_00422764 = 5;
    return 0;
  }
  iVar8 = 4;
  bVar9 = true;
  pcVar3 = local_8;
  pcVar4 = "wav";
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    bVar9 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar9);
  if (!bVar9) {
    *DAT_00422764 = 2;
    return 0;
  }
  uVar5 = FUN_00403e10(param_1);
  if (uVar5 == 0xffffffff) {
    return 1;
  }
  DAT_00422770 = malloc(uVar5 + 0x10);
  FUN_00403ce0(param_1,DAT_00422770,uVar5,0);
  pcVar3 = DAT_00422770;
  puVar2 = (undefined4*)(DAT_00422764);
  *DAT_00422764 = 1;
  puVar2[3] = pcVar3;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00411730 @ 0x00411730
// ----------------------------------------------------------------------------
void __cdecl FUN_00411730(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  long lVar3;
  int iVar4;
  UINT fuSound;
  char *pcVar5;
  char *pcVar6;
  char local_304 [4];
  char local_300 [4];
  char local_2fc [4];
  char local_2f8 [4];
  char local_2f4;
  CHAR local_104 [260];
  
  uVar1 = *(uint *)(DAT_00422768 + 4 + param_1 * 0x14);
  DAT_00422764 = (char*)((int *)(DAT_00422768 + param_1 * 0x14));
  iVar4 = *DAT_00422764;
  if ((1 < iVar4) && (DAT_00422760 != -1)) {
    FUN_00411500();
  }
  switch(iVar4) {
  case 1:
    fuSound = 6;
    if (uVar1 == 0) {
      sndPlaySoundA((LPCSTR)DAT_00422764[3],7);
      return;
    }
    if (uVar1 == 1) {
      fuSound = 0xf;
    }
    sndPlaySoundA((LPCSTR)DAT_00422764[3],fuSound);
    return;
  case 2:
  case 4:
  case 5:
    DVar2 = GetShortPathNameA((LPCSTR)DAT_00422764[4],local_104,0x104);
    if (DVar2 == 0) {
      return;
    }
    if (iVar4 == 5) {
      pcVar6 = "open %s type MPEGVIDEO alias myid";
    }
    else {
      pcVar6 = "open %s alias myid";
    }
    wsprintfA(local_304,pcVar6,local_104);
    FUN_00411420(local_304);
    if (3 < iVar4) {
      lVar3 = FUN_00411420("where myid source");
      if (lVar3 == 0) {
        iVar4 = 0;
        do {
          pcVar6 = &DAT_0042278c + iVar4;
          (&DAT_00422720)[iVar4] = *pcVar6;
          iVar4 = iVar4 + 1;
        } while (*pcVar6 != '\0');
      }
      if ((uVar1 & 0x10) != 0) {
        wsprintfA((LPSTR)&DAT_00422720,"%d %d",DAT_00422774,DAT_00422888);
        DAT_00422780 = 0;
        DAT_0042276c = 0;
      }
      wsprintfA(local_304,"window myid handle %d",DAT_00422778);
      FUN_00411420(local_304);
      wsprintfA(local_304,"put myid destination at %d %d %s",DAT_00422780,DAT_0042276c,&DAT_00422720
               );
      FUN_00411420(local_304);
    }
    local_304[0] = "play myid from 0"[0];
    local_304[1] = "play myid from 0"[1];
    local_304[2] = "play myid from 0"[2];
    local_304[3] = "play myid from 0"[3];
    local_300[0] = "play myid from 0"[4];
    local_300[1] = "play myid from 0"[5];
    local_300[2] = "play myid from 0"[6];
    local_300[3] = "play myid from 0"[7];
    local_2fc[0] = "play myid from 0"[8];
    local_2fc[1] = "play myid from 0"[9];
    local_2fc[2] = "play myid from 0"[10];
    local_2fc[3] = "play myid from 0"[0xb];
    local_2f8[0] = "play myid from 0"[0xc];
    local_2f8[1] = "play myid from 0"[0xd];
    local_2f8[2] = "play myid from 0"[0xe];
    local_2f8[3] = "play myid from 0"[0xf];
    local_2f4 = "play myid from 0"[0x10];
    break;
  case 3:
    FUN_00411420("open cdaudio alias myid");
    FUN_00411420("set myid time format tmsf");
    iVar4 = (int)(short)DAT_00422764[2];
    if ((iVar4 == *(short *)((int)DAT_00422764 + 10)) || (uVar1 == 3)) {
      wsprintfA(local_304,"play myid from %d",iVar4);
    }
    else {
      wsprintfA(local_304,"play myid from %d to %d",iVar4,iVar4 + 1);
    }
  }
  if ((uVar1 & 0xf) == 1) {
    pcVar6 = local_304 + -1;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (pcVar5[1] != '\0');
    *(undefined4 *)(pcVar5 + 1) = ((uint32_t)(uintptr_t)" notify");
    *(undefined4 *)(pcVar5 + 5) = slice_u32(" notify", 4);
  }
  else if ((uVar1 & 0xf) == 2) {
    pcVar6 = local_304 + -1;
    do {
      pcVar5 = pcVar6;
      pcVar6 = pcVar5 + 1;
    } while (pcVar5[1] != '\0');
    *(undefined4 *)(pcVar5 + 1) = DAT_0041a5f4;
    *(undefined2 *)(pcVar5 + 5) = DAT_0041a5f8;
  }
  FUN_00411420(local_304);
  DAT_00422760 = param_1;
  return;
}

// ----------------------------------------------------------------------------
// FUN_004119f0 @ 0x004119f0
// ----------------------------------------------------------------------------
void FUN_004119f0(void)

{
  int iVar1;
  
  iVar1 = DAT_00422760;
  if (DAT_00422760 != -1) {
    FUN_00411420("stop myid");
    FUN_00411420("close myid");
    DAT_00422760 = -1;
  }
  FUN_00411730(iVar1);
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411a30 @ 0x00411a30
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00411a30(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  DAT_0042288c = 0;
  DAT_00422890 = (uint32_t*)(param_1);
  if (param_2 < 0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((int)pcVar2 - (int)(param_1 + 1) == 0) {
      DAT_0042288c = 0;
      return 0;
    }
    DAT_00422890 = (uint32_t*)(param_1 + ((int)pcVar2 - (int)(param_1 + 1)));
    if (DAT_00422890[-1] != '\n') {
      if (DAT_00422890[-1] == '\r') {
        DAT_0042288c = 1;
        return 0;
      }
      DAT_0042288c = 0;
      return 0;
    }
  }
  else if (param_2 != 0) {
    cVar1 = *param_1;
    if (cVar1 != '\0') {
      do {
        DAT_00422890 = (uint32_t*)(param_1 + 1);
        if (cVar1 == '\r') {
          if (*DAT_00422890 == '\n') {
            DAT_00422890 = (uint32_t*)(param_1 + 2);
          }
          iVar3 = iVar3 + 1;
          if (iVar3 == param_2) {
            DAT_0042288c = 1;
            return 0;
          }
        }
        cVar1 = *DAT_00422890;
        param_1 = (char*)(DAT_00422890);
      } while (cVar1 != '\0');
    }
    return 1;
  }
  DAT_0042288c = 1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00411ac0 @ 0x00411ac0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00411ac0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00411a30(param_1,param_3);
  if ((iVar2 != 0) || (cVar1 = *DAT_00422890, cVar1 == '\0')) {
    return 1;
  }
  DAT_00422890 = DAT_00422890 + 1;
  if (cVar1 != '\0') {
    do {
      if (cVar1 == '\r') break;
      *param_2 = cVar1;
      cVar1 = *DAT_00422890;
      param_2 = param_2 + 1;
      DAT_00422890 = DAT_00422890 + 1;
    } while (cVar1 != '\0');
  }
  *param_2 = '\0';
  return 0;
}

