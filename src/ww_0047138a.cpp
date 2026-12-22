// 0x0047138a MATCH flags=-3 -r- size=77
// refs: 0x0047443b 0x00471fc3 members
struct Obj;  // GUESS
extern int fn_0047443b(Obj*, int, int, int);  // GUESS
extern void fn_00471fc3(Obj*, int, int);  // GUESS
void fn_0047138a(Obj* o, int a, int b)  // GUESS: scrolls by the difference between the wanted and the reached positions
{
    int x;
    int y;
    x = fn_0047443b(o, 0, a, 1);
    y = fn_0047443b(o, 1, b, 1);
    fn_00471fc3(o, x - a, y - b);
}
