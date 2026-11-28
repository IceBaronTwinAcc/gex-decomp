extern "C" volatile unsigned char gTransitionBackdropRequested;
extern "C" void __cdecl graphics_request_transition_backdrop(void)
{
    gTransitionBackdropRequested = 1;
}