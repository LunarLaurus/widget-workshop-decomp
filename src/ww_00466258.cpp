// 0x00466258 MATCH flags=-3 -r- size=120
// refs: 0x00484f91 0x00484f85 imports, 0x004662d0 a scaling helper
struct Win { char pad_00[8]; int f8; char pad_0c[0x24]; int f30; int f34; int f38; int f3c; };  // GUESS
struct Pair { int a; int b; };  // GUESS
struct Pt { int x; int y; };  // GUESS: a Windows POINT
extern int __stdcall fn_00484f91(int, Pt*);  // GUESS: an import
extern int __stdcall fn_00484f85(int, Pt*);  // GUESS: an import
extern int __stdcall fn_004662d0(int, int, int, int, int);  // GUESS: scales a coordinate
void fn_00466258(Win* w, Pair* p)  // GUESS: scales a pair of coordinates by the window's extents
{
    Pt a;
    Pt b;
    int r;
    int s;
    fn_00484f91(w->f8, &a);
    fn_00484f85(w->f8, &b);
    r = fn_004662d0(p->a, b.x, w->f38, a.x, w->f30);
    p->a = r;
    s = fn_004662d0(p->b, b.y, w->f3c, a.y, w->f34);
    p->b = s;
}
