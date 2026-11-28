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
}
extern "C" {
extern int DAT_00450008, DAT_0045000C, DAT_00450010, DAT_00450014, DAT_00450018, DAT_0045001C;
extern int DAT_0047EDB4, DAT_0047EDB8, DAT_0047EDBC, DAT_0047EDC0, DAT_004a2b24;
extern unsigned char DAT_004a2b50[];
extern int DAT_004a2f58, DAT_004a2f5c, DAT_004a2f60, DAT_004a2f64, DAT_004a2f78, DAT_004a2f88, DAT_004a2f8c;
extern unsigned short* DAT_004a33ac;
void __cdecl FUN_004459e0_DrawTilesInner3(void* commandPacket) {
  unsigned char* commandBytes = (unsigned char*)commandPacket;
  DAT_004a2f58 = commandBytes[12]; DAT_004a2f5c = commandBytes[13];
  DAT_004a2f60 = *(short*)(commandBytes+8); DAT_004a2f64 = *(short*)(commandBytes+10);
  DAT_004a2f8c = *(short*)(commandBytes+16); DAT_004a2f88 = *(short*)(commandBytes+18);
  DAT_0047EDB8 = 0;
  if (commandBytes[4] != 0x80 && commandBytes[5] != 0x80 && commandBytes[6] != 0x80) {
    DAT_0047EDB4 = (commandBytes[4] & 0xf8) << 2;
    DAT_0047EDBC = (commandBytes[5] & 0xf8) << 2;
    DAT_0047EDB8 = 1;
    DAT_0047EDC0 = (commandBytes[6] & 0xf8) << 2;
  }
  if (DAT_004a2f8c <= 0 || DAT_004a2f88 <= 0 || DAT_004a2f60 >= DAT_0045000C) return;
  if (DAT_004a2f60 >= DAT_00450008) {
    int e = DAT_004a2f60 + DAT_004a2f8c - DAT_0045000C;
    if (e >= 0) DAT_004a2f8c -= e;
  } else {
    int e = DAT_004a2f60 + DAT_004a2f8c - DAT_00450008;
    if (e <= 0) return;
    int c = DAT_004a2f8c - e;
    DAT_004a2f60 += c; DAT_004a2f58 += c;
    DAT_004a2f8c = e > DAT_00450018 ? DAT_00450018 : e;
  }
  if (DAT_004a2f64 >= DAT_00450014) return;
  if (DAT_004a2f64 >= DAT_00450010) {
    int e = DAT_004a2f64 + DAT_004a2f88 - DAT_00450014;
    if (e >= 0) DAT_004a2f88 -= e;
  } else {
    int e = DAT_004a2f64 + DAT_004a2f88 - DAT_00450010;
    if (e <= 0) return;
    int c = DAT_004a2f88 - e;
    DAT_004a2f64 += c; DAT_004a2f5c += c;
    DAT_004a2f88 = e > DAT_0045001C ? DAT_0045001C : e;
  }
  DAT_004a2b24 = 0x800 - DAT_004a2f8c * 2;
  unsigned char* destinationPixels = (unsigned char*)DAT_004a33ac + DAT_004a2f64 * 0x800 + DAT_004a2f60 * 2;
  unsigned char* sourcePixels = (unsigned char*)DAT_004a2f78 + DAT_004a2f5c * 0x800 + DAT_004a2f58 * 2;
  if (!DAT_0047EDB8) {
    do {
      int n = DAT_004a2f8c;
      while (n) {
        unsigned short v = *(unsigned short*)sourcePixels; sourcePixels += 2;
        if (v) *(unsigned short*)destinationPixels = v;
        destinationPixels += 2; --n;
      }
      destinationPixels += DAT_004a2b24; sourcePixels += DAT_004a2b24; --DAT_004a2f88;
    } while (DAT_004a2f88);
  } else {
    do {
      int n = DAT_004a2f8c;
      while (n) {
        unsigned int c = *(unsigned short*)sourcePixels; sourcePixels += 2;
        if (c) {
          unsigned int r = (c & 31) | DAT_0047EDB4, g = ((c >> 5) & 31) | DAT_0047EDBC, b = ((c >> 10) & 31) | DAT_0047EDC0;
          unsigned int v = DAT_004a2b50[b] << 5;
          v = (v | DAT_004a2b50[g]) << 5;
          *(unsigned short*)destinationPixels = (unsigned short)(v | DAT_004a2b50[r]);
        }
        destinationPixels += 2; --n;
      }
      destinationPixels += DAT_004a2b24; sourcePixels += DAT_004a2b24; --DAT_004a2f88;
    } while (DAT_004a2f88);
  }
}
}