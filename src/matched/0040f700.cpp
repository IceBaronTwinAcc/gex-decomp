extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; }
void __cdecl decl_fn_0(void); void __cdecl decl_fn_1(void); void __cdecl decl_fn_2(void); void __cdecl decl_fn_3(void); void __cdecl decl_fn_4(void); void __cdecl decl_fn_5(void); void __cdecl decl_fn_6(void); void __cdecl decl_fn_7(void); void __cdecl decl_fn_8(void);
extern "C" {
extern unsigned int gInputActionButtonMasks[];
void __cdecl input_map_button_bits_to_actions(unsigned int buttons, unsigned char *map, unsigned char *out)
{
    unsigned int buttonsAlias = buttons;
    unsigned char *mapAlias = map;
    unsigned char *outAlias = out;
    int i;
    for (i = 0; gInputActionButtonMasks[i] != 0xffffffff; i++)
        outAlias[mapAlias[i]] = (gInputActionButtonMasks[i] & buttonsAlias) != 0;
}
}