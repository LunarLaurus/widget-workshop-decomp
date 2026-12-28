// 0x00426488 MATCH flags=-3 -r- size=46
// Names are guesses from addresses.

struct S_00426488 {
    char pad[0x55];
    unsigned char flag;
};

extern void* g_004a26ec;
extern void fn_00414e6c(void*);
extern void fn_00425316(S_00426488*);

void fn_00426488(S_00426488* p)
{
    p->flag = !p->flag;
    fn_00414e6c(g_004a26ec);
    fn_00425316(p);
}
