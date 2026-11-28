// Adapted from pc_decomp_backup/src/functions/FUN_0042cbd0.cpp
// Historical source SHA256: 9f758baece423e6088ae4d03b12d0ad2d7861b81b960ad3c6b90376a4cfe163d
extern "C" {
void __cdecl LST_InsertAfter_0042cbd0(int *anchor,int *node)

{
  int iVar1;
  
  iVar1 = *anchor;
  node[1] = (int)anchor;
  *node = iVar1;
  *(int **)(iVar1 + 4) = node;
  *anchor = (int)node;
  return;
}
}
