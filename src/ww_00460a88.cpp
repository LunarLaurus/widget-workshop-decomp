// 0x00460a88 MATCH flags=-3 -r-
struct S { int a[6]; int f18; };  // GUESS
extern void fn_00460d54(S*);
// refs: call 0x00460d54
void fn_00460a88(S* p)
{
    fn_00460d54(p);
    p->f18 = 0;
}
