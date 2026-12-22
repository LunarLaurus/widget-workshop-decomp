// 0x0041a44e MATCH flags=-3 -r- size=77
void fn_0041a44e(char* s)  // GUESS: copies a string over itself, dropping the first of two carriage returns in a row
{
    char* d;
    d = s;
    while (*s) {
        if (*s == 0xd && s[1] == 0xd) {
            s++;
            continue;
        }
        *d = *s;
        s++;
        d++;
    }
    *d = *s;
}
