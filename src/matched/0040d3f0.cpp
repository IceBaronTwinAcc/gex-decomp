extern "C" void *GOB_FindWithWork0_0040c110(int objectType, int frame);
extern "C" int D_00449DA0(char *buffer, const char *format, ...);
extern "C" const char D_004562A8[];
extern "C" unsigned int strlen(const char *string);

extern "C" void score_set_zero_padded_display_value(int frameIndex, int scoreValue)
{
    char formattedValue[8];
    char *displayCursor;
    int digitCount;
    int displayWidth;

    displayCursor = *(char **)((char *)GOB_FindWithWork0_0040c110(0x7b, frameIndex) + 0x9c);
    D_00449DA0(formattedValue, D_004562A8, scoreValue);

    digitCount = (int)strlen(formattedValue);
    displayWidth = (int)strlen(displayCursor);
    displayCursor += displayWidth - 1;

    while (displayWidth > 0) {
        if (digitCount != 0) {
            *displayCursor = formattedValue[digitCount - 1];
            digitCount--;
        } else {
            *displayCursor = '0';
        }
        displayWidth--;
        displayCursor--;
    }
}