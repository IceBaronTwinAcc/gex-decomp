extern "C" void __cdecl FUN_00434190(int *object, int stepCount) {
    signed char *pathCursor = (signed char *)object[0x2a];
    int deltaX, deltaY, deltaXFixed, deltaYFixed;
    unsigned int reversePath;
    signed char *alternatePathCursor;
    if (stepCount != 0) {
        do {
            reversePath = (unsigned int)object[0x2d] & 8;
            deltaX = pathCursor[0];
            if (reversePath != 0) {
                deltaY = pathCursor[1];
                pathCursor = pathCursor - 2;
            } else {
                deltaY = pathCursor[1];
                pathCursor = pathCursor + 2;
            }
            if ((char)deltaX == -0x7f) {
                object[0x38] = object[0x38] | 0x20;
                alternatePathCursor = (signed char *)object[0x29];
                if (reversePath != 0) {
                    alternatePathCursor = alternatePathCursor + *(unsigned short *)alternatePathCursor;
                    deltaX = alternatePathCursor[0];
                    deltaY = alternatePathCursor[1];
                    pathCursor = alternatePathCursor - 2;
                } else {
                    deltaX = alternatePathCursor[4];
                    deltaY = alternatePathCursor[5];
                    alternatePathCursor = alternatePathCursor + 4;
                    pathCursor = alternatePathCursor + 2;
                }
                if ((object[0x2d] & 1) != 0) {
                    object[0x2a] = (int)alternatePathCursor;
                    object[0x1d] = object[0x1c] + 1;
                    return;
                }
            }
            deltaXFixed = deltaX * 0x2000000;
            deltaYFixed = deltaY * 0x2000000;
            if (reversePath != 0) {
                deltaXFixed = -deltaXFixed;
                deltaYFixed = -deltaYFixed;
            }
            object[0x1e] = object[0x1e] + (deltaXFixed >> 9);
            object[0x1f] = object[0x1f] + (deltaYFixed >> 9);
            stepCount = stepCount - 1;
        } while (stepCount != 0);
    }
    object[0x2a] = (int)pathCursor;
}