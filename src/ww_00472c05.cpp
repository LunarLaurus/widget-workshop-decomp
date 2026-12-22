// 0x00472c05 MATCH flags=-3 -O1 -r- size=80
// refs: 0x0045d56a the per-thread record, 0x00484bb9 an import
struct Rec { char pad_00[0x128]; int f128; char pad_12c[8]; int f134; };  // GUESS
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
extern int __stdcall fn_00484bb9(int);  // GUESS: an import
int fn_00472c05()  // GUESS: clears the per-thread hook and flag; 1 when the flag was already clear
{
    Rec* r = fn_0045d56a();
    if (r->f134) {
        fn_00484bb9(r->f134);
        r->f134 = 0;
    }
    if (r->f128) {
        r->f128 = 0;
        return 0;
    }
    return 1;
}
