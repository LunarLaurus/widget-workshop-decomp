// 0x0046deb2 MATCH flags=-3 size=10
// refs: data 0x0049ecf0
extern char g_0049ecf0[]; // GUESS: type

struct S { // GUESS
    char* fn_0046deb2();
};

char* S::fn_0046deb2() { return g_0049ecf0; }
