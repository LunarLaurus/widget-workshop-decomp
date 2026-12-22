// 0x00410188 MATCH flags=-3 -r- size=84
// refs: 0x0047be84 a string compare, 0x0041011b, data 0x004a4740 an array of strings, 0x004a473c its count
extern char** g_004a4740;
extern int g_004a473c;
extern int fn_0047be84(char*, char*);  // GUESS: a string compare
extern int fn_0041011b(char*, int, int);  // GUESS
char fn_00410188(char* s)  // GUESS: whether an argument or the environment matches
{
    int i;
    for (i = 1; i < g_004a473c; i++) {
        if (fn_0047be84(g_004a4740[i], s))
            return 1;
    }
    return fn_0041011b(s, 0, 0) != 0;
}
