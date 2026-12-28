// OPEN: not yet the target's code. DISTANCE order=8 size=7 slots=3 regs_local=0 regs_eval=0 bytes=32
// 0x004132eb OPEN flags=-3 -r- -O1 -Ov size=46
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_004132eb_pvVar1 { char pad0[8]; char f8; };
#pragma pack()
extern void fn_00413693(void *, int);

void fn_004132eb(void *this_, int param_1)
{
    void *pvVar2;

    for (pvVar2 = *(void **)(param_1 + 0x28); pvVar2 != 0; pvVar2 = *(void **)&((S_004132eb_pvVar1 *)pvVar2)->f8) {
    }
}
