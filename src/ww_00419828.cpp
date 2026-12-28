// OPEN: not yet the target's code. DISTANCE order=207 size=478 slots=67 regs_local=0 regs_eval=0 bytes=128
// 0x00419828 OPEN flags=-3 -r- size=220
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0047f514 sscanf, data 0x0049172d a format
extern int fn_0047f514(char*, char*, int*, char*);  // GUESS: sscanf
extern char g_0049171c[];
char fn_00419828(char* s, double* out)  // GUESS: reads a non-negative integer from a text; an empty text reads as zero
{
    int n;
    char c;
    int ok;
    if (*s == 0) {
        *out = 0;
        return 1;
    }
    ok = fn_0047f514(s, g_0049171c, &n, &c) == 1 && n >= 0;
    *out = n;
    return ok;
}
