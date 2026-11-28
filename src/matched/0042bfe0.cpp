extern "C" {
int* RemoteFindWithLevel_00429b40(int level);
int* GOB_FindWithWork0_0040c110(int type, int work);
void assertfail_00405350(const char* msg, int level);
int* map_find_flagged_tv(void);
int* GOB_FindFirstWithType_00429c60(int type);
extern int LEVELID_004a2a74;
extern char s_ERROR__Couldn_t_find_TV_for_leve_0045af9c[];
int map_resolve_player_tv_destination(int* player, int frame);
}

int map_resolve_player_tv_destination(int* player, int frame)
{
    int* tvObject;
    int* doorObject;
    int doorId;

    if (frame != 0) {
        tvObject = GOB_FindWithWork0_0040c110(0xdc, frame);
    }
    else {
        tvObject = RemoteFindWithLevel_00429b40(LEVELID_004a2a74);
        if (tvObject != 0) goto LAB;
        tvObject = RemoteFindWithLevel_00429b40(0x37);
    }
    if (tvObject == 0) {
        assertfail_00405350(s_ERROR__Couldn_t_find_TV_for_leve_0045af9c, LEVELID_004a2a74);
        tvObject = map_find_flagged_tv();
        if (tvObject == 0) {
            tvObject = GOB_FindFirstWithType_00429c60(0xdc);
        }
    }
LAB:
    doorObject = 0;
    doorId = tvObject[0x2d];
    if (doorId <= 0) {
        doorId = tvObject[0x2a];
        if (doorId <= 0) {
            doorId = tvObject[0x2b];
            if (doorId <= 0) goto SKIP;
        }
    }
    doorObject = GOB_FindWithWork0_0040c110(0xdd, doorId);
SKIP:
    if (doorObject == 0) {
        doorObject = tvObject;
    }
    player[0x1e] = doorObject[0x1e];
    player[0x1f] = doorObject[0x1f];
    return tvObject[0x26];
}

/* rescan1 */
