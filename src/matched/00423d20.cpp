extern "C" { extern int probe_pad_0; extern int probe_pad_1; extern int probe_pad_2; }
extern "C" { void __cdecl FUN_00423CB0(void**); void __cdecl FUN_00405350(const char*); extern void* PTR_004a2a10; extern const char DAT_0045ab14[]; }
extern "C" void __cdecl InitPlayerOldMan_00423d20(void** playerState)
{
 void* pGVar1; void* pNVar2; void* pGVar3;
 playerState[0x1c]=(void*)0xB; pGVar1=playerState[3]; pGVar3=PTR_004a2a10; playerState[4]=0; playerState[3]=pGVar3; pNVar2=*(void**)((char*)PTR_004a2a10+4);
 if(pNVar2!=0 && (pNVar2=*(void**)pNVar2,pNVar2!=0) && (pGVar3=*(void**)pNVar2,pGVar3!=0)) playerState[4]=pGVar3;
 if(playerState[4]==0) FUN_00405350(DAT_0045ab14);
 playerState[3]=pGVar1; FUN_00423CB0(playerState);
}