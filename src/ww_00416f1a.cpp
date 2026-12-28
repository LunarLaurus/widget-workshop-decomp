// OPEN: not yet the target's code. DISTANCE order=70 size=37 slots=20 regs_local=0 regs_eval=0 bytes=153
// 0x00416f1a OPEN flags=-3 -r- -O1 -Ov size=269
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Names are guesses from addresses.

struct Node;
struct Item;
struct S_00426407 {
    char pad0[0x1a];
    char list[0x3b];
    char flag;
};

extern void* g_004a2858;
extern void fn_0042d5a3(void*);
extern void fn_00416ee2(S_00426407*);
extern Node* fn_004117ce(void*);
extern Node* fn_00415a3b(Node*);
extern Item* fn_0042d570(Node*);
extern char fn_00424b27(Item*);
extern void fn_0042d5d1(Item*);
extern void fn_00482850(S_00426407*);

void fn_00416f1a(S_00426407* p)
{
    Item* item;
    Node* node;
    Node* next;
    fn_0042d5a3(g_004a2858);
    fn_00416ee2(p);
    node = fn_004117ce(p->list);
    while (node) {
        next = fn_00415a3b(node);
        item = fn_0042d570(node);
        if (!fn_00424b27(item) || p->flag)
            fn_0042d5d1(item);
        node = next;
    }
    fn_00482850(p);
}
