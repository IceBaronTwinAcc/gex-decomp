struct GXObject;
// Adapted from pc_decomp_backup/src/functions/FUN_004317b0.cpp
// Historical source SHA256: c822ad64a1f1bb5aab33a68dfac16ddd3153fcf032c7984eb7d5483c705af406
extern "C" {
void __cdecl object_make_position_relative_to_link(GXObject **object)

{
  GXObject **linkedObject;
  
  linkedObject = (GXObject **)object[0x57];
  if (linkedObject != (GXObject **)0x0) {
    object[0x1e] = (GXObject *)((int)object[0x1e] - (int)linkedObject[0x1e]);
    object[0x1f] = (GXObject *)((int)object[0x1f] - (int)linkedObject[0x1f]);
  }
  return;
}
}
