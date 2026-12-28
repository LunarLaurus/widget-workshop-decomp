// OPEN: not yet the target's code. DISTANCE order=1 size=5 slots=0 regs_local=0 regs_eval=0 bytes=22
// 0x00436808 OPEN flags=-3 -r- -O1 -Ov size=57
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" void *__stdcall GetDC(int);
extern "C" int __stdcall GetDeviceCaps(void *, int);
extern "C" int __stdcall ReleaseDC(int, void *);

int fn_00436808(void)
{
    void *v0;
    int uVar1;

    v0 = GetDC(0);
    uVar1 = GetDeviceCaps(v0, 0x26);
    ReleaseDC(0, v0);
    return (0x100 & 0) != uVar1;
}
