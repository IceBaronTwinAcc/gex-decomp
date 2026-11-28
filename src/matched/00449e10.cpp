extern "C" {
extern long D_00461180;

int __cdecl crt_generate_rand(void)
{
    return (((D_00461180 = D_00461180 * 214013L + 2531011L) >> 16) & 0x7fff);
}
}