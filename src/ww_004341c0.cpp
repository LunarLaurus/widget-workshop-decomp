// OPEN: not yet the target's code. DISTANCE order=64 size=9 slots=14 regs_local=0 regs_eval=0 bytes=96
// 0x004341c0 OPEN flags=-3 -r- size=142
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00428064 releases the item before it is deleted; the destructor of a class that owns one item

struct FList {  // 0x14 bytes; the chain is from the type record
    char pad04[0x14 - 4];  // GUESS
    virtual ~FList();
};
template <class T> struct FTList : FList {
    virtual ~FTList();
};
struct cOffscreenUpdateElement;
struct cOffscreenUpdateList : FTList<cOffscreenUpdateElement> {
    virtual ~cOffscreenUpdateList();
};
extern void fn_00484c01(cOffscreenUpdateList* item);
struct Owner {  // GUESS
    char pad[0x18];
    cOffscreenUpdateList* item;
    ~Owner();
};

Owner::~Owner()
{
    fn_00484c01(item);
    delete item;
}
