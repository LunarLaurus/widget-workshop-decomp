// 0x00411847 MATCH flags=-3 -r- -O1 -Ov size=65
// Names are guesses from addresses.

struct cPtrList;
struct cPtrListNode;
extern cPtrListNode* fn_004117ce(cPtrList*);
extern cPtrListNode* fn_004118d0(cPtrListNode*);
extern void* fn_004118e5(cPtrListNode*);

cPtrListNode* fn_00411847(cPtrList* list, void* item)
{
    for (cPtrListNode* n = fn_004117ce(list); n; n = fn_004118d0(n))
        if (fn_004118e5(n) == item)
            return n;
    return 0;
}
