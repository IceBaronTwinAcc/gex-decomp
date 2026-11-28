extern "C" unsigned char D_00457C38;
extern "C" {
int __cdecl ReadController_0040f4c0(int);
int __cdecl input_map_button_bits_to_actions(int, int*, int);
int __cdecl FilterInputForJustOn_0040f5e0(int, int);
extern int gInputBits_004a02c8;
extern int DAT_004A02A0;
extern unsigned char DAT_004A0285;
extern int DAT_004A02CC;
extern unsigned char DAT_00457C38[];
extern unsigned char FUN_004A0280[];
extern unsigned char DAT_0045A178[];
extern unsigned char DAT_004A028F[];

void __cdecl GXINP_ReadPads_0041fc40(void)
{
    int keyInput;

    keyInput = ReadController_0040f4c0(0);
    gInputBits_004a02c8 = keyInput;
    input_map_button_bits_to_actions(keyInput, (int*)DAT_0045A178, (int)FUN_004A0280);
    DAT_004A02A0 = ((unsigned char*)((u32)&D_00457C38))[keyInput & 0xf];
    keyInput = FilterInputForJustOn_0040f5e0(0, keyInput);
    input_map_button_bits_to_actions(keyInput, (int*)DAT_0045A178, (int)DAT_004A028F);
    DAT_004A02CC = DAT_004A0285;
}
}