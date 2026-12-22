// 0x00466c62 MATCH flags=-3 -O1 -r- size=126
// refs: 0x0046c933 the current thread's object, data 0x004a3624 an object with a virtual function in slot 5
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void* s3; void* s4; int (*f5)(Obj*, int, int, int, void*); void* t[13]; Obj* (*f19)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern Obj* g_004a3624;
extern Obj* fn_0046c933();  // GUESS: the current thread's object
int fn_00466c62()  // GUESS: asks the current object, then the global one, to handle a command
{
    Obj* cur;
    Obj* t;
    char buf[16];
    cur = fn_0046c933() ? (t = fn_0046c933(), t->vt->f19(t)) : 0;
    if (cur && cur->vt->f5(cur, 0xe145, 0, 0, buf))
        return 1;
    return g_004a3624->vt->f5(g_004a3624, 0xe145, 0, 0, buf);
}
