// 0x0042795e MATCH flags=-3 -r- size=132
// refs: 0x00428064 releases the item before it is deleted; the destructor of a class that owns one item

struct cOffscreenUpdateList {  // GUESS: a class with a virtual destructor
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
