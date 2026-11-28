extern "C" void FUN_0044a9a2(int);

struct SEHRegistration {
    unsigned int reserved0;
    unsigned int reserved1;
    int *scopeTable;
    int tryLevel;
};

extern "C" void __cdecl sub_0044A90E(SEHRegistration *registration, int stopLevel)
{
    while (registration->tryLevel != -1 && registration->tryLevel != stopLevel) {
        int index = registration->tryLevel * 3;
        registration->tryLevel = registration->scopeTable[index];
        if (registration->scopeTable[index + 1] != 0) {
            FUN_0044a9a2(0x101);
            typedef void (__cdecl *ScopeHandler)(void);
            ScopeHandler handler = (ScopeHandler)registration->scopeTable[index + 2];
            handler();
        }
    }
}