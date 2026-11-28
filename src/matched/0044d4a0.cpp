extern "C" {
void __cdecl crt_apply_masked_fp_control(u32 newControlFlags, u32 controlMask);
void __cdecl crt_set_fp_control(u32 newControlFlags, u32 controlMask)
{
    crt_apply_masked_fp_control(newControlFlags, controlMask & 0xfff7ffff);
}
}