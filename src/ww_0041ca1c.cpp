// 0x0041ca1c MATCH flags=-3 -r- -O1 -Ov size=86
// Names are guesses from addresses.

struct cList;
struct Dialog_0041ca1c {  // GUESS
    char pad[0x78];
    char list[1];
};
extern short fn_004117e3(cList*);
extern int fn_00411802(cList*, short);
extern int fn_004118e5(int);
extern void fn_00419dd2(int, int, int);

void fn_0041ca1c(Dialog_0041ca1c* d, unsigned short n, int b, int c)
{
    if (fn_004117e3((cList*)d->list) > n) {
        int v;
        int item = fn_00411802((cList*)d->list, n);
        v = fn_004118e5(item);
        fn_00419dd2(v, b, c);
    }
}
