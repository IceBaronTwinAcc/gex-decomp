// Adapted from pc_decomp_backup/src/functions/FUN_00418CB0.cpp
// Historical source SHA256: c66a37758f2eb7088c391b33d100d617bbd85edccd7ba2b5af691e84419c82a8
extern "C" {
extern "C" { extern unsigned int FUN_0049FB90; }
extern "C" unsigned int __cdecl SCRIPT_GetObjectLoadData_00418cb0(unsigned int value, unsigned int** object)
{
    FUN_0049FB90 = (unsigned int)object[3];
    return value;
}
}
