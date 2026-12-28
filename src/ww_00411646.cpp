// 0x00411646 MATCH flags=-3 -r- size=117
// Names are guesses from addresses.

struct Node;
struct List {
    Node* head;
    Node* tail;
    short count;
};
extern Node* fn_004118d0(Node*);
extern void fn_004118f0(Node*, Node*);
extern void fn_004118fd(Node*, Node*);

void fn_00411646(List* l, Node* n, Node* before)
{
    if (before != l->tail) {
        fn_004118f0(n, fn_004118d0(before));
        fn_004118fd(fn_004118d0(before), n);
    } else {
        fn_004118f0(n, 0);
        l->tail = n;
    }
    fn_004118fd(n, before);
    fn_004118f0(before, n);
    l->count++;
}
