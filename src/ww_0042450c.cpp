// 0x0042450c MATCH flags=-3 -r- size=101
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

void fn_0042450c(Owner* self, int v)
{
    fn_004115a8(&self->items, new cPtrListNode(v));
}
