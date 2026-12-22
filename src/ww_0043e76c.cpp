// 0x0043e76c MATCH flags=-3 -O1 -r- size=85
// refs: 0x00482850 operator delete, data 0x004a2eb8 eight records of 0x14 bytes
struct Rec { int f0; void* f4; int f8; int fc; unsigned f10; };  // GUESS
extern Rec g_004a2eb8[8];
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043e76c()  // GUESS: marks the finished records and frees the buffers they own
{
    int i;
    Rec* e;
    i = 0;
    for (e = g_004a2eb8; i < 8; i++, e++) {
        if (e->f0 == 0 && (e->f10 & 8)) {
            e->f0 = 1;
            if (e->f10 & 1)
                fn_00482850(e->f4);
        }
    }
}
