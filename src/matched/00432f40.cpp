// Adapted from pc_decomp_backup/src/functions/FUN_00432F40.cpp
// Historical source SHA256: 73e5b703c60c1f3f58a972530cfa1e52e88852d6607bb58251c27de1fedc1b15
extern "C" {
extern "C" void __cdecl FUN_0041A340(void**, int);
extern "C" void __cdecl effect_spawn_object_removal_particle_burst(void**);
extern "C" void __cdecl FUN_0041BE80(void**, int, int);
extern "C" void __cdecl FUN_004317E0(void**);
extern "C" void __cdecl FUN_00437330(void**);
extern "C" void __cdecl FUN_00419520(void**);

extern "C" void __cdecl object_95_remove_triggered_overlay(void** overlayObject)
{
    if (((unsigned int)overlayObject[0x1b] & 0x100000) == 0) {
        void** attachedObject = (void**)overlayObject[0x28];
        FUN_0041A340(overlayObject, 0x7d);
        effect_spawn_object_removal_particle_burst(overlayObject);
        FUN_0041BE80(attachedObject, 0, 0);
        FUN_004317E0(attachedObject);
        FUN_00437330(attachedObject);
        FUN_00419520(overlayObject);
    }
}
}
