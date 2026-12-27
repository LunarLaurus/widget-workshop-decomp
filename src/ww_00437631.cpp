// 0x00437631 OPEN flags=-3 -r- -O1 -Ov size=46
// OPEN: the kit's gate counts the 1038 zero bytes of the object against its data table cap (reddington/GAPS.md). Gate line:
// DIFFERENT data table referenced at 0x00437648: its extent in the object is 1038 bytes, which exceeds the cap of 256 bytes;
// DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0

struct CWinGInfo {
    char d[0x40e];  // the size in the type record
    CWinGInfo();
    ~CWinGInfo();
};

CWinGInfo g_004a294c;
