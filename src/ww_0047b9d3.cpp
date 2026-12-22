// 0x0047b9d3 MATCH flags=-3 -r- size=32
extern void __stdcall fn_00484ddb(int);
// refs: call 0x00484ddb
void __stdcall fn_0047b9d3(int* p)
{
    if (*p) {
        fn_00484ddb(*p);
        *p = 0;
    }
}
