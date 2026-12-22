// 0x0045e7c8 MATCH flags=-3 -r- size=63
// refs: 0x0047b9d3, 0x00484ded an import, 0x00479f20 fails, data 0x004a35a0 a record
struct Rec { char pad_00[0x40]; int f40; int f44; };  // GUESS
extern Rec g_004a35a0;
extern void __stdcall fn_0047b9d3(int*);  // GUESS
extern int __stdcall fn_00484ded(int);  // GUESS: an import (GetStockObject)
extern void fn_00479f20();  // GUESS: reports a failure
void fn_0045e7c8(int unused, int stock, int b)  // GUESS: sets up the shared stock object
{
    Rec* r = &g_004a35a0;
    fn_0047b9d3(&r->f40);
    r->f40 = fn_00484ded(stock);
    r->f44 = b;
    if (r->f40 == 0)
        fn_00479f20();
}
