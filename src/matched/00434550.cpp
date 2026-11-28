// Adapted from pc_decomp_backup/src/functions/object_setup_movement_mode_two.cpp
// Historical source SHA256: d20cc76a648764b94cd8769ae72e049f13ddcd1b6d90cafa326995351b58640a
extern "C" {
extern "C" void __cdecl FUN_00434540(int dummy);

extern "C" void __cdecl object_setup_movement_mode_two(int object)
{
    *(int*)(object + 0x70) = 2;
    FUN_00434540(object);
}
}
