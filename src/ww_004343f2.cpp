// OPEN: not yet the target's code. DISTANCE order=63 size=24 slots=16 regs_local=0 regs_eval=0 bytes=68
// 0x004343f2 OPEN flags=-3 -r- size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x004849b5 0x00484b0b imports, slot 16 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
extern int __stdcall fn_00484b0b(int, int, int);  // GUESS: an import
void fn_004343f2(Obj* w, int a, int b)  // GUESS: applies a value to a window, or to its child if it has one
{
    Obj* c;
    if (a == 3) {
        fn_004343f2(w, 0, b);
        fn_004343f2(w, 1, b);
    } else {
        if (c = w->vt->f16(w, a)) {
            int v = b;
            fn_004849b5(c->f1c, v);
        } else {
            int v = b;
            int k = a;
            fn_00484b0b(w->f1c, k, v);
        }
    }
}
