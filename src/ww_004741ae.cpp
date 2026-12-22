// 0x004741ae MATCH flags=-3 -r- size=69
// refs: call 0x0047414d, call 0x0047260b
struct Item { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_0047414d(int);  // GUESS: the parent of an item, or 0
extern int __stdcall fn_0047260b(int);  // GUESS
int fn_004741ae(Item* p)  // GUESS: walks to the root of a chain, then looks it up
{
    int x;
    int next;
    if (p == 0 || p->f1c == 0)
        return 0;
    x = p->f1c;
    while ((next = fn_0047414d(x)) != 0)
        x = next;
    return fn_0047260b(x);
}
