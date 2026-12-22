// 0x0046fddc MATCH flags=-3 size=10
// refs: data 0x0049f0f4
extern char g_0049f0f4[]; // GUESS: type

struct S { // GUESS
    char* fn_0046fddc();
};

char* S::fn_0046fddc() { return g_0049f0f4; }
