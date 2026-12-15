// Module: hsp_mem_util.cpp
// Description: Memory, Heap, String & DLL Call Utilities (incl. ll_callfunc)

#include "ghidra_compat.h"
#include "quoyle_globals.h"
#include "quoyle_callbacks.h"
#include "quoyle_funcs.h"

// ----------------------------------------------------------------------------
// ll_callfunc @ 0x00401000
// ----------------------------------------------------------------------------
/* __stdcall ll_callfunc,16 */

undefined4 ll_callfunc(undefined4 param_1,int param_2,undefined *param_3)

{
  undefined4 uVar1;
  
                    /* 0x1000  1  _ll_callfunc@16 */
  for (; param_2 != 0; param_2 = param_2 + -1) {
  }
  uVar1 = (*(code *)param_3)();
  *DAT_00422cc8 = uVar1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00411b20 @ 0x00411b20
// ----------------------------------------------------------------------------
int __cdecl FUN_00411b20(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = *param_1;
  iVar3 = 0;
  DAT_00422890 = (uint32_t*)(param_1 + 1);
  iVar1 = 1;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == '\r') {
        if (*DAT_00422890 == '\n') {
          DAT_00422890 = DAT_00422890 + 1;
        }
        iVar1 = iVar1 + 1;
        iVar3 = 0;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      cVar2 = *DAT_00422890;
      DAT_00422890 = DAT_00422890 + 1;
    } while (cVar2 != '\0');
    if (iVar3 != 0) {
      return iVar1;
    }
  }
  return iVar1 + -1;
}

// ----------------------------------------------------------------------------
// FUN_00411b70 @ 0x00411b70
// ----------------------------------------------------------------------------
undefined4 __thiscall FUN_00411b70(void *self_ptr,char *param_1,char *param_2,int param_3,int param_4)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar3 = FUN_00411a30(param_1,param_3);
  if (iVar3 != 0) {
    return 1;
  }
  if ((DAT_0042288c == 0) && (DAT_00422890 != param_1)) {
    pcVar6 = param_1 + -1;
    do {
      pcVar4 = pcVar6;
      pcVar6 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    *(undefined2 *)(pcVar4 + 1) = DAT_0041a370;
    DAT_00422890 = DAT_00422890 + 2;
    pcVar4[3] = DAT_0041a372;
  }
  if ((*param_2 != '\0') || (param_4 == 0)) {
    pcVar6 = param_2 + -1;
    do {
      pcVar4 = pcVar6;
      pcVar6 = pcVar4 + 1;
    } while (pcVar4[1] != '\0');
    *(undefined2 *)(pcVar4 + 1) = DAT_0041a370;
    pcVar4[3] = DAT_0041a372;
  }
  pcVar6 = (char*)(DAT_00422890);
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  iVar3 = (int)pcVar4 - (int)(param_2 + 1);
  pcVar4 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  pcVar7 = param_1 + (int)(pcVar5 + (-(int)DAT_00422890 - (int)pcVar4) + 1);
  if (param_4 != 0) {
    cVar2 = *DAT_00422890;
    pvVar1 = (void *)0x0;
    pcVar8 = (char*)(DAT_00422890);
    while (self_ptr = pvVar1, cVar2 != '\0') {
      pcVar8 = pcVar8 + 1;
      self_ptr = (void *)((int)pvVar1 + 1);
      if (cVar2 == '\r') {
        if (*pcVar8 == '\n') {
          self_ptr = (void *)((int)pvVar1 + 2);
        }
        break;
      }
      pvVar1 = self_ptr;
      cVar2 = *pcVar8;
    }
    pcVar7 = pcVar7 + -(int)self_ptr;
    iVar3 = iVar3 - (int)self_ptr;
    if ((int)pcVar7 < 1) {
      pcVar7 = (char *)0x1;
    }
  }
  if (iVar3 < 0) {
    pcVar4 = (char*)(DAT_00422890 + (int)self_ptr);
    pcVar5 = pcVar4 + iVar3;
    if (0 < (int)pcVar7) {
      do {
        *pcVar5 = *pcVar4;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + -1;
      } while (pcVar7 != (char *)0x0);
    }
  }
  else {
    pcVar6 = param_1 + (int)(pcVar5 + (iVar3 - (int)pcVar4));
    if (0 < (int)pcVar7) {
      iVar3 = -(int)pcVar6;
      do {
        *pcVar6 = pcVar6[(int)(param_1 + (int)(pcVar5 + (iVar3 - (int)pcVar4)))];
        pcVar6 = pcVar6 + -1;
        pcVar7 = pcVar7 + -1;
      } while (pcVar7 != (char *)0x0);
    }
    pcVar6 = (char*)(DAT_00422890);
  }
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    do {
      param_2 = param_2 + 1;
      *pcVar6 = cVar2;
      cVar2 = *param_2;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    DAT_00422890 = (uint32_t*)(pcVar6);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00411ce0 @ 0x00411ce0
// ----------------------------------------------------------------------------
undefined4 * __cdecl FUN_00411ce0(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = malloc(param_1);
  puVar3 = puVar1;
  for (uVar2 = param_1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = param_1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  return puVar1;
}

// ----------------------------------------------------------------------------
// _free @ 0x00411d10
// ----------------------------------------------------------------------------
void __cdecl hsp_heap_free(void *_Memory)

{
  uint *puVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_00424070 == 3) {
      puVar1 = (uint *)___sbh_find_block((int)_Memory);
      if (puVar1 != (uint *)0x0) {
        ___sbh_free_block(puVar1,(int)_Memory);
        return;
      }
    }
    HeapFree(DAT_0042406c,0,_Memory);
  }
  return;
}

// ----------------------------------------------------------------------------
// _realloc @ 0x00411d20
// ----------------------------------------------------------------------------
void * __cdecl hsp_heap_realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int *_Dst;
  uint *_Size;
  LPVOID pvVar4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      free(_Memory);
    }
    else if (DAT_00424070 == 3) {
      do {
        if (_NewSize < (uint *)0xffffffe1) {
          puVar2 = (uint *)___sbh_find_block((int)_Memory);
          if (puVar2 == (uint *)0x0) {
LAB_0041373c:
            if ((uint *)_NewSize == (uint *)0x0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            _Dst = HeapReAlloc(DAT_0042406c,0,_Memory,_NewSize);
          }
          else {
            if (DAT_0042405c < _NewSize) {
LAB_004136fc:
              if ((uint *)_NewSize == (uint *)0x0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              _Dst = HeapAlloc(DAT_0042406c,0,_NewSize);
              if (_Dst != (int *)0x0) {
                _Size = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= _Size) {
                  _Size = (uint *)_NewSize;
                }
                memcpy(_Dst,_Memory,(size_t)_Size);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(puVar2,(int)_Memory,_NewSize);
              if (iVar3 == 0) {
                _Dst = ___sbh_alloc_block((uint *)_NewSize);
                if (_Dst == (int *)0x0) goto LAB_004136fc;
                puVar2 = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= puVar2) {
                  puVar2 = (uint *)_NewSize;
                }
                memcpy(_Dst,_Memory,(size_t)puVar2);
                puVar2 = (uint *)___sbh_find_block((int)_Memory);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
              else {
                _Dst = _Memory;
              }
              if (_Dst == (int *)0x0) goto LAB_004136fc;
            }
            if (puVar2 == (uint *)0x0) goto LAB_0041373c;
          }
          if (_Dst != (int *)0x0) {
            return _Dst;
          }
        }
        if (DAT_004228ac == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar4 = HeapReAlloc(DAT_0042406c,0,_Memory,_NewSize);
          if (pvVar4 != (LPVOID)0x0) {
            return pvVar4;
          }
        }
        if (DAT_004228ac == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}

// ----------------------------------------------------------------------------
// FUN_00411d30 @ 0x00411d30
// ----------------------------------------------------------------------------
size_t __cdecl FUN_00411d30(char *param_1,void *param_2,size_t param_3,int param_4)

{
  FILE *_File;
  size_t sVar1;
  char *pcVar2;
  
  if (param_4 < 0) {
    pcVar2 = "wb";
  }
  else {
    pcVar2 = "r+b";
  }
  _File = (FILE *)hsp_fopen(param_1,pcVar2);
  if (_File == (FILE *)0x0) {
    return 0xffffffff;
  }
  if (-1 < param_4) {
    fseek(_File,param_4,0);
  }
  sVar1 = fwrite(param_2,1,param_3,_File);
  fclose(_File);
  return sVar1;
}

// ----------------------------------------------------------------------------
// FUN_00411da0 @ 0x00411da0
// ----------------------------------------------------------------------------
void __thiscall FUN_00411da0(void *self_ptr,byte *param_1)

{
  uint uVar1;
  void *extraout_ECX;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = *param_1;
  if (bVar2 != 0) {
    do {
      uVar1 = hsp_tolower(self_ptr,(uint)bVar2);
      *param_1 = (byte)uVar1;
      pbVar3 = param_1 + 1;
      if ((0x80 < bVar2) && ((bVar2 < 0xa0 || (0xdf < bVar2)))) {
        pbVar3 = param_1 + 2;
      }
      bVar2 = *pbVar3;
      self_ptr = extraout_ECX;
      param_1 = pbVar3;
    } while (bVar2 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411de0 @ 0x00411de0
// ----------------------------------------------------------------------------
char * __cdecl FUN_00411de0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_2;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
    cVar1 = *param_2;
  }
  *pcVar2 = '\0';
  return pcVar2 + (1 - (int)param_1);
}

// ----------------------------------------------------------------------------
// FUN_00411e10 @ 0x00411e10
// ----------------------------------------------------------------------------
byte * __cdecl FUN_00411e10(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if ((*param_2 != 0) && (bVar3 = *param_1, bVar3 != 0)) {
    do {
      pbVar4 = param_1;
      pbVar5 = param_2;
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        if (bVar1 == 0) {
          return param_1;
        }
        bVar2 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      } while ((bVar2 != 0) && (bVar1 == bVar2));
      pbVar4 = param_1 + 1;
      if ((0x80 < bVar3) && ((bVar3 < 0xa0 || (0xdf < bVar3)))) {
        pbVar4 = param_1 + 2;
      }
      bVar3 = *pbVar4;
      param_1 = pbVar4;
    } while (bVar3 != 0);
  }
  return (byte *)0x0;
}

// ----------------------------------------------------------------------------
// FUN_00411e70 @ 0x00411e70
// ----------------------------------------------------------------------------
byte * __cdecl FUN_00411e70(byte *param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = *param_1;
  pbVar1 = (byte *)0x0;
  if (bVar2 != 0) {
    do {
      if ((uint)bVar2 == (int)param_2) {
        pbVar1 = param_1;
      }
      pbVar3 = param_1 + 1;
      if ((0x80 < bVar2) && ((bVar2 < 0xa0 || (0xdf < bVar2)))) {
        pbVar3 = param_1 + 2;
      }
      bVar2 = *pbVar3;
      param_1 = pbVar3;
    } while (bVar2 != 0);
  }
  return pbVar1;
}

// ----------------------------------------------------------------------------
// FUN_00411eb0 @ 0x00411eb0
// ----------------------------------------------------------------------------
void __cdecl FUN_00411eb0(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = FUN_00411e70(param_1,'.');
  *param_2 = 0;
  if (pbVar2 != (byte *)0x0) {
    iVar3 = (int)param_2 - (int)pbVar2;
    do {
      bVar1 = *pbVar2;
      pbVar2[iVar3] = bVar1;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411ee0 @ 0x00411ee0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00411ee0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (in_EAX == -1) {
    DAT_00422be8 = 0;
  }
  else {
    if (in_EAX != 0) {
      DAT_00422be8 = in_EAX;
    }
    if (0xf < DAT_00422be8) {
      return 0;
    }
  }
  if ((&DAT_00422c00)[DAT_00422be8] == 4) {
    GlobalFree((HGLOBAL)(&DAT_00422c60)[DAT_00422be8]);
  }
  (&DAT_00422c60)[DAT_00422be8] = param_1;
  (&DAT_00422c00)[DAT_00422be8] = param_2;
  DAT_00422be8 = DAT_00422be8 + 1;
  return 1;
}

// ----------------------------------------------------------------------------
// FUN_00411f50 @ 0x00411f50
// ----------------------------------------------------------------------------
void FUN_00411f50(void)

{
  int iVar1;
  
  DAT_00422be8 = 0;
  iVar1 = 0;
  do {
    FUN_00411ee0(0,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  DAT_00422be8 = 0;
  DAT_00422ad0 = 0;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411f90 @ 0x00411f90
// ----------------------------------------------------------------------------
void FUN_00411f90(void)

{
  if (DAT_00422be4 != (HMODULE)0x0) {
    FreeLibrary(DAT_00422be4);
    DAT_00422be4 = (HMODULE)0x0;
  }
  FUN_00411f50();
  return;
}

// ----------------------------------------------------------------------------
// FUN_00411fb0 @ 0x00411fb0
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_00411fb0(undefined4 param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  DAT_00422ccc = param_4;
  iVar1 = lstrcmpA(&DAT_00422ae0,param_2);
  if (iVar1 != 0) {
    lstrcpynA(&DAT_00422ae0,param_2,0x104);
    FUN_00411f90();
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00411ff0 @ 0x00411ff0
// ----------------------------------------------------------------------------
undefined4 __cdecl
FUN_00411ff0(undefined4 param_1,LPCSTR param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00422c48 = param_4;
  lstrcpynA(&DAT_00422ca0,param_2,0x20);
  FUN_00411f50();
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412020 @ 0x00412020
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412020(undefined4 param_1,LPCSTR param_2,int param_3,undefined4 param_4)

{
  CHAR local_24 [36];
  
  lstrcpynA((LPSTR)&DAT_00422aa0,param_2,0x10);
  CharUpperA((LPSTR)&DAT_00422aa0);
  FUN_00411f50();
  DAT_00422ad0 = param_3;
  if (param_3 != 0) {
    DAT_00422cc4 = param_1;
    DAT_00422c40 = param_4;
    wsprintfA(local_24,"_%s@16",&DAT_00422ca0);
    lstrcpyA(&DAT_00422ca0,local_24);
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004120a0 @ 0x004120a0
// ----------------------------------------------------------------------------
int __cdecl FUN_004120a0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00411ee0(param_1,1);
  return (iVar1 != 0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_004120c0 @ 0x004120c0
// ----------------------------------------------------------------------------
int __cdecl FUN_004120c0(short *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 2;
  if (*param_1 != 2) {
    uVar1 = 0;
  }
  iVar2 = FUN_00411ee0(*(undefined4 *)(param_1 + 0xe),uVar1);
  return (iVar2 != 0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_004120f0 @ 0x004120f0
// ----------------------------------------------------------------------------
int __cdecl FUN_004120f0(undefined4 param_1,LPCSTR param_2)

{
  int iVar1;
  LPSTR lpString1;
  
  iVar1 = lstrlenA(param_2);
  lpString1 = GlobalAlloc(0,iVar1 + 1);
  lstrcpyA(lpString1,param_2);
  iVar1 = FUN_00411ee0(lpString1,4);
  return (iVar1 != 0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_00412130 @ 0x00412130
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412130(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00411ee0(*(undefined4 *)(param_1 + 0x1c),3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (DAT_00422ad0 != 0) {
    *(int *)(&DAT_00422abc + DAT_00422be8 * 4) = param_1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412170 @ 0x00412170
// ----------------------------------------------------------------------------
int FUN_00412170(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = lstrlenA((LPCSTR)&DAT_00422aa0);
  if (0x10 < iVar2) {
    return -1;
  }
  iVar3 = 0;
  if (iVar2 < 1) {
    return iVar2;
  }
  piVar4 = &DAT_00422c00;
  do {
    iVar1 = *piVar4;
    switch((&DAT_00422aa0)[iVar3]) {
    case 0x20:
      piVar4 = piVar4 + -1;
      break;
    default:
      return -1;
    case 0x41:
      return 0x10;
    case 0x4e:
      if (iVar1 != 1) {
        return -1;
      }
      break;
    case 0x50:
      if (iVar1 != 3) {
        return -1;
      }
      break;
    case 0x53:
    case 0x5a:
      if ((iVar1 != 2) && (iVar1 != 4)) {
        return -1;
      }
      break;
    case 0x56:
      return 0;
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    if (iVar2 <= iVar3) {
      return iVar2;
    }
  } while( true );
}

// ----------------------------------------------------------------------------
// FUN_00412250 @ 0x00412250
// ----------------------------------------------------------------------------
void __fastcall FUN_00412250(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = DAT_00422ad0 & 0xf;
  uVar3 = DAT_00422ad0 & 0xf0;
  if ((((uVar1 == 2) || (uVar1 == 3)) || (uVar1 == 6)) || (uVar1 == 7)) {
    param_2[1] = DAT_00422c60;
    param_2[2] = DAT_00422c64;
    param_2[3] = DAT_00422c68;
  }
  switch(uVar1) {
  case 2:
  case 6:
    uVar2 = DAT_00422cc4;
    break;
  case 3:
  case 7:
    uVar2 = DAT_00422ac0;
    break;
  default:
    goto switchD_0041229e_caseD_4;
  }
  *param_2 = uVar2;
switchD_0041229e_caseD_4:
  if (uVar3 == 0x10) {
    param_2[3] = DAT_00422ccc;
    return;
  }
  if (uVar3 == 0x20) {
    param_2[3] = DAT_00422c48;
    return;
  }
  if (uVar3 == 0x30) {
    param_2[3] = DAT_00422c40;
  }
  return;
}

// ----------------------------------------------------------------------------
// FUN_00412300 @ 0x00412300
// ----------------------------------------------------------------------------
undefined4 FUN_00412300(void)

{
  int iVar1;
  FARPROC pFVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 *puVar4;
  LPSTR in_stack_00000010;
  undefined4 local_10 [4];
  
  puVar4 = &DAT_00422c60;
  wsprintfA(in_stack_00000010,"%s/%s/%s/$%X",&DAT_00422ae0,&DAT_00422ca0,&DAT_00422aa0,DAT_00422ad0)
  ;
  iVar1 = FUN_00412170();
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (DAT_00422ad0 != 0) {
    FUN_00412250(extraout_ECX,local_10);
    puVar4 = local_10;
    iVar1 = 4;
  }
  if (DAT_00422be4 == (HMODULE)0x0) {
    DAT_00422be4 = LoadLibraryA(&DAT_00422ae0);
    if (DAT_00422be4 == (HMODULE)0x0) {
      return 0xfffffffe;
    }
  }
  pFVar2 = GetProcAddress(DAT_00422be4,&DAT_00422ca0);
  if (pFVar2 == (FARPROC)0x0) {
    return 0xfffffffd;
  }
  uVar3 = ll_callfunc(puVar4,iVar1,(undefined *)pFVar2);
  return uVar3;
}

// ----------------------------------------------------------------------------
// FUN_004123c0 @ 0x004123c0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004123c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00422cc8;
  if (DAT_00422ad0 != 0) {
    iVar1 = -iVar1;
  }
  *param_1 = iVar1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004123e0 @ 0x004123e0
// ----------------------------------------------------------------------------
undefined4 FUN_004123e0(void)

{
  FUN_00411f90();
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004123f0 @ 0x004123f0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004123f0(undefined4 param_1)

{
  *DAT_00422cc8 = param_1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412400 @ 0x00412400
// ----------------------------------------------------------------------------
int __cdecl FUN_00412400(undefined4 *param_1,LPCSTR param_2)

{
  HMODULE pHVar1;
  
  pHVar1 = LoadLibraryA(param_2);
  *param_1 = pHVar1;
  return (pHVar1 != (HMODULE)0x0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_00412420 @ 0x00412420
// ----------------------------------------------------------------------------
int __cdecl FUN_00412420(undefined4 *param_1,LPCSTR param_2,HMODULE param_3)

{
  FARPROC pFVar1;
  
  pFVar1 = GetProcAddress(param_3,param_2);
  *param_1 = pFVar1;
  return (pFVar1 != (FARPROC)0x0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_00412450 @ 0x00412450
// ----------------------------------------------------------------------------
int __cdecl FUN_00412450(HMODULE param_1)

{
  BOOL BVar1;
  
  BVar1 = FreeLibrary(param_1);
  return (BVar1 != 0) - 1;
}

// ----------------------------------------------------------------------------
// FUN_00412470 @ 0x00412470
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412470(LPSTR param_1,CHAR *param_2,uint param_3)

{
  uint uVar1;
  
  if ((int)param_3 < 1) {
    lstrcpyA(param_1,param_2);
    return 0;
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004124b0 @ 0x004124b0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004124b0(CHAR *param_1,LPSTR param_2,uint param_3)

{
  return FUN_00412470(param_2,param_1,param_3);
}

// ----------------------------------------------------------------------------
// FUN_004124d0 @ 0x004124d0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004124d0(undefined1 param_1,undefined1 *param_2)

{
  *param_2 = param_1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004124e0 @ 0x004124e0
// ----------------------------------------------------------------------------
void __fastcall FUN_004124e0(undefined2 *param_1)

{
  *param_1 = CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8));
  return;
}

// ----------------------------------------------------------------------------
// FUN_004124f0 @ 0x004124f0
// ----------------------------------------------------------------------------
void __fastcall FUN_004124f0(uint *param_1)

{
  *param_1 = *param_1 >> 0x10 | *param_1 << 0x10;
  return;
}

// ----------------------------------------------------------------------------
// FUN_00412500 @ 0x00412500
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412500(undefined2 param_1,undefined2 *param_2,int param_3)

{
  if (param_3 == 0) {
    *param_2 = param_1;
    return 0;
  }
  FUN_004124e0(&param_1);
  *param_2 = param_1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412530 @ 0x00412530
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412530(uint param_1,uint *param_2,int param_3)

{
  if (param_3 == 0) {
    *param_2 = param_1;
    return 0;
  }
  FUN_004124e0((undefined2 *)&param_1);
  FUN_004124f0(&param_1);
  FUN_004124e0((undefined2 *)&param_1);
  *param_2 = param_1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412570 @ 0x00412570
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412570(undefined *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)param_1)();
  *DAT_00422cc8 = uVar1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_00412580 @ 0x00412580
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_00412580(undefined1 *param_1,undefined4 *param_2)

{
  FUN_004124d0((char)*param_2,param_1);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004125a0 @ 0x004125a0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004125a0(undefined2 *param_1,undefined4 *param_2)

{
  FUN_00412500((short)*param_2,param_1,0);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004125c0 @ 0x004125c0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004125c0(uint *param_1,uint *param_2)

{
  FUN_00412530(*param_2,param_1,0);
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004125e0 @ 0x004125e0
// ----------------------------------------------------------------------------
undefined4 __cdecl FUN_004125e0(undefined4 param_1)

{
  DAT_00422cc8 = param_1;
  return 0;
}

// ----------------------------------------------------------------------------
// FUN_004125f0 @ 0x004125f0
// ----------------------------------------------------------------------------
int __cdecl FUN_004125f0(byte param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((0x2f < param_1) && (param_1 < 0x3a)) {
    return uVar1 - 0x30;
  }
  if ((0x60 < param_1) && (param_1 < 0x67)) {
    return uVar1 - 0x57;
  }
  if ((param_1 < 0x41) || (0x46 < param_1)) {
    return 0xff;
  }
  return uVar1 - 0x37;
}

// ----------------------------------------------------------------------------
// FUN_00412620 @ 0x00412620
// ----------------------------------------------------------------------------
int __cdecl FUN_00412620(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte extraout_CL;
  byte extraout_CL_00;
  byte bVar2;
  char extraout_DL;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar5 = (byte *)(*(int *)(param_1 + 0x1c) + param_3);
  iVar4 = *(int *)(param_1 + 8) * 4 - param_3;
  pbVar6 = pbVar5;
  while( true ) {
    bVar2 = *param_2;
    pbVar7 = param_2 + 1;
    if (bVar2 == 0) break;
    if (0x20 < bVar2) {
      iVar1 = FUN_004125f0(bVar2);
      bVar3 = (byte)iVar1;
      bVar2 = extraout_CL;
      if (0xf < bVar3) break;
      bVar2 = *pbVar7;
      pbVar7 = param_2 + 2;
      if ((bVar2 != 0) && (0x20 < bVar2)) {
        iVar1 = FUN_004125f0(bVar2);
        bVar2 = extraout_CL_00;
        if (0xf < (byte)iVar1) break;
        bVar3 = extraout_DL << 4 | (byte)iVar1;
      }
      *pbVar6 = bVar3;
      pbVar6 = pbVar6 + 1;
      iVar4 = iVar4 + -1;
    }
    if ((bVar2 == 0) || (param_2 = pbVar7, iVar4 < 1)) break;
  }
  iVar1 = 0;
  *DAT_00422cc8 = (int)pbVar6 - (int)pbVar5;
  if (bVar2 != 0) {
    iVar1 = (0 < iVar4) - 2;
  }
  return iVar1;
}

// ----------------------------------------------------------------------------
// FUN_004126c0 @ 0x004126c0
// ----------------------------------------------------------------------------
uint __cdecl FUN_004126c0(undefined2 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = *(char **)(param_1 + 0xe);
  *param_1 = 2;
  iVar6 = *(int *)(param_1 + 4) * 4 + -1;
  for (; 0 < param_3; param_3 = param_3 + -1) {
    bVar3 = *param_2;
    bVar1 = bVar3 >> 4;
    param_2 = param_2 + 1;
    bVar3 = bVar3 & 0xf;
    if (bVar1 < 10) {
      cVar2 = bVar1 + 0x30;
    }
    else {
      cVar2 = bVar1 + 0x37;
    }
    if (bVar3 < 10) {
      cVar4 = bVar3 + 0x30;
    }
    else {
      cVar4 = bVar3 + 0x37;
    }
    iVar6 = iVar6 + -2;
    if (iVar6 < 0) break;
    *pcVar5 = cVar2;
    pcVar5[1] = cVar4;
    pcVar5 = pcVar5 + 2;
  }
  *pcVar5 = '\0';
  return (-1 < iVar6) - 1 & 0xfffffffe;
}

// ----------------------------------------------------------------------------
// FUN_00412730 @ 0x00412730
// ----------------------------------------------------------------------------
void FUN_00412730(void)

{
  DAT_00422cc8 = &DAT_00422c44;
  return;
}

// ----------------------------------------------------------------------------
// thunk_FUN_00411f90 @ 0x00412740
// ----------------------------------------------------------------------------
void thunk_FUN_00411f90(void)

{
  if (DAT_00422be4 != (HMODULE)0x0) {
    FreeLibrary(DAT_00422be4);
    DAT_00422be4 = (HMODULE)0x0;
  }
  FUN_00411f50();
  return;
}

