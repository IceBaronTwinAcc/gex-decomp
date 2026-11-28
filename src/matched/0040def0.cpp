typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x60];
    void (__cdecl *draw)(GXObject *gob);
    unsigned char _pad64[0xc];
    int f70;
    unsigned char _pad74[0xc];
    int f80;
    unsigned char _pad84[0x8];
    int f8c;
    unsigned char _pad90[0x4];
    int f94;
    unsigned char _pad98[0x4];
    int f9c;
    int fa0;
    unsigned char _pada4[0x4];
    int fa8;
    unsigned char _padac[0x4];
    int fb0;
    int fb4;
};
extern "C" {
extern char DAT_0045633c;
extern char DAT_00456338;
extern int DAT_004A2AC8;
extern int DAT_00455C1C;
extern unsigned char D_004A0291[16];
extern unsigned char DAT_004A0292;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004a0296;
extern int DAT_004A02A0;
extern int DAT_00455C3C;
extern unsigned char DAT_00455B38;
extern unsigned char D_004A255C, D_004A255D, D_004A255E, D_004A255F;
extern unsigned char D_004A257E, D_004A25C8, D_004A25C9, D_004A25CA;
extern int DAT_0045acc4_ProcessedTitleScreenCheat;
extern int DAT_004A2964;
extern int DAT_004A026C;
extern char DAT_00487FD4;
extern int DAT_00462c84;
extern int DAT_00455C34;
extern unsigned char DAT_0045A17D;
extern unsigned char DAT_0045A17E;
extern int DAT_00456340[];
extern int D_004A2AC4;
extern int DAT_004A2A7C;
extern int DAT_004A291C;
extern int DAT_004a2918_LevelObjectsListEnd;
extern int DAT_004a2920_LoadLevelUnk5;
extern int DAT_00455C08;
extern int DAT_00455C0C;
extern int FUN_00455C10;
extern int DAT_00462C7C;
extern int DAT_00462C80;
extern int DAT_00487FF8;
void __cdecl menu_advance_random_generators(GXObject *gob);
void __cdecl menu_draw_vertical_decoration(GXObject *gob);
void __cdecl menu_draw_sliding_decoration(GXObject *gob);
int __cdecl menu_update_item_and_query_links(int item, int direction);
void __cdecl SND_PlaySoundNoPosition_0041a360(int sound, int volume);
int __cdecl GX_Resolve_004098d0(void);
void __cdecl MUS_Stop_00402f70(int a, int b);
void __cdecl PasswordEnterLevel_00429940(void);
void __cdecl music_stop_unless_level_reuses_track(int flag);
void __cdecl input_restore_saved_bindings(void);
void __cdecl PostMessageCloseWindow_00404f70(void);
GXObject *__cdecl GOB_FindWithWork0_0040c110(int type, int work);
void __cdecl PasswordMenuDraw_0040e6a0(GXObject *gob);
void __cdecl PasswordKeyHintsDraw_0040ea90(GXObject *gob);

void __cdecl MainMenuControllerDraw_0040def0(GXObject *gob)
{
    int menuInputDirection;
    GXObject *button;

    if (DAT_0045633c)
        return;
    menu_advance_random_generators(gob);
    switch (gob->f70) {
    case 0:
        if (gob->fb4 + 15 <= DAT_004A2AC8) {
            gob->f9c = 0x12c0000;
            gob->fa0 = 0xf00000;
            gob->fa8 = 0xfe0000;
            gob->f8c = 0xc90000;
            gob->f94 = 0;
            gob->f80 = 0x10000;
            gob->f70++;
        }
        break;
    case 1:
        menu_draw_vertical_decoration(gob);
        if (gob->fb4 + 0x2d <= DAT_004A2AC8)
            gob->f70++;
        break;
    case 2:
        menu_draw_vertical_decoration(gob);
        menu_draw_sliding_decoration(gob);
        break;
    }
    if (DAT_00455C1C && DAT_004a0296)
        DAT_00455C3C = 0;
    if (D_004A0291[0])
        menuInputDirection = 0x10;
    else
        menuInputDirection = DAT_004A0292 ? 0x20 : 0;
    if (gob->fb0 && menuInputDirection) {
        gob->fb0 = menu_update_item_and_query_links(gob->fb0, menuInputDirection | 4);
        menu_update_item_and_query_links(gob->fb0, 0xa);
        SND_PlaySoundNoPosition_0041a360(0x45, 0xff);
    }
    switch (DAT_00455B38) {
    case 9:
        D_004A255C |= 2;
        D_004A255D |= 2;
        D_004A255E |= 2;
        D_004A255F |= 2;
        D_004A257E |= 2;
        D_004A25C8 |= 2;
        D_004A25C9 |= 2;
        D_004A25CA |= 2;
        DAT_00455B38 = 0xb;
        DAT_00455C3C = 4;
        DAT_0045acc4_ProcessedTitleScreenCheat = 1;
        break;
    case 10:
        DAT_00455B38 = 0xb;
        DAT_004A2964 = 0;
        DAT_00455C3C = 3;
        DAT_00455C1C = 1;
        DAT_004A026C = 1;
        DAT_0045acc4_ProcessedTitleScreenCheat = 1;
        break;
    }
    if (DAT_004A0294 || DAT_00487FD4 == 0xd) {
        switch (gob->fb0) {
        case 1:
            PasswordEnterLevel_00429940();
            DAT_00455C08 = DAT_004A291C;
            DAT_00455C0C = DAT_004a2918_LevelObjectsListEnd;
            music_stop_unless_level_reuses_track(1);
            DAT_004A2A7C = 1;
            FUN_00455C10 = DAT_004a2920_LoadLevelUnk5;
            input_restore_saved_bindings();
            return;
        case 2:
            PostMessageCloseWindow_00404f70();
            SND_PlaySoundNoPosition_0041a360(0x44, 0xff);
            return;
        case 3:
            button = GOB_FindWithWork0_0040c110(0x7b, 1);
            button->fb4 |= 1;
            button = GOB_FindWithWork0_0040c110(0x7b, 2);
            button->fb4 |= 1;
            button = GOB_FindWithWork0_0040c110(0x7b, 3);
            button->draw = PasswordMenuDraw_0040e6a0;
            button = GOB_FindWithWork0_0040c110(0x7b, 4);
            button->fb4 &= ~1;
            button->draw = PasswordKeyHintsDraw_0040ea90;
            DAT_00462C7C = 0;
            DAT_00462C80 = DAT_004A2AC8 + 2;
            DAT_0045633c = 1;
            DAT_00456338 = 0;
            DAT_00487FF8 = 1;
            SND_PlaySoundNoPosition_0041a360(0x44, 0xff);
            return;
        }
        return;
    }
    if (DAT_004A02A0) {
        DAT_00462c84 = 0;
        return;
    }
    if (++DAT_00462c84 > 0x384) {
        if (++DAT_00455C34 >= 3)
            DAT_00455C34 = 0;
        DAT_0045A17D = 6;
        DAT_0045A17E = 5;
        DAT_004A2964 = *(DAT_00456340 + DAT_00455C34);
        D_004A2AC4 = 1;
        DAT_004A2A7C = 1;
        while (!GX_Resolve_004098d0())
            ;
        DAT_00455C08 = DAT_004A291C;
        DAT_00455C0C = DAT_004a2918_LevelObjectsListEnd;
        if (!DAT_004a2920_LoadLevelUnk5)
            MUS_Stop_00402f70(0, 0);
        FUN_00455C10 = DAT_004a2920_LoadLevelUnk5;
    }
}
}
