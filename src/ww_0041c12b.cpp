// 0x0041c12b MATCH flags=-3 -r- -O1 -Ov size=78
// Names are guesses from addresses.

extern short fn_004117e3(void*);
extern int fn_00411802(void*, unsigned short);
extern int fn_004118e5(int);
extern void fn_00417d87(int);

struct Dialog_0041c12b {
    char pad[0x5a];
    char list[1];
};

void fn_0041c12b(Dialog_0041c12b* d, unsigned short n)
{
    if (fn_004117e3(d->list) > n) {
        int v;
        int item = fn_00411802(d->list, n);
        v = fn_004118e5(item);
        fn_00417d87(v);
    }
}
