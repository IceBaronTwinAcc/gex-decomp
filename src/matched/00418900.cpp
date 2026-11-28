extern "C" int __cdecl GOB_GetHotSpot_00419c00(int* obj, int a, int b, int* px, int* py);
extern "C" int __cdecl GetGlueDist_0040f1d0(int level, int* obj);
extern "C" int M1_CurrentLevel_004a2990;

extern "C" int __cdecl SCRIPT_SnapToContour_00418900(int value, int* object)
{
    int hotspotX;
    int hotspotY;

    if (GOB_GetHotSpot_00419c00(object, 0, 0, &hotspotX, &hotspotY) != 0) {
        object[0x1e] += hotspotX;
        object[0x1f] += hotspotY;

        int glue = GetGlueDist_0040f1d0(M1_CurrentLevel_004a2990, object);
        if (glue > -0x200000 && glue < 0x200000) {
            object[0x1f] += glue;
        }

        object[0x1e] -= hotspotX;
        object[0x37] = 0x7fff0000;
        object[0x1f] -= hotspotY;
    }
    return value;
}

/* rescan1 */
