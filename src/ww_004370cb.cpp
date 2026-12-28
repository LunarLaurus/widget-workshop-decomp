// OPEN: not yet the target's code. DISTANCE order=176 size=591 slots=69 regs_local=0 regs_eval=3 bytes=49
// 0x004370cb OPEN flags=-3 -r- size=76
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: slot 8 of the object's virtual table, data 0x004a294c
#include <stdlib.h>
struct Obj;  // GUESS
struct Vt { void* s[8]; int (*f8)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x10]; int f14; int f18; };  // GUESS
extern short g_004a294c;
int fn_004370cb(Obj* o)  // GUESS: the size of the object, with the extra rows
{
    if (g_004a294c > 0)
        return o->vt->f8(o);
    return o->vt->f8(o) + (abs(o->f18) - 1) * ((o->f14 + 3) & ~3);
}
