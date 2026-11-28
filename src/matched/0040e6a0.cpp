typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x54]; int f54; unsigned char _pad58[0x8];
    void (__cdecl *draw)(GXObject *gob); unsigned char _pad64[0x14];
    int xpos; int ypos; unsigned char _pad80[0x1c]; char *text;
    unsigned char _pada0[0x14]; unsigned int fb4;
};
extern "C" {
extern int DAT_00462C80, DAT_004A2AC8;
extern char DAT_00456338, DAT_0045633c;
extern unsigned char DAT_004A0294, DAT_004A0295, DAT_004A0292, DAT_004A028F;
extern unsigned char D_004A0290, D_004A0291;
extern char DAT_00487FD4;
extern unsigned char FUN_004A0200[];
extern int DAT_00487FF8, DAT_00462C7C, DAT_004A291C;
extern int DAT_004a2918_LevelObjectsListEnd, DAT_004a2920_LoadLevelUnk5;
extern int DAT_00455C08, DAT_00455C0C, FUN_00455C10, DAT_004A2A7C;
extern char *DAT_00487FE4;
void __cdecl SND_PlaySoundNoPosition_0041a360(int,int);
void __cdecl MainMenuButtonDraw_0040c340(GXObject*);
GXObject *__cdecl GOB_FindWithWork0_0040c110(int,int);
int __cdecl PasswordIsValid_004295c0(unsigned char*);
void __cdecl PasswordEnterLevel_00429940(void);
void __cdecl music_stop_unless_level_reuses_track(int);
void __cdecl input_restore_saved_bindings(void);
void __cdecl PasswordMenuDraw_0040e6a0(GXObject *gob) {
 char *oldText=gob->text; int oldX=gob->xpos, oldY=gob->ypos, oldFrame=gob->f54; GXObject *button; int i; char str[2];
 gob->f54=-1;
 if(DAT_004A2AC8>DAT_00462C80) {
  DAT_00456338=0;
  if(DAT_004A0294 || DAT_00487FD4==0xd) {
   if(PasswordIsValid_004295c0(FUN_004A0200)) {
    PasswordEnterLevel_00429940(); DAT_00455C08=DAT_004A291C; DAT_00455C0C=DAT_004a2918_LevelObjectsListEnd; music_stop_unless_level_reuses_track(1); DAT_004A2A7C=1; FUN_00455C10=DAT_004a2920_LoadLevelUnk5; input_restore_saved_bindings(); DAT_00487FF8=0;
   } else { SND_PlaySoundNoPosition_0041a360(0x76,0xff); DAT_00456338=1; DAT_00462C80=DAT_004A2AC8+0x1e; }
  } else if(DAT_004A0295 || DAT_00487FD4==0x1b) {
   gob->xpos=0x280000; gob->ypos=0x500000; gob->text=(char*)FUN_004A0200; gob->f54=0; MainMenuButtonDraw_0040c340(gob); gob->draw=MainMenuButtonDraw_0040c340; DAT_0045633c=0;
   button=GOB_FindWithWork0_0040c110(0x7b,1); button->fb4&=~1;
   button=GOB_FindWithWork0_0040c110(0x7b,2); button->fb4&=~1;
   button=GOB_FindWithWork0_0040c110(0x7b,4); button->fb4|=1; button->draw=MainMenuButtonDraw_0040c340; SND_PlaySoundNoPosition_0041a360(0x44,0xff); DAT_00487FF8=0;
  } else if(D_004A0291 || DAT_00487FD4==0x26) {
   if(++FUN_004A0200[DAT_00462C7C]>'Z') FUN_004A0200[DAT_00462C7C]='A'; SND_PlaySoundNoPosition_0041a360(0x45,0xff);
  } else if(DAT_004A0292 || DAT_00487FD4==0x28) {
   if(--FUN_004A0200[DAT_00462C7C]<'A') FUN_004A0200[DAT_00462C7C]='Z'; SND_PlaySoundNoPosition_0041a360(0x45,0xff);
  } else if(DAT_004A028F || DAT_00487FD4==0x25 || DAT_00487FD4==8) {
   if(DAT_00462C7C) { DAT_00462C7C--; SND_PlaySoundNoPosition_0041a360(0x45,0xff); }
  } else if(D_004A0290 || DAT_00487FD4==0x27) {
   if(DAT_00462C7C<7) { DAT_00462C7C++; SND_PlaySoundNoPosition_0041a360(0x45,0xff); }
  } else if((DAT_00487FD4>='a'&&DAT_00487FD4<='z')||(DAT_00487FD4>='A'&&DAT_00487FD4<='Z')) {
   if(DAT_00487FD4>'Z') DAT_00487FD4-=0x20;
   if(DAT_00462C7C!=7 || FUN_004A0200[DAT_00462C7C]!=DAT_00487FD4) SND_PlaySoundNoPosition_0041a360(0x45,0xff);
   FUN_004A0200[DAT_00462C7C]=DAT_00487FD4; if(DAT_00462C7C<7) DAT_00462C7C++;
  }
 }
 if(DAT_00456338) { gob->text=DAT_00487FE4; gob->xpos=0x280000; gob->ypos=0x500000; gob->f54=0; MainMenuButtonDraw_0040c340(gob); }
 else { gob->text=str; str[1]=0; gob->xpos=0x280000; gob->ypos=0x500000; for(i=0;i<8;i++){ gob->f54=DAT_00462C7C==i?0:-1; str[0]=FUN_004A0200[i]; MainMenuButtonDraw_0040c340(gob); gob->xpos+=0x120000; } }
 gob->text=oldText; gob->xpos=oldX; gob->ypos=oldY; gob->f54=oldFrame;
}
}
