// Adapted from pc_decomp_backup/src/functions/FUN_0043B550.cpp
// Historical source SHA256: ed33d0ba8cef17056f98b766259c489ec19e2cf746d79d3445d0b26116e2cd48
extern "C" {
extern "C" { extern int DAT_004A2A38; }
extern "C" void __cdecl FUN_004322A0(void**);
extern "C" void __cdecl object_draw_particle_overlay_at_camera_relative_x(void** object) { object[0x1e] = (void*)((int)object[0x2b] + DAT_004A2A38); FUN_004322A0(object); }
}
