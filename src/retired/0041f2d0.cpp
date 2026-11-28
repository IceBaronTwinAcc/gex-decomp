extern "C" int D_004A02F0[], D_00463740[], D_004A23C0[], D_004A2934;
extern "C" const char D_00459880[], D_0045985C[];
extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
}
// Adapted from pc_decomp_backup/src/functions/FUN_0041F2D0.cpp
// Historical source SHA256: 5498e3dda0312fbf71883a9bea93b68776b86d7878684cd80bb07ef2dfd56433
// Behavior candidate; original bytes are not claimed to match.
extern "C" unsigned int __cdecl LINK_RESOLVE_0040b390(int, unsigned int);
extern "C" unsigned int* __cdecl GOB_ResolveLoadObject_0040eb70(int, unsigned int);
extern "C" void __cdecl RM_ExtraResolve_00440750(void*);
extern "C" void __cdecl TracePrintf_Debug_00405390(const char*, ...);
extern "C" void __cdecl _exit_00449780(int);

extern "C" void __cdecl M1_ResolveMap_0041f2d0(int* level)
{
        int* tileTable = D_004A02F0;
    int* tileLists = D_00463740;
    int* clear;
    int count;

    for (clear = tileTable; clear < D_004A23C0; clear += 3) {
        *clear = 0;
    }
    for (clear = tileLists, count = 0x40; count != 0; --count, ++clear) {
        *clear = 0;
    }

    volatile int &root = level[1];
    root = LINK_RESOLVE_0040b390(level[2], *(unsigned int*)root);

    unsigned int* grid = (unsigned int*)(root + 0x2c);
    for (count = *(int*)(root + 0x0c) * *(int*)(root + 0x10);
         count != 0; --count, ++grid) {
        if (*grid != 0) {
            unsigned int tile = LINK_RESOLVE_0040b390(level[2], *grid);
            *grid = tile;
            *(unsigned int*)(tile + 4) = LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(tile + 4));
        }
    }

    unsigned int* groups = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(root + 0x24));
    *(unsigned int*)(root + 0x24) = (unsigned int)groups;
    while (*groups != 0) {
        int* group = (int*)LINK_RESOLVE_0040b390(level[2], *groups);
        *groups = (unsigned int)group;
        int* entry = group + 1;
        for (count = *group; count != 0; --count, entry += 4) {
            unsigned int* strings = (unsigned int*)LINK_RESOLVE_0040b390(level[2], entry[3]);
            entry[3] = (int)strings;
            while (*strings != 0) {
                if ((*strings & 0x80000000) != 0) {
                    strings[1] = LINK_RESOLVE_0040b390(level[2], strings[1]);
                }
                strings += 2;
            }
        }
        ++groups;
    }

    unsigned int chain = LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(root + 0x1c));
    level[3] = chain;
    unsigned int* link = (unsigned int*)(chain + 4);
    while (*link != 0) {
        *link = LINK_RESOLVE_0040b390(level[2], *link);
        ++link;
    }

    unsigned int* pair = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(root + 0x18));
    level[5] = LINK_RESOLVE_0040b390(level[2], pair[0]);
    level[7] = LINK_RESOLVE_0040b390(level[2], pair[1]);

    link = (unsigned int*)level[5];
    while (*link != 0) {
        *link = LINK_RESOLVE_0040b390(level[2], *link);
        ++link;
    }
    link = (unsigned int*)level[7];
    while (*link != 0) {
        *link = LINK_RESOLVE_0040b390(level[2], *link);
        link += 5;
    }

    groups = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(root + 0x28));
    if (*groups != 0) {
        int* listSlot = tileLists;
        do {
            unsigned int* table = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *groups);
            unsigned int* tile = table + 1;
            *listSlot = LINK_RESOLVE_0040b390(level[2], *table);

            while ((int)*tile > 0) {
                volatile int &tileNumber = *(int*)tile;
                int id = tileNumber;
                if (id >= 700) {
                    TracePrintf_Debug_00405390(D_00459880, id, 700);
                    _exit_00449780(10);
                } else {
                    if (tileTable[id * 3] != 0)
                        TracePrintf_Debug_00405390(D_0045985C, id);
                    unsigned int asset = LINK_RESOLVE_0040b390(level[2], tile[1]);
                    tileTable[tileNumber * 3] = asset;
                    unsigned int data = LINK_RESOLVE_0040b390(level[2], tile[2]);
                    tileTable[tileNumber * 3 + 1] = data + 4;
                    tileTable[tileNumber * 3 + 2] = tile[3];
                    RM_ExtraResolve_00440750((void*)tileTable[tileNumber * 3]);
                }
                tile += 4;
            }

            tile = (unsigned int*)*listSlot;
            while (*tile != 0) {
                unsigned int* row = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *tile);
                *tile = (unsigned int)row;
                while (*row != 0) {
                    *row = LINK_RESOLVE_0040b390(level[2], *row);
                    row[1] = LINK_RESOLVE_0040b390(level[2], row[1]) + 4;
                    row += 3;
                }
                tile += 5;
            }

            ++groups;
            ++listSlot;
        } while (*groups != 0);
    }

    groups = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *(unsigned int*)(root + 0x20));
    *(unsigned int*)(root + 0x20) = (unsigned int)groups;
    while (*groups != 0) {
        unsigned int* objects = (unsigned int*)LINK_RESOLVE_0040b390(level[2], *groups);
        *groups = (unsigned int)objects;
        while (*objects != 0) {
            *objects = (unsigned int)GOB_ResolveLoadObject_0040eb70(level[2], *objects);
            unsigned int* strings = (unsigned int*)LINK_RESOLVE_0040b390(level[2], objects[1]);
            objects[1] = (unsigned int)strings;
            while (*strings != 0) {
                if ((*strings & 0x80000000) != 0) {
                    strings[1] = LINK_RESOLVE_0040b390(level[2], strings[1]);
                }
                strings += 2;
            }
            objects += 2;
        }
        ++groups;
    }

    D_004A2934 = **(int**)(root + 0x20);
}
