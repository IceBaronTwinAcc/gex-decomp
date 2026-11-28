// Adapted from pc_decomp_backup/src/functions/FUN_00412EE0.cpp
// Historical source SHA256: 46615ce9fa6b14321e6b073ca9e699427a3eb042663b649305e6dd03f9bd12fa
extern "C" {
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" { extern int gPlayerFaceSpinAngle; }
extern "C" int __cdecl FUN_00412A00(int);
extern "C" void __cdecl FUN_00412DE0(void**);

extern "C" void __cdecl InitPlayerFaceUnspin_00412ee0(void** player)
{
    int iVar1;

    FUN_00420BC0(player);
    player[0x1c] = (void*)0x35;
    player[0x26] = (void*)0;
    player[0x14] = (void*)0x45;
    player[0x15] = (void*)0x5;
    player[0x31] = (void*)gPlayerFaceSpinAngle;
    iVar1 = FUN_00412A00((int)player);
    gPlayerFaceSpinAngle = iVar1;
    FUN_00412DE0(player);
}
}
