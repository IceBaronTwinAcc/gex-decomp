struct GXObject;
extern "C" {
extern int __cdecl collision_no_solid_contact(GXObject *, int);
extern GXObject *gPlayerObject_004a27fc;
int __cdecl collision_dispatch_nonsolid_contact_for_nonplayer(GXObject *gob, int arg)
{
    if (gob != gPlayerObject_004a27fc)
        return collision_no_solid_contact(gob, arg);
    return 0;
}
}

/* rescan1 */
