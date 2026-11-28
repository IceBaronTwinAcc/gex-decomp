typedef struct GXObject {
    unsigned char _pad0[0x6c];
    int gob_flags;
    int gob_type;
    unsigned char _pad74[0x50];
    int gob_angle;
    unsigned char _padC8[0x48];
    int gob_110;
} GXObject;
extern "C" {
extern int DAT_004A0264;
extern unsigned int DAT_00457210[];
extern int DAT_00456b08[];
extern int DAT_00456c70[];
extern int DAT_00456dd8[];
extern int INT_ARRAY_00456f40[];
extern int DAT_00457e98[];
extern int D_00455B94;
extern int D_00455B98;
extern int D_004A2984;
extern int D_004A2938;
extern int D_00462D34;
extern int D_00462E08;
extern unsigned int D_00462D30;
extern int D_00457E80;
extern int D_00462D84;
extern volatile int D_00462D78;
extern int DAT_00455B9C;
extern int DAT_00455BA0;
extern int DAT_00455BA4;
extern int DAT_00455BA8;
extern int DAT_00455BAC;
extern int DAT_00455BB0;
extern int DAT_00455BB4;
extern int DAT_00455BB8;
extern int DAT_00455BBC;
extern int DAT_00455BC0;
extern int DAT_00455BC4;
extern int DAT_00455BC8;
extern int DAT_00455BCC;
extern int DAT_00455BD0;
extern int D_00455BD4;
extern int D_00455BD8;
extern int D_00455BDC;
extern int D_00455BE0;
extern int DAT_004a2930;
extern int D_00457ED8;
void __cdecl player_set_collision_limit_pairs(int value);
void __cdecl player_load_state_collision_parameters(GXObject *gob)
{
    unsigned int index;
    D_00455B94 = DAT_00456b08[gob->gob_type]
        + (DAT_004A0264 && (*(DAT_00457210 + gob->gob_type) & 1) ? DAT_00456c70[gob->gob_type] : 0);
    D_00455B98 = DAT_00456c70[gob->gob_type]
        + (DAT_004A0264 && (DAT_00457210[gob->gob_type] & 1) ? DAT_00456b08[gob->gob_type] : 0);
    D_004A2984 = DAT_00456dd8[gob->gob_type];
    D_004A2938 = INT_ARRAY_00456f40[gob->gob_type];
    D_00462D34 = gob->gob_type;
    D_00462E08 = gob->gob_110;
    D_00462D30 = DAT_00457210[gob->gob_type] >> 28;
    switch (D_00462D30) {
    case 0:
        if (D_00462D34 == 9)
            D_00457E80 = 0;
        else if (!D_00457E80)
            D_00457E80 = 1;
        D_00462D84 = 0;
        D_00462D78 = -1;
        DAT_00455B9C = 0xe00000;
        DAT_00455BA0 = 0xe80000;
        DAT_00455BA4 = 0x580000;
        DAT_00455BA8 = 0x600000;
        if (D_00457E80 == 1) {
            DAT_00455BAC = 0xb40000;
            DAT_00455BB0 = 0xb40000;
        } else {
            DAT_00455BAC = 0x780000;
            DAT_00455BB0 = 0xb40000;
        }
        DAT_00455BBC = DAT_00455BAC;
        DAT_00455BC0 = DAT_00455BB0;
        DAT_004a2930 = DAT_00455BC0;
        break;
    case 1:
        D_00462D84 = 0;
        D_00462D78 = -1;
        DAT_00455B9C = 0xe00000;
        DAT_00455BA0 = 0xe80000;
        DAT_00455BA4 = 0x580000;
        DAT_00455BA8 = 0x600000;
        DAT_00455BAC = 0x780000;
        DAT_00455BB0 = 0xb40000;
        DAT_00455BBC = 0x780000;
        DAT_00455BC0 = 0xb40000;
        DAT_004a2930 = 0xb40000;
        break;
    case 2:
        D_00457E80 = 0;
        index = (gob->gob_flags & 0x80000000 ? 8 : 0) | gob->gob_angle >> 21;
        D_00462D84--;
        if (index != D_00462D78) {
            if (D_00462D84 <= 0)
                D_00462D78 = index;
            else
                index = D_00462D78;
        } else
            D_00462D84 = 0;
        player_set_collision_limit_pairs(DAT_00457e98[index]);
        DAT_004a2930 = 0;
        break;
    case 3:
        D_00457E80 = 0;
        D_00462D84 = 0;
        DAT_00455B9C = 0x960000;
        DAT_00455BA0 = 0xaa0000;
        DAT_00455BA4 = 0x960000;
        DAT_00455BA8 = 0xaa0000;
        DAT_00455BAC = 0x960000;
        DAT_00455BB0 = 0xaa0000;
        DAT_00455BB4 = 0x960000;
        DAT_00455BB8 = 0xaa0000;
        DAT_00455BBC = 0x960000;
        DAT_00455BC0 = 0xaa0000;
        D_00462D78 = -1;
        DAT_004a2930 = 0;
        break;
    case 4:
        D_00457E80 = 0;
        D_00462D84 = 0;
        D_00462D78 = -1;
        DAT_00455B9C = 0xe00000;
        DAT_00455BA0 = 0xe80000;
        DAT_00455BA4 = 0x580000;
        DAT_00455BA8 = 0x600000;
        DAT_00455BAC = 0x780000;
        DAT_00455BB0 = 0xb40000;
        DAT_00455BBC = 0x780000;
        DAT_00455BC0 = 0xb40000;
        DAT_004a2930 = 0xb40000;
        break;
    case 5:
        D_00457E80 = 0;
        DAT_004a2930 = 0;
        break;
    }
    if (D_00457ED8) {
        DAT_00455BC4 = DAT_00455B9C;
        DAT_00455BC8 = DAT_00455BA0;
        DAT_00455BCC = DAT_00455BA4;
        DAT_00455BD0 = DAT_00455BA8;
        D_00455BD4 = DAT_00455BAC;
        D_00455BD8 = DAT_00455BB0;
        D_00455BDC = DAT_00455BAC;
        D_00455BE0 = DAT_00455BB0;
    }
}
}