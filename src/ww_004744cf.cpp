// 0x004744cf MATCH flags=-3 -r- size=99
// refs: 0x00484c61 an import, slot 16 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[16]; Obj* (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern int __stdcall fn_00484c61(int, int, int, int, int);  // GUESS: an import
void fn_004744cf(Obj* o, int a, int b, int c, int d)  // GUESS: sends a message to a window, or to its child
{
    Obj* k;
    if (k = o->vt->f16(o, a)) {
        int p3 = d;
        int p2 = c;
        int p1 = b;
        fn_00484c61(k->f1c, 2, p1, p2, p3);
    } else
        fn_00484c61(o->f1c, a, b, c, d);
}
