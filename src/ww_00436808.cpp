// 0x00436808 MATCH flags=-3 -r- -O1 -Ov size=57
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
extern "C" void *__stdcall GetDC(void *);
extern "C" int __stdcall GetDeviceCaps(void *, int);
extern "C" int __stdcall ReleaseDC(void *, void *);

int fn_00436808(void)
{
    void *dc = GetDC(0);
    int caps = GetDeviceCaps(dc, 0x26) & 0x100;
    ReleaseDC(0, dc);
    return caps != 0;
}
