// 0x00472bd7 MATCH flags=-3 -r- size=46
// refs: 0x0045d56a the per-thread record, 0x00469771
struct Rec { char pad_00[0x128]; int f128; char pad_12c[0xc]; int f138; };  // GUESS
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
extern void fn_00469771();  // GUESS: sets the record up
void __stdcall fn_00472bd7(int v)  // GUESS: stores a value in the per-thread record
{
    Rec* r = fn_0045d56a();
    if (r->f138 == 0)
        fn_00469771();
    r->f128 = v;
}
