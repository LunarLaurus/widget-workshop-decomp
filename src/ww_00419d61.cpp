// 0x00419d61 MATCH flags=-3 -r- size=53
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern char *fn_0041a49b(int);
extern "C" int fn_0047f514(const char *, const char *, ...);  // GUESS: sscanf

double fn_00419d61(int id)
{
    double value = 0;
    char *text = fn_0041a49b(id);
    fn_0047f514(text, "%lf", &value);
    return value;
}
