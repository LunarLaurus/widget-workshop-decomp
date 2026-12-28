// 0x0043e5ba MATCH flags=-3 -r- -O1 -Ov size=166
// Names are guesses from addresses.

extern void fn_0043e530(char*, char*, unsigned);

int fn_0043e5ba(char* source, char* ring, unsigned count, unsigned size, unsigned at)
{
    if (!size)
        return 0;
    if (at) {
        unsigned room = size - at;
        if (count < room) {
            fn_0043e530(source, ring + at, count);
            return at + count;
        }
        fn_0043e530(source, ring + at, room);
        source += room;
        count -= room;
    }
    for (;;) {
        if (count < size) {
            fn_0043e530(source, ring, count);
            return count;
        }
        fn_0043e530(source, ring, size);
        source += size;
        count -= size;
    }
}
