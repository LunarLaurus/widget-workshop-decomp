// cPtrList and cPtrListNode: the exe's list of pointers. The class names and sizes (10 and 12) are the exe's type records,
// and so are the destructors 0x00411587 and 0x004118af.
// guess: the list operations below are written as functions of their address; their names and members are not known.
#ifndef CPTRLIST_H
#define CPTRLIST_H

struct cPtrListNode {
    char d[12];
    cPtrListNode(int value);  // 0x00411888
    ~cPtrListNode();   // 0x004118af
};

struct cPtrList {
    char d[10];
    cPtrList();
    ~cPtrList();       // 0x00411587
};

extern char fn_004117ef(cPtrList*);                     // is the list empty
extern cPtrListNode* fn_004117ce(cPtrList*);            // the first node
extern void* fn_004118e5(cPtrListNode*);                // the item of a node
extern cPtrListNode* fn_004118d0(cPtrListNode*);        // the next node
extern void fn_004115f6(cPtrList*, cPtrListNode*);      // append a node
extern cPtrListNode* fn_00411802(cPtrList*, short);     // guess: the node at an index
extern void fn_0041172e(cPtrList*, cPtrListNode*);      // unlink a node

#endif
