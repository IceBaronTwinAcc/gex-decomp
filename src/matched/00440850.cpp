extern "C" {
    extern int DAT_00456B00;
    extern int DAT_004A2964;
    extern int DAT_004A2990_BlockAnims;
    void M1_FreeLevel_0040aa60(void);
    void level_load_if_unloaded(void);
    int M1_StreamLevel_0041ecd0(int);
    void video_get_frame_timing_value(void);
    void graphics_generate_tv_static(void);
    void graphics_prepare_background_packets(int);
    void graphics_request_redraw(int);
    void CEL_DrawCels_0043db70(int);
    void game_over_close_tv_static_vertically(void);
    void game_over_run_tv_static_and_sprite_transition(void);
    void GFX_Fade_0043f490(int, int, int, int, int, int, int);
    void PAL_WaitForFade_0043f580(void);

    void game_run_game_over_sequence(void) {
        if (!DAT_00456B00) {
            DAT_004A2964 = 0x42;
            M1_FreeLevel_0040aa60();
            level_load_if_unloaded();
            if (M1_StreamLevel_0041ecd0(DAT_004A2990_BlockAnims) == 0) {
                do {
                    video_get_frame_timing_value();
                    graphics_generate_tv_static();
                    graphics_prepare_background_packets(0);
                    graphics_request_redraw(1);
                    CEL_DrawCels_0043db70(1);
                } while (M1_StreamLevel_0041ecd0(DAT_004A2990_BlockAnims) == 0);
            }
        } else {
            M1_FreeLevel_0040aa60();
            level_load_if_unloaded();
            M1_StreamLevel_0041ecd0(DAT_004A2990_BlockAnims);
            game_over_close_tv_static_vertically();
            M1_StreamLevel_0041ecd0(DAT_004A2990_BlockAnims);
            game_over_run_tv_static_and_sprite_transition();
            M1_StreamLevel_0041ecd0(DAT_004A2990_BlockAnims);
            GFX_Fade_0043f490(6, 0, 0, 0, 0, 0, 0);
            PAL_WaitForFade_0043f580();
            graphics_prepare_background_packets(1);
        }
    }
}