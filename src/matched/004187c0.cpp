extern "C" {
extern unsigned int DAT_0049FB90;
unsigned char *__cdecl SCRIPT_GetCLIDObjField_004187c0(unsigned char *script, void *object)
{
    unsigned int fieldIndex = script[0];
    unsigned int *fieldTable = *(unsigned int **)((char *)object + 0x178);
    DAT_0049FB90 = fieldTable[fieldIndex + 0x1a];
    return script + 1;
}
}
