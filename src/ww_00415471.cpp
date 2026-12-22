// 0x00415471 MATCH flags=-3 -r- size=67
// refs: call 0x00482850, call 0x00414d0d, data 0x004a26ec
struct Obj { void* f0; int f4; char f8; };  // GUESS
extern int g_004a26ec;
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_00414d0d(int);  // GUESS
void fn_00415471(Obj* p)  // GUESS: frees the buffer
{
    void* t;
    if (p->f4) {
        t = p->f0;
        fn_00482850(t);
        p->f0 = 0;
        p->f4 = 0;
    }
    p->f8 = 0;
    fn_00414d0d(g_004a26ec);
}
