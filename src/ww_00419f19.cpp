// 0x00419f19 MATCH flags=-3 -r- size=237
// refs: 0x00417ca0 constructor of a 14-byte event object (two levels of base classes), 0x00411888 constructor of a list node holding
// the event, 0x004115f6 appends a node to a list; posts a new event to an owner's list and starts it

struct cDialogControl {  // 0x0e bytes, from the type record
    char pad04[0x0e - 4];
    virtual ~cDialogControl();
};
struct cBoolControl : cDialogControl {
    cBoolControl(int a, short b);  // 0x00417ca0 GUESS
    virtual ~cBoolControl();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void start();             // slot 4
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void run(int again);      // slot 8
};
struct cPtrListNode {
    char d[0x0c];          // GUESS
    cPtrListNode(int value);          // 0x00411888 GUESS
    ~cPtrListNode();             // GUESS
};
struct ListHead {
    char d[4];  // GUESS
};
extern void fn_004115f6(ListHead*, cPtrListNode*);
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x0e];
    ListHead list;
    char pad2[0x19 - 0x12];
    unsigned short w19;
};
#pragma pack()

void fn_00419f19(Owner* self, int a, unsigned short b)
{
    cPtrListNode* n;
    cBoolControl* e;
    e = new cBoolControl(a, b);
    n = new cPtrListNode((int)e);
    fn_004115f6(&self->list, n);
    e->start();
    if (self->w19 == 0xffff) {
        self->w19 = 0;
        e->run(1);
    } else
        e->run(0);
}
