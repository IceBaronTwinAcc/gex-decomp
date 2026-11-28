extern "C" unsigned int DAT_0049FB90;

extern "C" unsigned char * __cdecl SCRIPT_GetLinkField_00418fa0(unsigned char *script, unsigned int **objectFields)
{
    int linkIndex = *script++;
    int fieldIndex = *script++;
    DAT_0049FB90 = objectFields[linkIndex + 0x1a][fieldIndex + 0x1a];
    return script;
}
