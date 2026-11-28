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
}
extern "C" {
extern unsigned char FUN_004A0280, FUN_004A0281, DAT_004A0282, DAT_004A0283, DAT_004A0288, DAT_004A0293, DAT_004A0294, DAT_004A0295;
extern int DAT_00458c78_ButtonUnk10, DAT_004A0218_pState, FUN_004A2864, DAT_004A2990_BlockAnims;
void __cdecl FUN_00421cd0_xpos_ypos_related(int *); int __cdecl FUN_00421F90(int *); void __cdecl InitPlayerSideJump_004138b0(int *); void __cdecl InitPlayerSideTongueLash_00412960(int *); void __cdecl InitPlayerSideSpin_00413170(int *);
int __cdecl FUN_00411230(int, int *, int *, int *); void __cdecl InitPlayerFalling_004252b0(int *); unsigned int __cdecl FUN_00420c40_CheckWallCollision(int, unsigned int, unsigned int);
void __cdecl FUN_00411ff0_SideInside90Trans(int *, int, int); void __cdecl InitPlayerSideGetup_004125b0(int *); void __cdecl InitPlayerSideOutside90Trans_004123c0(int *); int __cdecl GOB_GetBlockAddress_00419fe0(int, unsigned int, unsigned int); int __cdecl M1_GetContourDataFromID_0040f100(int, unsigned int, unsigned int);
void __cdecl FUN_004120c0_SideInside90Trans(int *); void __cdecl InitPlayerStand_00424090(int *); void __cdecl InitPlayerDuck_00427850(int *); void __cdecl InitPlayerSideUTurn_00412750(int *);
void __cdecl PlayerPlatSideCrawl_00411380(int *player) {
 unsigned int u1,u2,u3,t; int idle; int r, step; int local3c, local30, local2c, local28[10];
 FUN_00421cd0_xpos_ypos_related(player);
 if(DAT_004A0294 || DAT_00458c78_ButtonUnk10 || (r=FUN_00421F90(player))==0){InitPlayerSideJump_004138b0(player);return;}
 if(DAT_004A0293){InitPlayerSideTongueLash_00412960(player);return;} if(DAT_004A0295){InitPlayerSideSpin_00413170(player);return;}
 local3c=0;step=(-(unsigned int)(DAT_004A0288==0)&0xfffe0000)+0x70000;idle=0;
 r=FUN_00411230(FUN_004A2864,local28,&local2c,&local30); if(!r){InitPlayerFalling_004252b0(player);return;}
 u2=player[0x1e];u3=player[0x1f];
 switch(((player[0x1b]&0x80000000U)>>0x1c)|(player[0x31]>>0x15)){
 case 0:
  if(DAT_004A0282){u1=(u3-step)-0x180000;t=FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims,u2,u1);if(t==0xc0000000){FUN_004A2864=0;FUN_00411ff0_SideInside90Trans(player,0,1);}else if((int)u1<local30){FUN_004A2864=0;InitPlayerSideGetup_004125b0(player);}else{player[0x1e]=u2;player[0x1f]=u3-step;local3c=1;}goto main;} if(DAT_004A0283)goto turn;goto still;
 default: goto main;
 case 2:
  if(FUN_004A0281){u1=u2+step+0x180000;t=FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims,u1,u3);if(t==0xc0000000){FUN_004A2864=0;FUN_00411ff0_SideInside90Trans(player,1,0);}else if((int)u1<local28[7]){player[0x1e]=u2+step;player[0x1f]=u3;local3c=1;}else InitPlayerSideOutside90Trans_004123c0(player);goto main;}if(FUN_004A0280)goto turn;goto still;
 case 4:
  if(DAT_004A0283){step=u3+step;u3=u2+0x10000;r=GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims,u3,step+0x180000);if(*(unsigned short*)(r+2)!=0){r=M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims,*(unsigned short*)(r+2),u3&0x1f0000);if(r!=0 && r-0x10000<=(int)((step+0x180000U)&0x1f0000)){FUN_004120c0_SideInside90Trans(player);return;}}r=GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims,u3,step-0x80000U);if(*(unsigned short*)(r+2)!=0){r=M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims,*(unsigned short*)(r+2),u3&0x1f0000);if(r!=0 && (((step-0x80000U)&0xffe00000)+r-0x10000<=step+0x180000U)){FUN_004120c0_SideInside90Trans(player);return;}}if((int)(step+0x180000)<local28[9]){player[0x1e]=u2;player[0x1f]=step;local3c=1;}else InitPlayerSideOutside90Trans_004123c0(player);goto main;}if(DAT_004A0282)goto turn;goto still;
 case 6: InitPlayerStand_00424090(player);goto main;
 case 8:
  if(DAT_004A0282){u1=(u3-step)-0x180000;t=FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims,u2,u1);if(t==0xc0000000){FUN_004A2864=0;FUN_00411ff0_SideInside90Trans(player,0,1);}else if(local2c<(int)u1){player[0x1e]=u2;player[0x1f]=u3-step;local3c=1;}else InitPlayerSideGetup_004125b0(player);goto main;}if(DAT_004A0283)goto turn;goto still;
 case 10: InitPlayerDuck_00427850(player);goto main;
 case 12:
  if(DAT_004A0283){step=u3+step;u3=u2-0x10000;u1=step+0x180000;r=GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims,u3,u1);if(*(unsigned short*)(r+2)!=0){r=M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims,*(unsigned short*)(r+2),u3&0x1f0000);if(r!=0 && r-0x10000<=(int)(u1&0x1f0000)){FUN_004120c0_SideInside90Trans(player);return;}}r=GOB_GetBlockAddress_00419fe0(DAT_004A2990_BlockAnims,u3,step-0x80000U);if(*(unsigned short*)(r+2)!=0){r=M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims,*(unsigned short*)(r+2),u3&0x1f0000);if(r!=0 && (((step-0x80000U)&0xffe00000)+r-0x10000<=u1)){FUN_004120c0_SideInside90Trans(player);return;}}if((int)u1<local28[9]){player[0x1e]=u2;player[0x1f]=step;local3c=1;}else InitPlayerSideOutside90Trans_004123c0(player);goto main;}if(DAT_004A0282)goto turn;goto still;
 case 14:
  if(FUN_004A0280){u1=(u2-step)-0x180000;t=FUN_00420c40_CheckWallCollision(DAT_004A2990_BlockAnims,u1,u3);if(t==0xc0000000){FUN_004A2864=0;FUN_00411ff0_SideInside90Trans(player,1,0);}else if(local28[6]<(int)u1){player[0x1e]=u2-step;player[0x1f]=u3;local3c=1;}else InitPlayerSideOutside90Trans_004123c0(player);goto main;}if(FUN_004A0281)goto turn;goto still;
 }
still: idle=1;goto main;
turn: InitPlayerSideUTurn_00412750(player);
main:
 if(idle){if(player[0x14]!=0x58){player[0x14]=0x58;player[0x15]=0;player[0x26]=0;}r=player[0x26];step=r+0x4000;player[0x26]=step;if(step>0x10000){player[0x26]=r-0xc000;player[0x15]=player[0x15]+1;return;}}
 else if(local3c){if(player[0x14]!=0x49){player[0x14]=0x49;player[0x15]=0;player[0x26]=0;}r=player[0x26];step=r+0x10000;player[0x26]=step;if(step>0x10000){player[0x26]=r;local3c=local3c+player[0x15];player[0x15]=local3c;if(local3c<0){player[0x15]=7;DAT_004A0218_pState=0x6b;return;}if(7<local3c){DAT_004A0218_pState=0x6b;return;}}}
}
}
