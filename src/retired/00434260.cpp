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
}
extern "C" { extern int *DAT_004A27FC; extern int FUN_004A2864; extern int PTR_004a2814; extern int PTR_004a2874; }
extern "C" void __cdecl FUN_00434260(int *object) {
 unsigned int flags;
 if (!object[0x29]) return;
 flags = (unsigned int)object[0x2d];
 {
  unsigned int owner_flag = flags & 0x10;
  if (owner_flag) {
   if (flags & 0x80000000U) goto continue_motion;
   if (!DAT_004A27FC) return;
   if (DAT_004A27FC[0x44] != (int)object && FUN_004A2864 != (int)object && PTR_004a2814 != (int)object && PTR_004a2874 != (int)object) return;
  }
 }
continue_motion:
 if ((flags & 0x10) && (flags & 0x800)) object[0x2d] = (int)(flags | 0x80000000U);
 flags = (unsigned int)object[0x2d];
 if (!(flags & 4)) {
  object[0x27] += object[0x28];
  if (object[0x2c] && object[0x2c] < object[0x27]) object[0x27] = object[0x2c];
  if (object[0x27] < 0) object[0x27] = 0;
 }
 int phase = object[0x2b] + object[0x27]; int steps = phase >> 16; object[0x2b] = phase - (steps << 16); if (!steps) return;
 int cursor = object[0x2a];
 do {
  int dx = *(signed char *)cursor; int dy = *(signed char *)(cursor + 1); flags = (unsigned int)object[0x2d]; cursor += (flags & 8) ? -2 : 2;
  if (dx == -127) {
   object[0x38] |= 0x20; if (flags & 0x4000) object[0x2d] = (int)(flags ^ 8); flags = (unsigned int)object[0x2d];
   int point;
   if (flags & 8) { point = object[0x29] + *(unsigned short *)object[0x29]; dx = *(signed char *)point; dy = *(signed char *)(point + 1); cursor = point - 2; }
   else { dx = *(signed char *)(object[0x29] + 4); dy = *(signed char *)(object[0x29] + 5); point = object[0x29] + 4; cursor = point + 2; }
   if (flags & 1) { object[0x2a] = point; object[0x1d] = object[0x1c] + 1; return; }
  }
  unsigned int motionX = (unsigned int)dx << 25; unsigned int motionY = (unsigned int)dy << 25; flags = (unsigned int)object[0x2d];
  if (flags & 8) { motionX = 0U - motionX; motionY = 0U - motionY; } object[0x25] = (int)motionX;
  if (flags & 4) {
   if ((int)motionY > 0) object[0x27] += object[0x28]; if ((int)motionY < 0) object[0x27] -= object[0x28];
   if (object[0x2c] && object[0x2c] < object[0x27]) object[0x27] = object[0x2c];
   if (object[0x27] <= 0) { object[0x27] = -object[0x27]; flags ^= 8; object[0x2d] = (int)flags; ++steps; cursor += (flags & 8) ? -2 : 2; }
  }
  object[0x1e] += (int)motionX >> 9; object[0x1f] += (int)motionY >> 9;
 } while (--steps); object[0x2a] = cursor;
}