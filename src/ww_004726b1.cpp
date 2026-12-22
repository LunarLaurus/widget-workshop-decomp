// 0x004726b1 MATCH flags=-3 -r- size=56
// refs: call 0x0045d56a, call 0x0047b408
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS: wraps a handle at offset 0x1c
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern void fn_0047b408(char*, int);  // GUESS: removes a handle from a per-thread table
int fn_004726b1(Obj* p)  // GUESS: detaches the handle and returns it
{
    int h;
    h = p->f1c;
    if (h != 0)
        fn_0047b408(fn_0045d56a() + 0x18, p->f1c);
    p->f1c = 0;
    return h;
}
