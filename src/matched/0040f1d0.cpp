// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern "C" int decl_pad_0;
extern "C" int __cdecl FUN_0040F030(void*, unsigned int, unsigned int);

static inline int AbsI(int x)
{
    return x < 0 ? -x : x;
}

extern "C" unsigned int __cdecl GetGlueDist_0040f1d0(void* collisionData, unsigned int* gob)
{
    int nearestDistance;
    int contourDistance;
    int adjustedDistance;

    nearestDistance = FUN_0040F030(collisionData, gob[0x1e], gob[0x1f]);
    contourDistance = FUN_0040F030(collisionData, gob[0x1e], (unsigned int)((int)gob[0x1f] - 0x200000));
    adjustedDistance = contourDistance - 0x200000;

    if (AbsI(adjustedDistance) < AbsI(nearestDistance)) {
        nearestDistance = adjustedDistance;
    }

    contourDistance = FUN_0040F030(collisionData, gob[0x1e], (unsigned int)((int)gob[0x1f] + 0x200000));
    adjustedDistance = contourDistance + 0x200000;

    if (AbsI(adjustedDistance) >= AbsI(nearestDistance)) {
        adjustedDistance = nearestDistance;
    }

    return (unsigned int)adjustedDistance;
}
