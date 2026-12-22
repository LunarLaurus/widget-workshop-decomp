// 0x00437117 MATCH flags=-3 -r- size=59
// refs: 0x00438c3c, the compiler's abs
#include <stdlib.h>
struct Obj { char pad_00[0x14]; int f14; int f18; char pad_1c[0x420]; int f43c; };  // GUESS
extern int fn_00438c3c(int, int, int, int, int, int, int, int);  // GUESS
int fn_00437117(Obj* o, int x)  // GUESS: forwards to the copy with the object's size and device context
{
    return fn_00438c3c(x, 0, 0, o->f14, abs(o->f18), o->f43c, 0, 0);
}
