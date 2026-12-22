// 0x0043469e MATCH flags=-3 -r- size=85
// refs: 0x004346f3, slot 8 of the item's virtual table
struct Item;  // GUESS
struct Vt { void* s[8]; void (*f8)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
struct Obj { char pad_00[0x1344]; Item* f1344; };  // GUESS
extern void fn_004346f3(Obj*, Item*);  // GUESS
void fn_0043469e(Obj* o, Item* x)  // GUESS: replaces the current item and tells the new one
{
    if (o->f1344)
        fn_004346f3(o, o->f1344);
    o->f1344 = x;
    if (o->f1344)
        o->f1344->vt->f8(o->f1344);
}
