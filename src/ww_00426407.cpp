// 0x00426407 MATCH flags=-3 -r- -O1 -Ov size=129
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
extern Node* fn_004118d0(Node*);
extern Item* fn_004118e5(Node*);
extern char fn_0043c8a4(Item*);
extern void fn_0043c8c6(Item*);
extern void fn_00425316(S_00426407*);

void fn_00426407(S_00426407* p)
{
    Item* item;
    Node* node;
    Node* next;
    fn_004154b4(g_004a2704);
    fn_004253c8(p);
    node = fn_004117ce(p->list);
    while (node) {
        next = fn_004118d0(node);
        item = fn_004118e5(node);
        if (!fn_0043c8a4(item) || p->flag)
            fn_0043c8c6(item);
        node = next;
    }
    fn_00425316(p);
}
