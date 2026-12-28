// 0x0041c5be MATCH flags=-3 -r- -O1 -Ov size=81
// Calls a virtual function of the control at an index, if there is one. Names are guesses.

struct cList;
struct Control_0041c5be {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};
struct Dialog_0041c5be {
    char pad[0x50];
    char list[1];
};
extern short fn_004117e3(cList*);
extern int fn_00411802(cList*, short);
extern int fn_004118e5(int);

void fn_0041c5be(Dialog_0041c5be* d, unsigned short n)
{
    if (fn_004117e3((cList*)d->list) > n) {
        int v;
        int item = fn_00411802((cList*)d->list, n);
        v = fn_004118e5(item);
        ((Control_0041c5be*)v)->s5();
    }
}
