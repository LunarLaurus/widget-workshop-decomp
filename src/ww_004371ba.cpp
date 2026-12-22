// 0x004371ba MATCH flags=-3 -r- size=82
// refs: slot 8 of the object's virtual table, data 0x004a294c
#include <stdlib.h>
struct Obj;  // GUESS
struct Vt { void* s[8]; int (*f8)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x10]; int f14; int f18; };  // GUESS
extern short g_004a294c;
int fn_004371ba(Obj* o)  // GUESS: the size of the object, with the extra rows
{
    if (g_004a294c > 0)
        return o->vt->f8(o);
    return o->vt->f8(o) + (abs(o->f18) - 1) * ((o->f14 + 3) & ~3);
}
