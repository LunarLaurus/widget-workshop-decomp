// 0x00419a59 MATCH flags=-3 -r- size=88
// refs: 0x0047f514 sscanf, data 0x0049172d a format
extern int fn_0047f514(char*, char*, int*, char*);  // GUESS: sscanf
extern char g_0049172d[];
char fn_00419a59(char* s, double* out)  // GUESS: reads a non-negative integer from a text; an empty text reads as zero
{
    int n;
    char c;
    int ok;
    if (*s == 0) {
        *out = 0;
        return 1;
    }
    ok = fn_0047f514(s, g_0049172d, &n, &c) == 1 && n >= 0;
    *out = n;
    return ok;
}
