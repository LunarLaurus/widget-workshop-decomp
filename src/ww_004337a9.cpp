// 0x004337a9 MATCH flags=-3 -r- size=22
// Names are guesses from addresses.

struct cFile;
extern cFile* g_004a270c;
extern int fn_00417027(cFile*);

int fn_004337a9()
{
    return fn_00417027(g_004a270c) & 0xff;
}
