// 0x0042dd8c MATCH flags=-3 -r- size=72
// refs: 0x0042ddd4, slot 28 of the owner's virtual table
struct Owner;  // GUESS
struct OVt { void* s[28]; void (*f28)(Owner*, int, int); };  // GUESS
struct Owner { OVt* vt; };  // GUESS
struct Obj { char pad_00[0x14]; int f14; Owner* owner; int f1c; char pad_20[0x4c]; int f6c; int f70; };  // GUESS
extern void fn_0042ddd4(int, Obj*);  // GUESS
void fn_0042dd8c(Obj* o)  // GUESS: refreshes the owner unless the object is in state 1
{
    if (o->f6c && o->f1c != 1) {
        fn_0042ddd4(o->f70, o);
        o->owner->vt->f28(o->owner, o->f14, o->f1c);
    }
}
