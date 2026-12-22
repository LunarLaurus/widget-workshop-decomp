// 0x0041a3b6 MATCH flags=-3 -r- size=41
// refs: 0x0041a396 finds an item, slot 2 of its virtual table
struct Item;  // GUESS
struct Vt { void* s0; void* s1; void (*f2)(Item*); };  // GUESS
struct Item { Vt* vt; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x19]; short f19; };  // GUESS
#pragma pack()
extern Item* fn_0041a396(Obj*, short);  // GUESS
void fn_0041a3b6(Obj* o)  // GUESS: tells the item named by the object
{
    Item* k;
    k = fn_0041a396(o, o->f19);
    k->vt->f2(k);
}
