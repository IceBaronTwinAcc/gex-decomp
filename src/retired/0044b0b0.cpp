extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
}
extern "C" {
extern unsigned char D_004614A8[0x101];
extern int D_004615AC;
extern int D_004615B0;
extern int D_004615B8;
extern int D_004615BC;
extern int D_004615C0;
extern int D_004615C4;
extern unsigned char D_004615C8[];
extern int D_004615D0[];
extern unsigned char D_004615E0[];
extern unsigned char D_004616C0[];
int __cdecl getSystemCP(int);
int __cdecl _CPtoLCID(int);
void __cdecl setSBCS(void);
extern __declspec(dllimport) int __stdcall GetCPInfo(unsigned int, void *);
}
struct _cpinfo { unsigned int MaxCharSize; unsigned char DefaultChar[2]; unsigned char LeadByte[12]; };
extern "C" int __cdecl sub_0044B0B0(int codePage)
{
    unsigned int cp;
    unsigned int recordIndex;
    _cpinfo codePageInfo;
    unsigned int *record;
    unsigned int group;
    unsigned char *p;
    cp = getSystemCP(codePage);
    if (cp == (unsigned int)D_004615AC) return 0;
    if (!cp) { setSBCS(); return 0; }
    recordIndex = 0;
    record = (unsigned int *)D_004615D0;
    do {
        if (*record == cp) {
            for (group = 0; group < 0x101; ++group) D_004614A8[group] = 0;
            group = 0;
            do {
                p = D_004615E0 + (group + recordIndex * 6) * 8;
                while (p[0] && p[1]) {
                    unsigned int c = p[0];
                    if (c <= p[1]) {
                        unsigned char flag = D_004615C8[group];
                        do { D_004614A8[c + 1] |= flag; ++c; } while (c <= p[1]);
                    }
                    p += 2;
                }
                ++group;
            } while (group < 4);
            D_004615AC = cp;
            D_004615B0 = _CPtoLCID(cp);
            D_004615B8 = record[1];
            D_004615BC = record[2];
            D_004615C0 = record[3];
            return 0;
        }
        record += 12;
        ++recordIndex;
    } while ((unsigned char *)record < D_004616C0);
    if (GetCPInfo(cp, &codePageInfo) == 1) {
        for (group = 0; group < 0x101; ++group) D_004614A8[group] = 0;
        if (codePageInfo.MaxCharSize <= 1) {
            D_004615B0 = 0;
            D_004615AC = 0;
        } else {
            p = codePageInfo.LeadByte;
            while (p[0] && p[1]) {
                unsigned int c = p[0];
                if (c <= p[1]) {
                    do { D_004614A8[c + 1] |= 4; ++c; } while (c <= p[1]);
                }
                p += 2;
            }
            for (group = 1; group < 0xff; ++group) D_004614A8[group + 1] |= 8;
            D_004615AC = cp;
            D_004615B0 = _CPtoLCID(cp);
        }
        D_004615B8 = D_004615BC = D_004615C0 = 0;
        return 0;
    }
    if (!D_004615C4) return -1;
    setSBCS();
    return 0;
}