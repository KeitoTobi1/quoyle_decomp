// Module: hsp_mag.cpp
// Description: MAG Image Format Decoder

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// FUN_0040f1e0 @ 0x0040f1e0
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_0040f1e0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  byte local_424;
  byte local_423;
  byte local_422;
  uint local_420;
  int local_41c;
  uint local_418;
  int local_414;
  int local_410;
  int local_408;
  byte local_400 [1024];
  
  iVar10 = DAT_00420c60;
  iVar1 = param_1 + param_5;
  iVar4 = (param_4 - param_2) + -1;
  uVar11 = param_3 + 3U & 0xfffffffc;
  if (DAT_00420c0c == 8) {
    uVar5 = DAT_00420c08 >> 1;
    local_418 = DAT_00420c08 >> 2;
  }
  else {
    local_418 = DAT_00420c08 >> 3;
    uVar5 = DAT_00420c08 >> 2;
  }
  local_410 = DAT_00421084;
  local_414 = DAT_00420c58;
  local_424 = 0;
  local_423 = 0;
  if (0 < DAT_00421074) {
    local_41c = DAT_00421074;
    do {
      uVar2 = *(undefined1 *)(DAT_00420c5c + iVar10);
      uVar3 = *(undefined1 *)(DAT_00420c5c + 2 + iVar10);
      *param_6 = *(undefined1 *)(DAT_00420c5c + 1 + iVar10);
      DAT_00420c5c = DAT_00420c5c + 3;
      param_6[1] = uVar2;
      param_6[2] = uVar3;
      param_6 = param_6 + 3;
      local_41c = local_41c + -1;
    } while (local_41c != 0);
  }
  if (0 < (int)local_418) {
    pbVar12 = local_400;
    for (uVar8 = local_418 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      pbVar12[0] = 0;
      pbVar12[1] = 0;
      pbVar12[2] = 0;
      pbVar12[3] = 0;
      pbVar12 = pbVar12 + 4;
    }
    for (uVar8 = local_418 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar12 = 0;
      pbVar12 = pbVar12 + 1;
    }
  }
  iVar6 = 0;
  local_408 = 0;
  if (DAT_00420c0c != 8) {
    do {
      *(uint *)((int)&DAT_00420c18 + iVar6) =
           *(int *)((int)&DAT_0041d390 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d350 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c1c + iVar6) =
           *(int *)((int)&DAT_0041d394 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d354 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c20 + iVar6) =
           *(int *)((int)&DAT_0041d398 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d358 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c24 + iVar6) =
           *(int *)((int)&DAT_0041d39c + iVar6) * uVar11 + *(int *)((int)&DAT_0041d35c + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c28 + iVar6) =
           *(int *)((int)&DAT_0041d3a0 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d360 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c2c + iVar6) =
           *(int *)((int)&DAT_0041d3a4 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d364 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c30 + iVar6) =
           *(int *)((int)&DAT_0041d3a8 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d368 + iVar6) * -4
      ;
      *(uint *)((int)&DAT_00420c34 + iVar6) =
           *(int *)((int)&DAT_0041d3ac + iVar6) * uVar11 + *(int *)((int)&DAT_0041d36c + iVar6) * -4
      ;
      iVar6 = iVar6 + 0x20;
    } while (iVar6 < 0x40);
    local_41c = uVar11 * iVar4;
    do {
      iVar4 = 0;
      if (0 < (int)local_418) {
        do {
          if (local_424 == 0) {
            local_423 = *(byte *)(local_410 + iVar10);
            local_424 = 0x80;
            local_410 = local_410 + 1;
          }
          if ((local_423 & local_424) != 0) {
            local_400[iVar4] = local_400[iVar4] ^ *(byte *)(local_414 + iVar10);
            local_414 = local_414 + 1;
          }
          local_424 = local_424 >> 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)local_418);
      }
      bVar9 = 0;
      local_422 = 0;
      local_420 = 0;
      iVar4 = local_41c;
      if (0 < (int)uVar5) {
        do {
          iVar6 = DAT_00420c60;
          if ((local_420 & 1) == 0) {
            bVar7 = local_400[bVar9] >> 4;
          }
          else {
            bVar7 = local_400[bVar9] & 0xf;
            bVar9 = bVar9 + 1;
            local_422 = bVar9;
          }
          if (bVar7 == 0) {
            bVar9 = *(byte *)(DAT_00420c14 + iVar10);
            bVar7 = *(byte *)(DAT_00420c14 + 1 + DAT_00420c60);
            *(byte *)(iVar4 + iVar1) = bVar9 >> 4;
            DAT_00420c14 = DAT_00420c14 + 2;
            *(byte *)(iVar4 + 1 + iVar1) = bVar9 & 0xf;
            *(byte *)(iVar4 + 2 + iVar1) = bVar7 >> 4;
            bVar7 = bVar7 & 0xf;
            iVar10 = iVar6;
            bVar9 = local_422;
          }
          else {
            iVar6 = (&DAT_00420c18)[bVar7] + iVar4;
            *(undefined1 *)(iVar4 + iVar1) = *(undefined1 *)(iVar6 + iVar1);
            *(undefined1 *)(iVar4 + 1 + iVar1) = *(undefined1 *)(iVar6 + 1 + iVar1);
            *(undefined1 *)(iVar4 + 2 + iVar1) = *(undefined1 *)(iVar6 + 2 + iVar1);
            bVar7 = *(byte *)(iVar6 + 3 + iVar1);
          }
          *(byte *)(iVar4 + 3 + iVar1) = bVar7;
          local_420 = local_420 + 1;
          iVar4 = iVar4 + 4;
        } while ((int)local_420 < (int)uVar5);
      }
      local_41c = local_41c - uVar11;
      local_408 = local_408 + 1;
    } while (local_408 < DAT_00421078);
    return 0;
  }
  do {
    *(uint *)((int)&DAT_00420c18 + iVar6) =
         *(int *)((int)&DAT_0041d390 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d350 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c1c + iVar6) =
         *(int *)((int)&DAT_0041d394 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d354 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c20 + iVar6) =
         *(int *)((int)&DAT_0041d398 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d358 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c24 + iVar6) =
         *(int *)((int)&DAT_0041d39c + iVar6) * uVar11 + *(int *)((int)&DAT_0041d35c + iVar6) * -2;
    *(uint *)((int)&DAT_00420c28 + iVar6) =
         *(int *)((int)&DAT_0041d3a0 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d360 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c2c + iVar6) =
         *(int *)((int)&DAT_0041d3a4 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d364 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c30 + iVar6) =
         *(int *)((int)&DAT_0041d3a8 + iVar6) * uVar11 + *(int *)((int)&DAT_0041d368 + iVar6) * -2;
    *(uint *)((int)&DAT_00420c34 + iVar6) =
         *(int *)((int)&DAT_0041d3ac + iVar6) * uVar11 + *(int *)((int)&DAT_0041d36c + iVar6) * -2;
    iVar6 = iVar6 + 0x20;
  } while (iVar6 < 0x40);
  local_41c = uVar11 * iVar4;
  do {
    iVar4 = 0;
    if (0 < (int)local_418) {
      do {
        if (local_424 == 0) {
          local_423 = *(byte *)(local_410 + iVar10);
          local_424 = 0x80;
          local_410 = local_410 + 1;
        }
        if ((local_423 & local_424) != 0) {
          local_400[iVar4] = local_400[iVar4] ^ *(byte *)(local_414 + iVar10);
          local_414 = local_414 + 1;
        }
        local_424 = local_424 >> 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)local_418);
    }
    bVar9 = 0;
    local_420 = 0;
    if (0 < (int)uVar5) {
      iVar4 = local_41c;
      do {
        if ((local_420 & 1) == 0) {
          bVar7 = local_400[bVar9] >> 4;
        }
        else {
          bVar7 = local_400[bVar9] & 0xf;
          bVar9 = bVar9 + 1;
        }
        if (bVar7 == 0) {
          *(undefined1 *)(iVar4 + iVar1) = *(undefined1 *)(DAT_00420c14 + iVar10);
          *(undefined1 *)(iVar4 + 1 + iVar1) = *(undefined1 *)(DAT_00420c14 + 1 + iVar10);
          DAT_00420c14 = DAT_00420c14 + 2;
        }
        else {
          iVar6 = (&DAT_00420c18)[bVar7];
          *(undefined1 *)(iVar4 + iVar1) = *(undefined1 *)(iVar6 + iVar4 + iVar1);
          *(undefined1 *)(iVar4 + 1 + iVar1) = *(undefined1 *)(iVar6 + iVar4 + 1 + iVar1);
        }
        iVar4 = iVar4 + 2;
        local_420 = local_420 + 1;
      } while ((int)local_420 < (int)uVar5);
    }
    local_41c = local_41c - uVar11;
    local_408 = local_408 + 1;
  } while (local_408 < DAT_00421078);
  return 0;
}

