extern "C" {
extern void __cdecl FUN_00420BC0(void *);
extern void __cdecl FUN_00426DF0(void *);
void __cdecl InitPlayerRunSkidding_00426f60(int *player)
{
    FUN_00420BC0(player);
    player[0x1c] = 0x19;
    int sign = player[0x20];
    player[0x14] = 0x32;
    player[0x15] = 2;
    player[0x26] = 0;
    player[0x22] = (sign < 0) ? 0x30000 : (int)0xfffd0000;
    FUN_00426DF0(player);
}
}
