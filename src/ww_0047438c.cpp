// 0x0047438c MATCH flags=-3 -r- size=168
// refs: 0x00484c6d 0x00484a8d 0x00484b47 imports, 0x0047262e finds the object of a window, 0x00472481 a member call
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_00484c6d(int);  // GUESS: an import (GetWindow child)
extern int __stdcall fn_00484a8d(int, int);  // GUESS: an import (GetWindow)
extern int __stdcall fn_00484b47(int, int, int, int);  // GUESS: an import
extern Obj* __stdcall fn_0047262e(int);  // GUESS: the object of a window handle
extern void __stdcall fn_00472481(Obj*, int, int, int, int);  // GUESS
inline int nextSibling(int h) { return fn_00484a8d(h, 2); }
void __stdcall fn_0047438c(int w, int a, int b, int c, int d, int e)  // GUESS: walks the child windows and applies a message to each
{
    int h;
    for (h = fn_00484c6d(w); h != 0; h = nextSibling(h)) {
        if (e) {
            Obj* o = fn_0047262e(h);
            if (o)
                fn_00472481(o, o->f1c, a, b, c);
        } else
            fn_00484b47(h, a, b, c);
        if (d && fn_00484c6d(h))
            fn_0047438c(h, a, b, c, d, e);
    }
}
