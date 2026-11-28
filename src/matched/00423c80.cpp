extern "C" { extern int DAT_00456B04; }
struct GXObject;
extern "C" {
void __cdecl GX_ResetRotAndScale_00423c80(GXObject **object)

{
  object[0x31] = (GXObject *)0x0;
  if (DAT_00456B04 != 0) {
    object[0x32] = (GXObject *)0x10000;
    object[0x33] = (GXObject *)0x10000;
  }
  return;
}
}
