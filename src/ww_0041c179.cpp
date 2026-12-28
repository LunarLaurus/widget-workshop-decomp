// 0x0041c179 MATCH flags=-3 -r- -O1 -Ov size=96
// Names are guesses from addresses.

extern short fn_004117e3(void*);
extern int fn_00411802(void*, unsigned short);
extern int fn_004118e5(int);
extern double fn_00419d61(int);

struct Dialog_0041c179 {
    char pad[0x78];
    char list[1];
};

double fn_0041c179(Dialog_0041c179* d, unsigned short n)
{
    int v;
    int item;
    if (fn_004117e3(d->list) <= n)
        return 0;
    item = fn_00411802(d->list, n);
    v = fn_004118e5(item);
    return fn_00419d61(v);
}
