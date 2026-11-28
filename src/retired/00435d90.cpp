// Reconstructed from the pinned 00435d90 body. Script bytes come from game
// assets; the dispatch table in image_data.s is rebound to source functions.
extern "C" {
extern int gScriptNativeFunctionTable_00458cd0[];
extern int *D_0045B808[];
extern int D_00455C54;
extern char D_0045B96C[];
extern int __cdecl TracePrintf_Debug_00405390(const char *, ...);
extern int D_004642BC;
extern unsigned char D_004642B4;
extern unsigned char D_004642B8;
extern unsigned char D_004642C0;
extern unsigned char D_004642C4;
extern int D_004642C8;
extern int DAT_0049FB90;
extern int *DAT_0049FB94;
extern void __cdecl SCRIPT_ExitScriptError_00436c90(char *);
extern char STR_0045B984[];
extern int __cdecl GOB_AddObject_004195d0(int, int, int, int);
extern int __cdecl GOB_AddObjectByIndex_004196e0(int, int, int, int);
extern void __cdecl GOB_PutObjectInfrontOfObject_00419be0(int *, int *);
}
typedef unsigned char *(__cdecl *ScriptNative)(unsigned char *, int *);
static unsigned int script_u32(const unsigned char *p) {
    return (unsigned int)p[0] | ((unsigned int)p[1] << 8) |
           ((unsigned int)p[2] << 16) | ((unsigned int)p[3] << 24);
}
#define nz(value) do { \
    D_004642C0 = (int)(value) == 0; \
    D_004642C4 = (int)(value) < 0; \
} while (0)
#define cmp(a, b) do { \
    unsigned int lhs_ = (a); \
    unsigned int neg_ = 0U - (b); \
    unsigned int result_ = lhs_ + neg_; \
    nz(result_); \
    D_004642B4 = lhs_ < neg_; \
    if (!((lhs_ ^ neg_) & 0x80000000U) && ((lhs_ ^ result_) & 0x80000000U)) D_004642B8 = 1; else D_004642B8 = 0; \
} while (0)
struct LocalSlotView { unsigned char pad[0x194]; int kind; unsigned char *target; };
extern "C" unsigned char * __cdecl GOB_RunScript_00435d90(
    int *gob, int *state, unsigned char *script)
{
    volatile unsigned char running = 1;
    if (state[1]) { --state[1]; return script; }
    do {
        unsigned char op = *script;
        if (!(op & 0x80)) {
            unsigned int x = *script++;
            gob[0x1e] += ((int)(x << 25)) >> 9;
            unsigned int y = *script++;
            gob[0x1f] += ((int)(y << 25)) >> 9;
            if (!(y & 0x80)) running = 0;
        } else {
        unsigned char *next = script + 1;
        unsigned int value;
        int index;
        short offset;
        switch (op & 0x7f) {
        case 1: next = 0; running = 0; break;
        case 2: ++next; running = 0; state[1] = next[-1]; break;
        case 3:
            ++next; gob[0x14] = next[-1];
            ++next; running = 0; gob[0x15] = next[-1];
            break;
        case 4:
            ++next; gob[0x14] = next[-1];
            ++next; gob[0x15] = next[-1];
            break;
        case 5:
            next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2); next += offset - 2; break;
        case 10:
            next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            ++state[2]; state[state[2] + 3] = (int)next;
            next += offset - 2; break;
        case 11: next = (unsigned char *)state[state[2] + 3]; --state[2]; break;
        case 12: --state[2]; break;
        case 13: {
            next += 2;
            if ((unsigned int)next & 1)
                offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]);
            else offset = *(short *)(next - 2);
            DAT_0049FB90 = D_004642BC;
            next = ((ScriptNative *)gScriptNativeFunctionTable_00458cd0)[(unsigned short)offset](next, gob);
            D_004642B8 = 0;
            value = DAT_0049FB90;
            D_004642BC = value;
            D_004642C0 = value == 0;
            D_004642B4 = 0;
            D_004642C4 = (int)value < 0;
            break;
        }
        case 14:
            SCRIPT_ExitScriptError_00436c90(STR_0045B984);
            break;
        case 15:
            next += 2;
            if ((unsigned int)next & 1) value = ((unsigned int)next[-1] << 8) + next[-2];
            else value = *(unsigned short *)(next - 2);
            gob[0x1e] = value << 16;
            next += 2;
            if ((unsigned int)next & 1) value = ((unsigned int)next[-1] << 8) + next[-2];
            else value = *(unsigned short *)(next - 2);
            gob[0x1f] = value << 16;
            break;
        case 16:
            next += 2;
            if ((unsigned int)next & 1) value = next[-2] + ((unsigned int)next[-1] << 8);
            else value = *(unsigned short *)(next - 2);
            gob[0x1e] = value << 16;
            next += 2;
            if ((unsigned int)next & 1) value = next[-2] + ((unsigned int)next[-1] << 8);
            else value = *(unsigned short *)(next - 2);
            gob[0x1f] = value << 16;
            break;
        case 17: {
            next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            unsigned char parent = *next++;
            DAT_0049FB94 = gob;
            int *volatile created;
            if (!parent)
                created = (int *)GOB_AddObject_004195d0((unsigned short)offset, gob[0x1e], gob[0x1f], gob[3]);
            else
                created = (int *)GOB_AddObjectByIndex_004196e0((unsigned short)offset, gob[0x1e], gob[0x1f], gob[parent + 0x1a]);
            int *snapshot = created;
            if (snapshot) { GOB_PutObjectInfrontOfObject_00419be0(snapshot, gob); gob = created; }
            nz((int)created); D_004642B4 = D_004642B8 = 0;
            break;
        }
        case 19: next += 2; break;
        case 20:
            ++next; D_004642BC = *D_0045B808[next[-1]];
            nz(D_004642BC);
            D_004642B4 = D_004642B8 = 0; break;
        case 21:
            next += 2; if ((unsigned int)next & 1) index = ((unsigned int)next[-1] << 8) + next[-2]; else index = *(short *)(next - 2);
            D_004642BC = *(int *)(next + index - 4);
            nz(D_004642BC);
            D_004642B4 = D_004642B8 = 0; break;
        case 22:
            next += 2; if ((unsigned int)next & 1) index = ((unsigned int)next[-1] << 8) + next[-2]; else index = *(short *)(next - 2);
            *(int *)(next + index - 4) = D_004642BC; break;
        case 23:
            ++next; D_004642BC = gob[next[-1] + 0x1a];
            nz(D_004642BC);
            D_004642B4 = D_004642B8 = 0; break;
        case 24:
            next += 4;
            if ((unsigned int)next & 3)
                D_004642BC = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else D_004642BC = *(unsigned int *)(next - 4);
            break;
        case 25:
            next += 4;
            if ((unsigned int)next & 3)
                D_004642BC &= ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else D_004642BC &= *(unsigned int *)(next - 4);
            nz(D_004642BC); break;
        case 26:
            next += 4;
            if ((unsigned int)next & 3)
                D_004642BC |= ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else D_004642BC |= *(unsigned int *)(next - 4);
            nz(D_004642BC); break;
        case 27: {
            unsigned int old = (unsigned int)D_004642BC;
            next += 4;
            if ((unsigned int)next & 3)
                value = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else value = *(unsigned int *)(next - 4);
            unsigned int rhs = value;
            D_004642BC += rhs;
            nz(D_004642BC);
            unsigned int result = (unsigned int)D_004642BC;
            if (old > result || rhs > result) D_004642B4 = 1; else D_004642B4 = 0;
            if (!((old ^ rhs) & 0x80000000U)) {
                old ^= (unsigned int)*(volatile int *)&D_004642BC;
                if (old & 0x80000000U) { D_004642B8 = 1; break; }
            }
            D_004642B8 = 0;
            break;
        }
        case 28: {
            unsigned int old = (unsigned int)D_004642BC;
            next += 4;
            if ((unsigned int)next & 3)
                value = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else value = *(unsigned int *)(next - 4);
            unsigned int rhs = 0U - value;
            D_004642BC += rhs;
            nz(D_004642BC);
            D_004642B4 = rhs > old;
            if (!((old ^ rhs) & 0x80000000U)) {
                value = (unsigned int)*(volatile int *)&D_004642BC;
                value ^= old;
                if (value & 0x80000000U) { D_004642B8 = 1; break; }
            }
            D_004642B8 = 0;
            break;
        }
        case 29: {
            int operand;
            next += 4;
            if ((unsigned int)next & 3)
                operand = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else operand = *(int *)(next - 4);
            D_004642BC = D_004642BC * operand;
            nz(D_004642BC); break;
        }
        case 30:
            next += 4;
            if ((unsigned int)next & 3)
                value = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else value = *(unsigned int *)(next - 4);
             {
                unsigned int neg = 0U - value;
                int initial = *(volatile int *)&D_004642BC;
                int result = initial + (int)neg;
                D_004642C0 = (initial + (int)neg) == 0;
                D_004642C4 = (initial + (int)neg) < 0;
                D_004642B4 = (unsigned int)*(volatile int *)&D_004642BC < neg;
                if (!(((unsigned int)*(volatile int *)&D_004642BC ^ neg) & 0x80000000U) &&
                    (((unsigned int)*(volatile int *)&D_004642BC ^ result) & 0x80000000U))
                    D_004642B8 = 1;
                else D_004642B8 = 0;
            } break;
        case 31: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C0 != 0) next += offset - 2; break;
        case 32: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C0 == 0) next += offset - 2; break;
        case 33: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C4 == 0) next += offset - 2; break;
        case 34: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C4 != 0) next += offset - 2; break;
        case 35: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642B4 != 0) next += offset - 2; break;
        case 36: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642B4 == 0) next += offset - 2; break;
        case 49: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (!D_004642C0 && D_004642C4 == D_004642B8) next += offset - 2; break;
        case 50: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C4 == D_004642B8) next += offset - 2; break;
        case 51: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C4 != D_004642B8) next += offset - 2; break;
        case 52: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C0 || D_004642C4 != D_004642B8) next += offset - 2; break;
        case 53: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (!D_004642C0 && D_004642B4) next += offset - 2; break;
        case 54: next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            if (D_004642C0 || !D_004642B4) next += offset - 2; break;
        case 37:
            next += 4;
            if ((unsigned int)next & 3)
                value = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else value = *(unsigned int *)(next - 4);
            
            value = (unsigned int)gob[0x1b] & value;
            nz((int)value);  break;
        case 38:
            index = *(volatile unsigned char *)next; ++next;
            *D_0045B808[index] = *(volatile int *)&D_004642BC; break;
        case 39:
            index = *(volatile unsigned char *)next; ++next;
            gob[index + 0x1a] = *(volatile int *)&D_004642BC; break;
        case 40: {
            int rhs = (int)(0U - (unsigned int)D_004642BC);
            next += 4;
            if ((unsigned int)next & 3)
                value = ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else value = *(unsigned int *)(next - 4);
            unsigned int lhs = value;
            D_004642BC = lhs + rhs;
            nz(D_004642BC);
            D_004642B4 = lhs < (unsigned int)rhs;
            if (!((lhs ^ rhs) & 0x80000000U) &&
                ((lhs ^ (unsigned int)*(volatile int *)&D_004642BC) & 0x80000000U)) D_004642B8 = 1; else D_004642B8 = 0;
             break;
        }
        case 41: index = gob[0x15]; running = 0; gob[0x15] = index + 1; break;
        case 42: ++gob[0x15]; break;
        case 43: {
            unsigned char slot = *next++;
            next += 2; if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            gob[slot * 8 + 4] = (int)(next + offset - 2); break;
        }
        case 44:
            value = D_004642BC;
            D_004642BC = D_004642C8;
            D_004642C8 = value; break;
        case 45: {
            value = 0U - (unsigned int)D_004642C8;
            unsigned int result = (unsigned int)D_004642BC + value;
            nz(result);
            D_004642B4 = (unsigned int)*(volatile int *)&D_004642BC < value;
            unsigned int overflow_lhs = *(volatile unsigned int *)&D_004642BC;
            if (!((overflow_lhs ^ value) & 0x80000000U)) {
                overflow_lhs ^= result;
                if (overflow_lhs & 0x80000000U) { D_004642B8 = 1; break; }
            }
            D_004642B8 = 0;
            break;
        }
        case 55:
            next += 4;
            if ((unsigned int)next & 3)
                D_004642BC ^= ((((((unsigned int)next[-1] << 8) + next[-2]) << 8) + next[-3]) << 8) + next[-4];
            else D_004642BC ^= *(unsigned int *)(next - 4);
            nz(D_004642BC); break;
        case 56: {
            unsigned char *message = ++next;
            next += next[-1];
            if (D_00455C54 > 1) TracePrintf_Debug_00405390(D_0045B96C, message);
            break;
        }
        case 57: {
            for (int i = 0; i < 12; ++i) gob[0x65 + i * 2] = 0;
            break;
        }
        case 58: {
            ++next;
            unsigned char *slot_byte = next;
            ++next;
            next += 2;
            LocalSlotView *slot = (LocalSlotView *)((unsigned char *)gob + slot_byte[-1] * 8);
            slot->kind = next[-3];
            if ((unsigned int)next & 1) offset = (short)(((unsigned short)next[-1] << 8) + (unsigned short)next[-2]); else offset = *(short *)(next - 2);
            slot->target = next + offset - 2;
            break;
        }
        case 59: ++next; gob[0x65 + next[-1] * 2] = 0; break;
        case 61: gob = DAT_0049FB94; break;
        default: break;
        }
        script = next;
        }
    } while (running);
    return script;
}
