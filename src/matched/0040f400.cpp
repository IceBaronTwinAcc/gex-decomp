extern "C" int *gInputRecords_004a27dc;
extern "C" int (__cdecl *gControllerInputReaders[])(int);
extern "C" void CheckIdle_0040f440(unsigned int);

extern "C" int ReadControllerNoPlayback_0040f400(int controllerIndex)
{
  int keyInput;
  keyInput = gControllerInputReaders[*(int *)(controllerIndex * 0x24 + (int)gInputRecords_004a27dc)](controllerIndex);
  CheckIdle_0040f440((unsigned int)(keyInput != 0));
  return keyInput;
}

/* rescan1 */
