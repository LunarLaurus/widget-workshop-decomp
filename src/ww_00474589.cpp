// 0x00474589 MATCH flags=-3 -r- size=125
// refs: 0x004849b5 0x00484b0b imports, slot 16 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
extern int __stdcall fn_00484b0b(int, int, int);  // GUESS: an import
void fn_00474589(Obj* w, int a, int b)  // GUESS: applies a value to a window, or to its child if it has one
{
    Obj* c;
    if (a == 3) {
        fn_00474589(w, 0, b);
        fn_00474589(w, 1, b);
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
