// 0x0041c219 MATCH flags=-3 -r- -O1 -Ov size=34
// Names are guesses from addresses.

struct cList;
struct Dialog_0041c219 {  // GUESS
    char pad[0x82];
    char list[1];
};
extern int fn_00411802(cList*, short);
extern int fn_004118e5(int);

int fn_0041c219(Dialog_0041c219* d, short n)
{
    return fn_004118e5(fn_00411802((cList*)d->list, n));
}
