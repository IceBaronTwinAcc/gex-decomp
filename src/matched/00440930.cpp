typedef struct StaticTile { int unk[3]; } StaticTile;
typedef struct BUTTON_RECORD {
    unsigned char buttonLeft, buttonRight, buttonUp, buttonDown;
    unsigned char buttonA, buttonB, buttonC, buttonX, buttonL, buttonR, buttonStart;
    unsigned char unkB[4];
} BUTTON_RECORD;
typedef struct GXInputRecord {
    BUTTON_RECORD gxir_padButtons;
    BUTTON_RECORD gxir_padJustOnButtons;
    unsigned char _pad1e[2];
    int gxir_dValue;
} GXInputRecord;
extern "C" {
extern StaticTile DAT_0046BCC8;
extern StaticTile DAT_0046BCD4;
extern StaticTile DAT_0046BCE0;
extern StaticTile DAT_0046BCEC;
extern int DAT_00460F48;
extern int DAT_00460F4C;
extern GXInputRecord D_004A0280[];
void __cdecl video_get_frame_timing_value(void);
void __cdecl graphics_generate_tv_static(void);
void __cdecl graphics_prepare_background_packets(int all);
void __cdecl GXINP_ReadPads_0041fc40(void);
void __cdecl tiles_queue_draw_mode_and_sprite(StaticTile *tile, int x, int y, int width, int height, int image, int colour);
void __cdecl graphics_request_redraw(int flag);
void __cdecl CEL_DrawCels_0043db70(int flag);
void __cdecl game_over_close_tv_static_vertically(void)
{
    int height;
    int bottom;
    int lower;
    height = 0x10000;
    do {
        lower = height + 0x10000;
        video_get_frame_timing_value();
        graphics_generate_tv_static();
        graphics_prepare_background_packets(0);
        GXINP_ReadPads_0041fc40();
        bottom = 0xf00000 - height;
        tiles_queue_draw_mode_and_sprite(&DAT_0046BCC8, 0, 0, 0xa00000, height, DAT_00460F48, 0x1f001f00);
        tiles_queue_draw_mode_and_sprite(&DAT_0046BCD4, 0xa00000, 0, 0xa00000, height, DAT_00460F48, 0x1f001f00);
        tiles_queue_draw_mode_and_sprite(&DAT_0046BCE0, 0, bottom, 0xa00000, lower, DAT_00460F48, 0x1f001f00);
        tiles_queue_draw_mode_and_sprite(&DAT_0046BCEC, 0xa00000, bottom, 0xa00000, lower, DAT_00460F48, 0x1f001f00);
        height += (0x780000 - height) / DAT_00460F4C;
        if (height >= 0x770000)
            break;
        graphics_request_redraw(1);
        CEL_DrawCels_0043db70(1);
    } while (!D_004A0280[0].gxir_padButtons.buttonA);
}
}