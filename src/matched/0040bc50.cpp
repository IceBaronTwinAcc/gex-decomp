extern "C" {
extern int DAT_00456034;
void __cdecl menu_advance_text_wave_phase(register unsigned phaseIncrement) { unsigned current=(unsigned)DAT_00456034; unsigned delta=(unsigned)phaseIncrement; if (current != 0xffffffffu) { unsigned result=current + delta; DAT_00456034=result & 0x7fffffffu; } }
}
