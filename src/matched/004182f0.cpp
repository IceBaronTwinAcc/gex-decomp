typedef unsigned char byte;
typedef unsigned int uint;

extern "C" {
byte * __cdecl SCRIPT_CopyFieldToChildren_004182f0(byte *scriptCursor, void **object)
{
  uint fieldIndex;
  void *fieldValue;
  void **child;

  fieldIndex = *scriptCursor++;
  fieldValue = object[fieldIndex + 0x1a];
  for (child = (void **)object[0x58]; child != 0; child = (void **)child[0x59]) {
    child[fieldIndex + 0x1a] = fieldValue;
  }
  return scriptCursor;
}
}
