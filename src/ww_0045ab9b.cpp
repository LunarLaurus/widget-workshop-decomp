// 0x0045ab9b MATCH flags=-3 -r- size=72
// refs: 0x0041d166 a base constructor, 0x0045a801 0x0045ab08 members, slot 3 of the object's virtual table, data 0x0049c18c 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x31]; char f35[1]; };  // GUESS
extern char g_0049c18c[];
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);  // GUESS: base constructor
extern void fn_0045a801(Obj*);  // GUESS
extern void fn_0045ab08(void*);  // GUESS
Obj* fn_0045ab9b(Obj* p, int a)  // GUESS: a constructor that runs its base constructor first
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049c18c;
    fn_0045a801(p);
    fn_0045ab08(p->f35);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}
