// OPEN: the code is the same. The kit's gate refuses the data table, which is larger than its limit:
// see reddington/GAPS.md, 0x0044feec. Gate line:
// DIFFERENT data table referenced at 0x00437648: its extent in the object is 1038 bytes, which exceeds the cap of 256 bytes
// 0x00437631 OPEN flags=-3 -r- -O1 -Ov size=46
// The class name is from the type record at 0x004377df. Other names are guesses from addresses.

struct CWinGInfo {
    CWinGInfo();
    ~CWinGInfo();
    char data[0x40e];    // size from the type record
};

CWinGInfo g_004a294c;
