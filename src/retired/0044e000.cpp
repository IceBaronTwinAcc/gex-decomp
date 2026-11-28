extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
}

struct Arena {
    unsigned char* cur;
    unsigned int left;
    unsigned char buf[0xf0];
};

extern "C" unsigned int __cdecl sub_0044E000(Arena* arena, unsigned int maxBlockSize, unsigned int requestedSize) {
    unsigned char* currentBlock = arena->cur;
    unsigned char* candidateBlock;
    unsigned int freeRunLength;
    unsigned char* freeRunEnd;

    if (requestedSize <= arena->left) {
        *currentBlock = (unsigned char)requestedSize;
        if (currentBlock + requestedSize < (unsigned char*)arena + 0xf8) {
            arena->cur += requestedSize;
            arena->left -= requestedSize;
        } else {
            arena->left = 0;
            arena->cur = arena->buf;
        }
        return ((unsigned int)(currentBlock - (unsigned char*)arena) << 4) + (unsigned int)arena + 0x80;
    }

    candidateBlock = currentBlock;
    if (currentBlock[arena->left] != 0) {
        candidateBlock = currentBlock + arena->left;
    }
    while (candidateBlock + requestedSize < (unsigned char*)arena + 0xf8) {
        if (*candidateBlock == 0) {
            freeRunEnd = candidateBlock + 1;
            freeRunLength = 1;
            while (*freeRunEnd == 0) {
                freeRunEnd++;
                freeRunLength++;
            }
            if (freeRunLength >= requestedSize) {
                goto place;
            }
            if (currentBlock == candidateBlock) {
                arena->left = freeRunLength;
            } else if (requestedSize > maxBlockSize - freeRunLength) {
                return 0;
            }
            candidateBlock = freeRunEnd;
        } else {
            candidateBlock += *candidateBlock;
        }
    }

    if (currentBlock <= arena->buf) {
        return 0;
    }
    candidateBlock = arena->buf;
    for (;;) {
        if (candidateBlock + requestedSize > (unsigned char*)arena + 0xf7) {
            return 0;
        }
        if (*candidateBlock == 0) {
            freeRunEnd = candidateBlock + 1;
            freeRunLength = 1;
            while (*freeRunEnd == 0) {
                freeRunEnd++;
                freeRunLength++;
            }
            if (freeRunLength >= requestedSize) {
                goto place;
            }
            if (requestedSize > maxBlockSize - freeRunLength) {
                return 0;
            }
            candidateBlock = freeRunEnd;
        } else {
            candidateBlock += *candidateBlock;
        }
        if (currentBlock <= candidateBlock) {
            return 0;
        }
    }

place:
    if (candidateBlock + requestedSize < (unsigned char*)arena + 0xf8) {
        arena->cur = candidateBlock + requestedSize;
        arena->left = freeRunLength - requestedSize;
    } else {
        arena->left = 0;
        arena->cur = arena->buf;
    }
    *candidateBlock = (unsigned char)requestedSize;
    return ((unsigned int)(candidateBlock - (unsigned char*)arena) << 4) + (unsigned int)arena + 0x80;
}
