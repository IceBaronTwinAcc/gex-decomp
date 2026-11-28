extern "C" void __cdecl sub_0044C940(void* words, int v, int flag);
extern "C" void __cdecl sub_0044CBD0(int* a, int* b, int c, int d, int e, int f, int g);
extern "C" void __cdecl sub_0044CB10(void* words, int v)
{
    sub_0044C940(words, v, 0x461a00);
}
extern "C" void __cdecl sub_0044CB50(int v)
{
    int local[4];
    sub_0044CBD0(&local[2], &local[0], v, 0, 0, 0, 0);
    sub_0044CB10(&local[0], 0);
}
extern "C" int __cdecl sub_0044C870(int* words)
{
    for (int i = 0; i < 3; i++) {
        if (words[i] != 0) return 0;
    }
    return 1;
}
extern "C" void __cdecl sub_0044C860(int* words)
{
    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
}