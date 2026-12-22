// 0x00474492 MATCH flags=-3 -r- size=61
// refs: 0x004849d9 an import, slot 16 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int __stdcall fn_004849d9(int, int);  // GUESS: an import
int fn_00474492(Obj* o, int a)  // GUESS: asks a window, or its child
{
    Obj* k;
    if (k = o->vt->f16(o, a))
        return fn_004849d9(k->f1c, 2);
    return fn_004849d9(o->f1c, a);
}
