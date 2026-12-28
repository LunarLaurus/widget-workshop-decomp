// 0x0041c77b MATCH flags=-3 -r- -O1 -Ov size=86
// Names are guesses from addresses.

struct Dialog_0041c77b {
    char pad[0x82];
    char list[1];
};
extern short fn_004117e3(void*);
extern int fn_00411802(void*, unsigned short);
extern int fn_004118e5(int);
extern char* fn_0041a49b(int);

char* fn_0041c77b(Dialog_0041c77b* d, unsigned short n)
{
    int item;
    int node;
    if (fn_004117e3(d->list) <= n)
        return 0;
    node = fn_00411802(d->list, n);
    item = fn_004118e5(node);
    return fn_0041a49b(item);
}
