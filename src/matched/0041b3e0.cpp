extern "C" {
extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; extern int probe_pad_3; extern int probe_pad_4; extern int probe_pad_5; extern int probe_pad_6; extern int probe_pad_7; extern int probe_pad_8;
}
extern "C" {
extern void *PTR_ARRAY_004a23e0[4];
extern void *PTR_ARRAY_004a2400[];
extern void *DAT_004A23F0;
extern void *DAT_004A2410;
extern char D_00459230[];
extern char D_00459248[];
extern char D_0045927C[];
void __cdecl FUN_00405350(char *, ...);
void __cdecl FUN_00405390(char *, ...);
void __cdecl FUN_00419520(void **);
void __cdecl ob237Init_0041b3e0(void **object)
{
    long dataID = (long)object[0x26]; long subID; void **slot;
    switch (dataID) {
    case 1:
        subID=(long)object[0x27];
        if ((subID>=0)&&(subID<4)) { slot=&PTR_ARRAY_004a23e0[subID]; if (*slot!=0) { FUN_00405350(D_00459248,subID); FUN_00419520(object); return; } *slot=object[3]; FUN_00419520(object); return; }
        FUN_00405350(D_0045927C,subID); FUN_00419520(object); return;
    case 2: DAT_004A2410=object[3]; FUN_00419520(object); return;
    case 3: DAT_004A23F0=object[3]; FUN_00419520(object); return;
    case 4: PTR_ARRAY_004a2400[(long)object[0x27]]=object[3]; FUN_00419520(object); return;
    default: FUN_00405390(D_00459230,dataID); FUN_00419520(object); return;
    }
}
static void (__cdecl * volatile ob237Init_0041b3e0_reference)(void **) = ob237Init_0041b3e0;
}