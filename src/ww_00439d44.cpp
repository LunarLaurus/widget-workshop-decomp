// 0x00439d44 MATCH flags=-3 -r- size=47
// refs: call 0x00439b88, call 0x00439d35
struct Obj { int f0; int tbl[1]; char pad_08[0x1e]; int f26; };  // GUESS
extern void fn_00439b88(Obj*);  // GUESS
extern void fn_00439d35(Obj*);  // GUESS
void fn_00439d44(Obj* p, int i)  // GUESS: selects entry i
{
    if (p->f26 == 0)
        fn_00439b88(p);
    p->f0 = p->tbl[i];
    fn_00439d35(p);
}
