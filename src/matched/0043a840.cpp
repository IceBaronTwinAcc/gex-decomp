// Adapted from pc_decomp_backup/src/functions/object_387_draw.cpp
// Historical source SHA256: c543fe69b65609aa629d3396f1a3a3377f364d67edc01812f09c12c1b3bb4262
extern "C" {
extern "C" void __cdecl FUN_00433B20(void**);
extern "C" void __cdecl object_387_draw(void** gob) { if ((int)gob[0x14] == 0xd) { gob[0x7e] = gob[0x1e]; gob[0x7f] = gob[0x1f]; } FUN_00433B20(gob); }
}
