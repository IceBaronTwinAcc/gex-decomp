typedef unsigned long DWORD;
typedef int BOOL;
typedef unsigned int UINT;
typedef DWORD MCIERROR;
typedef char CHAR;
extern "C" DWORD (__stdcall *DAT_004A54B8)(DWORD, CHAR*);
extern "C" BOOL (__stdcall *DAT_004A5680)(MCIERROR, CHAR*, UINT);
extern "C" void __cdecl WinShowError_004063d0(int, const CHAR*, const CHAR*, const CHAR*);
extern "C" const CHAR s_AVI_ERROR___s__s_004517a8[];
extern "C" void __cdecl video_show_avi_error(MCIERROR mciError)
{
  CHAR systemErrorText[512];
  CHAR mciErrorText[512];
  DAT_004A54B8(0x200, systemErrorText);
  DAT_004A5680(mciError, mciErrorText, 0x200);
  WinShowError_004063d0(0, s_AVI_ERROR___s__s_004517a8, mciErrorText, systemErrorText);
}