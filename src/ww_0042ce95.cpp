// 0x0042ce95 MATCH flags=-3 -r- -O1 -Ov size=65
// Written by hand from the original. Names are guesses.
extern "C" void __stdcall fn_00484a69(void *window, int result);
struct Dialog {
    char pad0[0x1c];
    void *window;
    void end(int result) { fn_00484a69(window, result); }
};
int fn_00473f7a(Dialog *d, int id, int code);

int fn_0042ce95(Dialog *d, int id, int code)
{
    switch (id) {
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
        d->end(id);
        return 1;
    }
    return fn_00473f7a(d, id, code);
}
