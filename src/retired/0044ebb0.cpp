extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
}
extern "C" {
unsigned int __cdecl ___addl(unsigned int, unsigned int, unsigned int *);
void __cdecl ___shl_12(unsigned int *);
void __cdecl ___shr_12(unsigned int *);

void __cdecl sub_0044EBB0(unsigned int *destination, unsigned int *multiplier)
{
    unsigned int productAccumulator[3] = {0, 0, 0};
    unsigned int row = 0;
    unsigned int byteOffset = 0;
    unsigned int remaining;
    unsigned short sign = (unsigned short)(*((unsigned short *)multiplier + 5) ^ *((unsigned short *)destination + 5)) & 0x8000;
    unsigned short exp1 = *((unsigned short *)destination + 5) & 0x7fff;
    unsigned short exp2 = *((unsigned short *)multiplier + 5) & 0x7fff;
    unsigned short exponent = (unsigned short)(exp1 + exp2);
    unsigned short *destinationWords = (unsigned short *)destination;
    unsigned short *multiplierWords = (unsigned short *)multiplier;

    if (exp1 >= 0x7fff || exp2 >= 0x7fff || exponent > 0xbffd) {
        destination[1] = 0;
        destination[0] = 0;
        destination[2] = ((sign == 0) ? 0x80000000u : 0u) - 0x8000u;
        return;
    }
    if (exponent <= 0x3fbf) {
        destination[2] = 0;
        destination[1] = 0;
        destination[0] = 0;
        return;
    }
    if (exp1 == 0) {
        ++exponent;
        if ((destination[2] & 0x7fffffff) == 0 && destination[1] == 0 && destination[0] == 0) {
            *((unsigned short *)destination + 5) = 0;
            return;
        }
    }
    if (exp2 == 0) {
        ++exponent;
        if ((multiplier[2] & 0x7fffffff) == 0 && multiplier[1] == 0 && multiplier[0] == 0) {
            destination[2] = 0;
            destination[1] = 0;
            destination[0] = 0;
            return;
        }
    }

    do {
        unsigned int destinationByteOffset = row * 2;
        unsigned int multiplierByteOffset = 8;
        unsigned int *accumulatorWord = (unsigned int *)((unsigned char *)productAccumulator + byteOffset);
        remaining = 5 - row;
        while ((int)remaining > 0) {
            unsigned int destinationWord = *(unsigned short *)((unsigned char *)destination + destinationByteOffset);
            unsigned int multiplierWord = *(unsigned short *)((unsigned char *)multiplier + multiplierByteOffset);
            if (___addl(*accumulatorWord, multiplierWord * destinationWord, accumulatorWord))
                ++*(unsigned short *)((unsigned char *)productAccumulator + byteOffset + 4);
            destinationByteOffset += 2;
            multiplierByteOffset -= 2;
            --remaining;
        }
        byteOffset += 2;
        ++row;
    } while (row < 5);

    exponent = (unsigned short)(exponent + 0xc002);
    if ((short)exponent > 0) {
        do {
            if ((productAccumulator[2] & 0x80000000u) != 0)
                break;
            ___shl_12(productAccumulator);
            --exponent;
        } while ((short)exponent > 0);
        if ((short)exponent > 0)
            goto rounded;
    }
    --exponent;
    if ((short)exponent < 0) {
        unsigned int sticky = productAccumulator[0];
        short shift = (short)-exponent;
        exponent = 0;
        do {
            if ((productAccumulator[0] & 1) != 0)
                ++sticky;
            ___shr_12(productAccumulator);
            --shift;
        } while (shift != 0);
        if (sticky != 0)
            ((unsigned char *)productAccumulator)[0] |= 1;
    }
    if (productAccumulator[0] != 0)
        ((unsigned char *)productAccumulator)[0] |= 1;
rounded:
    if (*(unsigned short *)((unsigned char *)productAccumulator + 2) > 0x8000) {
        unsigned int upper = productAccumulator[2];
        unsigned int middle = productAccumulator[1];
        if (upper == 0xffffffffu) {
            upper = 0;
            if (middle == 0xffffffffu) {
                middle = 0;
                if (*(unsigned short *)((unsigned char *)productAccumulator + 10) == 0xffff) {
                    *(unsigned short *)((unsigned char *)productAccumulator + 10) = 0x8000;
                    ++exponent;
                } else {
                    ++*(unsigned short *)((unsigned char *)productAccumulator + 10);
                }
            } else {
                ++middle;
            }
        } else {
            ++upper;
        }
        productAccumulator[2] = upper;
        productAccumulator[1] = middle;
    }
    if (exponent < 0x7fff) {
        *destinationWords = *(unsigned short *)((unsigned char *)productAccumulator + 2);
        *(unsigned int *)((unsigned char *)destination + 2) = *(unsigned int *)((unsigned char *)productAccumulator + 4);
        *((unsigned short *)destination + 5) = (unsigned short)(exponent | sign);
        *(unsigned int *)((unsigned char *)destination + 6) = *(unsigned int *)((unsigned char *)productAccumulator + 8);
        return;
    }
    destination[1] = 0;
    destination[0] = 0;
    destination[2] = ((sign == 0) ? 0x80000000u : 0u) - 0x8000u;
}
}