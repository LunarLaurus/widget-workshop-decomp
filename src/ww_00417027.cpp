// 0x00417027 MATCH flags=-3 -r- size=107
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
extern void fn_00430ee7(int);

char fn_00417027(Doc *doc)
{
    if (fn_00416134(doc)) {
        unsigned short answer = fn_00410b24(g_004a2668, fn_00416ee2(doc));
        switch (answer) {
        case 6:
            fn_00430ee7(g_004a2868);
            return fn_00415a3b(doc);
        case 2:
            return 0;
        case 7:
            return 1;
        }
    }
    return 1;
}
