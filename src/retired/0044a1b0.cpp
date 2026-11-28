extern "C" {
    extern volatile unsigned char DAT_004613a8;
    void __cdecl FUN_0044a1b0_fpMathInnerInner(char *text)
    {
        char *p = text;
        if (*p != 0) {
            do {
                if ((unsigned char)*p == DAT_004613a8)
                    break;
                ++p;
            } while (*p != 0);
        }
        char *end = p;
        ++p;
        if (*end == 0)
            return;
        if (*p != 0) {
            do {
                char c = *p;
                if (c == 'e' || c == 'E')
                    break;
                ++p;
            } while (*p != 0);
        }
        end = p;
        if (*--p == '0') {
            do {
                --p;
            } while (*p == '0');
        }
        if ((unsigned char)*p == DAT_004613a8)
            --p;
        char c;
        do {
            c = *end;
            ++p;
            ++end;
            *p = c;
        } while (c != 0);
    }
}