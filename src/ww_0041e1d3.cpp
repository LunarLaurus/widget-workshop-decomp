// 0x0041e1d3 MATCH flags=-3 -r- size=73
struct Pt { short x; short y; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x14]; short f14; short f16; };  // GUESS
#pragma pack()
void fn_0041e1d3(Obj* o, Pt* d)  // GUESS: moves the object by an offset
{
    Pt* q = d;
    short a = o->f16 + q->y;
    o->f16 = a;
    short b = o->f14 + q->x;
    o->f14 = b;
}
