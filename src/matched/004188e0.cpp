extern "C" {
extern unsigned PTR_CLD_CheckCollisionNormal_00458cc0[];
unsigned char * __cdecl SCRIPT_SetCLIDCheckRoutine_004188e0(register unsigned char *script, register unsigned *object) { unsigned routineIndex=*script++; unsigned collisionRoutine=PTR_CLD_CheckCollisionNormal_00458cc0[routineIndex]; object[0x5b]=collisionRoutine; return script; }
}

/* rescan1 */
