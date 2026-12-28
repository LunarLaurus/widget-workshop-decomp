// OPEN: not yet the target's code. DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=0 bytes=1
// 0x0043fb9d OPEN flags=-3 -r- size=264
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern "C" double pow(double, double);
void *operator new[](unsigned);
struct Step { int level; int colour; };
extern Step *g_004a3080;
extern int *g_004a4330;

int __cdecl fn_0043fb9d(int result)
{
    short i;
    float f;
    unsigned k;

    g_004a3080 = (Step *)operator new[](0x800);
    for (i = 0; i < 0x100; i++) {
        f = pow(2.0, (long double)0.08333333333333333 * (i - 0x80));
        if (f > 256.0f) {
            k = 1;
            g_004a3080[i].colour = 0;
        } else if (f > 1.0f) {
            k = 0x80;
            g_004a3080[i].colour = 7;
        } else {
            k = 0x4000;
            g_004a3080[i].colour = 14;
        }
        g_004a3080[i].level = k * f;
    }
    (*g_004a4330)++;
    return result;
}
