extern "C" {

int __cdecl player_update_boundary_contact_and_get_previous(void**);
extern int FUN_004A2990;
int __cdecl FUN_0040F170(int, int, int);

int __cdecl collision_classify_player_wall_contact(void** player) {
    int previousContact = player_update_boundary_contact_and_get_previous(player);
    if (previousContact != 0) {
        int contactClass = 2;
        unsigned int attr = FUN_0040F170(
            FUN_004A2990, (int)player[0x1e], (int)player[0x1f]);
        if (attr == 0x52) contactClass = 8;
        return contactClass;
    }
    return 0;
}

}
