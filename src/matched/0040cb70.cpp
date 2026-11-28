typedef struct GXObject {
    unsigned char _pad0[0x9c];
    char *gob_name;
} GXObject;
extern "C" {
extern char D_004560F0[];
extern int D_004560F4[];
extern int D_00456150[];
extern int D_00456154[];
extern char D_00456274[];
extern char D_00456260[];
extern char D_0045624C[];
int __cdecl strcmp(const char *, const char *);
GXObject *__cdecl GOB_FindWithWork0_0040c110(int type, int work0);
void __cdecl assertfail_00405350(const char *format, ...);
void __cdecl menu_assign_button_name(int buttonIndex, char *buttonName)
{
    GXObject *gob;
    GXObject *other;
    char *previousName;
    int i;
    int j;
    int displacedIndex;
    gob = GOB_FindWithWork0_0040c110(0x7b, buttonIndex);
    previousName = gob->gob_name;
    assertfail_00405350(D_00456274, buttonIndex, previousName, buttonName);
    assertfail_00405350(D_00456260, gob);
    if (strcmp(previousName, buttonName)) {
        gob->gob_name = buttonName;
        for (i = 0; i < 8; i++)
            if (D_004560F4[i * 3] == buttonIndex)
                break;
        for (j = 0; j < 8; j++)
            if (!strcmp(D_004560F0 + j * 12, buttonName))
                break;
        if (D_004560F4[j * 3] != -1) {
            other = GOB_FindWithWork0_0040c110(0x7b, D_004560F4[j * 3]);
            assertfail_00405350(D_0045624C, other->gob_name);
            other->gob_name = previousName;
        }
        displacedIndex = D_004560F4[j * 3];
        D_004560F4[j * 3] = D_004560F4[i * 3];
        D_004560F4[i * 3] = displacedIndex;
    }
}
}