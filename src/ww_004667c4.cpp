// 0x004667c4 MATCH flags=-3 size=10
// refs: data 0x0049d778
extern char g_0049d778[]; // GUESS: type

struct S { // GUESS
    char* fn_004667c4();
};

char* S::fn_004667c4() { return g_0049d778; }
