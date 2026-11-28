extern "C" {
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
void __cdecl SND_PlaySound_00401b50(int, int, int, int, int, int);

void __cdecl SND_PlayObSound_0041a250(void **object, int soundId, int volume, int param4) {
    int pan;
    int relativeX;
    int relativeY;

    relativeX = (int)object[0x1e] - CAMERA_XPos_004a2a38;
    relativeY = (int)object[0x1f] - CAMERA_YPos_004a2a1c;

    if (relativeX > -0x600000 && relativeX < 0x1a00000 &&
        relativeY > -0x400000 && relativeY < 0x1500000) {
        relativeX = (relativeX - 0xa00000) >> 16;

        if (relativeX <= -0xa0) {
            volume = relativeX + 0xa0 + volume;
            if (volume > 0x500) {
                volume = 0x80;
            }
        } else if (relativeX >= 0xa0) {
            volume = volume + (0xa0 - relativeX);
            if (volume < 0) {
                volume = 0;
            }
        }

        pan = 0;
        if (relativeX <= -0x80) {
            pan = relativeX + 0x80;
        } else if (relativeX >= 0x80) {
            pan = relativeX - 0x80;
        }

        if (volume != 0) {
            SND_PlaySound_00401b50(soundId, pan, 0, volume, param4, 0);
        }
    }
}
}
// Rejudge after verified metadata repair.
