// 0x00438bb2 MATCH flags=-3 -r- size=138
// refs: data 0x00496370 0x0049637c (a function pointer)
struct Hdr { int f0; int f4; int f8; short fc; short fe; int f10; int f14; int f18; int f1c; int f20; int f24; };  // GUESS: a bitmap info header
extern int g_00496370;
extern int (__stdcall *g_0049637c)(Hdr*);
int fn_00438bb2(Hdr* p)  // GUESS: fills a standard header, or asks the newer entry point
{
    Hdr* h;
    if (g_00496370 == 0) {
        h = p;
        h->f0 = 0x28;
        h->f4 = 1;
        h->f8 = 1;
        h->fc = 1;
        h->fe = 8;
        h->f10 = 0;
        h->f14 = 0;
        h->f18 = 0;
        h->f1c = 0;
        h->f20 = 0x100;
        h->f24 = 0x100;
        return 1;
    }
    return g_0049637c(p);
}
