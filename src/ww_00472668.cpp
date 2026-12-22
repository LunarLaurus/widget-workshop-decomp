// 0x00472668 MATCH flags=-3 -r- size=73
// refs: call 0x0045d56a, call 0x0046bb93
struct Obj { char pad_00[0x1c]; void* f1c; };  // GUESS
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern Obj** fn_0046bb93(char*, void*);  // GUESS: finds or adds the slot for a key
int fn_00472668(Obj* a, void* b)  // GUESS: registers an object under a key in the per-thread table
{
    Obj* x;
    void* y;
    char* rec;
    if (!b)
        return 0;
    x = a;
    y = a->f1c = b;
    rec = fn_0045d56a() + 0x18;
    *fn_0046bb93(rec, y) = x;
    return 1;
}
