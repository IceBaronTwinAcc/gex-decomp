extern "C" { extern int DAT_0049fb90; }
struct GXObject;
typedef unsigned char byte;
extern "C" {
byte * __cdecl SCRIPT_SubWorkField_00418c80(byte *script,GXObject **object)

{
  DAT_0049fb90 = DAT_0049fb90 - (int)object[*script + 0x1a];
  return script + 1;
}
}
