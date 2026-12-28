// OPEN: not yet the target's code. DISTANCE order=276 size=127 slots=92 regs_local=0 regs_eval=2 bytes=405
// 0x0042503e OPEN flags=-3 -r- size=728
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041e824 0x00435c93 0x00432867 trace the key, 0x004253c8 prepares the owner, 0x004117ce the first node of a list, 0x004118e5
// the item of a node, 0x004118d0 the next node, 0x0041172e unlinks a node, 0x004118af destroys a node (flags 3)

struct Node;
struct List {
    char d[4];  // GUESS
};
#include "cGadget.h"
struct Owner;
extern int fn_00410b5b(cGadget*);
extern int fn_00435c93(int);
extern void fn_00410b5b(int channel, int value);
extern int g_004a2668;
extern void fn_00410b5b(Owner*);
extern Node* fn_00410b5b(List*);
extern cGadget* fn_004109d4(Node*);
extern Node* fn_00424b27(Node*);
extern void fn_0043db97(List*, Node*);
extern void fn_0042450c(Node*, int);
extern int* g_004a4330;
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x10];
    List list;
    char pad2[0x3b - 0x14];
    cGadget* current;
};
#pragma pack()

void fn_0042503e(Owner* self, cGadget* key)
{
    Node* n;
    fn_00410b5b(g_004a2668, fn_00435c93(fn_00410b5b(key)));
    if (key == self->current)
        fn_00410b5b(self);
    n = fn_00410b5b(&self->list);
    if (n != 0) {
        do {
            if (fn_004109d4(n) == key)
                break;
            n = fn_00424b27(n);
        } while (n != 0);
    }
    fn_0043db97(&self->list, n);
    delete key;
    ++*g_004a4330;
    fn_0042450c(n, 3);
}
