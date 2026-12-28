// OPEN: not yet the target's code. DISTANCE order=167 size=423 slots=57 regs_local=0 regs_eval=1 bytes=126
// 0x004255ba OPEN flags=-3 -r- size=178
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00411888 constructor of the 12-byte node, 0x004115a8 adds a node to a list
struct cPtrListNode {  // the name is the exe's type record
    char d[12];
    cPtrListNode(int v);  // 0x00411888 GUESS
    ~cPtrListNode();      // GUESS
};
struct List {
    char d[10];
};  // GUESS
extern void fn_004115a8(List* list, cPtrListNode* node);
struct Owner {
    char pad[0x10];
    List items;
};  // GUESS: the list sits at offset 0x10

void fn_004255ba(Owner* self, int v)
{
    fn_004115a8(&self->items, new cPtrListNode(v));
}
