// 0x0041e14c MATCH flags=-3 size=27
struct Item { short a[5]; };  // GUESS
#pragma pack(1)
struct S { char pad[14]; Item* items; };  // GUESS
#pragma pack()
extern void fn_0043d02b(Item*);
// refs: call 0x0043d02b
void fn_0041e14c(S* s, unsigned short i)
{
    fn_0043d02b(s->items + i);
}
