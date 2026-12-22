// 0x0043749e MATCH flags=-3 -r- size=138
// refs: 0x004829b0 operator new[], 0x0047bb70 memcpy, 0x00482850 operator delete
extern void* fn_0047bb70(void*, void*, unsigned);  // GUESS: memcpy
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0043749e(char* bits, unsigned stride, unsigned rows)  // GUESS: turns a bitmap upside down in place
{
    char* tmp;
    unsigned i;
    tmp = new char[stride];
    for (i = 0; i < rows / 2; i++) {
        fn_0047bb70(tmp, bits + i * stride, stride);
        fn_0047bb70(bits + i * stride, bits + (rows - 1 - i) * stride, stride);
        fn_0047bb70(bits + (rows - 1 - i) * stride, tmp, stride);
    }
    fn_00482850(tmp);
}
