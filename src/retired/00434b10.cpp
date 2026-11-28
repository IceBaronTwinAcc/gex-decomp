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
extern int probe_pad_30;
extern int probe_pad_31;
extern int probe_pad_32;
extern int probe_pad_33;
extern int probe_pad_34;
extern int probe_pad_35;
extern int probe_pad_36;
}
// Adapted from pc_decomp_backup/src/functions/FUN_00434b10.cpp
// Historical source SHA256: 2cfc40f09f57cbe2e38e33c510963463834dc289cd241fe16a3bf70cb7b2ac2c
// Provisional behavior candidate; original bytes and gameplay are not claimed to match.
extern "C" {
extern int _DAT_00459824;
extern int _DAT_0045B628;
extern int _DAT_004A27F0;
extern int _DAT_004A2814;
extern int _DAT_004A2860;
extern int _DAT_004A2864;
extern int _DAT_004A2874;
extern int DAT_00455c54_EventVar;
extern char DAT_004a0280_DirectionalMovement_Left;
extern char DAT_004a0281_DirectionalMovement_Right;
extern int* DAT_004a27fc_PlayerClassInstance;
extern int DAT_004a2858_PlayerStuff;
extern int DAT_004a2990_BlockAnims;
extern char s_Bad_Contour_in_Object_Type___ld__0045b750[];
extern char D_0045B718[], D_0045B72C[], D_0045B6FC[], D_0045B6E0[], D_0045B6C4[], D_0045B6A8[];
int __cdecl FUN_00449E40(const char*, ...);
void __cdecl FUN_00417b70_ProcessWalkingCollisions(int);
unsigned int* __cdecl FUN_0041A380(int);
int __cdecl FUN_0041A400(int);
void __cdecl FUN_0041CA70(int*);
void __cdecl FUN_00421D50(int, int, int);
void __cdecl FUN_00421f10_Stub(int, unsigned int*, int, int);
void __cdecl FUN_0042D060(int, int*, void*);
void __cdecl FUN_0042D2C0(int, int*, void*);
void __cdecl FUN_00434A60(int, int);
void __cdecl FUN_00434AD0(int, int*);
void __cdecl FUN_00405390_EmptyStringDebugFunction(char*, ...);
}

struct CollisionBounds { int frame, angle, x, y, flipX, flipY, left, right, top, bottom; };
union CollisionEventCopy {
  unsigned int words[22];
  struct { unsigned int header[2]; CollisionBounds first, second; } view;
};

static unsigned int CollisionDistance(int value)
{
  return value < 0 ? 0U - (unsigned int)value : (unsigned int)value;
}

// Resolve the old-frame left-side contact before the contour test. In the
// pinned routine this classification precedes its platform-height handling.
// The backup source lost the old-frame offsets and replaced every table mask
// with zero, so it could never take this branch.
static int HandleLeftSideContact(int *platform, unsigned int *event)
{
  int *other = (int *)platform[0x5e];
  if (other != DAT_004a27fc_PlayerClassInstance || !event[0] || event[1] ||
      !(platform[0x2d] & 0x80)) return 0;

  int oldOther[10] = {0};
  int oldPlatform[10] = {0};
  oldOther[0] = FUN_0041A400((int)other);
  oldPlatform[0] = FUN_0041A400((int)platform);
  if (!oldOther[0] || !oldPlatform[0]) return 0;
  oldOther[1] = (other[0x31] + 0x200000) & 0xc00000;
  oldOther[2] = other[0x35];
  oldOther[3] = other[0x36];
  oldOther[4] = (unsigned int)other[0x3f] >> 31;
  oldOther[5] = ((unsigned int)other[0x3f] >> 30) & 1;
  oldPlatform[1] = (platform[0x31] + 0x200000) & 0xc00000;
  oldPlatform[2] = platform[0x35];
  oldPlatform[3] = platform[0x36];
  oldPlatform[4] = (unsigned int)platform[0x3f] >> 31;
  oldPlatform[5] = ((unsigned int)platform[0x3f] >> 30) & 1;
  FUN_0041CA70(oldOther);
  FUN_0041CA70(oldPlatform);

  int highY = event[10] > event[20] ? event[10] : event[20];
  int lowY = event[11] < event[21] ? event[11] : event[21];
  int highX = event[8] > event[18] ? event[8] : event[18];
  int lowX = event[9] < event[19] ? event[9] : event[19];
  unsigned int bits =
      (CollisionDistance(highX - lowX) > CollisionDistance(highY - lowY) ? 16 : 0) |
      (oldOther[9] > oldPlatform[8] ? 0 : 4) |
      (oldPlatform[9] > oldOther[8] ? 0 : 8) |
      (oldOther[7] <= oldPlatform[6] ? 1 : 0) |
      (oldPlatform[7] > oldOther[6] ? 0 : 2);
  if (((int *)&_DAT_0045B628)[bits] != 1) return 0;

  int top = event[10];
  unsigned int *frame = (unsigned int *)event[2];
  if (frame && (frame[0] & 2)) {
    int *contour = (int *)frame[8];
    if (contour) {
      int index = event[6] ? contour[2] - 1 : 0;
      unsigned int height = ((unsigned char *)contour)[12 + index];
      if (height) top = (height - 1) * 0x10000 + contour[1] + event[5];
    }
  }
  if ((int)event[21] < top) {
    other[0x44] = (int)platform;
    other[0x45] = 4;
    return 1;
  }
  if (other[0x3a]) FUN_00434AD0((int)platform, other);
  other[0x39] = event[8];
  other[0x1e] += (int)event[8] - (int)event[19];
  if (platform[0x2d] & 0x1000) FUN_00421D50((int)platform, (int)event, 1);
  _DAT_004A2860 = 1;
  _DAT_004A27F0 = (int)platform;
  return 1;
}

// The backup translation below erased field offsets and fixed-point constants.
// The frame's height bytes describe the surface under the player, including
// platforms whose Y position changes between frames.
static int HandleContourPlatform(int *platform, unsigned int *event)
{
  int *other = (int *)platform[0x5e]; // gob_pgobClidWith at +0x178
  if (other != DAT_004a27fc_PlayerClassInstance || event[1] ||
      (platform[0x2d] & 0x100)) return 0;
  unsigned int *frame = FUN_0041A380((int)platform);
  if (!frame || !(frame[0] & 2)) return 0;
  // The original carries an existing rider by the platform's frame delta
  // before testing the current contour. This also covers the edge where the
  // next contour height is zero and the rider steps off.
  if (other[0x44] == (int)platform) {
    other[0x1e] += platform[0x1e] - platform[0x35];
    FUN_0042D060(DAT_004a2990_BlockAnims, other, 0);
    other[0x1f] += platform[0x1f] - platform[0x36];
    FUN_0042D2C0(DAT_004a2990_BlockAnims, other, 0);
  }
  int *contour = (int *)frame[8];
  if (!contour || contour[2] <= 0) return 0;
  int distance = (platform[0x1b] & 0x80000000U) ?
      platform[0x1e] - other[0x1e] - contour[0] :
      other[0x1e] - platform[0x1e] - contour[0];
  int index = distance >> 16;
  if (index < 0 || index >= contour[2]) return 0;
  unsigned int height = ((unsigned char *)contour)[12 + index];
  if (!height) return 1;
  int top = height * 0x10000 + contour[1] + platform[0x1f];
  int y = other[0x1f];
  if ((top <= y && other[0x36] <= top + 0x20000 && other[0x23] >= 0) ||
      (y <= top && top - 0x80000 < y && other[0x37] == 0))
      other[0x44] = (int)platform;
  if (other[0x44] == (int)platform && other[0x23] >= 0) {
      platform[0x38] |= 0x800;
      other[0x45] = 0;
      other[0x3b] = top;
      other[0x1f] = top;
  }
  return 1;
}

extern "C" void __cdecl FUN_00434b10_EVENT_Collision_Unk(int platformAddress,unsigned int *incomingEvent)
{
  int *platform = (int *)platformAddress;
  int isPlayerObject;
  int platformDeltaY;
  unsigned int *platformFrame;
  int platformDeltaX;
  unsigned int platformHorizontalFlip;
  int *contactObject;
  int *piVar2;
  int iVar4;
  int *piVar5;
  int iVar6;
  unsigned int *puVar8;
  char *pcVar10;
  unsigned int uVar11;
  int iVar12;
  unsigned int uVar13;
  unsigned int uVar14;
  int iVar15;
  int iVar16;
  unsigned int *puVar17;
  int iVar18;
  int contourIndex;
  unsigned int clampedContourIndex;
  int sideIndex;
  CollisionEventCopy eventCopy;
  unsigned int local_58;
  struct { int pad; CollisionBounds platformBounds; CollisionBounds otherBounds; } frame;
  int platformTop;
  int local_50;
  unsigned int local_4c;
  int local_48;
  int local_44;
  unsigned int local_40;
  unsigned int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  unsigned int local_24;
  int local_20;
  int local_1c;
  unsigned int local_18;
  unsigned int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  uVar11 = 0;
  iVar16 = -1;
  if (*incomingEvent != 0) {
    uVar11 = **(unsigned int **)&platform[0x5c] & 0xffff;
  }
  platformDeltaX = platform[0x1e] - platform[0x35];
  platformDeltaY = platform[0x1f] - platform[0x36];
  contactObject = (int *)platform[0x5e];
  platformHorizontalFlip = ((unsigned int *)platform)[0x1b] & 0x80000000U;
  isPlayerObject = DAT_004a27fc_PlayerClassInstance == contactObject;
  if ((uVar11 == 1) && (isPlayerObject)) {
    FUN_00417b70_ProcessWalkingCollisions(platformAddress);
  }
  if ((((unsigned int *)platform)[0x2d] & 0x100) != 0) {
    if (isPlayerObject) {
      if (_DAT_004A2874 != 0) _DAT_004A2814 = platformAddress;
      else _DAT_004A2874 = platformAddress;
    }
  } else {
    if (incomingEvent[1] != 0) {
      return;
    }
    platformFrame = (unsigned int *)FUN_0041A380(platformAddress);
    if (platformFrame == (unsigned int *)0) {
      return;
    }
    uVar11 = ((unsigned int *)platform)[0x2d];
    if (((uVar11 & 0x80) != 0) ||
       ((((uVar11 & 0x8000) != 0 && (isPlayerObject)) && (DAT_004a2858_PlayerStuff != 0)))) {
      if ((_DAT_004A2864 != platformAddress) &&
         (((!isPlayerObject || ((uVar11 & 0x2000) == 0)) ||
          ((DAT_004a0280_DirectionalMovement_Left != '\0' ||
           (DAT_004a0281_DirectionalMovement_Right != '\0')))))) {
        eventCopy = *(CollisionEventCopy *)incomingEvent;
        frame.otherBounds.frame = FUN_0041A400((int)contactObject);
        frame.otherBounds.x = contactObject[0x35];
        frame.otherBounds.y = contactObject[0x36];
        frame.otherBounds.flipX = (unsigned int)contactObject[0x3f] >> 31;
        frame.otherBounds.flipY = ((unsigned int)contactObject[0x3f] & 0x40000000U) >> 30;
        frame.otherBounds.angle = (contactObject[0x31] + 0x200000U) & 0xc00000U;
        FUN_0041CA70((int *)&frame.otherBounds);
        frame.platformBounds.frame = FUN_0041A400(platformAddress);
        frame.platformBounds.x = platform[0x35];
        frame.platformBounds.y = platform[0x36];
        uVar14 = ((unsigned int *)platform)[0x3f];
        frame.platformBounds.flipX = (uVar14 & 0x80000000U) >> 31;
        frame.platformBounds.flipY = (uVar14 & 0x40000000U) >> 30;
        frame.platformBounds.angle = (platform[0x31] + 0x200000U) & 0xc00000U;
        FUN_0041CA70((int *)&frame.platformBounds);
        iVar16 = eventCopy.view.first.top;
        if (eventCopy.view.first.top <= eventCopy.view.second.top) iVar16 = eventCopy.view.second.top;
        iVar18 = eventCopy.view.first.bottom;
        if (eventCopy.view.second.bottom <= eventCopy.view.first.bottom) iVar18 = eventCopy.view.second.bottom;
        iVar16 -= iVar18;
        iVar16 = (iVar16 ^ (iVar16 >> 31)) - (iVar16 >> 31);
        iVar4 = eventCopy.view.second.left;
        if (eventCopy.view.second.left <= eventCopy.view.first.left) iVar4 = eventCopy.view.first.left;
        iVar12 = eventCopy.view.first.right;
        if (eventCopy.view.second.right <= eventCopy.view.first.right) iVar12 = eventCopy.view.second.right;
        iVar4 -= iVar12;
        iVar4 = (iVar4 ^ (iVar4 >> 31)) - (iVar4 >> 31);
        uVar13 = (0 - (unsigned int)(iVar16 < iVar4)) & 0x10;
        uVar13 |= (((frame.otherBounds.bottom - frame.platformBounds.top) > 0) - 1) & 4;
        uVar13 |= (((frame.platformBounds.bottom - frame.otherBounds.top) > 0) - 1) & 8;
        uVar13 |= (unsigned int)((frame.otherBounds.right - frame.platformBounds.left) <= 0);
        uVar13 |= (((frame.platformBounds.right - frame.otherBounds.left) > 0) - 1) & 2;
        iVar16 = ((int *)&_DAT_0045B628)[uVar13];
        switch(iVar16) {
        case 0:
          iVar16 = 0;
          break;
        case 1:
          platformTop = eventCopy.view.first.top;
          if ((*((unsigned int *)eventCopy.view.first.frame) & 2) != 0) {
            unsigned int frameContour = ((unsigned int *)eventCopy.view.first.frame)[8];
            iVar18 = 0;
            if (((int)eventCopy.view.first.flipX) != 0) iVar18 = *(int *)(frameContour + 8) - 1;
            uVar13 = (unsigned int)*(unsigned char *)(iVar18 + 0xc + frameContour);
            if (uVar13 != 0)
              platformTop = (uVar13 - 1) * 0x10000 + *(int *)(frameContour + 4) + ((int)eventCopy.view.first.y);
          }
          if (((int)eventCopy.view.second.bottom) < platformTop) {
            iVar16 = 0;
            contactObject[0x44] = platformAddress;
            contactObject[0x45] = 4;
          }
          else if ((((int)eventCopy.view.second.top) < platformTop) || (((int)eventCopy.view.first.bottom) < ((int)eventCopy.view.second.bottom))) {
            if (isPlayerObject) {
              if ((platformTop <= ((int)eventCopy.view.second.bottom)) && (((int)eventCopy.view.second.top) < platformTop))
                FUN_00421f10_Stub(platformAddress, eventCopy.words, 0, platformTop);
              if (contactObject[0x3a] != 0) FUN_00434AD0(platformAddress,contactObject);
              _DAT_004A2860 = 1;
              _DAT_004A27F0 = platformAddress;
            }
            contactObject[0x39] = ((int)eventCopy.view.first.left);
            contactObject[0x1e] += ((int)eventCopy.view.first.left) - ((int)eventCopy.view.second.right);
          }
          else {
            if (isPlayerObject && contactObject[0x3a] != 0) FUN_00434AD0(platformAddress,contactObject);
            contactObject[0x39] = ((int)eventCopy.view.first.left);
            contactObject[0x1e] += ((int)eventCopy.view.first.left) - ((int)eventCopy.view.second.right);
            if (isPlayerObject) {
              if ((((unsigned int *)platform)[0x2d] & 0x1000) != 0)
                FUN_00421D50(platformAddress,(int)eventCopy.words,1);
              _DAT_004A2860 = 1;
              goto label_00435150;
            }
          }
          break;
        case 2:
          platformTop = eventCopy.view.first.top;
          if ((*((unsigned int *)eventCopy.view.first.frame) & 2) != 0) {
            unsigned int frameContour = ((unsigned int *)eventCopy.view.first.frame)[8];
            iVar18 = 0;
            if (((int)eventCopy.view.first.flipX) == 0) iVar18 = *(int *)(frameContour + 8) - 1;
            uVar13 = (unsigned int)*(unsigned char *)(iVar18 + 0xc + frameContour);
            if (uVar13 != 0)
              platformTop = (uVar13 - 1) * 0x10000 + *(int *)(frameContour + 4) + ((int)eventCopy.view.first.y);
          }
          if (((int)eventCopy.view.second.bottom) < platformTop) {
            iVar16 = 0;
          }
          else if ((((int)eventCopy.view.second.top) < platformTop) || (((int)eventCopy.view.first.bottom) < ((int)eventCopy.view.second.bottom))) {
            if (isPlayerObject) {
              if ((platformTop <= eventCopy.view.second.bottom) && (eventCopy.view.second.top < platformTop))
                FUN_00421f10_Stub(platformAddress, eventCopy.words, 1, platformTop);
              if (contactObject[0x39] != 0) FUN_00434AD0(platformAddress,contactObject);
              _DAT_004A2860 = 2;
              _DAT_004A27F0 = platformAddress;
            }
            contactObject[0x1e] += ((int)eventCopy.view.first.right) - ((int)eventCopy.view.second.left);
            contactObject[0x3a] = ((int)eventCopy.view.first.right);
          }
          else {
            if (isPlayerObject && contactObject[0x39] != 0) FUN_00434AD0(platformAddress,contactObject);
            contactObject[0x1e] += ((int)eventCopy.view.first.right) - ((int)eventCopy.view.second.left);
            contactObject[0x3a] = ((int)eventCopy.view.first.right);
            if (isPlayerObject) {
              if ((((unsigned int *)platform)[0x2d] & 0x1000) != 0)
                FUN_00421D50(platformAddress,(int)eventCopy.words,0);
              _DAT_004A2860 = 2;
              goto label_00435150;
            }
          }
          break;
        case 3:
          if (isPlayerObject) {
            if ((((unsigned int *)platform)[0x2d] & 0x10000) != 0) {
              FUN_00434AD0(platformAddress,contactObject);
              break;
            }
          }
          else if ((((unsigned int *)platform)[0x2d] & 0x10000) != 0) {
            FUN_00434A60(platformAddress,(int)contactObject);
          }
          contactObject[0x1f] += ((int)eventCopy.view.first.bottom) - ((int)eventCopy.view.second.top);
          contactObject[0x3c] = ((int)eventCopy.view.first.bottom);
          if (isPlayerObject) {
            contactObject[0x23] = 0;
            if ((((unsigned int *)platform)[0x2d] & 0x1000) != 0)
              FUN_00421D50(platformAddress,(int)eventCopy.words,2);
            _DAT_004A2860 = 3;
label_00435150:
            _DAT_004A27F0 = platformAddress;
          }
          break;
        default:
          iVar16 = 0;
        }
      }
    }
    else {
      iVar16 = 0;
    }
  }
  if (iVar16 != 0) {
    return;
  }
  if (contactObject[0x44] == platformAddress) {
    contactObject[0x1e] += platformDeltaX;
    FUN_0042D060(DAT_004a2990_BlockAnims,contactObject,(void *)0);
    contactObject[0x1f] += platformDeltaY;
    FUN_0042D2C0(DAT_004a2990_BlockAnims,contactObject,(void *)0);
  }
  if ((*platformFrame & 2) != 0) {
  piVar2 = (int *)platformFrame[8];
  if (platformHorizontalFlip == 0)
    iVar16 = (contactObject[0x1e] - platform[0x1e]) - *piVar2;
  else
    iVar16 = (platform[0x1e] - contactObject[0x1e]) - *piVar2;
  contourIndex = iVar16 >> 16;
  if ((contourIndex >= 0) && ((unsigned int)contourIndex < (unsigned int)piVar2[2])) {
    uVar11 = (unsigned int)*(unsigned char *)((int)piVar2 + contourIndex + 0xc);
    if (uVar11 == 0) {
      FUN_00405390_EmptyStringDebugFunction
        (s_Bad_Contour_in_Object_Type___ld__0045b750, *(int *)(platformAddress + 8), contourIndex);
      return;
    }
    iVar16 = contactObject[0x1f];
    uVar11 = piVar2[1] + uVar11 * 0x10000 + platform[0x1f];
    if ((((int)uVar11 <= iVar16) && (iVar16 < (int)(uVar11 + 0x80000))) ||
        ((iVar16 <= (int)uVar11) && ((int)(uVar11 - 0x80000) < iVar16) && contactObject[0x37] == 0))
      contactObject[0x44] = platformAddress;
  } else {
  if ((((unsigned int *)platform)[0x2d] & 0x80) == 0) return;
  piVar5 = (int *)FUN_0041A380((int)contactObject);
  uVar13 = ((unsigned int *)platform)[0x1b] & 0x80000000U;
  if (uVar13 != 0) {
    if (contourIndex >= 0) {
      if (((unsigned int)contactObject[0x1b] & 0x80000000U) != 0) iVar16 = -*piVar5;
      else iVar16 = piVar5[2];
    } else {
      if (((unsigned int)contactObject[0x1b] & 0x80000000U) != 0) iVar16 = -piVar5[2];
      else iVar16 = *piVar5;
    }
  } else {
    if (contourIndex >= 0) {
      if (((unsigned int)contactObject[0x1b] & 0x80000000U) != 0) iVar16 = -piVar5[2];
      else iVar16 = *piVar5;
    } else {
      if (((unsigned int)contactObject[0x1b] & 0x80000000U) != 0) iVar16 = -*piVar5;
      else iVar16 = piVar5[2];
    }
  }
  int oldX = contactObject[0x1e];
  iVar16 = iVar16 + oldX;
  if (((unsigned int)contactObject[0x1b] & 0x40000000U) != 0) iVar6 = -piVar5[1];
  else iVar6 = piVar5[3];
  iVar6 = iVar6 + contactObject[0x1f] - 0x30000;
  if (contourIndex >= 0) {
    uVar14 = platformFrame[2];
    if (uVar13 != 0) uVar14 = -uVar14;
  } else {
    uVar14 = *platformFrame;
    if (uVar13 != 0) uVar14 = -uVar14;
  }
  iVar15 = uVar14 + platform[0x1e];
  if (platformHorizontalFlip == 0) sideIndex = (iVar16 - *piVar2) - platform[0x1e];
  else sideIndex = (platform[0x1e] - *piVar2) - iVar16;
  eventCopy.words[0] = (unsigned int)*(unsigned char *)((sideIndex >> 16) + 0xc + (int)piVar2);
  if (eventCopy.words[0] == 0) return;
  if (iVar6 <=
      (int)((eventCopy.words[0] - 1) * 0x10000 + piVar2[1] + platform[0x1f])) return;
  if (contourIndex < 0) {
    if (uVar13 != 0) {
      contactObject[0x1e] = (iVar15 - iVar16) + oldX + 0x10000;
      return;
    }
    contactObject[0x1e] = (iVar15 - iVar16) + oldX - 0x10000;
    return;
  }
  if (uVar13 != 0) {
    contactObject[0x1e] = (iVar15 - iVar16) + oldX - 0x10000;
    return;
  }
  contactObject[0x1e] = (iVar15 - iVar16) + oldX + 0x10000;
  return;
  }
  } else {
    uVar11 = incomingEvent[10];
  }
    puVar8 = (unsigned int *)FUN_0041A400(platformAddress);
    if (puVar8 == (unsigned int *)0) {
      local_58 = uVar11 - 0x100000;
    } else if ((*puVar8 & 2) != 0) {
      piVar2 = (int *)puVar8[8];
      if ((((unsigned int *)platform)[0x3f] & 0x80000000U) == 0) {
        iVar16 = contactObject[0x35] - platform[0x35];
      } else {
        iVar16 = platform[0x35] - contactObject[0x35];
      }
      clampedContourIndex = (iVar16 - *piVar2) >> 16;
      if ((int)clampedContourIndex < 0) clampedContourIndex = 0;
      else if ((unsigned int)piVar2[2] <= clampedContourIndex) clampedContourIndex = piVar2[2] - 1;
      clampedContourIndex = (unsigned int)*(unsigned char *)((int)piVar2 + clampedContourIndex + 0xc);
      if (clampedContourIndex != 0) local_58 = (clampedContourIndex - 1) * 0x10000 + piVar2[1] + platform[0x36];
      else local_58 = uVar11 - 0x180000;
    } else {
      local_58 = incomingEvent[10];
    }
    if (DAT_00455c54_EventVar > 2) {
      pcVar10 = D_0045B72C;
      if (contactObject[0x44] != platformAddress) pcVar10 = D_0045B718;
      FUN_00449E40((const char *)&_DAT_00459824, pcVar10);
      FUN_00449E40(D_0045B6FC, contactObject[0x1f] >> 16);
      FUN_00449E40(D_0045B6E0, (int)uVar11 >> 16);
      FUN_00449E40(D_0045B6C4, (int)uVar11 >> 16);
      FUN_00449E40(D_0045B6A8, contactObject[0x23] >> 16);
    }
    if (((contactObject[0x44] == platformAddress && contactObject[0x23] >= 0) ||
         ((int)uVar11 <= contactObject[0x1f] && contactObject[0x36] <= (int)(local_58 + 0x20000) && contactObject[0x23] >= 0)) &&
        (isPlayerObject || (((unsigned int)contactObject[0x1b] >> 8) & 0xf) != 2)) {
      contactObject[0x44] = platformAddress;
      ((unsigned int *)platform)[0x38] |= 0x800;
      contactObject[0x45] = 0;
      contactObject[0x3b] = uVar11;
      contactObject[0x1f] = uVar11;
    }
}
