typedef struct LevelEntry {
    unsigned short info;
    unsigned char rest[6];
} LevelEntry;
typedef struct MapInfo {
    int f0;
    int width;
    int height;
} MapInfo;
typedef struct Level {
    int f0;
    MapInfo *map;
} Level;
typedef void (__cdecl *StateFunc)(int *);

extern "C" {
extern int DAT_004A022C;
extern int DAT_004A0240;
extern int DAT_004A021C;
extern int DAT_004a0220;
extern int DAT_004A0230;
extern int DAT_00456ADC;
extern int DAT_00456AD8;
extern int DAT_00456AF4;
extern int DAT_00456AF0;
extern int DAT_00456AF8;
extern int DAT_00456AE4;
extern int DAT_00456ae8;
extern int DAT_004A2964;
extern LevelEntry DAT_004577B0[];
extern int DAT_004A2880;
extern int DAT_004a285c;
extern unsigned int DAT_00457210[];
extern void *GEX_pGlob_004a2ad4;
extern StateFunc DAT_00457378[];
extern StateFunc DAT_004574E0[];
extern int DAT_00455B8C;
extern int DAT_00455B90;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int DAT_004A2AC8;
extern int DAT_004632E4;
extern int DAT_00462E3C;
extern Level *DAT_004A2990_BlockAnims;
void __cdecl M1_GoToMap_00415bb0(void);
void __cdecl TILES_CheckHorizForcedScroll_0042cc90(int *, int);
void __cdecl TILES_CheckVertForcedScroll_0042cd90(int *, int);
void __cdecl PlayerKill_00417ca0(int);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(int);
void __cdecl VFX_Play_0041fa80(int);
void __cdecl EFECT_AddPuff_0042e480(int, int, unsigned int, int, unsigned int);

void __cdecl PlayerDoit2_00415c10(int *player)
{
    int cameraDelta;
    DAT_004A022C = 0;
    DAT_004A0240 = 0;
    DAT_004A021C = 0;
    DAT_004a0220 = 0;
    DAT_004A0230 = 0;
    if (DAT_00456ADC <= 0 && DAT_00456AD8 < 0) {
        if (DAT_00456AF4 > 0) {
            DAT_00456ADC = DAT_00456AF4;
            DAT_00456AD8 = DAT_004A2964;
        }
        if (DAT_00456AF0 >= 0)
            DAT_00456AD8 = DAT_00456AF0;
        DAT_00456AE4 = DAT_00456AF8;
        DAT_00456AF8 = -1;
    }
    if (DAT_00456AE4 >= 0) {
        switch (DAT_00456AE4) {
        case 0:
        case 2:
        case 3:
            player[0x1d] = 2;
            break;
        case 1:
            M1_GoToMap_00415bb0();
            break;
        case 4:
            DAT_00456AD8 = (DAT_004577B0[DAT_004A2964].info & 0xf) + 0x30;
            player[0x1d] = 2;
            break;
        }
        DAT_00456ae8 = DAT_00456AE4;
        DAT_00456AE4 = -1;
    }
    if (DAT_004A2880 && DAT_004a285c && !(DAT_00457210[player[0x1c]] & 0x10))
        player[0x1d] = 0x56;
    if (player[0x1d] >= 0) {
        player[3] = (int)GEX_pGlob_004a2ad4;
        DAT_00457378[player[0x1d]](player);
        player[0x1d] = -1;
    } else {
        DAT_004574E0[player[0x1c]](player);
    }
    TILES_CheckHorizForcedScroll_0042cc90(player, 0);
    TILES_CheckVertForcedScroll_0042cd90(player, 0);
    if (DAT_00455B8C) {
        cameraDelta = player[0x1e] - CAMERA_XPos_004a2a38;
        if (cameraDelta < -0x140000 || cameraDelta > 0x1540000)
            PlayerKill_00417ca0(0);
    }
    if (DAT_00455B90) {
        cameraDelta = player[0x1f] - CAMERA_YPos_004a2a1c;
        if (cameraDelta < -0x140000 || cameraDelta > 0x1040000)
            PlayerKill_00417ca0(0);
    }
    if ((player[0x38] & 0x100) && !(DAT_004A2AC8 & 0x7f)) {
        VSIT_PlayVoiceSituation_0041f8c0(0x51);
        VFX_Play_0041fa80(0x51);
    }
    if (DAT_004632E4) {
        if (!DAT_00462E3C) {
            DAT_00462E3C = 3;
            DAT_004632E4--;
            EFECT_AddPuff_0042e480(player[0x1e], player[0x1f], player[0x1b] & 0x80000000, player[0x31], player[0x1b] & 0xf);
        }
        DAT_00462E3C--;
    }
    if (player[0x1e] < 0 || player[0x1e] >= DAT_004A2990_BlockAnims->map->width)
        player[0x1e] = DAT_004A2990_BlockAnims->map->width - 1;
    if (player[0x1f] >= DAT_004A2990_BlockAnims->map->height)
        player[0x1f] = DAT_004A2990_BlockAnims->map->height - 1;
}
}
