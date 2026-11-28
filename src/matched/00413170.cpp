typedef struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58];
    unsigned int gob_flags;
    int gob_state;
    unsigned char _pad74[0x98 - 0x74];
    int gob_work0;
    int gob_work1;
    int gob_work2;
    int gob_work3;
    unsigned char _pada8[0xc4 - 0xa8];
    int gob_angle;
} GXObject;
typedef struct BUTTON_RECORD {
    unsigned char buttonLeft, buttonRight, buttonUp, buttonDown;
    unsigned char buttonA, buttonB, buttonC, buttonX, buttonL, buttonR, buttonStart;
    unsigned char unkB[4];
} BUTTON_RECORD;
typedef struct GXInputRecord {
    BUTTON_RECORD gxir_padButtons;
    BUTTON_RECORD gxir_padJustOnButtons;
    unsigned char _pad1e[2];
    unsigned int gxir_dValue;
} GXInputRecord;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern int decl_pad_8;
extern int decl_pad_9;
extern unsigned int DAT_004A02A0;
extern unsigned int DAT_00458758[];
void __cdecl GOB_ResetState_00420bc0(GXObject *gob);
void __cdecl InitPlayerSideSlap_004135a0(GXObject *gex);
void __cdecl InitPlayerTailWhap_004136d0(GXObject *gex);
void __cdecl PlayerSideSpin_004130a0(GXObject *gex);
void __cdecl InitPlayerSideSpin_00413170(GXObject *gex)
{
    unsigned int inputDirection;
    unsigned int facingDirection;
    unsigned int next;
    unsigned int prev;
    inputDirection = DAT_004A02A0;
    facingDirection = DAT_00458758[(gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21];
    GOB_ResetState_00420bc0(gex);
    next = (facingDirection & 7) + 1;
    prev = (facingDirection - 2 & 7) + 1;
    if (facingDirection == inputDirection || next == inputDirection || prev == inputDirection) {
        InitPlayerSideSlap_004135a0(gex);
        return;
    }
    if (inputDirection)
        inputDirection = (inputDirection + 3 & 7) + 1;
    if (facingDirection == inputDirection || next == inputDirection || prev == inputDirection) {
        InitPlayerTailWhap_004136d0(gex);
        return;
    }
    gex->gob_state = 0x48;
    gex->gob_work0 = 0;
    gex->gob_work1 = 0;
    gex->gob_work3 = 0;
    gex->gob_currentFrameIndex = 0;
    gex->gob_currentFrameGroup = 0x55;
    PlayerSideSpin_004130a0(gex);
}
}