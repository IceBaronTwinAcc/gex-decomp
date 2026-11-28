typedef struct GXObject GXObject;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern GXObject *DAT_004A27FC;
void __cdecl PlayerKill_00417ca0(int reason);
void __cdecl collision_kill_player_if_colliding_object(int reason, GXObject *object)
{
    if (object == DAT_004A27FC)
        PlayerKill_00417ca0(reason);
}
}