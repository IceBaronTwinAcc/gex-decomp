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
}
typedef unsigned long DWORD; typedef void *HKEY;
struct RegistryWindowRect { long left, top, right, bottom; };
extern "C" {
__declspec(dllimport) DWORD __stdcall GetVersion(void); __declspec(dllimport) long __stdcall RegOpenKeyA(HKEY,const char*,HKEY*);
__declspec(dllimport) long __stdcall RegQueryValueExA(HKEY,const char*,DWORD*,DWORD*,unsigned char*,DWORD*); __declspec(dllimport) long __stdcall RegCloseKey(HKEY);
__declspec(dllimport) int __stdcall GetKeyNameTextA(long,char*,int); __declspec(dllimport) int __stdcall GetSystemMetrics(int); __declspec(dllimport) int __stdcall AdjustWindowRect(RegistryWindowRect*,DWORD,int);
extern double D_00449A10(const char*); extern DWORD D_004879F8,D_004879FC,D_00487750[6],D_004554A4[0x78],D_00455684[0x3c],D_00455774[];
extern DWORD DAT_00455018,DAT_00487A04,DAT_00487A08,DAT_00487768_ScreenWidth,D_00487F80,D_00487F84,DAT_0045500C,DAT_00455010,DAT_00455014,DAT_00455000,DAT_00455004,DAT_00455008,D_0045501C;
extern char STR_00455970[],STR_00455968[],STR_0045595C[],STR_00455954[],STR_00455944[],STR_00455934[],STR_00455928[],STR_0045591C[],STR_0045590C[],STR_004558FC[],STR_004558EC[],STR_004558DC[],STR_004558CC[],STR_004558BC[],STR_004558A8[];
}
extern "C" void __cdecl SettingsGetFromRegistry_00408b60(void){
HKEY key, root; DWORD valueTypeAndSize[2]; RegistryWindowRect rect; DWORD size; unsigned char text[64]; int width, height; long rectWidth;
valueTypeAndSize[1]=4; root=(HKEY)((GetVersion()&0x80000000UL)?0x80000002UL:0x80000001UL); RegOpenKeyA(root,STR_00455970,&key);
D_004879F8=0; text[0]=0; D_004879FC=0x3ff00000; size=64; RegQueryValueExA(key,STR_00455968,0,valueTypeAndSize,text,&size); if(text[0]) *(double*)&D_004879F8=D_00449A10((char*)text);
size=24; RegQueryValueExA(key,STR_0045595C,0,valueTypeAndSize,(unsigned char*)D_00487750,&size);
DWORD *firstRemapEntry=D_004554A4; do{RegQueryValueExA(key,(char*)(firstRemapEntry+2),0,valueTypeAndSize,(unsigned char*)firstRemapEntry,valueTypeAndSize+1); GetKeyNameTextA(firstRemapEntry[0]&0xffff0000,(char*)firstRemapEntry-20,15); firstRemapEntry+=15;}while(firstRemapEntry!=D_00455684);
DWORD *secondRemapEntry=D_00455684; do{RegQueryValueExA(key,(char*)(secondRemapEntry+2),0,valueTypeAndSize,(unsigned char*)secondRemapEntry,valueTypeAndSize+1); secondRemapEntry+=15;}while(secondRemapEntry!=D_00455774);
DAT_00455018=0; RegQueryValueExA(key,STR_00455954,0,valueTypeAndSize,(unsigned char*)&DAT_00455018,valueTypeAndSize+1); if(DAT_00455018 && DAT_00455018!=-1UL) DAT_00455018=-1UL;
width=GetSystemMetrics(0); width=(width-320)/2; height=GetSystemMetrics(1); rect.top=(height-240)/2; rect.left=width; rect.right=rect.left+320; rect.bottom=rect.top+224; AdjustWindowRect(&rect,0xcf0000,1);
rectWidth=rect.right-rect.left; DAT_00487A04=rectWidth; DAT_00487768_ScreenWidth=(rectWidth-320)/2; D_00487F80=rect.left-DAT_00487768_ScreenWidth; D_00487F84=rect.top; DAT_00487A08=rect.bottom-rect.top;
RegQueryValueExA(key,STR_00455944,0,valueTypeAndSize,(unsigned char*)&DAT_00487A04,valueTypeAndSize+1); RegQueryValueExA(key,STR_00455934,0,valueTypeAndSize,(unsigned char*)&DAT_00487A08,valueTypeAndSize+1); RegQueryValueExA(key,STR_00455928,0,valueTypeAndSize,(unsigned char*)&D_00487F80,valueTypeAndSize+1); RegQueryValueExA(key,STR_0045591C,0,valueTypeAndSize,(unsigned char*)&D_00487F84,valueTypeAndSize+1);
if(GetSystemMetrics(0)<(int)(D_00487F80+DAT_00487A04)||GetSystemMetrics(1)<(int)(D_00487F84+DAT_00487A08)){D_00487F80=rect.left-DAT_00487768_ScreenWidth;D_00487F84=rect.top;DAT_00487A04=rect.right-rect.left;DAT_00487A08=rect.bottom-rect.top;}
DAT_0045500C=100;RegQueryValueExA(key,STR_0045590C,0,valueTypeAndSize,(unsigned char*)&DAT_0045500C,valueTypeAndSize+1);DAT_00455010=100;RegQueryValueExA(key,STR_004558FC,0,valueTypeAndSize,(unsigned char*)&DAT_00455010,valueTypeAndSize+1);DAT_00455014=80;RegQueryValueExA(key,STR_004558EC,0,valueTypeAndSize,(unsigned char*)&DAT_00455014,valueTypeAndSize+1);DAT_00455000=DAT_00455004=DAT_00455008=1;RegQueryValueExA(key,STR_004558DC,0,valueTypeAndSize,(unsigned char*)&DAT_00455000,valueTypeAndSize+1);RegQueryValueExA(key,STR_004558CC,0,valueTypeAndSize,(unsigned char*)&DAT_00455004,valueTypeAndSize+1);RegQueryValueExA(key,STR_004558BC,0,valueTypeAndSize,(unsigned char*)&DAT_00455008,valueTypeAndSize+1);D_0045501C=1;RegQueryValueExA(key,STR_004558A8,0,valueTypeAndSize,(unsigned char*)&D_0045501C,valueTypeAndSize+1);RegCloseKey(key);}