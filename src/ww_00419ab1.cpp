// 0x00419ab1 MATCH flags=-3 -r- size=39
// refs: data 0x004a1751 the character class table
extern char g_004a1751[];
char fn_00419ab1(char* s)  // GUESS: whether every character is of the wanted classes
{
    while (*s) {
        if (!(g_004a1751[*s] & 0xe))
            return 0;
        s++;
    }
    return 1;
}
