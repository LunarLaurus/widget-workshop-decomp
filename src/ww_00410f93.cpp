// OPEN: not yet the target's code. DISTANCE order=2 size=0 slots=14 regs_local=0 regs_eval=0 bytes=8
// 0x00410f93 OPEN flags=-3 -r- size=304
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern "C" int sprintf(char *, const char *, ...);
extern "C" int strlen(const char *);
extern char g_004a2699[];
extern char g_00490414[];

char *__cdecl fn_00410f93(double value, unsigned char *places)
{
    unsigned char n;
    char *p;

    if (value == 0.0f || (value > 1e-06 && value < 10000000.0f) ||
        (value < -1e-05 && value > -10000000.0f)) {
        sprintf(g_004a2699, "%10.8f", value);
        n = 8;
        for (p = g_004a2699 + strlen(g_004a2699) - 1; *p == '0'; p--)
            n--;
        if (*places < n)
            *places = n;
        g_00490414[4] = *places + '0';
        sprintf(g_004a2699, g_00490414, value);
    } else {
        sprintf(g_004a2699, "%#10.4g", value);
        if (strlen(g_004a2699) > 10)
            sprintf(g_004a2699, "%#10.3g", value);
    }
    return g_004a2699;
}
