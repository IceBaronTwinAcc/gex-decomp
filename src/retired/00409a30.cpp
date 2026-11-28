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
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
}
extern "C" {
extern int DAT_004A2A38;
extern int DAT_004A2A1C;
extern short DAT_004A2A94;
extern short DAT_004A2A96;
extern int DAT_00455B38;
extern int DAT_00455B88;
extern int DAT_00455B8C;
extern int DAT_00455B90;
extern int DAT_00455BE4;
extern int DAT_00455C48;
extern int DAT_00456018_gex_Init_unk;
extern int DAT_00458c78_ButtonUnk10;
extern int DAT_00458C7C;
extern int DAT_00458C80;
extern int DAT_00458C84;
extern int DAT_00458C88;
extern int DAT_004593B8;
extern int DAT_004626F0;
extern int DAT_004626F4;
extern int DAT_004A23D0;
extern int DAT_004A23D4;
extern int DAT_004A23D8;
extern int DAT_004A23DC;
extern int DAT_004A2940;
extern int DAT_004A293C;
extern int DAT_004A2948;
extern int DAT_004A2950;
extern int DAT_004a2960_PausedUnk;
extern int DAT_004A2974;
extern int DAT_004A2978;
extern int DAT_004A2988;
extern int DAT_004A2990_BlockAnims;
extern int DAT_004A2994;
extern int DAT_004A2A04;
extern int DAT_004A2A08;
extern int DAT_004A2A14;
extern int DAT_004A2A20;
extern int DAT_004A2A24;
extern int DAT_004A2A40;
extern int DAT_004A2A78;
extern int DAT_004A2A7C;
extern int DAT_004A2A88;
extern int DAT_004A2A90;
extern int DAT_004A2A98;
extern int DAT_004A2ABC;
extern int DAT_004A2ACC;
extern int DAT_004A2AD0;
extern int DAT_004A2AD4;
extern int DAT_004A2B04;
extern int DAT_004A27FC;
extern int DAT_004a282c_startxPos;
extern int DAT_004A2830;
extern int DAT_004A288C;
extern int DAT_004A2928;
extern int DAT_004A292C;
extern int DAT_004A2964;
extern int DAT_004A2968;
extern int DAT_004A2AC0;
extern int DAT_004A2AC8;
extern int DAT_004A2A0C;
extern int DAT_00455C28;
extern int DAT_00455C38;
extern int DAT_00455C3C;
extern int DAT_00455C4C;
extern int DAT_00456ADC;
extern int DAT_00456AE0;
extern int DAT_00456AEC;
extern int DAT_00456AD8;
extern int DAT_00456AE4;
extern int DAT_00456AF0;
extern int DAT_00456AF4;
extern int DAT_00456AF8;
extern int DAT_00456B04;
extern int DAT_004577B0;
extern int DAT_004A2710;
extern volatile int DAT_004626FC;
extern int DAT_00455B70;
extern int DAT_00455B74;
extern int DAT_004A2924;
extern int DAT_00455CC4;
extern int DAT_00455D54;
extern int DAT_00455D30;
extern int DAT_00455CF4;
extern int DAT_00455D0C;
extern int DAT_004A27BC;
extern int DAT_004A27C0;
extern int DAT_004A27C4;
extern int DAT_004A27C8;
extern int DAT_004A27CC;
extern int DAT_004A27D0;
extern "C" void __cdecl FUN_0041B3B0();
extern "C" int __cdecl MEM_AllocMem_004096c0(int);
extern "C" int __cdecl OBI_NewObjectIntroTracker_0040fda0(int*, int, int, int, int, int, int, int, int);
extern "C" void __cdecl OBI_IntroduceAllImmediate_0040f8c0(int);
extern "C" void __cdecl GOB_FreeRemovedObjects_00419b20();
extern "C" void __cdecl TracePrintf_Debug_00405390(int, ...);
extern "C" void __cdecl GOB_AddMapObject_00419870();
extern "C" void __cdecl ResetPlayerHP_00417e70();
extern "C" void __cdecl CAMERA_SomeKindOfLogic_00410280();
extern "C" void __cdecl OBI_IntroduceObjects_0040f910(int, int, int, int);
extern "C" void __cdecl MUS_StopMusic_00402f50();
extern "C" void __cdecl MUS_QueuePlay_00402e70(int);
extern "C" void __cdecl MUS_PlayMusic_00402f30();
extern "C" void __cdecl FUN_00402f90_Stub(int);
extern "C" void __cdecl StartInputPlayback_0040f740(int, int, int);
extern "C" void __cdecl FUN_00409970_BetweenLevelsTVFuzz();
extern "C" void __cdecl assertfail_00405350(int, int);
extern "C" void __cdecl M1_EnterLevel_00409a30(int level)
{
    int cameraXScroll = 0;
    int cameraYScroll = 0;
    int object_unk;
    int viewportWidthFixed = 0x1400000;
    int halfViewportWidthFixed = 0xa00000;
    DAT_004A2990_BlockAnims = level;
    DAT_00455B88 = 0; DAT_004593B8 = 0; DAT_004A2950 = 0; DAT_004A2A20 = 0;
    DAT_004A2ACC = 1; DAT_004A2A24 = 1; DAT_00455C48 = 1; DAT_004A2ABC = 1;
    DAT_004A2B04 = 0; DAT_004A2A38 = 0; DAT_004A2A1C = 0; DAT_004A293C = 0;
    DAT_004A2978 = 0; DAT_004A27FC = 0; DAT_004A2994 = 0; DAT_004A2948 = 0;
    DAT_004A2A7C = 0; DAT_00455C4C = 0; DAT_004A288C = 0; DAT_004A2A90 = 0;
    DAT_004A2940 = 0; DAT_00455B8C = 0; DAT_00455B90 = 0; DAT_004A2A04 = 1;
    DAT_004a2960_PausedUnk = 0; DAT_00455BE4 = 0; DAT_00458C7C = 0;
    DAT_00458C80 = 0; DAT_00458C84 = 0; DAT_00458C88 = 0;
    DAT_004626F4 = 1;
    DAT_004A2AC0 = *(unsigned short*)((int)&DAT_004577B0 + DAT_004A2964 * 8) & 0x80;
    DAT_00456018_gex_Init_unk = 0; DAT_00456B04 = 1; DAT_00458c78_ButtonUnk10 = 0;
    DAT_004A23DC = 0; DAT_004A23D8 = 0; DAT_004A23D4 = 0; DAT_004A2AC8 = 4;
    DAT_004a282c_startxPos = -1; DAT_004A23D0 = 0;
    FUN_0041B3B0();
    if ((DAT_00456ADC <= 0) && (*(unsigned char*)((int)&DAT_004A2710 + DAT_004A2964) != 0))
        DAT_00456ADC = (unsigned int)*(unsigned char*)((int)&DAT_004A2710 + DAT_004A2964);
    DAT_004626FC = 0;
    { int* introObjectEntry = *(int**)(*(int*)(DAT_004A2990_BlockAnims + 4) + 0x24); object_unk = *introObjectEntry;
      while (object_unk != 0) { introObjectEntry++; DAT_004626FC++; object_unk = *introObjectEntry; } }
    if (DAT_004626FC != 0) {
        DAT_004A2A78 = (int)MEM_AllocMem_004096c0(DAT_004626FC << 2);
        int* introObjectEntry = *(int**)(*(int*)(DAT_004A2990_BlockAnims + 4) + 0x24);
        if (*introObjectEntry != 0) { object_unk = 0; do { int v = *introObjectEntry; introObjectEntry++;
            v = OBI_NewObjectIntroTracker_0040fda0((int*)(v + 4), *(int*)v, (int)&GOB_AddMapObject_00419870, viewportWidthFixed, 0xf00000, 0, 0, DAT_00455B70, DAT_00455B74);
            *(int*)(DAT_004A2A78 + object_unk) = v; object_unk += 4; } while (*introObjectEntry != 0); }
    }
    object_unk = 0;
    if (DAT_004626FC > 0) { int offset = 0; do { object_unk++; OBI_IntroduceAllImmediate_0040f8c0(*(int*)(DAT_004A2A78 + offset)); offset += 4; } while (object_unk < DAT_004626FC); }
    GOB_FreeRemovedObjects_00419b20();
    TracePrintf_Debug_00405390((int)&DAT_00455CC4, DAT_004A2924);
    TracePrintf_Debug_00405390((int)&DAT_00455D54);
    if (DAT_004a2960_PausedUnk == 0) {
        if (DAT_004A27FC == 0) TracePrintf_Debug_00405390((int)&DAT_00455D30);
        else {
            *(int*)(DAT_004A27FC + 12) = DAT_004A2AD4;
            if (DAT_00456ADC < 1) { DAT_004A27BC = 0; DAT_004A27CC = 0; DAT_004A27C8 = 0; DAT_004A27C0 = 0; DAT_004A27C4 = 0; DAT_004A27D0 = 0; }
            else if (DAT_004a282c_startxPos < 0) assertfail_00405350((int)&DAT_00455D0C, DAT_00456ADC);
            else { *(int*)(DAT_004A27FC + 0x78) = DAT_004a282c_startxPos; *(int*)(DAT_004A27FC + 0x7c) = DAT_004A2830; *(int*)(DAT_004A27FC + 0x74) = 1; }
            if ((((DAT_004A2AC0 == 0) && (DAT_004A2964 != 0x44)) && (DAT_00456ADC < 1)) || (DAT_00456AE0 == 1)) { TracePrintf_Debug_00405390((int)&DAT_00455CF4); ResetPlayerHP_00417e70(); DAT_00455C28 = 0; }
            DAT_00456AEC = DAT_00456ADC; DAT_00456AD8 = -1; DAT_00456ADC = -1; DAT_00456AE4 = -1; DAT_00456AF0 = -1; DAT_00456AF4 = -1; DAT_00456AF8 = -1;
            DAT_004A292C = *(int*)(DAT_004A27FC + 0x78); cameraYScroll = *(int*)(DAT_004A27FC + 0x7c) - 0xa80000;
            cameraXScroll = DAT_004A292C - halfViewportWidthFixed; DAT_004A2928 = *(int*)(DAT_004A27FC + 0x7c);
            if (cameraXScroll < 0) cameraXScroll = 0; if (cameraYScroll < 0) cameraYScroll = 0;
            object_unk = *(int*)(*(int*)(DAT_004A2990_BlockAnims + 4) + 4);
            if (object_unk - viewportWidthFixed <= cameraXScroll) cameraXScroll = object_unk - viewportWidthFixed - 0x10000;
            object_unk = *(int*)(*(int*)(DAT_004A2990_BlockAnims + 4) + 8);
            if (object_unk + -0xf00000 <= cameraYScroll) cameraYScroll = object_unk + -0xf10000;
            DAT_004A2A38 = cameraXScroll; DAT_004A2A1C = cameraYScroll;
            object_unk = 0x10; do { CAMERA_SomeKindOfLogic_00410280(); object_unk--; } while (object_unk != 0);
        }
    }
    *(volatile short *)&DAT_004A2A94 = 0; *(volatile int *)&DAT_004A2974 = DAT_004A2A38;
    *(volatile short *)&DAT_004A2A96 = 0; *(volatile int *)&DAT_004A2988 = DAT_004A2A1C;
    if (DAT_004A2AD0 == 0) { DAT_004A2A40 = 1; object_unk = 0;
        if (DAT_004626FC > 0) { int index = 0; do { OBI_IntroduceObjects_0040f910(*(int*)(DAT_004A2A78 + object_unk), cameraXScroll, cameraYScroll, 1); object_unk += 4; ++index; } while (index < DAT_004626FC); }
        DAT_004A2A40 = 0; }
    if (DAT_004A2A14 != 0) { if (DAT_004A2A88 == 0) MUS_StopMusic_00402f50(); else { MUS_QueuePlay_00402e70(DAT_004A2A88); MUS_PlayMusic_00402f30(); }
        FUN_00402f90_Stub(DAT_00455C38); int pendingMusicTrack = DAT_004A2A14; DAT_004A2A14 = 0; DAT_004A2A08 = pendingMusicTrack; }
    if (DAT_004A2A0C != 0) StartInputPlayback_0040f740(0, DAT_004A2968, 0);
    DAT_004626F0 = DAT_00455C3C; DAT_004A2A98 = DAT_004A2964; FUN_00409970_BetweenLevelsTVFuzz();
}
}