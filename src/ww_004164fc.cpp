// 0x004164fc MATCH flags=-3 -r- size=171
// Written by hand from the original: copies a file through the LZ functions. Import names are guesses.
struct OFSTRUCT { char bytes[0x88]; };
extern "C" int __stdcall fn_00484dbd(const char *, OFSTRUCT *, unsigned int);  // GUESS: LZOpenFile
extern "C" long __stdcall fn_00484dc3(int, int);                               // GUESS: LZCopy
extern "C" void __stdcall fn_00484dc9(int);                                    // GUESS: LZClose
extern "C" int __stdcall fn_0048489b(const char *, OFSTRUCT *, unsigned int);  // GUESS: OpenFile
extern "C" int __stdcall fn_00484967(int);                                     // GUESS: _lclose
extern "C" int fn_0047de64(const char *, int);                                 // GUESS: access
extern "C" int fn_0047de7c(const char *);                                      // GUESS: makes the file or folder

int fn_004164fc(const char *from, const char *to)
{
    long result;
    int source;
    int destination;
    OFSTRUCT sourceInfo;
    OFSTRUCT destinationInfo;

    source = fn_00484dbd(from, &sourceInfo, 0);
    if (!fn_0047de64(to, 0))
        fn_0047de7c(to);
    if (!fn_0047de64(to, 0))
        return 0;
    if (!source)
        return 0;
    destination = fn_0048489b(to, &destinationInfo, 0x1000);
    if (!destination) {
        fn_00484dc9(source);
        return 0;
    }
    result = fn_00484dc3(source, destination);
    fn_00484dc9(source);
    fn_00484967(destination);
    return result > 0;
}
