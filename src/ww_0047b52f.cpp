// 0x0047b52f MATCH flags=-3 -r- size=73
// refs: call 0x0045d56a, call 0x0046bb93
struct Obj { int f0; void* f4; };  // GUESS
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern Obj** fn_0046bb93(char*, void*);  // GUESS: finds or adds the slot for a key
int fn_0047b52f(Obj* a, void* b)  // GUESS: registers an object under a key in the per-thread table
{
    Obj* x;
    void* y;
    char* rec;
    if (!b)
        return 0;
    x = a;
    y = a->f4 = b;
    rec = fn_0045d56a() + 0x5c;
    *fn_0046bb93(rec, y) = x;
    return 1;
}
