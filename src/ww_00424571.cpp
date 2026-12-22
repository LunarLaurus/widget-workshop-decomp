// 0x00424571 MATCH flags=-3 -r- size=101
// refs: 0x00411888 constructor of the 12-byte node, 0x004115a8 adds a node to a list
struct Node {
    char d[12];
    Node(int v);  // 0x00411888 GUESS
    ~Node();      // GUESS
};
struct List {
    char d[10];
};  // GUESS
extern void fn_004115a8(List* list, Node* node);
struct Owner {
    char pad[0x1a];
    List items;
};  // GUESS: the list sits at offset 0x1a

void fn_00424571(Owner* self, int v)
{
    fn_004115a8(&self->items, new Node(v));
}
