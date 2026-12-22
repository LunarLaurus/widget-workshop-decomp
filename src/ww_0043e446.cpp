// 0x0043e446 MATCH flags=-3 -O1 -r- size=45
// refs: 0x00484d87 an import, data 0x00496a88
extern int g_00496a88;
extern int __stdcall fn_00484d87(int, int*, int);  // GUESS: an import
int fn_0043e446()  // GUESS: a value from the device, or -1
{
    int info[3];
    info[0] = 4;
    if (fn_00484d87(g_00496a88, info, 0xc))
        return -1;
    return info[1];
}
