// Reconstructed from pinned assembly / pseudocode for PlayerStandJumpStart_00424ae0
extern "C" {
extern void* DAT_004A2990;
extern "C" void __cdecl FUN_004213F0(int*);
extern "C" void __cdecl FUN_004213C0(void*, int*);
extern "C" int  __cdecl FUN_00421560(void*, int*);
extern "C" void __cdecl FUN_00424E50(int*);

// Fields are 32-bit; indices are byte-offset/4:
//   0x26 -> 0x98, 0x15 -> 0x54, 0x20 -> 0x80
extern "C" void __cdecl PlayerStandJumpStart_00424ae0(int* player)
{
    int horizontalVelocity;
    int iVar1;

    if (player[0x26] != 0) {
        player[0x26]--;
    } else {
        player[0x26] = 0;
        if (++player[0x15] == 2) {
            FUN_00424E50(player);
            return;
        }
    }

    horizontalVelocity = player[0x20];
    player[0x20] = (horizontalVelocity > 0) - (horizontalVelocity < 0);

    FUN_004213F0(player);
    FUN_004213C0(DAT_004A2990, player);
    player[0x20] = horizontalVelocity;

    iVar1 = FUN_00421560(DAT_004A2990, player);
    if (iVar1 == 0) {
        FUN_00424E50(player);
    }
}
}
