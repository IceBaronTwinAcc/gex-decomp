extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
}
extern "C" int __cdecl GOB_GetCurrentFrameWithDefault_0041a380(int);
extern "C" int __cdecl CLD_ComputeAngleEdgesWithFrame_0041ca70(int*);
extern "C" int __cdecl CLD_ComputeAngleEdges_0041cb80(int gob, int* edges)
{
    int child = *(int*)(gob + 0x15c);
    int* frame = (int*)GOB_GetCurrentFrameWithDefault_0041a380(gob);
    edges[0] = (int)frame;
    if (frame == 0) return 0;
    if (frame[2] < frame[0]) return 0;
    if (child != 0) {
        volatile int savedX = *(int*)(gob + 0x78);
        volatile int savedY = *(int*)(gob + 0x7c);
        int sumX = 0;
        int sumY = 0;
        int cur = child;
        if (*(int*)(cur + 0x15c) != 0) {
            do {
                sumX += *(int*)(cur + 0x78);
                sumY += *(int*)(cur + 0x7c);
                cur = *(int*)(cur + 0x15c);
            } while (*(int*)(cur + 0x15c) != 0);
        }
        edges[2] = *(int*)(cur + 0x78) + sumX + savedX;
        edges[3] = *(int*)(cur + 0x7c) + sumY + savedY;
    } else {
        edges[2] = *(int*)(gob + 0x78);
        edges[3] = *(int*)(gob + 0x7c);
    }
    edges[4] = (int)(*(unsigned int*)(gob + 0x6c) >> 0x1f);
    edges[5] = (int)((*(unsigned int*)(gob + 0x6c) & 0x40000000) >> 0x1e);
    edges[1] = (*(int*)(gob + 0xc4) + 0x200000) & 0xc00000;
    return CLD_ComputeAngleEdgesWithFrame_0041ca70(edges);
}