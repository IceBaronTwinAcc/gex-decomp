typedef struct Blob32 { int words[8]; } Blob32;

extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern "C" int decl_pad_0;
extern int DAT_00455B88;
extern int DAT_0045B098;
extern Blob32 DAT_0049fba0[];
extern void* __cdecl FUN_00433590(void**, void*, void*, int);
}

extern "C" int __cdecl object_229_step_animation_event_stream(void** object, int animationIndex)
{
    void* animationEventStream;

    if (animationIndex == 4) {
        DAT_00455B88 = 1;
    }
    {
        int previousAnimationIndex = DAT_0045B098;
        if (previousAnimationIndex != animationIndex) {
            *(Blob32*)(object + 4) = DAT_0049fba0[animationIndex];
        }
    }
    animationEventStream = FUN_00433590(object, (void*)(object + 4), (void*)object[4], 0);
    object[4] = animationEventStream;
    DAT_0045B098 = animationIndex;
    if (object[4] == (void*)0) {
        *(Blob32*)(object + 4) = DAT_0049fba0[animationIndex];
        return 1;
    }
    return 0;
}