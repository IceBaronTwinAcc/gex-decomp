struct GXObject {
    unsigned char reserved[0x78];
    long xpos;
    long ypos;
};

extern "C" {
extern unsigned long DAT_00463ab0;
extern GXObject *DAT_00463ac4;
extern long DAT_00463ad4;
extern unsigned long DAT_004A2990_BlockAnims;
extern unsigned long DAT_004A2AC8;

unsigned long __cdecl M1_GetBlockAttributeIDAtPos_0040f170(unsigned long, long, long);
void __cdecl VSIT_PlayVoiceSituation_0041f8c0(long);
void __cdecl VFX_Play_0041fa80(long);
void __cdecl player_try_spawn_bubble(GXObject *);

long __cdecl player_apply_tile_motion_effects_once_per_frame(GXObject *playerObject)
{
    unsigned long attribute;

    if ((DAT_004A2AC8 != DAT_00463ab0) ||
        (DAT_00463ac4 != playerObject)) {
        DAT_00463ac4 = playerObject;
        DAT_00463ab0 = DAT_004A2AC8;

        attribute = M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims,
                                 playerObject->xpos,
                                 playerObject->ypos);

        switch (attribute) {
        case 0x2d:
            if ((DAT_004A2AC8 & 0x3f) == 0)
                VSIT_PlayVoiceSituation_0041f8c0(0x3d);
            VFX_Play_0041fa80(0x3d);
            playerObject->xpos -= 0x30000;
            DAT_00463ad4 = 1;
            break;

        case 0x2e:
            if ((DAT_004A2AC8 & 0x3f) == 0)
                VSIT_PlayVoiceSituation_0041f8c0(0x3d);
            VFX_Play_0041fa80(0x3d);
            playerObject->xpos += 0x30000;
            DAT_00463ad4 = 1;
            break;

        case 0x54:
            VFX_Play_0041fa80(0x19);
            playerObject->xpos -= 0x10000;
            player_try_spawn_bubble(playerObject);
            DAT_00463ad4 = 1;
            break;

        case 0x55:
            VFX_Play_0041fa80(0x19);
            player_try_spawn_bubble(playerObject);
            playerObject->xpos += 0x10000;
            DAT_00463ad4 = 1;
            break;

        default:
            DAT_00463ad4 = 0;
            break;
        }
    }

    return DAT_00463ad4;
}
}
