// 0x00479baf MATCH flags=-3 -r- size=58
// refs: call 0x0045d56a, call 0x0047b408
struct Obj { char pad_00[0x4]; int f4; };  // GUESS: wraps a handle at offset 0x4
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern void fn_0047b408(char*, int);  // GUESS: removes a handle from a per-thread table
int fn_00479baf(Obj* p)  // GUESS: detaches the handle and returns it
{
    int h;
    h = p->f4;
    if (h != 0)
        fn_0047b408(fn_0045d56a() + 0xe4, p->f4);
    p->f4 = 0;
    return h;
}
