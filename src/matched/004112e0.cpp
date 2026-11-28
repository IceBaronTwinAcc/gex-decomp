extern "C" {
extern const char DAT_00458B90[];
extern void* DAT_004A2864;
extern void __cdecl FUN_00405350(const char*);
extern int __cdecl collision_get_platform_contour_endpoints(void*, int*, int*, int*);

void __cdecl player_snap_to_platform_corner(int object, unsigned int cornerFlags)
{
    int local_28[10];
    int leftEndpoint;
    int rightEndpoint;
    int hasPlatformEdge;

    if (cornerFlags == 0xffffffff) {
        FUN_00405350(DAT_00458B90);
        return;
    }
    hasPlatformEdge = collision_get_platform_contour_endpoints(DAT_004A2864, local_28, &leftEndpoint, &rightEndpoint);
    if (hasPlatformEdge != 0) {
        unsigned int b1 = cornerFlags & 1;
        if (b1 != 0) {
            *(int*)(object + 0x78) = local_28[7] - 0x1f0000;
        } else {
            *(int*)(object + 0x78) = local_28[6];
        }
        if ((cornerFlags & 0x10) != 0) {
            *(int*)(object + 0x7c) = local_28[9] - 0x1f0000;
            return;
        }
        if (b1 != 0) {
            *(int*)(object + 0x7c) = rightEndpoint;
            return;
        }
        *(int*)(object + 0x7c) = leftEndpoint;
    }
}
}
