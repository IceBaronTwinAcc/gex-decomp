extern "C" int gCameraProjectionOriginY_0045b108;

extern "C" int __cdecl camera_project_depth_scaled_y(int coordinate, unsigned int projectionReciprocal)
{
    int value = (coordinate - gCameraProjectionOriginY_0045b108) * 16;
    if ((projectionReciprocal & 0xfffffff0U) != 0)
        value = value / ((int)projectionReciprocal >> 4);
    return value * 256 + gCameraProjectionOriginY_0045b108;
}
