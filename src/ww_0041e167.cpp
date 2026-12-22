// 0x0041e167 MATCH flags=-3 -r- size=108
// refs: call 0x0043d020
#pragma pack(1)
struct Pt { short x; short y; };  // GUESS
struct Tbl { char pad_00[0xe]; int fe; char pad_12[2]; Pt f14; };  // GUESS: a packed table header
#pragma pack()
extern Pt* fn_0043d020(int);  // GUESS
Pt* fn_0041e167(Pt* out, Tbl* t, unsigned short i)  // GUESS: out = entry i of the table, offset by the table's origin
{
    Pt* base;
    Pt* ent;
    Pt* o;
    short x;
    short y;
    base = &t->f14;
    ent = fn_0043d020(i * 10 + t->fe);
    o = out;
    x = ent->x + base->x;
    y = ent->y + base->y;
    o->y = y;
    o->x = x;
    return out;
}
