
extern "C" {
extern "C" int gDirectionByQuantizedVectorFlags_0045ab68[4];
extern "C" int decl_pad_0;
extern "C" int decl_pad_1;
extern "C" int decl_pad_2;
extern "C" int decl_pad_3;
extern "C" int decl_pad_4;
int __cdecl abs(int);
int __cdecl math_quantize_direction_between_points(int sourceX, int sourceY, int targetX, int targetY)
{
    int dx;
    unsigned int flags = 0;
    int dy;
    int adx, ady;

    dx = targetX - sourceX;
    dy = targetY - sourceY;
    adx = abs(dx);
    ady = abs(dy);

    if (dx > 0)
        flags = 1;
    if (dy > 0)
        flags |= 2;

    if (adx > ady) {
        flags |= 4;
        if ((adx >> 1) > ady)
            flags |= 8;
    } else {
        if ((ady >> 1) > adx)
            flags |= 8;
    }

    return gDirectionByQuantizedVectorFlags_0045ab68[flags];
}
}
