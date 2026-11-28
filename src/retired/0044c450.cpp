extern "C" {
void __cdecl write_char(int ch, int stream, int *outputCount);
void __cdecl sub_0044C450(signed char *source, int count, int stream, int *outputCount) {
    while (count-- > 0) {
        signed char *current = source;
        ++source;
        write_char(*current, stream, outputCount);
        if (*outputCount == -1) break;
    }
}
}