// 0x00467818 MATCH flags=-3 -r- size=42
// refs: 0x0046b64f takes the first node off a list
struct Item { char pad_00[0x30]; int f30; };  // GUESS
struct Obj { char pad_00[0x38]; char list[0xc]; int f44; };  // GUESS
extern Item* fn_0046b64f(void*);  // GUESS: removes the first node and returns its value
void fn_00467818(Obj* o)  // GUESS: empties the list, clearing each item's link
{
    Item* n;
    while (o->f44) {
        n = fn_0046b64f(o->list);
        n->f30 = 0;
    }
}
