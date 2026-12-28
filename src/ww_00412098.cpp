// 0x00412098 MATCH flags=-3 -r- -O1 -Ov size=84
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; int unk24; int unk28; int unk2c; int f30; };
extern int g_00490494;

void fn_00412098(S1 *p1, int p2)
{
    int v0;
    int v1;

    v0 = (unsigned int)((int (*)(S1 *, int, int))p1->f0->f20)(p1, 0, 1) % p2;
    if (v0) {
        v1 = 0;
        goto L004120dd;
        do {
            ((int (*)(S1 *, int, int))p1->f0->f30)(p1, (int)&g_00490494, 1);
            v1 = v1 + 1;
L004120dd:
            ;
        } while ((unsigned int)(p2 - v0) > (unsigned int)v1);
    }
}
