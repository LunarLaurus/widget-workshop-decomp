// 0x0046b3dd MATCH flags=-3 -r- size=53
// refs: 0x0046bf66 frees a list
struct Obj { char pad_00[4]; int f4; int f8; int fc; int f10; void* f14; };  // GUESS
extern void fn_0046bf66(void*);  // GUESS: frees a list
void fn_0046b3dd(Obj* o)  // GUESS: empties the object
{
    o->fc = 0;
    o->f4 = o->f8 = o->f10 = 0;
    fn_0046bf66(o->f14);
    o->f14 = 0;
}
