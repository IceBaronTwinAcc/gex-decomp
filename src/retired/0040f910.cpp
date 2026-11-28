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
extern "C" {
typedef void (__cdecl *ObjectCallback)(unsigned int*, int*);
typedef struct ObjectSet { unsigned int* objects; ObjectCallback callback; int count; int unk0c; int unk10; int xFirst; int xLast; int yFirst; int yLast; int prevX; int prevY; int width; int height; int radius; } ObjectSet;
void __cdecl OBI_IntroduceObjects_0040f910(ObjectSet* objectSet, int cameraX, int cameraY, int initialize) {
 unsigned int* objects=objectSet->objects; int radius=objectSet->radius; int left,top,lastIndex,right,bottom,deltaY,deltaX;
 left=cameraX-radius; right=cameraX+objectSet->width+radius; top=cameraY-radius; bottom=cameraY+objectSet->height+radius; deltaX=cameraX-objectSet->prevX; lastIndex=objectSet->count-1; deltaY=cameraY-objectSet->prevY;
 if(initialize!=0) { unsigned int* object=objects; unsigned int packedPosition=*object; int index; for(index=0;((int)(packedPosition&0xffff0000)<left&&index!=lastIndex);++index){packedPosition=object[4];object+=4;} objectSet->xFirst=index<=0?index:index-1;objectSet->xLast=index;deltaX=1; unsigned int* sortedIndices=objects+1;packedPosition=objects[(objects[1]>>16)*4];for(index=0;((int)(packedPosition<<16)<top&&index!=lastIndex);++index){sortedIndices+=4;packedPosition=objects[(*sortedIndices>>16)*4];}objectSet->yFirst=index<=0?index:index-1;objectSet->yLast=index;deltaY=1; }
 if(deltaX<0){int index=objectSet->xFirst;unsigned int* object=objects+index*4;unsigned int packedPosition=*object;int x=(int)(packedPosition&0xffff0000);int y=(int)(packedPosition<<16);while(left<=x){if(top<=y&&y<=bottom&&(object[1]&0x8000)==0)objectSet->callback(object,(int*)objectSet);if(index==0)break;--index;object-=4;packedPosition=*object;x=(int)(packedPosition&0xffff0000);y=(int)(packedPosition<<16);}objectSet->xFirst=index;index=objectSet->xLast;object=objects+index*4;while(right<(int)(*object&0xffff0000)){if(index==0)break;--index;object-=4;}if(index<lastIndex)++index;objectSet->xLast=index;}
 else if(deltaX>0){int index=objectSet->xLast;unsigned int* object=objects+index*4;unsigned int packedPosition=*object;int x=(int)(packedPosition&0xffff0000);int y=(int)(packedPosition<<16);while(x<=right){if(top<=y&&y<=bottom&&(object[1]&0x8000)==0)objectSet->callback(object,(int*)objectSet);if(index==lastIndex)break;++index;object+=4;packedPosition=*object;x=(int)(packedPosition&0xffff0000);y=(int)(packedPosition<<16);}objectSet->xLast=index;index=objectSet->xFirst;object=objects+index*4;while((int)(*object&0xffff0000)<left){if(index==lastIndex)break;++index;object+=4;}if(index!=0)--index;objectSet->xFirst=index;}
 if(deltaY<0){int index=objectSet->yFirst;unsigned int* sortedIndices=objects+index*4+1;unsigned int objectIndex=*sortedIndices>>16;unsigned int* object=objects+objectIndex*4;unsigned int packedPosition=*object;int x=(int)(packedPosition&0xffff0000);int y=(int)(packedPosition<<16);while(y>=top){if(left<=x&&x<=right&&(object[1]&0x8000)==0)objectSet->callback(object,(int*)objectSet);if(index==0)break;--index;sortedIndices-=4;objectIndex=*sortedIndices>>16;object=objects+objectIndex*4;packedPosition=*object;x=(int)(packedPosition&0xffff0000);y=(int)(packedPosition<<16);}objectSet->yFirst=index;index=objectSet->yLast;sortedIndices=objects+index*4+1;while(bottom<(int)(objects[(*sortedIndices>>16)*4]<<16)&&index!=0){--index;sortedIndices-=4;}objectSet->yLast=index;}
 else if(deltaY>0){int index=objectSet->yLast;unsigned int* sortedIndices=objects+index*4+1;unsigned int objectIndex=*sortedIndices>>16;unsigned int* object=objects+objectIndex*4;unsigned int packedPosition=*object;int x=(int)(packedPosition&0xffff0000);int y=(int)(packedPosition<<16);while(y<=bottom){if(left<=x&&x<=right&&(object[1]&0x8000)==0)objectSet->callback(object,(int*)objectSet);if(index==lastIndex)break;++index;sortedIndices+=4;objectIndex=*sortedIndices>>16;object=objects+objectIndex*4;packedPosition=*object;x=(int)(packedPosition&0xffff0000);y=(int)(packedPosition<<16);}objectSet->yLast=index;index=objectSet->yFirst;sortedIndices=objects+index*4+1;while((int)(objects[(*sortedIndices>>16)*4]<<16)<top){if(index==lastIndex)break;++index;sortedIndices+=4;}if(index!=0)--index;objectSet->yFirst=index;}
 objectSet->prevX=cameraX;objectSet->prevY=cameraY;
}
}
