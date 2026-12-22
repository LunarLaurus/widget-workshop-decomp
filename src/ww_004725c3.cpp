// 0x004725c3 MATCH flags=-3 -r- size=56
// refs: 0x0045d56a the per-thread record, slot 24 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s[24]; void (*f24)(Obj*, int, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Rec { char pad_00[0x140]; int f140; int f144; int f148; };  // GUESS
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
void fn_004725c3(Obj* o)  // GUESS: passes the thread's saved values to the object
{
    Rec* r = fn_0045d56a();
    o->vt->f24(o, r->f140, r->f144, r->f148);
}
