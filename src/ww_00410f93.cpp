// 0x00410f93 MATCH flags=-3 -r- size=304
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern "C" int sprintf(char *, const char *, ...);
extern "C" unsigned strlen(const char *);
extern char g_004a2699[];
extern char g_00490414[];

char *__cdecl fn_00410f93(double value, unsigned char *places)
{
    char *p;
    unsigned char n;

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
