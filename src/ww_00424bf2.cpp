// 0x00424bf2 MATCH flags=-3 -r- -O1 -Ov size=83
// Names are guesses from addresses.

struct cPtrList;
struct cPtrListNode;
extern cPtrListNode* fn_004117ce(cPtrList*);
extern cPtrListNode* fn_004118d0(cPtrListNode*);
extern void* fn_004118e5(cPtrListNode*);
extern int fn_0041db5c(void*);

struct Pane_00424bf2 {  // GUESS
    char pad[0x10];
    char list[1];
};

void* fn_00424bf2(Pane_00424bf2* p, int id)
{
    for (cPtrListNode* n = fn_004117ce((cPtrList*)p->list); n; n = fn_004118d0(n)) {
        void* item = fn_004118e5(n);
        if (fn_0041db5c(item) == id)
            return item;
    }
    return 0;
}
