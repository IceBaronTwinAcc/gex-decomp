// Adapted from pc_decomp_backup/src/functions/FUN_0041bfc0_MakesWordPauseAppear.cpp
// Historical source SHA256: accba9b15f74724701eb04231b7459ba56682853f2075911655f0803526b05b9
// Provisional behavior candidate; original bytes and gameplay are not claimed to match.
extern "C" {
void *__cdecl memcpy(void *, const void *, unsigned int);
extern unsigned char DAT_00455B38;
extern int DAT_00455C24;
extern int DAT_00455C28;
extern int DAT_00455C4C;
extern int DAT_00456B00;
extern int DAT_004593B8;
extern int DAT_00459498;
extern int D_004594AC;
extern int D_004594B0;
extern int D_004594B4;
extern int D_004594B8;
extern int D_004594C0[9];
extern int D_004594E4;
extern int D_004594E8;
extern int DAT_0045A5C8[];
extern int DAT_0045A6C8[];
extern int DAT_0045A7C8[];
extern int DAT_0045A8C8[];
extern int DAT_0045A9C8[];
extern int D_004635C0;
extern int D_004635C4;
extern int D_004635C8[9];
extern int D_004635F0[9];
extern int D_00463618[9];
extern int DAT_0046363C;
extern int DAT_00463640;
extern int D_00463648[9];
extern int DAT_0046366C;
extern int D_00463670;
extern int D_00463674;
extern int D_00463678;
extern int DAT_0046367C;
extern unsigned char D_004A0299;
extern int DAT_004A288C_BlockAnims0;
extern int DAT_004a2a1c;
extern int DAT_004a2a38_Camera;
extern char FUN_004594EC[];
extern int DAT_0045A2C8[];
extern int DAT_0045A3C8[];
extern int DAT_0045AAC8[];
extern int DAT_0045A4C8[];
void __cdecl MUS_PlayMusic_00402f30(void);
void __cdecl MUS_Stop_00402f70(int, int);
void __cdecl FUN_0041beb0_MusicUnk(void);
int __cdecl FUN_00437e50(int, int);
void __cdecl TXT_DrawPrintFP_0043faa0(int, int, const char*, ...);
int __cdecl TXT_PixelLength_0043fae0(char*);
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int *);
}



#define Q(a) ((a)>128 ? -((a)-128>64 ? DAT_0045A9C8[-(a)] : DAT_0045A3C8[(a)]) : ((a)>64 ? DAT_0045A7C8[-(a)] : DAT_0045A5C8[(a)]))
#define S(a) ((a)<0 ? -(-(a)>256 ? Q((-(a))%256) : Q(-(a))) : ((a)>256 ? Q((a)%256) : Q(a)))
#define C(a) ((a)+64<0 ? -(-((a)+64)>256 ? Q((-((a)+64))%256) : (-((a)+64)>128 ? -(-((a)+64)-128>64 ? DAT_0045AAC8[(a)] : DAT_0045A2C8[-(a)]) : (-((a)+64)>64 ? DAT_0045A8C8[(a)] : DAT_0045A4C8[-(a)]))) : ((a)+64>256 ? Q(((a)+64)%256) : ((a)+64>128 ? -((a)+64-128>64 ? DAT_0045A8C8[-(a)] : DAT_0045A4C8[(a)]) : ((a)+64>64 ? DAT_0045A6C8[-(a)] : DAT_0045A6C8[(a)]))))

extern "C" void __cdecl ProcessPaused_0041bfc0(int *param_1)

{
int uVar1;
unsigned int uVar2;
int *puVar3;
int iVar4;
unsigned int uVar5;
int iVar6;
int iVar7;
unsigned int uVar8;
char *text;
int local_204 [129];

memcpy(local_204, param_1, 0x204);
if (D_004594E4 != 0) {
D_004594E4 = 0;
MUS_Stop_00402f70(0, 0);
FUN_0041beb0_MusicUnk();
D_004635C0 = 0;
D_00463670 = 0;
DAT_0046366C = 0x1518;
}
if ((D_004594E4 == 0) && (D_004A0299 != '\0')) {
D_004A0299 = '\0';
D_004594E8 = 1;
}
if (D_004594E8 != 0) {
D_004594E8 = 0;
DAT_004A288C_BlockAnims0 = 0;
D_004594E4 = 1;
--DAT_00455C4C;
MUS_PlayMusic_00402f30();
goto switchD_0041c8fe_caseD_7;
}
if ((((DAT_0046363C < 0) || (DAT_0046363C >= 0x1400000)) || (DAT_00463640 < 0)) ||
(DAT_00463640 >= 0xf00000)) {
FUN_0041beb0_MusicUnk();
}
if (DAT_0046366C <= 0) {
uVar2 = DAT_0046367C & 0xffff0000;
int angle = (int)DAT_0046367C >> 16;
uVar2 = S(angle);
uVar8 = C(angle);
iVar7 = FUN_00437e50(uVar8,0);
iVar4 = FUN_00437e50(uVar2,-D_004594AC);
DAT_0046363C = DAT_0046363C + (iVar7 - iVar4);
iVar7 = FUN_00437e50(uVar8,-D_004594AC);
iVar4 = FUN_00437e50(uVar2,0);
DAT_00463640 = DAT_00463640 + (iVar7 - iVar4);
uVar2 = (-(unsigned int)(D_004635C4 == 0) & 0x800000) + 0x400000 + DAT_0046367C & 0xff0000;
int offsetAngle = (int)uVar2 >> 16;
uVar2 = S(offsetAngle);
uVar8 = C(offsetAngle);
iVar7 = FUN_00437e50(uVar8,0);
iVar4 = FUN_00437e50(uVar2,-D_004594B0);
D_00463674 = (iVar7 - iVar4) + DAT_0046363C;
iVar4 = FUN_00437e50(uVar8,-D_004594B0);
iVar6 = FUN_00437e50(uVar2,0);
uVar8 = DAT_0046367C;
iVar7 = D_004635C0;
iVar4 = (iVar4 - iVar6) + DAT_00463640;
uVar2 = (unsigned int)(D_004635C4 == 0);
DAT_0046366C = D_004594B8;
D_004635C4 = uVar2;
D_00463678 = iVar4;
if (DAT_004593B8 != 0) {
D_004635F0[iVar7] = DAT_004a2a38_Camera + D_00463674;
D_00463618[iVar7] = uVar8;
D_004635C8[iVar7] = DAT_004a2a1c + iVar4;
if (uVar2 == 0) {
uVar2 = param_1[0x1b] & 0x7fffffff;
}
else {
uVar2 = param_1[0x1b] | 0x80000000;
}
D_00463648[iVar7] = uVar2;
++D_004635C0;
if (D_004635C0 == 9) {
D_004635C0 = 0;
}
if (D_00463670 < 9) {
++D_00463670;
}
iVar7 = 0;
if (0 < D_00463670) {
puVar3 = D_004594C0;
iVar4 = D_004635C0;
do {
--iVar4;
if (iVar4 < 0) {
iVar4 = 8;
}
++iVar7;
uVar1 = *(int *)(DAT_004593B8 + 0xc);
param_1[0x14] = 2;
param_1[0x15] = 1;
param_1[3] = uVar1;
param_1[0x1e] = D_004635F0[iVar4];
param_1[0x1f] = D_004635C8[iVar4];
param_1[0x31] = D_00463618[iVar4];
param_1[0x32] = D_004594B4;
param_1[0x33] = D_004594B4;
param_1[0x1b] = D_00463648[iVar4];
param_1[0x2f] = *puVar3++;
GOB_DisplayObjectScaleAndRotate_00441150(param_1);
} while (iVar7 < D_00463670);
}
}
}
else {
--DAT_0046366C;
}
text = FUN_004594EC;
iVar4 = 0x6e0000;
iVar7 = TXT_PixelLength_0043fae0(FUN_004594EC);
TXT_DrawPrintFP_0043faa0(0xa00000 - iVar7 / 2,iVar4,text);
switch(DAT_00455B38) {
case 2:
DAT_00455B38 = 0xb;
DAT_00456B00 = 99;
DAT_00455C24 = 1;
goto FUN_0041C9CA;
case 3:
DAT_00455B38 = 0xb;
DAT_00459498 = 5;
D_004594E8 = 1;
break;
case 4:
DAT_00455B38 = 0xb;
DAT_00459498 = 4;
D_004594E8 = 1;
break;
case 5:
DAT_00455B38 = 0xb;
DAT_00459498 = 6;
D_004594E8 = 1;
break;
case 6:
DAT_00455B38 = 0xb;
DAT_00459498 = 2;
D_004594E8 = 1;
break;
case 7:
DAT_00455B38 = 0xb;
DAT_00459498 = 8;
D_004594E8 = 1;
break;
case 8:
DAT_00455B38 = 0xb;
DAT_00455C28 = 1;
FUN_0041C9CA:
D_004594E8 = 1;
}
switchD_0041c8fe_caseD_7:
memcpy(param_1, local_204, 0x204);
return;
}