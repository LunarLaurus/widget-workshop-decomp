// 0x00424b27 MATCH flags=-3 -r- size=203
// refs: 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x0041172e unlinks a node, 0x004118e5 the item of a node,
// 0x004118af destroys a node (flags 3), 0x0043db97 closes the owner's channel; empties the list and deletes every item

struct Node;
struct List {
    char d[4];  // GUESS
};
struct Record {  // GUESS: a class with a virtual destructor
    virtual ~Record();
};
struct Owner;
extern void fn_004253c8(Owner*);
extern Node* fn_004117ce(List*);
extern Record* fn_004118e5(Node*);
extern void fn_0041172e(List*, Node*);
extern void fn_004118af(Node*, int);
extern void fn_0043db97(int channel, int flags);
extern int* g_004a4330;
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x10];
    List list;
    char pad2[0x24 - 0x14];
    int channel;
};

void fn_00424b27(Owner* self)
{
    Record* item;
    Node* n;
    fn_004253c8(self);
    while (fn_004117ce(&self->list)) {
        n = fn_004117ce(&self->list);
        fn_0041172e(&self->list, n);
        item = fn_004118e5(n);
        delete item;
        ++*g_004a4330;
        fn_004118af(n, 3);
    }
    fn_0043db97(self->channel, 0);
}
