struct TileCommand {
    unsigned int header;
    unsigned char red, green, blue, opcode;
    short x, y, width, height;
    unsigned short reserved[3];
    unsigned short texture;
};

typedef void (__cdecl *TileDraw)(TileCommand *);

extern "C" {
extern unsigned int D_004A33AC;
extern unsigned int D_004A2F78;
extern unsigned char DAT_004A2F90;
extern unsigned char DAT_004A33A0;
extern TileDraw D_004610D8[4], D_004610E8[4];
void __cdecl FUN_00448710_InnerGraphicsTiles1(TileCommand *, unsigned int);
void __cdecl FUN_00446890_InnerGraphicsTiles2(TileCommand *, unsigned int);
void __cdecl FUN_00447850_InnerGraphicsTiles3(TileCommand *, unsigned int);
void __cdecl FUN_004466a0_DrawBoxBehindText(int, int, unsigned int, int, unsigned int, int);
}

static __inline unsigned short tileColour(const TileCommand *command)
{
    return ((command->blue & 0xf8) << 7) |
           ((command->green & 0xf8) << 2) | (command->red >> 3);
}

extern "C" void __cdecl FUN_00444dc0_InnerGraphics_Tiles(TileCommand *command)
{
    unsigned char opcode = command->opcode;
    unsigned int transparency = opcode & 2;
    switch (opcode) {
    case 0x2c:
    case 0x2e: {
        unsigned int texture = command->texture;
        unsigned int palette = D_004A33AC + ((texture & 15) << 7);
        D_004A2F78 = palette;
        if (texture & 0x10)
            D_004A2F78 = palette + 0x80000;
        unsigned char mode = (unsigned char)((texture >> 7) & 3);
        DAT_004A2F90 = mode;
        switch (mode) {
        case 0:
            FUN_00448710_InnerGraphicsTiles1(command, transparency);
            return;
        case 1:
            FUN_00446890_InnerGraphicsTiles2(command, transparency);
            return;
        case 2:
            FUN_00447850_InnerGraphicsTiles3(command, transparency);
            return;
        case 3:
            // The original executes INT3 here.
            return;
        }
        return;
    }
    case 0x60:
    case 0x62:

        {
            unsigned short colour = tileColour(command);
            int width = command->width;
            int height = command->height;
            FUN_004466a0_DrawBoxBehindText(command->x, command->y, width, height, colour, transparency);
            return;
        }

    case 0x64:
    case 0x66:
        if (transparency)
            D_004610E8[DAT_004A2F90](command);
        else
            D_004610D8[DAT_004A2F90](command);
        return;
    case 0x68:
    case 0x6a:
        FUN_004466a0_DrawBoxBehindText(command->x, command->y, 1, 1,
                                     tileColour(command), transparency);
        return;
    case 0x70:
    case 0x72:
        FUN_004466a0_DrawBoxBehindText(command->x, command->y, 8, 8,
                                     tileColour(command), transparency);
        return;
    case 0x78:
    case 0x7a:
        FUN_004466a0_DrawBoxBehindText(command->x, command->y, 16, 16,
                                     tileColour(command), transparency);
        return;
    case 0xe1: {
        unsigned char *data = (unsigned char *)command;
        unsigned int texture = *(unsigned int *)(data + 4) & 0x1ff;
        unsigned int palette = D_004A33AC + ((texture & 15) << 7);
        D_004A2F78 = palette;
        if (texture & 0x10)
            D_004A2F78 = palette + 0x80000;
        DAT_004A2F90 = (unsigned char)(texture >> 7);
        DAT_004A33A0 = (*(unsigned int *)(data + 4) & 0x30) ? 0x30 : 0;
        return;
    }
    }
}
