extern "C" {
extern void __cdecl CLD_RemoveAllCldObjsFromList_0041e9a0(void**);
extern int FUN_00463698;
extern int FUN_00463680;
extern int D_0046371C;
void __cdecl CLD_RemoveAllCollisionObjects_0041e970() {
    void** listHead = (void**)&FUN_00463698;
    do {
        CLD_RemoveAllCldObjsFromList_0041e9a0(listHead);
        listHead += 3;
    } while ((unsigned int)listHead <= (unsigned int)&D_0046371C);
    CLD_RemoveAllCldObjsFromList_0041e9a0((void**)&FUN_00463680);
}
}
