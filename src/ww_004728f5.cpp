// 0x004728f5 MATCH flags=-3 -r- size=131
// refs: 0x00474f16, 0x00472727, data 0x004a35a0 a record
struct Rec { char pad_00[0x40]; int f40; int f44; };  // GUESS
extern Rec g_004a35a0;
extern int __stdcall fn_00474f16(int, int, int, int, int);  // GUESS
extern int __stdcall fn_00472727(int, int, int, int);  // GUESS
int __stdcall fn_004728f5(int a, unsigned msg, int c, int d)  // GUESS: handles the five mouse-button style messages of the shared record
{
    Rec* r = &g_004a35a0;
    if (r->f40 && (msg == 0x135 || msg == 0x136 || msg == 0x138 || msg == 0x137 || msg == 0x134)) {
        if (fn_00474f16(c, d, msg - 0x132, r->f40, r->f44))
            return r->f40;
    }
    return fn_00472727(a, msg, c, d);
}
