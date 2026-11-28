extern "C" {
void __cdecl GOB_PhysicsStepX_0040f260(int *);
void __cdecl GOB_PhysicsStepY_0040f2a0(int *);
int __cdecl GOB_GetCurrentFrame_0041a480(int);
void __cdecl GOB_Remove_00419a80(int *);
void __cdecl FUN_0042E850(int *);
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int *);
void __cdecl GOB_DisplayObject_00444590(int *);

void __cdecl ob92Draw_0042e2b0(int *object)
{
    int objectFlags;
    int saved_1e, saved_1f, saved_32, saved_33;
    if ((object[0x1b] & 0x4000) != 0)
        GOB_PhysicsStepX_0040f260(object);
    if ((object[0x1b] & 0x8000) != 0)
        GOB_PhysicsStepY_0040f2a0(object);
    objectFlags = object[0x1c];
    if ((objectFlags & 0xf) != 0) {
        if ((objectFlags & 1) != 0) {
            object[0x28] = object[0x29] + object[0x28];
            object[0x31] = object[0x28] + object[0x31];
            object[0x31] = object[0x31] & 0xff0000;
        }
        if ((objectFlags & 2) != 0) {
            object[0x2a] = object[0x2b] + object[0x2a];
            object[0x32] = object[0x32] + object[0x2a];
        }
        if ((objectFlags & 4) != 0) {
            object[0x2c] = object[0x2d] + object[0x2c];
            object[0x33] = object[0x33] + object[0x2c];
        }
    }
    if ((objectFlags & 0x10) != 0) {
        object[0x27] = object[0x27] + 1;
        if (object[0x26] <= object[0x27]) {
            object[0x27] = 0;
            object[0x15] = object[0x15] + 1;
            if ((objectFlags & 0x20) != 0) {
                if (GOB_GetCurrentFrame_0041a480((int)object) == 0) {
                    GOB_Remove_00419a80(object);
                    return;
                }
            }
        }
    }
    if (object[0x2e] != 0) {
        object[0x2e] = object[0x2e] - 1;
        if (object[0x2e] <= 0) {
            GOB_Remove_00419a80(object);
            return;
        }
    }
    if ((object[0x38] & 0x40) != 0) {
        saved_1e = object[0x1e];
        saved_1f = object[0x1f];
        saved_32 = object[0x32];
        saved_33 = object[0x33];
        FUN_0042E850(object);
        GOB_DisplayObjectScaleAndRotate_00441150(object);
        object[0x1e] = saved_1e;
        object[0x1f] = saved_1f;
        object[0x32] = saved_32;
        object[0x33] = saved_33;
        return;
    }
    if (object[0x31] == 0 && (objectFlags & 6) == 0) {
        GOB_DisplayObject_00444590(object);
        return;
    }
    GOB_DisplayObjectScaleAndRotate_00441150(object);
}
}