extern "C" int decl_pad_0;
extern "C" int decl_pad_1;
extern "C" int decl_pad_2;
extern "C" int decl_pad_3;
extern "C" int decl_pad_4;
extern "C" {
unsigned int __cdecl SCRIPT_GetUInt_00417f00(unsigned char **cursor)
{
    unsigned int value = (*cursor)[0] | ((*cursor)[1] << 8) | ((*cursor)[2] << 16) | ((*cursor)[3] << 24);
    *cursor += 4;
    return value;
}
}