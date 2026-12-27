// 0x0041c6d1 MATCH flags=-3 -r- -O1 -Ov size=87
// Names are guesses from addresses.

struct cList;
struct Dialog_0041c6d1 {  // GUESS
    char pad[0x82];
    char list[1];
};
extern short fn_004117e3(cList*);
extern int fn_00411802(cList*, short);
extern int fn_004118e5(int);
extern void fn_0041a504(int, int);

void fn_0041c6d1(Dialog_0041c6d1* d, unsigned short n, int b)
{
    if (fn_004117e3((cList*)d->list) > n) {
        int v;
        int item = fn_00411802((cList*)d->list, n);
        v = fn_004118e5(item);
        fn_0041a504(v, b);
    }
}
