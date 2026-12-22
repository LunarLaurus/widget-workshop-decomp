// 0x004245d6 MATCH flags=-3 -r- size=232
// refs: 0x0041e824 0x00435c93 0x00432867 trace the key, 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5
// the item of a node, 0x004118d0 the next node, 0x0041172e unlinks a node, 0x004118af destroys a node (flags 3)

struct Node;
struct List {
    char d[4];  // GUESS
};
struct Record {  // GUESS: a class with a virtual destructor
    virtual ~Record();
};
struct Owner;
extern int fn_0041e824(Record*);
extern int fn_00435c93(int);
extern void fn_00432867(int channel, int value);
extern int g_004a2864;
extern void fn_004253c8(Owner*);
extern Node* fn_004117ce(List*);
extern Record* fn_004118e5(Node*);
extern Node* fn_004118d0(Node*);
extern void fn_0041172e(List*, Node*);
extern void fn_004118af(Node*, int);
extern int* g_004a4330;
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x10];
    List list;
    char pad2[0x3b - 0x14];
    Record* current;
};
#pragma pack()

void fn_004245d6(Owner* self, Record* key)
{
    Node* n;
    fn_00432867(g_004a2864, fn_00435c93(fn_0041e824(key)));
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
