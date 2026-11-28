extern "C" {
extern unsigned int FUN_004A2660[6];
extern unsigned int DAT_004a2678;
extern "C" void __cdecl GOB_RemoveObject_00419520(void**);
extern "C" void __cdecl VCRInit_0041b040(void** object)
{
    unsigned int *pendingRewardEntry = FUN_004A2660;
    do {
        if (*pendingRewardEntry == 3) {
            GOB_RemoveObject_00419520(object);
            return;
        }
        pendingRewardEntry++;
    } while (pendingRewardEntry < &DAT_004a2678);
}
}
