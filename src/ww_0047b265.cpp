// 0x0047b265 MATCH flags=-3 -O1 -r- size=103
// refs: 0x0045d56a the per-thread record, 0x00479b2d 0x004783dc 0x0047b4fc 0x004725fb shutdown steps, data 0x004a3624
struct App { char pad_00[0xc8]; void (*fc8)(); };  // GUESS: an object with a callback at 0xc8
struct Rec { char pad_00[0x14]; int f14; };  // GUESS
extern App* g_004a3624;
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
extern void fn_00479b2d();  // GUESS
extern void fn_004783dc();  // GUESS
extern void fn_0047b4fc();  // GUESS
extern void fn_004725fb();  // GUESS
int fn_0047b265()  // GUESS: drops one use of the per-thread state; the last one shuts the state down
{
    Rec* r;
    App* a;
    r = fn_0045d56a();
    if (r->f14 && --r->f14 == 0) {
        a = g_004a3624;
        if (a && a->fc8)
            a->fc8();
        fn_00479b2d();
        fn_004783dc();
        fn_0047b4fc();
        fn_004725fb();
    }
    return r->f14 != 0;
}
