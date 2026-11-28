extern "C" unsigned int DAT_0049FB90;
extern "C" unsigned char * __cdecl SCRIPT_PutLinkField_00418fd0(unsigned char *script, unsigned int **objectFields)
{
    int linkIndex = *script++;
    int fieldIndex = *script++;
    objectFields[linkIndex + 0x1a][fieldIndex + 0x1a] = DAT_0049FB90;
    return script;
}