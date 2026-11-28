extern "C" {
extern int DAT_004A01E0;
extern int DAT_004A01E8;
extern int DAT_004A2990_BlockAnims;
int __cdecl collision_resolve_left_wall_for_object(void**, int);
int __cdecl M1_GetContourDataFromID_0040f100(int, unsigned int, unsigned int);
void __cdecl collision_kill_player_if_colliding_object(int, void**);
extern void** DAT_004A27FC;

int __cdecl collision_resolve_left_wall(void** object, int block)
{
    unsigned int id;
    unsigned int xOffset;
    if (DAT_004A27FC != object) {
        return collision_resolve_left_wall_for_object(object, block);
    }
    id = *(unsigned short*)(block + 2);
    xOffset = (unsigned int)object[0x61] & 0x1fffff;
    if ((id & 0xfff) == 0) {
        DAT_004A01E0++;
        if (DAT_004A01E8 < 0) {
            DAT_004A01E8 = (unsigned int)object[0x62] & 0xffe00000;
        }
        object[0x1e] = (char*)object[0x1e] + (0x1fffff - xOffset);
        object[0x3a] = (void*)(((unsigned int)object[0x61] & 0xffe00000) + 0x1fffff);
        if (object[0x39] != 0) {
            collision_kill_player_if_colliding_object(0, object);
        }
        return 1;
    }
    {
        int height = M1_GetContourDataFromID_0040f100(DAT_004A2990_BlockAnims, id, xOffset);
        if (height != 0 && height - 0x10000 <= (int)((unsigned int)object[0x62] & 0x1fffff)) {
            DAT_004A01E0++;
            if (DAT_004A01E8 < 0) {
                DAT_004A01E8 = (((unsigned int)object[0x62] & 0xffe00000) + height) - 0x10000;
            }
            object[0x1e] = (char*)object[0x1e] + (0x1fffff - xOffset);
            object[0x3a] = (void*)(((unsigned int)object[0x61] & 0xffe00000) + 0x1fffff);
            if (object[0x39] != 0) {
                collision_kill_player_if_colliding_object(0, object);
            }
            return 1;
        }
    }
    return 0;
}
}
// Rejudge after verified project metadata repairs.
