extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
}
extern "C" {
extern int DAT_004561C8;
extern int DAT_0045A5C8[];
extern int DAT_0045A7C8[];
extern int DAT_0045A9C8[];
extern int DAT_0045A3C8[];
unsigned int __cdecl GOB_FindWithWork0_0040c110(int, int);
void __cdecl GOB_DisplayObject_00444590(unsigned int);
}


extern "C" void __cdecl
PrintWithFont_0040bc70(int x,int y,int drawStyle,int objectFrame,int glyphObjectType,int waveOffset,
            char *text,unsigned int glyphObject)

{
  char *pcVar1;
  char cVar2;
  int savedXScale;
  int savedYScale;
  int savedX;
  int savedY;
  int uVar7;
  int savedFrameIndex;
  int uVar9;
  int iVar11;
  unsigned int uVar12;
  int iVar13;
  int *puVar14;
  unsigned int uVar15;
  int cursorPosition;
  unsigned int characterAdvance;
  volatile int local_20;

  if (text != (char *)0x0) {
    if (drawStyle == 0x5a) {
      if (glyphObject == 0) {
        glyphObject = GOB_FindWithWork0_0040c110(glyphObjectType,objectFrame);
      }
      characterAdvance = 0x100000;
    }
    else {
      if (glyphObject == 0) {
        glyphObject = GOB_FindWithWork0_0040c110(glyphObjectType,objectFrame);
      }
      characterAdvance = 0xb0000;
    }
    savedXScale = *(int *)(glyphObject + 200);
    savedYScale = *(int *)(glyphObject + 0xcc);
    uVar12 = (unsigned int)*(unsigned char *)(glyphObject + 0xb5);
    if ((uVar12 != 0) && (uVar12 != 10)) {
      *(int *)(glyphObject + 200) = (int)(uVar12 * savedXScale) / 10;
      *(int *)(glyphObject + 0xcc) = (int)(*(int *)(glyphObject + 0xcc) * uVar12) / 10;
      characterAdvance = (int)(uVar12 * characterAdvance) / 10;
    }
    savedX = *(int *)(glyphObject + 0x78);
    savedY = *(int *)(glyphObject + 0x7c);
    uVar7 = *(int *)(glyphObject + 0x1fc);
    // The executable leaves this restore slot unwritten outside the animated path.
    local_20 = uVar7;
    savedFrameIndex = *(int *)(glyphObject + 0x54);
    *(int *)(glyphObject + 0x78) = x;
    *(int *)(glyphObject + 0x7c) = y;
    if ((*(unsigned int *)(glyphObject + 0xb4) & 2) != 0) {
      uVar9 = *(int *)(glyphObject + 0xbc);
      *(int *)(glyphObject + 0xbc) =
           *(int *)((char *)&DAT_004561C8 + ((*(unsigned int *)(glyphObject + 0xb4) & 0xf00000) >> 0x12));
            while (*text != '\0') {
        if (*text == 0x20) {
          *(int *)(glyphObject + 0x78) = ((int)characterAdvance >> 1) + 0x20000 + *(int *)(glyphObject + 0x78);
          *(int *)(glyphObject + 0x1f8) = *(int *)(glyphObject + 0x1f8) + ((int)characterAdvance >> 1) + 0x20000;
        }
        else {
          *(int *)(glyphObject + 0x54) = *text + -0x20;
          *(unsigned int *)(glyphObject + 0xe0) = *(unsigned int *)(glyphObject + 0xe0) | 0x1000000;
          GOB_DisplayObject_00444590(glyphObject);
          *(unsigned int *)(glyphObject + 0x78) = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x78);
          *(unsigned int *)(glyphObject + 0x1f8) = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x1f8);
        }
        pcVar1 = text + 1;
        text = text + 1;
        cVar2 = *pcVar1;
      }
      *(int *)(glyphObject + 0xbc) = uVar9;
      characterAdvance = *(unsigned int *)(glyphObject + 0xb4);
      if ((characterAdvance & 0xf00000) == 0xa00000) {
        *(unsigned int *)(glyphObject + 0xb4) = characterAdvance & 0xfffffffd;
      }
      else {
        *(unsigned int *)(glyphObject + 0xb4) = characterAdvance + 0x40000;
      }
    }
    else {
      if (waveOffset == -1) {
                while (*text != '\0') {
          if (*text == 0x20) {
            *(int *)(glyphObject + 0x78) = ((int)characterAdvance >> 1) + 0x20000 + *(int *)(glyphObject + 0x78);
            cursorPosition = *(int *)(glyphObject + 0x1f8) + ((int)characterAdvance >> 1) + 0x20000;
          }
          else {
            *(int *)(glyphObject + 0x54) = *text + -0x20;
            *(unsigned int *)(glyphObject + 0xe0) = *(unsigned int *)(glyphObject + 0xe0) | 0x1000000;
            GOB_DisplayObject_00444590(glyphObject);
            *(unsigned int *)(glyphObject + 0x78) = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x78);
            cursorPosition = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x1f8);
          }
          text = text + 1;
          *(int *)(glyphObject + 0x1f8) = cursorPosition;
          cVar2 = *text;
        }
      }
      else {
        local_20 = *(int *)(glyphObject + 0xbc);
                while (*text != '\0') {
          if (*text == 0x20) {
            *(int *)(glyphObject + 0x78) = ((int)characterAdvance >> 1) + 0x20000 + *(int *)(glyphObject + 0x78);
            *(int *)(glyphObject + 0x1f8) = *(int *)(glyphObject + 0x1f8) + ((int)characterAdvance >> 1) + 0x20000;
          }
          else {
            iVar11 = *text + -0x20;
            *(int *)(glyphObject + 0x54) = iVar11;
            cursorPosition = *(int *)(glyphObject + 0x7c);
            iVar13 = (*(int *)(glyphObject + 0x78) + cursorPosition + waveOffset) * 0x17 >> 0x10;
            uVar12 = iVar11 * 0xd + iVar13;
            if ((int)uVar12 < 0) {
              if ((int)uVar12 < -0x100) {
                uVar15 = (int)-uVar12 >> 0x1f;
                uVar12 = ((-uVar12 ^ uVar15) - uVar15 & 0xff ^ uVar15) - uVar15;
                if ((int)uVar12 < 0x81) {
                  if (0x40 < (int)uVar12) {
                    puVar14 = DAT_0045A7C8;
                    goto FUN_0040BFC1;
                  }
                  iVar11 = DAT_0045A5C8[uVar12];
                }
                else if ((int)(uVar12 - 0x80) < 0x41) {
                  iVar11 = -DAT_0045A3C8[uVar12];
                }
                else {
                  iVar11 = -DAT_0045A9C8[-uVar12];
                }
              }
              else if ((int)uVar12 < -0x80) {
                if ((-0x80 - iVar13) + iVar11 * -0xd < 0x41) {
                  iVar11 = -DAT_0045A3C8[-uVar12];
                }
                else {
                  iVar11 = -DAT_0045A9C8[uVar12];
                }
              }
              else {
                if (-0x41 < (int)uVar12) {
                  puVar14 = DAT_0045A5C8;
                  goto FUN_0040BFC1;
                }
                iVar11 = DAT_0045A7C8[uVar12];
              }
FUN_0040BFC8:
              iVar11 = -iVar11;
            }
            else if ((int)uVar12 < 0x101) {
              if (0x80 < (int)uVar12) {
                if (0x40 < (int)(uVar12 - 0x80)) {
                  puVar14 = DAT_0045A9C8;
                  goto FUN_0040BFC1;
                }
                iVar11 = DAT_0045A3C8[uVar12];
                goto FUN_0040BFC8;
              }
              if ((int)uVar12 < 0x41) {
                iVar11 = DAT_0045A5C8[uVar12];
              }
              else {
                iVar11 = DAT_0045A7C8[-uVar12];
              }
            }
            else {
              uVar15 = (int)uVar12 >> 0x1f;
              uVar12 = ((uVar12 ^ uVar15) - uVar15 & 0xff ^ uVar15) - uVar15;
              if (0x80 < (int)uVar12) {
                if ((int)(uVar12 - 0x80) < 0x41) {
                  iVar11 = DAT_0045A3C8[uVar12];
                }
                else {
                  puVar14 = DAT_0045A9C8;
FUN_0040BFC1:
                  iVar11 = puVar14[-uVar12];
                }
                goto FUN_0040BFC8;
              }
              if ((int)uVar12 < 0x41) {
                iVar11 = DAT_0045A5C8[uVar12];
              }
              else {
                iVar11 = DAT_0045A7C8[-uVar12];
              }
            }
            iVar11 = iVar11 * 3 + cursorPosition;
            *(int *)(glyphObject + 0x7c) = iVar11;
            *(int *)(glyphObject + 0x1fc) = iVar11;
            *(unsigned int *)(glyphObject + 0xe0) = *(unsigned int *)(glyphObject + 0xe0) | 0x1000000;
            GOB_DisplayObject_00444590(glyphObject);
            *(int *)(glyphObject + 0x7c) = cursorPosition;
            *(unsigned int *)(glyphObject + 0x78) = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x78);
            *(unsigned int *)(glyphObject + 0x1f8) = characterAdvance + 0x20000 + *(int *)(glyphObject + 0x1f8);
          }
          pcVar1 = text + 1;
          text = text + 1;
          cVar2 = *pcVar1;
        }
        *(int *)(glyphObject + 0xbc) = local_20;
      }
    }
    *(int *)(glyphObject + 0x1f8) = uVar7;
    *(int *)(glyphObject + 0x78) = savedX;
    *(int *)(glyphObject + 0x1fc) = local_20;
    *(int *)(glyphObject + 0x7c) = savedY;
    *(int *)(glyphObject + 200) = savedXScale;
    *(int *)(glyphObject + 0xcc) = savedYScale;
    *(int *)(glyphObject + 0x54) = savedFrameIndex;
  }
  return;
}