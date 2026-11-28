extern "C" {
extern int DAT_00450008; extern int DAT_0045000C;
extern unsigned short *DAT_004a2f54_ppvBitsUnk; extern int FUN_004A33AC;
extern int DAT_004a2f6c_DrawTilesTileHolder; extern int DAT_004a2f78_TileRelated;
void __cdecl FUN_00447680_InnerGraphicsTiles2_Tiles2(int xRightFixed,int xLeftFixed,int textureXLeftFixed,int textureYLeftFixed,int textureXRightFixed,int textureYRightFixed,unsigned int screenYFixed,int blendEnabled) {
 int xStart=xLeftFixed>>16;
 int count,stepX,stepY,tx,ty;
 unsigned short color;
 if (DAT_00450008 >= xStart) return;
 int xEnd=xRightFixed>>16;
 if (DAT_0045000C <= xEnd) return;
 count=(xLeftFixed-xRightFixed)>>16;
 if (count==0) return;
 tx=textureXLeftFixed; ty=textureYLeftFixed;
 stepX=(textureXRightFixed-textureXLeftFixed)/count;
 stepY=(textureYRightFixed-textureYLeftFixed)/count;
 if (DAT_00450008 > xEnd) {
  int clip=DAT_00450008-xEnd;
  tx += clip*stepX; ty += clip*stepY; count += xEnd;
  int row=(int)(screenYFixed&0xffff001f)>>5;
  DAT_004a2f54_ppvBitsUnk=(unsigned short *)(row+DAT_00450008*2+(int)FUN_004A33AC);
  count -= DAT_00450008;
 } else {
  int row=(int)(screenYFixed&0xffff001f)>>5;
  DAT_004a2f54_ppvBitsUnk=(unsigned short *)(row+xEnd*2+(int)FUN_004A33AC);
 }
 if (DAT_0045000C-1 < xStart) count += (DAT_0045000C-1)-xStart;
 if (blendEnabled) {
  count += 1;
  if(count>0) do {
   unsigned char tile=*(unsigned char *)(((int)(ty&0xffff001f)>>5)+(tx>>16)+DAT_004a2f78_TileRelated);
   color=*(unsigned short *)(DAT_004a2f6c_DrawTilesTileHolder+(unsigned int)tile*2);
   if(color) { if(color<0x8000) *DAT_004a2f54_ppvBitsUnk=color; else *DAT_004a2f54_ppvBitsUnk=((*DAT_004a2f54_ppvBitsUnk&0x7bde)>>1)+((color&0x7bde)>>1); }
   DAT_004a2f54_ppvBitsUnk++; tx+=stepX; ty+=stepY; count--;
  } while(count!=0);
 } else {
  count++;
  if(count>0) do {
   unsigned char tile=*(unsigned char *)(((int)(ty&0xffff001f)>>5)+(tx>>16)+DAT_004a2f78_TileRelated);
   color=*(unsigned short *)(DAT_004a2f6c_DrawTilesTileHolder+(unsigned int)tile*2);
   if((unsigned short)color) *DAT_004a2f54_ppvBitsUnk=color;
   DAT_004a2f54_ppvBitsUnk++; tx+=stepX; ty+=stepY; count--;
  } while(count!=0);
 }
}
}