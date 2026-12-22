// 0x0046c6ca MATCH flags=-3 -r- size=45
// refs: 0x0047be2c strchr
struct Str { char* text; };  // GUESS
extern char* fn_0047be2c(char*, int);  // GUESS: strchr
int fn_0046c6ca(Str* s, int c)  // GUESS: the index of a character, or -1
{
    char* p = fn_0047be2c(s->text, c);
    return p == 0 ? -1 : p - s->text;
}
