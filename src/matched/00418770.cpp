extern "C" { extern int DAT_0049fb90; }
struct GXObject;
typedef unsigned int undefined4;
extern "C" {
undefined4 __cdecl SCRIPT_GetXDir_00418770(undefined4 script,GXObject **object)

{
  DAT_0049fb90 = (int)object[0x1e] - (int)object[0x35];
  return script;
}
}
