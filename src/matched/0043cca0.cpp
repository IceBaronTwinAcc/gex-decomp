struct Node {
    Node *nd_next;
    Node *nd_prev;
};

struct GobNode {
    Node gob_node;
};

struct GXObject {
    char pad0[0xc];
    GobNode *field_c;
    Node *field_10;
    char pad1[0x30 - 0x14];
    Node *field_30;
    char pad2[0x98 - 0x34];
    int field_98;
};

extern "C" void ob1Init_0043cca0(GXObject *object)
{
    int hasFollowingNodes = 0;
    GobNode *gobNode = object->field_c;
    Node *previousNode = gobNode->gob_node.nd_prev;
    if (previousNode != 0) {
        Node *nextNode = previousNode->nd_next;
        if (nextNode != 0) {
            Node *followingNode = nextNode->nd_next;
            if (followingNode != 0) {
                hasFollowingNodes = 1;
                object->field_10 = followingNode;
                Node *adjacentNode = gobNode->gob_node.nd_prev->nd_next;
                Node *precedingNode = adjacentNode->nd_prev;
                if (precedingNode != 0) {
                    object->field_30 = precedingNode;
                }
            }
        }
    }
    if (hasFollowingNodes) {
        object->field_98 = 0;
        return;
    }
    if (object->field_98 == 0) {
        object->field_98 = 0x4000;
    }
}
