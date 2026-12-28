// OPEN: not yet the target's code. DISTANCE order=81 size=35 slots=22 regs_local=0 regs_eval=0 bytes=137
// 0x00416348 OPEN flags=-3 -r- -O1 -Ov size=206
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Names are guesses from addresses.

struct Node;
struct Item;
struct S_00426407 {
    char pad0[0x1a];
    char list[0x3b];
    char flag;
};

extern void* g_004a2864;
extern void fn_004329e0(void*);
extern void fn_00416185(S_00426407*);
extern Node* fn_00424b27(void*);
extern Node* fn_0042503e(Node*);
extern Item* fn_00482850(Node*);
extern char fn_004325e0(Item*);
extern void fn_0042d518(Item*);
extern void fn_0041616a(S_00426407*);

void fn_00416348(S_00426407* p)
{
    Item* item;
    Node* node;
    Node* next;
    fn_004329e0(g_004a2864);
    fn_00416185(p);
    node = fn_00424b27(p->list);
    while (node) {
        next = fn_0042503e(node);
        item = fn_00482850(node);
        if (!fn_004325e0(item) || p->flag)
            fn_0042d518(item);
        node = next;
    }
    fn_0041616a(p);
}
