// 0x004154b4 MATCH flags=-3 -r- size=146
// refs: 0x00424c45 a size, 0x00424d0a fills the buffer, 0x004829b0 operator new[], 0x00482850 operator delete, 0x00414d0d
struct Buf { void* f0; int f4; char f8; };  // GUESS: a buffer, its size and a flag
extern int g_004a2848;
extern int g_004a26ec;
extern int fn_00424c45(int);  // GUESS: the size needed
extern void fn_00424d0a(int, void*);  // GUESS: fills a buffer
extern void fn_00414d0d(int);  // GUESS
void fn_004154b4(Buf* b)  // GUESS: replaces the buffer with a fresh one
{
    int unusedLocal = 0;  // GUESS: the original frame has a slot here that nothing uses
    int n;
    void* buf;
    int size;
    void* t;
    n = fn_00424c45(g_004a2848);
    buf = 0;
    if (n) {
        size = n + 0xf618;
        buf = new char[size];
        fn_00424d0a(g_004a2848, buf);
    }
    if (b->f4 && b->f0) {
        t = b->f0;
        delete t;
    }
    b->f0 = buf;
    b->f4 = n;
    b->f8 = 1;
    fn_00414d0d(g_004a26ec);
}
