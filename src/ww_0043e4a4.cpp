// 0x0043e4a4 MATCH flags=-3 -r- size=130
// refs: call 0x0041082a, call 0x004109a9, call 0x00484883, data 0x00496c4c
struct Rec {  // GUESS: a three-word resource descriptor
    int a;
    int b;
    int c;
    char isEmpty() { return b == 0; }
};
extern char g_00496c4c[];
extern void fn_0041082a(Rec*, int, short, int);  // GUESS: finds a resource
extern char* fn_004109a9(Rec*);  // GUESS: locks a resource
extern int __stdcall fn_00484883(int, int);  // GUESS: an import (stdcall)
char* fn_0043e4a4(short id, int* out, char flag)  // GUESS: finds and locks a resource; returns its data and size
{
    char* p;
    Rec t;
    Rec t2;
    fn_0041082a(&t, 0x3ee, id, 0);
    if (t.isEmpty()) {
        *out = 1;
        return g_00496c4c;
    }
    p = fn_004109a9(&t);
    t2 = t;
    *out = fn_00484883(t2.a, t2.b);
    if (flag == 0) {
        *out -= 0x2c;
        p += 0x2c;
    }
    return p;
}
