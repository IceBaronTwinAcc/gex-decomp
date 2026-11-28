extern "C" unsigned char D_004A2540;
typedef unsigned char byte;
typedef unsigned int uint;
extern "C" { extern unsigned int DAT_0049FB90; }
extern "C" {
byte * __cdecl SCRIPT_GetLevelStatus_00418af0(byte *script)
{
  DAT_0049FB90 = (uint)*(byte *)(((u32)&D_004A2540) + *script);
  return script + 1;
}
}
