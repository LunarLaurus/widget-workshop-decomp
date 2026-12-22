// 0x0045d360 MATCH flags=-3 -r- size=144
// refs: 0x0047b2cc constructor of a table, 0x0048479f 0x0048496d imports, data 0x0049fa4a 0x004a089c 0x004a02da 0x004a036e 0x0049c578
struct Rec { char pad_00[0x18]; char f18[0x44]; char f5c[0x44]; char fa0[0x44]; char fe4[1]; };  // GUESS: four tables
extern char g_0049fa4a[];
extern char g_004a089c[];
extern char g_004a02da[];
extern char g_004a036e[];
extern int g_0049c578;
extern int* g_004a4330;
extern void fn_0047b2cc(void*, char*, int, int);  // GUESS: constructs a table
extern int __stdcall fn_0048479f(int);  // GUESS: an import (TlsGetValue)
extern int __stdcall fn_0048496d(int, Rec*);  // GUESS: an import (TlsSetValue)
Rec* fn_0045d360(Rec* r)  // GUESS: builds the per-thread record and registers it
{
    fn_0047b2cc(r->f18, g_0049fa4a, 0x1c, 1);
    fn_0047b2cc(r->f5c, g_004a089c, 4, 1);
    fn_0047b2cc(r->fa0, g_004a02da, 4, 2);
    fn_0047b2cc(r->fe4, g_004a036e, 4, 1);
    if (!fn_0048479f(g_0049c578))
        fn_0048496d(g_0049c578, r);
    ++*g_004a4330;
    return r;
}
