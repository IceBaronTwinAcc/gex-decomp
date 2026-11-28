extern "C" int gCameraProjectionOriginX_0045b104;

extern "C" int __cdecl camera_project_depth_scaled_x(int coordinate, unsigned int projectionReciprocal)
{
    int value = (coordinate - gCameraProjectionOriginX_0045b104) * 16;
    if ((projectionReciprocal & 0xfffffff0U) != 0)
        value /= ((int)projectionReciprocal >> 4);
    return value * 256 + gCameraProjectionOriginX_0045b104;
}
