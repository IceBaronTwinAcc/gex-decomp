typedef struct Prim Prim;
struct Prim {
    Prim *tag;
    unsigned char r, g, b, code;
};
extern "C" {
extern unsigned char DAT_004A2AF8;
extern unsigned char DAT_004A2AF9;
extern unsigned char DAT_004A2AFA;
extern Prim *DAT_00460038;
extern int DAT_004A2B00;
extern char D_00460DF4[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl tile_draw_packet_chain(Prim *list);
void __cdecl graphics_step_color_transition(void);
void __cdecl graphics_request_redraw(int flag);
void __cdecl PAL_WaitForFade_0043f580(void)
{
    unsigned char r;
    unsigned char g;
    unsigned char b;
    Prim *p;
    r = DAT_004A2AFA;
    g = DAT_004A2AF9;
    b = DAT_004A2AF8;
    TracePrintf_Debug_00405390(D_00460DF4);
    if (DAT_00460038) {
        if (DAT_004A2B00) do {
            p = DAT_00460038;
            while (((unsigned int)p->tag & 0xffffff) != 0xffffff) {
                p = p->tag;
                if (p->code && p->code != 0xe1) {
                    if (r == p->r)
                        p->r = DAT_004A2AFA;
                    else
                        p->r = DAT_004A2AFA * p->r / r;
                    if (g == p->g)
                        p->g = DAT_004A2AF9;
                    else
                        p->g = DAT_004A2AF9 * p->g / g;
                    if (b == p->b)
                        p->b = DAT_004A2AF8;
                    else
                        p->b = DAT_004A2AF8 * p->b / b;
                }
            }
            tile_draw_packet_chain(DAT_00460038);
            r = DAT_004A2AFA;
            g = DAT_004A2AF9;
            b = DAT_004A2AF8;
            if (!DAT_004A2AFA)
                r = 1;
            if (!DAT_004A2AF9)
                g = 1;
            if (!DAT_004A2AF8)
                b = 1;
            graphics_step_color_transition();
            graphics_request_redraw(1);
        } while (DAT_004A2B00);
    }
}
}
