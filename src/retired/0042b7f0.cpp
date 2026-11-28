extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
}
// Adapted from pc_decomp_backup/src/functions/FUN_0042b7f0.cpp
// Historical source SHA256: 46cd9b9ecf61e1b66ec27ca93ffcf51a3acc8e5e463dcf635c0d3662fb231ae5
// Provisional behavior candidate; original bytes and gameplay are not claimed to match.
extern "C" {
extern int _DAT_00455C1C;
extern int _DAT_00455C3C;
extern int D_00456AD8;
extern int D_00456ADC;
extern unsigned char FUN_004577B1[];
extern int D_0045ADF4;
extern int D_0045AECC;
extern int D_00463B30;
extern int D_00463B34;
extern int D_00463B38;
extern int D_00463B3C;
extern int _DAT_00463B44;
extern int D_00463B4C;
extern int D_00463B50;
extern int D_00463B54;
extern int _DAT_00463B5C;
extern int _DAT_00463B60;
extern int _DAT_00463B68;
extern int GXObject_00463b70_gob_xScale;
extern int D_00463BC0;
extern int D_00463BC4;
extern int D_00463BDC;
extern int D_00463BE4;
extern int D_00463BE8;
extern int D_00463BEC;
extern int D_00463BFC;
extern int D_00463C08;
extern int D_00463C0C;
extern int D_00463C10;
extern int D_00463C14;
extern int D_00463C1C;
extern int D_00463C20;
extern int D_00463C24;
extern int D_00463C44;
extern int D_00463C48;
extern volatile int D_00463C50;
extern int D_00463C54;
extern int D_00463C58;
extern int D_00463C5C;
extern int D_00463C60;
extern int D_00463C64;
extern int D_00463C68;
extern int D_00463C6C;
extern int D_00463C80;
extern int D_00463C84;
extern int D_00463D74;
extern unsigned char DAT_00487fd4_DPadKeyboardInput;
extern unsigned char DAT_004A028F;
extern unsigned char DAT_004A0290;
extern unsigned char DAT_004A0291;
extern unsigned char DAT_004A0292;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0296;
extern unsigned char DAT_004A0299;
extern unsigned char DAT_004A2540[];
extern int DAT_004A2964;
extern int DAT_004A2A7C;
extern char D_0045AF48[];
extern char D_0045AF78[];
void *__cdecl memcpy(void *, const void *, unsigned int);
void __cdecl FUN_0040b9f0_Unk(void);
unsigned int __cdecl FUN_0040C110(int, int);
void __cdecl FUN_0041A360(int, int);
void __cdecl FUN_0041F8C0(int);
void __cdecl FUN_0041FA80(int);
unsigned int __cdecl FUN_0042bfe0_TV_Level_unk(int, int);
void __cdecl FUN_0042c0a0(int, int, int);
void __cdecl FUN_0042c1a0(int);
void __cdecl FUN_00434190(int, int);
void __cdecl FUN_00434A20(int);
void __cdecl TracePrintf_00405390(char*, ...);
}


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

extern "C" void __cdecl MapPlayerDoIt_0042b7f0(int param_1)

{
  int uVar1;
  unsigned int uVar2;
  int iVar3;
  int *puVar4;
  int *puVar5;
  int *puVar6;

  if (D_00463B30 != 0) {
    return;
  }
  if (_DAT_00463B60 == 0) {
    _DAT_00463B60 = 1;
    uVar2 = FUN_0042bfe0_TV_Level_unk(param_1,0);
    *(unsigned int *)(param_1 + 0x9c) = *(unsigned int *)(param_1 + 0x9c) & 0xffff0000 | uVar2;
    FUN_0041A360(0x9a, 0xff);
    uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
    D_00463B38 = 1;
    *(int *)(param_1 + 0xa4) = 0xfffffffa;
    if ((*(unsigned int *)(uVar2 + 0xa4) & 0x10000000) != 0) {
      *(int *)(param_1 + 0xa4) = 0xffffffe7;
      D_0045ADF4 = 0x8000;
    }
    else {
      D_0045ADF4 = 0x20000;
    }
    iVar3 = *(int *)(param_1 + 0xa4) + -10;
    *(int *)(param_1 + 0xa4) = iVar3;
    D_00463B3C = 2 - iVar3;
    D_00463B4C = (int)(0x10000 / D_00463B3C);
    *(int *)(param_1 + 200) = 0;
    *(int *)(param_1 + 0xcc) = 0;
    D_0045AECC = *(int *)(param_1 + 0x7c) - D_00463B3C * D_0045ADF4;
  }
  if ((D_00463B38 != 0) && (*(int *)(param_1 + 0xa4) == -2)) {
    D_00463B38 = 0;
    *(int *)(param_1 + 200) = 0x10000;
    *(int *)(param_1 + 0xcc) = 0x10000;
    *(int *)(param_1 + 0xa4) = 0;
    return;
  }
  if ((DAT_004A0296 != '\0') && (_DAT_00455C1C != 0)) {
    _DAT_00455C3C = 0;
    DAT_004A2A7C = 1;
    FUN_0040b9f0_Unk();
    return;
  }
  if (*(int *)(param_1 + 0xa4) < -2) {
    return;
  }
  uVar2 = *(unsigned int *)(param_1 + 0xb4);
  if ((uVar2 & 0xfff0) < 0x1900) {
    uVar2 = (uVar2 + 0x10 ^ uVar2) & 0xfff0 ^ uVar2;
    goto FUN_0042BA09;
  }
  switch(uVar2 & 0xf) {
  case 1:
    FUN_0041F8C0(8);
    FUN_0041FA80(8);
    break;
  case 2:
    FUN_0041F8C0(0x2e);
    FUN_0041FA80(0x2e);
    break;
  case 3:
    FUN_0041F8C0(0x1e);
    FUN_0041FA80(0x1e);
    break;
  case 4:
  case 7:
    FUN_0041F8C0(0x39);
    FUN_0041FA80(0x39);
    break;
  default:
    break;
  case 6:
    FUN_0041F8C0(0x27);
    FUN_0041FA80(0x27);
    break;
  }
  uVar2 = *(unsigned int *)(param_1 + 0xb4) & 0xffff000f;
FUN_0042BA09:
  *(unsigned int *)(param_1 + 0xb4) = uVar2;
  if (*(int *)(param_1 + 0xa4) == -2) {
    FUN_0041A360(0x99, 0xff);
    uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
    D_00456AD8 = *(int *)(uVar2 + 0x9c);
    D_00456ADC = *(int *)(uVar2 + 0xa0);
    DAT_004A2964 = *(int *)(uVar2 + 0x9c);
    _DAT_00455C3C = 2;
    DAT_004A2A7C = 1;
    FUN_0040b9f0_Unk();
    return;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    if (DAT_004A0299 == '\0') {
      if (_DAT_00463B68 != 0) {
        return;
      }
      if ((DAT_004A0294 != '\0') || (DAT_00487fd4_DPadKeyboardInput == '\r')) {
        uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
        if (uVar2 == 0) {
          return;
        }
        iVar3 = *(int *)(uVar2 + 0x9c);
        if (iVar3 < 0) {
          return;
        }
        if (((FUN_004577B1[iVar3 * 8] & 2) != 0) &&
           ((DAT_004A2540[iVar3] & 2) != 0)) {
          return;
        }
        if (DAT_004A2964 == iVar3) {
          if (*(char *)(uVar2 + 0xa4) != '\x01') {
            return;
          }
          D_00463B34 = *(int *)(uVar2 + 0xa0);
          D_00463B30 = 1;
          _DAT_00463B44 = 0;
          return;
        }
        if ((DAT_004A2540[iVar3] & 1) == 0) {
          return;
        }
        *(int *)(param_1 + 0xa4) = 0xfffffffa;
        if ((*(unsigned int *)(uVar2 + 0xa4) & 0x10000000) != 0) {
          *(int *)(param_1 + 0xa4) = 0xffffffe7;
          D_0045ADF4 = 0xffff8000;
        }
        else {
          D_0045ADF4 = 0xfffe0000;
        }
        D_00463B3C = 2 - *(int *)(param_1 + 0xa4);
        D_00463B4C = (int)(0x10000 / D_00463B3C);
        *(int *)(param_1 + 0x50) = 0x18;
        *(int *)(param_1 + 0xa0) = 8;
        uVar1 = *(int *)(param_1 + 0xb0);
        *(int *)(param_1 + 0xb0) = 0;
        *(int *)(param_1 + 0xac) = uVar1;
        FUN_0042c1a0(param_1);
        return;
      }
    }
    if (_DAT_00463B68 != 0) {
      return;
    }
    if (DAT_004A028F != '\0') {
      uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
      iVar3 = *(int *)(uVar2 + 0xa8);
    }
    else if (DAT_004A0290 != '\0') {
      uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
      iVar3 = *(int *)(uVar2 + 0xac);
    }
    else if (DAT_004A0291 != '\0') {
      uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
      iVar3 = *(int *)(uVar2 + 0xb0);
    }
    else if (DAT_004A0292 != '\0') {
      uVar2 = FUN_0040C110(0xdc,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
      iVar3 = *(int *)(uVar2 + 0xb4);
    }
    else {
      return;
    }
    if (iVar3 < 1) {
      return;
    }
    puVar4 = (int *)FUN_0040C110(0xdd,iVar3);
    if (puVar4 == (int *)0x0) {
      TracePrintf_00405390
                (D_0045AF78,*(unsigned int *)(param_1 + 0x9c) & 0xffff,
                 iVar3);
      return;
    }
    uVar2 = FUN_0040C110(0xdc,puVar4[0x27]);
    if (uVar2 == 0) {
      TracePrintf_00405390
                (D_0045AF48,iVar3,puVar4[0x27]);
      return;
    }
    if (((*(unsigned int *)(uVar2 + 0xa4) & 0x200) != 0) &&
       ((*(unsigned char *)((int)&DAT_004A2540 + *(int *)(uVar2 + 0x9c)) & 1) == 0)) {
      return;
    }
    if ((*(unsigned int *)(uVar2 + 0xa4) & 0x100) != 0) {
      FUN_0042c0a0(param_1,uVar2,*(unsigned int *)(param_1 + 0x9c) & 0xffff);
    }
    memcpy(&GXObject_00463b70_gob_xScale, puVar4, 0x204);
    FUN_00434A20((int)&GXObject_00463b70_gob_xScale);
    D_00463BFC = 0;
    D_00463C08 = 0;
    D_00463C10 = 0;
    D_00463C14 = puVar4[0x29];
    D_00463C1C = 0;
    D_00463C0C = 0x18000;
    D_00463C20 = 0;
    D_00463C24 = puVar4[0x2d];
    D_00463B50 = puVar4[0x1e];
    D_00463B54 = puVar4[0x1f];
    D_00463BE8 = D_00463B50;
    D_00463BEC = D_00463B54;
    *(int *)(param_1 + 0x98) = 1;
    uVar2 = puVar4[0x27];
    *(int *)(param_1 + 0x54) = 0;
    *(int *)(param_1 + 0xa8) = 0;
    *(int *)(param_1 + 0xa4) = 1;
    *(unsigned int *)(param_1 + 0x9c) = *(unsigned int *)(param_1 + 0x9c) & 0xffff0000 | uVar2;
    D_00463D74 = 0;
  }
  iVar3 = D_00463BE4;
  if (-1 < *(int *)(param_1 + 0xa4)) {
    D_00463C44 = D_00463BE8;
    D_00463C48 = D_00463BEC;
    D_00463C6C = D_00463BDC;
    D_00463C64 = D_00463BC0;
    D_00463C68 = D_00463BC4;
    D_00463C54 = 0;
    D_00463C58 = 0;
    D_00463C5C = 0;
    D_00463C60 = 0;
    int flags = D_00463C50;
    int nextFlags = flags ^ ((D_00463C50 * 2 ^ flags) & 0x200);
    D_00463C50 = nextFlags;
    D_00463C50 = nextFlags & 0xfffffeff;
    FUN_00434190((int)&GXObject_00463b70_gob_xScale,_DAT_00463B5C);
    if (iVar3 != D_00463BE4) {
      if ((*(unsigned int *)(param_1 + 0x9c) & 0xffff0000) == 0) {
        *(int *)(param_1 + 0xa4) = 0xffffffff;
      }
      else {
        puVar5 = (int *)FUN_0040C110(0xdd,*(unsigned int *)(param_1 + 0x9c) >> 0x10);
        memcpy(&GXObject_00463b70_gob_xScale, puVar5, 0x204);
        FUN_00434A20((int)&GXObject_00463b70_gob_xScale);
        D_00463BFC = 0;
        D_00463C08 = 0;
        D_00463C10 = 0;
        D_00463C14 = puVar5[0x29];
        D_00463C1C = 0;
        D_00463C0C = 0x18000;
        D_00463C20 = 0;
        D_00463C24 = puVar5[0x2d];
        D_00463B50 = puVar5[0x1e];
        D_00463B54 = puVar5[0x1f];
        uVar2 = puVar5[0x27];
        D_00463BE8 = D_00463B50;
        D_00463BEC = D_00463B54;
        *(int *)(param_1 + 0x54) = 0;
        *(int *)(param_1 + 0xa8) = 0;
        *(int *)(param_1 + 0xa4) = 1;
        *(unsigned int *)(param_1 + 0x9c) = uVar2 | *(unsigned int *)(param_1 + 0x9c) & 0xffff0000;
        *(unsigned int *)(param_1 + 0x9c) = uVar2 & 0xffff;
      }
    }
    if (D_00463C84 == -1) {
      D_00463C80 = 0;
    }
    D_00463C84 = -1;
  }
  return;
}