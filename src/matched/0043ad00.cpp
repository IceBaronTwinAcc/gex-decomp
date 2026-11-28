extern "C" {
extern int gObject305FrameCount;
extern int gObject305SoundScheduleFrames[];
extern int gObject305SoundScheduleIndex;
extern int DAT_004a2b00;
extern int gObject305FadeActive;
void __cdecl SND_PlaySoundNoPosition_0041a360(int, int);
void __cdecl GFX_Fade_0043f490(int, int, int, int, int, int, int);
int __cdecl FUN_00449E10(void);

void __cdecl object_305_update(void *object)
{
    ++gObject305FrameCount;
    if (gObject305SoundScheduleFrames[0] == gObject305FrameCount ||
        gObject305SoundScheduleFrames[1] == gObject305FrameCount ||
        gObject305SoundScheduleFrames[2] == gObject305FrameCount ||
        gObject305SoundScheduleFrames[3] == gObject305FrameCount) {
        SND_PlaySoundNoPosition_0041a360(0xb5, 0xff);
    }

    if (DAT_004a2b00 == 0) {
        if (FUN_00449E10() % 900 <= *(int *)((char *)object + 0x98) && gObject305FadeActive == 0) {
            SND_PlaySoundNoPosition_0041a360(0xb4, 0xff);
            gObject305SoundScheduleFrames[gObject305SoundScheduleIndex++] = gObject305FrameCount + 30;
            if (gObject305SoundScheduleIndex > 3)
                gObject305SoundScheduleIndex = 0;
            GFX_Fade_0043f490(1, 255, 0, 255, 0, 255, 0);
            gObject305FadeActive = 1;
        } else if (gObject305FadeActive != 0) {
            GFX_Fade_0043f490(4, 0, 255, 0, 255, 0, 255);
            gObject305FadeActive = 0;
        }
    }
}
}
