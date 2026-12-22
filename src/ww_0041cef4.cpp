// 0x0041cef4 MATCH flags=-3 -r- size=118
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x13a]; char f13e; char f13f; char f140; char f141; int f142; double f146; int f14e;
             char pad_152[0x44]; char f196; };  // GUESS
#pragma pack()
void fn_0041cef4(Obj* p)  // GUESS: resets the object's state
{
    p->f13e = 0;
    p->f142 = 0;
    p->f146 = 0;
    p->f14e = 0;
    p->f141 = 0;
    p->f13f = 1;
    if (p->f140) {
        p->f140 = 0;
        p->vt->f3(p);
    }
    p->f196 = 0;
}
