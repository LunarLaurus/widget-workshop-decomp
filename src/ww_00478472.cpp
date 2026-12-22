// 0x00478472 MATCH flags=-3 -r- size=70
// refs: call 0x0045d56a, call 0x0047b408
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void* s3; void* s4; void* s5; void* s6; void (*f7)(Obj*); };  // GUESS
struct Obj { Vt* vt; int f4; };  // GUESS
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern void fn_0047b408(char*, int);  // GUESS: removes a handle from a per-thread table
int fn_00478472(Obj* p)  // GUESS: detaches the handle, tells the object (virtual), returns the handle
{
    int h;
    h = p->f4;
    if (h != 0)
        fn_0047b408(fn_0045d56a() + 0xa0, p->f4);
    p->vt->f7(p);
    p->f4 = 0;
    return h;
}
