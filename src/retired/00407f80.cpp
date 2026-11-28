typedef struct NMHDR { void *hwndFrom; unsigned int idFrom; int code; } NMHDR;
typedef struct Remap { char saved[16]; char name[16]; int defKey; int key; int id; char pad[16]; } Remap;
enum InputDispatch { IDP_NOTIFY=0, IDP_HELP=1, IDP_INIT=2, IDP_COMMAND=3, IDP_DONE=4 };
extern "C" {
__declspec(dllimport) int __stdcall WinHelpA(void *, const char *, unsigned int, unsigned long);
__declspec(dllimport) int __stdcall GetKeyNameTextA(long, char *, int);
__declspec(dllimport) long __stdcall SetWindowLongA(void *, int, long);
__declspec(dllimport) long __stdcall GetWindowLongA(void *, int);
__declspec(dllimport) int __stdcall DeleteObject(void *);
__declspec(dllimport) void *__stdcall GetParent(void *);
__declspec(dllimport) void *__stdcall GetDlgItem(void *, int);
__declspec(dllimport) long __stdcall SendDlgItemMessageA(void *, int, unsigned int, unsigned int, long);
__declspec(dllimport) int __stdcall SetDlgItemTextA(void *, int, const char *);
char *__cdecl strcpy(char *, const char *);
extern void *DAT_004875A0;
extern char DAT_00487DE0[];
extern void *DAT_00487FC4;
extern void *DAT_00487FCC;
extern long DAT_00487FC8;
extern long D_004626C8;
extern void *D_004626D8;
extern void *DAT_00487F90;
extern char D_00455490[];
extern unsigned char D_00408254[];
void (__stdcall *pSetTextMarker)(void) = 0;
long __stdcall FUN_00405850(void *, unsigned int, unsigned int, long);
long __stdcall FUN_00407de0(void *, unsigned int, unsigned int, long);
void *__cdecl FUN_00405660_GFXUnk(void *, int, void **);
int __stdcall InputDialogProc_00407f80(void *hwnd, unsigned int msg, unsigned int wParam, long lParam)
{
    int i;
    Remap *remapTable = (Remap *)(D_00455490 - 16);
    D_004626D8 = hwnd;
    unsigned messageOffset = msg - 0x4e;
    if (0xc3 >= messageOffset) {
        InputDispatch dispatch = (InputDispatch)D_00408254[0x14 + messageOffset];
        switch (dispatch) {
        case 0: {
            register unsigned int notificationCodeIndex = (unsigned int)((NMHDR *)lParam)->code + 0xcd;
            switch (notificationCodeIndex) {
            case 0:
                WinHelpA(DAT_004875A0, DAT_00487DE0, 1, 0x68);
                break;
            case 2:
                for (i = 0; i != 8; i++) {
                    strcpy(remapTable[i].name, remapTable[i].saved);
                    remapTable[i].key = remapTable[i].defKey;
                }
                SetWindowLongA(hwnd, 0, 1);
                break;
            case 4:
                if (DAT_00487FC4) { DeleteObject(DAT_00487FC4); DAT_00487FC4 = 0; }
                if (DAT_00487FCC) { DeleteObject(DAT_00487FCC); DAT_00487FCC = 0; }
                SetWindowLongA(hwnd, 0, 0);
                return 1;
            case 5:
                DAT_00487FC4 = FUN_00405660_GFXUnk(DAT_00487F90, 0x7a, &DAT_00487FCC);
                SetWindowLongA(GetParent(hwnd), -0x14, GetWindowLongA(GetParent(hwnd), -0x14) & ~0x400);
                break;
            }
                        break;
        }
        case 1: {
            WinHelpA(DAT_004875A0, DAT_00487DE0, 1, 0x68);
            break;
        }
        case 2: {
            DAT_00487FC8 = SetWindowLongA(GetDlgItem(hwnd, 0x414), -4, (long)FUN_00405850);
        for (i = 0; i != 8; i++) {
            strcpy(remapTable[i].saved, remapTable[i].name);
            remapTable[i].defKey = remapTable[i].key;
            SendDlgItemMessageA(hwnd, remapTable[i].id, 0xc, 0, (long)remapTable[i].name);
            D_004626C8 = SetWindowLongA(GetDlgItem(hwnd, remapTable[i].id), -4, (long)FUN_00407de0);
            SetWindowLongA(GetDlgItem(hwnd, remapTable[i].id), -0x15, i);
        }
        return 1;
            break;
        }
        case 3: {
            if (!(unsigned short)(wParam >> 16) && (unsigned short)wParam == 0x404) {
            int (__stdcall *setDialogItemText)(void *,int,const char *)=SetDlgItemTextA;
            int (__stdcall *getKeyName)(long,char *,int)=GetKeyNameTextA;
            remapTable[0].key = 0x9480026; remapTable[1].key = 0x9500028;
            remapTable[2].key = 0x94b0025; remapTable[3].key = 0x94d0027;
            remapTable[4].key = 0x82d0058; remapTable[5].key = 0x82c005a;
            remapTable[6].key = 0x82e0043; remapTable[7].key = 0x82f0056;
            for (i = 0; i != 8; i++) {
                getKeyName(remapTable[i].key & 0xffff0000, remapTable[i].name, 0xf);
                setDialogItemText(hwnd, remapTable[i].id, remapTable[i].name);
            }
        }
            break;
        }
        case 4: break;
        }
    }
    return 0;
}
}