// 0x0043f7c3 MATCH flags=-3 -r- size=190
// refs: 0x0043f799, 0x0043e7f7, 0x0043f48e, 0x0047bbe0 memset, 0x00482850 operator delete, data 0x00496c50 0x004a2eb8 0x004a3068 0x004a3064 0x004a3054 0x004a3058 0x004a303c
struct Slot { int done; void* buf; int f8; int fc; unsigned flags; };  // GUESS: 0x14 bytes each
extern int g_00496c50;
extern Slot g_004a2eb8[8];
extern int g_004a3068;
extern unsigned g_004a3064;
extern int g_004a3054;
extern int g_004a3058;
extern char* g_004a303c[];
extern void fn_0043f799();  // GUESS
extern int fn_0043e7f7(int);  // GUESS
extern void fn_0043f48e(int);  // GUESS
extern void* fn_0047bbe0(void*, int, unsigned);  // GUESS: memset
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043f7c3(void* p)  // GUESS: marks the queued buffer p as finished and clears the two play buffers
{
    int i;
    Slot* s;
    int r;
    if (g_00496c50) {
        fn_0043f799();
        i = 0;
        s = g_004a2eb8;
        for (; i < 8; i++, s++) {
            if (s->done == 0 && s->buf == p) {
                if (s->flags & 1)
                    fn_00482850(p);
                s->done = 1;
            }
        }
        if (g_004a3068 == 1) {
            r = fn_0043e7f7(0);
            fn_0047bbe0(g_004a303c[g_004a3054], 0x80, g_004a3064);
            fn_0047bbe0(g_004a303c[g_004a3058], 0x80, g_004a3064);
            fn_0043f48e(r);
        }
    }
}
