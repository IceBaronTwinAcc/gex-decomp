extern "C" int ___addl(unsigned int, unsigned int, unsigned int*);

extern "C" void sub_0044E9D0(unsigned int *accumulator, unsigned int *addend) {
    unsigned int wordValue;
    wordValue = addend[0];
    if (___addl(accumulator[0], wordValue, &accumulator[0])) {
        wordValue = accumulator[1];
        if (___addl(wordValue, 1, &accumulator[1])) {
            accumulator[2]++;
        }
    }
    wordValue = addend[1];
    if (___addl(accumulator[1], wordValue, &accumulator[1])) {
        accumulator[2]++;
    }
    wordValue = accumulator[2];
    ___addl(wordValue, addend[2], &accumulator[2]);
}
