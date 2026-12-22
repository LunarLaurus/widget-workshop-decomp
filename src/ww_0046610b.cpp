// 0x0046610b MATCH flags=-3 -r- size=138
// refs: imports 0x00484f8b 0x00484e77 0x00484f7f 0x00484e6b, 0x00466258
struct Pt { int x; int y; };  // GUESS
struct Obj { char pad_00[4]; int f4; int f8; char pad_0c[0x14]; Pt f20; };  // GUESS
extern int __stdcall fn_00484f8b(int, Pt*);  // GUESS: an import
extern int __stdcall fn_00484e77(int, int, int, int);  // GUESS: an import
extern int __stdcall fn_00484f7f(int, Pt*);  // GUESS: an import
extern int __stdcall fn_00484e6b(int, int, int, int);  // GUESS: an import
extern void fn_00466258(Obj*, Pt*);  // GUESS
void fn_0046610b(Obj* o)  // GUESS
{
    Pt a;
    Pt b;
    Pt c;
    if (o->f8 && o->f4) {
        fn_00484f8b(o->f8, &a);
        fn_00466258(o, &a);
        b = o->f20;
        a.x += b.x;
        a.y += b.y;
        fn_00484e77(o->f4, a.x, a.y, 0);
        fn_00484f7f(o->f8, &c);
        fn_00484e6b(o->f4, c.x, c.y, 0);
    }
}
