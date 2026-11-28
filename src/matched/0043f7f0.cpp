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
extern int probe_pad_30;
extern int probe_pad_31;
extern int probe_pad_32;
extern int probe_pad_33;
extern int probe_pad_34;
extern int probe_pad_35;
extern int probe_pad_36;
extern int probe_pad_37;
extern int probe_pad_38;
extern int probe_pad_39;
extern int probe_pad_40;
extern int probe_pad_41;
extern int probe_pad_42;
extern int probe_pad_43;
extern int probe_pad_44;
extern int probe_pad_45;
extern int probe_pad_46;
}
typedef struct DR_MODE { void *tag; unsigned int code[2]; } DR_MODE;
typedef struct SPRT { void *tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char u0,v0; unsigned short paletteSlot; short w,h; } SPRT;
typedef struct Glyph { short u,v,w,h; } Glyph;
typedef struct Font { int graphics; char *data; unsigned char first; unsigned char last; char pad0a[6]; int spacing; } Font;
typedef struct GXObject { char pad0[0x78]; int xpos; int ypos; char pad80[0x174]; int stamp; int lastX; int lastY; } GXObject;
extern "C" {
extern int decl_pad_0; extern int decl_pad_1; extern int decl_pad_2; extern int decl_pad_3; extern int decl_pad_4; extern int decl_pad_5; extern int decl_pad_6;
extern char *DAT_004a2adc_Tiles2; extern char *PTR_004a2ae4; extern char *DAT_004a2ae0_TilesBack1;
extern void **DAT_004A2B18; extern void **DAT_004A2B14; extern Font *DAT_004a2af4;
extern unsigned short gFontAtlasTexturePage; extern short DAT_004A2B20; extern int gFontAtlasUOffset; extern int gFontAtlasVOffset;
extern GXObject *D_00459414; extern int DAT_004A2AC8; extern short DAT_004a2a96_CameraX_After; extern short DAT_004A2A94;
extern int D_004A2AF0; extern int D_004A2AEC;
extern unsigned char DAT_004a2af8_InitUnk4; extern unsigned char DAT_004a2af9_InitUnk5; extern unsigned char DAT_004a2afa_InitUnk6;
int __cdecl abs(int); unsigned short __cdecl tile_cache_get_palette_slot(int graphics);
void __cdecl tiles_set_packet_vram_offset(DR_MODE *p,int dfe,int dtd,int tpage,void *tw);
void __cdecl TXT_DrawPrint_0043f7f0(char *text) {
 unsigned short paletteSlot; DR_MODE *drawModePacket; DR_MODE *src; SPRT *spritePacket; SPRT *ssrc; Glyph *glyph; GXObject *trackedObject; short objectOffsetX; short objectOffsetY; int characterCode; int positionDelta;
 if (DAT_004a2adc_Tiles2 < PTR_004a2ae4 + 0x18) { PTR_004a2ae4=DAT_004a2ae0_TilesBack1+0x18; drawModePacket=(DR_MODE *)DAT_004a2ae0_TilesBack1; }
 else { PTR_004a2ae4+=0x18; drawModePacket=(DR_MODE *)(PTR_004a2ae4-0x18); }
 paletteSlot=tile_cache_get_palette_slot(DAT_004a2af4->graphics);
 tiles_set_packet_vram_offset(drawModePacket,0,1,gFontAtlasTexturePage,0); DAT_004A2B20=gFontAtlasTexturePage;
 *DAT_004A2B18=drawModePacket; DAT_004A2B18=(void **)drawModePacket; drawModePacket++; *drawModePacket=drawModePacket[-1]; *DAT_004A2B14=drawModePacket; DAT_004A2B14=(void **)drawModePacket;
 trackedObject=D_00459414;
 if (trackedObject && trackedObject->stamp-DAT_004A2AC8==-1) {
 positionDelta=trackedObject->xpos-trackedObject->lastX; if(positionDelta<0)positionDelta+=0x10000; objectOffsetX=(positionDelta>>17)-DAT_004a2a96_CameraX_After;
 positionDelta=D_00459414->ypos-D_00459414->lastY; if(positionDelta<0)positionDelta+=0x10000; objectOffsetY=(positionDelta>>17)-DAT_004A2A94;
 if(abs(objectOffsetY)+abs(objectOffsetX)>100){objectOffsetX=0;objectOffsetY=0;}
 } else {objectOffsetY=0;objectOffsetX=0;}
 while(*text){ characterCode=*text++; if(characterCode>='a'&&characterCode<='z')characterCode-=0x20;
 if((unsigned)characterCode>=DAT_004a2af4->first&&(unsigned)characterCode<=DAT_004a2af4->last){
 glyph=(Glyph *)(DAT_004a2af4->data+0x24)+(characterCode-DAT_004a2af4->first);
 if(DAT_004a2adc_Tiles2<PTR_004a2ae4+0x28){PTR_004a2ae4=DAT_004a2ae0_TilesBack1+0x28;spritePacket=(SPRT *)DAT_004a2ae0_TilesBack1;}
 else{PTR_004a2ae4+=0x28;spritePacket=(SPRT *)(PTR_004a2ae4-0x28);}
 spritePacket->code=0x64; spritePacket->x0=D_004A2AF0; spritePacket->y0=D_004A2AEC; spritePacket->w=glyph->w; spritePacket->h=glyph->h;
 spritePacket->r0=DAT_004a2afa_InitUnk6; spritePacket->g0=DAT_004a2af9_InitUnk5; spritePacket->b0=DAT_004a2af8_InitUnk4;
 spritePacket->u0=glyph->u+gFontAtlasUOffset; spritePacket->v0=glyph->v+gFontAtlasVOffset; spritePacket->paletteSlot=paletteSlot;
 *DAT_004A2B18=spritePacket; DAT_004A2B18=(void **)spritePacket; spritePacket++; *spritePacket=spritePacket[-1]; spritePacket->x0-=objectOffsetX; spritePacket->y0-=objectOffsetY;
 *DAT_004A2B14=spritePacket; DAT_004A2B14=(void **)spritePacket; D_004A2AF0+=DAT_004a2af4->spacing+glyph->w;
 } }
}
}