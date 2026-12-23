// 0x004246be MATCH flags=-3 -r- size=186
// refs: 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5 the item of a node, 0x004118d0 the next node,
// 0x0041172e unlinks a node, 0x004118af destroys a node (flags 3), 0x0043af27 the destructor of cConnection

struct Node;
struct List {
    char d[4];  // GUESS
};
struct cPtrList {  // the name, the size and the destructor (0x00411587) are the exe's type record
    char d[10];
    cPtrList();
    ~cPtrList();
};
#pragma pack(1)
struct cConnection {  // the name, the size (43), no base and a cPtrList at 0x11 are the exe's type record
    char fUnknown0[0x11];
    cPtrList fList;     // GUESS: the name
    char fUnknown1[0x10];
    cConnection();
    ~cConnection();     // 0x0043af27
};
// OPEN: check.py stops at ~cConnection. functions.csv has 0x0043af27 (233 bytes) as "destructor, inline or made by the
// compiler", emitted in CDitheredBrush.cpp, so the original header defined it inline with a body the compiler would not
// expand. Declared here it gives the exe's call (push 3; push this; call 0x0043af27), but check.py refuses a declared
// destructor of that kind; left out, the compiler expands its own small one (calls ~cPtrList at +0x86 instead). Next:
// write the inline body of 0x0043af27 in the class.
#pragma pack()
struct Owner;
extern void fn_004253c8(Owner*);
extern Node* fn_004117ce(List*);
extern cConnection* fn_004118e5(Node*);
extern Node* fn_004118d0(Node*);
extern void fn_0041172e(List*, Node*);
extern void fn_004118af(Node*, int);
extern int* g_004a4330;
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x1a];
    List list;
    char pad2[0x35 - 0x1e];
    cConnection* current;
};
#pragma pack()

void fn_004246be(Owner* self, cConnection* connection)
{
    Node* n;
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
    ++*g_004a4330;
    fn_004118af(n, 3);
}
