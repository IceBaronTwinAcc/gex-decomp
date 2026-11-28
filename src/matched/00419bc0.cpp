extern "C" void __cdecl _LST_Remove_0042cbf0(void *);
extern "C" void __cdecl LST_InsertBefore_0042cbb0(void *, void *);

extern "C" void __cdecl GOB_PutObjectBehindObject_00419bc0(void *object, void *referenceObject) {
    _LST_Remove_0042cbf0(object);
    LST_InsertBefore_0042cbb0(referenceObject, object);
}
