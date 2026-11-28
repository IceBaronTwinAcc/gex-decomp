typedef unsigned char byte;
extern "C" {
extern void __cdecl FUN_0041E880(void *, int);
unsigned char *__cdecl SCRIPT_SetCollisionType_00418740(byte *script, unsigned int *object)
{
    byte collisionType = *script;
    FUN_0041E880(object, (int)collisionType);
    object[0x1b] = (object[0x1b] & 0xfffff0ff) | ((unsigned int)collisionType << 8);
    return script + 1;
}
}
