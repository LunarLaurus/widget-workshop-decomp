// 0x00471761 MATCH flags=-3 -r- size=120
// refs: 0x00484c5b an import (GetWindowLong), slot 16 of the object's virtual table, data 0x004a3640 0x004a3644
struct Obj;  // GUESS
struct Vt { void* s[16]; int (*f16)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
struct Pair { int a; int b; };  // GUESS
extern int g_004a3640;
extern int g_004a3644;
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
void fn_00471761(Obj* o, Pair* out)  // GUESS: the offsets of a window's border from its style
{
    long style;
    out->a = out->b = 0;
    style = fn_00484c5b(o->f1c, -0x10);
    if (!o->vt->f16(o, 1)) {
        out->a = g_004a3640;
        if (style & 0x800000)
            out->a--;
    }
    if (!o->vt->f16(o, 0)) {
        out->b = g_004a3644;
        if (style & 0x800000)
            out->b--;
    }
}
