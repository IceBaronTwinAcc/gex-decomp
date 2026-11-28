extern "C" {
extern void __cdecl sub_00449AA0(void);
extern int __cdecl __ms_p5_mp_test_fdiv(void);
extern void __cdecl __setdefaultprecision(void);
extern int D_0046115C;

void __cdecl sub_00449A70(void)
{
    sub_00449AA0();
    D_0046115C = __ms_p5_mp_test_fdiv();
    __setdefaultprecision();
}
}