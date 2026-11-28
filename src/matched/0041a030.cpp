struct PosObject { unsigned char pad[0x50]; int a; int b; unsigned char pad2[0x20]; int x; int y; };
extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(PosObject*);
extern "C" void __cdecl GOB_DisplayObjectAtPos_0041a030(PosObject* gob, int a, int b, int x, int y)
{
    int oldA = gob->a;
    int oldB = gob->b;
    int oldX = gob->x;
    int oldY = gob->y;
    gob->x = x;
    gob->y = y;
    gob->b = b;
    gob->a = a;
    GOB_DisplayObjectScaleAndRotate_00441150(gob);
    gob->x = oldX;
    gob->y = oldY;
    gob->b = oldB;
    gob->a = oldA;
}