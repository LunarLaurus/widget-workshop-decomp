// OPEN: not yet the target's code. DISTANCE order=82 size=199 slots=20 regs_local=0 regs_eval=2 bytes=31
// 0x00410600 OPEN flags=-3 -O1 -r- size=55
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0045d56a the per-thread record, 0x00484bb9 an import
struct Rec { char pad_00[0x128]; int f128; char pad_12c[8]; int f134; };  // GUESS
extern Rec* fn_0048482f();  // GUESS: the per-thread record
extern int __stdcall fn_00484bb9(int);  // GUESS: an import
int fn_00410600()  // GUESS: clears the per-thread hook and flag; 1 when the flag was already clear
{
    Rec* r = fn_0048482f();
    if (r->f134) {
        fn_00484bb9(r->f134);
        r->f134 = 0;
    }
    if (r->f128) {
        r->f128 = 0;
        return 0;
    }
    return 1;
}
