extern "C" {
extern unsigned __cdecl GOB_PutObjectBehindObject_00419bc0(...);extern unsigned DAT_0049fb94;
typedef unsigned int undefined4;
struct GXObject;
undefined4 __cdecl SCRIPT_DisplayBehindParent_004187f0(undefined4 script,GXObject **object)

{
  if (object[0x57] != (GXObject *)0x0) {
    GOB_PutObjectBehindObject_00419bc0(object,(GXObject **)object[0x57]);
    return script;
  }
  GOB_PutObjectBehindObject_00419bc0(object,DAT_0049fb94);
  return script;
}
}

/* rescan1 */
