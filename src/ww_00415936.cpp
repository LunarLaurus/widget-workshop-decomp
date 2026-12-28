// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x00415936 OPEN flags=-3 -r- size=261
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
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

struct CString {
    char *m_pchData;
    int pad[2];  // GUESS
    CString();
    ~CString();
    operator const char *() const { return m_pchData; }
};
extern int fn_00417160(CString *, const char *, const char *, const char *);
extern void fn_00416348(Doc *, const char *);
extern "C" int fn_0047de64(const char *, int);

void fn_00415936(Doc *doc, const char *path)
{
    if (fn_00416134(doc) && !fn_0042d5a3(g_004a2858)) {
        unsigned short answer = fn_00410b24(g_004a2668, fn_00416ee2(doc));
        switch (answer) {
        case 6:
            if (!fn_00415a3b(doc))
                return;
            break;
        case 2:
            return;
        case 7:
            break;
        }
    }
    CString name;
    if (!path) {
        if (fn_00417160(&name, "Saved widgets (*.wgt)", "Load widget", "wgt"))
            fn_00416348(doc, name);
    } else if (!fn_0047de64(path, 0)) {
        fn_00416348(doc, path);
    }
}
