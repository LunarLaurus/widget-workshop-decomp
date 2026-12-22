// 0x0043deda MATCH flags=-3 -r- size=641
// refs: 0x0043dd54 a file dialog, 0x0047e248 open, 0x0047e4b4 read, 0x0047df04 close, 0x0047e720 get a byte, 0x0047bbe0 fill,
// 0x0046c37f builds a message, 0x0045f99f shows it, 0x0046c070 destructor of the 12-byte helper object
// The function unusedLiterals stands for code before this function in the original module (the file dialog 0x0043dd54, not yet
// authored): its string literals come first in the module's data, and the gate compares the data table, which runs through
// them. The reading state is a struct because a loop condition that reads a struct member is emitted with the test at the bottom.
struct Name { char* text; int len; };  // GUESS
struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;                 // GUESS
    CString();                                 // 0x0046bfd4
    CString(const CString& other);              // 0x0046bfec
    ~CString();                                // 0x0046c070
    int text() { return first; }
};
struct WavHeader {  // GUESS: the 44-byte header of a wave file
    long riff;
    long size;
    long wave;
    long fmt;
    long fmtSize;
    short format;
    short channels;
    unsigned long rate;
    long byteRate;
    short blockAlign;
    short bits;
    long data;
    long dataSize;
};
extern int fn_0043dd54(Name*, const char*, const char*, const char*, int);  // GUESS: asks for a file name
extern void* fn_0047e248(const char*, const char*);  // GUESS: fopen
extern unsigned fn_0047e4b4(void*, unsigned, unsigned, void*);  // GUESS: fread
extern void fn_0047df04(void*);  // GUESS: fclose
extern int fn_0047e720(void*);  // GUESS: fgetc
extern void* fn_0047bbe0(void*, int, unsigned);  // GUESS: memset
extern CString __stdcall fn_0046c37f(Name*, const char*);  // GUESS: the name followed by a text
extern void __stdcall fn_0045f99f(int, int, int);  // GUESS: shows a message
extern void sink(const char*);
void unusedLiterals()  // GUESS: stands for the code before this function in the original module that used these literals first
{
    sink("All files (*.*)");
    sink("*.*");
    sink("");
    sink("*");
    sink("");
    sink("");
}
int fn_0043deda(char* buf, unsigned count, Name* name, int flag)  // GUESS: reads the samples of an 8-bit wave file
{
    struct Read {  // GUESS: the reading state, kept together
        unsigned n;
        void* file;
    } st;
    int c;
    char* dst;
    WavHeader h;
    if (!fn_0043dd54(name, "Import from Wave format file", "Wave files (*.wav)\0*.wav\0", "WAV", flag))
        return 0;
    st.file = fn_0047e248(name->text, "rb");
    if (!st.file) {
        fn_0045f99f(fn_0046c37f(name, "\nCan`t open file").text(), 0, 0);
        return 0;
    }
    st.n = fn_0047e4b4(&h, 1, 0x2c, st.file);
    if (st.n != 0x2c || h.riff != 0x46464952 || h.wave != 0x45564157 || h.fmt != 0x20746d66) {
        fn_0047df04(st.file);
        fn_0045f99f(fn_0046c37f(name, "\nBad file format").text(), 0, 0);
        return 0;
    }
    if (h.bits != 8) {
        fn_0047df04(st.file);
        fn_0045f99f(fn_0046c37f(name, "\nCan't import non-8 bit sound").text(), 0, 0);
        return 0;
    }
    for (st.n = 0, dst = buf; st.n < count; st.n++, dst++) {
        c = fn_0047e720(st.file);
        if (h.channels == 2)
            c = fn_0047e720(st.file);
        if (c == -1)
            break;
        if (h.rate >= 0x55f0) {
            c = fn_0047e720(st.file);
            if (h.channels == 2)
                c = fn_0047e720(st.file);
            if (c == -1)
                break;
        }
        if (h.rate >= 0x7530) {
            c = fn_0047e720(st.file);
            if (h.channels == 2)
                c = fn_0047e720(st.file);
            if (c == -1)
                break;
        }
        if (h.rate >= 0xabe0) {
            c = fn_0047e720(st.file);
            if (h.channels == 2)
                c = fn_0047e720(st.file);
            if (c == -1)
                break;
        }
        *dst = c;
    }
    fn_0047bbe0(buf + st.n, 0x80, count - st.n);
    return 1;
}
