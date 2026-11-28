extern "C" {
    extern int decl_pad_0;
    extern int decl_pad_1;
    extern int decl_pad_2;
    extern int decl_pad_3;
    extern int decl_pad_4;
    extern int DAT_004638C4;
    extern int DAT_004639DC;
    extern int D_004A2AD8;
    extern void assertfail_00405350(char *, int);
    extern void VSIT_MarkForPlay_0041f860(unsigned int, int);
    extern unsigned short *D_00459F30[0x77];
    extern char D_0045A10C[];
    extern char D_0045A130[];
}
extern "C" void VSIT_PlayVoiceSituation_0041f8c0(int voiceSituationId)
{
    int voiceSetIndex;
    unsigned short *voiceEffectPtr;
    unsigned short voiceEffectId;
    if ((DAT_004638C4 == 0) || (voiceSituationId == DAT_004639DC)) {
        voiceSetIndex = D_004A2AD8;
        if (voiceSetIndex == 0) voiceSetIndex = voiceSituationId;
        if ((voiceSetIndex <= 0) || (voiceSetIndex >= 0x77)) {
            assertfail_00405350(D_0045A10C, voiceSetIndex);
        } else {
            voiceEffectPtr = D_00459F30[voiceSetIndex];
            if ((voiceEffectPtr != 0) && (*voiceEffectPtr != 0)) {
                do {
                    voiceEffectId = *voiceEffectPtr;
                    if ((voiceEffectId < 0x30) || (voiceEffectId >= 0x204)) {
                        assertfail_00405350(D_0045A130, (unsigned int)voiceEffectId);
                    } else {
                        VSIT_MarkForPlay_0041f860((unsigned int)voiceEffectId, voiceSituationId);
                    }
                    voiceEffectPtr++;
                } while (*voiceEffectPtr != 0);
            }
        }
    }
}