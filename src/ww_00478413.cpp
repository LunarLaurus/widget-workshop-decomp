// 0x00478413 MATCH flags=-3 -r- size=95
// refs: call 0x0045d56a, call 0x0046bb93
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void* s3; void* s4; void (*f5)(Obj*, void*); };  // GUESS
struct Obj { Vt* vt; void* f4; };  // GUESS
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern Obj** fn_0046bb93(char*, void*);  // GUESS: finds or adds the slot for a key
int fn_00478413(Obj* a, void* b)  // GUESS: registers an object under a key and tells it (virtual) about it
{
    Obj* x;
    void* y;
    char* rec;
    if (!b)
        return 0;
    x = a;
    y = a->f4 = b;
    rec = fn_0045d56a() + 0xa0;
    *fn_0046bb93(rec, y) = x;
    a->vt->f5(a, a->f4);
    return 1;
}
