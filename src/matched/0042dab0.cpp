extern "C" {
int __cdecl collision_resolve_floor_for_object(int *, int);
int __cdecl FUN_0040F100(int, unsigned int, unsigned int);
void __cdecl collision_kill_player_if_colliding_object(int, int *);
extern int *FUN_004A27FC;
extern int FUN_004A2990;

int __cdecl collision_resolve_floor(int *object, int block)
{
    unsigned int id;
    unsigned int xOffset;
    unsigned int yOffset;
    int height;

    if (object != FUN_004A27FC) {
        return collision_resolve_floor_for_object(object, block);
    }
    id = *(unsigned short *)(block + 2);
    xOffset = (unsigned int)object[0x61] & 0x1fffff;
    yOffset = (unsigned int)object[0x62] & 0x1fffff;
    if ((id & 0xfff) == 0) {
        object[0x1f] = object[0x1f] - (yOffset + 1);
        object[0x3b] = (unsigned int)object[0x62] & 0xffe00000;
        if (object[0x3c] != 0) {
            collision_kill_player_if_colliding_object(0, object);
        }
        return 1;
    }
    height = FUN_0040F100(FUN_004A2990, id, xOffset);
    if ((height != 0) && (height + -0x10000 <= (int)yOffset)) {
        object[0x1f] = object[0x1f] + (height - (int)yOffset);
        object[0x3b] = ((unsigned int)object[0x62] & 0xffe00000) + height;
        if (object[0x3c] != 0) {
            collision_kill_player_if_colliding_object(0, object);
        }
        return 1;
    }
    return 0;
}
}
