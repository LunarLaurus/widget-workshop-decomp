// 0x00466489 MATCH flags=-3 size=10
// refs: data 0x0049d604
extern char g_0049d604[]; // GUESS: type

struct S { // GUESS
    char* fn_00466489();
};

char* S::fn_00466489() { return g_0049d604; }
