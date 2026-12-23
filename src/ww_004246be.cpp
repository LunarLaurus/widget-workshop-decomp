// 0x004246be MATCH flags=-3 -r- size=186
// refs: 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5 the item of a node, 0x004118d0 the next node,
// 0x0041172e unlinks a node, 0x004117ef tells whether a list is empty, 0x004118af the destructor of cPtrListNode,
// 0x0043af27 the destructor of cConnection, 0x0043ceb9 the destructor of cKnot

struct cPtrListNode {  // the name is the exe's type record
    char d[12];
    ~cPtrListNode();   // 0x004118af
};
struct cPtrList {  // the name, the size and the destructor (0x00411587) are the exe's type record
    char d[10];
    cPtrList();
    ~cPtrList();
};
struct cKnot {  // the name, the size and the destructor (0x0043ceb9) are the exe's type record
    char d[9];
    ~cKnot();
};
struct cConnection;
extern char fn_004117ef(cPtrList*);
extern cPtrListNode* fn_004117ce(cPtrList*);
extern void* fn_004118e5(cPtrListNode*);
extern cPtrListNode* fn_004118d0(cPtrListNode*);
extern void fn_0041172e(cPtrList*, cPtrListNode*);
extern void fn_0043b780(cConnection*);
extern void fn_0041e14c(void*, short);
#pragma pack(1)
struct cConnection {  // the name, the size (43), no base and a cPtrList at 0x11 are the exe's type record
    void* fFirst;       // 0x00 GUESS: the names of the fields
    void* fSecond;      // 0x04
    short fFirstId;     // 0x08
    short fSecondId;    // 0x0a
    char fUnknown0[0x11 - 0x0c];
    cPtrList fKnots;    // 0x11 its items are cKnot
    char fUnknown1[0x10];
    cConnection();
    ~cConnection()      // 0x0043af27: inline in the header, emitted in CDitheredBrush.cpp
    {
        fn_0043b780(this);
        if (fFirst)
            fn_0041e14c(fFirst, fFirstId);
        if (fSecond)
            fn_0041e14c(fSecond, fSecondId);
        while (!fn_004117ef(&fKnots)) {
            cPtrListNode* node = fn_004117ce(&fKnots);
            cKnot* knot = (cKnot*)fn_004118e5(node);
            fn_0041172e(&fKnots, node);
            delete node;
            delete knot;
        }
    }
};
struct Owner;
extern void fn_004253c8(Owner*);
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
