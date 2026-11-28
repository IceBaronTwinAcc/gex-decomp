struct Link {
    Link *next;
    Link *previous;
};
extern "C" Link *__cdecl LST_InsertBefore_0042cbb0(Link *anchor, Link *node)
{
    Link *previous = anchor->previous;
    node->previous = previous;
    node->next = anchor;
    previous->next = node;
    anchor->previous = node;
    // Preserve the predecessor left in EAX by the original; this does not establish a historical return type.
    return previous;
}
