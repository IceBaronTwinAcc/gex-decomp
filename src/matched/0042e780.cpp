extern "C" int gCameraDepthScale_0045b100;
extern "C" int gCameraProjectionOriginX_0045b104;
extern "C" int gCameraProjectionOriginY_0045b108;
extern "C" int __cdecl abs(int);

extern "C" void __cdecl object_apply_depth_scale(int *object)
{
    int depth;
    int depthScale;

    if (object[2] == 1)
        depth = gCameraDepthScale_0045b100;
    else
        depth = object[0x28] + gCameraDepthScale_0045b100;

    if (abs(depth) < 16)
        depthScale = 0x10000000;
    else
        depthScale = 0x10000000 / (depth >> 4);

    depthScale >>= 8;
    object[0x32] = (object[0x32] >> 8) * depthScale;
    object[0x33] = (object[0x33] >> 8) * depthScale;
    object[0x1e] = ((object[0x1e] - gCameraProjectionOriginX_0045b104) >> 8) * depthScale + gCameraProjectionOriginX_0045b104;
    object[0x1f] = ((object[0x1f] - gCameraProjectionOriginY_0045b108) >> 8) * depthScale + gCameraProjectionOriginY_0045b108;
    object[0x7e] = ((object[0x7e] - gCameraProjectionOriginX_0045b104) >> 8) * depthScale + gCameraProjectionOriginX_0045b104;
    object[0x7f] = ((object[0x7f] - gCameraProjectionOriginY_0045b108) >> 8) * depthScale + gCameraProjectionOriginY_0045b108;
}
