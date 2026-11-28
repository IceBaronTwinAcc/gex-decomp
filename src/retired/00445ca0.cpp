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
extern int probe_pad_47;
extern int probe_pad_48;
extern int probe_pad_49;
}
extern "C" int DAT_00450008; extern "C" int DAT_0045000C; extern "C" int DAT_00450010; extern "C" int DAT_00450014; extern "C" int DAT_00450018; extern "C" int DAT_0045001C;
extern "C" int _DAT_004a2b24; extern "C" int _DAT_004A2B30; extern "C" unsigned int _DAT_004a2f58; extern "C" unsigned int _DAT_004a2f5c;
extern "C" int _DAT_004a2f60; extern "C" int _DAT_004a2f64; extern "C" int _DAT_004a2f6c_DrawTilesTileHolder; extern "C" int _DAT_004a2f78_TileRelated;
extern "C" int _DAT_004a2f88; extern "C" unsigned int _DAT_004a2f8c; extern "C" int _FUN_004A33AC;
extern "C" int __cdecl FUN_00402400_InnerGraphicsTilesMostInner(unsigned char,unsigned char,unsigned char,unsigned short,int);
extern "C" void __cdecl FUN_00445ca0_DrawTilesInner4(unsigned char *commandBytes) {
 int x,y,width,height,visibleExtent;
 _DAT_004a2f58=commandBytes[12]; _DAT_004a2f5c=commandBytes[13]; _DAT_004a2f60=*(short*)(commandBytes+8); _DAT_004a2f64=*(short*)(commandBytes+10); _DAT_004a2f8c=*(short*)(commandBytes+16); _DAT_004a2f88=*(short*)(commandBytes+18);
 _DAT_004a2f6c_DrawTilesTileHolder=FUN_00402400_InnerGraphicsTilesMostInner(commandBytes[4],commandBytes[5],commandBytes[6],*(unsigned short*)(commandBytes+14),16);
 x=_DAT_004a2f60;y=_DAT_004a2f64;width=_DAT_004a2f8c;height=_DAT_004a2f88;
 if(width<=0||height<=0||x>=DAT_0045000C)return;
 if(x<DAT_00450008){visibleExtent=x+width-DAT_00450008;if(visibleExtent<=0)return;x=width-visibleExtent;_DAT_004a2f60+=x;_DAT_004a2f58+=x;_DAT_004a2f8c=visibleExtent>DAT_00450018?DAT_00450018:visibleExtent;}
 else {visibleExtent=x+width-DAT_0045000C;if(visibleExtent>=0)_DAT_004a2f8c-=visibleExtent;}
 if(y>=DAT_00450014)return;
 if(y<DAT_00450010){visibleExtent=y+height-DAT_00450010;if(visibleExtent<=0)return;y=height-visibleExtent;_DAT_004a2f64+=y;_DAT_004a2f5c+=y;_DAT_004a2f88=visibleExtent>DAT_0045001C?DAT_0045001C:visibleExtent;}
 else {visibleExtent=y+height-DAT_00450014;if(visibleExtent>=0)_DAT_004a2f88-=visibleExtent;}
 {
  unsigned char *sourcePixels=(unsigned char*)(_DAT_004a2f78_TileRelated+(_DAT_004a2f5c<<11)+(_DAT_004a2f58>>1));
  unsigned short *destinationPixels=(unsigned short*)(_FUN_004A33AC+(_DAT_004a2f64<<11)+(_DAT_004a2f60<<1));
  int *palette=(int*)_DAT_004a2f6c_DrawTilesTileHolder,n,pixelColor,paletteIndexLow,paletteIndexHigh,textureXIsOdd;
  unsigned int q=_DAT_004a2f8c; _DAT_004A2B30=0x800-(int)(q>>1);_DAT_004a2b24=0x800-(int)(q<<1);
  for(;_DAT_004a2f88;--_DAT_004a2f88){ n=q;textureXIsOdd=_DAT_004a2f58&1;
   if(!textureXIsOdd){if(!((q)&1)){n>>=2;if(n)goto A;}
    else{_DAT_004a2b24+=2;n-=2;for(;n>=0;n-=2){paletteIndexLow=*sourcePixels&15;paletteIndexHigh=*sourcePixels++>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}pixelColor=palette[paletteIndexHigh-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[1]&0x7bde)>>1;destinationPixels[1]=pixelColor;}destinationPixels+=2;}paletteIndexLow=*sourcePixels&15;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}}
   } else {if(q&1){_DAT_004a2b24+=2;} n-=2; for(;n>=0;n-=2){paletteIndexLow=sourcePixels[1]&15;paletteIndexHigh=*sourcePixels++>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}pixelColor=palette[paletteIndexHigh-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[1]&0x7bde)>>1;destinationPixels[1]=pixelColor;}destinationPixels+=2;}if(q&1){paletteIndexLow=*sourcePixels>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}}}
   goto row;
A: paletteIndexLow=*sourcePixels&15;paletteIndexHigh=*sourcePixels++>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}pixelColor=palette[paletteIndexHigh-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[1]&0x7bde)>>1;destinationPixels[1]=pixelColor;}destinationPixels+=2;
   n=q>>2;while(--n){paletteIndexLow=*sourcePixels&15;paletteIndexHigh=*sourcePixels++>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[0]&0x7bde)>>1;destinationPixels[0]=pixelColor;}pixelColor=palette[paletteIndexHigh-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[1]&0x7bde)>>1;destinationPixels[1]=pixelColor;}paletteIndexLow=sourcePixels[0]&15;paletteIndexHigh=sourcePixels[0]>>4;pixelColor=palette[paletteIndexLow-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[2]&0x7bde)>>1;destinationPixels[2]=pixelColor;}pixelColor=palette[paletteIndexHigh-1]>>16;if(pixelColor){if(pixelColor<0)pixelColor=(pixelColor>>1&0x3def)+(destinationPixels[3]&0x7bde)>>1;destinationPixels[3]=pixelColor;}sourcePixels++;destinationPixels+=4;}
row: destinationPixels=(unsigned short*)((char*)destinationPixels+_DAT_004a2b24);sourcePixels+=_DAT_004A2B30;
  }
 }
}