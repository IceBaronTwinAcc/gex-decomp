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
}
typedef struct DR_MODE { void *tag; unsigned int code[2]; } DR_MODE; typedef struct SPRT { void *tag; unsigned char r0,g0,b0,code; short x0,y0; unsigned char u0,v0; unsigned short clut; short w,h; } SPRT; typedef struct RECT { short x,y,w,h; } RECT; typedef struct IMAGE { int f0,f4,f8; RECT rect; } IMAGE;
extern "C" { extern int decl_pad_0,decl_pad_1,decl_pad_2,decl_pad_3,decl_pad_4,decl_pad_5,decl_pad_6,decl_pad_7,decl_pad_8,decl_pad_9,decl_pad_10,decl_pad_11,decl_pad_12,decl_pad_13,decl_pad_14,decl_pad_15;
extern char *DAT_004a2adc_Tiles2,*PTR_004a2ae4,*DAT_004a2ae0_TilesBack1; extern void **DAT_004A2B18,**DAT_004A2B14,**DAT_004A2B0C,**DAT_004A2B10;
extern unsigned int DAT_00460678; extern char DAT_00460674; extern int DAT_00460258,DAT_0046A534; extern unsigned char DAT_004a2af8_InitUnk4,DAT_004a2af9_InitUnk5,DAT_004a2afa_InitUnk6; extern unsigned char DAT_0046A5A1,DAT_0046A5A2,DAT_0046A5A3,DAT_0046A5FD,DAT_0046A5FE,DAT_0046A5FF;
IMAGE *__cdecl image_cache_get_single_record(void*); unsigned short __cdecl tile_cache_get_palette_slot(int); void __cdecl tiles_set_packet_vram_offset(DR_MODE*,int,int,int,void*);
void __cdecl graphics_prepare_background_packets(unsigned int mode) { IMAGE *img; unsigned short clut; DR_MODE *dm; SPRT *sp; int x,y;
if(mode==DAT_00460678&&DAT_00460674){img=image_cache_get_single_record(&DAT_00460258);clut=tile_cache_get_palette_slot(DAT_0046A534);
if(PTR_004a2ae4+0x18>DAT_004a2adc_Tiles2){PTR_004a2ae4=DAT_004a2ae0_TilesBack1+0x18;dm=(DR_MODE*)DAT_004a2ae0_TilesBack1;}else{PTR_004a2ae4+=0x18;dm=(DR_MODE*)(PTR_004a2ae4-0x18);}
tiles_set_packet_vram_offset(dm,0,1,(*(unsigned int*)&img->rect&0x1000000)>>20|(int)(*(unsigned int*)&img->rect&0x3c0|0x800)>>6,0);
*DAT_004A2B18=dm;DAT_004A2B18=(void**)dm;dm[1]=dm[0];*DAT_004A2B14=&dm[1];DAT_004A2B14=(void**)&dm[1];
for(x=0;x<0x140;x+=0x40)for(y=0;y<0xf0;y+=0x20){if(PTR_004a2ae4+0x28>DAT_004a2adc_Tiles2){PTR_004a2ae4=DAT_004a2ae0_TilesBack1+0x28;sp=(SPRT*)DAT_004a2ae0_TilesBack1;}else{PTR_004a2ae4+=0x28;sp=(SPRT*)(PTR_004a2ae4-0x28);}
sp->code=0x64;sp->x0=x;sp->y0=y;sp->w=0x40;sp->h=0x20;sp->u0=img->rect.x<<2;sp->v0=img->rect.y;sp->clut=clut;sp->r0=DAT_004a2afa_InitUnk6;sp->g0=DAT_004a2af9_InitUnk5;sp->b0=DAT_004a2af8_InitUnk4;
*DAT_004A2B18=sp;DAT_004A2B18=(void**)sp;*(sp + 1)=sp[0];*DAT_004A2B14=&sp[1];DAT_004A2B14=(void**)&sp[1];}}
else if(mode!=DAT_00460678){DAT_00460678=mode;DAT_00460674=0;DAT_0046A5A1=DAT_0046A5FD=(mode>>7)&0xf8;DAT_0046A5A2=DAT_0046A5FE=(mode>>2)&0xf8;DAT_0046A5A3=DAT_0046A5FF=mode<<3;}
DAT_004A2B0C=DAT_004A2B18;DAT_004A2B10=DAT_004A2B14; }} 