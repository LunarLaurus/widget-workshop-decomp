// 0x004110c3 MATCH flags=-3 -r- size=240
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern "C" int sscanf(const char *, const char *, ...);

double __cdecl fn_004110c3(const char *text)
{
    double value = 0;

    sscanf(text, "%lf", &value);
    if (value == 0.0f)
        return 0.0;
    if (value > 0.0f) {
        if (value > 1e+300)
            value = 1e+300;
        if (value < 1e-300)
            value = 1e-300;
    } else {
        if (value < -1e+300)
            value = -1e+300;
        if (value > -1e-300)
            value = -1e-300;
    }
    return value;
}
