// 0x0046b2b4 MATCH flags=-3 size=10
// refs: data 0x0049e608
extern char g_0049e608[]; // GUESS: type

struct S { // GUESS
    char* fn_0046b2b4();
};

char* S::fn_0046b2b4() { return g_0049e608; }
