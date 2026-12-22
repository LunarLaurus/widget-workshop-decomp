// 0x0046a2e3 MATCH flags=-3 size=10
// refs: data 0x0049e464
extern char g_0049e464[]; // GUESS: type

struct S { // GUESS
    char* fn_0046a2e3();
};

char* S::fn_0046a2e3() { return g_0049e464; }
