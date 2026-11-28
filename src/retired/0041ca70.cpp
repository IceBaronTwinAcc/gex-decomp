typedef struct AngleFrame { int *source; unsigned int angle; int x; int y; int flipX; int flipY; int left; int top; int right; int bottom; } AngleFrame;
extern "C" int __cdecl CLD_ComputeAngleEdgesWithFrame_0041ca70(AngleFrame *frame)
{
    if (frame->source != 0) {
        unsigned int quadrant;
        int *source;
        quadrant = (frame->angle + 0x200000U) & 0xC00000U;
        source = frame->source;
        frame->angle = quadrant;
        if (frame->flipX) { frame->left = -source[2]; frame->top = -source[0]; }
        else { frame->left = source[0]; frame->top = source[2]; }
        if (frame->flipY) { frame->right = -source[3]; frame->bottom = -source[1]; }
        else { frame->right = source[1]; frame->bottom = source[3]; }
        if (quadrant != 0) {
            if (quadrant == 0x400000U) {
                int temp = frame->right; frame->right = frame->left; frame->left = -frame->bottom; frame->bottom = frame->top; frame->top = -temp;
            } else if (quadrant == 0x800000U) {
                int t1 = frame->right; int t2 = frame->bottom;
                frame->right = -t2; frame->bottom = -t1;
                t1 = frame->left; t2 = frame->top;
                frame->left = -t2; frame->top = -t1;
            } else if (quadrant == 0xC00000U) {
                int temp = frame->right; frame->right = -frame->top; frame->top = frame->bottom; frame->bottom = -frame->left; frame->left = temp;
            }
        }
        frame->top += frame->x; frame->left += frame->x; frame->right += frame->y; frame->bottom += frame->y;
        return 1;
    }
    return 0;
}