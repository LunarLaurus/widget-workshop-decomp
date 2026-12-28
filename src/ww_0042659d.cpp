// OPEN: not yet the target's code. DISTANCE order=55 size=58 slots=26 regs_local=0 regs_eval=1 bytes=59
// 0x0042659d OPEN flags=-3 -r- -O1 -Ov size=140
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Names are guesses from addresses.

struct Node;
struct Item;
struct S_00426407 {
    char pad0[0x1a];
    char list[0x3b];
    char flag;
};

extern void* g_004a2704;
extern void fn_004154b4(void*);
extern void fn_004253c8(S_00426407*);
extern Node* fn_004117ce(void*);
extern Node* fn_004118e5(Node*);
extern Item* fn_0041e824(Node*);
extern char fn_0043c8a4(Item*);
extern void fn_004118d0(Item*);
extern void fn_00425316(S_00426407*);

void fn_0042659d(S_00426407* p)
{
    Item* item;
    Node* node;
    Node* next;
    fn_004154b4(g_004a2704);
    fn_004253c8(p);
    node = fn_004117ce(p->list);
    while (node) {
        next = fn_004118e5(node);
        item = fn_0041e824(node);
        if (!fn_0043c8a4(item) || p->flag)
            fn_004118d0(item);
        node = next;
    }
    fn_00425316(p);
}
