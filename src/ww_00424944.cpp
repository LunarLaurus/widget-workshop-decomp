// 0x00424944 MATCH flags=-3 -r- size=75
// Names are guesses from addresses.

#pragma pack(1)
struct S_00424944 {
    char pad[0x4f];
    long elapsed;
};

extern short g_00493dde;
extern long g_004931cc;
extern long fn_004113a8(void);

void fn_00424944(S_00424944* p, char start)
{
    if (g_00493dde != 1) {
        if (start) {
            if (g_004931cc == 0)
                g_004931cc = fn_004113a8();
        } else if (g_004931cc != 0) {
            p->elapsed += fn_004113a8() - g_004931cc;
            g_004931cc = 0;
        }
    }
}
