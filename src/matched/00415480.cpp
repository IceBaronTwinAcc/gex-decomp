extern "C" {
extern int DAT_00456AE0;
extern int DAT_004a0260;
extern int DAT_00455bfc;
extern int DAT_00455c00;
extern int DAT_00455BE4;
extern int DAT_00455BF4;
extern int DAT_00455BF8;
extern int DAT_00455BF0;
extern int DAT_004A2948;
extern int DAT_004a280c_xPos;
extern int DAT_004a2810_yPos;
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern char DAT_00458C04[];
void __cdecl GOB_ResetState_00420bc0(int *gob);
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl SND_PlayObSound_0041a250(int *gob, int id, int volume, int pan);
void __cdecl player_update_level_entry_transition(int *gex);
void __cdecl GFX_Fade_0043f490(int steps, int r0, int r1, int g0, int g1, int b0, int b1);
void __cdecl InitPlayerStartFromCamera_004155c0(int *gex);
}
extern "C" void __cdecl player_init_level_entry_state(int *gex)
{
    GOB_ResetState_00420bc0(gex);
    switch (DAT_00456AE0) {
    case 0:
        DAT_004a0260 = 0;
        gex[0x1c] = 1;
        gex[0x15] = 0;
        *(gex + 0x27) = 0;
        gex[0x14] = 0x30;
        gex[0x26] = 0xd;
        DAT_00455bfc = 0;
        DAT_00455c00 = 0;
        gex[0x2a] = 0;
        gex[0x2b] = DAT_00455c00 / -13;
        DAT_00455BE4 = 1;
        DAT_00455BF4 = DAT_004a280c_xPos - CAMERA_XPos_004a2a38;
        DAT_00455BF8 = DAT_004a2810_yPos - CAMERA_YPos_004a2a1c;
        DAT_00455BF0 = 0;
        DAT_004A2948 = 1;
        SND_PlayObSound_0041a250(gex, 0x89, 0x80, 0x60);
        player_update_level_entry_transition(gex);
        GFX_Fade_0043f490(7, 0, 0xff, 0, 0xff, 0, 0xff);
        break;
    case 1:
        DAT_004a0260 = 0;
        InitPlayerStartFromCamera_004155c0(gex);
        break;
    default:
        TracePrintf_Debug_00405390(DAT_00458C04, DAT_00456AE0);
        break;
    }
    DAT_00456AE0 = -1;
}