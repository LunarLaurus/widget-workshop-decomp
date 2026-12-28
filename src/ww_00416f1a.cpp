// 0x00416f1a MATCH flags=-3 -r- size=269
// Written by hand from the original. Names are guesses.
struct Doc {
    char name[0x101];
    char f101;
    char f102;
    char pad103[4];
    char f107[0x100];
    char f207[1];
};
struct Widgets;
extern int g_004a2668, g_004a2848, g_004a2858, g_004a2864, g_004a2868;
extern char fn_00416134(Doc *);
extern char *fn_00416ee2(Doc *);
extern char fn_0042d5a3(int);
extern unsigned short fn_00410b24(int, const char *);
extern char fn_00415a3b(Doc *);
extern char fn_0042d570(int, char **, unsigned long *);
extern int fn_0042d5d1(int);
extern void fn_0042d5b3(int, int, char *);
extern void fn_00417092(Doc *);
extern void fn_00424b27(int);
extern void fn_0042503e(int, char *, unsigned long, int);
extern void fn_004325e0(int, int);
extern void fn_004329e0(int);
extern void fn_00482850(void *);

void fn_00416f1a(Doc *doc)
{
    unsigned short answer;
    char *block;
    unsigned long size;

    if (fn_00416134(doc) && !fn_0042d5a3(g_004a2858)) {
        answer = fn_00410b24(g_004a2668, fn_00416ee2(doc));
        switch (answer) {
        case 6:
            fn_00415a3b(doc);
            break;
        case 2:
            return;
        case 7:
            break;
        }
    }
    if (fn_0042d570(g_004a2858, &block, &size)) {
        fn_00424b27(g_004a2848);
        fn_004329e0(g_004a2864);
        fn_0042d5b3(g_004a2858, fn_0042d5d1(g_004a2858), doc->f207);
        fn_00417092(doc);
        fn_0042503e(g_004a2848, block, size, 0);
        fn_00482850(block);
        fn_004325e0(g_004a2864, 0);
        doc->f102 = 1;
        doc->f101 = 0;
    }
}
