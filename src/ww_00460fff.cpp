// 0x00460fff MATCH flags=-3 size=10
// refs: data 0x0049cc80
extern char g_0049cc80[]; // GUESS: type

struct S { // GUESS
    char* fn_00460fff();
};

char* S::fn_00460fff() { return g_0049cc80; }
