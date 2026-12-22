// 0x0046cef5 MATCH flags=-3 -r- size=46
// refs: 0x00484bc5 an import
struct Msg { int f0; int f4; };  // GUESS
extern int __stdcall fn_00484bc5(int, int);  // GUESS: an import
int fn_0046cef5(int a, int b, Msg* m)  // GUESS: handles close and quit messages
{
    if (m->f4 == 1)
        return -1;
    if (m->f4 == 0xf) {
        fn_00484bc5(m->f0, 0);
        return 0;
    }
    return 0;
}
