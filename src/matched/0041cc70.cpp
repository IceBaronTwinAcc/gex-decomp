extern "C" {
extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6;
}
typedef struct AnglePoints { int unk0; int in[4][2]; int out[4][2]; } AnglePoints;
extern "C" {
extern int DAT_0045A9C8[]; extern int DAT_0045A3C8[]; extern int DAT_0045A7C8[]; extern int DAT_0045A5C8[]; extern int DAT_0045A8C8[]; extern int DAT_0045A4C8[]; extern int DAT_0045A6C8[]; extern int DAT_0045AAC8[]; extern int DAT_0045A2C8[];
#define ANG (angle >> 16)
#define COS_ANG (ANG + 64)
#define SINE_QUADRANT(a) ((a) > 128 ? -(((a) - 128) > 64 ? DAT_0045A9C8[-(a)] : DAT_0045A3C8[(a)]) : ((a) > 64 ? DAT_0045A7C8[-(a)] : DAT_0045A5C8[(a)]))
void __cdecl CLD_ApplyAngleToPoints_0041cc70(AnglePoints *points, int stepX, int stepY, int originX, int originY, int angle, int xScale, int yScale)
{
    int s; int c; int i; register int *in; int *out; int x; int y;
    s = (ANG < 0 ? -(-ANG > 256 ? SINE_QUADRANT((-ANG) % 256) : SINE_QUADRANT(-ANG)) : (ANG > 256 ? SINE_QUADRANT(ANG % 256) : SINE_QUADRANT(ANG))) >> 8;
    c = (COS_ANG < 0
         ? -(-COS_ANG > 256
             ? SINE_QUADRANT((-COS_ANG) % 256)
             : (-COS_ANG > 128
                ? -((-COS_ANG - 128) > 64 ? DAT_0045AAC8[ANG] : DAT_0045A2C8[-ANG])
                : (-COS_ANG > 64 ? DAT_0045A8C8[ANG] : DAT_0045A4C8[-ANG])))
         : (COS_ANG > 256
            ? SINE_QUADRANT(COS_ANG % 256)
            : (COS_ANG > 128
               ? -((COS_ANG - 128) > 64 ? DAT_0045A8C8[-ANG] : DAT_0045A4C8[ANG])
               : (COS_ANG > 64 ? DAT_0045A6C8[-ANG] : DAT_0045A6C8[ANG])))) >> 8;
    in = points->in[0]; out = points->out[0];
    for (i = 0; i < 4; i++) { x = (in[0] >> 8) * xScale >> 8; y = (in[1] >> 8) * yScale >> 8; out[0] = (x * c >> 8) - (y * s >> 8) + originX; out[1] = (y * c >> 8) + (x * s >> 8) + originY; in[0] += stepX; in[1] += stepY; in += 2; out += 2; }
}
}