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
}
extern "C" {
int __cdecl abs(int);
extern short DAT_004A2A94;
extern short DAT_004a2a96_CameraX_After;
extern int *DAT_0046bc74_draw1data;
extern int *DAT_0046bc6c_drawunk1data;
extern int *DAT_0046bc70_draw4data;
extern int *DAT_0046bc68_drawunk4data;
extern int DAT_0046bc64_draw1ptr;
extern int DAT_0046bc58_drawunk1ptr;
extern int DAT_0046bc60_draw4ptr;
extern int DAT_0046bc5c_drawunk4ptr;
struct Tag { unsigned addr : 24; unsigned len : 8; };
struct TileMap { int f0,f4,f8,width,height,f14,f18,f1c,f20,f24,f28; int tiles[1]; };
void __cdecl tiles_queue_clipped_draw_packets(int, void *, int, int);
void __cdecl RM_DrawTiles_0043fb40(struct TileMap *map, void *gfx, int camX, int camY) {
 int cameraOffsetX, cameraOffsetY, rows, cols, x, n; int *p;
 cameraOffsetX = abs(DAT_004a2a96_CameraX_After) << 17;
 cameraOffsetY = abs(DAT_004A2A94) << 17;
 if (cameraOffsetY > camY) cameraOffsetY = camY; if (cameraOffsetX > camX) cameraOffsetX = camX;
 DAT_0046bc74_draw1data = &DAT_0046bc64_draw1ptr;
 DAT_0046bc6c_drawunk1data = &DAT_0046bc58_drawunk1ptr;
 DAT_0046bc58_drawunk1ptr = 0xffffff; DAT_0046bc64_draw1ptr = 0xffffff;
 ((struct Tag *)DAT_0046bc6c_drawunk1data)->len = 0;
 DAT_0046bc70_draw4data = &DAT_0046bc60_draw4ptr;
 DAT_0046bc68_drawunk4data = &DAT_0046bc5c_drawunk4ptr;
 DAT_0046bc5c_drawunk4ptr = 0xffffff; DAT_0046bc60_draw4ptr = 0xffffff;
 ((struct Tag *)DAT_0046bc68_drawunk4data)->len = 0;
 p = (int *)((char *)map + 0x2c + (((int)((camY-cameraOffsetY)&0xff3fffff)>>22)*map->width) + ((int)((camX-cameraOffsetX)&0xff3fffff)>>22));
 rows = (map->height-(camY>>24) != 1)+1; cols = map->width-((camX-cameraOffsetX)>>24); if(cols>3) cols=3;
 camX=-(camX&0xff0000); camY=-(camY&0xff0000);
 if(cameraOffsetX+camX>0) camX-=0x1000000; if(cameraOffsetY+camY>0) camY-=0x1000000;
 cameraOffsetY=map->width-cols;
 do { x=camX; n=cols; do { if(*p) tiles_queue_clipped_draw_packets(*p,gfx,x,camY); ++p; x+=0x1000000; } while(--n); p+=cameraOffsetY; camY+=0x1000000; } while(--rows);
}
}
