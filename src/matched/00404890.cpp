extern "C" {
    typedef unsigned int MCIERROR;
    typedef unsigned int MCIDEVICEID;
    typedef unsigned int DWORD_PTR;
    extern int DAT_00451794;
    extern int DAT_004626A8;
    extern unsigned int D_004626AC;
    extern MCIERROR (__stdcall *FUN_004A5684)(MCIDEVICEID, unsigned int, unsigned int, DWORD_PTR);
    void __cdecl video_show_avi_error(MCIERROR);
    void __cdecl video_close_avi(void);
}

extern "C" void video_pause_avi(void)
{
    MCIERROR errorCode;
    unsigned char local_4[4];
    if (DAT_00451794 != 0) {
        errorCode = FUN_004A5684(DAT_004626A8, 0x809, 2, (DWORD_PTR)local_4);
        if (errorCode != 0) {
            video_show_avi_error(errorCode);
            video_close_avi();
            return;
        }
        D_004626AC = 1;
    }
}