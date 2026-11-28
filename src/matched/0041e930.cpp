extern "C" {
extern int FUN_00463698;
extern int FUN_00463680;
extern int D_0046371C;
void __cdecl FUN_0041E8B0(void***, int);
void __cdecl CLD_RemoveAllCldObjsFromList_0041e930(void)
{
    int list = 0;
    void*** listHead = (void***)&FUN_00463698;
    do {
        FUN_0041E8B0(listHead, list);
        listHead += 3;
        ++list;
    } while (listHead <= (void***)&D_0046371C);
    FUN_0041E8B0((void***)&FUN_00463680, -1);
}
}