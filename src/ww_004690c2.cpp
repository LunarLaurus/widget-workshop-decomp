// 0x004690c2 MATCH flags=-3 -r- size=268
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of the 12-byte helper object, 0x0046a212 compares two keys, 0x0047be58 finds a
// character in a string (the library strchr), 0x00484871 lstrcmpiA (import thunk); looks an item up by key through a source object
// with virtual functions in slots 12, 13 and 16, and returns 5 (found), 4 (the extension matches), or 3

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
struct Item {  // GUESS
    char pad[0x28];
    int f28;
};
struct Source {  // GUESS: slots 0 to 11 are placeholders for the virtual functions before slot 12
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();  virtual void s4();  virtual void s5();
    virtual void s6();  virtual void s7();  virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual int first();
    virtual Item* next(int* cursor);
    virtual void s14();
    virtual void s15();
    virtual int fill(CString* h, int what);
};
extern int __stdcall fn_0046a212(int a, int b);
extern char* fn_0047be58(const char* text, int ch);  // GUESS: the library strchr
extern "C" int __stdcall lstrcmpiA(const char* a, const char* b);

int fn_004690c2(Source* s, const char* key, Item** out)
{
    int cursor;
    Item* item;
    char* dot;
    *out = 0;
    cursor = s->first();
    if (cursor != 0) {
        do {
            item = s->next(&cursor);
            if (fn_0046a212(item->f28, (int)key)) {
                *out = item;
                return 5;
            }
        } while (cursor != 0);
    }
    CString h;
    if (s->fill(&h, 4) && h.second != 0) {
        dot = fn_0047be58(key, 0x2e);
        if (dot != 0 && lstrcmpiA(dot, (const char*)h.first) == 0)
            return 4;
    }
    return 3;
}
