// 0x0045abe3 MATCH flags=-3 -r- size=242
// refs: 0x0045ab08, 0x00478893, 0x00417931, 0x0047bcd0 strlen, slots 12 14 28 of the drawing object's virtual table, data 0x004a2714
struct Pen;  // GUESS
struct Vt { void* s0[12]; int (*f12)(Pen*, int); void* s1; int (*f14)(Pen*, int); void* s2[13]; void (*f28)(Pen*, char*, int, void*, int); };  // GUESS
struct Pen { Vt* vt; };  // GUESS
struct Pt { short v; short h; };  // GUESS
struct Box { int top; int left; int bottom; int right; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x35]; char f35[0x18]; char f4d[1]; };  // GUESS
struct Canvas { char pad_00[0x438]; Pen pen; };  // GUESS
#pragma pack()
extern char g_004a2714[];
extern void fn_0045ab08(char*);  // GUESS
extern int fn_00478893(Pen*, int);  // GUESS
extern int fn_00417931(char*);  // GUESS
extern int fn_0047bcd0(char*);  // GUESS: strlen
void fn_0045abe3(Obj* o, Canvas* c, int unused, Pt p)  // GUESS: draws the text of o inside a box at (x, y)
{
    Pen* pen;
    int py;
    int px;
    Box box;
    int a;
    int b;
    int f;
    fn_0045ab08(o->f35);
    pen = &c->pen;
    py = p.h;
    px = p.v;
    box.left = px + 8;
    box.top = py + 0xf;
    box.right = px + 0x50;
    box.bottom = py + 0xb2;
    a = pen->vt->f14(pen, 0);
    b = fn_00478893(pen, 1);
    f = pen->vt->f12(pen, fn_00417931(g_004a2714));
    pen->vt->f28(pen, o->f4d, fn_0047bcd0(o->f4d), &box, 0x811);
    pen->vt->f12(pen, f);
    fn_00478893(pen, b);
    pen->vt->f14(pen, a);
}
