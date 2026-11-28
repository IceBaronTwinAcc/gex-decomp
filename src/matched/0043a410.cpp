extern "C" {
extern int DAT_00458C7C, gObject315FrameCounter, DAT_00458C80, DAT_004646f0;
extern int DAT_00455c54_DebugVar, DAT_0045FFB4, DAT_00464524, gObject315Heading;
extern int gObject315DiveOriginX, gObject315DiveOriginY, DAT_00464700, gObject315DiveAcceleration, DAT_004645AC;
extern char DAT_0045FFCC[], DAT_0045FFC4[], DAT_0045FFB8[];
int __cdecl D_00449E40(const char *, ...);
extern int CAMERA_YPos_004a2a1c, DAT_00455C3C, DAT_004A2A7C, DAT_004A2964;
struct LevelEntry { unsigned short info; unsigned char rest[6]; };
extern LevelEntry DAT_004577B0[];
extern unsigned char BYTE_ARRAY_004a2540[];
void __cdecl object_315_collect_rows_in_camera_range(int *, int *, int *, int *);
int __cdecl object_315_lookup_heading_for_grid_offset(int, int);
int __cdecl turtle_boss_lookup_heading_with_quarter_turn(int, int);
int __cdecl math_rotate_angle_back_three_quarter_turns(int);
void __cdecl object_315_reset_segment_motion(int, int);
void __cdecl object_315_reset_heading_and_motion_state(void);
int __cdecl object_315_update_dive_motion_and_camera(void);
void __cdecl SND_PlaySoundNoPosition_0041a360(int, int);
void __cdecl ob315DoIt_0043a410(void) {
 int gridCoordinates[4];
 if (DAT_00458C7C == 2) { if (!(gObject315FrameCounter % 3)) DAT_00458C80++; if (DAT_00458C80 == 0xe) DAT_004646f0 = 4; }
 gObject315FrameCounter++;
 switch (DAT_004646f0) {
 case 0:
  if (DAT_00455c54_DebugVar > 1) D_00449E40(DAT_0045FFCC);
  object_315_collect_rows_in_camera_range(&gridCoordinates[0], &gridCoordinates[1], &gridCoordinates[2], &gridCoordinates[3]);
  if (gridCoordinates[0] == -1) break;
  DAT_00464524 = object_315_lookup_heading_for_grid_offset(gridCoordinates[0] - gridCoordinates[2], gridCoordinates[1] - gridCoordinates[3]);
  gObject315Heading = math_rotate_angle_back_three_quarter_turns(turtle_boss_lookup_heading_with_quarter_turn((gridCoordinates[0] - gridCoordinates[2]) << 16, (gridCoordinates[1] - gridCoordinates[3]) << 16)) >> 16;
  gObject315DiveOriginX = (gridCoordinates[0] << 21) + 0x340000; gObject315DiveOriginY = (gridCoordinates[1] + 1) << 21;
  object_315_reset_segment_motion(gObject315DiveOriginX, gObject315DiveOriginY); object_315_reset_heading_and_motion_state(); DAT_004646f0 = 1; return;
 case 1:
  if (DAT_00455c54_DebugVar > 1) D_00449E40(DAT_0045FFC4);
  if (object_315_update_dive_motion_and_camera()) DAT_004646f0 = 2;
  return;
 case 2:
  if (--DAT_0045FFB4 >= 0) break;
  if (DAT_00455c54_DebugVar > 1) D_00449E40(DAT_0045FFB8);
  DAT_0045FFB4 = 0x1e;
  if (DAT_00464700) { DAT_004646f0 = 2; DAT_00464700 = 0; return; }
  DAT_004646f0 = 0; return;
 case 3:
  gridCoordinates[0] = 5; gridCoordinates[1] = 0x138; gridCoordinates[2] = 8; gridCoordinates[3] = 0x135;
  DAT_00464524 = object_315_lookup_heading_for_grid_offset(gridCoordinates[0] - gridCoordinates[2], gridCoordinates[1] - gridCoordinates[3]);
  gObject315Heading = math_rotate_angle_back_three_quarter_turns(turtle_boss_lookup_heading_with_quarter_turn((gridCoordinates[0] - gridCoordinates[2]) << 16, (gridCoordinates[1] - gridCoordinates[3]) << 16)) >> 16;
  gObject315DiveOriginX = (gridCoordinates[0] << 21) + 0x340000; gObject315DiveOriginY = (gridCoordinates[1] + 1) << 21;
  object_315_reset_segment_motion(gObject315DiveOriginX, gObject315DiveOriginY); object_315_reset_heading_and_motion_state(); DAT_004646f0 = 1; return;
 case 4:
  gridCoordinates[1] = 0xcb; gridCoordinates[3] = 0xcc; DAT_00464524 = 0xea00000; gridCoordinates[0] = 4; gridCoordinates[2] = 4; gObject315Heading = 0;
  gObject315DiveOriginX = (gridCoordinates[0] << 21) + 0x340000; gObject315DiveOriginY = (gridCoordinates[1] + 1) << 21;
  object_315_reset_segment_motion(gObject315DiveOriginX, gObject315DiveOriginY); object_315_reset_heading_and_motion_state(); gObject315DiveAcceleration = 0xa200; DAT_004646f0 = 5; return;
 case 5:
  if (object_315_update_dive_motion_and_camera()) { DAT_004645AC = 0xb4; DAT_004646f0 = 6; SND_PlaySoundNoPosition_0041a360(0x144, 0xff); }
  return;
 case 6:
  CAMERA_YPos_004a2a1c = 0x26d00000;
  if (--DAT_004645AC >= 0) break;
  DAT_004646f0 = 7; DAT_00455C3C = 5; DAT_004A2A7C = 3;
  DAT_004577B0[0x44].info |= 0x200; BYTE_ARRAY_004a2540[DAT_004A2964] |= 2; DAT_004A2964 = 0x33; break;
 }
}
}