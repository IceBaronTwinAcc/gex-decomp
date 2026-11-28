extern "C" void __cdecl GOB_PhysicsStepY_0040f2a0(int* object)
{
    int maxVel;
    int vel = object[0x23] + object[0x25];
    maxVel = object[0x24];
    object[0x23] = vel;
    if (maxVel < vel) {
        object[0x23] = maxVel;
    } else if (vel < -maxVel) {
        object[0x23] = -maxVel;
    }
    object[0x1f] += object[0x23];
}
