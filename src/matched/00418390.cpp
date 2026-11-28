typedef struct GXObject { unsigned char _pad0[0x68]; int gob_fields[61]; struct GXObject *gob_parent; } GXObject;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6; extern int decl_pad_7; extern int decl_pad_8;
extern int SCRIPT_WorkRegister_0049fb90; extern GXObject *DAT_0049fb94;
unsigned char * __cdecl SCRIPT_CopyFieldToRoot_00418390(unsigned char *script, GXObject *gob)
{
    int field = *script++;
    int value = gob->gob_fields[field];
    GXObject *root = gob;
    while (root->gob_parent)
        root = root->gob_parent;
    root->gob_fields[field] = value;
    return script;
}
}