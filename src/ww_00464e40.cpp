// 0x00464e40 MATCH flags=-3 -r- size=135
// refs: slot 5 of the second object's virtual table, slot 0 of this object's
struct Obj;  // GUESS
struct Z { int a; int pad[3]; };  // GUESS
struct BVt { void* s[5]; int (*f5)(struct Other*, int, int, Obj*, void*); };  // GUESS
struct Other { BVt* vt; };  // GUESS
struct OVt { void (*f0)(Obj*, int); };  // GUESS
struct Obj { OVt* vt; int f4; char pad_08[0x10]; int f18; };  // GUESS
void fn_00464e40(Obj* o, Other* b, int c)  // GUESS
{
    int r;
    Z z;
    if (o->f4 && (unsigned short)o->f4 != 0xffff) {
        o->f18 = 0;
        if (b->vt->f5(b, o->f4, -1, o, 0)) {
        }
        if (c && o->f18 == 0) {
            z.a = 0;
            r = b->vt->f5(b, o->f4, 0, o, &z);
            o->vt->f0(o, r);
        }
    }
}
