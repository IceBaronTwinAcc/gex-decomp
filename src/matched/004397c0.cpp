extern "C" {
extern unsigned DAT_004645a8;extern unsigned gObject315DiveSpeed;extern unsigned DAT_0046465c;extern unsigned DAT_004646f8;extern unsigned gObject315Head;
void object_315_reset_heading_and_motion_state(void)

{
  *(int *)(gObject315Head + 0xc4) = DAT_004645a8 << 0x10;
  gObject315DiveSpeed = 0;
  DAT_004646f8 = 0;
  DAT_0046465c = 0x8000;
  return;
}
}

/* rescan1 */
