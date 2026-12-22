// 0x00453f1c MATCH flags=-3 -r- size=139
// refs: 0x00422940 constructor of the table class, g_004a332c guard, g_004a3330 the table, id 0x3fb

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
extern short g_004a332c;
extern cFrameSet* g_004a3330;
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x197]; char b197; char b198; char b199;
};

void fn_00453f1c(Foo* p)
{
    if (g_004a332c == 0) {
        g_004a3330 = new cFrameSet(0x3fb);
    }
    g_004a332c++;
    p->b197 = 1;
    p->b198 = p->b199 = 0;
}
