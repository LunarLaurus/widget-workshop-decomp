// 0x00415865 MATCH flags=-3 -r- size=209
// Written by hand from the original: asks about unsaved work, then clears or loads. Names are guesses.
struct Doc {
    char name[0x101];
    char f101;
    char f102;
};
extern int g_004a2668, g_004a2704, g_004a2848, g_004a2858, g_004a2864;
extern char fn_00416134(Doc *);
extern char *fn_00416ee2(Doc *);
extern char fn_0042d5a3(int);
extern short fn_00410b24(int, const char *);
extern char fn_00415a3b(Doc *);
extern void fn_0041616a(Doc *);
extern void fn_00415471(int);
extern void fn_00424b27(int);
extern void fn_004325e0(int, int);
extern void fn_004329e0(int);
extern void fn_0042d518(int);
extern void fn_00417092(Doc *);

void fn_00415865(Doc *doc)
{
    if (fn_00416134(doc) && !fn_0042d5a3(g_004a2858)) {
        unsigned short answer = fn_00410b24(g_004a2668, fn_00416ee2(doc));
        switch (answer) {
        case 2:
            return;
        case 6:
            if (!fn_00415a3b(doc))
                return;
            break;
        case 7:
            break;
        }
    }
    doc->f102 = 0;
    doc->f101 = 0;
    fn_0041616a(doc);
    fn_00415471(g_004a2704);
    fn_00424b27(g_004a2848);
    fn_004325e0(g_004a2864, 0);
    fn_004329e0(g_004a2864);
    fn_0042d518(g_004a2858);
    fn_00417092(doc);
}
