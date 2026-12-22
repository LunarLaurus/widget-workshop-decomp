// 0x004246be MATCH flags=-3 -r- size=186
// refs: 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5 the item of a node, 0x004118d0 the next node,
// 0x0041172e unlinks a node, 0x004118af destroys a node (flags 3), 0x00043af27 the destructor of the key class

struct Node;
struct List {
    char d[4];  // GUESS
};
struct KeyBase {
    char d[4];  // GUESS
    ~KeyBase();
};
struct Key : KeyBase {
    ~Key();     // 0x0043af27 GUESS
};
struct Owner;
extern void fn_004253c8(Owner*);
extern Node* fn_004117ce(List*);
extern Key* fn_004118e5(Node*);
extern Node* fn_004118d0(Node*);
extern void fn_0041172e(List*, Node*);
extern void fn_004118af(Node*, int);
extern int* g_004a4330;
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x1a];
    List list;
    char pad2[0x35 - 0x1e];
    Key* current;
};
#pragma pack()

void fn_004246be(Owner* self, Key* key)
{
    Node* n;
    if (key == self->current)
        fn_004253c8(self);
    n = fn_004117ce(&self->list);
    if (n != 0) {
        do {
            if (fn_004118e5(n) == key)
                break;
            n = fn_004118d0(n);
        } while (n != 0);
    }
    fn_0041172e(&self->list, n);
    delete key;
    ++*g_004a4330;
    fn_004118af(n, 3);
}
