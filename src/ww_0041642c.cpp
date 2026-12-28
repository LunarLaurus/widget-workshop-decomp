// 0x0041642c MATCH flags=-3 -r- size=208
// Written by hand from the original: opens from a picked block of memory. Names are guesses.
struct Where {  // GUESS
    int a, b, c;
    Where() : a(0), b(0), c(0) {}
};
struct Doc {
    char name[0x101];
    char f101;
    char f102;
};
extern int g_004a2848, g_004a2864;
extern char **g_004a4740;
extern Where fn_0041082a(int, int, int);
extern long fn_004109a9(Where *);
extern "C" long __stdcall fn_00484883(int, int);
inline long sizeOf(Where w) { return fn_00484883(w.a, w.b); }  // GUESS
extern void fn_00417092(Doc *);
extern void fn_00424b27(int);
extern void fn_0042503e(int, long, long, int);
extern void fn_004325e0(int, int);
extern void fn_004329e0(int);
extern void fn_0047bca0(Doc *, const char *);

void fn_0041642c(Doc *doc)
{
    long length;
    long block;
    Where where;

    where = fn_0041082a(0x3ff, 1, 0);
    fn_00424b27(g_004a2848);
    fn_004329e0(g_004a2864);
    length = sizeOf(where);
    block = fn_004109a9(&where);
    fn_0042503e(g_004a2848, block, length, 0);
    fn_004325e0(g_004a2864, 0);
    fn_0047bca0(doc, *g_004a4740);
    doc->f102 = 1;
    fn_00417092(doc);
}
