// 0x0047ba7e MATCH flags=-3 -O1 -r- size=56
// refs: 0x004847f9 0x0048482f imports
extern unsigned __stdcall fn_004847f9();  // GUESS: an import (GetVersion)
extern unsigned __stdcall fn_0048482f();  // GUESS: an import
unsigned fn_0047ba7e()  // GUESS: the version, waiting for a plausible value on old systems
{
    unsigned v;
    unsigned w;
    v = fn_004847f9();
    w = fn_0048482f();
    if ((w & 0x80000000) && (unsigned char)w <= 3) {
        // the compiler gives a for or while here a first test at the top (4 bytes longer); a jump to the test gives the original
        goto test;
    again:
        v = fn_004847f9();
    test:
        if (v <= 2)
            goto again;
    }
    return v;
}
