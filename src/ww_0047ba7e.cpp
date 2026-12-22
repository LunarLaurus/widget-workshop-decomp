// 0x0047ba7e MATCH flags=-3 -O1 -r- size=56
// refs: 0x004847f9 0x0048482f imports
extern unsigned __stdcall fn_004847f9();  // GUESS: an import (GetVersion)
extern unsigned __stdcall fn_0048482f();  // GUESS: an import
struct Version {  // GUESS: the two values the system reports, kept together
    unsigned v;
    unsigned w;
};
unsigned fn_0047ba7e()  // GUESS: the version, waiting for a plausible value on old systems
{
    Version s;
    s.v = fn_004847f9();
    s.w = fn_0048482f();
    if ((s.w & 0x80000000) && (unsigned char)s.w <= 3) {
        while (s.v <= 2)
            s.v = fn_004847f9();
    }
    return s.v;
}
