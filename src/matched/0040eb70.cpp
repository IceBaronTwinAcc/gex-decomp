typedef struct Glob {
    unsigned int *anims;
    unsigned int *scripts;
    int type;
    int unkC;
    unsigned int numFrames;
} Glob;
typedef struct FrameList {
    int count;
    unsigned int *frameList;
} FrameList;
typedef struct Extra {
    int unk0;
    int unk4;
    unsigned int data;
    unsigned int info;
} Extra;
typedef struct Anim {
    unsigned int flags;
    int unk4[3];
    unsigned int f10;
    unsigned int frameList;
    unsigned int extraEntries;
    unsigned int f1c;
    unsigned int f20;
} Anim;
extern "C" {
unsigned int __cdecl LINK_RESOLVE_0040b390(int base, unsigned int offset);
void __cdecl TracePrintf_Debug_00405390(char *fmt, ...);
void __cdecl GOB_ExtraResolve_00441010(unsigned int data);
extern char s_Glob____x_004563a4[];
extern char s_anims___scripts____x___x_00456388[];
extern char s_numFrames____x_00456378[];
extern char s_scripts__d_____x_00456364[];
extern char s_gxlob_anims__d_____x_0045634c[];

Glob *__cdecl GOB_ResolveLoadObject_0040eb70(int base, unsigned int offset)
{
    Glob *glob;
    unsigned int *entry;
    int k;
    int i;
    int j;
    unsigned int scriptWord;
    int m;
    unsigned int *animEntry;
    unsigned int *animEntries;
    Anim *animation;
    FrameList *frameList;
    unsigned int *extraEntries;
    Extra *extra;

    glob = (Glob *)LINK_RESOLVE_0040b390(base, offset);
    TracePrintf_Debug_00405390(s_Glob____x_004563a4, glob);
    glob->anims = (unsigned int *)LINK_RESOLVE_0040b390(base, (unsigned int)glob->anims);
    glob->scripts = (unsigned int *)LINK_RESOLVE_0040b390(base, (unsigned int)glob->scripts);
    TracePrintf_Debug_00405390(s_anims___scripts____x___x_00456388, glob->anims, glob->scripts);
    if (glob->type) {
        glob->numFrames = LINK_RESOLVE_0040b390(base, glob->numFrames);
        TracePrintf_Debug_00405390(s_numFrames____x_00456378, glob->numFrames);
    }
    for (i = 0; glob->scripts[i] & 1; i++) {
        glob->scripts[i] = LINK_RESOLVE_0040b390(base, glob->scripts[i]);
        TracePrintf_Debug_00405390(s_scripts__d_____x_00456364, i, glob->scripts[i]);
        scriptWord = ((unsigned int *)glob->scripts[i])[0];
        if (scriptWord) {
            j = 0;
            do {
                if (scriptWord & 0xffff0000)
                    break;
                ((unsigned int *)glob->scripts[i])[j] = scriptWord + glob->scripts[i];
                j += 1;
                scriptWord = ((unsigned int *)glob->scripts[i])[j];
            } while (scriptWord);
        }
    }
    for (k = 0; glob->anims[k] & 1; k++) {
        glob->anims[k] = LINK_RESOLVE_0040b390(base, glob->anims[k]);
        animEntries = (unsigned int *)glob->anims[k];
        TracePrintf_Debug_00405390(s_gxlob_anims__d_____x_0045634c, k, animEntries);
        if (*animEntries & 1) {
        animEntry = animEntries;
        do {
            frameList = 0;
            extraEntries = 0;
            *animEntry = LINK_RESOLVE_0040b390(base, *animEntry);
            animation = (Anim *)*animEntry;
            if ((animation->flags & 1) && (animation->f1c & 1))
                animation->f1c = LINK_RESOLVE_0040b390(base, animation->f1c);
            if ((animation->flags & 2) && (animation->f20 & 1))
                animation->f20 = LINK_RESOLVE_0040b390(base, animation->f20);
            if (animation->frameList & 1) {
                animation->frameList = LINK_RESOLVE_0040b390(base, animation->frameList);
                frameList = (FrameList *)animation->frameList;
            }
            if (animation->f10 & 1)
                animation->f10 = LINK_RESOLVE_0040b390(base, animation->f10);
            if (animation->extraEntries & 1) {
                animation->extraEntries = LINK_RESOLVE_0040b390(base, animation->extraEntries);
                extraEntries = (unsigned int *)animation->extraEntries;
            }
            if (frameList && ((unsigned int)frameList->frameList & 1)) {
                frameList->frameList = (unsigned int *)LINK_RESOLVE_0040b390(base, (unsigned int)frameList->frameList);
                for (m = 0; m <= frameList->count; m++) {
                    if (frameList->frameList[m] & 1)
                        frameList->frameList[m] = LINK_RESOLVE_0040b390(base, frameList->frameList[m]);
                }
            }
            for (; *extraEntries & 1; extraEntries++) {
                *extraEntries = LINK_RESOLVE_0040b390(base, *extraEntries);
                extra = (Extra *)*extraEntries;
                if (extra->data & 1) {
                    extra->data = LINK_RESOLVE_0040b390(base, extra->data);
                    if (extra->info & 1)
                        extra->info = LINK_RESOLVE_0040b390(base, extra->info) + 4;
                    GOB_ExtraResolve_00441010(extra->data);
                }
            }
            animEntry++;
        } while (*animEntry & 1);
        }
    }
    return glob;
}
}
