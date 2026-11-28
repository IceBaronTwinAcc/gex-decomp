extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
extern "C" {
extern int DAT_0045103C;
extern int DAT_00451794;
extern int * volatile DAT_00487F70;
extern int DAT_00487F88;
void __cdecl music_clear_stream_wait_flag();
void __cdecl game_clear_freeze_state();
void __cdecl GamePause_00405240();
}
extern "C" void __cdecl video_apply_display_mode(int);
extern "C" void __cdecl video_resume_avi();

extern "C" void __cdecl GamePause_00405240()
{
    int *framebufferBase;
    int wordsRemaining;
    int rowOffset;
    int *rowCursor;

    if (DAT_00487F88 == 0) {
        if (DAT_00451794 != 0) {
            if (DAT_0045103C == 1) {
                video_apply_display_mode(2);
            }
            video_resume_avi();
            DAT_00487F88 = 1;
            return;
        }
        rowOffset = 0;
        framebufferBase = DAT_00487F70;
        do {
            rowCursor = (int *)((int)framebufferBase + rowOffset);
            for (wordsRemaining = 0xa0; wordsRemaining != 0; wordsRemaining = wordsRemaining - 1) {
                *rowCursor = 0;
                rowCursor = rowCursor + 1;
            }
            rowOffset = rowOffset + 0x800;
        } while (rowOffset != 0x78000);
        if (DAT_0045103C == 1) {
            video_apply_display_mode(2);
        }
        music_clear_stream_wait_flag();
        game_clear_freeze_state();
        DAT_00487F88 = 1;
    }
}