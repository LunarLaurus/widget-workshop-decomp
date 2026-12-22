// 0x0046205b MATCH flags=-3 size=10
// refs: data 0x0049cda0
extern char g_0049cda0[]; // GUESS: type

struct S { // GUESS
    char* fn_0046205b();
};

char* S::fn_0046205b() { return g_0049cda0; }
