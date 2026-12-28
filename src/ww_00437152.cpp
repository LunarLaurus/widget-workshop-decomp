// OPEN: not yet the target's code. DISTANCE order=174 size=623 slots=71 regs_local=0 regs_eval=2 bytes=33
// 0x00437152 OPEN flags=-3 -r- size=61
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00438c3c, the compiler's abs
#include <stdlib.h>
struct Obj { char pad_00[0x14]; int f14; int f18; char pad_1c[0x420]; int f43c; };  // GUESS
extern int fn_00438c3c(int, int, int, int, int, int, int, int);  // GUESS
int fn_00437152(Obj* o, int x)  // GUESS: forwards to the copy with the object's size and device context
{
    return fn_00438c3c(x, 0, 0, o->f14, abs(o->f18), o->f43c, 0, 0);
}
