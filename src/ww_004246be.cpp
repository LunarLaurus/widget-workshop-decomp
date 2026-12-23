// 0x004246be MATCH flags=-3 -r- size=186
// refs: 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5 the item of a node, 0x004118d0 the next node,
// 0x0041172e unlinks a node, 0x004117ef tells whether a list is empty, 0x004118af the destructor of cPtrListNode,
// 0x0043af27 the destructor of cConnection, 0x0043ceb9 the destructor of cKnot

#include "cConnection.h"

struct Owner;
extern void fn_004253c8(Owner*);
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x1a];
    cPtrList list;
    char pad2[0x35 - 0x24];
    cConnection* current;
};
#pragma pack()

void fn_004246be(Owner* self, cConnection* connection)
{
    cPtrListNode* n;
    if (connection == self->current)
        fn_004253c8(self);
    n = fn_004117ce(&self->list);
    if (n != 0) {
        do {
            if (fn_004118e5(n) == connection)
                break;
            n = fn_004118d0(n);
        } while (n != 0);
    }
    fn_0041172e(&self->list, n);
    delete connection;
    delete n;
}
