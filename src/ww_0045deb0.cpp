// 0x0045deb0 MATCH flags=-3 size=10
// refs: data 0x0049c698
extern char g_0049c698[]; // GUESS: type

struct S { // GUESS
    char* fn_0045deb0();
};

char* S::fn_0045deb0() { return g_0049c698; }
