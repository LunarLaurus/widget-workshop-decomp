// 0x0042795e MATCH flags=-3 -r- size=132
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
extern void fn_00428064(cOffscreenUpdateList* item);
struct Owner {  // GUESS
    char pad[0x18];
    cOffscreenUpdateList* item;
    ~Owner();
};

Owner::~Owner()
{
    fn_00428064(item);
    delete item;
}
