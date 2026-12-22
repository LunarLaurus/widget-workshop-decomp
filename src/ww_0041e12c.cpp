// 0x0041e12c MATCH flags=-3 size=32
struct Item { short a[5]; };  // GUESS
#pragma pack(1)
struct S { char pad[14]; Item* items; };  // GUESS
#pragma pack()
extern void fn_0043d007(Item*, int);
// refs: call 0x0043d007
void fn_0041e12c(S* s, int v, unsigned short i)
{
    fn_0043d007(s->items + i, v);
}
