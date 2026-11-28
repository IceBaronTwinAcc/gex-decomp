typedef struct ObjectIntroTracker {
    int field00;
    int field04;
    int field08;
    int field0C;
    int field10;
    int field14;
    int field18;
    int field1C;
    int field20;
    int field24;
    int field28;
    int *field2C;
    int field30;
    int field34;
    int field38;
} ObjectIntroTracker;

extern "C" void __cdecl OBI_InitializeObjectIntroTracker_0040fd50(ObjectIntroTracker *tracker, int param_2, int *param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
{
    tracker->field04 = param_2;
    tracker->field0C = param_5;
    tracker->field10 = param_6;
    tracker->field14 = -1;
    tracker->field18 = -1;
    tracker->field1C = -1;
    tracker->field20 = -1;
    tracker->field24 = -1;
    tracker->field28 = -1;
    tracker->field2C = param_3;
    tracker->field30 = param_4;
    tracker->field34 = param_7;
    tracker->field38 = param_8;
}
