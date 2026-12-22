// 0x00425316 MATCH flags=-3 -r- size=36
// refs: call 0x004236ed, call 0x004234b8
struct Obj { char pad_00[8]; int f8; };  // GUESS
extern void fn_004236ed(Obj*, int*);  // GUESS
extern void fn_004234b8(Obj*, int);  // GUESS
void fn_00425316(Obj* p)  // GUESS
{
    fn_004236ed(p, &p->f8);
    fn_004234b8(p, 0);
}
