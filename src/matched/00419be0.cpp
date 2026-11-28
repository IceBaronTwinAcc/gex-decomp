/* identical to GOB_PutObjectBehindObject_00419bc0 (matched), with its names changed by decomp.wtf */
extern "C" void __cdecl _LST_Remove_0042cbf0(void *);
extern "C" void __cdecl LST_InsertAfter_0042cbd0(void *, void *);

extern "C" void __cdecl GOB_PutObjectInfrontOfObject_00419be0(void *object, void *referenceObject) {
    _LST_Remove_0042cbf0(object);
    LST_InsertAfter_0042cbd0(referenceObject, object);
}
