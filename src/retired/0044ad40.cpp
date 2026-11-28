extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
}
extern "C" void __cdecl sub_0044AD40(char *cmd, char **argv, char *buffer, int *argc, int *numchars)
{
    unsigned char ch;
    int slashes;
    int inQuotes;
    int copyChar;

    *numchars = 0;
    *argc = 1;
    if (argv) {
        *argv++ = buffer;
    }

    if (*cmd == '"') {
        ++cmd;
        while (*cmd != '"' && *cmd != 0) {
            ch = (unsigned char)*cmd;
            if ((*(unsigned char *)(0x4614a9 + ch) & 4) != 0) {
                ++*numchars;
                if (buffer) {
                    *buffer++ = *cmd;
                }
                ++cmd;
            }
            ++*numchars;
            if (buffer) {
                *buffer++ = *cmd;
            }
            ++cmd;
        }
        ++*numchars;
        if (buffer) {
            *buffer++ = 0;
        }
        if (*cmd == '"') {
            ++cmd;
        }
    } else {
        for (;;) {
            ch = (unsigned char)*cmd;
            ++*numchars;
            if (buffer) {
                *buffer++ = (char)ch;
            }
            ++cmd;
            if ((*(unsigned char *)(0x4614a9 + ch) & 4) != 0) {
                ++*numchars;
                if (buffer) {
                    *buffer++ = *cmd;
                }
                ++cmd;
            }
            if (ch == ' ' || ch == 0 || ch == '	') {
                if (ch == 0) {
                    --cmd;
                }
                if (buffer) {
                    buffer[-1] = 0;
                }
                break;
            }
        }
    }

    inQuotes = 0;
    while (*cmd != 0) {
        while (*cmd == ' ' || *cmd == '	') {
            ++cmd;
        }
        if (*cmd == 0) {
            break;
        }
        if (argv) {
            *argv++ = buffer;
        }
        ++*argc;
        for (;;) {
            slashes = 0;
            ch = (unsigned char)*cmd;
            while (ch == '\\') {
                ++cmd;
                ++slashes;
                ch = (unsigned char)*cmd;
            }
            copyChar = 1;
            if (ch == '"' && (slashes & 1) == 0) {
                if (inQuotes && cmd[1] == '"') {
                    ++cmd;
                } else {
                    copyChar = 0;
                }
                inQuotes = !inQuotes;
            }
            slashes >>= 1;
            while (slashes != 0) {
                if (buffer) {
                    *buffer++ = '\\';
                }
                ++*numchars;
                --slashes;
            }
            ch = (unsigned char)*cmd;
            if (ch == 0 || (!inQuotes && (ch == ' ' || ch == '	'))) {
                break;
            }
            if (copyChar) {
                if (buffer) {
                    if ((*(unsigned char *)(0x4614a9 + ch) & 4) != 0) {
                        *buffer++ = (char)ch;
                        ++cmd;
                        ++*numchars;
                        ch = (unsigned char)*cmd;
                    }
                    *buffer++ = (char)ch;
                    ++cmd;
                    ++*numchars;
                } else {
                    if ((*(unsigned char *)(0x4614a9 + ch) & 4) != 0) {
                        ++cmd;
                        ++*numchars;
                    }
                    ++*numchars;
                    ++cmd;
                }
            } else {
                ++cmd;
            }
        }
        if (buffer) {
            *buffer++ = 0;
        }
        ++*numchars;
    }
    if (argv) {
        *argv = 0;
    }
    ++*argc;
}