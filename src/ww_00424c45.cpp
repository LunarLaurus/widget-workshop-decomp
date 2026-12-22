// 0x00424c45 MATCH flags=-3 -r- size=197
// refs: 0x004117d8 last node and 0x004118da previous node, 0x004118e5 a node's object, 0x0043b4f6, 0x00432a57, slot 15 of an item's virtual table, data 0x004a2864
struct Node;  // GUESS
struct Item;  // GUESS
struct Vt { void* s[15]; int (*f15)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj { char pad_00[0x10]; char list1[0xa]; char list2[1]; };  // GUESS: lists at 0x10 and 0x1a
extern int g_004a2864;
extern Node* fn_004117d8(void*);  // GUESS: last node
extern Node* fn_004118da(Node*);  // GUESS: previous node
extern Item* fn_004118e5(Node*);  // GUESS: a node's object
extern int fn_0043b4f6(Item*);  // GUESS
extern int fn_00432a57(int);  // GUESS
int fn_00424c45(Obj* o)  // GUESS: total size needed to save the object
{
    int total;
    Node* n;
    Item* b;
    Item* a;
    int e;
    total = 0;
    total += 12;
    total += 10;
    total += 10;
    n = fn_004117d8(o->list2);
    while (n) {
        a = fn_004118e5(n);
        total += fn_0043b4f6(a) + 8;
        n = fn_004118da(n);
    }
    n = fn_004117d8(o->list1);
    while (n) {
        b = fn_004118e5(n);
        total += b->vt->f15(b) + 8;
        n = fn_004118da(n);
    }
    e = fn_00432a57(g_004a2864);
    if (e)
        total += e + 8;
    return total;
}
