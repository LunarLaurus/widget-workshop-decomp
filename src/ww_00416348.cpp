// 0x00416348 MATCH flags=-3 -r- size=206
// Written by hand from the original: opens a file into the two windows. Names are guesses.
struct Doc {
    char name[0x101];
    char f101;
    char f102;
};
extern int g_004a2704, g_004a2848, g_004a2858, g_004a2864;
extern void fn_00415471(int);
extern void fn_0041616a(Doc *);
extern char *fn_00416185(Doc *, const char *, unsigned long *);
extern void fn_00417092(Doc *);
extern void fn_00424b27(int);
extern void fn_0042503e(int, char *, unsigned long, int);
extern void fn_0042d518(int);
extern void fn_004325e0(int, int);
extern void fn_004329e0(int);
extern void fn_0047bca0(Doc *, const char *);
extern void fn_00482850(void *);
inline void release(void *block) { fn_00482850(block); }  // GUESS: an inline wrapper

void fn_00416348(Doc *doc, const char *name)
{
    char *block;
    unsigned long size;

    fn_00415471(g_004a2704);
    fn_004329e0(g_004a2864);
    block = fn_00416185(doc, name, &size);
    if (block) {
        fn_00424b27(g_004a2848);
        fn_004329e0(g_004a2864);
        fn_0042503e(g_004a2848, block, size, 0);
        release(block);
        fn_004325e0(g_004a2864, 0);
        fn_0047bca0(doc, name);
        fn_0042d518(g_004a2858);
        doc->f101 = 0;
        doc->f102 = 1;
        fn_00417092(doc);
        fn_0041616a(doc);
    }
}
